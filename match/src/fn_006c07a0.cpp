#include "game.h"

void MatchEng::boost_midfield_player_stat(s32 index, s32 value)
{
    s8 *e;
    u16 *o;
    double t;
    MatchScreens *row = (MatchScreens *)((u32)this + 0x4796u + (u32)((s32)(s8)index * 0x22d8));
    s32 i = 0;
    for (; i < 20; i++, row++) {
        e = (s8 *)((u32)row + 0x19u);
        if (*e < 0) {
            continue;
        }
        u16 f = row->get_player_flags();
        o = (u16 *)&row->match_rating;
        if (f & 1u) {
            t = (double)(s32)(s16)(u16)value, t *= g_0096d330;
        } else {
            if (f & 2u) {
                t = (double)(s32)(s16)(u16)value, t *= g_009689b8;
            } else {
                if (f & 4u) {
                    *o = (u16)(*o + (u16)value);
                    continue;
                } else {
                    if (f & 8u) {
                        t = (double)(s32)(s16)(u16)value, t *= g_00969520;
                    } else {
                        if (f & 0x10u) {
                            t = (double)(s32)(s16)(u16)value, t *= g_00968e00;
                        } else {
                            if (f & 0x20u) {
                                t = (double)(s32)(s16)(u16)value, t *= g_00968f20;
                            } else {
                                if (f & 0x40u) {
                                    t = (double)(s32)(s16)(u16)value, t *= g_00967888;
                                } else {
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
        }
        s64 r = (s64)t;
        *o = (u16)(*o + (u16)r);
    }
}
