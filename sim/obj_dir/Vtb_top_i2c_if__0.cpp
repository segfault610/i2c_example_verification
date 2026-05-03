// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

void Vtb_top_i2c_if___eval_initial__TOP__tb_top__DOT__intf(Vtb_top_i2c_if* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_top_i2c_if___eval_initial__TOP__tb_top__DOT__intf\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sda = 1U;
}

std::string VL_TO_STRING(const Vtb_top_i2c_if* obj) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_top_i2c_if::VL_TO_STRING\n"); );
    // Body
    return (obj ? obj->vlNamep : "null");
}
