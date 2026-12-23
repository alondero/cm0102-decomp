#include "match.h"

extern "C" u8 g_009880a0[];
extern "C" u8 g_009880a8[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
s8 *fn_0066f4e0(s32, s8 *);
struct T {
    u32 fn_0055fba0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
    u32 fn_008040a0(u32, u32, u32, u32, u16, u32, u32, u16, u32, u32, u32);
    u32 fn_00804100(u32, u32, u32, u32, u16, u32, u32, u16, u32);
};

u32 fn_005edcc0(s32 param_1, s32 param_2)
{
    u8 frame[2004];
    u32 off;
    u32 self;
    u32 h;
    u32 ecx_full;
    u32 edx_full;
    u32 eax_full;
    frame[0] = 1;
    frame[1] = 1;
    frame[2] = 3;
    frame[3] = 1;
    h = ((T *)*(u32 *)((u32)g_00b74c4c + ((u32)(s32)*(s16 *)g_00b77c7a * 3u << 8)))->fn_0055fba0(0x64u, 0x22bu, 0x316u, 0x24eu, 2u, (u32)(void *)&frame[2], 1u, 0u, 1u, 0u, 0xffffffffu);
    fn_0066f4e0((s32)(u32)(void *)&frame[4], (s8 *)(void *)(u8 *)g_009880a8);
    if (param_1 != 0) {
        ((T *)(u32)g_00b74450)->fn_008040a0(h, 0u, 0u, 0x30u, (u32)*(u16 *)g_00ae317e, 0x0cu, 3u, (u32)*(u16 *)g_00ae3184, (u32)(void *)&frame[4], 0xfffffffeu, 0u);
    } else {
        ((T *)(u32)g_00b74450)->fn_00804100(h, 0u, 0u, 0x30u, (u32)*(u16 *)g_00ae317e, 0x2cu, 3u, (u32)*(u16 *)g_00ae3184, (u32)(void *)&frame[4]);
    }
    fn_0066f4e0((s32)(u32)(void *)&frame[4], (s8 *)(void *)(u8 *)g_009880a0);
    if (param_2 != 0) {
        ((T *)(u32)g_00b74450)->fn_008040a0(h, 1u, 0u, 0x30u, (u32)param_2 & 0xffff0000u | (u32)*(u16 *)g_00ae317e, 0x0cu, 3u, (u32)*(u16 *)g_00ae3184, (u32)(void *)&frame[4], 0xfffffffdu, 0u);
        return 1;
    }
    ((T *)(u32)g_00b74450)->fn_00804100(h, 1u, 0u, 0x30u, (u32)*(u16 *)g_00ae317e, 0x2cu, 3u, (u32)*(u16 *)g_00ae3184, (u32)(void *)&frame[4]);
    return 1;
}
