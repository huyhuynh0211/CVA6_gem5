/*
 * crt0 without the .bss clear ("no start-up phase" variant).
 *
 * Identical to crt0_4core.S except that core 0 does not zero .bss before
 * releasing cores 1..3. This is valid ONLY in simulation: the Verilator
 * testbenches zero the DRAM array before loading the ELF and gem5 physical
 * memory starts zeroed, so every .bss byte is already 0. Do not use it on
 * real hardware.
 *
 * Build (from step1_baseline/benchmarks), output in build_noclear/:
 *   same CFLAGS/LDFLAGS as the Makefile, with this file instead of crt0_4core.S.
 * .text.init stays below 0x80001000, so .tohost, .text, .data and .bss keep
 * the same addresses as the normal build.
 */
.section .text.init
.globl _start
_start:
    .option push
    .option norelax
    la gp, __global_pointer$
    .option pop

    /* Read core ID (mhartid = 0..3) and set 16 KiB per-core stack */
    csrr a0, mhartid
    la t0, __stack_top
    slli t1, a0, 14
    sub sp, t0, t1

    /* Core 0 releases Cores 1..3 at once (no .bss clear) */
    bnez a0, wait_bss

    fence
    la t0, boot_ready
    li t1, 1
    amoswap.d.rl zero, t1, (t0)
    fence
    j run_core

wait_bss:
    la t0, boot_ready
3:
    amoor.d.aq t1, zero, (t0)
    beqz t1, 3b
    fence

run_core:
    call core_entry
4:
    wfi
    j 4b
