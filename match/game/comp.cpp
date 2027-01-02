// comp.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0048c290 plays
s32 click_coach_report_page(s32 row)
{
    Person *person[6];
    s8 count;
    Person *player;
    Person **person_2;
    Person *person_3;
    Person **coaches;
    Club *club;
    Person *assistant_manager;
    s8 count_2;
    Person *person_4;
    Person **coaches_2;
    Person *assistant_manager_2;
    s32 all_mask = 0;
    s32 player_index = screens.get_page_value(0);
    player = &persons[player_index];
    s32 selected_mask = screens.get_page_value(1);
    s32 club_index = screens.get_page_value(2);
    club = &clubs[club_index];
    if (is_resuming_page != 0) {
        command_argument = 0;
        return -9;
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)row);
    if (action == 1) {
        s32 coach_bit = row_second((u32)&screens, (s16)row);
        screens.set_page_value(1, coach_bit ^ selected_mask, 0);
        return -11;
    }
    s32 button_code = row_first_or_usual((u32)&screens, (s16)row);
    if (button_code == 4) {
        assistant_manager_2 = club->assistant_manager;
        if (assistant_manager_2 != 0 && assistant_manager_2->non_player != 0) {
            count_2 = 0;
            if (player != assistant_manager_2) {
                count_2 = 1;
            }
        } else {
            count_2 = 0;
        }
        coaches_2 = club->coaches;
        for (s32 left = 5; left != 0; left--) {
            person_4 = *coaches_2;
            if (person_4 != 0 && person_4->non_player != 0 && player != person_4) {
                person[count_2++] = person_4;
            }
            coaches_2++;
        }
        s32 coach_count = count_2;
        s32 bit = 1;
        if (coach_count > 0) {
            do {
                all_mask = all_mask | bit;
                bit = bit * 2;
                coach_count--;
            } while (coach_count != 0);
        }
        screens.set_page_value(1, all_mask, 0);
        return -11;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)row);
    if (row_2 == 3) {
        assistant_manager = club->assistant_manager;
        if (assistant_manager != 0 && assistant_manager->non_player != 0) {
            count = 0;
            if (player != assistant_manager) {
                person[0] = assistant_manager;
                count = 1;
            }
        } else {
            count = 0;
        }
        coaches = club->coaches;
        for (s32 count_4 = 5; count_4 != 0; count_4--) {
            person_3 = *coaches;
            if (person_3 != 0 && person_3->non_player != 0 && player != person_3) {
                person[count++] = person_3;
            }
            coaches++;
        }
        s32 count_3 = count;
        s32 bit_mask = 1;
        if (count_3 > 0) {
            person_2 = person;
            do {
                if ((selected_mask & bit_mask) != 0) {
                    coach_report_club_screens.send_player_tenure_news(*person_2, player);
                }
                bit_mask = bit_mask * 2;
                person_2++;
                count_3--;
            } while (count_3 != 0);
        }
        return -9;
    }
    s32 row_3 = row_first_or_usual((u32)&screens, (s16)row);
    if (row_3 == 2) {
        return -9;
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        return follow_screen_link(row);
    }
    return result;
}

// fn_0048c580 exact
Comp *Comp::init_competition()
{
    Comp *self = this;
    self->field_0 = comp_vtable;
    self->average_table = 0;
    self->average_count = 0;
    self->team_tag_kind = 1;
    self->field_20 = -1;
    self->field_1c = -1;
    self->competition_name_id = 0;
    self->field_51 = 20;
    self->field_28 = 0;
    self->field_4c = 0;
    self->field_10 = 0;
    self->statistics = 0;
    self->stages = 0;
    self->last_stage_index = -1;
    self->field_2c = 0;
    self->field_45 = 1;
    self->team_count = 0;
    self->field_52 = 0;
    self->field_49 = 5;
    self->field_4a = 3;
    self->entry_records = 0;
    self->entry_count = 0;
    self->entrant_record_count = 0;
    self->field_4b = 0;
    self->field_24 = -1;
    self->field_50 = -1;
    return self;
}

// fn_0048c5f0 exact
s8 Comp::get_default_value_twenty(s32 value, s32 value_2, s32 value_3)
{
    return 20;
}

// fn_0048c600 exact
Comp *Comp::delete_this(s8 free_self)
{
    s32 *self = (s32 *)this;
    s32 buffer_a = self[5];
    *self = (u32)comp_vtable;
    if (buffer_a != 0) {
        free_memory(buffer_a);
    }
    s32 buffer_b = self[6];
    if (buffer_b != 0) {
        free_memory(buffer_b);
        self[6] = 0;
    }
    if ((s8)(free_self & 1) != 0) {
        delete_object((s32)self);
    }
    return (Comp *)self;
}

// fn_0048c650 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

s32 FraFirst::free_competition_buffers()
{
    s32 *self = (s32 *)this;
    s32 buffer_a = self[5];
    *self = (u32)comp_vtable;
    if (buffer_a != 0) {
        here::free_memory(buffer_a);
    }
    s32 buffer_b = self[6];
    if (buffer_b != 0) {
        s32 result = here::free_memory(buffer_b);
        self[6] = 0;
        return result;
    }
    return buffer_b;
}

// fn_0048c690 exact
s32 Comp::record_match_result(s32 value, s32 value_2)
{
    return 1;
}

// fn_0048c6a0 exact
s32 Comp::return_zero_four_args(s32 value, s32 value_2, s32 value_3, s32 value_4)
{
    return 0;
}

// fn_0048c6b0 exact
s32 Comp::return_zero_five_args(s32 value, s32 value_2, s32 value_3, s32 value_4, s32 value_5)
{
    return 0;
}

// fn_0048c6c0 exact
s32 Comp::return_zero_six_args(s32 value, s32 value_2, s32 value_3, s32 value_4, s32 value_5, s32 value_6)
{
    return 0;
}

// fn_0048c6d0 plays alone
#include "game.h"
struct T {

};

char *ArgSecond::format_league_fate_news(s32 club_index, s32 fate, s32 value, s32 value_2, s32 stage_id, s32 round, s32 value_3, s32 leg, s32 is_past, CompText *text_out)
{
    char *is_friendly_club_valid_2;
    s32 club_offset_b;
    s32 index_stride;
    Competition *comp_record;
    s32 club_offset;
    if (stage_id != 0) {
        if (is_past != 0) {
            return format_cup_result_news((Club *)club_index, (Fixture *)stage_id, leg, fate, round, text_out);
        }
        return format_league_result_news((Club *)club_index, (Fixture *)stage_id, (char *)fate, text_out);
    }
    if ((s8)fate == 5) {
        comp_record = this->competition;
        index_stride = club_index * 9;
        if (is_past != 0) {
            club_offset = club_index * 5 + index_stride * 64;
            format_text(text_buffer, won_competition_news_format, *(s8 *)(club_offset + (s32)clubs + 82), *(s8 *)(club_offset + (s32)clubs + 82), comp_record->name_gender, comp_record->name_gender, &clubs->short_name[club_offset], comp_record->name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
            is_friendly_club_valid_2 = (char *)friendly_manager->is_any_friendly_competition(this->competition);
            if (is_friendly_club_valid_2 != 0) {
                return is_friendly_club_valid_2;
            }
        } else {
            club_offset_b = club_index * 5 + index_stride * 64;
            format_text(text_buffer, placing_news_bel_third_text_1, *(s8 *)(club_offset_b + (s32)clubs + 82), *(s8 *)(club_offset_b + (s32)clubs + 82), comp_record->short_name_gender, comp_record->short_name_gender, &clubs->short_name[club_offset_b], comp_record->short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(&clubs->short_name[club_offset_b], 2005, club_offset_b + (s32)clubs);
            return text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    } else {
        if ((s8)fate == 0) {
            if (is_past != 0) {
                format_text(text_buffer, league_fate_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, league_fate_news_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                text_out->set_text(text_buffer);
                return text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            }
        } else if ((s8)fate == 1) {
            if (is_past != 0) {
                format_text(text_buffer, league_fate_news_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, league_fate_news_text_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                text_out->set_text(text_buffer);
                return text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            }
        } else if ((s8)fate == 2) {
            if (is_past != 0) {
                format_text(text_buffer, league_fate_news_text_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, league_fate_news_text_6, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                text_out->set_text(text_buffer);
                return text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            }
        } else if ((s8)fate == 3) {
            if (is_past != 0) {
                format_text(text_buffer, league_fate_news_text_7, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, league_fate_news_text_8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                text_out->set_text(text_buffer);
                return text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            }
        } else {
            print_to_text(text_buffer, league_fate_news_text_9, this->competition->short_name);
            return (char *)text_out->set_text(text_buffer);
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        return text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
    }
    return text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
}

// fn_0048cab0 exact
void Comp::format_finish_description(char *out, s32 out_size, s16 stage_id, s16 round_id, s8 position, s32 entry)
{
    char unused[256];
    char unused_2[256];
    if (out_size < 30) {
        REPORT_ERROR(comp_source, 469);
        return;
    }
    if (get_stage_group_name_id(stage_id) != -1) {
        if (position != 0 && position != 6 && position != 7 && position != 8) {
            format_text(out, stage_name_format_2);
            return;
        }
        format_text(out, finish_description_text_1, *(s8 *)(entry + 55), empty_text);
        return;
    }
    if (position == 1) {
        format_text(out, stage_name_format);
        return;
    }
    if (stage_id == 0 && round_id == 0) {
        if (position == 2) {
            format_text(out, finish_description_text_2);
            return;
        }
        if (position == 3) {
            format_text(out, finish_description_text_3);
            return;
        }
    }
    format_stage_and_round(stage_id, round_id, out, out_size, 0);
}

// fn_0048cc70 exact
void Comp::find_club_exit_stage(Club *club, s32 out_stage, s32 out_round, s32 out_status)
{
    KnockoutStage *stage;
    s32 stage_index = this->last_stage_index;
    while (stage_index >= -1) {
        if (stage_index > -1) {
            stage = (KnockoutStage *)((s32 *)this->stages)[stage_index];
        } else {
            stage = (KnockoutStage *)this;
        }
        if (stage->name_id != 1020) {
            if (stage->stage_kind == 2) {
                for (s8 index = 0; index < stage->team_count; index++) {
                    if (((WcAsiaLeague *)stage)->get_team_entry(index)->club == club) {
                        *(s16 *)out_stage = stage->name_id;
                        *(s8 *)out_status = *(s8 *)((u32)((WcAsiaLeague *)stage)->get_team_entry(index) + 55);
                        return;
                    }
                }
            } else {
                s32 team_index = 0;
                s32 found_team = -1;
                if (stage->team_count > 0) {
                    do {
                        if (*(s32 *)(stage->entrants + (s16)team_index * 6) == (s32)club) {
                            *(s16 *)out_stage = stage->name_id;
                            *(s8 *)out_status = *(s8 *)(stage->entrants + (s16)team_index * 6 + 5);
                            found_team = team_index;
                        }
                        team_index++;
                    } while ((s16)team_index < stage->team_count);
                    if ((s16)found_team != -1) {
                        s16 round_index = stage->field_ab - 1;
                        while (round_index >= 0) {
                            for (s16 tie_index = 0; tie_index < stage->rounds[round_index].tie_count; tie_index++) {
                                if (*(s16 *)(tie_index * 53 + ((s32 *)stage->round_ties)[round_index]) == (s16)found_team || *(s16 *)(tie_index * 53 + ((s32 *)stage->round_ties)[round_index] + 2) == (s16)found_team) {
                                    *(s16 *)out_round = stage->rounds[round_index].round_name_id;
                                    return;
                                }
                            }
                            round_index--;
                        }
                    }
                }
            }
        }
        stage_index--;
    }
}

// fn_0048ce10 exact
SLOT(4, V10_0, s8, (s32, s32));

s8 Comp::has_finished_all_stages()
{
    if (this->field_1c > -1) {
        return 0;
    }
    if (((V10_0 *)this)->call(1, 1) == 0) {
        ;
        return 0;
    }
    s32 next_index = this->field_20;
    while (next_index >= 0) {
        s32 next_comp = ((s32 *)competition_objects)[next_index];
        if (((V10_0 *)next_comp)->call(1, 1) == 0) {
            return 0;
        }
        next_index = *(s32 *)(next_comp + 32);
    }
    return 1;
}

// fn_0048ce60 exact
s8 Comp::is_finished(s32 value, s32 value_2)
{
    return 0;
}

// fn_0048ce70 exact
u32 return_zero()
{
    return 0;
}

// fn_0048ce80 exact
s8 Comp::update_for_date(s32 value, s32 value_2)
{
    return 1;
}

// fn_0048ce90 exact
s32 return_true()
{
    return 1;
}

// fn_0048cea0 exact
void Comp::ignore_value(s32 value)
{
}

// fn_0048ceb0 exact
s32 Comp::return_zero_one_arg(s32 value)
{
    return 0;
}

// fn_0048cec0 plays
SLOT(4, V10_0, s8, (s32, s32));

Comp *Comp::find_current_stage()
{
    char unused[1024];
    Comp *stage;
    s32 stage_index;
    s32 found_index;
    s32 minimum;
    s32 group_id;
    s32 count;
    Comp *stage_2;
    s32 no_stage_index;
    s32 last_group_id;
    s32 count_2;
    Comp *stage_3;
    s32 last_stage_index;
    stage_index = -1;
    if (this->last_stage_index >= -1) {
        do {
            last_stage_index = this->last_stage_index;
            if (stage_index >= -1 && stage_index <= last_stage_index) {
                if (stage_index == -1) {
                    stage = this;
                } else {
                    stage = (Comp *)((s32 *)this->stages)[stage_index];
                }
            } else {
                stage = 0;
                REPORT_ERROR(comp_source, 878);
            }
            if (((V10_0 *)stage)->call(0, 1) == 0) {
                if (stage == 0) {
                    break;
                }
                if (stage->stage_kind == 1 && stage->current_round == 0 && stage_index > -1) {
                    found_index = stage_index - 1;
                    if (found_index < -1 || found_index > this->last_stage_index) {
                        REPORT_ERROR(comp_source, 878);
                        stage_2 = 0;
                    } else if (found_index == -1) {
                        stage_2 = this;
                    } else {
                        stage_2 = (Comp *)((s32 *)this->stages)[found_index];
                    }
                    group_id = get_stage_group_name_id(stage_2->competition_name_id);
                    if (group_id > -1) {
                        minimum = -1;
                        if (found_index > -1) {
                            count = found_index - 1;
                            do {
                                if (get_stage_group_name_id(((Comp *)get_stage(count))->competition_name_id) != group_id) {
                                    break;
                                }
                                found_index--;
                                count--;
                            } while (found_index > -1);
                        }
                    }
                    minimum = -1;
                    if (found_index < minimum || found_index > this->last_stage_index) {
                        REPORT_ERROR(comp_source, 878);
                        return this;
                    }
                    if (found_index == -1) {
                        stage = this;
                    } else {
                        stage = (Comp *)((s32 *)this->stages)[found_index];
                    }
                    if (stage == 0) {
                        return this;
                    }
                    return stage;
                }
                if (stage == 0) {
                    return this;
                }
                return stage;
            }
            stage_index++;
        } while (stage_index <= this->last_stage_index);
    }
    found_index = this->last_stage_index;
    if (found_index < -1) {
        REPORT_ERROR(comp_source, 878);
        stage_3 = 0;
    } else if (found_index == -1) {
        stage_3 = this;
    } else {
        stage_3 = (Comp *)((s32 *)this->stages)[found_index];
    }
    last_group_id = get_stage_group_name_id(stage_3->competition_name_id);
    if (last_group_id > -1) {
        no_stage_index = -1;
        if (found_index > -1) {
            count_2 = found_index - 1;
            do {
                if (get_stage_group_name_id(((Comp *)get_stage(count_2))->competition_name_id) != last_group_id) {
                    break;
                }
                found_index--;
                count_2--;
            } while (found_index > -1);
        }
    }
    no_stage_index = -1;
    if (found_index < no_stage_index || found_index > this->last_stage_index) {
        REPORT_ERROR(comp_source, 878);
        return this;
    }
    if (found_index == -1) {
        stage = this;
    } else {
        stage = (Comp *)((s32 *)this->stages)[found_index];
    }
    if (stage == 0) {
        return this;
    }
    return stage;
}

// fn_0048d200 exact
u32 Comp::get_stage(s32 index)
{
    if (index >= -1 && index <= this->last_stage_index) {
        return index == -1 ? (s32)this : ((s32 *)this->stages)[index];
    }
    REPORT_ERROR(comp_source, 878);
    return 0;
}

// fn_0048d2b0 exact
u32 Comp::find_first_stage_of_group(s32 index)
{
    Comp *previous_stage;
    Comp *stage;
    if (index >= -1 && index <= this->last_stage_index) {
        if (index == -1) {
            stage = this;
        } else {
            stage = (Comp *)((s32 *)this->stages)[index];
        }
    } else {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 878);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        stage = 0;
    }
    s32 group_id = get_stage_group_name_id(stage->competition_name_id);
    if (group_id > -1 && index > -1) {
        s32 previous_index = index - 1;
        do {
            if (previous_index >= -1 && previous_index <= this->last_stage_index) {
                if (previous_index == -1) {
                    previous_stage = this;
                } else {
                    previous_stage = (Comp *)((s32 *)this->stages)[previous_index];
                }
            } else {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(comp_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 878);
                    }
                }
                show_message(error_title, message_text, 0);
                previous_stage = 0;
                left_button_down = 0;
            }
            if (get_stage_group_name_id(previous_stage->competition_name_id) != group_id) {
                break;
            }
            index--;
            previous_index--;
        } while (index > -1);
    }
    return index;
}

// fn_0048d410 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 comp_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    u32 is_stage_round_available(s32, s32);  // fn_0048d410
    inline T *item(s32 i);
};

inline T *T::item(s32 i)
{
    if (i >= -1 && i <= *(s32 *)((u8 *)this + 48)) {
        if (i == -1) {
            return this;
        }
        return (T *)*(s32 *)(*(s32 *)((u8 *)this + 12) + i * 4);
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)comp_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 878);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    }
    return 0;
}

u32 T::is_stage_round_available(s32 stage_index, s32 round_index)
{
    if (stage_index <= ((Comp *)this)->last_stage_index) {
        u8 *self = (u8 *)item(stage_index);
        if (*(s8 *)(self + 67) == 2) {
            return 1;
        }
        s8 round_count = *(s8 *)(self + 171);
        s16 schedule_round_total;
        if (round_index < round_count || (round_index == round_count && (((((((schedule_round_total = *(s16 *)(self + 60))))))), round_count == schedule_round_total - 1) && *(s16 *)(*(s32 *)(self + 163) + schedule_round_total * 104 - 97) == 140)) {
            return 1;
        }
    }
    return 0;
}

// fn_0048d500 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct fn_00549ef0 { u8 body[0x8]; fn_00549ef0(s16, s16); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

ScheduledDate *Comp::collect_match_dates(s32 out_count)
{
    struct Frame {
        u8 unused[6];
        s16 schedule_id;
        u8 unused_2[10];
        s16 round_count;
        u8 unused_3[28];
        s32 league_flag;
        u8 unused_4[564];
    } frame;
    char text[24];
    ScheduledDate *result;
    s32 round_index;
    s32 date_count;
    s32 next_date_index;
    s32 match_dates_address;
    s32 stage_index;
    ScheduledDate *rounds;
    Date *date;
    s32 single_entry;
    s32 league_round_address;
    s32 second_leg_entry;
    s32 first_leg_entry;
    s32 league_rule_index;
    s32 league_year_address;
    s8 *league_rule_pointer;
    Club *league_day_and_year;
    s32 leap;
    s8 rule_kind;
    Date *round_date;
    s32 round_entry;
    s32 leg_index;
    s32 entry_year_address;
    s32 round_rules_address;
    s8 *rule_pointer;
    Club *round_day_and_year;
    s32 round_leap;
    s8 slot_rule_kind;
    Date weekday_date;
    round_index = 0;
    Date &date_2 = *(new (text) Date);
    date_count = 0;
    *(s32 *)out_count = 1000;
    match_dates_address = allocate(0x4e20);
    if (match_dates_address == 0) {
        REPORT_ERROR(comp_source, 989);
        result = 0;
        return result;
    }
    stage_index = -1;
    if (this->field_2c > -1) {
        do {
            rounds = (ScheduledDate *)((V3c_0 *)this)->call(stage_index, (u32)&frame.round_count, (u32)&frame.schedule_id, (u32)&frame.league_flag);
            if ((s32)rounds != round_index) {
                if (frame.league_flag != round_index) {
                    if (frame.round_count > (s16)round_index) {
                        round_rules_address = (s32)rounds + 11;
                        do {
                            round_date = (Date *)new fn_00549ef0(*(s16 *)(round_rules_address - 11), (s16)(*(s16 *)(round_rules_address - 9) + this->season_year));
                            entry_year_address = match_dates_address + date_count * 20 + 14;
                            leg_index = 0;
                            rule_pointer = (s8 *)round_rules_address;
                            while (leg_index < 8) {
                                slot_rule_kind = *rule_pointer;
                                next_date_index = date_count;
                                if (slot_rule_kind == -1) {
                                    break;
                                }
                                if (slot_rule_kind == 3) {
                                    round_date->move_to_weekday(rule_pointer[-2], &weekday_date);
                                    round_day_and_year = (Club *)*(s32 *)round_date;
                                    round_leap = round_date->leap;
                                    *(s32 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 8) = (s32)round_day_and_year;
                                    *(s32 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 12) = round_leap;
                                    if (*(s16 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 10) != weekday_date.year || (s16)(s32)round_day_and_year != (s16)*(s32 *)&weekday_date || rule_pointer[-1] != *(s8 *)(round_rules_address - 7)) {
                                        *(s16 *)(entry_year_address - 2) = *(s32 *)&weekday_date;
                                        *(s16 *)entry_year_address = weekday_date.year;
                                        *(s32 *)(entry_year_address - 14) = stage_index;
                                        *(s32 *)(entry_year_address - 10) = round_index;
                                        date_count++;
                                        *(s16 *)(entry_year_address + 2) = frame.schedule_id;
                                        *(s16 *)(entry_year_address + 4) = 0;
                                        entry_year_address += 20;
                                        *(s32 *)(entry_year_address - 26) = this->competition->id;
                                    }
                                }
                                rule_pointer += 7;
                                leg_index++;
                                next_date_index = date_count;
                            }
                            date_count = next_date_index + 1;
                            round_entry = match_dates_address + next_date_index * 20;
                            ((ScheduledDate *)round_entry)->day_of_year = (*round_date).day;
                            ((ScheduledDate *)round_entry)->year = round_date->year;
                            *(s32 *)round_entry = stage_index;
                            *(s32 *)(round_entry + 4) = round_index;
                            *(s16 *)(round_entry + 16) = frame.schedule_id;
                            *(s16 *)(round_entry + 18) = 0;
                            *(s32 *)(round_entry + 8) = this->competition->id;
                            if (round_date != 0) {
                                delete_object((s32)round_date);
                            }
                            round_index++;
                            round_rules_address += 65;
                        } while (round_index < frame.round_count);
                        round_index = 0;
                    }
                } else if (frame.round_count > (s16)round_index) {
                    league_round_address = (s32)rounds + 3;
                    do {
                        date = (Date *)new fn_00549ef0(*(s16 *)league_round_address, (s16)(*(s8 *)(league_round_address + 2) + this->season_year));
                        if ((s16)(*(s16 *)(league_round_address + 10) & 256) != 0) {
                            league_year_address = match_dates_address + date_count * 20 + 14;
                            league_rule_index = 0;
                            league_rule_pointer = (s8 *)(league_round_address + 38);
                            while (league_rule_index < 8) {
                                rule_kind = *league_rule_pointer;
                                if (rule_kind == -1) {
                                    break;
                                }
                                if (rule_kind == 3) {
                                    date->move_to_weekday(league_rule_pointer[-2], &weekday_date);
                                    league_day_and_year = (Club *)*(s32 *)date;
                                    leap = date->leap;
                                    *(s32 *)(u8 (*)[16])(s32)&text[8] = (s32)league_day_and_year;
                                    *(s32 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 4) = leap;
                                    if (*(s16 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 2) != weekday_date.year || (s16)(s32)league_day_and_year != (s16)*(s32 *)&weekday_date || league_rule_pointer[-1] != *(s8 *)(league_round_address + 3)) {
                                        *(s16 *)(league_year_address - 2) = *(s32 *)&weekday_date;
                                        *(s16 *)league_year_address = weekday_date.year;
                                        *(s32 *)(league_year_address - 14) = stage_index;
                                        *(s32 *)(league_year_address - 10) = round_index;
                                        *(s16 *)(league_year_address + 2) = frame.schedule_id;
                                        date_count++;
                                        *(s16 *)(league_year_address + 4) = *(s16 *)(league_round_address + 4);
                                        league_year_address += 20;
                                        *(s32 *)(league_year_address - 26) = this->competition->id;
                                    }
                                }
                                league_rule_index++;
                                league_rule_pointer += 7;
                            }
                        }
                        if (*(s8 *)(league_round_address + 30) == 2) {
                            first_leg_entry = match_dates_address + date_count * 20;
                            ((ScheduledDate *)first_leg_entry)->day_of_year = (*date).day;
                            ((ScheduledDate *)first_leg_entry)->year = date->year;
                            *(s32 *)first_leg_entry = stage_index;
                            *(s32 *)(first_leg_entry + 4) = round_index;
                            *(s16 *)(first_leg_entry + 16) = frame.schedule_id;
                            date_count++;
                            *(s16 *)(first_leg_entry + 18) = *(s16 *)(league_round_address + 4) + 3;
                            *(s32 *)(first_leg_entry + 8) = this->competition->id;
                            ((ClubRecords2 *)(u8 *)&date_2)->copy_date(&((T *)date)->add_days_to_date(*(s8 *)(league_round_address + 31)));
                            second_leg_entry = match_dates_address + date_count * 20;
                            ((ScheduledDate *)second_leg_entry)->day_of_year = *(s16 *)&date_2;
                            ((ScheduledDate *)second_leg_entry)->year = *(s16 *)((u8 *)&date_2 + 2);
                            *(s32 *)second_leg_entry = stage_index;
                            *(s32 *)(second_leg_entry + 4) = round_index;
                            *(s16 *)(second_leg_entry + 16) = frame.schedule_id;
                            *(s16 *)(second_leg_entry + 18) = *(s16 *)(league_round_address + 4) + 4;
                            *(s32 *)(second_leg_entry + 8) = this->competition->id;
                        } else {
                            single_entry = match_dates_address + date_count * 20;
                            ((ScheduledDate *)single_entry)->day_of_year = (*date).day;
                            ((ScheduledDate *)single_entry)->year = date->year;
                            *(s32 *)single_entry = stage_index;
                            *(s32 *)(single_entry + 4) = round_index;
                            *(s16 *)(single_entry + 16) = frame.schedule_id;
                            *(s16 *)(single_entry + 18) = *(s16 *)(league_round_address + 4);
                            *(s32 *)(single_entry + 8) = this->competition->id;
                        }
                        date_count++;
                        if (date != 0) {
                            delete_object((s32)date);
                        }
                        league_round_address += 104;
                        round_index++;
                    } while (round_index < frame.round_count);
                    round_index = 0;
                }
                free_memory((s32)rounds);
            }
            stage_index++;
        } while (stage_index < this->field_2c);
        if (date_count != round_index) {
            *(s32 *)out_count = date_count;
            result = (ScheduledDate *)resize_memory_block(match_dates_address, date_count * 20);
            if ((s32)result == round_index) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(comp_source, (char *)round_index, (char *)round_index, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1175);
                    show_message(error_title, message_text, round_index);
                    left_button_down = round_index;
                }
                result = 0;
                return result;
            }
            here::sort_array((s32)result, *(s32 *)out_count, 20, (u32)compare_match_dates);
            return result;
        }
    }
    result = 0;
    return result;
    return result;
}

// fn_0048da90 exact
namespace here {
    void format_competition_stage_title(s32, s16, s16, s8, s32, s32);  // fn_004bfa30
}

s32 compare_match_dates(s32 first, s32 second)
{
    s16 first_year = *(s16 *)(first + 14);
    s16 second_year = *(s16 *)(second + 14);
    if (first_year > second_year) {
        return 1;
    }
    if (first_year < second_year) {
        return -1;
    }
    s16 first_day = *(s16 *)(first + 12);
    s16 second_day = *(s16 *)(second + 12);
    if (first_day > second_day) {
        return 1;
    }
    if (first_day < second_day) {
        return -1;
    }
    s32 reputation_gap = competitions[*(s32 *)(second + 8)].reputation - competitions[*(s32 *)(first + 8)].reputation;
    if (reputation_gap == 0) {
        here::format_competition_stage_title(0, *(s16 *)(first + 16), *(s16 *)(first + 18), 1, (u32)text_buffer, 1000);
        here::format_competition_stage_title(0, *(s16 *)(second + 16), *(s16 *)(second + 18), 1, (u32)compare_match_dates_text_1, 1000);
        s32 name_order = strcmp(text_buffer, compare_match_dates_text_1);
        return name_order;
    }
    return reputation_gap;
}

// fn_0048db80 plays
u8 Comp::is_club_in_competition(Club *club)
{
    s32 last_stage;
    s32 stage_index;
    Comp *knockout_stage;
    Comp *stage;
    s16 i;
    Comp *league_stage;
    s16 j;
    Nation *club_nation;
    Competition *competition;
    Competition *division;
    Continent *continent;
    Nation *nation;
    if (club->id >= club_count - nation_count) {
        continent = this->competition->continent;
        if (continent != 0) {
            nation = club->nation;
            if ((nation == 0 || continent != nation->continent) && continent != 0) {
                return 0;
            }
        }
    } else {
        club_nation = club->nation;
        if (club_nation != 0) {
            competition = this->competition;
            if (club_nation == competition->nation) {
                division = club->division;
                if (division != 0 && division == competition) {
                    return 1;
                }
            }
            if (club_nation != 0 && club_nation->continent != this->competition->continent) {
                return 0;
            }
        }
    }
    last_stage = this->last_stage_index;
    league_stage = 0;
    stage_index = -1;
    knockout_stage = 0;
    if (last_stage >= -1) {
        do {
            if (stage_index == -1) {
                if (this->stage_kind == 2) {
                    league_stage = this;
                } else {
                    knockout_stage = this;
                }
            } else {
                stage = (Comp *)((s32 *)this->stages)[stage_index];
                if (stage->stage_kind == 2) {
                    league_stage = stage;
                } else {
                    knockout_stage = stage;
                }
            }
            if (league_stage != 0) {
                for (j = 0; j < league_stage->team_count; j++) {
                    if (*(s32 *)(j * 59 + league_stage->table) == (s32)club) {
                        return 1;
                    }
                }
            } else {
                for (i = 0; i < knockout_stage->team_count; i++) {
                    if (*(s32 *)(knockout_stage->matches_per_team + i * 6) == (s32)club) {
                        return 1;
                    }
                }
            }
            stage_index++;
        } while (stage_index <= last_stage);
    }
    return 0;
}

// fn_0048dcd0 exact
u32 find_league_setup_index(s8 code)
{
    char unused[256];
    char unused_2[256];
    s8 index = 0;
    while (index < 35) {
        if (*(s8 *)((u32)nation_slot_details + index * 72) == code) {
            return index;
        }
        index++;
    }
    REPORT_ERROR(comp_source, 1347);
    return 3;
}

// fn_0048dd70 exact
u8 get_competition_detail_level(Competition *competition, Preferences *preferences_2)
{
    Nation *nation;
    Nation *nation_2;
    Nation *nation_3;
    nation = competition->nation;
    if ((friendly_manager->is_any_friendly_competition(competition) != 0 || competition->id == RESERVE) && preferences_2 != 0) {
        Block150 *disliked_club = (Block150 *)preferences_2->disliked_clubs[1];
        if ((s32)disliked_club == (s32)friendly_manager->competition || disliked_club->field_0 == RESERVE) {
            if (is_national_team((Club *)preferences_2->favourite_staff[0]) == 0 && is_national_team((Club *)preferences_2->favourite_staff[1]) == 0) {
                s32 favourite_staff = (s32)preferences_2->favourite_staff[0];
                if (*(s32 *)(favourite_staff + 83) == *(s32 *)((s32)preferences_2->favourite_staff[1] + 83) && ((Nation *)*(s32 *)(favourite_staff + 83))->league_selected != 0) {
                    if (*(s32 *)((s32)preferences_2->favourite_staff[0] + 83) != 0) {
                        s8 index = 0;
                        while (index < 35) {
                            nation_3 = nation_season_table[index].nation;
                            if (nation_3 != 0 && nation_3->league_selected != 0 && (s32)nation_3 == *(s32 *)((s32)preferences_2->favourite_staff[0] + 83)) {
                                return *(s8 *)((u32)nation_slot_details + index * 72);
                            }
                            index++;
                        }
                    }
                    if (is_national_team((Club *)favourite_staff) != 0) {
                        return 0;
                    }
                    return 3;
                }
                return 3;
            }
            return 1;
        }
    }
    if (competition->nation != 0) {
        s8 setup_index = 0;
        while (setup_index < 35) {
            nation_2 = nation_season_table[setup_index].nation;
            if (nation_2 != 0 && nation_2->league_selected != 0 && nation_2 == nation) {
                return *(s8 *)((u32)nation_slot_details + setup_index * 72);
            }
            setup_index++;
        }
    } else {
        if (is_group_zero_competition(competition) != 0) {
            return 0;
        }
        if (is_group_one_competition((u32 *)competition) != 0) {
            return 1;
        }
        return get_competition_nation_slot(competition);
    }
    return 3;
    return 1;
}

// fn_0048dee0 exact
u8 get_club_detail_level(Club *obj)
{
    Nation *wanted;
    Nation *record;
    wanted = obj->nation;
    if (wanted != 0u) {
        for (s8 index = 0u; (s32)index < 0x23; index = (u8)(index + 1u)) {
            record = nation_season_table[(u32)index].nation;
            if (record != 0u) {
                u8 flag = record->league_selected;
                if (flag != 0u && record == wanted) {
                    return *(u8 *)((u32)nation_slot_details + (u32)index * 0x48u);
                }
            }
        }
    }
    u32 ret = is_national_team(obj);
    u32 negated = 0u - ret;
    u16 low = ret != 0u ? 0u : 3u;
    return low;
}

// fn_0048df40 exact
u8 get_stadium_detail_level(Stadium *object)
{
    City *nested;
    if (!object) {
        return 3;
    }
    nested = object->city;
    if (!nested) {
        return 3;
    }
    Nation *target = (Nation *)*(u32 *)&nested->name[27];
    if (!target) {
        return 3;
    }
    for (s8 index = 0; index < 0x23; ++index) {
        Nation *entry = nation_season_table[index].nation;
        if (entry && entry->league_selected && entry == target) {
            return *(u8 *)((u32)nation_slot_details + index * 72u);
        }
    }
    return 3;
}

// fn_0048dfa0 exact
char *Comp::format_club_group_label(char *out, Club *club, s32 stage_index)
{
    char unused[256];
    char unused_2[256];
    Nation *nation;
    s8 comp_kind;
    Competition *division;
    char *result;
    s32 position;
    KnockoutStage *stage;
    s32 i;
    Friendly *friendly;
    print_to_text(out, empty_text);
    friendly = friendly_manager;
    i = 0;
    if (friendly != 0 && this->competition == friendly->competition) {
        stage = (KnockoutStage *)this;
    } else {
        stage = (KnockoutStage *)((s32 *)competition_objects)[this->competition->id];
        if (stage_index < -1 || stage_index > stage->field_30) {
            REPORT_ERROR(comp_source, 1543);
            goto done;
        }
        if (stage_index > -1) {
            stage = (KnockoutStage *)((s32 *)stage->field_c)[stage_index];
        }
    }
    if (stage->stage_kind == 2) {
        position = 0;
        for (i = 0; i < stage->team_count; i++) {
            if (((WcAsiaLeague *)stage)->get_team_entry(position++)->club == club) {
                break;
            }
        }
        result = format_ordinal(position, -1);
        strcpy(out, result);
        return out;
    }
    comp_kind = this->team_tag_kind;
    if (comp_kind == 1) {
        division = club->division;
        if (division != 0) {
            strcpy(out, division->code);
            return out;
        }
    } else {
        if (comp_kind == 2) {
            nation = club->nation;
            if (nation != 0) {
                strcpy(out, nation->code);
                return out;
            }
        }
    }
done:;
    return out;
}

// fn_0048e180 exact
s8 return_two()
{
    return 2;
}

// fn_0048e190 exact
SLOT(21, V54_0, s32, (s32, s32, s32));

u32 Comp::forward_to_match_stage(Fixture *match, s32 first, s32 second)
{
    Comp *self = this;
    s8 stage_index = match->stage_index;
    if (stage_index == -1) {
        return ((V54_0 *)self)->call((s32)match, first, second);
    }
    self = (Comp *)((s32 *)self->stages)[stage_index];
    return ((V54_0 *)self)->call((s32)match, first, second);
}

// fn_0048e1c0 plays
s16 Comp::collect_entered_clubs(s32 out_list, s32 value)
{
    char unused[512];
    s16 result;
    s16 count;
    s32 clubs_found;
    s8 stage_index;
    s32 stage_index_2;
    Comp *stage;
    s16 count_2;
    Club *entered_club;
    s16 i;
    s16 team_index;
    Club *table_club;
    s16 index;
    count = 0;
    result = 0;
    clubs_found = allocate(800);
    if (clubs_found == 0) {
        REPORT_ERROR(comp_source, 1665);
        *(s32 *)out_list = 0;
        return 0;
    }
    stage_index = -1;
    stage_index_2 = 255;
    if (this->last_stage_index >= -1) {
        do {
            if (stage_index == -1) {
                stage = this;
            } else {
                stage = (Comp *)((s32 *)this->stages)[stage_index];
            }
            if (stage->stage_kind == 2) {
                team_index = 0;
                if (stage->team_count > 0) {
                    do {
                        table_club = (Club *)*(s32 *)(team_index * 59 + stage->table);
                        if (table_club != 0) {
                            for (index = 0; index < count; index++) {
                                if (((s32 *)clubs_found)[index] == (s32)table_club) {
                                    break;
                                }
                            }
                            if (index >= count && count < 200) {
                                ((s32 *)clubs_found)[count++] = (s32)table_club;
                            }
                        }
                        team_index++;
                    } while (team_index < stage->team_count);
                    stage_index = stage_index_2;
                }
            } else {
                count_2 = 0;
                if (stage->team_count > 0) {
                    do {
                        entered_club = (Club *)*(s32 *)(stage->matches_per_team + count_2 * 6);
                        if (entered_club != 0) {
                            for (i = 0; i < count; i++) {
                                if (((s32 *)clubs_found)[i] == (s32)entered_club) {
                                    break;
                                }
                            }
                            if (i >= count && count < 200) {
                                ((s32 *)clubs_found)[count++] = (s32)entered_club;
                            }
                        }
                        count_2++;
                    } while (count_2 < stage->team_count);
                    stage_index = stage_index_2;
                }
            }
            stage_index++;
            stage_index_2 = (u8)stage_index;
        } while (stage_index <= this->last_stage_index);
        result = count;
    }
    *(s32 *)out_list = clubs_found;
    return result;
}

// fn_0048e360 exact
s32 Comp::is_round_flag_clear(s32 record, s32 value)
{
    return get_stage_code_digit(*(s16 *)(record + 48)) == 0;
}

// fn_0048e380 exact
SLOT(26, V68_0, void, (s32, s32, s32, s32, s32));

void Comp::set_club_stat_bytes(Club *club, s32 value, s32 first_byte, s32 second_byte, s32 third_byte)
{
    char *record;
    if (this->group_index != -1) {
        ((V68_0 *)((s32 *)competition_objects)[this->competition->id])->call((s32)club, value, first_byte, second_byte, third_byte);
        return;
    }
    record = this->statistics->find_club_record(club);
    record[115] = first_byte;
    record[116] = second_byte;
    record[117] = third_byte;
}

// fn_0048e3e0 exact
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

void Cup::send_prize_money_news(Club *club, s64 amount, s8 round, s16 stage_name, s32 match, s8 extra)
{
    Club *home_club;
    if (((T *)news_manager)->does_club_have_human_manager((s32)club) != 0 && amount >= club->reputation * 50) {
        Message message(26, 0);
        ((NewsObject *)&message)->set_value(0, this->competition->id);
        ((NewsObject *)&message)->set_value(1, (s32)amount);
        ((NewsObject *)&message)->set_value(2, club->id);
        ((NewsObject *)&message)->set_value(3, round);
        ((NewsObject *)&message)->set_value(4, stage_name);
        ((NewsObject *)&message)->set_value(7, extra);
        if (match != 0) {
            home_club = (Club *)*(s32 *)(match + 28);
            if (club == home_club) {
                ((NewsObject *)&message)->set_value(5, *(s32 *)*(s32 *)(match + 32));
                if (*(s8 *)(match + 61) != 0) {
                    ((NewsObject *)&message)->set_value(6, 1);
                } else if (*(s8 *)(match + 75) > *(s8 *)(match + 76)) {
                    ((NewsObject *)&message)->set_value(6, 1);
                } else if (*(s8 *)(match + 67) > *(s8 *)(match + 68)) {
                    ((NewsObject *)&message)->set_value(6, 1);
                } else {
                    ((NewsObject *)&message)->set_value(6, 0);
                }
            } else {
                ((NewsObject *)&message)->set_value(5, home_club->id);
                if (*(s8 *)(match + 62) != 0) {
                    ((NewsObject *)&message)->set_value(6, 1);
                } else if (*(s8 *)(match + 75) < *(s8 *)(match + 76)) {
                    ((NewsObject *)&message)->set_value(6, 1);
                } else if (*(s8 *)(match + 67) < *(s8 *)(match + 68)) {
                    ((NewsObject *)&message)->set_value(6, 1);
                } else {
                    ((NewsObject *)&message)->set_value(6, 0);
                }
            }
        } else {
            ((NewsObject *)&message)->set_value(5, -1);
            ((NewsObject *)&message)->set_value(6, 0);
        }
        news_manager->send_to_club((char *)&message, club);
    }
}

// fn_0048e590 plays
#pragma pack(1)
void before() {}

void Comp::format_prize_money_news(NewsObject *news, s32 is_full_story, CompText *comp_text)
{
    struct Frame {
        char money_text[32];
        char stage_title[300];
        u8 unused_14c[12];
    } frame;
    Competition *competition_3;
    Competition *finisher_competition;
    if (is_full_story != 0) {
        s32 v23 = news->get_value(1);
        s32 paid_club_index = news->get_value(2);
        s8 finish_position = news->get_value(3);
        s16 round_id = news->get_value(4);
        s32 other_club_index = news->get_value(5);
        s8 other_club_flag = news->get_value(6);
        s8 message_variant = news->get_value(7);
        Money o_frame_4(v23);
        format_money_amount(frame.money_text, 30, ((Cash *)(u8 *)&o_frame_4)->get_converted_amount(6), 6);
        if (finish_position > 0) {
            s32 finisher_club_offset = paid_club_index * 581;
            finisher_competition = this->competition;
            s8 competition_name_gender = finisher_competition->name_gender;
            Club *club_record = (Club *)(finisher_club_offset + (s32)clubs);
            s32 competition_name = (s32)finisher_competition->name;
            s8 club_name_gender = club_record->short_name_gender;
            format_text(text_buffer, prize_money_news_text_1, club_name_gender, club_name_gender, competition_name_gender, competition_name_gender, (s32)club_record->short_name, frame.money_text, format_ordinal(finish_position, -1), competition_name);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(&clubs->short_name[finisher_club_offset], 2005, finisher_club_offset + (s32)clubs);
        } else {
            if (round_id != 0) {
                format_competition_stage_title(this->competition, 0, round_id, 1, frame.stage_title, 300);
                s8 stage_title_gender = get_stage_title_gender(this->competition, 0, round_id, 1);
                s32 stage_club_offset = paid_club_index * 581;
                format_text(text_buffer, prize_money_news_text_2, ((Club *)(stage_club_offset + (s32)clubs))->short_name_gender, ((Club *)(stage_club_offset + (s32)clubs))->short_name_gender, stage_title_gender, stage_title_gender, &clubs->short_name[stage_club_offset], frame.money_text, frame.stage_title);
                comp_text->set_text(text_buffer);
                comp_text->add_replacement(&clubs->short_name[stage_club_offset], 2005, (s32)clubs + stage_club_offset);
                comp_text->add_replacement(frame.stage_title, 2000, (s32)this->competition);
                return;
            }
            if (message_variant == 1) {
                format_text(text_buffer, prize_money_news_text_3, clubs[paid_club_index].short_name_gender, clubs[paid_club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[paid_club_index].short_name, frame.money_text, this->competition->name);
            } else if (message_variant == 2) {
                format_text(text_buffer, prize_money_news_text_4, clubs[paid_club_index].short_name_gender, clubs[paid_club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[paid_club_index].short_name, frame.money_text, this->competition->name);
            } else {
                if (other_club_index > -1) {
                    competition_3 = this->competition;
                    s32 other_club_scaled = other_club_index * 9;
                    if (other_club_flag != 0) {
                        format_text(text_buffer, prize_money_news_text_5, clubs[paid_club_index].short_name_gender, clubs[paid_club_index].short_name_gender, *(s8 *)(other_club_index * 5 + other_club_scaled * 64 + (s32)clubs + 82), *(s8 *)(other_club_index * 5 + other_club_scaled * 64 + (s32)clubs + 82), competition_3->name_gender, competition_3->name_gender, clubs[paid_club_index].short_name, frame.money_text, &clubs->short_name[other_club_index * 5 + other_club_scaled * 64], competition_3->name);
                    } else {
                        format_text(text_buffer, prize_money_news_text_6, clubs[paid_club_index].short_name_gender, clubs[paid_club_index].short_name_gender, *(s8 *)(other_club_index * 5 + other_club_scaled * 64 + (s32)clubs + 82), *(s8 *)(other_club_index * 5 + other_club_scaled * 64 + (s32)clubs + 82), competition_3->name_gender, competition_3->name_gender, clubs[paid_club_index].short_name, frame.money_text, &clubs->short_name[other_club_index * 5 + other_club_scaled * 64], competition_3->name);
                    }
                    s32 other_club_offset = other_club_index * 581;
                    s32 paid_club_offset = paid_club_index * 581;
                    comp_text->set_text(text_buffer);
                    comp_text->add_replacement(&clubs->short_name[paid_club_offset], 2005, paid_club_offset + (s32)clubs);
                    comp_text->add_replacement(&clubs->short_name[other_club_offset], 2005, other_club_offset + (s32)clubs);
                    comp_text->add_replacement(this->competition->name, 2000, (s32)this->competition);
                }
                return;
            }
            s32 plain_club_offset = paid_club_index * 581;
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(&clubs->short_name[plain_club_offset], 2005, plain_club_offset + (s32)clubs);
        }
        comp_text->add_replacement(this->competition->name, 2000, (s32)this->competition);
    } else {
        s32 v3 = news->get_value(1);
        s32 club_index = news->get_value(2);
        Money o_frame_0(v3);
        format_money_amount(frame.money_text, 30, ((Cash *)(u8 *)&o_frame_0)->get_converted_amount(6), 6);
        s32 club_offset = club_index * 581;
        format_text(text_buffer, prize_money_news_text_7, ((Club *)(club_offset + (s32)clubs))->short_name_gender, ((Club *)(club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[club_offset], frame.money_text);
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
    }
}

// fn_0048ea40 exact
struct cm_frame_0048ea40 {
    u8 scratch[224];
    void *prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 does_club_have_human_manager(s32);  // fn_007875e0
};

Club *League::send_club_payment_news(u32 *club, Club *amount)
{
    League *league = this;
    Club *eax;
    League *self = league;
    news_manager;
    eax = (Club *)((T *)news_manager)->does_club_have_human_manager((s32)club);
    if (eax != 0) {
        Message message(0x1f, 0);
        eax = (Club *)*club;
        ((NewsObject *)&message)->set_value(0, (s32)eax);
        NewsObject *p = (NewsObject *)self->competition;
        u32 v = (u32)p->news_items;
        ((NewsObject *)&message)->set_value(1, v);
        eax = amount;
        ((NewsObject *)&message)->set_value(2, (s32)eax);
        v = (u32)(s32)self->year;
        ((NewsObject *)&message)->set_value(3, v);
        p = news_manager;
        eax = p->send_to_club((char *)&message, (Club *)club);
    }
    return eax;
}

// fn_0048eb00 plays alone
#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 money_news_text_given[];  // g_0099bcd4
extern "C" u8 money_news_text_television_rights[];  // g_0099bd1c
extern "C" u8 clubs[];
extern "C" u8 text_buffer[];
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void format_club_season(s32, s32, s32, s32);  // fn_00669630
void format_text(s32, s32, ...);  // fn_0066f4e0
struct T {
    s64 get_converted_amount(s32);  // fn_0043f460
    s32 format_competition_money_news(Money, Money, u32);  // fn_0048eb00
    void set_text(s32);  // fn_004ae660
    s32 add_replacement(s32, s32, s32);  // fn_004ae8a0
    s32 get_value(s8);  // fn_00785830
};
#pragma pack(1)

s32 T::format_competition_money_news(Money news, Money text_request, u32 value)  // fn_0048eb00
{
    struct Frame {
        char text_0[20];
        char text_14[32];
        u8 unused_34[12];
    } locals;
    s32 self = (s32)this;
    u8 frame[4];


    if (*(s32 *)(u32 *)&text_request != 0) {
        s32 news_item = *(s32 *)(u32 *)&news;
        s32 club_index = ((T *)news_item)->get_value(0);
        s32 fee_amount = ((T *)news_item)->get_value(2);
        s16 season_year = ((T *)news_item)->get_value(3);
        *(s32 *)(u32 *)&news = fee_amount;
        format_money_amount((u32)locals.text_14, 30, ((T *)(u32)(u32 *)&news)->get_converted_amount(6), 6);
        s32 club_offset = club_index * 581;
        format_club_season(season_year, club_offset + *(s32 *)clubs, (u32)locals.text_0, 20);
        format_text((u32)text_buffer, (u32)money_news_text_television_rights, *(s8 *)(club_offset + *(s32 *)clubs + 82), *(s8 *)(club_offset + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), club_offset + *(s32 *)clubs + 56, (u32)locals.text_14, *(s32 *)(self + 4) + 56, (u32)locals.text_0);
        s32 output_text = *(s32 *)((u8 *)(u32 *)&text_request + 4);
        ((T *)output_text)->set_text((u32)text_buffer);
        ((T *)output_text)->add_replacement(club_offset + *(s32 *)clubs + 56, 2005, club_offset + *(s32 *)clubs);
        return ((T *)output_text)->add_replacement(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
    }
    s32 short_news_item = *(s32 *)(u32 *)&news;
    s32 only_club_index = ((T *)short_news_item)->get_value(0);
    *(s32 *)(u32 *)&text_request = ((T *)short_news_item)->get_value(2);
    format_money_amount((u32)locals.text_14, 30, ((T *)(u32)(u32 *)&text_request)->get_converted_amount(6), 6);
    s32 only_club_offset = only_club_index * 581;
    format_text((u32)text_buffer, (u32)money_news_text_given, *(s8 *)(only_club_offset + *(s32 *)clubs + 82), *(s8 *)(only_club_offset + *(s32 *)clubs + 82), only_club_offset + *(s32 *)clubs + 56, (u32)locals.text_14);
    s32 only_output_text = *(s32 *)((u8 *)(u32 *)&text_request + 4);
    ((T *)only_output_text)->set_text((u32)text_buffer);
    return ((T *)only_output_text)->add_replacement(only_club_offset + *(s32 *)clubs + 56, 2005, only_club_offset + *(s32 *)clubs);
}

// fn_0048ece0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

void Comp::send_promotion_news(Competition *first, Club *second, u32 third, s8 fourth)
{
    Comp *self = this;
    char work__1e0[256];
    char work__e0[256];
    Club *required;
    Competition *pointer;
    Competition *optional;
    NewsObject *receiver;
    u32 result;
    required = second;
    if (required == 0) {
        split_path(comp_source, 0, 0, (char *)&work__1e0, (char *)&work__e0);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__1e0, (u8 *)&work__e0, 0x897u);
        result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        result;
        return;
    }
    Message o_work(35, 0);
    pointer = self->competition;
    u32 competitor_id = pointer->id;
    ((NewsObject *)&o_work)->set_value(0, competitor_id);
    competitor_id = required->id;
    ((NewsObject *)&o_work)->set_value(1, competitor_id);
    pointer = (Competition *)third;
    competitor_id = pointer != 0 ? (u32)pointer->id : 0xffffffffu;
    ((NewsObject *)&o_work)->set_value(2, competitor_id);
    optional = first;
    competitor_id = optional != 0 ? (u32)optional->id : 0xffffffffu;
    ((NewsObject *)&o_work)->set_value(3, competitor_id);
    competitor_id = (u32)(s32)fourth;
    ((NewsObject *)&o_work)->set_value(4, competitor_id);
    pointer = self->competition;
    receiver = news_manager;
    result = receiver->send_to_division((char *)&o_work, pointer);
    if (optional != 0) {
        receiver = news_manager;
        result = receiver->send_to_division((char *)&o_work, optional);
    }
    result;
}

// fn_0048ee40 exact
void Comp::format_promotion_news(NewsObject *news, s32 competition_side, CompText *text_out)
{
    s8 kind = news->get_value(4);
    if (competition_side != 0) {
        if (kind == 1) {
            s32 club_id = news->get_value(1);
            s32 second_club_id = news->get_value(2);
            s32 competition_index = news->get_value(3);
            format_text(text_buffer, promotion_news_text_1, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[second_club_id].short_name_gender, clubs[second_club_id].short_name_gender, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, clubs[club_id].short_name, this->competition->name, clubs[second_club_id].short_name, competitions[competition_index].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
            text_out->add_replacement(clubs[second_club_id].short_name, 2005, (s32)&clubs[second_club_id]);
            text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
            text_out->add_replacement(competitions[competition_index].short_name, 2000, (s32)&competitions[second_club_id]);
            return;
        }
        if (kind == 2) {
            s32 club_index = news->get_value(1);
            format_text(text_buffer, promotion_news_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
            return;
        }
    } else {
        if (kind == 1) {
            s32 club_index_2 = news->get_value(1);
            format_text(text_buffer, promotion_news_text_3, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index_2].short_name, this->competition->short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index_2].short_name, 2005, (s32)&clubs[club_index_2]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
        if (kind == 2) {
            s32 club_index_3 = news->get_value(1);
            format_text(text_buffer, promotion_news_text_4, clubs[club_index_3].short_name_gender, clubs[club_index_3].short_name_gender, clubs[club_index_3].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index_3].short_name, 2005, (s32)&clubs[club_index_3]);
        }
    }
}

// fn_0048f150 plays
struct T {
    s32 is_minor_competition(s32);  // fn_007e6f20
};

u32 Comp2::is_club_still_competing(Club *club)
{
    s8 *pointer;
    KnockoutStage *stage;
    char *club_record;
    CompStats *comp_stats;
    Friendly *friendly;
    RecordUtils *reserve_fixture_manager_2;
    reserve_fixture_manager_2 = reserve_fixture_manager;
    if (reserve_fixture_manager_2 != 0 && ((T *)reserve_fixture_manager_2)->is_minor_competition((s32)this->field_4) == 0) {
        friendly = friendly_manager;
        if (friendly != 0 && friendly->is_any_friendly_competition(this->field_4) == 0) {
            if (this->field_44 == -1) {
                comp_stats = this->field_8;
                if (comp_stats != 0) {
                    club_record = comp_stats->find_club_record(club);
                    if (club_record != 0) {
                        s8 cup_place = club_record[116];
                        if (cup_place == club_record[117] && cup_place != 0) {
                            return 0;
                        }
                    }
                }
                s8 stage_index = this->field_30;
                s8 no_stage_index = -1;
                if (stage_index >= -1) {
                    while (1) {
                        if (stage_index != no_stage_index) {
                            stage = (KnockoutStage *)((s32 *)this->field_c)[stage_index];
                        } else {
                            stage = (KnockoutStage *)this;
                        }
                        s8 stage_type = stage->stage_kind;
                        if (stage_type == 1) {
                            for (s16 i = 0; i < stage->team_count; i++) {
                                if (stage->entrants != 0 && *(s32 *)(stage->entrants + i * 6) == (s32)club) {
                                    return 1;
                                }
                            }
                        } else if (stage_type == 2) {
                            s16 team_total = stage->team_count;
                            s16 team_index = 0;
                            if (team_total > 0) {
                                Row59_446 *team_rows = stage->stage_teams;
                                s8 stage_index_2 = stage_index;
                                do {
                                    if (team_rows != 0) {
                                        if (team_rows[team_index].club != club) {
                                            stage_index_2 = stage_index;
                                        } else {
                                            pointer = (s8 *)&stage->stage_teams[team_index];
                                            s8 stage_kind_2 = pointer[55];
                                            if (stage_kind_2 != -2 && stage_kind_2 != 7 && stage_kind_2 != 6 && stage_kind_2 != 5) {
                                                return pointer[57] != pointer[58];
                                            }
                                            return 0;
                                        }
                                    }
                                    team_index++;
                                } while (team_index < team_total);
                                stage_index = stage_index_2;
                            }
                        }
                        stage_index--;
                        no_stage_index = -1;
                        if (stage_index < -1) {
                            return 1;
                        }
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}

// fn_0048f2d0 exact alone
#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 competition_objects[];
#pragma pack(push, 1)
struct Man { u8 p[77]; u16 w; };
struct T {
    u8 p0[73]; u8 a : 4, ax : 4; u8 b : 4, bx : 4;
    void set_substitute_limits(Man *);  // fn_0048f2d0
};
#pragma pack(pop)
struct V7c_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void call(s32);
};

void T::set_substitute_limits(Man *m)  // fn_0048f2d0
{
    s32 self = (s32)this;
    if (*(s8 *)(self + 68) != -1) {
        s32 value = *(s32 *)competition_objects;
        if (value != 0) {
            s32 value_2 = *(s32 *)(value + *(s32 *)*(s32 *)(self + 4) * 4);
            if (value_2 != 0) {
                ((V7c_0 *)value_2)->call((s32)m);
                return;
            }
        }
    }
    m->w = (s8)a | m->w & 0xfff0;
    m->w = (s8)b * 16 | m->w & 0xff0f;
}

// fn_0048f340 exact alone
#include "match.h"
struct Date { s16 day, year; s32 leap; Date(); Date(s16 d, s16 y); };
struct DateD : Date {
    DateD() : Date() {}
    DateD copy_date(const Date &o);  // fn_00417c10
    ~DateD() {}
};
void before() {}

extern "C" void free_memory(s32);  // fn_009452ca
struct T {
    u32 get_first_match_date(s32);  // fn_0048f340
};
struct V3c_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual s32 call(s32, s32, s32, s32);
};

u32 T::get_first_match_date(s32 out)
{
    s32 self = (s32)this;
    s16 schedule_id;
    s16 round_count;
    s32 league_flag;
    *&league_flag = 0;
    DateD date_d;
    s32 rounds = ((V3c_0 *)self)->call(-1, (u32)&round_count, (u32)&schedule_id, (u32)&league_flag);
    if (rounds != 0) {
        if (*&league_flag != 0) {
            ;
            ;
            date_d.copy_date(Date(*(s16 *)rounds, (s16)(*(s16 *)(rounds + 2) + *(s16 *)(self + 64))));
        } else {
            ;
            ;
            date_d.copy_date(Date(*(s16 *)(rounds + 3), (s16)(*(s8 *)(rounds + 5) + *(s16 *)(self + 64))));
        }
        free_memory(rounds);
    }
    *(Date *)out = date_d;
    return out;
}

// fn_0048f410 exact
s32 compare_by_score_descending(s32 first, s32 second)
{
    if (*(float *)(first + 4) > *(float *)(second + 4)) {
        return -1;
    }
    if (*(float *)(first + 4) < *(float *)(second + 4)) {
        return 1;
    }
    return *(s32 *)first - *(s32 *)second;
}

// fn_0048f450 exact
s32 compare_by_sort_column(s32 first, s32 second)
{
    s8 column = sort_column_2;
    if (column >= 0 && column <= 3) {
        s32 column_offset = column * 3;
        s16 first_value = *(s16 *)(column_offset + first + 10);
        s16 second_value = *(s16 *)(column_offset + second + 10);
        if (first_value > second_value) {
            return -1;
        }
        if (first_value < second_value) {
            return 1;
        }
        return *(s32 *)first - *(s32 *)second;
    }
    return 0;
}

// fn_0048f4a0 exact
void open_competition_screen(Competition *competition, s32 stage_index, s32 round_index, s32 keep_settings)
{
    s32 values[60];
    s32 *count;
    if (keep_settings != 0) {
        s32 count_2 = 0;
        count = values;
        for (s32 left = 60; left != 0; left--) {
            *count = screens.get_page_value(count_2);
            count_2++;
            count++;
        }
    }
    s32 comp = ((s32 *)competition_objects)[competition->id];
    if (screens.open_page((u32)draw_competition_screen, (char *)(u32)click_competition_screen, 0, (char *)(u32)close_competition_screen, 0) != 0) {
        screens.set_page_value(0, comp, 0);
        screens.set_page_value(1, 1, 0);
        screens.set_page_value(2, stage_index, 0);
        screens.set_page_value(3, round_index, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, 0, 0);
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 0, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, 0, 0);
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 0, 0);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        screens.set_page_value(27, 0, 0);
        screens.set_page_value(28, 0, 0);
        screens.set_page_value(29, 0, 0);
        screens.set_page_value(35, 3, 0);
        screens.set_page_value(36, 0, 0);
        screens.set_page_value(37, 0, 0);
        screens.set_page_value(38, 0, 0);
        screens.set_page_value(39, 0, 0);
        screens.set_page_value(30, 17, 0);
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(32, 0, 0);
        screens.set_page_value(33, 0, 0);
        screens.set_page_value(34, 0, 0);
        screens.set_page_value(40, 0, 0);
        screens.set_page_value(41, 0, 0);
        screens.set_page_value(42, -1, 0);
        screens.set_page_value(43, 0, 0);
        if (keep_settings != 0) {
            screens.set_page_value(1, values[1], 0);
            screens.set_page_value(30, values[30], 0);
            screens.set_page_value(35, values[35], 0);
        }
        screens.set_page_value(44, 0, 0);
        screens.set_page_value(45, 1, 0);
        screens.set_page_value(46, 0, 0);
        screens.set_page_value(47, 0, 0);
        screens.set_page_value(48, 0, 0);
        screens.set_page_value(49, 0, 0);
        screens.set_page_value(50, -1, 0);
        screens.set_page_value(51, 0, 0);
        screens.set_page_value(52, 0, 0);
        screens.set_page_value(53, 0, 0);
        screens.set_page_value(54, -1, 0);
    }
}
