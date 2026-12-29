#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
struct OwnPerson { u8 p0[56]; u8 name[26]; s8 sex; };
#pragma pack(push, 1)
struct Named { u8 p0[56]; s8 name[26]; s8 gender; };
#pragma pack(pop)
namespace here {
    s8 fn_005465a0(s32, s32, s32, s32, s32, u8, s32);
}

void YearAward::format_award_news(NewsObject *message, CompText *comp_text, s32 is_body)
{
    char out[20];
    char text[200];
    char text_2[200];
    char out_text[200];
    char name[200] = { empty_text[0] };
    char arguments[200];
    s32 third_offset;
    s32 third_index;
    s32 has_no_third;
    char *third_common_id;
    Club *third_second_id;
    Club *third_first_id;
    s32 runner_offset;
    s32 runner_index;
    char *runner_common_id;
    Club *runner_second_id;
    Club *runner_first_id;
    s32 offset;
    s32 winner_index;
    char *common_id;
    Club *second_id;
    s32 first_id;
    s32 third_club;
    s32 runner_club;
    s32 winner_club;
    s32 unused;
    u32 unused_2;
    s32 unused_3;
    s8 variant;
    s8 arguments_2;
    s8 position_text;
    s32 side_mask;
    s32 position_mask;
    Club *comp;
    s8 value;
    s8 value_2;
    s8 first_position;
    s8 second_position;
    s32 gender_2;
    u16 year;
    year = message->get_value(2);
    first_id = message->get_value(3);
    second_id = (Club *)message->get_value(4);
    common_id = (char *)message->get_value(5);
    winner_index = message->get_value(6);
    winner_club = message->get_value(7);
    runner_first_id = (Club *)message->get_value(8);
    runner_second_id = (Club *)message->get_value(9);
    runner_common_id = (char *)message->get_value(10);
    runner_index = message->get_value(11);
    runner_club = message->get_value(12);
    has_no_third = message->get_value(13) != 0x420e9;
    third_first_id = (Club *)message->get_value(14);
    third_second_id = (Club *)message->get_value(15);
    third_common_id = (char *)message->get_value(16);
    third_index = message->get_value(17);
    third_club = message->get_value(18);
    variant = message->get_value(19);
    gender_2 = message->get_value(20);
    position_mask = message->get_value(21);
    side_mask = message->get_value(22);
    if (gender_2 == 0 && !has_no_third) {
        position_text = format_position_noun(position_mask, out_text, 200, 1);
    }
    format_name_by_indexes((Club *)first_id, second_id, common_id, text_2, 200, 1, winner_index);
    format_name_by_indexes((Club *)first_id, second_id, common_id, arguments, 200, 5, winner_index);
    format_name_by_indexes(runner_first_id, runner_second_id, runner_common_id, text, 200, 1, runner_index);
    if (!has_no_third && third_index > -1) {
        format_name_by_indexes(third_first_id, third_second_id, third_common_id, name, 200, 1, third_index);
    }
    if (this->year_offset != 0) {
        print_to_text(out, season_years_format, year - this->year_offset, year % 100);
    } else {
        print_to_text(out, number_format, year);
    }
    if (is_body != 0) {
        if (!has_no_third && first_id % 10 != 0 && gender_2 == 0) {
            comp = this->competition;
            if (comp->id != FRENCH_MOST_UNPOPULAR_PLAYER_OF_THE_YEAR) {
                if (third_index > -1) {
                    switch (variant) {
                    default:
                        if (winner_club > -1) {
                            format_text(text_buffer, g_00ad68e8, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, position_text, position_text, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, out_text, text_2, comp->name, text, name);
                            goto L49_l;
                        }
                        format_text(text_buffer, g_00ad67dc, comp->name_gender, comp->name_gender, text_2, comp->name, text, name);
                        goto L49_l;
                    case 1:
                        if (winner_club > -1) {
                            format_text(text_buffer, g_00ad6658, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, position_text, position_text, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, out_text, text_2, comp->name, arguments, text, name);
                            goto L49_l;
                        }
                        second_position = here::fn_005465a0(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                        format_text(text_buffer, g_00ad6508, this->competition->name_gender, this->competition->name_gender, second_position, second_position, text_2, this->competition->name, out_text, text, name);
                        goto L49_l;
                    case 0:
                        if (winner_club > -1) {
                            format_text(text_buffer, g_00ad63c8, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, text_2, comp->name, out, text, name);
                            goto L49_l;
                        }
                        first_position = here::fn_005465a0(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                        format_text(text_buffer, g_00ad627c, first_position, first_position, this->competition->name_gender, this->competition->name_gender, out_text, text_2, this->competition->name, out, text, name);
                        goto L49_l;
                    }
                } else {
                    switch (variant) {
                    default:
                        if (winner_club > -1) {
                            value_2 = here::fn_005465a0(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                            format_text(text_buffer, g_00ad6170, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, value_2, value_2, this->competition->name_gender, this->competition->name_gender, clubs[winner_club].short_name, out_text, text_2, this->competition->name, text);
                            goto L49_l;
                        }
                        format_text(text_buffer, g_00ad60a8, comp->name_gender, comp->name_gender, text_2, comp->name, text);
                        goto L49_l;
                    case 1:
                        if (winner_club > -1) {
                            format_text(text_buffer, g_00ad5f6c, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, position_text, position_text, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, out_text, text_2, comp->name, arguments, text);
                            goto L49_l;
                        }
                        value = here::fn_005465a0(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                        format_text(text_buffer, g_00ad5e60, this->competition->name_gender, this->competition->name_gender, value, value, text_2, this->competition->name, out_text, text);
                        goto L49_l;
                    case 0:
                        if (winner_club > -1) {
                            format_text(text_buffer, g_00ad5d5c, clubs[winner_club].short_name_gender, clubs[winner_club].short_name_gender, comp->name_gender, comp->name_gender, clubs[winner_club].short_name, text_2, comp->name, out, text);
                            goto L49_l;
                        }
                        arguments_2 = here::fn_005465a0(winner_index, position_mask, side_mask, (u32)out_text, 200, position_text, 1);
                        format_text(text_buffer, g_00ad5c4c, arguments_2, arguments_2, this->competition->name_gender, this->competition->name_gender, out_text, text_2, this->competition->name, out, text);
                        goto L49_l;
                    }
                }
            }
        }
        format_text(text_buffer, g_00ad5b68, this->competition->name_gender, this->competition->name_gender, text_2, this->competition->name, out, text);
    } else {
        if (this->competition->id != FRENCH_MOST_UNPOPULAR_PLAYER_OF_THE_YEAR) {
            switch ((runner_index / (variant < 1 ? 1 : variant) + winner_index) % 6) {
            case 0:
                format_text(text_buffer, g_00ad5b38, arguments);
                goto L49_l;
            case 1:
            { Club *w = this->competition; s8 c = w->short_name_gender; format_text(text_buffer, g_00ad5adc, c, c, arguments, (s32)w->short_name); }
                goto L49_l;
            case 2:
                format_text(text_buffer, g_00ad5aac, arguments);
                goto L49_l;
            case 3:
                format_text(text_buffer, g_00ad5a7c, arguments);
                goto L49_l;
            case 4:
                format_text(text_buffer, g_00ad5a28, arguments, out);
                goto L49_l;
            }
        }
        format_text(text_buffer, g_00ad59e4, this->competition->short_name_gender, this->competition->short_name_gender, this->competition->short_name);
    }
L49_l:;
    ;
    comp_text->set_text(text_buffer);
    if (winner_club > -1) {
        comp_text->add_replacement(clubs[winner_club].short_name, 2005, (s32)&clubs[winner_club]);
    }
    if (runner_club > -1) {
        comp_text->add_replacement(clubs[runner_club].short_name, 2005, (s32)&clubs[runner_club]);
    }
    if (!has_no_third && third_club > -1) {
        comp_text->add_replacement(clubs[third_club].short_name, 2005, (s32)&clubs[third_club]);
    }
    offset = winner_index * 110;
    if (matches_person_identity((Person *)(offset + *(s32 *)g_00ae23bc), (Club *)first_id, second_id, common_id, 0) != 0) {
        comp_text->add_replacement(text_2, 2007, offset + *(s32 *)g_00ae23bc);
        comp_text->add_replacement(arguments, 2007, offset + *(s32 *)g_00ae23bc);
    }
    runner_offset = runner_index * 110;
    if (matches_person_identity((Person *)(runner_offset + *(s32 *)g_00ae23bc), runner_first_id, runner_second_id, runner_common_id, 0) != 0) {
        comp_text->add_replacement(text, 2007, runner_offset + *(s32 *)g_00ae23bc);
    }
    if (!has_no_third && third_index > -1) {
        third_offset = third_index * 110;
        if (matches_person_identity((Person *)(third_offset + *(s32 *)g_00ae23bc), third_first_id, third_second_id, third_common_id, (CompStats *)has_no_third) != 0) {
            comp_text->add_replacement(name, 2007, third_offset + *(s32 *)g_00ae23bc);
        }
    }
    comp_text->add_replacement(this->competition->name, 2004, (s32)this->competition);
    comp_text->add_replacement(this->competition->short_name, 2004, (s32)this->competition);
}
