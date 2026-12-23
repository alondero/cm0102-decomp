#include "match.h"

extern "C" u8 g_00967890[];
extern "C" u8 g_00968968[];
extern "C" u8 g_0096a7a8[];
extern "C" u8 g_0096d0e8[];
struct T {
    void fn_006bb8d0(void *, float);
    void fn_00716450(float);
};

void T::fn_006bb8d0(void *arg1, float arg2)
{
    void *self = (void *)this;
    u8 *owner;
    s32 row;
    u8 *row_base;
    s32 i;
    u8 *entry;
    u32 active;
    s32 sign;
    double v;
    owner = (u8 *)arg1;
    row = (s32)(s8)owner[0x27];
    row_base = (u8 *)self + 0x4796 + (u32)row * 8920u;
    for (i = 0; i < 0x14; i++) {
        entry = row_base + (u32)i * 0x1beu;
        active = *(u32 *)(void *)(entry + 0x69);
        if (active != 0) {
            if (entry != owner) {
                sign = (s32)(s8)entry[0x19];
                if (sign < 0) {
                    v = (double)arg2 * *(double *)g_0096a7a8 + *(double *)g_0096d0e8;
                } else {
                    v = ((double)arg2 + *(double *)g_00967890) * *(double *)g_00968968;
                }
                ((T *)entry)->fn_00716450((float)v);
            } else {
                ((T *)entry)->fn_00716450(arg2);
            }
        }
    }
}
