#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
namespace here {
    s32 fn_0054d3b0(s32);
}

char *MonthAward::format_award_news(NewsObject *news, CompText *comp_text, s32 full)
{
    struct Frame {
        char out_text[200];
        char arguments[200];
        char text[200];
    } frame;
    char *nickname;
    Club *surname;
    Club *forename;
    Club *only_award;
    Club *award;
    Club *winner_club;
    Club *club_table_2;
    s8 article;
    Club *club;
    s32 person_id = news->get_value(2);
    forename = (Club *)news->get_value(3);
    surname = (Club *)news->get_value(4);
    nickname = (char *)news->get_value(5);
    s32 club_id = news->get_value(6);
    s8 month = news->get_value(7);
    s32 award_mark = news->get_value(9);
    s8 variant = news->get_value(10);
    s32 is_manager = news->get_value(11);
    s32 position_bits = news->get_value(12);
    s32 role_bits = news->get_value(13);
    s32 is_player_manager = news->get_value(14);
    if (is_manager == 0 && award_mark == 0x420e9) {
        {
            article = format_position_noun(position_bits, frame.out_text, 200, 1);
        }
    }
    format_name_by_indexes(forename, surname, nickname, frame.text, 200, 1, person_id);
    format_name_by_indexes(forename, surname, nickname, frame.arguments, 200, 5, person_id);
    if (full != 0) {
        if (club_id != -1) {
            if (is_manager == 0 && variant != 0 && award_mark == 0x420e9) {
                if (variant == 1) {
                    {
                        s8 role_text = format_player_description(person_id, position_bits, role_bits, frame.out_text, 200, article, 1);
                        if (is_player_manager != 0) {
                            format_text(frame.out_text, g_00a5b0f8);
                        }
                        club = &clubs[club_id];
                        s8 name_gender = this->competition->name_gender;
                        s8 short_name_gender = club->short_name_gender;
                        s32 name = (s32)this->competition->name;
                        format_text(text_buffer, g_00a5b004, short_name_gender, short_name_gender, role_text, role_text, 100, 100, name_gender, name_gender, club->short_name, frame.out_text, frame.text, here::fn_0054d3b0(month), name);
                    }
                } else {
                    {
                        s8 other_role_text = format_player_description(person_id, position_bits, role_bits, frame.out_text, 200, article, 1);
                        if (is_player_manager != 0) {
                            format_text(frame.out_text, g_00a5b0f8);
                        }
                        club_table_2 = clubs;
                        s32 club_offset = club_id * 581;
                        s8 value = *(s8 *)(club_offset + (s32)club_table_2 + 82);
                        s32 club_name = (s32)&club_table_2->short_name[club_offset];
                        s8 name_gender_2 = this->competition->name_gender;
                        s32 name_2 = (s32)this->competition->name;
                        format_text(text_buffer, g_00a5af10, 100, 100, name_gender_2, name_gender_2, value, value, other_role_text, other_role_text, here::fn_0054d3b0(month), name_2, club_name, frame.out_text, frame.text);
                    }
                }
            } else {
                award = this->competition;
                s8 name_gender_3 = award->name_gender;
                winner_club = &clubs[club_id];
                s8 short_name_gender_2 = winner_club->short_name_gender;
                format_text(text_buffer, g_00a5ae44, short_name_gender_2, short_name_gender_2, 100, name_gender_3, name_gender_3, 100, 100, winner_club->short_name, frame.text, award->name, here::fn_0054d3b0(month));
            }
        } else {
            only_award = this->competition;
            s8 name_gender_4 = only_award->name_gender;
            format_text(text_buffer, g_00a5ad8c, 100, name_gender_4, name_gender_4, 100, 100, frame.text, only_award->name, here::fn_0054d3b0(month));
        }
    } else {
        u32 headline_choice = person_id / (variant + 1) % 6;
        switch ((s32)headline_choice) {
        case 0:
            format_text(text_buffer, g_00a5ad60, frame.arguments);
            break;
        case 1:
            format_text(text_buffer, g_00a5ad04, this->competition->short_name_gender, this->competition->short_name_gender, frame.arguments, this->competition->short_name);
            break;
        case 2:
            format_text(text_buffer, g_00a5acd8, frame.arguments);
            break;
        case 3:
            format_text(text_buffer, g_00a5acac, frame.arguments);
            break;
        case 4:
            format_text(text_buffer, g_00a5ac5c, 100, 100, frame.arguments, here::fn_0054d3b0(month));
            break;
        default:
            format_text(text_buffer, g_00a5ac18, this->competition->short_name_gender, this->competition->short_name_gender, this->competition->short_name);
            break;
        }
    }
    comp_text->set_text(text_buffer);
    if (club_id != -1) {
        comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    }
    s32 person_offset = person_id * 110;
    if (matches_person_identity((Person *)(person_offset + *(s32 *)g_00ae23bc), forename, surname, nickname, 0) != 0) {
        comp_text->add_replacement(frame.text, 2007, person_offset + *(s32 *)g_00ae23bc);
        comp_text->add_replacement(frame.arguments, 2007, person_offset + *(s32 *)g_00ae23bc);
    }
    comp_text->add_replacement(this->competition->name, 2004, (s32)this->competition);
    return comp_text->add_replacement(this->competition->short_name, 2004, (s32)this->competition);
}
