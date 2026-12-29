#include "game.h"
extern "C" u8 g_00ae23a8[];

void AsiaClubChamp::describe_award_news(NewsObject *news, s32 is_board, CompText *comp_text)
{
    char out[100];
    s8 value = news->get_value(1);
    s8 value_2 = news->get_value(2);
    s32 nation_index = news->get_value(5);
    if (value == 3 && value_2 == 1 && is_board != 0) {
        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation_index * 290), out, 100, 2);
        format_text(text_buffer, g_0098799c, 100, 100, out);
        comp_text->set_text(text_buffer);
        return;
    }
    compose_deadline_news(news, is_board, comp_text);
}
