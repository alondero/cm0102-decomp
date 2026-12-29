#include "game.h"

u32 TacticsScreens::apply_substitution(s8 on_shirt, s8 off_shirt)
{
    char unused[256];
    char unused_2[256];
    s32 match_ptr;
    s32 side;
    s8 *off_player;
    s32 side_offset;
    MatchEng *match;
    s8 on_minute;
    MatchPl *on_player;
    s8 position;
    s32 capped_minute;
    s16 minute;
    s32 period_length;
    if (on_shirt < 0 || on_shirt > 19 || off_shirt < 0 || off_shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x2055);
    } else {
        match = this->match_engine;
        if (match != 0) {
            side_offset = this->team_side * 20;
            on_player = (MatchPl *)((s32)match + on_shirt * 446 + side_offset * 446 + 0x4796);
            off_player = (s8 *)((s32)match + off_shirt * 446 + side_offset * 446 + 0x4796);
            match->add_player_to_square(on_player);
            minute = this->match_engine->match_clock / 11;
            on_player->minute_came_on = minute;
            period_length = this->match_engine->period_end_clock;
            if (period_length <= 1155) {
                if (period_length != 1155) {
                    if (period_length != 495) {
                        if (period_length != 990) {
                            goto L19_l;
                        }
                        capped_minute = (s8)minute;
                        if ((s8)minute >= 90) {
                            capped_minute = 90;
                        }
                    } else {
                        capped_minute = (s8)minute;
                        if ((s8)minute >= 45) {
                            capped_minute = 45;
                        }
                    }
                } else {
                    capped_minute = (s8)minute;
                    if ((s8)minute >= 105) {
                        capped_minute = 105;
                    }
                }
            } else {
                if (period_length != 1320) {
                    goto L19_l;
                }
                capped_minute = (s8)minute;
                if ((s8)minute >= 120) {
                    capped_minute = 120;
                }
            }
            on_player->minute_came_on = capped_minute;
        L19_l:;
            ;
            position = off_player[25];
            if (position == -2) {
                on_player->position_slot = off_player[26];
            } else {
                on_player->position_slot = position;
            }
            this->match_engine->take_player_off_square((MatchPl *)off_player, -1);
            on_minute = on_player->minute_came_on;
            off_player[32] = on_minute;
            off_player[25] = -4;
            off_player[30] = 1;
            { s32 q = this->team_side * 208 + (s32)this->match_engine + 0x9032; *(s8 *)(q + 23) -= 1; }
            side = (s32)&this->team_side;
            match_ptr = (s32)&this->match_engine;
            if (off_player[34] > -1) {
                ((MatchEng2 *)*(s32 *)(*(s32 *)match_ptr + 0x8f7a))->add_match_event(0x20d7, (MatchEng *)*(s32 *)match_ptr, on_shirt, *(s8 *)side, off_shirt, *(s8 *)side, 0);
                return 1;
            }
            ((MatchEng2 *)*(s32 *)(*(s32 *)match_ptr + 0x8f7a))->add_match_event(0x1f5b, (MatchEng *)*(s32 *)match_ptr, on_shirt, *(s8 *)side, off_shirt, *(s8 *)side, 0);
            return 1;
        }
    }
    return 0;
}
