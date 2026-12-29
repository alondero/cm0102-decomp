#include "game.h"
extern "C" u8 g_00ae23a8[];

void AsiaClubChamp::write_deadline_news(NewsObject *news_item, s32 part, CompText *comp_text)
{
    s8 stage = news_item->get_value(1);
    s32 nation_index = news_item->get_value(5);
    if (part == 0) {
        compose_deadline_news(news_item, part, comp_text);
        return;
    }
    if (stage == 0) {
        {
            char out[100];
            get_nation_adjective((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8), out, 100, 2);
            format_text(text_buffer, g_00a69974, 100, 100, out);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8)));
        }
        return;
    }
    if (stage == 1) {
        {
            char out_2[100];
            get_nation_adjective((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8), out_2, 100, 2);
            format_text(text_buffer, g_00a698f8, 100, 100, out_2);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(out_2, 2005, (s32)get_national_team((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8)));
        }
        return;
    }
    if (stage == 2) {
        {
            char out_3[100];
            get_nation_adjective((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8), out_3, 100, 14);
            format_text(text_buffer, g_00a698a8, 100, 100, out_3);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(out_3, 2005, (s32)get_national_team((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8)));
        }
        return;
    }
    compose_deadline_news(news_item, part, comp_text);
}
