/* $******* SCADE Suite KCG 32-bit 6.6.1 beta (build i1) ********
** Command: kcg661.exe -config C:/Users/hp/Desktop/flightguard-pitch-autopilot/scade/AeroPitch_Control_SCADE/Simulation/config.txt
** Generation date: 2026-12-01T20:07:09
*************************************************************$ */
#ifndef _PitchController_PID_Control_H_
#define _PitchController_PID_Control_H_

#include "kcg_types.h"

/* ========================  input structure  ====================== */
typedef struct {
  kcg_float64 /* ref/ */ ref;
  kcg_float64 /* meas/ */ meas;
} inC_PitchController_PID_Control;

/* =====================  no output structure  ====================== */

/* ========================  context type  ========================= */
typedef struct {
  /* ---------------------------  outputs  --------------------------- */
  kcg_float64 /* cmd/ */ cmd;
  /* -----------------------  no local probes  ----------------------- */
  /* ----------------------- local memories  ------------------------- */
  kcg_bool init;
  kcg_float64 /* _L10/ */ _L10;
  kcg_float64 /* _L27/ */ _L27;
  kcg_float64 /* _L38/ */ _L38;
  /* -------------------- no sub nodes' contexts  -------------------- */
  /* ----------------- no clocks of observable data ------------------ */
  /* -------------------- (-debug) no assertions  -------------------- */
  /* ------------------- (-debug) local variables -------------------- */
  kcg_float64 /* e/ */ e;
  kcg_float64 /* m_prev/ */ m_prev;
  kcg_float64 /* d_raw/ */ d_raw;
  kcg_float64 /* d_prev/ */ d_prev;
  kcg_float64 /* d_f/ */ d_f;
  kcg_float64 /* i_prev/ */ i_prev;
  kcg_float64 /* u_raw/ */ u_raw;
  kcg_float64 /* i/ */ i;
  kcg_float64 /* _L1/ */ _L1;
  kcg_float64 /* _L2/ */ _L2;
  kcg_float64 /* _L4/ */ _L4;
  kcg_float64 /* _L6/ */ _L6;
  kcg_float64 /* _L9/ */ _L9;
  kcg_float64 /* _L12/ */ _L12;
  kcg_float64 /* _L13/ */ _L13;
  kcg_float64 /* _L14/ */ _L14;
  kcg_float64 /* _L15/ */ _L15;
  kcg_float64 /* _L16/ */ _L16;
  kcg_float64 /* _L17/ */ _L17;
  kcg_float64 /* _L18/ */ _L18;
  kcg_float64 /* _L20/ */ _L20;
  kcg_float64 /* _L21/ */ _L21;
  kcg_float64 /* _L22/ */ _L22;
  kcg_float64 /* _L23/ */ _L23;
  kcg_float64 /* _L24/ */ _L24;
  kcg_float64 /* _L25/ */ _L25;
  kcg_float64 /* _L26/ */ _L26;
  kcg_float64 /* _L29/ */ _L29;
  kcg_float64 /* _L31/ */ _L31;
  kcg_float64 /* _L32/ */ _L32;
  kcg_float64 /* _L33/ */ _L33;
  kcg_float64 /* _L35/ */ _L35;
  kcg_float64 /* _L37/ */ _L37;
  kcg_float64 /* _L40/ */ _L40;
  kcg_float64 /* _L41/ */ _L41;
  kcg_float64 /* _L42/ */ _L42;
  kcg_float64 /* _L44/ */ _L44;
  kcg_float64 /* _L45/ */ _L45;
  kcg_float64 /* _L46/ */ _L46;
  kcg_float64 /* _L47/ */ _L47;
  kcg_float64 /* _L48/ */ _L48;
  kcg_float64 /* _L49/ */ _L49;
  kcg_float64 /* _L50/ */ _L50;
  kcg_float64 /* _L51/ */ _L51;
  kcg_float64 /* _L52/ */ _L52;
  kcg_bool /* _L53/ */ _L53;
  kcg_float64 /* _L54/ */ _L54;
  kcg_float64 /* _L55/ */ _L55;
  kcg_float64 /* _L56/ */ _L56;
  kcg_float64 /* _L57/ */ _L57;
  kcg_bool /* _L59/ */ _L59;
  kcg_float64 /* _L60/ */ _L60;
  kcg_float64 /* _L62/ */ _L62;
  kcg_float64 /* _L63/ */ _L63;
  kcg_float64 /* _L64/ */ _L64;
  kcg_bool /* _L65/ */ _L65;
  kcg_float64 /* _L66/ */ _L66;
  kcg_float64 /* _L69/ */ _L69;
  kcg_float64 /* _L70/ */ _L70;
  kcg_float64 /* _L71/ */ _L71;
  kcg_float64 /* _L72/ */ _L72;
  kcg_float64 /* _L73/ */ _L73;
  kcg_float64 /* _L74/ */ _L74;
} outC_PitchController_PID_Control;

/* ===========  node initialization and cycle functions  =========== */
/* PID_Control::PitchController/ */
extern void PitchController_PID_Control(
  inC_PitchController_PID_Control *inC,
  outC_PitchController_PID_Control *outC);

#ifndef KCG_NO_EXTERN_CALL_TO_RESET
extern void PitchController_reset_PID_Control(
  outC_PitchController_PID_Control *outC);
#endif /* KCG_NO_EXTERN_CALL_TO_RESET */

#ifndef KCG_USER_DEFINED_INIT
extern void PitchController_init_PID_Control(
  outC_PitchController_PID_Control *outC);
#endif /* KCG_USER_DEFINED_INIT */



#endif /* _PitchController_PID_Control_H_ */
/* $******* SCADE Suite KCG 32-bit 6.6.1 beta (build i1) ********
** PitchController_PID_Control.h
** Generation date: 2026-12-01T20:07:09
*************************************************************$ */

