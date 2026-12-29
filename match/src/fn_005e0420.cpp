#include "game.h"
extern "C" u8 g_00ae23a8[];

void AsiaClubChamp::describe_transfer_rule_news(NewsObject *news, s32 full, CompText *comp_text)
{
    s8 topic = news->get_value(1);
    s8 kind = news->get_value(2);
    s32 nation = news->get_value(5);
    if (full == 0) {
        compose_deadline_news(news, 0, comp_text);
        return;
    }
    if (topic == 3) {
        {
            char out[100];
            get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation * 290), out, 100, 2);
            format_text(text_buffer, window_news_format_2, 100, 100, out);
        }
    } else {
        if (topic == 0) {
            if (kind == 0) {
                {
                    char out_2[100];
                    get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation * 290), out_2, 100, 2);
                    format_text(text_buffer, g_0098a0c4, 100, 100, 100, 100, out_2, out_2);
                }
                comp_text->set_text(text_buffer);
                return;
            }
            if (kind != 1) {
                comp_text->set_text(text_buffer);
                return;
            }
            {
                char out_3[100];
                get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation * 290), out_3, 100, 2);
                format_text(text_buffer, g_0098a070, 100, 100, out_3);
            }
        } else {
            if (topic == 1) {
                if (kind == 0) {
                    {
                        char out_4[100];
                        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation * 290), out_4, 100, 14);
                        format_text(text_buffer, g_00989fc8, 100, 100, out_4);
                    }
                } else {
                    if (kind != 1) {
                        comp_text->set_text(text_buffer);
                        return;
                    }
                    {
                        char out_5[100];
                        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation * 290), out_5, 100, 2);
                        format_text(text_buffer, g_00989f70, 100, 100, out_5);
                    }
                }
            } else {
                if (topic != 2) {
                    return;
                }
                if (kind == 0) {
                    {
                        char out_6[100];
                        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation * 290), out_6, 100, 14);
                        format_text(text_buffer, g_00989ec4, 100, 100, out_6);
                    }
                } else {
                    if (kind != 1) {
                        comp_text->set_text(text_buffer);
                        return;
                    }
                    {
                        char out_7[100];
                        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation * 290), out_7, 100, 2);
                        format_text(text_buffer, window_news_format, 100, 100, out_7);
                    }
                }
            }
        }
    }
    comp_text->set_text(text_buffer);
}
