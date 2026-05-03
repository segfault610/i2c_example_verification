// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_top__Syms.h"


void Vtb_top___024root__trace_chg_0_sub_0(Vtb_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root__trace_chg_0\n"); );
    // Body
    Vtb_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_top___024root*>(voidSelf);
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_top___024root__trace_chg_0_sub_0(Vtb_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root__trace_chg_0_sub_0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_top__DOT__u_top__DOT__scl_int));
        bufp->chgCData(oldp+1,(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state),4);
        bufp->chgIData(oldp+2,(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__clkdiv),24);
        bufp->chgBit(oldp+3,(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__tick));
        bufp->chgBit(oldp+4,(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_out));
        bufp->chgBit(oldp+5,(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__sda_oe));
        bufp->chgCData(oldp+6,(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__bitcnt),3);
        bufp->chgCData(oldp+7,(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__phase),2);
        bufp->chgCData(oldp+8,(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__byte_to_send),8);
    }
    bufp->chgBit(oldp+9,(vlSelfRef.tb_top__DOT__clk));
    bufp->chgBit(oldp+10,(vlSymsp->TOP__tb_top__DOT__intf.rst_n));
    bufp->chgBit(oldp+11,(vlSelfRef.tb_top__DOT____Vcellinpt__u_top__sda));
    bufp->chgCData(oldp+12,((0x0000003fU & (~ (((IData)(vlSelfRef.tb_top__DOT____Vcellinpt__u_top__sda) 
                                                << 5U) 
                                               | (((IData)(vlSelfRef.tb_top__DOT__u_top__DOT__scl_int) 
                                                   << 4U) 
                                                  | (IData)(vlSelfRef.tb_top__DOT__u_top__DOT__uut__DOT__state)))))),6);
    bufp->chgBit(oldp+13,((1U & (~ (IData)(vlSymsp->TOP__tb_top__DOT__intf.rst_n)))));
    bufp->chgBit(oldp+14,(vlSymsp->TOP__tb_top__DOT__intf.sda));
}

void Vtb_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root__trace_cleanup\n"); );
    // Body
    Vtb_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_top___024root*>(voidSelf);
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
