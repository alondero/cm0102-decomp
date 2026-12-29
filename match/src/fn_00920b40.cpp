#include "game.h"
namespace here {
    void fn_004b4590(s32, u16, s32, s8, s32, s32);
}

void WcSouthAmericanLeague::write_outcome_news(s32 club_index, s8 outcome, s32 stage, s32 name_id, s32 match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    Club *club;
    if (outcome == 7) {
        if (is_history != 0) {
            format_text(text_buffer, g_00ad4d6c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->name);
            news->set_text(text_buffer);
            news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            news->add_replacement(this->competition->name, 2000, (s32)this->competition);
            return;
        }
        format_text(text_buffer, g_00ad44cc, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
        news->set_text(text_buffer);
        news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
        club = &clubs[club_index];
        news->add_replacement(club->short_name, 2005, (s32)club);
    } else {
        if (outcome == 1) {
            format_text(text_buffer, g_00ad4d2c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            news->set_text(text_buffer);
            club = &clubs[club_index];
        } else {
            if (outcome == -2) {
                here::fn_004b4590(club_index, this->field_3a, (s32)this->competition, -2, is_history, (s32)news);
            }
            return;
        }
        news->add_replacement(club->short_name, 2005, (s32)club);
    }
}
