#include "game.h"

void Weather::format_postponement_news(s32 message, s32 is_body, CompText *news)
{
    if (is_body == 0) {
        s32 home_index = ((NewsObject *)message)->get_value(0);
        s32 away_index = ((NewsObject *)message)->get_value(1);
        s32 comp_index = ((NewsObject *)message)->get_value(2);
        format_text(text_buffer, g_00ad5220, clubs[home_index].short_name_gender, clubs[home_index].short_name_gender, clubs[away_index].short_name_gender, clubs[away_index].short_name_gender, competitions[comp_index].name_gender, competitions[comp_index].name_gender, clubs[home_index].short_name, clubs[away_index].short_name, competitions[comp_index].name);
        news->set_text(text_buffer);
        return;
    }
    s32 home = ((NewsObject *)message)->get_value(0);
    s32 away = ((NewsObject *)message)->get_value(1);
    s32 comp = ((NewsObject *)message)->get_value(2);
    s8 reason = ((NewsObject *)message)->get_value(3);
    if ((s8)(reason & 4) != 0) {
        format_text(text_buffer, g_00ad5164, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
    } else {
        if ((s8)(reason & 8) != 0) {
            format_text(text_buffer, g_00ad50a0, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
        } else {
            if (!((s8)(reason & 16) == 0)) {
                format_text(text_buffer, g_00ad4fdc, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
            }
        }
    }
    news->set_text(text_buffer);
    news->add_replacement(clubs[home].name, 2005, (s32)&clubs[home]);
    news->add_replacement(clubs[away].name, 2005, (s32)&clubs[away]);
}
