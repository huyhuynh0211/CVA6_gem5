# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vcva6_4core_soc_ws_top.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 0
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace-fst/--trace-saif/--trace-vcd)
VM_TRACE = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0
# Tracing output mode in SAIF format?  0/1 (from --trace-saif)
VM_TRACE_SAIF = 0
# Tracing output mode in VCD format?  0/1 (from --trace-vcd)
VM_TRACE_VCD = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vcva6_4core_soc_ws_top \
	Vcva6_4core_soc_ws_top___024root__DepSet_h2b768d3c__0 \
	Vcva6_4core_soc_ws_top___024root__DepSet_h16fdc19a__0 \
	Vcva6_4core_soc_ws_top___024root__DepSet_h16fdc19a__1 \
	Vcva6_4core_soc_ws_top___024root__DepSet_h16fdc19a__2 \
	Vcva6_4core_soc_ws_top___024root__DepSet_h16fdc19a__3 \
	Vcva6_4core_soc_ws_top___024root__DepSet_h16fdc19a__4 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vcva6_4core_soc_ws_top___024root__Slow \
	Vcva6_4core_soc_ws_top___024root__DepSet_h2b768d3c__0__Slow \
	Vcva6_4core_soc_ws_top___024root__DepSet_h16fdc19a__0__Slow \
	Vcva6_4core_soc_ws_top___024root__DepSet_h16fdc19a__1__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vcva6_4core_soc_ws_top__Dpi \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vcva6_4core_soc_ws_top__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
