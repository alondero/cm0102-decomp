#include "game.h"
struct fn_007e7760_007e7860 { virtual void fn_007e7ed0(); fn_007e7760_007e7860(s32); ~fn_007e7760_007e7860(); };
#pragma pack(push, 1)
struct fn_007dcf90 : fn_007e7760_007e7860 { fn_007dcf90(s32); virtual void fn_007e7d50(); virtual void fn_007dd010(); virtual void fn_005839d0(); virtual void fn_007dd2e0(); virtual void fn_007dd3a0(); virtual void fn_005bb550(); virtual void fn_00583470(); u8 pad[31]; Date date; };
#pragma pack(pop)

fn_007dcf90::fn_007dcf90(s32 file)
    : fn_007e7760_007e7860(file)
{
    RbArgentina *self = (RbArgentina *)this;
    u8 frame[4];
    *(s8 *)&self->field_4 = 0;
    *(s8 *)&self->field_5 = 9;
    *(s8 *)&self->field_6 = 5;
    *(s32 *)&self->field_17 = g_009cf2e4;
    *(s32 *)&self->field_1b = g_009cfa10;
    *(s8 *)&self->field_1f = 9;
    *(s8 *)&self->field_20 = -1;
    *(s8 *)&self->field_21 = 1;
    *(s8 *)&self->field_22 = 0;
}
