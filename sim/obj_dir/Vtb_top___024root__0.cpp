// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

VL_ATTR_COLD void Vtb_top___024root___eval_initial__TOP(Vtb_top___024root* vlSelf);
VlCoroutine Vtb_top___024root___eval_initial__TOP__Vtiming__0(Vtb_top___024root* vlSelf);
VlCoroutine Vtb_top___024root___eval_initial__TOP__Vtiming__1(Vtb_top___024root* vlSelf);
void Vtb_top_i2c_if___eval_initial__TOP__tb_top__DOT__intf(Vtb_top_i2c_if* vlSelf);

void Vtb_top___024root___eval_initial(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_initial\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_top___024root___eval_initial__TOP(vlSelf);
    Vtb_top___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_top___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_top_i2c_if___eval_initial__TOP__tb_top__DOT__intf((&vlSymsp->TOP__tb_top__DOT__intf));
}

VlCoroutine Vtb_top___024root___eval_initial__TOP__Vtiming__0(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("sim/i2c_sim.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSymsp->TOP__tb_top__DOT__intf.rst_n = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000186a0ULL, 
                                         nullptr, "../rtl/../tb/tb_top.sv", 
                                         28);
    vlSymsp->TOP__tb_top__DOT__intf.rst_n = 1U;
    vlSymsp->TOP____024unit.__VmonitorNum = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000004a817c800ULL, 
                                         nullptr, "../rtl/../tb/tb_top.sv", 
                                         37);
    VL_WRITEF_NX("Simulation Timeout or Completion reached.\n",0);
    VL_FINISH_MT("../rtl/../tb/tb_top.sv", 40, "");
    co_return;
}

VlCoroutine Vtb_top___024root___eval_initial__TOP__Vtiming__1(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000004844ULL, 
                                             nullptr, 
                                             "../rtl/../tb/tb_top.sv", 
                                             6);
        vlSelfRef.tb_top__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_top__DOT__clk)));
    }
    co_return;
}

void Vtb_top___024root___eval_triggers_vec__act(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_triggers_vec__act\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                      << 4U) 
                                                     | (((((IData)(vlSelfRef.tb_top__DOT__clk) 
                                                           & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__clk__0))) 
                                                          << 3U) 
                                                         | (((IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state) 
                                                             != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__u_top__DOT__uut__DOT__state__0)) 
                                                            << 2U)) 
                                                        | ((((IData)(vlSelfRef.tb_top__DOT__u_top__DOT__scl_int) 
                                                             != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__u_top__DOT__scl_int__0)) 
                                                            << 1U) 
                                                           | ((IData)(vlSymsp->TOP__tb_top__DOT__intf.sda) 
                                                              != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__intf__sda__0)))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__intf__sda__0 
        = vlSymsp->TOP__tb_top__DOT__intf.sda;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__u_top__DOT__scl_int__0 
        = vlSelfRef.tb_top__DOT__u_top__DOT__scl_int;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__u_top__DOT__uut__DOT__state__0 
        = vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__clk__0 
        = vlSelfRef.tb_top__DOT__clk;
}

bool Vtb_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_top___024root___nba_sequent__TOP__0(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___nba_sequent__TOP__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__clkdiv 
        = vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__clkdiv;
    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state 
        = vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state;
    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase 
        = vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase;
    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__bitcnt 
        = vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__bitcnt;
    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send 
        = vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send;
}

void Vtb_top___024root___nba_sequent__TOP__1(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___nba_sequent__TOP__1\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((((~ (IData)(vlSymsp->TOP____024unit.__VmonitorOff)) 
                      & (1U == vlSymsp->TOP____024unit.__VmonitorNum))))) {
        VL_WRITEF_NX("Time: %t | State: %x | SCL: %b | SDA: %b\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,4,
                     (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state),
                     1,vlSelfRef.tb_top__DOT__u_top__DOT__scl_int,
                     1,(IData)(vlSymsp->TOP__tb_top__DOT__intf.sda));
    }
}

void Vtb_top___024root___nba_sequent__TOP__2(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___nba_sequent__TOP__2\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->TOP__tb_top__DOT__intf.rst_n) {
        if (vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__tick) {
            if ((8U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                if ((4U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 0U;
                } else if ((2U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 0U;
                } else if ((1U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 0U;
                } else {
                    vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 1U;
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 8U;
                }
            } else if ((4U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                if ((2U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                    if ((1U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_out = 1U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 8U;
                    } else {
                        vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 1U;
                        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_out = 0U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 7U;
                    }
                } else if ((1U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                    if ((0U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                        vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 0U;
                        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_oe = 0U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 1U;
                    } else if ((1U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                        vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 0U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 2U;
                    } else if ((2U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                        vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 1U;
                        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_oe = 1U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 0U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 6U;
                    }
                } else if ((0U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                    vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 0U;
                    vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_out 
                        = (1U & ((IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send) 
                                 >> (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__bitcnt)));
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 1U;
                } else if ((1U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                    vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 0U;
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 2U;
                } else if ((2U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                    vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 1U;
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 0U;
                    if ((0U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__bitcnt))) {
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 5U;
                    } else {
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__bitcnt 
                            = (7U & ((IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__bitcnt) 
                                     - (IData)(1U)));
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                if ((1U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                    if ((0U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                        vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 0U;
                        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_oe = 0U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 1U;
                    } else if ((1U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                        vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 0U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 2U;
                    } else if ((2U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__bitcnt = 7U;
                        vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 1U;
                        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_oe = 1U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send = 0xfcU;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 0U;
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 4U;
                    }
                } else if ((0U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                    vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 0U;
                    vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_out 
                        = (1U & ((IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send) 
                                 >> (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__bitcnt)));
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 1U;
                } else if ((1U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                    vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 0U;
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 2U;
                } else if ((2U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase))) {
                    vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 1U;
                    vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 0U;
                    if ((0U == (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__bitcnt))) {
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 3U;
                    } else {
                        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__bitcnt 
                            = (7U & ((IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__bitcnt) 
                                     - (IData)(1U)));
                    }
                }
            } else if ((1U & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state))) {
                vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__bitcnt = 7U;
                vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 1U;
                vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_out = 0U;
                vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send = 0x4eU;
                vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 0U;
                vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 2U;
            } else {
                vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 1U;
                vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_out = 1U;
                vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 1U;
            }
        }
    } else {
        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__bitcnt = 0U;
        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state = 0U;
        vlSelfRef.tb_top__DOT__u_top__DOT__scl_int = 1U;
        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_out = 1U;
        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_oe = 1U;
        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase = 0U;
    }
    vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state 
        = vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__state;
    vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase 
        = vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__phase;
    vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__bitcnt 
        = vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__bitcnt;
    vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send 
        = vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send;
    vlSymsp->TOP__tb_top__DOT__intf.sda = ((IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_oe) 
                                           & (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_out));
    if ((0x0000000aU == vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__clkdiv)) {
        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__clkdiv = 0U;
        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__tick = 1U;
    } else {
        vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__clkdiv 
            = (0x00ffffffU & ((IData)(1U) + vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__clkdiv));
        vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__tick = 0U;
    }
    vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__clkdiv 
        = vlSelfRef.__Vdly__tb_top__DOT__u_top__DOT__uut__DOT__clkdiv;
}

void Vtb_top___024root___eval_nba(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_nba\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((8ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_top___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_top___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_top___024root___nba_sequent__TOP__2(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
}

void Vtb_top___024root___timing_resume(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___timing_resume\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_top___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_top___024root___eval_phase__act(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_phase__act\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_top___024root___eval_triggers_vec__act(vlSelf);
    Vtb_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_top___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_top___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_top___024root___eval_phase__inact(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_phase__inact\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("../rtl/../tb/tb_top.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_top___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_top___024root___eval_phase__nba(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_phase__nba\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_top___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_top___024root___eval_nba(vlSelf);
        Vtb_top___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_top___024root___eval(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_top___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("../rtl/../tb/tb_top.sv", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("../rtl/../tb/tb_top.sv", 3, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtb_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("../rtl/../tb/tb_top.sv", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtb_top___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtb_top___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtb_top___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vtb_top___024root___eval_debug_assertions(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_debug_assertions\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
