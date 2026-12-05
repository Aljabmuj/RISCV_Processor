// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Valu_tb__Syms.h"


void Valu_tb___024root__trace_chg_0_sub_0(Valu_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Valu_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root__trace_chg_0\n"); );
    // Body
    Valu_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Valu_tb___024root*>(voidSelf);
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Valu_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Valu_tb___024root__trace_chg_0_sub_0(Valu_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root__trace_chg_0_sub_0\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.alu_tb__DOT__rs1),32);
        bufp->chgIData(oldp+1,(vlSelfRef.alu_tb__DOT__rs2),32);
        bufp->chgIData(oldp+2,(((8U & (IData)(vlSelfRef.alu_tb__DOT__control))
                                 ? ((4U & (IData)(vlSelfRef.alu_tb__DOT__control))
                                     ? (VL_SHIFTRS_III(32,32,5, vlSelfRef.alu_tb__DOT__rs1, 
                                                       (0x0000001fU 
                                                        & vlSelfRef.alu_tb__DOT__rs2)) 
                                        & (- (IData)((IData)(
                                                             (1U 
                                                              == 
                                                              (3U 
                                                               & (IData)(vlSelfRef.alu_tb__DOT__control)))))))
                                     : ((- (IData)(
                                                   (1U 
                                                    & (~ (IData)(vlSelfRef.alu_tb__DOT__control))))) 
                                        & ((vlSelfRef.alu_tb__DOT__rs1 
                                            - vlSelfRef.alu_tb__DOT__rs2) 
                                           & (- (IData)(
                                                        (1U 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.alu_tb__DOT__control) 
                                                             >> 1U))))))))
                                 : ((4U & (IData)(vlSelfRef.alu_tb__DOT__control))
                                     ? ((2U & (IData)(vlSelfRef.alu_tb__DOT__control))
                                         ? ((1U & (IData)(vlSelfRef.alu_tb__DOT__control))
                                             ? (vlSelfRef.alu_tb__DOT__rs1 
                                                & vlSelfRef.alu_tb__DOT__rs2)
                                             : (vlSelfRef.alu_tb__DOT__rs1 
                                                | vlSelfRef.alu_tb__DOT__rs2))
                                         : ((1U & (IData)(vlSelfRef.alu_tb__DOT__control))
                                             ? (vlSelfRef.alu_tb__DOT__rs1 
                                                >> 
                                                (0x0000001fU 
                                                 & vlSelfRef.alu_tb__DOT__rs2))
                                             : (vlSelfRef.alu_tb__DOT__rs1 
                                                ^ vlSelfRef.alu_tb__DOT__rs2)))
                                     : ((2U & (IData)(vlSelfRef.alu_tb__DOT__control))
                                         ? ((1U & (IData)(vlSelfRef.alu_tb__DOT__control))
                                             ? (vlSelfRef.alu_tb__DOT__rs1 
                                                < vlSelfRef.alu_tb__DOT__rs2)
                                             : VL_LTS_III(32, vlSelfRef.alu_tb__DOT__rs1, vlSelfRef.alu_tb__DOT__rs2))
                                         : ((1U & (IData)(vlSelfRef.alu_tb__DOT__control))
                                             ? (vlSelfRef.alu_tb__DOT__rs1 
                                                << 
                                                (0x0000001fU 
                                                 & vlSelfRef.alu_tb__DOT__rs2))
                                             : (vlSelfRef.alu_tb__DOT__rs1 
                                                + vlSelfRef.alu_tb__DOT__rs2)))))),32);
        bufp->chgCData(oldp+3,(vlSelfRef.alu_tb__DOT__control),4);
        bufp->chgIData(oldp+4,(vlSelfRef.alu_tb__DOT__error),32);
        bufp->chgIData(oldp+5,(vlSelfRef.alu_tb__DOT__pass),32);
    }
}

void Valu_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root__trace_cleanup\n"); );
    // Body
    Valu_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Valu_tb___024root*>(voidSelf);
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
