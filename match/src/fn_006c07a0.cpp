#include "match.h"

extern "C" u8 g_00967888[];
extern "C" u8 g_009689b8[];
extern "C" u8 g_00968e00[];
extern "C" u8 g_00968f20[];
extern "C" u8 g_00969520[];
extern "C" u8 g_0096d330[];
struct T {
    void fn_006c07a0(s32, s32);
    u16 fn_00717410();
};

void T::fn_006c07a0(s32 index, s32 value)
{
    s32 self = (s32)this;
    u32 row;
    s32 i;
    s8 *e;
    u16 f;
    u16 *o;
    double t;
    s64 r;
    row = (u32)self + 0x4796u + (u32)((s32)(s8)index * 0x22d8);
    i = 0;
    for (; i < 20; i++, row += 0x1beu) {
        e = (s8 *)(row + 0x19u);
        if (*e < 0) {
            continue;
        }
        f = ((T *)(void *)row)->fn_00717410();
        o = (u16 *)(row + 0x35u);
        if (f & 1u) {
            t = (double)(s32)(s16)(u16)value, t *= *(double *)g_0096d330;
        } else {
            if (f & 2u) {
                t = (double)(s32)(s16)(u16)value, t *= *(double *)g_009689b8;
            } else {
                if (f & 4u) {
                    *o = (u16)(*o + (u16)value);
                    continue;
                } else {
                    if (f & 8u) {
                        t = (double)(s32)(s16)(u16)value, t *= *(double *)g_00969520;
                    } else {
                        if (f & 0x10u) {
                            t = (double)(s32)(s16)(u16)value, t *= *(double *)g_00968e00;
                        } else {
                            if (f & 0x20u) {
                                t = (double)(s32)(s16)(u16)value, t *= *(double *)g_00968f20;
                            } else {
                                if (f & 0x40u) {
                                    t = (double)(s32)(s16)(u16)value, t *= *(double *)g_00967888;
                                } else {
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
        }
        r = (s64)t;
        *o = (u16)(*o + (u16)r);
    }
}
