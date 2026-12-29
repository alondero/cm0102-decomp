#include "game.h"
extern "C" u8 g_00ae23a8[];

void AsiaClubChamp::compose_deadline_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    s8 stage = news->get_value(1);
    if (full_text != 0) {
        s32 nation_id = news->get_value(5);
        if (stage == 0) {
            {
                char out[100];
                get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation_id * 290), out, 100, 2);
                format_text(text_buffer, g_0098a020, 100, 100, out);
            }
        } else {
            if (stage == 1) {
                {
                    char out_2[100];
                    get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation_id * 290), out_2, 100, 2);
                    format_text(text_buffer, g_00989f20, 100, 100, out_2);
                }
            } else {
                if (stage == 2) {
                    {
                        char out_3[100];
                        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation_id * 290), out_3, 100, 2);
                        format_text(text_buffer, window_news_format, 100, 100, out_3);
                    }
                } else {
                    if (stage != 3) {
                        return;
                    }
                    {
                        char out_4[100];
                        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation_id * 290), out_4, 100, 2);
                        format_text(text_buffer, window_news_format_2, 100, 100, out_4);
                    }
                }
            }
        }
    } else {
        if (stage == 0) {
            format_text(text_buffer, g_00a9e3a0);
        } else {
            if (stage == 1) {
                format_text(text_buffer, g_00a9e388);
            } else {
                if (stage == 2) {
                    format_text(text_buffer, g_00a9e368);
                } else {
                    if (stage != 3) {
                        return;
                    }
                    format_text(text_buffer, g_00a9e34c);
                }
            }
        }
    }
    comp_text->set_text(text_buffer);
}
