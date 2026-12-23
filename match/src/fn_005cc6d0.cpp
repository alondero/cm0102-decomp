#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cd1fc[];
extern "C" u8 g_009cd238[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00b5ded8[];
extern "C" u8 g_00b67a30[];
extern "C" s32 fn_00945a60(s32, s32);
extern "C" void fn_009532a6(s32);
struct fn_005d72c0 { u8 body[0x31b]; fn_005d72c0(); };
struct fn_005ef0b0 { u8 body[0x52080]; fn_005ef0b0(); };
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_005cc6d0(s32 a1)
{
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a1 == 0) {
        a1 = (u32)g_00ad9c64;
    }
    strcpy((s8 *)g_00ae2c98, (s8 *)a1);
    fn_009532a6((u32)g_00ae2c98);
    *(s32 *)g_00ae3138 = (s32)(u32)new fn_005d72c0();
    *(s32 *)g_00b5ded8 = (s32)(u32)new fn_005ef0b0();
    *(s32 *)g_00b67a30 = 1;
    if ((u32)g_00ae2c98 != 0 && *(s8 *)g_00ae2c98 != 0) {
        v1 = fn_00945a60((u32)g_00ae2c98, (u32)g_009cd238);
        if (v1 == 0) {
            *(s32 *)g_009cd1fc = v1;
        }
    }
    return 1;
}
