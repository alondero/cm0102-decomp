#include "game.h"

void Comp::format_promotion_news(s32 news, s32 competition_side, CompText *text_out)
{
    s8 kind = ((NewsObject *)news)->get_value(4);
    if (competition_side != 0) {
        if (kind == 1) {
            s32 value = ((NewsObject *)news)->get_value(1);
            s32 value_2 = ((NewsObject *)news)->get_value(2);
            s32 value_3 = ((NewsObject *)news)->get_value(3);
            format_text(text_buffer, g_0099bf24, clubs[value].short_name_gender, clubs[value].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[value_2].short_name_gender, clubs[value_2].short_name_gender, competitions[value_3].short_name_gender, competitions[value_3].short_name_gender, clubs[value].short_name, this->competition->name, clubs[value_2].short_name, competitions[value_3].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[value].short_name, 2005, (s32)&clubs[value]);
            text_out->add_replacement(clubs[value_2].short_name, 2005, (s32)&clubs[value_2]);
            text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
            text_out->add_replacement(competitions[value_3].short_name, 2000, (s32)&competitions[value_2]);
            return;
        }
        if (kind == 2) {
            s32 value_4 = ((NewsObject *)news)->get_value(1);
            format_text(text_buffer, g_0099be70, clubs[value_4].short_name_gender, clubs[value_4].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[value_4].short_name, this->competition->name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[value_4].short_name, 2005, (s32)&clubs[value_4]);
            text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
            return;
        }
    } else {
        if (kind == 1) {
            s32 value_5 = ((NewsObject *)news)->get_value(1);
            format_text(text_buffer, g_0099be0c, clubs[value_5].short_name_gender, clubs[value_5].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[value_5].short_name, this->competition->short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[value_5].short_name, 2005, (s32)&clubs[value_5]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
        if (kind == 2) {
            s32 value_6 = ((NewsObject *)news)->get_value(1);
            format_text(text_buffer, g_0099bddc, clubs[value_6].short_name_gender, clubs[value_6].short_name_gender, clubs[value_6].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[value_6].short_name, 2005, (s32)&clubs[value_6]);
        }
    }
}
