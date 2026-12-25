#include "match.h"

extern "C" s16 g_00ae3140;
extern "C" s16 g_00ae3148;
extern "C" s16 g_00ae3150;
extern "C" s16 g_00ae3152;
extern "C" s16 g_00ae3154;
extern "C" s32 g_00ae316c;
extern "C" s16 g_00ae317c;
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae3190;
extern "C" s16 g_00ae3192;
extern "C" s16 g_00ae31a0;
extern "C" s16 g_00ae31a2;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdcc;
extern "C" s16 g_00aebdd4;
extern "C" s16 g_00aebdd6;
extern "C" s16 g_00aebddc;
extern "C" s16 g_00aebdde;
extern "C" s16 g_00aebde8;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebdee;
extern "C" s16 g_00aebdf0;
extern "C" s16 g_00aebe04;
extern "C" s32 g_00aebe0c;
s16 fn_005e4800(s32, s32, s32, s32);

void fn_005e4560()
{
    s32 v1;
    s32 v2;
    s32 v3;
    if (g_00aebe0c == 0) {
        v2 = g_00ae316c;
        v3 = v2 - 2016;
        g_00aebdea = 0;
        g_00ae31a2 = v3 != 0 ? 0x7fff : -1;
        g_00ae3184 = v2 - 2016 != 0 ? 0x739c : -0x18e4;
        g_00ae31a8 = v2 - 2016 != 0 ? 0x7c00 : -2048;
        g_00aebdcc = v2 - 2016 != 0 ? 0x4000 : -0x8000;
        g_00aebdd4 = v2 - 2016 != 0 ? 0x7e00 : -1024;
        g_00ae3190 = v2 - 2016 != 0 ? 0x4100 : -0x7e00;
        v1 = v2 - 2016;
        g_00aebdec = v2 - 2016 != 0 ? 0x7fe0 : -32;
        g_00aebdee = v1 != 0 ? 0x7ff0 : -16;
        g_00ae31aa = fn_005e4800(0, -128, 0, 0);
        g_00ae3150 = fn_005e4800(0, 64, 0, 0);
        g_00ae3152 = fn_005e4800(0, -1, -1, 0);
        g_00aebde8 = fn_005e4800(-128, -1, -1, 0);
        g_00aebdf0 = fn_005e4800(0, 0, -1, 0);
        g_00aebdde = fn_005e4800(0, -128, -1, 0);
        g_00aebe04 = fn_005e4800(0, 0, -128, 0);
        g_00aebdd6 = fn_005e4800(0, 0, 96, 0);
        g_00ae3148 = fn_005e4800(-128, 0, -128, 0);
        g_00ae3192 = fn_005e4800(64, 0, 64, 0);
        g_00ae31a0 = fn_005e4800(-128, 64, 64, 0);
        g_00ae317e = fn_005e4800(-128, -128, -128, 0);
        g_00aebddc = fn_005e4800(-32, -32, -32, 0);
        g_00ae3154 = fn_005e4800(-64, -64, -64, 0);
        g_00ae317c = fn_005e4800(64, 64, 64, 0);
        g_00ae3140 = fn_005e4800(0, -128, -128, 0);
    }
}
