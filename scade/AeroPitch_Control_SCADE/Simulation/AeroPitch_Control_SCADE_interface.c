#include "AeroPitch_Control_SCADE_interface.h"
#include "AeroPitch_Control_SCADE_type.h"
#include "AeroPitch_Control_SCADE_mapping.h"
#include "SmuVTable.h"
#include <string.h>

#define UNUSED(x) (void)(x)
/* context */

inC_PitchController_PID_Control inputs_ctx;
static inC_PitchController_PID_Control inputs_ctx_execute;
outC_PitchController_PID_Control outputs_ctx;

static void _SCSIM_RestoreInterface(void) {
    init_kcg_float64(&inputs_ctx.ref);
    init_kcg_float64(&inputs_ctx_execute.ref);
    init_kcg_float64(&inputs_ctx.meas);
    init_kcg_float64(&inputs_ctx_execute.meas);
    memset((void*)&outputs_ctx, 0, sizeof(outputs_ctx));
}

static void _SCSIM_ExecuteInterface(void) {
    pSimulator->m_pfnAcquireValueMutex(pSimulator);
    inputs_ctx_execute.ref = inputs_ctx.ref;
    inputs_ctx_execute.meas = inputs_ctx.meas;
    pSimulator->m_pfnReleaseValueMutex(pSimulator);
}

#ifdef __cplusplus
extern "C" {
#endif

const int  rt_version = Srtv62;

const char* _SCSIM_CheckSum = "2ab0ce3613321ad6ee17ad050e3967c8";
const char* _SCSIM_SmuTypesCheckSum = "6757860ac1d8ce9bd3fc91d925ceefb8";

/* simulation */

int SimInit(void) {
    int nRet = 0;
    _SCSIM_RestoreInterface();
#ifdef EXTENDED_SIM
    BeforeSimInit();
#endif
#ifndef KCG_USER_DEFINED_INIT
    PitchController_init_PID_Control(&outputs_ctx);
    nRet = 1;
#else
    nRet = 0;
#endif
#ifdef EXTENDED_SIM
    AfterSimInit();
#endif
    return nRet;
}

int SimReset(void) {
    int nRet = 0;
    _SCSIM_RestoreInterface();
#ifdef EXTENDED_SIM
    BeforeSimInit();
#endif
#ifndef KCG_NO_EXTERN_CALL_TO_RESET
    PitchController_reset_PID_Control(&outputs_ctx);
    nRet = 1;
#else
    nRet = 0;
#endif
#ifdef EXTENDED_SIM
    AfterSimInit();
#endif
    return nRet;
}

#ifdef __cplusplus
    #ifdef pSimoutC_PitchController_PID_ControlCIVTable_defined
        extern struct SimCustomInitVTable *pSimoutC_PitchController_PID_ControlCIVTable;
    #else 
        struct SimCustomInitVTable *pSimoutC_PitchController_PID_ControlCIVTable = NULL;
    #endif
#else
    struct SimCustomInitVTable *pSimoutC_PitchController_PID_ControlCIVTable;
#endif

int SimCustomInit(void) {
    int nRet = 0;
    if (pSimoutC_PitchController_PID_ControlCIVTable != NULL && 
        pSimoutC_PitchController_PID_ControlCIVTable->m_pfnCustomInit != NULL) {
        /* VTable function provided => call it */
        nRet = pSimoutC_PitchController_PID_ControlCIVTable->m_pfnCustomInit ((void*)&outputs_ctx);
    }
    else {
        /* VTable misssing => error */
        nRet = 0;
    }
    return nRet;
}

#ifdef EXTENDED_SIM
    int GraphicalInputsConnected = 1;
#endif

int SimStep(void) {
#ifdef EXTENDED_SIM
    if (GraphicalInputsConnected)
        BeforeSimStep();
#endif
    _SCSIM_ExecuteInterface();
    PitchController_PID_Control(&inputs_ctx_execute, &outputs_ctx);
#ifdef EXTENDED_SIM
    AfterSimStep();
#endif
    return 1;
}

int SimStop(void) {
#ifdef EXTENDED_SIM
    ExtendedSimStop();
#endif
    return 1;
}

void SsmUpdateValues(void) {
#ifdef EXTENDED_SIM
    UpdateValues();
#endif
}

void SsmConnectExternalInputs(int bConnect) {
#ifdef EXTENDED_SIM
    GraphicalInputsConnected = bConnect;
#else
    UNUSED(bConnect);
#endif
}

/* dump */

int SsmGetDumpSize(void) {
    int nSize = 0;
    nSize += sizeof(inC_PitchController_PID_Control);
    nSize += sizeof(outC_PitchController_PID_Control);
#ifdef EXTENDED_SIM
    nSize += ExtendedGetDumpSize();
#endif
    return nSize;
}

void SsmGatherDumpData(char * pData) {
    char* pCurrent = pData;
    memcpy(pCurrent, &inputs_ctx, sizeof(inC_PitchController_PID_Control));
    pCurrent += sizeof(inC_PitchController_PID_Control);
    memcpy(pCurrent, &outputs_ctx, sizeof(outC_PitchController_PID_Control));
    pCurrent += sizeof(outC_PitchController_PID_Control);
#ifdef EXTENDED_SIM
    ExtendedGatherDumpData(pCurrent);
#endif
}

void SsmRestoreDumpData(const char * pData) {
    const char* pCurrent = pData;
    memcpy(&inputs_ctx, pCurrent, sizeof(inC_PitchController_PID_Control));
    pCurrent += sizeof(inC_PitchController_PID_Control);
    memcpy(&outputs_ctx, pCurrent, sizeof(outC_PitchController_PID_Control));
    pCurrent += sizeof(outC_PitchController_PID_Control);
#ifdef EXTENDED_SIM
    ExtendedRestoreDumpData(pCurrent);
#endif
}

/* snapshot */

int SsmSaveSnapshot(const char * szFilePath, size_t nCycle) {
    /* Test Services API not available */
    UNUSED(szFilePath);
    UNUSED(nCycle);
    return 0;
}

int SsmLoadSnapshot(const char * szFilePath, size_t *nCycle) {
    /* Test Services API not available */
    UNUSED(szFilePath);
    UNUSED(nCycle);
    return 0;
}

/* checksum */

const char * SsmGetCheckSum() {
    return _SCSIM_CheckSum;
}

const char * SsmGetSmuTypesCheckSum() {
    return _SCSIM_SmuTypesCheckSum;
}

#ifdef __cplusplus
} /* "C" */
#endif

