// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

VL_ATTR_COLD void Vtb_top_i2c_if___ctor_var_reset(Vtb_top_i2c_if* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_top_i2c_if___ctor_var_reset\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1638864771569018232ull);
    vlSelf->sda = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12680421713187270396ull);
    vlSelf->__PVT__debug_state = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17458634628187422603ull);
}
