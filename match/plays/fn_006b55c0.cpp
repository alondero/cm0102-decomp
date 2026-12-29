#include "game.h"
struct T {
    s8 fn_006d5cd0(s32);
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s8 fn_006b6570(s32, s32);
    s32 fn_0090c510();
}

u32 MatchDay::step_live_match(s32 match)
{
    s8 value;
    s32 value_2;
    MatchEng *engine;
    s32 progress;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 next_commentary_line;
    s32 commentary;
    s8 state;
    s32 value_6;
    s32 highlight;
    s32 value_7;
    s8 value_8;
    s32 value_9;
    s32 current_page_2;
    if (match == 0) {
        if (advance_background_match(match) != 0) {
            prepare_next_background_match();
            return 0;
        }
    } else {
        progress = *(s32 *)(match + 91);
        engine = (MatchEng *)*(s32 *)(match + 87);
        value_8 = *(s8 *)progress;
        if (value_8 != 0 && *(s8 *)(progress + 263) != *(s8 *)(progress + 261)) {
            current_page_2 = current_page;
            value_9 = progress + current_page_2 * 4 + 133;
            if (*(s32 *)(progress + current_page_2 * 4 + 133) == 0) {
                *(s32 *)value_9 = 1;
                *(s8 *)(progress + 263) += 1;
            } else {
                goto L55_l;
            }
        } else {
            if (*(s8 *)(progress + 264) == 0 && ((s8)(value_8 & 8) == 0 || ((MatchEvents *)engine->commentary)->is_commentary_finished(progress + 5) != 0)) {
                if (engine->commentary->field_2db0 == 20) {
                    value_7 = 0;
                } else {
                    value_7 = *(s32 *)(progress + 265);
                }
                if ((u32)here::fn_0090c510() >= (u32)(*(s32 *)(progress + 269) + value_7)) {
                    if ((s8)(*(s8 *)progress & 8) != 0) {
                        highlight = ((MatchEvents *)engine->commentary)->get_next_commentary_line(0);
                        if (highlight != 0) {
                            if (((T *)engine->commentary)->fn_006d5cd0(*(s16 *)highlight) == 2) {
                                *(s32 *)(progress + 277) = 1;
                            }
                            *(s32 *)(progress + 1) = highlight;
                            value_6 = progress + 133;
                            *(s8 *)progress = 8;
                            memset((s32 *)value_6, 0, 64);
                            *(s32 *)(progress + current_page * 4 + 133) = 1;
                            *(s8 *)(progress + 263) = 1;
                            *(s32 *)(progress + 265) = 0;
                            goto L7_l;
                        }
                    }
                    value_3 = 0;
                    value_3 = 0;
                    if (*(s32 *)(progress + 273) != 0) {
                        *(s32 *)(progress + 277) = 0;
                        state = engine->play_match_step(1);
                        *(s8 *)(match + 103) = state;
                        if (state == 2 || state == 8) {
                            this->progress_count++;
                        }
                        commentary = (s32)engine->commentary;
                        if (*(s8 *)(commentary + 5) != 0) {
                            next_commentary_line = ((MatchEvents *)commentary)->get_next_commentary_line(0);
                            if (next_commentary_line != 0) {
                                if (((T *)engine->commentary)->fn_006d5cd0(*(s16 *)next_commentary_line) == 2) {
                                    *(s32 *)(progress + 277) = 1;
                                }
                                *(s32 *)(progress + 1) = next_commentary_line;
                                value_5 = progress + 133;
                                *(s8 *)progress = 8;
                                memset((s32 *)value_5, 0, 64);
                                *(s32 *)(progress + current_page * 4 + 133) = 1;
                                *(s8 *)(progress + 263) = 1;
                                *(s32 *)(progress + 265) = 0;
                                value_4 = here::fn_0090c510();
                                *(s32 *)(progress + 273) = 0;
                                *(s32 *)(progress + 269) = value_4;
                                return 1;
                            }
                            value_3 = 0;
                        }
                    }
                    *(s8 *)progress = 0;
                    if (*(s8 *)(match + 103) == 2) {
                        *(s8 *)progress = 64;
                        *(s32 *)(progress + 265) = value_3;
                    }
                    if (*(s8 *)(match + 103) == 8) {
                        *(s32 *)(progress + 265) = value_3;
                        *(s8 *)progress = *(s8 *)progress | 64;
                    }
                    if (*(s8 *)(match + 103) == 4) {
                        *(s32 *)(progress + 265) = value_3;
                        *(s8 *)progress = *(s8 *)progress | 32;
                    }
                    if (engine->home_goals > *(u8 *)(*(s32 *)(match + 95) + 287)) {
                        *(s32 *)(progress + 265) = value_3;
                        *(s8 *)progress = *(s8 *)progress | 1;
                    }
                    if (engine->away_goals > *(u8 *)(*(s32 *)(match + 95) + 1860)) {
                        *(s32 *)(progress + 265) = value_3;
                        *(s8 *)progress = *(s8 *)progress | 2;
                    }
                    if (*(s32 *)(progress + 277) != value_3) {
                        *(s32 *)(progress + 265) = value_3;
                        *(s8 *)progress = *(s8 *)progress | 16;
                    }
                    if (engine->restart_type != 0) {
                        *(s32 *)(progress + 265) = value_3;
                        *(s8 *)progress = *(s8 *)progress | 128;
                    }
                    if (engine->match_clock / 11 > *(s16 *)(*(s32 *)(match + 95) + 77)) {
                        *(s8 *)progress = *(s8 *)progress | 4;
                        *(s32 *)(progress + 265) = -(*(s16 *)(*(s32 *)(match + 95) + 81) * 50) + 550;
                    }
                    *(s32 *)(progress + 273) = 1;
                    if (*(s8 *)progress != 0) {
                        memset((s32 *)(progress + 133), 0, 64);
                        *(s32 *)(progress + current_page * 4 + 133) = 1;
                        *(s8 *)(progress + 263) = 1;
                        *(s32 *)(progress + 269) = here::fn_0090c510();
                        ((MatchStats *)match_stats)->build_match_record(engine, (char *)*(s32 *)(match + 95), 1);
                        value_2 = *(s32 *)(this->field_34 + 95);
                        if (value_2 != 0) {
                            value = here::fn_006b6570(*(s16 *)(*(s32 *)(match + 95) + 79), 1);
                            if (value <= here::fn_006b6570(*(s16 *)(value_2 + 79), 1) && *(s16 *)(*(s32 *)(match + 95) + 77) <= *(s16 *)(*(s32 *)(this->field_34 + 95) + 77)) {
                                goto L51_l;
                            }
                        }
                        this->field_34 = match;
                    L51_l:;
                        ;
                        return 1;
                    }
                    goto L55_l;
                }
            }
            if (advance_background_match(0) != 0) {
                prepare_next_background_match();
                goto L55_l;
            }
            goto L55_l;
        }
    L7_l:;
        ;
        *(s32 *)(progress + 269) = here::fn_0090c510();
        return 1;
    }
L55_l:;
    ;
    return 0;
}
