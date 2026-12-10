/* AeroPitch_Control_SCADE_mapping.c */

#include "AeroPitch_Control_SCADE_type.h"
#include "AeroPitch_Control_SCADE_interface.h"
#include "AeroPitch_Control_SCADE_mapping.h"

#include "SmuTypes.h"
#include "SmuMapping.h"

#include "kcg_sensors.h"

/* mapping declaration */

#define DECL_ITER(name) extern const MappingIterator iter_##name


#define DECL_SCOPE(name, count) extern const MappingEntry name##_entries[count]; extern const MappingScope name

DECL_SCOPE(scope_1, 69);
DECL_SCOPE(scope_0, 1);

/* clock definition */


/* mapping definition */


const MappingEntry scope_1_entries[69] = {
    /* 0 */ { MAP_OUTPUT, "cmd", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx.cmd, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 0 },
    /* 1 */ { MAP_INPUT, "ref", NULL, sizeof(kcg_float64), (size_t)&inputs_ctx.ref, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 1 },
    /* 2 */ { MAP_INPUT, "meas", NULL, sizeof(kcg_float64), (size_t)&inputs_ctx.meas, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 2 },
    /* 3 */ { MAP_LOCAL, "e", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx.e, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 3 },
    /* 4 */ { MAP_LOCAL, "m_prev", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx.m_prev, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 4 },
    /* 5 */ { MAP_LOCAL, "d_raw", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx.d_raw, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 5 },
    /* 6 */ { MAP_LOCAL, "d_prev", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx.d_prev, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 6 },
    /* 7 */ { MAP_LOCAL, "d_f", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx.d_f, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 7 },
    /* 8 */ { MAP_LOCAL, "i_prev", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx.i_prev, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 8 },
    /* 9 */ { MAP_LOCAL, "u_raw", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx.u_raw, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 9 },
    /* 10 */ { MAP_LOCAL, "i", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx.i, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 10 },
    /* 11 */ { MAP_LOCAL, "_L1", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L1, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 11 },
    /* 12 */ { MAP_LOCAL, "_L2", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L2, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 12 },
    /* 13 */ { MAP_LOCAL, "_L4", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L4, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 13 },
    /* 14 */ { MAP_LOCAL, "_L6", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L6, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 14 },
    /* 15 */ { MAP_LOCAL, "_L9", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L9, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 15 },
    /* 16 */ { MAP_LOCAL, "_L10", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L10, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 16 },
    /* 17 */ { MAP_LOCAL, "_L12", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L12, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 17 },
    /* 18 */ { MAP_LOCAL, "_L13", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L13, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 18 },
    /* 19 */ { MAP_LOCAL, "_L14", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L14, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 19 },
    /* 20 */ { MAP_LOCAL, "_L15", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L15, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 20 },
    /* 21 */ { MAP_LOCAL, "_L16", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L16, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 21 },
    /* 22 */ { MAP_LOCAL, "_L17", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L17, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 22 },
    /* 23 */ { MAP_LOCAL, "_L18", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L18, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 23 },
    /* 24 */ { MAP_LOCAL, "_L20", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L20, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 24 },
    /* 25 */ { MAP_LOCAL, "_L21", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L21, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 25 },
    /* 26 */ { MAP_LOCAL, "_L22", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L22, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 26 },
    /* 27 */ { MAP_LOCAL, "_L23", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L23, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 27 },
    /* 28 */ { MAP_LOCAL, "_L24", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L24, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 28 },
    /* 29 */ { MAP_LOCAL, "_L25", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L25, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 29 },
    /* 30 */ { MAP_LOCAL, "_L26", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L26, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 30 },
    /* 31 */ { MAP_LOCAL, "_L27", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L27, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 31 },
    /* 32 */ { MAP_LOCAL, "_L29", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L29, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 32 },
    /* 33 */ { MAP_LOCAL, "_L31", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L31, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 33 },
    /* 34 */ { MAP_LOCAL, "_L32", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L32, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 34 },
    /* 35 */ { MAP_LOCAL, "_L33", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L33, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 35 },
    /* 36 */ { MAP_LOCAL, "_L35", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L35, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 36 },
    /* 37 */ { MAP_LOCAL, "_L37", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L37, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 37 },
    /* 38 */ { MAP_LOCAL, "_L38", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L38, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 38 },
    /* 39 */ { MAP_LOCAL, "_L40", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L40, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 39 },
    /* 40 */ { MAP_LOCAL, "_L41", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L41, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 40 },
    /* 41 */ { MAP_LOCAL, "_L42", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L42, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 41 },
    /* 42 */ { MAP_LOCAL, "_L44", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L44, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 42 },
    /* 43 */ { MAP_LOCAL, "_L45", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L45, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 43 },
    /* 44 */ { MAP_LOCAL, "_L46", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L46, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 44 },
    /* 45 */ { MAP_LOCAL, "_L47", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L47, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 45 },
    /* 46 */ { MAP_LOCAL, "_L48", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L48, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 46 },
    /* 47 */ { MAP_LOCAL, "_L49", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L49, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 47 },
    /* 48 */ { MAP_LOCAL, "_L50", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L50, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 48 },
    /* 49 */ { MAP_LOCAL, "_L51", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L51, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 49 },
    /* 50 */ { MAP_LOCAL, "_L52", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L52, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 50 },
    /* 51 */ { MAP_LOCAL, "_L53", NULL, sizeof(kcg_bool), (size_t)&outputs_ctx._L53, &_Type_kcg_bool_Utils, NULL, NULL, NULL, 1, 51 },
    /* 52 */ { MAP_LOCAL, "_L54", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L54, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 52 },
    /* 53 */ { MAP_LOCAL, "_L55", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L55, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 53 },
    /* 54 */ { MAP_LOCAL, "_L56", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L56, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 54 },
    /* 55 */ { MAP_LOCAL, "_L57", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L57, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 55 },
    /* 56 */ { MAP_LOCAL, "_L59", NULL, sizeof(kcg_bool), (size_t)&outputs_ctx._L59, &_Type_kcg_bool_Utils, NULL, NULL, NULL, 1, 56 },
    /* 57 */ { MAP_LOCAL, "_L60", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L60, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 57 },
    /* 58 */ { MAP_LOCAL, "_L62", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L62, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 58 },
    /* 59 */ { MAP_LOCAL, "_L63", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L63, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 59 },
    /* 60 */ { MAP_LOCAL, "_L64", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L64, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 60 },
    /* 61 */ { MAP_LOCAL, "_L65", NULL, sizeof(kcg_bool), (size_t)&outputs_ctx._L65, &_Type_kcg_bool_Utils, NULL, NULL, NULL, 1, 61 },
    /* 62 */ { MAP_LOCAL, "_L66", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L66, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 62 },
    /* 63 */ { MAP_LOCAL, "_L69", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L69, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 63 },
    /* 64 */ { MAP_LOCAL, "_L70", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L70, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 64 },
    /* 65 */ { MAP_LOCAL, "_L71", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L71, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 65 },
    /* 66 */ { MAP_LOCAL, "_L72", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L72, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 66 },
    /* 67 */ { MAP_LOCAL, "_L73", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L73, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 67 },
    /* 68 */ { MAP_LOCAL, "_L74", NULL, sizeof(kcg_float64), (size_t)&outputs_ctx._L74, &_Type_kcg_float64_Utils, NULL, NULL, NULL, 1, 68 }
};
const MappingScope scope_1 = {
    "PID_Control::PitchController/ PitchController_PID_Control",
    scope_1_entries, 69
};

const MappingEntry scope_0_entries[1] = {
    /* 0 */ { MAP_ROOT, "PID_Control::PitchController", NULL, 0, 0, NULL, NULL, NULL, &scope_1, 1, 0 }
};
const MappingScope scope_0 = {
    "",
    scope_0_entries, 1
};

/* entry point */
const MappingScope* pTop = &scope_0;
