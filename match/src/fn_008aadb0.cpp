#include "game.h"

u32 TacticsScreens::format_shirt_status(s8 shirt, char *out, s32 out_size, s32 out_colour, s32 opponent)
{
    char unused[256];
    char unused_2[256];
    s8 *player;
    MatchEng *match;
    if (shirt < 0 || shirt > 19 || out == 0 || out_size < 20 || out_colour == 0) {
        REPORT_ERROR(tactics_screens_source, 0x1c9a);
    } else {
        *out = 0;
        *(s16 *)out_colour = black_colour;
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s8 *)((s32)match + shirt * 446 + this->field_dea * 0x22d8 + 0x4796);
                } else {
                    player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                }
                if (player[25] != -5) {
                    s8 injured_minute = player[34];
                    if (injured_minute > -1) {
                        format_text(text_buffer, g_00a16a68, injured_minute + 1);
                        *(s16 *)out_colour = silver_colour;
                        return 1;
                    }
                    s8 off_minute = player[33];
                    if (off_minute > -1) {
                        format_text(text_buffer, g_00a16a54, off_minute + 1);
                        *(s16 *)out_colour = silver_colour;
                        return 1;
                    }
                    s8 subbed_minute = player[32];
                    if (subbed_minute > -1) {
                        format_text(text_buffer, g_00a16a40, subbed_minute + 1);
                        *(s16 *)out_colour = silver_colour;
                        return 1;
                    }
                    s8 on_minute = player[31];
                    if (on_minute > -1) {
                        format_text(text_buffer, g_00a16a2c, on_minute + 1);
                        *(s16 *)out_colour = orange_colour;
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
