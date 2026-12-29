#include "game.h"
extern "C" u8 g_00ae23a8[];

void AsiaClubChamp::describe_window_news(NewsObject *news, s32 is_board, CompText *comp_text)
{
    char *text;
    s8 value = news->get_value(1);
    s8 value_2 = news->get_value(2);
    s32 value_3 = news->get_value(5);
    if (is_board == 0) {
        compose_deadline_news(news, 0, comp_text);
        return;
    }
    if (value == 3) {
        {
            char out[100];
            get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out, 100, 2);
            format_text(text_buffer, window_news_format_2, 100, 100, out);
        }
    } else {
        if (value == 0) {
            if (value_2 == 0) {
                {
                    char out_2[100];
                    get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out_2, 100, 2);
                    format_text(text_buffer, g_0098a0c4, 100, 100, 100, 100, out_2, out_2);
                }
            } else if (value_2 == 1) {
                {
                    char out_3[100];
                    get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out_3, 100, 2);
                    format_text(text_buffer, g_0098a070, 100, 100, out_3);
                }
            } else {
                if (value_2 == 2) {
                    {
                        char out_4[100];
                        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out_4, 100, 2);
                        format_text(text_buffer, g_0098a020, 100, 100, out_4);
                    }
                }
            }
        } else {
            if (value == 1) {
                if (value_2 == 0) {
                    {
                        char out_5[100];
                        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out_5, 100, 14);
                        format_text(text_buffer, g_00989fc8, 100, 100, out_5);
                    }
                } else {
                    if (value_2 == 1) {
                        {
                            char out_6[100];
                            get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out_6, 100, 2);
                            format_text(text_buffer, g_00989f70, 100, 100, out_6);
                        }
                    } else {
                        if (value_2 == 2) {
                            {
                                char out_7[100];
                                get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out_7, 100, 2);
                                format_text(text_buffer, g_00989f20, 100, 100, out_7);
                            }
                        }
                    }
                }
            } else {
                if (value != 2) {
                    return;
                }
                if (value_2 == 0) {
                    {
                        char out_8[100];
                        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out_8, 100, 14);
                        format_text(text_buffer, g_00989ec4, 100, 100, out_8);
                    }
                } else {
                    if (value_2 == 1) {
                        {
                            char out_9[100];
                            get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out_9, 100, 2);
                            text = out_9;
                        }
                    format_text(text_buffer, window_news_format, 100, 100, text);
} else {
                        if (value_2 == 2) {
                            {
                                char out_10[100];
                                get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + value_3 * 290), out_10, 100, 2);
                                text = out_10;
                            }
                        format_text(text_buffer, window_news_format, 100, 100, text);
                        }
}
                }
            }
        }
    }
    comp_text->set_text(text_buffer);
}
