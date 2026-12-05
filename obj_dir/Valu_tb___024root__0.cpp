// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Valu_tb.h for the primary calling header

#include "Valu_tb__pch.h"

VlCoroutine Valu_tb___024root___eval_initial__TOP__Vtiming__0(Valu_tb___024root* vlSelf);

void Valu_tb___024root___eval_initial(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_initial\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Valu_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
}

VlCoroutine Valu_tb___024root___eval_initial__TOP__Vtiming__0(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vtask_alu_tb__DOT__check__0__r1;
    __Vtask_alu_tb__DOT__check__0__r1 = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check__0__r2;
    __Vtask_alu_tb__DOT__check__0__r2 = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check__0__ctrl;
    __Vtask_alu_tb__DOT__check__0__ctrl = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check__0__alu_ex;
    __Vtask_alu_tb__DOT__check__0__alu_ex = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check__1__r1;
    __Vtask_alu_tb__DOT__check__1__r1 = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check__1__r2;
    __Vtask_alu_tb__DOT__check__1__r2 = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check__1__ctrl;
    __Vtask_alu_tb__DOT__check__1__ctrl = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check__1__alu_ex;
    __Vtask_alu_tb__DOT__check__1__alu_ex = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check__2__r1;
    __Vtask_alu_tb__DOT__check__2__r1 = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check__2__r2;
    __Vtask_alu_tb__DOT__check__2__r2 = 0;
    CData/*3:0*/ __Vtask_alu_tb__DOT__check__2__ctrl;
    __Vtask_alu_tb__DOT__check__2__ctrl = 0;
    IData/*31:0*/ __Vtask_alu_tb__DOT__check__2__alu_ex;
    __Vtask_alu_tb__DOT__check__2__alu_ex = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("alu_tb.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSelfRef.__Vtask_alu_tb__DOT__check__0__label = "ADD Operation"s;
    __Vtask_alu_tb__DOT__check__0__alu_ex = 0x0000000aU;
    __Vtask_alu_tb__DOT__check__0__ctrl = 0U;
    __Vtask_alu_tb__DOT__check__0__r2 = 6U;
    __Vtask_alu_tb__DOT__check__0__r1 = 4U;
    vlSelfRef.alu_tb__DOT__control = 0U;
    vlSelfRef.alu_tb__DOT__rs1 = 4U;
    vlSelfRef.alu_tb__DOT__rs2 = 6U;
    co_await vlSelfRef.__VdlySched.delay(5ULL, nullptr, 
                                         "alu_tb.sv", 
                                         20);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((vlSelfRef.alu_tb__DOT__dut__DOT__alu_res != __Vtask_alu_tb__DOT__check__0__alu_ex)) {
        VL_WRITEF_NX("FAIL: %s ALU_Control=%b rs1=%h rs2=%h Result=%h Expected=%h\n",6
                     , 'S',&(vlSelfRef.__Vtask_alu_tb__DOT__check__0__label)
                     , '#',4,(IData)(__Vtask_alu_tb__DOT__check__0__ctrl)
                     , '#',32,__Vtask_alu_tb__DOT__check__0__r1
                     , '#',32,__Vtask_alu_tb__DOT__check__0__r2
                     , '#',32,vlSelfRef.alu_tb__DOT__dut__DOT__alu_res
                     , '#',32,__Vtask_alu_tb__DOT__check__0__alu_ex);
        vlSelfRef.alu_tb__DOT__error = ((IData)(1U) 
                                        + vlSelfRef.alu_tb__DOT__error);
    } else {
        VL_WRITEF_NX("PASS: %s ALU_Control=%b rs1=%h rs2=%h Result=%h Expected=%h\n",6
                     , 'S',&(vlSelfRef.__Vtask_alu_tb__DOT__check__0__label)
                     , '#',4,(IData)(__Vtask_alu_tb__DOT__check__0__ctrl)
                     , '#',32,__Vtask_alu_tb__DOT__check__0__r1
                     , '#',32,__Vtask_alu_tb__DOT__check__0__r2
                     , '#',32,vlSelfRef.alu_tb__DOT__dut__DOT__alu_res
                     , '#',32,__Vtask_alu_tb__DOT__check__0__alu_ex);
        vlSelfRef.alu_tb__DOT__pass = ((IData)(1U) 
                                       + vlSelfRef.alu_tb__DOT__pass);
    }
    vlSelfRef.__Vtask_alu_tb__DOT__check__1__label = "SUB Operation"s;
    __Vtask_alu_tb__DOT__check__1__alu_ex = 4U;
    __Vtask_alu_tb__DOT__check__1__ctrl = 8U;
    __Vtask_alu_tb__DOT__check__1__r2 = 6U;
    __Vtask_alu_tb__DOT__check__1__r1 = 0x0000000aU;
    vlSelfRef.alu_tb__DOT__control = __Vtask_alu_tb__DOT__check__1__ctrl;
    vlSelfRef.alu_tb__DOT__rs1 = __Vtask_alu_tb__DOT__check__1__r1;
    vlSelfRef.alu_tb__DOT__rs2 = __Vtask_alu_tb__DOT__check__1__r2;
    co_await vlSelfRef.__VdlySched.delay(5ULL, nullptr, 
                                         "alu_tb.sv", 
                                         20);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((vlSelfRef.alu_tb__DOT__dut__DOT__alu_res != __Vtask_alu_tb__DOT__check__1__alu_ex)) {
        VL_WRITEF_NX("FAIL: %s ALU_Control=%b rs1=%h rs2=%h Result=%h Expected=%h\n",6
                     , 'S',&(vlSelfRef.__Vtask_alu_tb__DOT__check__1__label)
                     , '#',4,(IData)(__Vtask_alu_tb__DOT__check__1__ctrl)
                     , '#',32,__Vtask_alu_tb__DOT__check__1__r1
                     , '#',32,__Vtask_alu_tb__DOT__check__1__r2
                     , '#',32,vlSelfRef.alu_tb__DOT__dut__DOT__alu_res
                     , '#',32,__Vtask_alu_tb__DOT__check__1__alu_ex);
        vlSelfRef.alu_tb__DOT__error = ((IData)(1U) 
                                        + vlSelfRef.alu_tb__DOT__error);
    } else {
        VL_WRITEF_NX("PASS: %s ALU_Control=%b rs1=%h rs2=%h Result=%h Expected=%h\n",6
                     , 'S',&(vlSelfRef.__Vtask_alu_tb__DOT__check__1__label)
                     , '#',4,(IData)(__Vtask_alu_tb__DOT__check__1__ctrl)
                     , '#',32,__Vtask_alu_tb__DOT__check__1__r1
                     , '#',32,__Vtask_alu_tb__DOT__check__1__r2
                     , '#',32,vlSelfRef.alu_tb__DOT__dut__DOT__alu_res
                     , '#',32,__Vtask_alu_tb__DOT__check__1__alu_ex);
        vlSelfRef.alu_tb__DOT__pass = ((IData)(1U) 
                                       + vlSelfRef.alu_tb__DOT__pass);
    }
    vlSelfRef.__Vtask_alu_tb__DOT__check__2__label = "SUB Operation"s;
    __Vtask_alu_tb__DOT__check__2__alu_ex = 0xfffffffeU;
    __Vtask_alu_tb__DOT__check__2__ctrl = 8U;
    __Vtask_alu_tb__DOT__check__2__r2 = 2U;
    __Vtask_alu_tb__DOT__check__2__r1 = 0U;
    vlSelfRef.alu_tb__DOT__control = __Vtask_alu_tb__DOT__check__2__ctrl;
    vlSelfRef.alu_tb__DOT__rs1 = __Vtask_alu_tb__DOT__check__2__r1;
    vlSelfRef.alu_tb__DOT__rs2 = __Vtask_alu_tb__DOT__check__2__r2;
    co_await vlSelfRef.__VdlySched.delay(5ULL, nullptr, 
                                         "alu_tb.sv", 
                                         20);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((vlSelfRef.alu_tb__DOT__dut__DOT__alu_res != __Vtask_alu_tb__DOT__check__2__alu_ex)) {
        VL_WRITEF_NX("FAIL: %s ALU_Control=%b rs1=%h rs2=%h Result=%h Expected=%h\n",6
                     , 'S',&(vlSelfRef.__Vtask_alu_tb__DOT__check__2__label)
                     , '#',4,(IData)(__Vtask_alu_tb__DOT__check__2__ctrl)
                     , '#',32,__Vtask_alu_tb__DOT__check__2__r1
                     , '#',32,__Vtask_alu_tb__DOT__check__2__r2
                     , '#',32,vlSelfRef.alu_tb__DOT__dut__DOT__alu_res
                     , '#',32,__Vtask_alu_tb__DOT__check__2__alu_ex);
        vlSelfRef.alu_tb__DOT__error = ((IData)(1U) 
                                        + vlSelfRef.alu_tb__DOT__error);
    } else {
        VL_WRITEF_NX("PASS: %s ALU_Control=%b rs1=%h rs2=%h Result=%h Expected=%h\n",6
                     , 'S',&(vlSelfRef.__Vtask_alu_tb__DOT__check__2__label)
                     , '#',4,(IData)(__Vtask_alu_tb__DOT__check__2__ctrl)
                     , '#',32,__Vtask_alu_tb__DOT__check__2__r1
                     , '#',32,__Vtask_alu_tb__DOT__check__2__r2
                     , '#',32,vlSelfRef.alu_tb__DOT__dut__DOT__alu_res
                     , '#',32,__Vtask_alu_tb__DOT__check__2__alu_ex);
        vlSelfRef.alu_tb__DOT__pass = ((IData)(1U) 
                                       + vlSelfRef.alu_tb__DOT__pass);
    }
    VL_WRITEF_NX("****************************************************************************\n",0);
    if ((0U == vlSelfRef.alu_tb__DOT__error)) {
        VL_WRITEF_NX("All %0d tests passed!\n",1, '~',32,vlSelfRef.alu_tb__DOT__pass);
    } else {
        VL_WRITEF_NX("%0d tests failed.\n",1, '~',32,vlSelfRef.alu_tb__DOT__error);
    }
    co_await vlSelfRef.__VdlySched.delay(0x000000000000000aULL, 
                                         nullptr, "alu_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("alu_tb.sv", 40, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

void Valu_tb___024root___eval_triggers_vec__act(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_triggers_vec__act\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
}

bool Valu_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___trigger_anySet__act\n"); );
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

void Valu_tb___024root___act_sequent__TOP__0(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___act_sequent__TOP__0\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.alu_tb__DOT__dut__DOT__alu_res = ((8U 
                                                 & (IData)(vlSelfRef.alu_tb__DOT__control))
                                                 ? 
                                                ((4U 
                                                  & (IData)(vlSelfRef.alu_tb__DOT__control))
                                                  ? 
                                                 (VL_SHIFTRS_III(32,32,5, vlSelfRef.alu_tb__DOT__rs1, 
                                                                 (0x0000001fU 
                                                                  & vlSelfRef.alu_tb__DOT__rs2)) 
                                                  & (- (IData)((IData)(
                                                                       (1U 
                                                                        == 
                                                                        (3U 
                                                                         & (IData)(vlSelfRef.alu_tb__DOT__control)))))))
                                                  : 
                                                 ((- (IData)(
                                                             (1U 
                                                              & (~ (IData)(vlSelfRef.alu_tb__DOT__control))))) 
                                                  & ((vlSelfRef.alu_tb__DOT__rs1 
                                                      - vlSelfRef.alu_tb__DOT__rs2) 
                                                     & (- (IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      ((IData)(vlSelfRef.alu_tb__DOT__control) 
                                                                       >> 1U))))))))
                                                 : 
                                                ((4U 
                                                  & (IData)(vlSelfRef.alu_tb__DOT__control))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelfRef.alu_tb__DOT__control))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.alu_tb__DOT__control))
                                                    ? 
                                                   (vlSelfRef.alu_tb__DOT__rs1 
                                                    & vlSelfRef.alu_tb__DOT__rs2)
                                                    : 
                                                   (vlSelfRef.alu_tb__DOT__rs1 
                                                    | vlSelfRef.alu_tb__DOT__rs2))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.alu_tb__DOT__control))
                                                    ? 
                                                   (vlSelfRef.alu_tb__DOT__rs1 
                                                    >> 
                                                    (0x0000001fU 
                                                     & vlSelfRef.alu_tb__DOT__rs2))
                                                    : 
                                                   (vlSelfRef.alu_tb__DOT__rs1 
                                                    ^ vlSelfRef.alu_tb__DOT__rs2)))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelfRef.alu_tb__DOT__control))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.alu_tb__DOT__control))
                                                    ? 
                                                   (vlSelfRef.alu_tb__DOT__rs1 
                                                    < vlSelfRef.alu_tb__DOT__rs2)
                                                    : 
                                                   VL_LTS_III(32, vlSelfRef.alu_tb__DOT__rs1, vlSelfRef.alu_tb__DOT__rs2))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.alu_tb__DOT__control))
                                                    ? 
                                                   (vlSelfRef.alu_tb__DOT__rs1 
                                                    << 
                                                    (0x0000001fU 
                                                     & vlSelfRef.alu_tb__DOT__rs2))
                                                    : 
                                                   (vlSelfRef.alu_tb__DOT__rs1 
                                                    + vlSelfRef.alu_tb__DOT__rs2)))));
}

void Valu_tb___024root___eval_act(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_act\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        Valu_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Valu_tb___024root___eval_nba(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_nba\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Valu_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Valu_tb___024root___timing_resume(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___timing_resume\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Valu_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Valu_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Valu_tb___024root___eval_phase__act(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_phase__act\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Valu_tb___024root___eval_triggers_vec__act(vlSelf);
    Valu_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Valu_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Valu_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Valu_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Valu_tb___024root___timing_resume(vlSelf);
        Valu_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Valu_tb___024root___eval_phase__inact(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_phase__inact\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("alu_tb.sv", 8, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Valu_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Valu_tb___024root___eval_phase__nba(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_phase__nba\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Valu_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Valu_tb___024root___eval_nba(vlSelf);
        Valu_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Valu_tb___024root___eval(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Valu_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("alu_tb.sv", 8, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("alu_tb.sv", 8, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Valu_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("alu_tb.sv", 8, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Valu_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Valu_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Valu_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Valu_tb___024root___eval_debug_assertions(Valu_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu_tb___024root___eval_debug_assertions\n"); );
    Valu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
