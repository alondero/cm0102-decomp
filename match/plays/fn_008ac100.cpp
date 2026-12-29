#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::substitute_shirts(s8 on_shirt, s8 off_shirt)
{
    u8 whole_frame[512];
    s8 *off_player;
    s8 *entry;
    s8 i;
    s8 on_minute;
    s8 *on_player;
    s8 position;
    s32 capped_minute;
    s8 minute;
    s32 period_length;
    s8 subs_made;
    if (on_shirt < 0 || on_shirt > 19 || off_shirt < 0 || off_shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1fde);
    } else if (this->match_engine != 0) {
        memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
        subs_made = this->field_4a1f;
        this->is_changed = 1;
        for (i = 0; i < subs_made; i++) {
            if (off_shirt == *(s8 *)(i + (s32)this + 0x4a0d)) {
                entry = (s8 *)(i + (s32)this);
                memcpy((s32 *)((s32)this + *(s8 *)(i + (s32)this + 0x4a0d) * 446 + 0x2735), (s32 *)((s32)this->match_engine + *(s8 *)(i + (s32)this + 0x4a0d) * 446 + this->team_side * 0x22d8 + 0x4796), 446);
                memcpy((s32 *)((s32)this + entry[18966] * 446 + 0x2735), (s32 *)((s32)this->match_engine + entry[18966] * 446 + this->team_side * 0x22d8 + 0x4796), 446);
                entry[18957] = on_shirt;
                off_shirt = entry[18966];
                goto L9_l;
            }
        }
        *(s8 *)(subs_made + (s32)this + 0x4a0d) = on_shirt;
        *(s8 *)(this->field_4a1f + (s32)this + 0x4a16) = off_shirt;
        this->field_4a1f++;
    L9_l:;
        ;
        on_player = (s8 *)((s32)this + on_shirt * 446 + 0x2735);
        off_player = (s8 *)((s32)this + off_shirt * 446 + 0x2735);
        minute = this->match_engine->match_clock / 11;
        on_player[31] = minute;
        period_length = this->match_engine->period_end_clock;
        if (period_length <= 1155) {
            if (period_length != 1155) {
                if (period_length != 495) {
                    if (period_length == 990) {
                        capped_minute = minute;
                        if (minute >= 90) {
                            capped_minute = 90;
                        }
                    } else {
                        goto L24_l;
                    }
                } else {
                    capped_minute = minute;
                    if (minute >= 45) {
                        capped_minute = 45;
                    }
                }
            } else {
                capped_minute = minute;
                if (minute >= 105) {
                    capped_minute = 105;
                }
            }
        } else if (period_length == 1320) {
            capped_minute = minute;
            if (minute >= 120) {
                capped_minute = 120;
            }
        } else {
            goto L24_l;
        }
        on_player[31] = capped_minute;
    L24_l:;
        ;
        position = off_player[25];
        if (position == -2) {
            on_player[25] = off_player[26];
        } else {
            on_player[25] = position;
        }
        on_minute = on_player[31];
        off_player[25] = -4;
        off_player[32] = on_minute;
        off_player[30] = 1;
        this->field_4a5f = 1;
        return 1;
    }
    return 0;
}
