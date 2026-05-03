// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_top.h for the primary calling header

#ifndef VERILATED_VTB_TOP___024ROOT_H_
#define VERILATED_VTB_TOP___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_top___024unit;
class Vtb_top_i2c_if;


class Vtb_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_top___024root final {
  public:
    // CELLS
    Vtb_top___024unit* __PVT____024unit;
    Vtb_top_i2c_if* __PVT__tb_top__DOT__intf;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_top__DOT__clk;
    CData/*0:0*/ tb_top__DOT____Vcellinpt__u_top__sda;
    CData/*0:0*/ tb_top__DOT__u_top__DOT__scl_int;
    CData/*0:0*/ tb_top__DOT__u_top__DOT__uut__DOT__tick;
    CData/*0:0*/ tb_top__DOT__u_top__DOT__uut__DOT__sda_out;
    CData/*0:0*/ tb_top__DOT__u_top__DOT__uut__DOT__sda_oe;
    CData/*3:0*/ tb_top__DOT__u_top__DOT__uut__DOT__state;
    CData/*2:0*/ tb_top__DOT__u_top__DOT__uut__DOT__bitcnt;
    CData/*1:0*/ tb_top__DOT__u_top__DOT__uut__DOT__phase;
    CData/*7:0*/ tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send;
    CData/*3:0*/ __Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state;
    CData/*1:0*/ __Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase;
    CData/*2:0*/ __Vdly__tb_top__DOT__u_top__DOT__uut__DOT__bitcnt;
    CData/*7:0*/ __Vdly__tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_top__DOT__intf__sda__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_top__DOT__u_top__DOT__scl_int__0;
    CData/*3:0*/ __Vtrigprevexpr___TOP__tb_top__DOT__u_top__DOT__uut__DOT__state__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_top__DOT__clk__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*23:0*/ tb_top__DOT__u_top__DOT__uut__DOT__clkdiv;
    IData/*23:0*/ __Vdly__tb_top__DOT__u_top__DOT__uut__DOT__clkdiv;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vtb_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_top___024root(Vtb_top__Syms* symsp, const char* namep);
    ~Vtb_top___024root();
    VL_UNCOPYABLE(Vtb_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
