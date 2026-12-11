/* $******* SCADE Suite KCG 32-bit 6.6.1 beta (build i1) ********
** Command: kcg661.exe -config C:/Users/hp/Desktop/flightguard-pitch-autopilot/scade/AeroPitch_Control_SCADE/Simulation/config.txt
** Generation date: 2026-12-01T20:07:09
*************************************************************$ */

#include "kcg_consts.h"
#include "kcg_sensors.h"
#include "PitchController_PID_Control.h"

/* PID_Control::PitchController/ */
void PitchController_PID_Control(
  inC_PitchController_PID_Control *inC,
  outC_PitchController_PID_Control *outC)
{
  outC->_L33 = outC->_L38;
  outC->_L37 = i0_PID_Control;
  /* _L35= */
  if (outC->init) {
    outC->_L35 = outC->_L37;
  }
  else {
    outC->_L35 = outC->_L33;
  }
  outC->i_prev = outC->_L35;
  outC->_L74 = outC->i_prev;
  outC->_L73 = DT_PID_Control;
  outC->_L2 = inC->meas;
  outC->_L1 = inC->ref;
  outC->_L4 = outC->_L1 - outC->_L2;
  outC->e = outC->_L4;
  outC->_L72 = outC->e;
  outC->_L71 = outC->_L72 * outC->_L73;
  outC->_L69 = outC->i_prev;
  outC->_L70 = outC->_L69 + outC->_L71;
  outC->_L63 = U_min_PID_Control;
  outC->_L57 = U_max_PID_Control;
  outC->_L31 = outC->_L27;
  outC->_L32 = d_f0_PID_Control;
  /* _L29= */
  if (outC->init) {
    outC->_L29 = outC->_L32;
  }
  else {
    outC->_L29 = outC->_L31;
  }
  outC->d_prev = outC->_L29;
  outC->_L20 = outC->d_prev;
  outC->_L21 = Alpha_PID_Control;
  outC->_L22 = outC->d_prev;
  outC->_L16 = DT_PID_Control;
  outC->_L9 = outC->_L10;
  outC->_L6 = inC->meas;
  /* _L18= */
  if (outC->init) {
    outC->_L18 = outC->_L6;
  }
  else {
    outC->_L18 = outC->_L9;
  }
  outC->m_prev = outC->_L18;
  outC->_L13 = outC->m_prev;
  outC->_L12 = inC->meas;
  outC->_L14 = outC->_L12 - outC->_L13;
  outC->_L15 = - outC->_L14;
  outC->_L17 = outC->_L15 / outC->_L16;
  outC->d_raw = outC->_L17;
  outC->_L23 = outC->d_raw;
  outC->_L24 = outC->_L23 - outC->_L22;
  outC->_L25 = outC->_L24 * outC->_L21;
  outC->_L26 = outC->_L25 + outC->_L20;
  outC->d_f = outC->_L26;
  outC->_L46 = outC->d_f;
  outC->_L45 = Kd_PID_Control;
  outC->_L50 = outC->_L45 * outC->_L46;
  outC->_L44 = outC->i_prev;
  outC->_L42 = Ki_PID_Control;
  outC->_L49 = outC->_L42 * outC->_L44;
  outC->_L41 = outC->e;
  outC->_L40 = Kp_PID_Control;
  outC->_L48 = outC->_L40 * outC->_L41;
  outC->_L47 = outC->_L48 + outC->_L49 + outC->_L50;
  outC->u_raw = outC->_L47;
  outC->_L56 = outC->u_raw;
  outC->_L55 = U_max_PID_Control;
  outC->_L54 = outC->u_raw;
  outC->_L53 = outC->_L54 < outC->_L55;
  /* _L51= */
  if (outC->_L53) {
    outC->_L51 = outC->_L56;
  }
  else {
    outC->_L51 = outC->_L57;
  }
  outC->_L62 = U_min_PID_Control;
  outC->_L60 = outC->u_raw;
  outC->_L59 = outC->_L60 > outC->_L62;
  /* _L52= */
  if (outC->_L59) {
    outC->_L52 = outC->_L51;
  }
  else {
    outC->_L52 = outC->_L63;
  }
  outC->_L66 = outC->u_raw;
  outC->_L65 = outC->_L66 == outC->_L52;
  /* _L64= */
  if (outC->_L65) {
    outC->_L64 = outC->_L70;
  }
  else {
    outC->_L64 = outC->_L74;
  }
  outC->i = outC->_L64;
  outC->cmd = outC->_L52;
  outC->_L38 = outC->i;
  outC->_L27 = outC->d_f;
  outC->_L10 = inC->meas;
  outC->init = kcg_false;
}

#ifndef KCG_USER_DEFINED_INIT
void PitchController_init_PID_Control(outC_PitchController_PID_Control *outC)
{
  outC->_L74 = kcg_lit_float64(0.0);
  outC->_L73 = kcg_lit_float64(0.0);
  outC->_L72 = kcg_lit_float64(0.0);
  outC->_L71 = kcg_lit_float64(0.0);
  outC->_L70 = kcg_lit_float64(0.0);
  outC->_L69 = kcg_lit_float64(0.0);
  outC->_L66 = kcg_lit_float64(0.0);
  outC->_L65 = kcg_true;
  outC->_L64 = kcg_lit_float64(0.0);
  outC->_L63 = kcg_lit_float64(0.0);
  outC->_L62 = kcg_lit_float64(0.0);
  outC->_L60 = kcg_lit_float64(0.0);
  outC->_L59 = kcg_true;
  outC->_L57 = kcg_lit_float64(0.0);
  outC->_L56 = kcg_lit_float64(0.0);
  outC->_L55 = kcg_lit_float64(0.0);
  outC->_L54 = kcg_lit_float64(0.0);
  outC->_L53 = kcg_true;
  outC->_L52 = kcg_lit_float64(0.0);
  outC->_L51 = kcg_lit_float64(0.0);
  outC->_L50 = kcg_lit_float64(0.0);
  outC->_L49 = kcg_lit_float64(0.0);
  outC->_L48 = kcg_lit_float64(0.0);
  outC->_L47 = kcg_lit_float64(0.0);
  outC->_L46 = kcg_lit_float64(0.0);
  outC->_L45 = kcg_lit_float64(0.0);
  outC->_L44 = kcg_lit_float64(0.0);
  outC->_L42 = kcg_lit_float64(0.0);
  outC->_L41 = kcg_lit_float64(0.0);
  outC->_L40 = kcg_lit_float64(0.0);
  outC->_L37 = kcg_lit_float64(0.0);
  outC->_L35 = kcg_lit_float64(0.0);
  outC->_L33 = kcg_lit_float64(0.0);
  outC->_L32 = kcg_lit_float64(0.0);
  outC->_L31 = kcg_lit_float64(0.0);
  outC->_L29 = kcg_lit_float64(0.0);
  outC->_L26 = kcg_lit_float64(0.0);
  outC->_L25 = kcg_lit_float64(0.0);
  outC->_L24 = kcg_lit_float64(0.0);
  outC->_L23 = kcg_lit_float64(0.0);
  outC->_L22 = kcg_lit_float64(0.0);
  outC->_L21 = kcg_lit_float64(0.0);
  outC->_L20 = kcg_lit_float64(0.0);
  outC->_L18 = kcg_lit_float64(0.0);
  outC->_L17 = kcg_lit_float64(0.0);
  outC->_L16 = kcg_lit_float64(0.0);
  outC->_L15 = kcg_lit_float64(0.0);
  outC->_L14 = kcg_lit_float64(0.0);
  outC->_L13 = kcg_lit_float64(0.0);
  outC->_L12 = kcg_lit_float64(0.0);
  outC->_L9 = kcg_lit_float64(0.0);
  outC->_L6 = kcg_lit_float64(0.0);
  outC->_L4 = kcg_lit_float64(0.0);
  outC->_L2 = kcg_lit_float64(0.0);
  outC->_L1 = kcg_lit_float64(0.0);
  outC->i = kcg_lit_float64(0.0);
  outC->u_raw = kcg_lit_float64(0.0);
  outC->i_prev = kcg_lit_float64(0.0);
  outC->d_f = kcg_lit_float64(0.0);
  outC->d_prev = kcg_lit_float64(0.0);
  outC->d_raw = kcg_lit_float64(0.0);
  outC->m_prev = kcg_lit_float64(0.0);
  outC->e = kcg_lit_float64(0.0);
  outC->_L38 = kcg_lit_float64(0.0);
  outC->_L27 = kcg_lit_float64(0.0);
  outC->_L10 = kcg_lit_float64(0.0);
  outC->init = kcg_true;
  outC->cmd = kcg_lit_float64(0.0);
}
#endif /* KCG_USER_DEFINED_INIT */


#ifndef KCG_NO_EXTERN_CALL_TO_RESET
void PitchController_reset_PID_Control(outC_PitchController_PID_Control *outC)
{
  outC->init = kcg_true;
}
#endif /* KCG_NO_EXTERN_CALL_TO_RESET */



/* $******* SCADE Suite KCG 32-bit 6.6.1 beta (build i1) ********
** PitchController_PID_Control.c
** Generation date: 2026-12-01T20:07:09
*************************************************************$ */

