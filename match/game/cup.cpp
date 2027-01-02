// cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00518620 exact
extern "C" s32 *memset(s32 *, s32, u32);

void Cup::reset_round_slots(s32 value, s32 slots)
{
    memset((s32 *)slots, -1, 42);
    *(s8 *)slots = 4;
}

// fn_00518640 exact
Comp *Comp::construct_cup()
{
    Comp *self = this;
    self->init_competition();
    self->field_0 = construct_cup_text_1;
    self->current_round = 0;
    self->round_count = 0;
    self->stage_kind = 1;
    return self;
}

// fn_00518670 exact
Cup2 *Cup2::delete_this(u32 flags)
{
    Cup2 *self = this;
    self->destruct_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00518690 exact
void Cup2::destruct_cup()
{
    void *self_arg = (void *)this;
    *(u32 *)self_arg = (u32)construct_cup_text_1;
    ((FraFirst *)self_arg)->free_competition_buffers();
}

// fn_005186a0 exact
s32 Cup::get_round_schedule(s32 stage, s32 out_round_count, s32 out_start, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    REPORT_ERROR(cup_source, 84);
    return 0;
}

// fn_00518710 exact
s32 set_up_rules()
{
    char unused[256];
    char unused_2[256];
    REPORT_ERROR(cup_source, 96);
    return -1;
}

// fn_00518780 exact
void Cup::start_new_season()
{
    *(s8 *)&this->table_entries = 0;
}

// fn_00518790 plays
namespace here {
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void format_text(s32, s32, ...);  // fn_0066f4e0
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
}

struct T {
    u32 map_fixture_tree();  // fn_00518790
};

u32 T::map_fixture_tree()
{
    char unused[512];
    Cup *self = (Cup *)((s32)this);


    s32 count;
    s32 final_numbered_round;
    s16 total_rounds;
    s8 running_position;
    s32 position_offset;
    s32 prior_offset;
    s32 rounds_left;
    s32 last_numbered_round;
    s8 position_base;
    s32 numbered_offset;
    s32 earlier_offset;
    s16 drawn_round_count;
    s16 all_round_count;
    s32 fill_round;
    s32 ties_round;
    s32 fill_round_offset;
    s32 new_entrant_number;
    s16 new_entrant_index;
    s32 store_tie_offset;
    s16 fill_tie;
    s16 first_fill_tie;
    s32 store_tie_base;
    s32 no_tie_index;
    s16 home_index;
    s32 filled_tie;
    s32 half_fill_offset;
    s32 away_club_stadium;
    s32 away_entrant_club;
    s16 away_index;
    CupRound *fill_round_record;
    s32 fill_offset_copy;
    s32 fill_table_base;
    s32 fill_tie_record;
    s32 fill_tie_base;
    s32 fill_tie_offset;
    s32 draw_round;
    s32 shuffled_order;
    CupRound *draw_round_record;
    s32 draw_round_offset;
    s32 source_index;
    s8 source_tie;
    s32 later_away_source_offset;
    s16 later_tie_cursor;
    s16 later_first_tie;
    s32 later_away_offset;
    s32 later_round_tie_base;
    s32 later_home_source_offset;
    s32 later_home_offset;
    s32 later_tie;
    s32 later_tie_index;
    s32 home_source_offset;
    s16 target_tie;
    s16 first_target_tie;
    s32 home_target_offset;
    s32 away_source_offset;
    s32 away_target_offset;
    s32 away_side_target;
    s32 round_ties_address;
    s32 half_tie_offset;
    s32 draw_round_address;
    s32 next_tie;
    s32 next_round_tie_base;
    s32 next_tie_offset;
    CupTie *candidate_tie;
    s32 order_limit;
    s32 swap_count;
    s8 swapped_entry;
    s32 first_swap_position;
    s32 second_swap_position;
    s32 round_table_base;
    s32 j;
    s16 order_size;
    s32 clear_round;
    s32 tie;
    s32 team;
    s32 entrant_offset;
    s32 tie_round;
    s16 tie_count;
    s32 tie_round_offset;
    s32 round_tie_array;
    s16 swapped_tie;
    round_tie_array = allocate(self->round_count * 4);
    *(s32 *)((s32)self + 173) = round_tie_array;
    if (round_tie_array == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type));
            here::print_to_text((u32)message_text, (u32)error_format_2, (s32)version_text(), file_name, file_type, 139, (u32)map_fixture_tree_text_1);
            here::format_text((u32)message_title, (u32)error_title_2);
            here::format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            here::show_message((u32)message_title, (u32)message_body, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    tie_round = 0;
    if (self->round_count > 0) {
        tie_round_offset = 0;
        while (1) {
            tie_count = ((CupRound *)((s32)self->round_table + tie_round_offset))->tie_count;
            if (tie_count < 1) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_1), (char *)((s32)file_type_2));
                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 149);
                    here::show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)&left_button_down = 0;
                }
                return -1;
            }
            *(s32 *)((s32)self->round_ties + tie_round * 4) = allocate(tie_count * 53);
            if (*(s32 *)((s32)self->round_ties + tie_round * 4) == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_3), (char *)((s32)file_type_4));
                    here::print_to_text((u32)message_text, (u32)error_format_2, (s32)version_text(), file_name_3, file_type_4, 158, (u32)map_fixture_tree_text_2);
                    here::format_text((u32)message_title, (u32)error_title_2);
                    here::format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    here::show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)&left_button_down = 0;
                }
                here::shut_down_game();
                do_nothing_at_all();
                here::exit_program(-1);
            } else {
                tie_round++;
                tie_round_offset += 104;
                if (tie_round >= self->round_count) {
                    break;
                }
            }
        }
    }
    if ((s32)self->entrants != 0) {
        entrant_offset = 0;
        for (team = 0; team < self->team_count; team++) {
            *(s8 *)(entrant_offset + (s32)self->entrants + 5) = 0;
            entrant_offset += 6;
        }
    }
    self->current_round = 0;
    self->drawn_rounds = 0;
    if (self->is_active != 0) {
        no_tie_index = -1;
        for (clear_round = 0; clear_round < self->round_count; clear_round++) {
            tie = 0;
            if (((CupRound *)((s32)self->round_table + clear_round * 104))->tie_count > 0) {
                do {
                    *(s16 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53) = -1;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 2) = -1;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 6) = -1;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 8) = 0;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 10) = -1;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 12) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 50) = 0;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 14) = -1;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 16) = -1;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 18) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 52) = 0;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 20) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 21) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 28) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 29) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 22) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 23) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 24) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 25) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 26) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 27) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 30) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 31) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 38) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 39) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 32) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 + 33) = -1;
                    tie++;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 19) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 18) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 17) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 16) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 13) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 12) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 5) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 4) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 11) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 10) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 9) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 8) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 7) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 6) = -1;
                    *(s8 *)(*(s32 *)((s32)self->round_ties + clear_round * 4) + tie * 53 - 2) = 0;
                } while (tie < ((CupRound *)((s32)self->round_table + clear_round * 104))->tie_count);
            }
        }
        all_round_count = self->round_count;
        drawn_round_count = all_round_count - 1;
        if (*(s16 *)((s32)self->round_table + all_round_count * 104 - 97) != 140) {
            drawn_round_count = all_round_count;
        }
        draw_round = 0;
        if (drawn_round_count - 1 > 0) {
            do {
                draw_round_offset = draw_round * 104;
                order_size = ((CupRound *)((s32)self->round_table + draw_round_offset))->tie_count;
                if (order_size != 0) {
                    shuffled_order = allocate(order_size);
                } else {
                    shuffled_order = 0;
                }
                for (j = 0; j < ((CupRound *)((s32)self->round_table + draw_round_offset))->tie_count; j++) {
                    *(s8 *)(shuffled_order + j) = j;
                }
                round_table_base = (s32)self->round_table;
                order_limit = ((CupRound *)(round_table_base + draw_round_offset))->tie_count;
                if (*(s16 *)(round_table_base + draw_round_offset + 130) < order_limit / 2) {
                    swap_count = 0;
                    if (order_limit > 0) {
                        do {
                            first_swap_position = random_below(order_limit);
                            second_swap_position = random_below(((CupRound *)((s32)self->round_table + draw_round_offset))->tie_count);
                            swapped_entry = *(s8 *)(first_swap_position + shuffled_order);
                            *(s8 *)(first_swap_position + shuffled_order) = *(s8 *)(second_swap_position + shuffled_order);
                            *(s8 *)(second_swap_position + shuffled_order) = swapped_entry;
                            order_limit = ((CupRound *)((s32)self->round_table + draw_round_offset))->tie_count;
                            swap_count++;
                        } while (swap_count < order_limit);
                    }
                }
                draw_round_record = (CupRound *)((s32)self->round_table + draw_round_offset);
                source_index = 0;
                if (draw_round_record->tie_count > 0) {
                    do {
                        source_tie = *(s8 *)(source_index + shuffled_order);
                        if ((s16)(*(s16 *)((s32)draw_round_record + 117) & 512) != 0) {
                            target_tie = source_tie / 2;
                        } else {
                            first_target_tie = random_below(*(s16 *)((s32)draw_round_record + 130));
                            draw_round_address = draw_round_offset + (s32)self->round_table;
                            target_tie = first_target_tie;
                            if ((s16)(*(s16 *)(draw_round_address + 117) & 1024) == 0) {
                                goto go_on;
                            }
                            next_round_tie_base = *(s32 *)((s32)self->round_ties + draw_round * 4 + 4);
                            target_tie = first_target_tie;
                            while (1) {
                                next_tie_offset = target_tie * 53;
                                next_tie = next_tie_offset + next_round_tie_base;
                                if (*(s16 *)(next_tie_offset + next_round_tie_base + 10) == -1 && *(s16 *)(next_tie + 12) == -1) {
                                    break;
                                }
                                target_tie++;
                                if (target_tie >= *(s16 *)(draw_round_address + 130)) {
                                    target_tie = 0;
                                }
                                if (target_tie == first_target_tie) {
                                    goto go_on;
                                }
                            }
                        }
                        first_target_tie = target_tie;
                    go_on:;
                        while (1) {
                            round_ties_address = (s32)self + 173;
                            half_tie_offset = target_tie * 27;
                            if (random_below(2) != 0) {
                                candidate_tie = (CupTie *)(half_tie_offset * 2 + *(s32 *)(*(s32 *)round_ties_address + draw_round * 4 + 4) - target_tie);
                                if (candidate_tie->home_source_tie != -1) {
                                    if (candidate_tie->field_c == -1) {
                                        break;
                                    }
                                } else {
                                    goto otherwise;
                                }
                            } else {
                                away_side_target = half_tie_offset * 2 + *(s32 *)(*(s32 *)round_ties_address + draw_round * 4 + 4) - target_tie;
                                if (*(s16 *)(away_side_target + 12) != -1) {
                                    if (*(s16 *)(away_side_target + 10) == -1) {
                                        goto otherwise;
                                    }
                                } else {
                                    break;
                                }
                            }
                            if (target_tie < *(s16 *)(draw_round_offset + (s32)self->round_table + 130) - 1) {
                                target_tie++;
                            } else {
                                target_tie = 0;
                            }
                            if (first_target_tie == target_tie) {
                                if (draw_round >= drawn_round_count - 2) {
                                    {
                                        u8 file_name_5[256];
                                        u8 file_type_6[256];
                                        split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_5), (char *)((s32)file_type_6));
                                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_5, file_type_6, 373);
                                        here::show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)&left_button_down = 0;
                                    }
                                    here::shut_down_game();
                                    do_nothing_at_all();
                                    here::exit_program(-1);
                                } else {
                                    later_first_tie = random_below(*(s16 *)(draw_round_offset + (s32)self->round_table + 234));
                                    later_tie_index = later_first_tie;
                                    later_round_tie_base = *(s32 *)((s32)self->round_ties + draw_round * 4 + 8);
                                    later_tie = later_tie_index * 53 + later_round_tie_base;
                                    later_tie_cursor = later_first_tie;
                                    if (*(s16 *)(later_tie + 10) != -1) {
                                        while (1) {
                                            if (*(s16 *)(later_tie + 12) != -1) {
                                                if (later_tie_index < *(s16 *)(draw_round_offset + (s32)self->round_table + 234) - 1) {
                                                    later_tie_cursor++;
                                                } else {
                                                    later_tie_cursor = 0;
                                                }
                                                if (later_tie_cursor == later_first_tie) {
                                                    {
                                                        u8 file_name_7[256];
                                                        u8 file_type_8[256];
                                                        split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_7), (char *)((s32)file_type_8));
                                                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_7, file_type_8, 416);
                                                        here::show_message((u32)error_title, (u32)message_text, 0);
                                                        *(s32 *)&left_button_down = 0;
                                                    }
                                                    here::shut_down_game();
                                                    do_nothing_at_all();
                                                    here::exit_program(-1);
                                                } else {
                                                    later_tie_index = later_tie_cursor;
                                                    later_tie = later_tie_index * 53 + later_round_tie_base;
                                                    if (*(s16 *)(later_tie + 10) == -1) {
                                                        break;
                                                    }
                                                }
                                            } else {
                                                later_away_offset = later_tie_cursor * 53;
                                                *(s16 *)(later_round_tie_base + later_away_offset + 12) = source_tie;
                                                *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 8) + later_away_offset + 16) = draw_round;
                                                later_away_source_offset = source_tie * 53;
                                                *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + later_away_source_offset + 6) = later_tie_cursor;
                                                *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + later_away_source_offset + 8) = 0;
                                                goto go_on_2;
                                            }
                                        }
                                        later_first_tie = later_tie_cursor;
                                    }
                                    later_home_offset = later_first_tie * 53;
                                    *(s16 *)(later_round_tie_base + later_home_offset + 10) = source_tie;
                                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 8) + later_home_offset + 14) = draw_round;
                                    later_home_source_offset = source_tie * 53;
                                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + later_home_source_offset + 6) = later_first_tie;
                                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + later_home_source_offset + 8) = 1;
                                go_on_2:;
                                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + source_tie * 2 + source_tie * 4 + source_tie * 16 + source_tie * 32 - source_tie + 18) = draw_round + 2;
                                    goto go_on_4;
                                }
                            }
                        }
                        away_target_offset = target_tie * 53;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 4) + away_target_offset + 12) = source_tie;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 4) + away_target_offset + 16) = draw_round;
                        away_source_offset = source_tie * 53;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + away_source_offset + 6) = target_tie;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + away_source_offset + 8) = 0;
                        goto go_on_3;
                    otherwise:;
                        home_target_offset = target_tie * 53;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 4) + home_target_offset + 10) = source_tie;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 4) + home_target_offset + 14) = draw_round;
                        home_source_offset = source_tie * 53;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + home_source_offset + 6) = target_tie;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + home_source_offset + 8) = 1;
                    go_on_3:;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + source_tie * 2 + source_tie * 4 + source_tie * 16 + source_tie * 32 - source_tie + 18) = draw_round + 1;
                    go_on_4:;
                        draw_round_record = (CupRound *)((s32)self->round_table + draw_round_offset);
                        source_index++;
                    } while (source_index < draw_round_record->tie_count);
                }
                if (shuffled_order != 0) {
                    free_memory(shuffled_order);
                }
                draw_round++;
            } while (draw_round < drawn_round_count - 1);
            no_tie_index = -1;
        }
        first_fill_tie = no_tie_index;
        if (self->round_table->tie_count == 0) {
            *(s8 *)((s32)self + 177) = 1;
            return 1;
        }
        fill_round_offset = 0;
        for (fill_round = 0; fill_round < drawn_round_count; fill_round = fill_round + 1, fill_round_offset = fill_round_offset + 104) {
            new_entrant_number = 0;
            ties_round = fill_round;
            fill_offset_copy = fill_round_offset;
            if (*(s16 *)((s32)self->round_table + fill_round_offset + 28) > 0) {
                do {
                    if ((s16)(*(s16 *)((s32)self->round_table + fill_offset_copy + 13) & 512) != 0) {
                        fill_tie = 0;
                        if (((CupRound *)((s32)self->round_table + fill_offset_copy))->tie_count <= 0) {
                            {
                                u8 file_name_9[256];
                                u8 file_type_10[256];
                                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_9), (char *)((s32)file_type_10));
                                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_9, file_type_10, 450);
                                here::show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)&left_button_down = 0;
                            }
                            return -1;
                        }
                    } else {
                        fill_tie = random_below(((CupRound *)((s32)self->round_table + fill_offset_copy))->tie_count);
                        fill_table_base = (s32)self->round_table;
                        fill_round_record = (CupRound *)(fill_table_base + fill_offset_copy);
                        first_fill_tie = fill_tie;
                        if ((s16)(*(s16 *)(fill_table_base + fill_offset_copy + 13) & 1024) != 0) {
                            fill_tie_base = *(s32 *)((s32)self->round_ties + ties_round * 4);
                            first_fill_tie = fill_tie;
                            while (1) {
                                fill_tie_offset = first_fill_tie * 53;
                                fill_tie_record = fill_tie_offset + fill_tie_base;
                                if (*(s16 *)(fill_tie_offset + fill_tie_base) == -1 && *(s16 *)(fill_tie_record + 2) == -1) {
                                    break;
                                }
                                first_fill_tie++;
                                if (first_fill_tie >= fill_round_record->tie_count) {
                                    first_fill_tie = 0;
                                }
                                if (first_fill_tie == fill_tie) {
                                    swapped_tie = fill_tie;
                                    fill_tie = first_fill_tie;
                                    first_fill_tie = swapped_tie;
                                    goto go_on_5;
                                }
                            }
                            fill_tie = first_fill_tie;
                        }
                    }
                go_on_5:;
                    while (1) {
                        half_fill_offset = fill_tie * 27;
                        if (random_below(2) != 0) {
                            filled_tie = *(s32 *)((s32)self->round_ties + ties_round * 4) + half_fill_offset * 2 - fill_tie;
                            home_index = *(s16 *)filled_tie;
                            if (home_index == -1 && *(s16 *)(filled_tie + 10) == home_index) {
                                break;
                            }
                            if (*(s16 *)(filled_tie + 2) == -1) {
                                if (*(s16 *)(filled_tie + 12) == -1) {
                                    *(s16 *)(*(s32 *)((s32)self->round_ties + ties_round * 4) + fill_tie * 53 + 2) = *(s16 *)((s32)self->round_table + fill_round_offset + 30) + new_entrant_number;
                                    goto go_on_8;
                                }
                            }
                        } else {
                            filled_tie = *(s32 *)((s32)self->round_ties + ties_round * 4) + half_fill_offset * 2 - fill_tie;
                            if (*(s16 *)(filled_tie + 2) == -1 && *(s16 *)(filled_tie + 12) == -1) {
                                *(s16 *)(*(s32 *)((s32)self->round_ties + ties_round * 4) + fill_tie * 53 + 2) = *(s16 *)((s32)self->round_table + fill_round_offset + 30) + new_entrant_number;
                                goto go_on_8;
                            }
                            home_index = *(s16 *)filled_tie;
                            if (home_index == -1 && *(s16 *)(filled_tie + 10) == home_index) {
                                new_entrant_index = *(s16 *)((s32)self->round_table + fill_round_offset + 30) + new_entrant_number;
                                store_tie_base = *(s32 *)((s32)self->round_ties + ties_round * 4);
                                store_tie_offset = fill_tie * 53;
                                goto go_on_7;
                            }
                        }
                        if (self->neutral_stadium_id != -1 && home_index != -1) {
                            away_index = *(s16 *)(filled_tie + 2);
                            if (away_index != -1) {
                                away_entrant_club = *(s32 *)((s32)self->entrants + away_index * 6);
                                if (away_entrant_club != 0) {
                                    away_club_stadium = *(s32 *)(away_entrant_club + 105);
                                    if (away_club_stadium != 0 && *(s32 *)away_club_stadium == self->neutral_stadium_id) {
                                        *(s16 *)filled_tie = *(s16 *)(filled_tie + 2);
                                        *(s16 *)(*(s32 *)((s32)self->round_ties + fill_round * 4) + fill_tie * 2 + fill_tie * 4 + fill_tie * 16 + fill_tie * 32 - fill_tie + 2) = home_index;
                                        ties_round = fill_round;
                                    }
                                }
                                ties_round = fill_round;
                            }
                        }
                        if (fill_tie < ((CupRound *)((s32)self->round_table + fill_round_offset))->tie_count - 1) {
                            fill_tie++;
                        } else {
                            fill_tie = 0;
                        }
                        if (first_fill_tie == fill_tie) {
                            {
                                u8 file_name_11[256];
                                u8 file_type_12[256];
                                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_11), (char *)((s32)file_type_12));
                                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_11, file_type_12, 546);
                                here::show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)&left_button_down = 0;
                            }
                            return -1;
                        }
                    }
                    new_entrant_index = *(s16 *)((s32)self->round_table + fill_round_offset + 30) + new_entrant_number;
                    store_tie_base = *(s32 *)((s32)self->round_ties + ties_round * 4);
                    store_tie_offset = fill_tie * 53;
                go_on_7:;
                    *(s16 *)(store_tie_base + store_tie_offset) = new_entrant_index;
                go_on_8:;
                    new_entrant_number++;
                    fill_offset_copy = fill_round_offset;
                } while (new_entrant_number < *(s16 *)((s32)self->round_table + fill_round_offset + 28));
                fill_round = ties_round;
            }
        }
        total_rounds = self->round_count;
        if (total_rounds > 0 && *(s16 *)((s32)self->round_table + total_rounds * 104 - 97) == 140) {
            last_numbered_round = (s16)(total_rounds - 3);
            position_base = 5;
            if (last_numbered_round >= 0) {
                numbered_offset = last_numbered_round * 104;
                rounds_left = last_numbered_round + 1;
                do {
                    *(s8 *)((s32)self->round_table + numbered_offset + 91) = position_base;
                    earlier_offset = numbered_offset - 104;
                    position_base += *(s8 *)((s32)self->round_table + numbered_offset + 26);
                    rounds_left--;
                    numbered_offset = earlier_offset;
                } while (rounds_left != 0);
            }
        } else {
            final_numbered_round = (s16)(total_rounds - 2);
            running_position = *(s8 *)((s32)self->round_table + total_rounds * 104 - 80) + 1;
            if (final_numbered_round >= 0) {
                position_offset = final_numbered_round * 104;
                count = final_numbered_round + 1;
                do {
                    *(s8 *)((s32)self->round_table + position_offset + 91) = running_position;
                    prior_offset = position_offset - 104;
                    running_position += *(s8 *)((s32)self->round_table + position_offset + 26);
                    count--;
                    position_offset = prior_offset;
                } while (count != 0);
            }
        }
    }
    return 1;
}

// fn_00519690 exact
SLOT(17, V44_0, s32, (s32, s32, s32, s32, s32, s32));

s32 Cup::send_cup_progress_news(Club *club, s32 outcome, s32 outcome_data, Fixture *match, s32 extra)
{
    s32 scope;
    s32 news_slot;
    s32 result;
    Continent *continent;
    Nation *nation;
    s16 round_name;
    s16 round_index_2;
    s32 prize;
    *(s8 *)&scope = -1;
    if (friendly_manager->is_any_friendly_competition(this->competition) != 0) {
        result = 0;
    } else {
        prize = ((V44_0 *)((s32 *)competition_objects)[this->competition->id])->call((s32)club, outcome, outcome_data, (u32)&scope, (s32)match, extra);
        if (prize == -1) {
            result = 0;
        } else {
            if (match == 0) {
                result = 0;
            } else {
                Message news(16, 0);
                ((NewsObject *)&news)->set_value(0, club->id);
                ((NewsObject *)&news)->set_value(1, this->competition->id);
                ((NewsObject *)&news)->set_value(2, (s8)outcome);
                ((NewsObject *)&news)->set_value(3, rate_match_result_for_club(club, match));
                ((NewsObject *)&news)->set_value(4, prize);
                *(s8 *)&news_slot = 5;
                write_match_to_news(match, (NewsObject *)&news, (u32)&news_slot);
                round_index_2 = match->round_index;
                if (round_index_2 < this->round_count - 1 && (round_name = this->round_table[round_index_2 + 1].round_name_id) != 140) {
                    ((NewsObject *)&news)->set_value(news_slot, round_name);
                } else {
                    ((NewsObject *)&news)->set_value(news_slot, -1);
                }
                if (*(s8 *)&scope != -1) {
                    nation = club->nation;
                    if (nation != 0) {
                        continent = nation->continent;
                    } else {
                        continent = 0;
                    }
                    news_manager->send_to_scope((char *)&news, club, this->competition, nation, continent, scope);
                } else {
                    if (((s8)outcome == 1 && match->round_name_id == 150) || ((s8)outcome == 3 && match->round_name_id == 140)) {
                        news_manager->send_to_competition((char *)&news, this->competition);
                    } else {
                        news_manager->send_to_club((char *)&news, club);
                    }
                }
                result = 1;
            }
        }
    }
    return result;
}

// fn_00519890 exact
struct T {
    void record_monthly_award(s32, s32, s16, s16, s8);  // fn_0086c000
};

u32 Cup::record_club_cup_outcome(Club *club, s8 outcome, u32 value, u32 value_2, Fixture *match, Row1573_418 *extra)
{
    Competition *competition;
    Continent *continent;
    Nation *nation;
    if (match->field_3a != 1 && this->stage_count == 0 && this->group_index == -1) {
        if (outcome == 1) {
            staff_records->record_cup_win(club, (MatchFixture *)match, extra);
            competition = this->competition;
            if (competition->id != ENGLISH_LEAGUE_CUP) {
                nation = competition->nation;
                if (nation != 0) {
                    continent = nation->continent;
                    if (continent == 0 || continent->id != EUROPE || friendly_manager->is_any_friendly_competition(competition) != 0 || ((ClubEuropeanStatus *)club_season_states)[club->id].european_competition_id != -1 || get_competition_nation_slot(this->competition) == -1 || *(s32 *)((u32)nation_slot_competitions + get_competition_nation_slot(this->competition) * 72) != (s32)this->competition) {
                        return 0;
                    }
                } else {
                    return 0;
                }
            }
            ((ClubEuropeanStatus *)club_season_states)[club->id].european_competition_id = UEFA_CUP;
            return 0;
        }
        if (outcome == 2) {
            staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_cup_third_place(club, (MatchFixture *)match, extra);
            return 0;
        }
        if (outcome == 0) {
            s16 round_index_2 = match->round_index;
            s16 round_count = this->round_count;
            s16 next_round = round_index_2 + 1;
            if (next_round < round_count) {
                s16 round_name_id_2 = this->round_table[next_round].round_name_id;
                if (round_name_id_2 != 140) {
                    staff_records->add_club_achievement(club, this->competition, match->stage_name_id, round_name_id_2, (s8)(round_index_2 * 99 / (round_count - 1) + 1));
                    return 0;
                }
            }
        } else {
            if (outcome == -1) {
                ((T *)staff_records)->record_monthly_award((s32)club, (s32)this->competition, match->stage_name_id, match->round_name_id, (s8)(match->round_index * 99 / this->round_count + 1));
            }
        }
    }
    return 0;
}

// fn_00519a90 exact
SLOT(34, V88_0, s32, ());

void Cup2::record_final_places()
{
    s32 first_host_nation;
    s16 second_host_nation;
    Club *nation_club;
    Club *winner = 0;
    Club *runner_up = 0;
    Club *third_club = 0;
    winner = 0;
    runner_up = 0;
    third_club = 0;
    nation_club = 0;
    for (s16 team = 0; team < this->team_count; team++) {
        if (*(s8 *)((s32)this->entry_records + team * 6 + 5) == 1) {
            winner = (Club *)*(s32 *)((s32)this->entry_records + team * 6);
        } else if (*(s8 *)((s32)this->entry_records + team * 6 + 5) == 2) {
            runner_up = (Club *)*(s32 *)((s32)this->entry_records + team * 6);
        } else if (*(s8 *)((s32)this->entry_records + team * 6 + 5) == 3) {
            third_club = (Club *)*(s32 *)((s32)this->entry_records + team * 6);
        }
        if (winner != 0 && runner_up != 0 && third_club != 0) {
            break;
        }
    }
    if (this->competition != 0 && this->competition->id == WELSH_PREMIER_CUP) {
        for (s16 team_b = 0; team_b < this->team_count; team_b++) {
            if (*(((CompStats *)*(s32 *)(((s32 *)competition_objects)[this->competition->id] + 8))->find_club_record((Club *)*(s32 *)((s32)this->entry_records + team_b * 6)) + 115) == 3) {
                third_club = (Club *)*(s32 *)((s32)this->entry_records + team_b * 6);
                break;
            }
        }
    }
    if (((V88_0 *)((s32 *)competition_objects)[this->competition->id])->call() != 0) {
        s8 host_nations = host_countries->get_host_nations((MatchFixture *)this->competition->id, this->year, (u32)&first_host_nation, (u32)&second_host_nation, 0);
        if (host_nations == 2) {
            if (nations[first_host_nation].reputation >= nations[*(s32 *)&second_host_nation].reputation) {
                nation_club = get_national_team(&nations[first_host_nation]);
            } else {
                nation_club = get_national_team(&nations[*(s32 *)&second_host_nation]);
            }
        } else if (host_nations != 0) {
            nation_club = get_national_team(&nations[first_host_nation]);
        } else {
            nation_club = 0;
        }
    }
    add_winner_history((s32)this, winner, runner_up, third_club, nation_club);
    if (friendly_manager->is_any_friendly_competition(this->competition) == 0 && *(s32 *)((u32)nation_slot_competitions + get_competition_nation_slot(this->competition) * 72) == (s32)this->competition) {
        record_beaten_semifinalists();
    }
}

// fn_00519c90 exact
u32 Cup::find_match_tie(Fixture *match)
{
    char unused[256];
    char unused_2[256];
    if (match == 0) {
        REPORT_ERROR(cup_source, 903);
        return -1;
    }
    for (s32 tie = 0; tie < this->round_table[match->round_index].tie_count; tie++) {
        if (((CupTie *)((s32 *)this->round_ties)[match->round_index])[tie].home_entrant_index >= 0 && ((Club *)*(s32 *)((s32)this->entrants + ((CupTie *)((s32 *)this->round_ties)[match->round_index])[tie].home_entrant_index * 6))->id == (s32)match->record_home_club) {
            return tie;
        }
        if (((CupTie *)((s32 *)this->round_ties)[match->round_index])[tie].away_entrant_index >= 0 && ((Club *)*(s32 *)((s32)this->entrants + ((CupTie *)((s32 *)this->round_ties)[match->round_index])[tie].away_entrant_index * 6))->id == (s32)match->record_home_club) {
            return tie;
        }
    }
    return -1;
}

// fn_00519d90 exact
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};

MatchFixture *Cup2::find_tie_match(s32 a1, s32 a2)
{
    s32 local_228;
    MatchFixture *found_fixture;
    s16 *tie_slot;
    char *entry_table;
    if (a1 < 0) {
        REPORT_ERROR(cup_source, 953);
        found_fixture = 0;
        return found_fixture;
    }
    if (a2 < 0) {
        REPORT_ERROR(cup_source, 961);
        found_fixture = 0;
        return found_fixture;
    }
    tie_slot = (s16 *)&((CupTie *)((s32 *)this->round_ties)[a1])[a2];
    entry_table = (char *)this->entry_records;
    s32 first_club_entry = *(s32 *)((s32)entry_table + *tie_slot * 6);
    s32 second_club_entry = *(s32 *)((s32)entry_table + tie_slot[1] * 6);
    s32 local_22c = *(s32 *)&game_date;
    *(s16 *)&local_228 = game_year;
    s8 search_period = time_of_day;
    found_fixture = fixture_manager->find_fixture_in_window((u32)&local_228, (u32)&local_22c, (u32)&search_period, 0, this->competition->id, a1, *(s32 *)first_club_entry, *(s32 *)second_club_entry, -1, -1, -1);
    while (found_fixture != 0) {
        if (found_fixture->home_goals != -1) {
            break;
        }
        if (search_period == 0) {
            Date o_frame_0(local_22c, local_228);
            ((ClubRecords2 *)&o_frame_0)->copy_date(&((T *)&o_frame_0)->subtract_days_from_date(1));
            local_22c = *(s32 *)&o_frame_0;
            local_228 = *(s32 *)&o_frame_0.year;
            search_period = 2;
        } else {
            search_period--;
        }
        found_fixture = fixture_manager->find_fixture_in_window((u32)&local_228, (u32)&local_22c, (u32)&search_period, 0, this->competition->id, a1, *(s32 *)first_club_entry, *(s32 *)second_club_entry, -1, -1, -1);
    }
    return found_fixture;
    return found_fixture;
}

// fn_00519fc0 plays
void Cup2::record_beaten_semifinalists()
{
    s32 loser_b;
    s32 tie_entry;
    s32 semi_round_index;
    s32 semi_round;
    s32 count;
    char *round_ties;
    s16 tie;
    s32 loser_a;
    s16 loser_index;
    s32 tie_address;
    s32 tie_offset;
    s16 semifinalist_index;
    s16 semi_final_tie_count;
    char *text;
    s16 finalist_b;
    s16 *pointer;
    s32 final_round;
    s16 finalist_a;
    s16 round_name_id;
    count = 0;
    final_round = -1;
    if (this->round_count > 0) {
        text = this->rounds;
        semi_round = -1;
        do {
            round_name_id = *(s16 *)((s32)text + (s16)count * 104 + 7);
            if (round_name_id == 130) {
                semi_round = count;
            } else if (round_name_id == 150) {
                final_round = count;
            }
            if ((s16)semi_round != -1 && (s16)final_round != -1) {
                break;
            }
            count++;
        } while ((s16)count < this->round_count);
        if ((s16)semi_round != -1 && (s16)final_round != -1) {
            round_ties = this->round_ties;
            pointer = (s16 *)((s32 *)round_ties)[(s16)final_round];
            tie = 0;
            finalist_a = *pointer;
            finalist_b = pointer[1];
            semi_round_index = (s16)semi_round;
            semi_final_tie_count = *(s16 *)((s32)text + semi_round_index * 104 + 26);
            if (semi_final_tie_count > 0) {
                tie_entry = ((s32 *)round_ties)[semi_round_index];
                loser_a = -1;
                do {
                    tie_offset = tie * 53;
                    semifinalist_index = *(s16 *)(tie_offset + tie_entry);
                    tie_address = tie_offset + tie_entry;
                    if (semifinalist_index != finalist_a && semifinalist_index != finalist_b) {
                        if (semifinalist_index != -1) {
                            if (loser_a == -1) {
                                loser_a = ((Club *)*(s32 *)((s32)this->entry_records + semifinalist_index * 6))->id;
                            } else {
                                loser_b = ((Club *)*(s32 *)((s32)this->entry_records + *(s16 *)(tie * 53 + tie_entry) * 6))->id;
                                uefa_seeding_2->set_competition_record(this->competition->id, loser_a, loser_b);
                                return;
                            }
                        } else {
                            return;
                        }
                    }
                    loser_index = *(s16 *)(tie_address + 2);
                    if (loser_index != finalist_a && loser_index != finalist_b) {
                        if (loser_index != -1) {
                            if (loser_a == -1) {
                                loser_a = ((Club *)*(s32 *)((s32)this->entry_records + loser_index * 6))->id;
                            } else {
                                loser_b = ((Club *)*(s32 *)((s32)this->entry_records + *(s16 *)(tie * 53 + tie_entry + 2) * 6))->id;
                                uefa_seeding_2->set_competition_record(this->competition->id, loser_a, loser_b);
                                return;
                            }
                        } else {
                            return;
                        }
                    }
                    tie++;
                } while (tie < semi_final_tie_count);
            } else {
                loser_a = -1;
            }
            loser_b = -1;
            uefa_seeding_2->set_competition_record(this->competition->id, loser_a, loser_b);
        }
    }
}

// fn_0051a150 plays alone
#include "game.h"
#include "classes.h"

namespace here {
    s16 strip_stage_code_digit(s32);  // fn_004b0870
    void show_message(s32, s32, s32);  // fn_005e8290
    void print_to_text(s32, s32, ...);  // fn_00944c9f
}

void before() {}

extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date copy_date(s32);  // fn_00417c10
    void add_match_to_stats(s32, s32, s32, s32);  // fn_0049f570
    s32 find_match_tie(s32);  // fn_00519c90
    u32 apply_match_result(Fixture *, s32);  // fn_0051a150
    void swap_home_and_away(s16, s16);  // fn_0051e870
    void report_entrant_round(s16, s16);  // fn_00521b30
    void set_tie_match_rules(s32, s32);  // fn_00521d60
    void pay_round_prize_money(s32, s32, s16, s32);  // fn_00522240
    s16 get_day_of_week();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    void add_other_income(s32);  // fn_005999a0
    s32 get_club_finances(s32);  // fn_005a0590
    void schedule_fixture(s32, s32);  // fn_005aa680
    void reschedule_fixture(s32);  // fn_005ab510
    s32 find_fixture_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ac920
    void set_value(s8, s32);  // fn_00785790
    void send_to_club(s32, s32);  // fn_007861e0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    void assign_match_stadium(s32, s32, s32);  // fn_0085c260
};
struct V4_0 { virtual void v0(); virtual s32 call(s32, s32); };
struct V9c_1 {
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
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual s32 call(s32, s32);
};
struct V98_2 {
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
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual s32 call(s32);
};
struct V40_3 {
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
    virtual void call(s32, s8, s8, s32, s32);
};
struct V40_4 {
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
    virtual void call(s32, s32, s8, s32, s32);
};
struct V7c_5 {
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

u32 T::apply_match_result(Fixture *match, s32 extra)  // fn_0051a150
{
    u8 whole_frame[672];
    Cup *self = (Cup *)((s32)this);
    Person *o_frame_1a0__own;
    Person *o_frame_17c__own;
    u8 frame__220[56];
    u8 frame__190[16];
    u8 frame__170[12];
    u8 text[12];
    u8 day[8];
    s32 leg_selector_copy;
    s32 saved_round_offset;
    u8 text_2[8];
    s32 home_goals_address;
    s32 losers_round_index;
    u8 text_3[8];
    s32 next_tie_index_copy;
    s32 saved_table_offset;
    u8 text_4[8];
    s32 reported_entrant;
    s32 tie_index;
    s32 result;
    s32 frame__170_2;
    s8 value_9;
    s32 o_frame_17c__own_2;
    s32 stadium_setting;
    s32 stadium_round_table;
    s32 round_byte_offset;
    s32 old_away_club;
    s32 swapped_club;
    s16 weekday;
    s16 round_date_year;
    s32 reschedule_fixture_manager;
    s32 o_frame_c_2;
    s16 delayed_date_year;
    CupRound *two_leg_round;
    s32 today_is_earlier;
    s32 draw_today_second_word;
    s32 draw_today_date;
    CupRound *check_round;
    s32 check_round_table;
    s32 check_earliest_year;
    s32 check_round_year;
    s32 date_round_address;
    s32 date_round_table;
    s16 today_day;
    s16 season_year_now;
    s8 round_year_shift;
    s32 earliest_year;
    s32 round_year;
    s32 away_entrant_club;
    s32 next_tie_byte_offset;
    s16 next_tie_index;
    s32 tie_byte_offset;
    s32 round_tie_base;
    s16 match_round_index;
    s32 round_ties_table;
    s32 draw_round_offset;
    s32 round;
    s32 home_entrant_club;
    s32 fixture_round_address;
    s32 fixture_round_table;
    s8 value_44;
    CupRound *drawn_round;
    s16 drawn_season_year;
    s32 competition_record_id;
    s32 competition_record;
    s32 draw_tie_address;
    s32 draw_tie_base;
    s32 draw_round_ties;
    s32 drawn_round_total;
    s32 eliminated_entrant_offset;
    s16 entrant;
    s16 pass_away_slot_other;
    s32 pass_tie_address;
    s32 pass_tie_base;
    s32 pass_round_ties;
    s16 pass_home_slot_other;
    s16 advancing_entrant;
    s32 advance_tie_base;
    s32 advance_round_ties;
    s32 advance_tie_address;
    s32 pass_away_slot_offset;
    s32 pass_away_entrant_table;
    s32 pass_away_entrant_offset;
    s16 pass_away_slot_entrant;
    s32 pass_tie_first_entrant;
    s32 pass_home_slot_offset;
    s32 pass_home_entrant_table;
    s32 pass_home_entrant_offset;
    s16 pass_home_slot_entrant;
    s32 all_entrants_done;
    s32 decider_done_total;
    s16 count;
    s32 decider_done_table;
    s32 decider_loser_offset;
    s32 decider_winner_offset;
    s16 decider_winner_index;
    s32 decider_entrant_table;
    s32 decider_winner_triple;
    s32 decider_round_index;
    s16 decider_swapped_entrant;
    s32 decider_tie_address;
    s32 decider_tie_entrant_copy;
    s16 decider_tie_entrant;
    s16 decider_second_entrant;
    s32 round_total_2;
    s32 outcome_code;
    s32 next_away_slot_offset;
    s32 away_slot_entrant_table;
    s32 away_slot_entrant_offset;
    s16 away_slot_swapped_entrant;
    s32 advance_tie_first_entrant;
    s32 next_home_slot_offset;
    s32 advance_entrant_table;
    s32 advancing_entrant_offset;
    s16 advance_swapped_entrant;
    s32 final_done_total;
    s16 count_2;
    s32 final_done_table;
    s32 final_second_offset;
    s16 entrant_2;
    s32 final_tie_address;
    s32 final_round_index;
    s32 final_first_offset;
    s16 final_first_entrant;
    s32 final_entrant_table;
    s32 final_first_entrant_triple;
    s32 single_leg_round_total;
    s32 extra_today_second_word;
    s32 extra_today_date;
    s16 extra_round_setting;
    s32 extra_round_thirteenfold;
    s32 extra_round_triple;
    s32 extra_round_index;
    s32 extra_round_table;
    s32 extra_home_stadium;
    s32 extra_old_home_id;
    s32 extra_old_away_club;
    s16 extra_stage_code;
    s16 weekday_2;
    s32 extra_all_done;
    s32 extra_entrant_total;
    s16 count_3;
    s32 extra_done_table;
    s16 entrant_3;
    s32 extra_limit_tie_address;
    s32 arguments;
    s16 entrant_4;
    CupRound *extra_single_round;
    s32 replay_today_date;
    s32 o_frame_1a0__own_2;
    s32 replay_leg_code;
    CupRound *replay_round_copy;
    CupRound *replay_round;
    s32 replay_round_table;
    s32 no_value;
    s32 replay_home_stadium;
    s32 replay_new_home_club;
    s32 replay_old_home_club;
    s32 replay_old_home_id;
    s16 replay_stage_code;
    s32 replay_tie_offset;
    s16 weekday_3;
    s32 replay_round_ties;
    s32 replay_all_done;
    s32 replay_entrant_total;
    s16 count_4;
    s32 replay_done_table;
    s16 entrant_5;
    s32 replay_limit_tie_address;
    s32 arguments_2;
    s16 entrant_6;
    CupRound *replay_single_round;
    MatchFixture *fixture;
    s32 tie;
    s32 home_goals_address_copy;
    s16 played_match_flags;
    s32 search_fixture_manager;
    s32 club_b;
    s32 club_a;
    s16 round_2;
    s32 competition;
    s8 second_entrant_goals;
    s32 scored_tie_base;
    s32 scored_tie_address;
    s32 ties_after_outcome;
    s32 tie_outcome;
    s32 played_tie_address;
    s32 played_tie_base;
    s32 played_round_index;
    s32 match_score_address;
    s32 leg_score_slot;
    s32 tie_address;
    s32 leg_selector;
    s8 legs_played;
    s32 amount;
    s32 amount_2;
    s32 summed_entrant_total;
    s32 match_year;
    s32 round_cursor;
    s32 count_5;
    s16 round_total;
    s32 stats_object;
    s32 competition_entry;
    s32 competition_id;
    s8 match_stage_index;
    s8 own_group_index;
    match_stage_index = match->stage_index;
    summed_entrant_total = 0;
    competition_id = *(s32 *)(s32)self->competition;
    *&(*(s8 *)(whole_frame + 3)) = match_stage_index;
    *(s32 *)text = competition_id;
    *(s32 *)(text + 8) = 0;
    if (match == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 1127);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        result = -1;
        return result;
    }
    own_group_index = self->group_index;
    if (own_group_index == -1 && match_stage_index != own_group_index) {
        if (match_stage_index > self->current_stage || match_stage_index < 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_1), (char *)((s32)file_type_2));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 1139);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            result = 0;
            return result;
        }
        result = ((V4_0 *)*(s32 *)((s32)self->stages + match_stage_index * 4))->call((s32)match, extra);
        return result;
    }
    if (own_group_index == match_stage_index) {
        competition_entry = *(s32 *)((*(s32 *)&competition_objects) + competition_id * 4);
        if (competition_entry != 0) {
            stats_object = *(s32 *)(competition_entry + 8);
            if (stats_object != 0) {
                ((T *)stats_object)->add_match_to_stats((s32)match, extra, 0, 0);
            }
        }
        match_year = *(u16 *)((s32)match + 40);
        if (match_year >= self->season_year) {
            round_total = self->round_count;
            if (round_total > 0) {
                round_cursor = (s32)self->round_table + 28;
                count_5 = round_total;
                do {
                    match_year = (u16)*(s16 *)round_cursor;
                    round_cursor += 104;
                    summed_entrant_total += match_year;
                    count_5--;
                } while (count_5 != 0);
                *(s32 *)(text + 8) = summed_entrant_total;
            }
            amount_2 = ((CupRound *)((s32)self->round_table + match->round_index * 104))->field_5c;
            if (amount_2 > 0) {
                ((T *)((T *)(*(s32 *)&finance_manager))->get_club_finances((s32)match->home_club))->add_other_income(amount_2);
                amount = ((CupRound *)((s32)self->round_table + match->round_index * 104))->field_5c;
                ((T *)((T *)(*(s32 *)&finance_manager))->get_club_finances((s32)match->away_club))->add_other_income(amount);
            }
            *&tie_index = ((T *)(s32)self)->find_match_tie((s32)match);
            if (*&tie_index == -1) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_3), (char *)((s32)file_type_4));
                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_3, file_type_4, 1187);
                    here::show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)&left_button_down = 0;
                }
                result = -1;
                return result;
            }
            match_round_index = match->round_index;
            tie_byte_offset = *&tie_index * 53;
            round_ties_table = (s32)self->round_ties;
            *(s32 *)text_4 = tie_byte_offset;
            round_tie_base = *(s32 *)(round_ties_table + match_round_index * 4);
            legs_played = *(s8 *)(round_tie_base + tie_byte_offset + 50);
            next_tie_index = *(s16 *)(round_tie_base + tie_byte_offset + 6);
            tie_address = round_tie_base + tie_byte_offset;
            *&next_tie_index_copy = next_tie_index;
            leg_selector = *(s8 *)(tie_address + 51) + legs_played;
            *&leg_selector_copy = leg_selector;
            switch (leg_selector) {
            default:
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_5), (char *)((s32)file_type_6));
                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_5, file_type_6, 1214);
                    here::show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)&left_button_down = 0;
                }
                result = -1;
                return result;
            case 2:
                leg_score_slot = tie_address + 40;
                *&home_goals_address = (s32)match + 67;
                break;
            case 1:
                leg_score_slot = tie_address + 30;
                *&home_goals_address = (s32)match + 67;
                break;
            case 0:
                leg_score_slot = tie_address + 20;
                *&home_goals_address = (s32)match + 67;
                break;
            }
            match_score_address = (s32)match + 67;
            *(s32 *)leg_score_slot = *(s32 *)match_score_address;
            *(s32 *)(leg_score_slot + 4) = *(s32 *)(match_score_address + 4);
            *(s16 *)(leg_score_slot + 8) = *(s16 *)(match_score_address + 8);
            played_round_index = match->round_index;
            played_tie_base = *(s32 *)((s32)self->round_ties + played_round_index * 4);
            played_tie_address = played_tie_base + tie_byte_offset;
            *(s32 *)text_2 = *(s16 *)(played_tie_base + tie_byte_offset + 18);
            if (((CupRound *)((s32)self->round_table + played_round_index * 104))->leg_count == 2 && *&leg_selector_copy != 2) {
                tie_outcome = ((V9c_1 *)(s32)self)->call(played_tie_address, (s32)match);
            } else {
                tie_outcome = ((V98_2 *)(s32)self)->call((s32)match);
            }
            ties_after_outcome = (s32)self->round_ties;
            *&(*(s32 *)(whole_frame + 136)) = tie_outcome;
            scored_tie_address = *(s32 *)(ties_after_outcome + match->round_index * 4) + tie_byte_offset;
            if ((s32)match->home_club == *(s32 *)((s32)self->entrants + *(s16 *)scored_tie_address * 6)) {
                *(s8 *)(scored_tie_address + 4) = match->home_result_code;
                scored_tie_base = *(s32 *)((s32)self->round_ties + match->round_index * 4);
                second_entrant_goals = match->away_result_code;
            } else {
                *(s8 *)(scored_tie_address + 4) = match->away_result_code;
                scored_tie_base = *(s32 *)((s32)self->round_ties + match->round_index * 4);
                second_entrant_goals = match->home_result_code;
            }
            outcome_code = *&(*(s32 *)(whole_frame + 136));
            *(s8 *)(scored_tie_base + tie_byte_offset + 5) = second_entrant_goals;
            if (outcome_code == -1) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_7), (char *)((s32)file_type_8));
                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_7, file_type_8, 1254);
                    here::show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)&left_button_down = 0;
                }
                result = -1;
                return result;
            }
            if (outcome_code == 3) {
                *(s8 *)(*(s32 *)((s32)self->round_ties + match->round_index * 4) + tie_byte_offset + 51) = 1;
                Date o_frame_1ac(match->match_day, match->match_year);
                ((T *)(u32)(u8 *)&o_frame_1ac)->copy_date((u32)&(((T *)(u32)(u8 *)&o_frame_1ac)->add_days_to_date(1)));
                club_b = (s32)match->record_home_club;
                *(s32 *)day = *(s32 *)&o_frame_1ac;
                round_2 = match->round_index;
                *&(*(s32 *)(whole_frame + 136)) = *(s32 *)((u8 *)&o_frame_1ac + 2);
                club_a = (s32)match->record_away_club;
                competition = (s32)match->source_fixture;
                search_fixture_manager = (*(s32 *)&fixture_manager);
                *&(*(s8 *)(whole_frame + 3)) = 0;
                fixture = (MatchFixture *)(((T *)search_fixture_manager)->find_fixture_in_window((u32)&(*(s32 *)(whole_frame + 136)), (u32)day, (u32)&(*(s8 *)(whole_frame + 3)), 1, competition, round_2, club_a, club_b, -1, -1, -1));
                if (fixture == 0) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_9), (char *)((s32)file_type_10));
                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_9, file_type_10, 1278);
                        here::show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)&left_button_down = 0;
                    }
                    result = 3;
                    return result;
                }
                played_match_flags = match->match_flags;
                if ((s8)(played_match_flags & 16) == 0 && (s16)(played_match_flags & 0x2000) == 0) {
                    home_goals_address_copy = *&home_goals_address;
                    fixture->home_first_leg_goals = match->away_goals;
                    tie = *&tie_index;
                    fixture->away_first_leg_goals = *(s8 *)home_goals_address_copy;
                    ((T *)(s32)self)->set_tie_match_rules((s32)fixture, tie);
                    result = 3;
                    return result;
                }
                fixture->home_result_code = match->away_result_code;
                fixture->away_result_code = match->home_result_code;
                result = 3;
                return result;
            }
            if (outcome_code == 0) {
                if (self->round_count == 1) {
                    arguments_2 = match->round_index;
                    replay_single_round = (CupRound *)((s32)self->round_table + arguments_2 * 104);
                    if (replay_single_round->leg_count < 2) {
                        replay_limit_tie_address = tie_byte_offset + *(s32 *)((s32)self->round_ties + arguments_2 * 4);
                        if (*(s8 *)(replay_limit_tie_address + 50) >= replay_single_round->replay_count) {
                            if (next_tie_index != -1) {
                                here::print_to_text((u32)text_buffer, (u32)cup_apply_match_result_text_1, arguments_2, (s32)self->competition + 4);
                                {
                                    u8 file_name_11[256];
                                    u8 file_type_12[256];
                                    split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_11), (char *)((s32)file_type_12));
                                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_11, file_type_12, 1311);
                                    here::show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)&left_button_down = 0;
                                }
                                result = 0;
                                return result;
                            }
                            entrant_6 = *(s16 *)replay_limit_tie_address;
                            entrant_5 = *(s16 *)(replay_limit_tie_address + 2);
                            *(s8 *)((s32)self->entrants + entrant_6 * 6 + 5) = 1;
                            *(s8 *)((s32)self->entrants + entrant_5 * 6 + 5) = 1;
                            ((T *)(s32)self)->report_entrant_round(entrant_6, match->round_index);
                            ((T *)(s32)self)->report_entrant_round(entrant_5, match->round_index);
                            replay_entrant_total = *(s32 *)(text + 8);
                            count_4 = 0;
                            replay_all_done = 1;
                            if ((s16)replay_entrant_total > 0) {
                                replay_done_table = (s32)self->entrants;
                                do {
                                    if (*(s8 *)(replay_done_table + count_4 * 6 + 5) == 0) {
                                        replay_all_done = 0;
                                        *(s8 *)((s32)self + 177) = replay_all_done;
                                        result = 1;
                                        return result;
                                    }
                                    count_4++;
                                } while (count_4 < (s16)replay_entrant_total);
                                *(s8 *)((s32)self + 177) = 1;
                                result = 1;
                                return result;
                            }
                            *(s8 *)((s32)self + 177) = replay_all_done;
                            result = 1;
                            return result;
                        }
                    }
                }
                replay_round_ties = (s32)self->round_ties;
                memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 32)), (s32 *)(s32)match, 79);
                if (*(s8 *)(*(s32 *)(replay_round_ties + match->round_index * 4) + *(s32 *)text_4 + 50) == 0) {
                    Date o_frame_1b8(match->match_day, match->match_year);
                    ((T *)(u32)(u8 *)&o_frame_1b8)->copy_date((u32)&(((T *)(u32)(u8 *)&o_frame_1b8)->add_days_to_date(((CupRound *)((s32)self->round_table + match->round_index * 104))->field_22)));
                    no_value = -1;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_1b8;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_1b8 + 2);
                } else {
                    no_value = -1;
                }
                ((T *)(*(s32 *)&fixture_manager))->reschedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)));
                weekday_3 = ((T *)(u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40))))->get_day_of_week();
                if (weekday_3 != 5) {
                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 2;
                    if (weekday_3 == 6) {
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
                    }
                } else {
                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
                }
                replay_tie_offset = *(s32 *)text_4;
                *(s8 *)(*(s32 *)((s32)self->round_ties + match->round_index * 4) + replay_tie_offset + 50) += 1;
                if (*(s8 *)(*(s32 *)((s32)self->round_ties + match->round_index * 4) + replay_tie_offset + 50) == 1) {
                    replay_stage_code = here::strip_stage_code_digit(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 1;
                } else {
                    replay_stage_code = here::strip_stage_code_digit(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 2;
                }
                replay_new_home_club = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32);
                replay_old_home_id = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12);
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = replay_stage_code;
                replay_old_home_club = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28);
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = replay_new_home_club;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = replay_old_home_club;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16);
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = replay_old_home_id;
                if (*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) == *(s32 *)(replay_old_home_club + 105)) {
                    replay_home_stadium = *(s32 *)(replay_new_home_club + 105);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) = replay_home_stadium;
                    if (replay_home_stadium != 0) {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = *(s32 *)replay_home_stadium;
                    } else {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = no_value;
                    }
                }
                replay_leg_code = *&leg_selector_copy;
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf4ff;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 8) = no_value;
                if (replay_leg_code == 0) {
                    replay_round_table = (s32)self->round_table;
                    replay_round = (CupRound *)(match->round_index * 104 + replay_round_table);
                    replay_round_copy = replay_round;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = replay_round->field_f;
                    if (replay_round_copy->replay_count > 1) {
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) | 4;
                    } else {
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
                    }
                } else if (replay_leg_code == 1) {
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = ((CupRound *)((s32)self->round_table + match->round_index * 104))->field_11;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
                } else {
                    here::print_to_text((u32)text_buffer, (u32)cup_apply_match_result_text_2, match->round_index, (s32)self->competition + 4);
                    {
                        u8 file_name_13[256];
                        u8 file_type_14[256];
                        split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_13), (char *)((s32)file_type_14));
                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_13, file_type_14, 1450);
                        here::show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)&left_button_down = 0;
                    }
                    result = 0;
                    return result;
                }
                o_frame_1a0__own_2 = (*(s32 *)&game_date_second_word);
                replay_today_date = *(s32 *)&game_date;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = *&(*(s8 *)(whole_frame + 3));
                o_frame_1a0__own = (Person *)o_frame_1a0__own_2;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 61) = 0;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 62) = 0;
                *(s32 *)((u8 *)&frame__190 + 4) = replay_today_date;
                if (date_earlier((u32)((u8 *)&frame__190 + 4), (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40)))) == 0) {
                    Date o_frame_1c4 = ((T *)(u32)&game_date)->add_days_to_date(1);
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_1c4;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_1c4 + 2);
                }
                ((T *)(*(s32 *)&fixture_manager))->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                result = 1;
                return result;
            }
            if (outcome_code == 4) {
                if (self->round_count == 1) {
                    arguments = match->round_index;
                    extra_single_round = (CupRound *)((s32)self->round_table + arguments * 104);
                    if (extra_single_round->leg_count < 2) {
                        extra_limit_tie_address = tie_byte_offset + *(s32 *)((s32)self->round_ties + arguments * 4);
                        if (*(s8 *)(extra_limit_tie_address + 50) >= extra_single_round->replay_count) {
                            if (next_tie_index != -1) {
                                here::print_to_text((u32)text_buffer, (u32)cup_apply_match_result_text_1, arguments, (s32)self->competition + 4);
                                {
                                    u8 file_name_15[256];
                                    u8 file_type_16[256];
                                    split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_15), (char *)((s32)file_type_16));
                                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_15, file_type_16, 1479);
                                    here::show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)&left_button_down = 0;
                                }
                                result = 0;
                                return result;
                            }
                            entrant_4 = *(s16 *)extra_limit_tie_address;
                            entrant_3 = *(s16 *)(extra_limit_tie_address + 2);
                            *(s8 *)((s32)self->entrants + entrant_4 * 6 + 5) = 1;
                            *(s8 *)((s32)self->entrants + entrant_3 * 6 + 5) = 1;
                            ((T *)(s32)self)->report_entrant_round(entrant_4, match->round_index);
                            ((T *)(s32)self)->report_entrant_round(entrant_3, match->round_index);
                            extra_entrant_total = *(s32 *)(text + 8);
                            count_3 = 0;
                            extra_all_done = 1;
                            if ((s16)extra_entrant_total > 0) {
                                extra_done_table = (s32)self->entrants;
                                do {
                                    if (*(s8 *)(extra_done_table + count_3 * 6 + 5) == 0) {
                                        extra_all_done = 0;
                                        *(s8 *)((s32)self + 177) = extra_all_done;
                                        result = 1;
                                        return result;
                                    }
                                    count_3++;
                                } while (count_3 < (s16)extra_entrant_total);
                                *(s8 *)((s32)self + 177) = 1;
                                result = 1;
                                return result;
                            }
                            *(s8 *)((s32)self + 177) = extra_all_done;
                            result = 1;
                            return result;
                        }
                    }
                }
                memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 32)), (s32 *)(s32)match, 79);
                Date date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40));
                if ((s16)(match->match_flags & 0x2000) != 0) {
                    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((T *)(u32)(u8 *)&date)->add_days_to_date(4)));
                } else {
                    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((T *)(u32)(u8 *)&date)->add_days_to_date(7)));
                }
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&date + 2);
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&date;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                weekday_2 = ((T *)(u32)(u8 *)&date)->get_day_of_week();
                if (weekday_2 != 5) {
                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 2;
                    if (weekday_2 == 6) {
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
                    }
                } else {
                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
                }
                *(s8 *)(*(s32 *)((s32)self->round_ties + match->round_index * 4) + *(s32 *)text_4 + 50) += 1;
                if (((CupRound *)((s32)self->round_table + match->round_index * 104))->replay_count != 0) {
                    extra_stage_code = here::strip_stage_code_digit(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 1;
                } else {
                    extra_stage_code = here::strip_stage_code_digit(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 5;
                }
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = extra_stage_code;
                if ((s16)(match->match_flags & 0x2000) == 0) {
                    extra_old_away_club = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28);
                    extra_old_home_id = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = extra_old_away_club;
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = extra_old_home_id;
                }
                if (*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) == *(s32 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) + 105)) {
                    extra_home_stadium = *(s32 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) + 105);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) = extra_home_stadium;
                    if (extra_home_stadium != 0) {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = *(s32 *)extra_home_stadium;
                    } else {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = -1;
                    }
                }
                extra_round_index = match->round_index;
                extra_today_date = *(s32 *)&game_date;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                extra_round_triple = extra_round_index * 3;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                extra_round_thirteenfold = extra_round_index + extra_round_triple * 4;
                extra_round_table = (s32)self->round_table;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 8) = -1;
                extra_round_setting = *(s16 *)(extra_round_table + extra_round_thirteenfold * 8 + 17);
                extra_today_second_word = (*(s32 *)&game_date_second_word);
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf0ff;
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = extra_round_setting;
                *(s32 *)((u8 *)&frame__220 + 48) = extra_today_date;
                *(s32 *)((u8 *)&frame__220 + 52) = extra_today_second_word;
                if (date_earlier((u32)((u8 *)&frame__220 + 48), (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40)))) == 0) {
                    Date result_2 = ((T *)(u32)&game_date)->add_days_to_date(1);
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&result_2;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&result_2 + 2);
                }
                ((T *)(*(s32 *)&fixture_manager))->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                result = 1;
                return result;
            }
            if (outcome_code == 1) {
                single_leg_round_total = self->round_count;
                *&losers_round_index = -1;
                if (*(s16 *)((s32)self->round_table + single_leg_round_total * 104 - 97) == 140) {
                    *&losers_round_index = single_leg_round_total - 1;
                }
                if (next_tie_index == -1) {
                    final_round_index = match->round_index;
                    final_entrant_table = (s32)self->entrants;
                    final_tie_address = tie_byte_offset + *(s32 *)((s32)self->round_ties + final_round_index * 4);
                    entrant_2 = *(s16 *)final_tie_address;
                    if (*(s32 *)(final_entrant_table + entrant_2 * 6) == (s32)match->home_club) {
                        *(s32 *)text_4 = (u16)entrant_2;
                        entrant_2 = *(s16 *)(final_tie_address + 2);
                    } else {
                        *(s16 *)text_4 = *(s16 *)(final_tie_address + 2);
                    }
                    final_first_entrant = *(s16 *)text_4;
                    final_first_entrant_triple = final_first_entrant * 3;
                    if (((CupRound *)((s32)self->round_table + final_round_index * 104))->round_name_id == 140) {
                        *(s8 *)(final_first_entrant_triple * 2 + final_entrant_table + 5) = 3;
                        final_second_offset = entrant_2 * 6;
                        *(s8 *)((s32)self->entrants + final_second_offset + 5) = 4;
                    } else {
                        *(s8 *)(final_first_entrant_triple * 2 + final_entrant_table + 5) = 1;
                        final_second_offset = entrant_2 * 6;
                        *(s8 *)((s32)self->entrants + final_second_offset + 5) = 2;
                    }
                    final_first_offset = final_first_entrant * 2 + final_first_entrant * 4;
                    ((V40_3 *)(s32)self)->call(*(s32 *)((s32)self->entrants + final_first_offset), *(s8 *)((s32)self->entrants + final_first_offset + 5), self->group_index, (s32)match, extra);
                    ((V40_3 *)(s32)self)->call(*(s32 *)((s32)self->entrants + final_second_offset), *(s8 *)((s32)self->entrants + final_second_offset + 5), self->group_index, (s32)match, extra);
                    ((T *)(s32)self)->report_entrant_round(*(s32 *)text_4, match->round_index);
                    ((T *)(s32)self)->report_entrant_round(entrant_2, match->round_index);
                    ((T *)(s32)self)->pay_round_prize_money(final_first_offset + (s32)self->entrants, final_second_offset + (s32)self->entrants, match->round_index, (s32)match);
                    count_2 = 0;
                    all_entrants_done = 1;
                    if (*(s16 *)(text + 8) > 0) {
                        final_done_table = (s32)self->entrants;
                        final_done_total = *(s32 *)(text + 8);
                        while (1) {
                            if (*(s8 *)(final_done_table + count_2 * 6 + 5) != 0) {
                                count_2++;
                                if (count_2 >= (s16)final_done_total) {
                                    *(s8 *)((s32)self + 177) = 1;
                                    result = 1;
                                    return result;
                                }
                            } else {
                                break;
                            }
                        }
                        all_entrants_done = 0;
                    }
                } else {
                    advance_round_ties = (s32)self->round_ties;
                    advance_tie_base = *(s32 *)(advance_round_ties + match->round_index * 4);
                    advancing_entrant = *(s16 *)(tie_byte_offset + advance_tie_base);
                    advance_tie_first_entrant = (u16)advancing_entrant;
                    advance_tie_address = tie_byte_offset + advance_tie_base;
                    if (*(s16 *)(advance_tie_address + 8) != 0) {
                        if (*(s32 *)((s32)self->entrants + advancing_entrant * 6) == (s32)match->home_club) {
                            entrant = *(s16 *)(advance_tie_address + 2);
                            *&reported_entrant = advance_tie_first_entrant;
                        } else {
                            advance_swapped_entrant = *(s16 *)(advance_tie_address + 2);
                            *&reported_entrant = (u16)advance_swapped_entrant;
                            entrant = advancing_entrant;
                            advancing_entrant = advance_swapped_entrant;
                        }
                        next_home_slot_offset = next_tie_index * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)text_2 * 4 + advance_round_ties) + next_home_slot_offset) = advancing_entrant;
                        advance_entrant_table = (s32)self->entrants;
                        advancing_entrant_offset = advancing_entrant * 6;
                        *(s32 *)(text + 8) = advancing_entrant_offset;
                        ((V40_3 *)(s32)self)->call(*(s32 *)(advancing_entrant_offset + advance_entrant_table), *(s8 *)(advancing_entrant_offset + advance_entrant_table + 5), self->group_index, (s32)match, extra);
                        if (match->round_index == self->round_count - 3 && *&losers_round_index > -1) {
                            *(s16 *)(*(s32 *)((s32)self->round_ties + *&losers_round_index * 4) + next_home_slot_offset) = entrant;
                        } else {
                            goto otherwise;
                        }
                    } else {
                        if (*(s32 *)((s32)self->entrants + advancing_entrant * 6) == (s32)match->home_club) {
                            entrant = *(s16 *)(advance_tie_address + 2);
                            *&reported_entrant = advance_tie_first_entrant;
                        } else {
                            away_slot_swapped_entrant = *(s16 *)(advance_tie_address + 2);
                            *&reported_entrant = (u16)away_slot_swapped_entrant;
                            entrant = advancing_entrant;
                            advancing_entrant = away_slot_swapped_entrant;
                        }
                        next_away_slot_offset = next_tie_index * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)text_2 * 4 + advance_round_ties) + next_away_slot_offset + 2) = advancing_entrant;
                        away_slot_entrant_table = (s32)self->entrants;
                        away_slot_entrant_offset = advancing_entrant * 6;
                        *(s32 *)(text + 8) = away_slot_entrant_offset;
                        ((V40_3 *)(s32)self)->call(*(s32 *)(away_slot_entrant_offset + away_slot_entrant_table), *(s8 *)(away_slot_entrant_offset + away_slot_entrant_table + 5), self->group_index, (s32)match, extra);
                        if (match->round_index == self->round_count - 3 && *&losers_round_index > -1) {
                            *(s16 *)(*(s32 *)((s32)self->round_ties + *&losers_round_index * 4) + next_away_slot_offset + 2) = entrant;
                        } else {
                            goto otherwise;
                        }
                    }
                    next_tie_byte_offset = next_tie_index * 2 + next_tie_index * 4 + next_tie_index * 16 + next_tie_index * 32 - next_tie_index;
                    eliminated_entrant_offset = entrant * 6;
                    ((V40_4 *)(s32)self)->call(*(s32 *)((s32)self->entrants + eliminated_entrant_offset), -1, self->group_index, (s32)match, extra);
                    goto go_on_7;
                }
            } else {
                if (outcome_code != 2) {
                    {
                        u8 file_name_17[256];
                        u8 file_type_18[256];
                        split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_17), (char *)((s32)file_type_18));
                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_17, file_type_18, 1932);
                        here::show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)&left_button_down = 0;
                    }
                    result = -1;
                    return result;
                }
                round_total_2 = self->round_count;
                *(s32 *)text_3 = -1;
                if (*(s16 *)((s32)self->round_table + round_total_2 * 104 - 97) == 140) {
                    *(s32 *)text_3 = round_total_2 - 1;
                }
                if (next_tie_index == -1) {
                    decider_round_index = match->round_index;
                    decider_entrant_table = (s32)self->entrants;
                    decider_tie_address = *(s32 *)((s32)self->round_ties + decider_round_index * 4) + tie_byte_offset;
                    decider_tie_entrant = *(s16 *)decider_tie_address;
                    decider_tie_entrant_copy = (u16)decider_tie_entrant;
                    if (*(s32 *)(decider_entrant_table + decider_tie_entrant * 6) == (s32)match->home_club) {
                        decider_second_entrant = *(s16 *)(decider_tie_address + 2);
                        *(s32 *)text_2 = decider_tie_entrant_copy;
                        *(s16 *)text_3 = decider_second_entrant;
                    } else {
                        decider_swapped_entrant = *(s16 *)(decider_tie_address + 2);
                        *(s32 *)text_3 = decider_tie_entrant_copy;
                        *(s16 *)text_2 = decider_swapped_entrant;
                    }
                    decider_winner_index = *(s16 *)text_3;
                    decider_winner_triple = decider_winner_index * 3;
                    if (((CupRound *)((s32)self->round_table + decider_round_index * 104))->round_name_id == 140) {
                        *(s8 *)(decider_winner_triple * 2 + decider_entrant_table + 5) = 3;
                        decider_loser_offset = *(s16 *)text_2 * 6;
                        *(s8 *)((s32)self->entrants + decider_loser_offset + 5) = 4;
                    } else {
                        *(s8 *)(decider_winner_triple * 2 + decider_entrant_table + 5) = 1;
                        decider_loser_offset = *(s16 *)text_2 * 6;
                        *(s8 *)((s32)self->entrants + decider_loser_offset + 5) = 2;
                    }
                    decider_winner_offset = decider_winner_index * 2 + decider_winner_index * 4;
                    ((V40_3 *)(s32)self)->call(*(s32 *)((s32)self->entrants + decider_winner_offset), *(s8 *)((s32)self->entrants + decider_winner_offset + 5), self->group_index, (s32)match, extra);
                    ((V40_3 *)(s32)self)->call(*(s32 *)((s32)self->entrants + decider_loser_offset), *(s8 *)((s32)self->entrants + decider_loser_offset + 5), self->group_index, (s32)match, extra);
                    ((T *)(s32)self)->report_entrant_round(*(s32 *)text_3, match->round_index);
                    ((T *)(s32)self)->report_entrant_round(*(s32 *)text_2, match->round_index);
                    ((T *)(s32)self)->pay_round_prize_money(decider_winner_offset + (s32)self->entrants, decider_loser_offset + (s32)self->entrants, match->round_index, (s32)match);
                    count = 0;
                    all_entrants_done = 1;
                    if (*(s16 *)(text + 8) > 0) {
                        decider_done_table = (s32)self->entrants;
                        decider_done_total = *(s32 *)(text + 8);
                        while (1) {
                            if (*(s8 *)(decider_done_table + count * 6 + 5) != 0) {
                                count++;
                                if (count >= (s16)decider_done_total) {
                                    *(s8 *)((s32)self + 177) = 1;
                                    result = 1;
                                    return result;
                                }
                            } else {
                                break;
                            }
                        }
                        all_entrants_done = 0;
                    }
                } else {
                    pass_round_ties = (s32)self->round_ties;
                    pass_tie_base = *(s32 *)(pass_round_ties + match->round_index * 4);
                    entrant = *(s16 *)(tie_byte_offset + pass_tie_base);
                    pass_tie_first_entrant = (u16)entrant;
                    pass_tie_address = tie_byte_offset + pass_tie_base;
                    if (*(s16 *)(pass_tie_address + 8) != 0) {
                        if (*(s32 *)((s32)self->entrants + entrant * 6) == (s32)match->home_club) {
                            pass_home_slot_entrant = *(s16 *)(pass_tie_address + 2);
                            *&reported_entrant = (u16)pass_home_slot_entrant;
                        } else {
                            pass_home_slot_other = *(s16 *)(pass_tie_address + 2);
                            *&reported_entrant = pass_tie_first_entrant;
                            pass_home_slot_entrant = entrant;
                            entrant = pass_home_slot_other;
                        }
                        pass_home_slot_offset = next_tie_index * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)text_2 * 4 + pass_round_ties) + pass_home_slot_offset) = pass_home_slot_entrant;
                        pass_home_entrant_table = (s32)self->entrants;
                        pass_home_entrant_offset = pass_home_slot_entrant * 6;
                        *(s32 *)(text + 8) = pass_home_entrant_offset;
                        ((V40_3 *)(s32)self)->call(*(s32 *)(pass_home_entrant_offset + pass_home_entrant_table), *(s8 *)(pass_home_entrant_offset + pass_home_entrant_table + 5), self->group_index, (s32)match, extra);
                        if (match->round_index == self->round_count - 3 && *(s32 *)text_3 > -1) {
                            *(s16 *)(*(s32 *)((s32)self->round_ties + *(s32 *)text_3 * 4) + pass_home_slot_offset) = entrant;
                        } else {
                            goto otherwise;
                        }
                    } else {
                        if (*(s32 *)((s32)self->entrants + entrant * 6) == (s32)match->home_club) {
                            pass_away_slot_entrant = *(s16 *)(pass_tie_address + 2);
                            *&reported_entrant = (u16)pass_away_slot_entrant;
                        } else {
                            pass_away_slot_other = *(s16 *)(pass_tie_address + 2);
                            *&reported_entrant = pass_tie_first_entrant;
                            pass_away_slot_entrant = entrant;
                            entrant = pass_away_slot_other;
                        }
                        pass_away_slot_offset = next_tie_index * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)text_2 * 4 + pass_round_ties) + pass_away_slot_offset + 2) = pass_away_slot_entrant;
                        pass_away_entrant_table = (s32)self->entrants;
                        pass_away_entrant_offset = pass_away_slot_entrant * 6;
                        *(s32 *)(text + 8) = pass_away_entrant_offset;
                        ((V40_3 *)(s32)self)->call(*(s32 *)(pass_away_entrant_offset + pass_away_entrant_table), *(s8 *)(pass_away_entrant_offset + pass_away_entrant_table + 5), self->group_index, (s32)match, extra);
                        if (match->round_index == self->round_count - 3 && *(s32 *)text_3 > -1) {
                            *(s16 *)(*(s32 *)((s32)self->round_ties + *(s32 *)text_3 * 4) + pass_away_slot_offset + 2) = entrant;
                        } else {
                            goto otherwise;
                        }
                    }
                    next_tie_byte_offset = next_tie_index * 2 + next_tie_index * 4 + next_tie_index * 16 + next_tie_index * 32 - next_tie_index;
                    eliminated_entrant_offset = entrant * 6;
                    ((V40_4 *)(s32)self)->call(*(s32 *)((s32)self->entrants + eliminated_entrant_offset), -1, self->group_index, (s32)match, extra);
                    goto go_on_7;
                }
            }
            *(s8 *)((s32)self + 177) = all_entrants_done;
            result = 1;
            return result;
            otherwise:;
            next_tie_byte_offset = next_tie_index * 2 + next_tie_index * 4 + next_tie_index * 16 + next_tie_index * 32 - next_tie_index;
            eliminated_entrant_offset = entrant * 6;
            *(s8 *)((s32)self->entrants + eliminated_entrant_offset + 5) = -1;
            ((V40_3 *)(s32)self)->call(*(s32 *)((s32)self->entrants + eliminated_entrant_offset), *(s8 *)((s32)self->entrants + eliminated_entrant_offset + 5), self->group_index, (s32)match, extra);
            go_on_7:;
            ((T *)(s32)self)->report_entrant_round(*&reported_entrant, match->round_index);
            ((T *)(s32)self)->report_entrant_round(entrant, match->round_index);
            ((T *)(s32)self)->pay_round_prize_money(*(s32 *)(text + 8) + (s32)self->entrants, eliminated_entrant_offset + (s32)self->entrants, match->round_index, (s32)match);
            drawn_round_total = self->drawn_rounds;
            if (match->round_index < drawn_round_total - 1) {
                round = *(s32 *)text_2;
                if (round < drawn_round_total) {
                    draw_round_ties = (s32)self->round_ties;
                    draw_round_offset = round * 4;
                    *&saved_round_offset = draw_round_offset;
                    draw_tie_base = *(s32 *)(draw_round_offset + draw_round_ties);
                    draw_tie_address = draw_tie_base + next_tie_byte_offset;
                    if (*(s8 *)(draw_tie_base + next_tie_byte_offset + 52) != 3) {
                        result = 1;
                        return result;
                    }
                    if (*(s16 *)draw_tie_address != -1 && *(s16 *)(draw_tie_address + 2) != -1) {
                        ((T *)(s32)self)->swap_home_and_away(round, *&next_tie_index_copy);
                        competition_record = (s32)self->competition;
                        if (competition_record != 0) {
                            competition_record_id = ((Competition *)competition_record)->id;
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 20) = competition_record;
                            *(s32 *)(*(u8 (*)[80])(whole_frame + 32)) = competition_record_id;
                        } else {
                            *(s32 *)(*(u8 (*)[80])(whole_frame + 32)) = -1;
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 20) = 0;
                        }
                        round_byte_offset = *(s32 *)text_2 * 104;
                        drawn_round = (CupRound *)((s32)self->round_table + round_byte_offset);
                        *&saved_table_offset = round_byte_offset;
                        if (drawn_round->leg_count == 2) {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = drawn_round->round_name_id + 3;
                        } else {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = drawn_round->round_name_id;
                        }
                        drawn_season_year = self->season_year;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 50) = self->stage_name_id;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 44) = drawn_season_year;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 52) = *(s16 *)((s32)drawn_round + 9);
                        ((V7c_5 *)(s32)self)->call((u32)(*(u8 (*)[80])(whole_frame + 32)));
                        fixture_round_table = (s32)self->round_table;
                        fixture_round_address = round_byte_offset + fixture_round_table;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 54) = ((CupRound *)(round_byte_offset + fixture_round_table))->field_b;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s16 *)(fixture_round_address + 13);
                        value_44 = *(s8 *)(fixture_round_address + 23);
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf4ff;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 58) = value_44;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 8) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = *&(*(s8 *)(whole_frame + 3));
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 59) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 64) = 1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 65) = 1;
                        if (((CupRound *)fixture_round_address)->leg_count < 2 && (s16)(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) & 2048) != 0) {
                            round_byte_offset = *&saved_table_offset;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s8 *)((s32)self->entrants + *(s16 *)(*(s32 *)(draw_round_offset + (s32)self->round_ties) + next_tie_byte_offset) * 6 + 4) < *(s8 *)((s32)self->entrants + *(s16 *)(*(s32 *)(draw_round_offset + (s32)self->round_ties) + next_tie_byte_offset + 2) * 6 + 4) ? 2048 : 0x1000;
                            draw_round_offset = *&saved_round_offset;
                        }
                        if (((CupRound *)fixture_round_address)->replay_count > 0 && ((CupRound *)fixture_round_address)->leg_count < 2) {
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) | 4;
                        } else {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
                        }
                        if (*(s32 *)text_2 < self->round_count - 1) {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 38) = *(s16 *)(fixture_round_address + 107);
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 36) = *(s8 *)(fixture_round_address + 109) + self->season_year;
                        } else {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 38) = 0;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 36) = 0;
                        }
                        home_entrant_club = *(s32 *)((s32)self->entrants + *(s16 *)(*(s32 *)(draw_round_offset + (s32)self->round_ties) + next_tie_byte_offset) * 6);
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = home_entrant_club;
                        if (home_entrant_club == 0) {
                            {
                                u8 file_name_19[256];
                                u8 file_type_20[256];
                                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_19), (char *)((s32)file_type_20));
                                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_19, file_type_20, 2052);
                                here::show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)&left_button_down = 0;
                            }
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = -1;
                        } else {
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)home_entrant_club;
                        }
                        away_entrant_club = *(s32 *)((s32)self->entrants + *(s16 *)(*(s32 *)(draw_round_offset + (s32)self->round_ties) + next_tie_byte_offset + 2) * 6);
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = away_entrant_club;
                        if (away_entrant_club == 0) {
                            {
                                u8 file_name_21[256];
                                u8 file_type_22[256];
                                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_21), (char *)((s32)file_type_22));
                                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_21, file_type_22, 2063);
                                here::show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)&left_button_down = 0;
                            }
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = -1;
                        } else {
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = *(s32 *)away_entrant_club;
                        }
                        Date result_3 = ((T *)(u32)&game_date)->add_days_to_date(2);
                        date_round_table = (s32)self->round_table;
                        season_year_now = self->season_year;
                        round_year_shift = ((CupRound *)(round_byte_offset + date_round_table))->match_year_offset;
                        date_round_address = round_byte_offset + date_round_table;
                        round_year = round_year_shift + season_year_now;
                        earliest_year = (u16)*(s32 *)((u8 *)&result_3 + 2);
                        if (round_year >= earliest_year && (round_year != earliest_year || *(s16 *)&result_3 < ((CupRound *)date_round_address)->match_day)) {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = round_year_shift + season_year_now;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = ((CupRound *)date_round_address)->match_day;
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = *(s8 *)(date_round_address + 6);
                        } else {
                            today_day = *(s16 *)&game_date;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = game_year;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = today_day;
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = *(s8 *)(date_round_address + 6);
                        }
                        ((T *)(*(s32 *)&stadium_manager))->assign_match_stadium(*(s32 *)(date_round_address + 19), (u32)(*(u8 (*)[80])(whole_frame + 32)), self->neutral_stadium_id);
                        check_round_table = (s32)self->round_table;
                        check_round = (CupRound *)(round_byte_offset + check_round_table);
                        check_round_year = self->season_year + ((CupRound *)(round_byte_offset + check_round_table))->match_year_offset;
                        check_earliest_year = (u16)*(s32 *)((u8 *)&result_3 + 2);
                        if (check_round_year < check_earliest_year || check_round_year == check_earliest_year && *(s16 *)&result_3 >= check_round->match_day) {
                            ((T *)(*(s32 *)&fixture_manager))->reschedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)));
                        }
                        value_9 = *&(*(s8 *)(whole_frame + 3));
                        draw_today_date = *(s32 *)&game_date;
                        draw_today_second_word = (*(s32 *)&game_date_second_word);
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = value_9;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 61) = 0;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 62) = 0;
                        *(s32 *)((u8 *)&frame__220 + 40) = draw_today_date;
                        *(s32 *)((u8 *)&frame__220 + 44) = draw_today_second_word;
                        today_is_earlier = date_earlier((u32)((u8 *)&frame__220 + 40), (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40))));
                        if (today_is_earlier == 0) {
                            Date result_4 = ((T *)(u32)&game_date)->add_days_to_date(1);
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&result_4;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&result_4 + 2);
                        }
                        ((T *)(*(s32 *)&fixture_manager))->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                        if (*(s32 *)((*(s32 *)&competition_objects) + *(s32 *)text * 4) != 0) {
                            if (((T *)(*(s32 *)&news_manager))->does_club_have_human_manager(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28)) != 0 || ((T *)(*(s32 *)&news_manager))->does_club_have_human_manager(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32)) != 0) {
                                Message news(20, 0);
                                ((T *)(u32)(u8 *)&news)->set_value(0, *(s32 *)(s32)self->competition);
                                ((T *)(u32)(u8 *)&news)->set_value(1, self->stage_name_id);
                                ((T *)(u32)(u8 *)&news)->set_value(2, *(s16 *)(round_byte_offset + (s32)self->round_table + 7));
                                ((T *)(u32)(u8 *)&news)->set_value(5, *(s8 *)(round_byte_offset + (s32)self->round_table + 33) == 2);
                                ((T *)(u32)(u8 *)&news)->set_value(6, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4));
                                ((T *)(u32)(u8 *)&news)->set_value(7, *(u16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42));
                                ((T *)(u32)(u8 *)&news)->set_value(8, *(u16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40));
                                if (((T *)(*(s32 *)&news_manager))->does_club_have_human_manager(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28)) != 0) {
                                    ((T *)(u32)(u8 *)&news)->set_value(3, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12));
                                    ((T *)(u32)(u8 *)&news)->set_value(4, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16));
                                } else {
                                    ((T *)(u32)(u8 *)&news)->set_value(3, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16));
                                    ((T *)(u32)(u8 *)&news)->set_value(4, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12));
                                }
                                ((T *)(*(s32 *)&news_manager))->send_to_club((u32)(u8 *)&news, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28));
                                ((T *)(*(s32 *)&news_manager))->send_to_club((u32)(u8 *)&news, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32));
                            }
                            two_leg_round = (CupRound *)((s32)self->round_table + round_byte_offset);
                            if (two_leg_round->leg_count == 2) {
                                if (two_leg_round->replay_count > 0) {
                                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) | 4;
                                } else {
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
                                }
                                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = two_leg_round->round_name_id + 4;
                                Date o_frame_6c(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40));
                                Date result_5 = ((T *)(u32)&(Date(*(s16 *)(round_byte_offset + (s32)self->round_table + 3), (s16)(*(s8 *)(round_byte_offset + (s32)self->round_table + 5) + self->season_year))))->add_days_to_date(*(u8 *)(round_byte_offset + (s32)self->round_table + 34));
                                Date o_frame_c = ((T *)(u32)(u8 *)&o_frame_6c)->add_days_to_date(3);
                                round_date_year = *(s16 *)((u8 *)&result_5 + 2);
                                delayed_date_year = *(s16 *)((u8 *)&o_frame_c + 2);
                                o_frame_c_2 = *(s32 *)&o_frame_c;
                                if (date_earlier((u32)(u8 *)&result_5, (u32)(u8 *)&o_frame_c) != 0) {
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = delayed_date_year;
                                    reschedule_fixture_manager = (*(s32 *)&fixture_manager);
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = o_frame_c_2;
                                    ((T *)reschedule_fixture_manager)->reschedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)));
                                } else {
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = round_date_year;
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&result_5;
                                }
                                weekday = ((T *)(u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40))))->get_day_of_week();
                                if (weekday != 5) {
                                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 2;
                                    if (weekday == 6) {
                                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
                                    }
                                } else {
                                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
                                }
                                old_away_club = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28);
                                swapped_club = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16);
                                stadium_round_table = (s32)self->round_table;
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = swapped_club;
                                stadium_setting = self->neutral_stadium_id;
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = old_away_club;
                                ((T *)(*(s32 *)&stadium_manager))->assign_match_stadium(*(s32 *)(round_byte_offset + stadium_round_table + 19), (u32)(*(u8 (*)[80])(whole_frame + 32)), stadium_setting);
                                o_frame_17c__own_2 = (*(s32 *)&game_date_second_word);
                                frame__170_2 = *(s32 *)&game_date;
                                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf4ff;
                                o_frame_17c__own = (Person *)o_frame_17c__own_2;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = value_9;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 61) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 62) = 0;
                                *(s32 *)&frame__170 = frame__170_2;
                                if (date_earlier((u32)(u8 *)&frame__170, (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40)))) == 0) {
                                    Date result_6 = ((T *)(u32)&game_date)->add_days_to_date(1);
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&result_6;
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&result_6 + 2);
                                }
                                ((T *)(*(s32 *)&fixture_manager))->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                                result = 1;
                                return result;
                            }
                        }
                    }
                }
            }
            result = 1;
            return result;
        }
    } else {
        result = 0;
        return result;
    }
    result = -1;
    return result;
}

// fn_0051c020 exact
u32 Cup2::decide_match_winner(Fixture *match)
{
    char unused[256];
    char unused_2[256];
    char out[1000];
    if (match == 0) {
        REPORT_ERROR(cup_source, 2271);
        return -1;
    }
    s16 flags = match->match_flags;
    if ((s8)(flags & 16) != 0) {
        match->home_result_code = 1;
        match->away_result_code = 1;
    }
    s8 home_goals = match->home_goals;
    s8 away_goals = match->away_goals;
    if (home_goals > away_goals) {
        if (match->home_result_code == 1) {
            match->home_result_code = 2;
        }
        if ((s16)(flags & 0x2000) != 0) {
            match->home_result_code -= 3;
        }
        return 1;
    }
    if (home_goals < away_goals) {
        if (match->away_result_code == 1) {
            match->away_result_code = 2;
        }
        if ((s16)(flags & 0x2000) != 0) {
            match->away_result_code -= 3;
        }
        return 2;
    }
    if ((s8)(flags & 2) != 0) {
        s8 home_extra = match->home_extra_time_goals;
        s8 away_extra = match->away_extra_time_goals;
        if (home_extra > away_extra) {
            s8 home_extra_time_outcome = match->home_result_code;
            if (home_extra_time_outcome == 1) {
                match->home_result_code = 2;
                return 1;
            }
            if ((s16)(flags & 0x2000) != 0) {
                match->home_result_code = home_extra_time_outcome - 3;
                return 1;
            }
            match->home_result_code = 3;
            return 1;
        }
        if (home_extra < away_extra) {
            s8 away_extra_time_outcome = match->away_result_code;
            if (away_extra_time_outcome == 1) {
                match->away_result_code = 2;
                return 2;
            }
            if ((s16)(flags & 0x2000) != 0) {
                match->away_result_code = away_extra_time_outcome - 3;
                return 2;
            }
            match->away_result_code = 3;
            return 2;
        }
    }
    if ((s8)(flags & 33) != 0) {
        s8 home_penalties = match->home_penalties;
        s8 away_penalties = match->away_penalties;
        if (home_penalties > away_penalties) {
            s8 home_penalty_outcome = match->home_result_code;
            if (home_penalty_outcome == 1) {
                match->home_result_code = 2;
                return 1;
            }
            if ((s16)(flags & 0x2000) != 0) {
                match->home_result_code = home_penalty_outcome - 3;
                return 1;
            }
            match->home_result_code = ~flags & 1 | 4;
            return 1;
        }
        if (home_penalties < away_penalties) {
            s8 away_penalty_outcome = match->away_result_code;
            if (away_penalty_outcome == 1) {
                match->away_result_code = 2;
                return 2;
            }
            if ((s16)(flags & 0x2000) != 0) {
                match->away_result_code = away_penalty_outcome - 3;
                return 2;
            }
            match->away_result_code = ~flags & 1 | 4;
            return 2;
        }
        print_to_text(out, decide_match_winner_text_1, home_goals, match->away_goals, match->home_extra_time_goals, match->away_extra_time_goals, home_penalties, away_penalties);
        REPORT_ERROR(cup_source, 2430);
    }
    s16 match_flags_2 = match->match_flags;
    if ((s16)(match_flags_2 & 2048) != 0) {
        match->home_result_code = 8;
        return 1;
    }
    if ((s16)(match_flags_2 & 0x1000) != 0) {
        match->away_result_code = 8;
        return 2;
    }
    if ((s16)(match_flags_2 & 0x2000) != 0) {
        s8 home_entrant_level = 0;
        s8 away_entrant_level = 0;
        s8 lowered_home_outcome = match->home_result_code - 1;
        s8 lowered_away_outcome = match->away_result_code - 1;
        match->home_result_code = lowered_home_outcome;
        match->away_result_code = lowered_away_outcome;
        if (lowered_home_outcome < lowered_away_outcome) {
            return 1;
        }
        if (lowered_home_outcome > lowered_away_outcome) {
            return 2;
        }
        s16 team_count = this->team_count;
        if (team_count > 0) {
            s32 entry_records = (s32)this->entry_records;
            Club *home_club_2 = match->home_club;
            Club *away_club_2 = match->away_club;
            s32 count = team_count;
            do {
                Club *entrant_club = ((EntrantList *)entry_records)->club;
                if (entrant_club == home_club_2) {
                    home_entrant_level = ((EntrantList *)entry_records)->seeding;
                }
                if (entrant_club == away_club_2) {
                    away_entrant_level = ((EntrantList *)entry_records)->seeding;
                }
                entry_records += 6;
                count--;
            } while (count != 0);
            if (home_entrant_level < away_entrant_level) {
                return 1;
            }
        }
        return 2;
    }
    return 0;
}

// fn_0051c410 plays alone
#include "game.h"
#include "classes.h"

void before() {}

struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    u32 draw_round(s32);  // fn_0051c410
    void draw_round_seeded(s16);  // fn_0051d2d0
    void draw_round_by_nation(s16);  // fn_0051d9f0
    void draw_round_randomly(s16);  // fn_0051e220
    void swap_home_and_away(s16, s16);  // fn_0051e870
    void separate_shared_ground_ties(s16);  // fn_00522610
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 is_any_friendly_competition(s32);  // fn_005c6710
    s32 is_major_international_tournament(s32);  // fn_0076d940
    void set_value(s8, s32);  // fn_00785790
    void send_to_club(s32, s32);  // fn_007861e0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

u32 T::draw_round(s32 round)
{
    Cup *self = (Cup *)((s32)this);
    s32 tie_index;
    s32 entrants_left;
    s16 entrant_total;
    s32 round_count_address;
    s32 next_count_address;
    s32 rounds_address;
    s32 entrant_offset;
    s32 entrant_club;
    s32 entrant_address;
    s32 entrants_address;
    s32 round_offset;
    s32 rounds_left;
    s32 friendly_manager_address;
    s32 competition_manager_address;
    CupRound *drawn_round;
    s32 i;
    s32 tie_offset;
    s16 round_flags;
    CupRound *round_info;
    s32 round_table_address;
    s16 next_round;
    s32 next_round_offset;
    s32 date_word;
    s16 tie_count;
    s32 ties_checked;
    s16 second_entrant;
    s32 tie;
    s16 first_entrant;
    if (self->is_active != 0) {
        tie = *(s32 *)((s32)self->round_ties + round * 4);
        if (*(s8 *)(tie + 52) == 0) {
            round_table_address = (s32)self->round_table;
            *&tie_index = 0;
            round_offset = round * 104;
            round_info = (CupRound *)(round_table_address + round_offset);
            if (((CupRound *)(round_table_address + round_offset))->tie_count > 0) {
                do {
                    first_entrant = *(s16 *)tie;
                    if ((first_entrant != -1 && *(s32 *)((s32)self->entrants + first_entrant * 6) == 0)
                        || ((second_entrant = *(s16 *)(tie + 2)) != -1 && *(s32 *)((s32)self->entrants + second_entrant * 6) == 0)) {
                        Date date(round_info->day, (s16)(round_info->year_offset + self->season_year));
                        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->add_days_to_date(1)));
                        ((CupRound *)((s32)self->round_table + round_offset))->day = *(s16 *)&date;
                        next_round = round + 1;
                        ((CupRound *)((s32)self->round_table + round_offset))->year_offset = *(s8 *)((u8 *)&date + 2) - *(s8 *)((s32)self + 64);
                        if (next_round < self->round_count) {
                            do {
                                next_round_offset = next_round * 104;
                                Date next_round_date(((CupRound *)((s32)self->round_table + next_round_offset))->day, (s16)(((CupRound *)((s32)self->round_table + next_round_offset))->year_offset + self->season_year));
                                date_word = *(s32 *)&date;
                                if (date_later((u32)(u8 *)&date, (u32)(u8 *)&next_round_date) != 0) {
                                    ((CupRound *)((s32)self->round_table + next_round_offset))->day = date_word;
                                    ((CupRound *)((s32)self->round_table + next_round_offset))->year_offset = *(s8 *)((u8 *)&date + 2) - *(s8 *)((s32)self + 64);
                                }
                                next_round++;
                            } while (next_round < self->round_count);
                        }
                        return 1;
                    }
                    tie += 53;
                    tie_count = round_info->tie_count;
                    ties_checked = *&tie_index += 1;
                } while (ties_checked < tie_count);
            }
            round_flags = *(s16 *)((s32)round_info + 13);
            if ((s16)(round_flags & 1024) != 0) {
                ((T *)(s32)self)->draw_round_seeded(round);
            } else if ((s8)(*(s8 *)((s32)round_info + 11) & 4) != 0) {
                ((T *)(s32)self)->draw_round_by_nation(round);
            } else if ((s16)(round_flags & 512) == 0) {
                ((T *)(s32)self)->draw_round_randomly(round);
            }
            ((T *)(s32)self)->swap_home_and_away(round, -1);
            if (((CupRound *)((s32)self->round_table + round_offset))->leg_count == 2) {
                ((T *)(s32)self)->separate_shared_ground_ties(round);
            }
            tie_offset = 0;
            for (i = 0; i < ((CupRound *)((s32)self->round_table + round_offset))->tie_count; i++) {
                tie_offset += 53;
                *(s8 *)(*(s32 *)((s32)self->round_ties + round * 4) + tie_offset - 1) = 1;
            }
            drawn_round = (CupRound *)((s32)self->round_table + round_offset);
            if (drawn_round->tie_count >= 2 && (s16)(*(s16 *)((s32)drawn_round + 13) & 512) == 0) {
                competition_manager_address = (*(s32 *)&competition_manager);
                if (competition_manager_address == 0 || ((T *)competition_manager_address)->is_major_international_tournament((s32)self->competition) == 0) {
                    friendly_manager_address = (*(s32 *)&friendly_manager);
                    if (friendly_manager_address == 0 || ((T *)friendly_manager_address)->is_any_friendly_competition((s32)self->competition) == 0) {
                        rounds_address = (s32)self->round_table;
                        if (((CupRound *)(rounds_address + round_offset))->round_name_id != 140) {
                            self->drawn_rounds += 1;
                        }
                        entrant_total = 0;
                        entrant_total = 0;
                        if (round >= 0) {
                            round_count_address = rounds_address + 28;
                            rounds_left = round + 1;
                            do {
                                next_count_address = round_count_address + 104;
                                entrant_total += *(s16 *)round_count_address;
                                rounds_left--;
                                round_count_address = next_count_address;
                            } while (rounds_left != 0);
                        }
                        Message message(39, 0);
                        ((T *)(u32)(u8 *)&message)->set_value(0, *(s32 *)(s32)self->competition);
                        ((T *)(u32)(u8 *)&message)->set_value(1, self->stage_name_id);
                        ((T *)(u32)(u8 *)&message)->set_value(2, ((CupRound *)((s32)self->round_table + round_offset))->round_name_id);
                        ((T *)(u32)(u8 *)&message)->set_value(4, self->group_index);
                        ((T *)(u32)(u8 *)&message)->set_value(5, round);
                        ((T *)(u32)(u8 *)&message)->set_value(6, 0);
                        if (self->current_round + 1 < self->drawn_rounds) {
                            ((T *)(u32)(u8 *)&message)->set_value(7, 1);
                        } else {
                            ((T *)(u32)(u8 *)&message)->set_value(7, 0);
                        }
                        entrants_left = entrant_total;
                        if (entrants_left > 0) {
                            entrant_offset = 0;
                            do {
                                entrants_address = (s32)self->entrants;
                                entrant_address = entrant_offset + entrants_address;
                                if (*(s8 *)(entrant_offset + entrants_address + 5) == 0) {
                                    entrant_club = *(s32 *)entrant_address;
                                    if (entrant_club != 0 && ((T *)(*(s32 *)&news_manager))->does_club_have_human_manager(entrant_club) != 0) {
                                        ((T *)(u32)(u8 *)&message)->set_value(3, *(s32 *)*(s32 *)(entrant_offset + (s32)self->entrants));
                                        ((T *)(*(s32 *)&news_manager))->send_to_club((u32)(u8 *)&message, *(s32 *)(entrant_offset + (s32)self->entrants));
                                    }
                                }
                                entrant_offset += 6;
                                entrants_left--;
                            } while (entrants_left != 0);
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// fn_0051c800 plays alone
#include "game.h"
#include "classes.h"

namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    void delete_object(s32);  // fn_00944c94
    void print_to_text(s32, s32, ...);  // fn_00944c9f
}

void before() {}

struct fn_00549ef0 { u8 body[0x8]; fn_00549ef0(s16, s16); };
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    void draw_round(s32);  // fn_0051c410
    u32 advance_to_round(s32);  // fn_0051c800
    void schedule_tie_match(s16, s16, s32);  // fn_0051cb90
    void move_clashing_matches(s32, s32);  // fn_0051ebe0
    Date add_days_to_date(s32);  // fn_0054c5b0
};

u32 T::advance_to_round(s32 round)
{
    Cup *self = (Cup *)((s32)this);
    s32 checked_tie_count;
    s32 competition_id;
    s32 saved_tie_count;
    s32 result;
    s8 new_round;
    s32 current_round_offset;
    s32 current_round;
    s32 draw_date;
    s16 later_round;
    s32 later_round_offset;
    s32 date_bits;
    s32 target_round_offset;
    s32 rounds;
    s32 tie;
    s32 tie_count;
    s32 next_tie_index;
    s16 away_entrant;
    s32 tie_record;
    s16 home_entrant;
    s32 active_flag;
    active_flag = self->is_active;
    *&competition_id = *(s32 *)(s32)self->competition;
    if (active_flag == 0) {
        result = 1;
    } else if (round > self->round_count - 1 || round < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 2660);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        result = -1;
    } else {
        if (*(s8 *)(*(s32 *)((s32)self->round_ties + round * 4) + 52) == 0) {
            ((T *)(s32)self)->draw_round(round);
        }
        current_round = self->current_round;
        *&checked_tie_count = 0;
        rounds = (s32)self->round_table;
        current_round_offset = current_round * 104;
        tie_count = ((CupRound *)(rounds + current_round_offset))->tie_count;
        *&saved_tie_count = tie_count;
        if (tie_count > 0) {
            tie_record = *(s32 *)((s32)self->round_ties + current_round * 4);
            do {
                home_entrant = *(s16 *)tie_record;
                if (home_entrant != -1 && *(s32 *)((s32)self->entrants + home_entrant * 6) == 0) {
                    break;
                }
                away_entrant = *(s16 *)(tie_record + 2);
                if (away_entrant != -1 && *(s32 *)((s32)self->entrants + away_entrant * 6) == 0) {
                    break;
                }
                tie_count = *&saved_tie_count;
                next_tie_index = *&checked_tie_count + 1;
                tie_record += 53;
                *&checked_tie_count = next_tie_index;
            } while (next_tie_index < tie_count);
            if (*&checked_tie_count < *&saved_tie_count) {
                target_round_offset = round * 104;
                Date date(((CupRound *)(target_round_offset + rounds))->day, (s16)(((CupRound *)(target_round_offset + rounds))->year_offset + self->season_year));
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->add_days_to_date(1)));
                *(s16 *)(target_round_offset + (s32)self->round_table) = *(s16 *)&date;
                later_round = round + 1;
                *(s8 *)(target_round_offset + (s32)self->round_table + 2) = *(s8 *)((u8 *)&date + 2) - *(s8 *)((s32)self + 64);
                if (later_round < self->round_count) {
                    do {
                        later_round_offset = later_round * 104;
                        Date o_frame_1c(*(s16 *)(later_round_offset + (s32)self->round_table), (s16)(*(s8 *)(later_round_offset + (s32)self->round_table + 2) + self->season_year));
                        date_bits = *(s32 *)&date;
                        if (date_later((u32)(u8 *)&date, (u32)(u8 *)&o_frame_1c) != 0) {
                            *(s16 *)(later_round_offset + (s32)self->round_table) = date_bits;
                            *(s8 *)(later_round_offset + (s32)self->round_table + 2) = *(s8 *)((u8 *)&date + 2) - *(s8 *)((s32)self + 64);
                        }
                        later_round++;
                    } while (later_round < self->round_count);
                }
                result = 1;
                return result;
            }
        }
        tie = 0;
        if (tie_count > 0) {
            do {
                if (*(s8 *)(*(s32 *)((s32)self->round_ties + current_round * 4) + tie * 53 + 52) == 1) {
                    ((T *)(s32)self)->schedule_tie_match(current_round, tie, 1);
                }
                if (*(s8 *)(*(s32 *)((s32)self->round_ties + current_round * 4) + tie * 53 + 52) == 2) {
                    ((T *)(s32)self)->schedule_tie_match(current_round, tie, 0);
                    if (*(s32 *)((*(s32 *)&competition_objects) + *&competition_id * 4) == 0) {
                        result = 1;
                        return result;
                    }
                }
                tie++;
            } while (tie < *(s16 *)(current_round_offset + (s32)self->round_table + 26));
        }
        draw_date = (u32)new fn_00549ef0(*(s16 *)(current_round_offset + (s32)self->round_table + 3), (s16)(*(s8 *)(current_round_offset + (s32)self->round_table + 5) + self->season_year));
        ((T *)(s32)self)->move_clashing_matches(draw_date, current_round);
        if (draw_date != 0) {
            here::delete_object(draw_date);
        }
        if (*(s32 *)((*(s32 *)&competition_objects) + *&competition_id * 4) == 0) {
            result = 1;
            return result;
        }
        if (*(s16 *)(current_round_offset + (s32)self->round_table + 7) != 140) {
            self->current_round += 1;
        }
        new_round = self->current_round;
        if (self->drawn_rounds < new_round) {
            self->drawn_rounds = new_round;
        }
        result = 1;
    }
    return result;
}

// fn_0051cb90 plays alone
#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
#include "never_set.h"
SLOT(31, V7c_0, void, (s32));
void before() {}

u32 Cup::schedule_tie_match(s16 round, s16 tie, s32 is_first_leg)
{
    Cup *self = this;
    char frame__158[32];
    s32 saved_entrant_slot;
    s32 saved_round_offset;
    s32 cup_competition_id;
    u8 fixture[80];
    s32 result;
    Club *replay_today_word;
    s32 replay_stadium_argument;
    CupRound *replay_round_table;
    s32 table_offset;
    s32 old_away_club;
    s32 old_home_id;
    s16 replay_weekday;
    s32 year;
    s32 replay_day_word;
    ScheduledRound2 *scheduled_round;
    CupRound *check_round_table;
    s32 today_is_earlier;
    Club *today_word;
    s32 tie_round_record;
    CupRound *leg_round_table;
    s16 cup_year;
    s32 away_club;
    s32 tie_offset;
    char *entrant_base;
    s32 home_club;
    s32 entrant_list_slot;
    s32 tie_list_slot;
    Block12 *tie_lists;
    Player *setup_round;
    CupRound *setup_round_table;
    s8 cup_group_index;
    s16 round_flags;
    s16 round_name_id;
    s16 value_24;
    s32 competition_id;
    Competition *competition;
    s16 *tie_entrants;
    s16 round_tie_count;
    s8 tie_state;
    CupTie *round_tie_list;
    cup_competition_id = self->competition->id;
    if (tie == -1) {
        round_tie_count = self->round_table[round].tie_count;
        tie = 0;
        if (round_tie_count > 0) {
            round_tie_list = (CupTie *)((s32 *)self->round_ties)[round];
            while (1) {
                tie_state = round_tie_list[tie].tie_status;
                if (tie_state != 1) {
                    if (tie_state != 2) {
                        tie++;
                        if (tie >= round_tie_count) {
                            result = 0;
                            return result;
                        }
                    } else {
                        is_first_leg = 0;
                        break;
                    }
                } else {
                    is_first_leg = 1;
                    break;
                }
            }
            if (tie == -1) {
                result = 0;
                return result;
            }
        } else {
            result = 0;
            return result;
        }
    }
    if (is_first_leg != 0) {
        ((CupTie *)((s32 *)self->round_ties)[round])[tie].tie_status = 2;
    } else {
        tie_offset = tie * 53;
        *(s8 *)(((s32 *)self->round_ties)[round] + tie_offset + 52) = 3;
        tie_lists = self->round_ties;
        tie_list_slot = (s32)tie_lists + round * 4;
        tie_entrants = (s16 *)(((s32 *)tie_lists)[round] + tie_offset);
        if (*tie_entrants != -1 && tie_entrants[1] != -1) {
            competition = self->competition;
            if (competition != 0) {
                competition_id = competition->id;
                *(s32 *)&fixture[20] = (s32)competition;
                *(s32 *)fixture = competition_id;
            } else {
                *(s32 *)fixture = -1;
                *(s32 *)&fixture[20] = 0;
            }
            value_24 = self->stage_name_id;
            *(s16 *)&fixture[44] = self->season_year;
            *(s16 *)&fixture[50] = value_24;
            setup_round_table = self->round_table;
            table_offset = round * 104;
            saved_round_offset = table_offset;
            setup_round = (Player *)(table_offset + (s32)setup_round_table);
            round_name_id = setup_round->potential_ability;
            if (((CupRound *)(table_offset + (s32)setup_round_table))->leg_count == 2) {
                round_name_id += 3;
            }
            *(s16 *)&fixture[48] = round_name_id;
            *(s16 *)&fixture[52] = setup_round->home_reputation;
            *(s8 *)&fixture[58] = setup_round->right_side;
            *(s16 *)&fixture[54] = setup_round->current_reputation;
            round_flags = setup_round->world_reputation;
            *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xf4ff;
            *(s16 *)&fixture[56] = round_flags;
            cup_group_index = self->group_index;
            *(s8 *)&fixture[67] = -1;
            *(s8 *)&fixture[68] = -1;
            *(s8 *)&fixture[75] = -1;
            *(s8 *)&fixture[76] = -1;
            *(s8 *)&fixture[69] = -1;
            *(s8 *)&fixture[70] = -1;
            *(s8 *)&fixture[71] = -1;
            *(s8 *)&fixture[72] = -1;
            *(s8 *)&fixture[73] = -1;
            *(s8 *)&fixture[74] = -1;
            *(s32 *)&fixture[8] = -1;
            *(s8 *)&fixture[66] = cup_group_index;
            NEVER_SET(fixture[60], 0x90);
            *(s8 *)&fixture[61] = 0;
            *(s8 *)&fixture[62] = 0;
            *(s8 *)&fixture[59] = -1;
            *(s8 *)&fixture[64] = 1;
            *(s8 *)&fixture[65] = 1;
            if (setup_round->consistency < 2 && (s16)(*(s32 *)&fixture[56] & 2048) != 0) {
                *(s16 *)&fixture[56] = *(s8 *)((s32)self->entrants + *(s16 *)(tie_offset + *(s32 *)tie_list_slot) * 6 + 4) < *(s8 *)((s32)self->entrants + *(s16 *)(tie_offset + *(s32 *)tie_list_slot + 2) * 6 + 4) ? 2048 : 0x1000;
                table_offset = saved_round_offset;
            }
            ((V7c_0 *)self)->call((u32)fixture);
            leg_round_table = self->round_table;
            tie_round_record = table_offset + (s32)leg_round_table;
            if (((CupRound *)(table_offset + (s32)leg_round_table))->leg_count < 2 && ((CupRound *)tie_round_record)->replay_count > 0) {
                *(s8 *)&fixture[78] = *(s8 *)&fixture[78] | 4;
            } else {
                *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xfbff;
            }
            entrant_list_slot = (s32)self->round_ties + round * 4;
            entrant_base = (char *)self->entrants;
            saved_entrant_slot = entrant_list_slot;
            home_club = *(s32 *)((s32)entrant_base + *(s16 *)(tie_offset + *(s32 *)entrant_list_slot) * 6);
            *(s32 *)&fixture[28] = home_club;
            if (home_club != 0) {
                *(s32 *)&fixture[12] = *(s32 *)home_club;
            } else {
                *(s32 *)&fixture[12] = -1;
            }
            away_club = *(s32 *)((s32)entrant_base + *(s16 *)(tie_offset + *(s32 *)saved_entrant_slot + 2) * 6);
            *(s32 *)&fixture[32] = away_club;
            if (away_club != 0) {
                *(s32 *)&fixture[16] = *(s32 *)away_club;
            } else {
                *(s32 *)&fixture[16] = -1;
            }
            cup_year = self->season_year;
            *(s16 *)&fixture[40] = ((CupRound *)tie_round_record)->match_year_offset + cup_year;
            *(s16 *)&fixture[42] = ((CupRound *)tie_round_record)->match_day;
            *(s8 *)&fixture[63] = *(s8 *)(tie_round_record + 6);
            if (round < self->round_count - 1) {
                *(s16 *)&fixture[38] = *(s16 *)(tie_round_record + 107);
                *(s16 *)&fixture[36] = *(s8 *)(tie_round_record + 109) + cup_year;
            } else {
                *(s16 *)&fixture[38] = 0;
                *(s16 *)&fixture[36] = 0;
            }
            stadium_manager->assign_match_stadium(*(s32 *)(tie_round_record + 19), (MatchFixture *)fixture, self->neutral_stadium_id);
            today_word = (Club *)*(s32 *)&game_date;
            *(s32 *)((u8 *)&frame__158 + 28) = (s32)game_date_second_word;
            *(s32 *)((u8 *)&frame__158 + 24) = (s32)today_word;
            today_is_earlier = date_earlier((u32)((u8 *)&frame__158 + 24), (u32)&Date(*(s16 *)&fixture[42], *(s16 *)&fixture[40]));
            if (today_is_earlier == 0) {
                Date next_day_date = ((T *)&game_date)->add_days_to_date(1);
                *(s16 *)&fixture[42] = next_day_date.day;
                *(s16 *)&fixture[40] = next_day_date.year;
            }
            fixture_manager->schedule_fixture((MatchFixture *)fixture, 1);
            if ((((T *)news_manager)->does_club_have_human_manager(*(s32 *)&fixture[28]) != 0 || ((T *)news_manager)->does_club_have_human_manager(*(s32 *)&fixture[32]) != 0) && (s16)(*(s16 *)(table_offset + (s32)self->round_table + 13) & 256) == 0) {
                Message news(20, 0);
                ((NewsObject *)&news)->set_value(0, self->competition->id);
                ((NewsObject *)&news)->set_value(1, self->stage_name_id);
                ((NewsObject *)&news)->set_value(2, *(s16 *)(table_offset + (s32)self->round_table + 7));
                ((NewsObject *)&news)->set_value(5, *(s8 *)(table_offset + (s32)self->round_table + 33) == 2);
                ((NewsObject *)&news)->set_value(6, *(s32 *)&fixture[4]);
                ((NewsObject *)&news)->set_value(7, *(u16 *)&fixture[42]);
                ((NewsObject *)&news)->set_value(8, *(u16 *)&fixture[40]);
                if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&fixture[28]) != 0) {
                    ((NewsObject *)&news)->set_value(3, *(s32 *)&fixture[12]);
                    ((NewsObject *)&news)->set_value(4, *(s32 *)&fixture[16]);
                } else {
                    ((NewsObject *)&news)->set_value(3, *(s32 *)&fixture[16]);
                    ((NewsObject *)&news)->set_value(4, *(s32 *)&fixture[12]);
                }
                news_manager->send_to_club((char *)&news, (Club *)*(s32 *)&fixture[28]);
                news_manager->send_to_club((char *)&news, (Club *)*(s32 *)&fixture[32]);
            }
            if (*(s32 *)((s32)competition_objects + cup_competition_id * 4) != 0) {
                check_round_table = self->round_table;
                scheduled_round = (ScheduledRound2 *)(table_offset + (s32)check_round_table);
                if (((CupRound *)(table_offset + (s32)check_round_table))->leg_count == 2) {
                    if (scheduled_round->max_replays > 0) {
                        *(s8 *)&fixture[78] = *(s8 *)&fixture[78] | 4;
                    } else {
                        *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xfbff;
                    }
                    *(s16 *)&fixture[48] = scheduled_round->round_name_id + 4;
                    {
                        Date date(scheduled_round->round_day, (s16)(scheduled_round->round_year_offset + self->season_year));
                        ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->add_days_to_date(*(u8 *)(table_offset + (s32)self->round_table + 34)));
                        year = *(s32 *)&date.year;
                        replay_day_word = *(s32 *)&date;
                        *(s16 *)&fixture[40] = year;
                        *(s16 *)&fixture[42] = replay_day_word;
                        replay_weekday = ((Date *)(u32)&Date(replay_day_word, year))->weekday();
                    }
                    if (replay_weekday != 5) {
                        *(s8 *)&fixture[63] = 2;
                        if (replay_weekday == 6) {
                            *(s8 *)&fixture[63] = 1;
                        }
                    } else {
                        *(s8 *)&fixture[63] = 1;
                    }
                    old_away_club = *(s32 *)&fixture[32];
                    *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xf4ff;
                    *(s32 *)&fixture[32] = *(s32 *)&fixture[28];
                    old_home_id = *(s32 *)&fixture[12];
                    *(s32 *)&fixture[12] = *(s32 *)&fixture[16];
                    replay_round_table = self->round_table;
                    *(s32 *)&fixture[16] = old_home_id;
                    replay_stadium_argument = self->neutral_stadium_id;
                    *(s32 *)&fixture[28] = old_away_club;
                    stadium_manager->assign_match_stadium(*(s32 *)(table_offset + (s32)replay_round_table + 19), (MatchFixture *)fixture, replay_stadium_argument);
                    replay_today_word = (Club *)*(s32 *)&game_date;
                    *(s32 *)((u8 *)&frame__158 + 20) = (s32)game_date_second_word;
                    *(s32 *)((u8 *)&frame__158 + 16) = (s32)replay_today_word;
                    if (date_earlier((u32)((u8 *)&frame__158 + 16), (u32)&Date(*(s16 *)&fixture[42], *(s16 *)&fixture[40])) == 0) {
                        Date next_day_date_2 = ((T *)&game_date)->add_days_to_date(1);
                        *(s16 *)&fixture[42] = next_day_date_2.day;
                        *(s16 *)&fixture[40] = next_day_date_2.year;
                    }
                    fixture_manager->schedule_fixture((MatchFixture *)fixture, 1);
                }
            }
        } else {
            self->send_next_round_opponent_news(round, tie);
        }
    }
    result = 1;
    return result;
}

// fn_0051d2d0 plays alone
#include "game.h"
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void Cup::draw_round_seeded(s16 round)
{
    char unused[512];
    Cup *self = this;
    s32 team_list;
    s16 *seeded_entry;
    s32 team_offset;
    s16 count;
    s16 count_2;
    s16 result;
    s16 tie_round;
    s32 tie_offset;
    s32 count_3;
    s32 home_slot_usable;
    s16 team_count_2;
    s16 team_count_3;
    s16 team_count;
    s16 team_index;
    s16 tie_round_2;
    s32 tie_offset_2;
    s32 avoid_same_nation;
    CupRound *round_table_2;
    s32 table_offset;
    s16 entrant_index;
    CupTie *tie_address;
    s32 tie_offset_3;
    CupTie *round_tie_list;
    s16 entrant_index_2;
    s32 relaxed;
    s32 entrant_club;
    s16 entrant_index_3;
    EntrantList *entrants_2;
    s32 entrant_club_2;
    s16 entrant_index_4;
    s32 tie_offset_4;
    s16 *tie_address_2;
    s32 entrant_club_3;
    s16 entrant_index_5;
    EntrantList *entrants_3;
    s32 entrant_club_4;
    s32 team_address;
    s32 tie_offset_5;
    s32 team_address_2;
    s16 entrant_index_6;
    s32 team_address_3;
    s32 team_address_4;
    s16 entrant_index_7;
    team_count_3 = 0;
    table_offset = round * 104;
    team_count = 0;
    relaxed = 0;
    team_list = allocate(*(s16 *)(table_offset + (s32)self->round_table + 24) * 7);
    if (team_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(cup_source, (char *)team_list, (char *)team_list, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 3064, round_seeded_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, team_list);
            left_button_down = team_list;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    round_table_2 = self->round_table;
    avoid_same_nation = (u8)(*(s8 *)(table_offset + (s32)round_table_2 + 11) & 4);
    if (((CupRound *)(table_offset + (s32)round_table_2))->tie_count > 0) {
        count_3 = 0;
        do {
            tie_offset_5 = (s16)count_3 * 53;
            entrant_index_7 = *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_5);
            if (entrant_index_7 != -1) {
                team_address_4 = team_list + team_count * 7;
                team_index = team_count + 1;
                *(s16 *)team_address_4 = entrant_index_7;
                *(s16 *)(team_address_4 + 2) = *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_5 + 14);
                *(s16 *)(team_address_4 + 4) = *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_5 + 10);
                *(s8 *)(team_address_4 + 6) = *(s8 *)((s32)self->entrants + *(s16 *)team_address_4 * 6 + 4);
                *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_5) = -2;
            } else {
                team_index = team_count + 1;
                team_address_3 = team_count * 7 + team_list;
                *(s16 *)team_address_3 = -1;
                *(s8 *)(team_address_3 + 6) = -1;
            }
            entrant_index_6 = *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_5 + 2);
            if (entrant_index_6 != -1) {
                team_address_2 = team_list + team_index * 7;
                team_count = team_index + 1;
                *(s16 *)team_address_2 = entrant_index_6;
                *(s16 *)(team_address_2 + 2) = *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_5 + 16);
                *(s16 *)(team_address_2 + 4) = *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_5 + 12);
                *(s8 *)(team_address_2 + 6) = *(s8 *)((s32)self->entrants + *(s16 *)team_address_2 * 6 + 4);
                *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_5 + 2) = -2;
            } else {
                team_count = team_index + 1;
                team_address = team_index * 7 + team_list;
                *(s16 *)team_address = -1;
                *(s8 *)(team_address + 6) = -1;
            }
            count_3++;
        } while ((s16)count_3 < *(s16 *)(table_offset + (s32)self->round_table + 26));
        team_count_3 = team_count;
    } else {
        count_3 = 0;
    }
    here::sort_array(team_list, team_count_3, 7, (u32)compare_draw_seed);
    count = 0;
    team_count_2 = team_count_3;
    if (team_count_3 > 0) {
        while (1) {
            team_offset = count * 7;
            seeded_entry = (s16 *)(team_list + team_offset);
            if (*(s8 *)(team_list + team_offset + 6) != -1) {
                result = random_below(*(s16 *)(table_offset + (s32)self->round_table + 26));
                count_2 = result;
                while (1) {
                    if (relaxed != 0) {
                        tie_offset_4 = count_2 * 53;
                        tie_address_2 = (s16 *)(((s32 *)self->round_ties)[round] + tie_offset_4);
                        home_slot_usable = 0;
                        if (*tie_address_2 == -2) {
                            if (avoid_same_nation != 0 && (entrant_index_5 = *seeded_entry) >= 0 && tie_address_2[1] >= 0 &&
                            (entrant_club_3 = *(s32 *)((s32)(entrants_3 = self->entrants) + entrant_index_5 * 6)) != 0 &&
                            (entrant_club_4 = *(s32 *)((s32)entrants_3 + tie_address_2[1] * 6)) != 0 && *(s32 *)(entrant_club_4 + 83) == *(s32 *)(entrant_club_3 + 83)) {
                                home_slot_usable = 0;
                            } else {
                                count_3 = 1;
                                home_slot_usable = 1;
                            }
                        }
                        if (tie_address_2[1] == -2) {
                            if (home_slot_usable != 0 && random_below(2) != 0) {
                                team_count_2 = team_count_3;
                                goto go_on_5;
                            }
                            if (!(avoid_same_nation != 0 && (entrant_index_3 = *seeded_entry) >= 0 &&
                            (entrant_index_4 = *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_4)) >= 0 &&
                            (entrant_club = *(s32 *)((s32)(entrants_2 = self->entrants) + entrant_index_3 * 6)) != 0 &&
                            (entrant_club_2 = *(s32 *)((s32)entrants_2 + entrant_index_4 * 6)) != 0 && *(s32 *)(entrant_club_2 + 83) == *(s32 *)(entrant_club + 83))) {
                                break;
                            }
                        }
                        team_count_2 = team_count_3;
                    } else {
                        round_tie_list = (CupTie *)((s32 *)self->round_ties)[round];
                        tie_offset_3 = count_2 * 53;
                        tie_address = (CupTie *)((s32)round_tie_list + tie_offset_3);
                        entrant_index_2 = ((CupTie *)((s32)round_tie_list + tie_offset_3))->home_entrant_index;
                        if (entrant_index_2 >= 0) {
                            goto go_on_2;
                        }
                        entrant_index = tie_address->away_entrant_index;
                        if (entrant_index >= 0) {
                            goto go_on_2;
                        }
                        home_slot_usable = 0;
                        if (entrant_index_2 == -2) {
                            count_3 = 1;
                            home_slot_usable = 1;
                        }
                        if (entrant_index == -2) {
                            if (home_slot_usable != 0 && random_below(2) != 0) {
                                goto go_on_5;
                            }
                            count_3 = 0;
                            goto go_on_3;
                        }
                    }
                    if (home_slot_usable != 0) {
                        goto go_on_5;
                    }
                    go_on_2:;
                    count_2++;
                    if (count_2 >= *(s16 *)(table_offset + (s32)self->round_table + 26)) {
                        count_2 = 0;
                    }
                    if (result == count_2) {
                        if (relaxed == 0) {
                            relaxed = 1;
                        } else {
                            if (avoid_same_nation == 0) {
                                REPORT_ERROR(cup_source, 3327);
                                free_memory(team_list);
                                return;
                            }
                            avoid_same_nation = 0;
                        }
                    }
                }
                count_3 = 0;
                team_count_2 = team_count_3;
                go_on_3:;
                tie_offset_2 = count_2 * 53;
                *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_2 + 2) = *seeded_entry;
                *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_2 + 16) = seeded_entry[1];
                *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset_2 + 12) = seeded_entry[2];
                tie_round_2 = seeded_entry[1];
                if (tie_round_2 != -1) {
                    ((CupTie *)((s32 *)self->round_ties)[tie_round_2])[seeded_entry[2]].field_12 = round;
                    ((CupTie *)((s32 *)self->round_ties)[seeded_entry[1]])[seeded_entry[2]].field_6 = count_2;
                    ((CupTie *)((s32 *)self->round_ties)[seeded_entry[1]])[seeded_entry[2]].field_8 = 0;
                    team_count_2 = team_count_3;
                }
                go_on_4:;
                count++;
                if (count >= team_count_2) {
                    break;
                }
                continue;
                go_on_5:;
                if (count_3 != 0) {
                    tie_offset = count_2 * 53;
                    *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset) = *seeded_entry;
                    *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset + 14) = seeded_entry[1];
                    *(s16 *)(((s32 *)self->round_ties)[round] + tie_offset + 10) = seeded_entry[2];
                    tie_round = seeded_entry[1];
                    if (tie_round != -1) {
                        ((CupTie *)((s32 *)self->round_ties)[tie_round])[seeded_entry[2]].field_12 = round;
                        ((CupTie *)((s32 *)self->round_ties)[seeded_entry[1]])[seeded_entry[2]].field_6 = count_2;
                        ((CupTie *)((s32 *)self->round_ties)[seeded_entry[1]])[seeded_entry[2]].field_8 = 1;
                        team_count_2 = team_count_3;
                    }
                    goto go_on_4;
                }
                goto go_on_3;
            }
            break;
        }
    }
    free_memory(team_list);
}

// fn_0051d9f0 plays alone
#include "game.h"
struct T {
    void draw_round_by_nation(s16);  // fn_0051d9f0
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void T::draw_round_by_nation(s16 round)
{
    char unused[512];
    s32 team_list;
    s32 draw_entry;
    s32 team_offset;
    s16 entry_index;
    s16 tie_index;
    s16 first_tie;
    s16 home_source_round;
    s32 home_tie_offset;
    s32 place_at_home;
    s16 entry_total;
    s16 team_count;
    s16 next_count;
    s16 away_source_round;
    s32 away_tie_offset;
    s32 slot_open;
    s32 avoid_same_nation;
    s32 allow_part_filled;
    s32 round_offset;
    s16 open_away_index;
    s32 open_tie;
    s32 open_tie_offset;
    s32 half_tie_offset;
    s32 first_pass_ties;
    Block12 *tie_lists;
    s16 open_home_index;
    Club *away_club;
    s16 away_entrant;
    s32 checked_tie;
    s32 later_pass_ties;
    s32 checked_tie_offset;
    Club *drawn_club;
    s16 drawn_index;
    Club *home_club;
    s16 home_entrant;
    s32 nation_counts;
    s32 entries_left;
    Nation *entrant_nation;
    s16 listed_index;
    s32 entry_cursor;
    s16 tie_number;
    s32 empty_away_entry;
    s32 listed_tie_offset;
    Nation *away_nation;
    Club *away_entrant_club;
    s32 away_entry;
    s16 away_draw_index;
    s32 empty_home_entry;
    Nation *home_nation;
    Club *home_entrant_club;
    s32 home_entry;
    s16 home_draw_index;
    team_count = 0;
    entry_total = 0;
    nation_counts = allocate_zeroed(nation_count, 1);
    if (nation_counts == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 3367, round_by_nation_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            left_button_down = 0;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    round_offset = round * 104;
    team_list = allocate(*(s16 *)((s32)((Cup *)this)->round_table + round_offset + 24) * 7);
    if (team_list == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(cup_source, (char *)team_list, (char *)team_list, file_name_1, file_type_2);
            print_to_text(message_text, error_format_2, version_text(), file_name_1, file_type_2, 3380, round_seeded_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, team_list);
            left_button_down = team_list;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    tie_number = 0;
    if (((CupRound *)((s32)((Cup *)this)->round_table + round_offset))->tie_count > 0) {
        do {
            listed_tie_offset = tie_number * 53;
            home_draw_index = *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset);
            if (home_draw_index != -1) {
                home_entry = team_list + team_count * 7;
                next_count = team_count + 1;
                *(s16 *)home_entry = home_draw_index;
                *(s16 *)(home_entry + 2) = *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset + 14);
                *(s16 *)(home_entry + 4) = *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset + 10);
                *(s8 *)(home_entry + 6) = *(s8 *)((s32)((Cup *)this)->entrants + *(s16 *)home_entry * 6 + 4);
                home_entrant_club = (Club *)*(s32 *)((s32)((Cup *)this)->entrants + *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset) * 6);
                if (home_entrant_club != 0) {
                    home_nation = home_entrant_club->nation;
                    if (home_nation != 0) {
                        *(s8 *)(home_nation->id + nation_counts) += 1;
                    }
                }
                *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset) = -2;
            } else {
                next_count = team_count + 1;
                empty_home_entry = team_count * 7 + team_list;
                *(s16 *)empty_home_entry = -1;
                *(s8 *)(empty_home_entry + 6) = -1;
            }
            away_draw_index = *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset + 2);
            if (away_draw_index != -1) {
                away_entry = team_list + next_count * 7;
                team_count = next_count + 1;
                *(s16 *)away_entry = away_draw_index;
                *(s16 *)(away_entry + 2) = *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset + 16);
                *(s16 *)(away_entry + 4) = *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset + 12);
                *(s8 *)(away_entry + 6) = *(s8 *)((s32)((Cup *)this)->entrants + *(s16 *)away_entry * 6 + 4);
                away_entrant_club = (Club *)*(s32 *)((s32)((Cup *)this)->entrants + *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset + 2) * 6);
                if (away_entrant_club != 0) {
                    away_nation = away_entrant_club->nation;
                    if (away_nation != 0) {
                        *(s8 *)(away_nation->id + nation_counts) += 1;
                    }
                }
                *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + listed_tie_offset + 2) = -2;
            } else {
                team_count = next_count + 1;
                empty_away_entry = next_count * 7 + team_list;
                *(s16 *)empty_away_entry = -1;
                *(s8 *)(empty_away_entry + 6) = -1;
            }
            tie_number++;
        } while (tie_number < ((CupRound *)((s32)((Cup *)this)->round_table + round_offset))->tie_count);
        entry_total = team_count;
    }
    if (entry_total > 0) {
        entries_left = entry_total;
        entry_cursor = team_list;
        do {
            listed_index = *(s16 *)entry_cursor;
            if (listed_index != -1) {
                entrant_nation = ((Club *)*(s32 *)((s32)((Cup *)this)->entrants + listed_index * 6))->nation;
                if (entrant_nation != 0) {
                    *(s8 *)(entry_cursor + 6) = *(s8 *)(entrant_nation->id + nation_counts);
                }
            }
            entry_cursor += 7;
            entries_left--;
        } while (entries_left != 0);
    }
    free_memory(nation_counts);
    here::sort_array(team_list, entry_total, 7, (u32)compare_draw_seed);
    entry_index = 0;
    allow_part_filled = 0;
    if (entry_total > 0) {
        while (1) {
            team_offset = entry_index * 7;
            avoid_same_nation = 1;
            drawn_index = *(s16 *)(team_offset + team_list);
            draw_entry = team_offset + team_list;
            if (drawn_index != -1) {
                drawn_club = (Club *)*(s32 *)((s32)((Cup *)this)->entrants + drawn_index * 6);
            } else {
                drawn_club = 0;
            }
            if (*(s8 *)(draw_entry + 6) == -1) {
                break;
            }
            first_tie = random_below(((CupRound *)((s32)((Cup *)this)->round_table + round_offset))->tie_count);
            tie_index = first_tie;
            while (1) {
                tie_lists = ((Cup *)this)->round_ties;
                slot_open = 0;
                half_tie_offset = tie_index * 27;
                if (allow_part_filled != 0) {
                    later_pass_ties = ((s32 *)tie_lists)[round];
                    checked_tie_offset = half_tie_offset * 2 - tie_index;
                    home_entrant = *(s16 *)(checked_tie_offset + later_pass_ties);
                    checked_tie = checked_tie_offset + later_pass_ties;
                    if (home_entrant == -2) {
                        place_at_home = 1;
                        slot_open = 1;
                        home_club = 0;
                    } else if (home_entrant != -1) {
                        home_club = (Club *)*(s32 *)((s32)((Cup *)this)->entrants + home_entrant * 6);
                    } else {
                        slot_open = 0;
                        home_club = 0;
                    }
                    away_entrant = *(s16 *)(checked_tie + 2);
                    if (away_entrant == -2) {
                        if (slot_open == 0 || random_below(2) == 0) {
                            place_at_home = 0;
                            slot_open = 1;
                        }
                        away_club = 0;
                    } else if (away_entrant != -1) {
                        away_club = (Club *)*(s32 *)((s32)((Cup *)this)->entrants + away_entrant * 6);
                    } else {
                        away_club = 0;
                    }
                    if (drawn_club != 0 && avoid_same_nation != 0) {
                        if (home_club != 0 && drawn_club->nation == home_club->nation || away_club != 0 && drawn_club->nation == away_club->nation) {
                            goto go_on_3;
                        }
                    }
                } else {
                    first_pass_ties = ((s32 *)tie_lists)[round];
                    open_tie_offset = half_tie_offset * 2 - tie_index;
                    open_tie = first_pass_ties + open_tie_offset;
                    open_home_index = *(s16 *)(first_pass_ties + open_tie_offset);
                    if (open_home_index < 0) {
                        open_away_index = *(s16 *)(open_tie + 2);
                        if (open_away_index < 0) {
                            slot_open = 0;
                            if (open_home_index == -2) {
                                place_at_home = 1;
                                slot_open = 1;
                            }
                            if (open_away_index == -2) {
                                break;
                            }
                        } else {
                            goto go_on_3;
                        }
                    } else {
                        goto go_on_3;
                    }
                }
                if (slot_open != 0) {
                    goto go_on_4;
                }
            go_on_3:;
                tie_index++;
                if (tie_index >= ((CupRound *)((s32)((Cup *)this)->round_table + round_offset))->tie_count) {
                    tie_index = 0;
                }
                if (first_tie == tie_index) {
                    if (allow_part_filled == 0) {
                        allow_part_filled = 1;
                    } else {
                        if (avoid_same_nation == 0) {
                            REPORT_ERROR(cup_source, 3676);
                            free_memory(team_list);
                            return;
                        }
                        avoid_same_nation = 0;
                    }
                }
            }
            if (slot_open != 0 && random_below(2) != 0) {
                goto go_on_4;
            }
            place_at_home = 0;
        again:;
            away_tie_offset = tie_index * 53;
            *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + away_tie_offset + 2) = *(s16 *)draw_entry;
            *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + away_tie_offset + 16) = *(s16 *)(draw_entry + 2);
            *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + away_tie_offset + 12) = *(s16 *)(draw_entry + 4);
            away_source_round = *(s16 *)(draw_entry + 2);
            if (away_source_round != -1) {
                ((CupTie *)((s32 *)((Cup *)this)->round_ties)[away_source_round])[*(s16 *)(draw_entry + 4)].field_12 = round;
                ((CupTie *)((s32 *)((Cup *)this)->round_ties)[*(s16 *)(draw_entry + 2)])[*(s16 *)(draw_entry + 4)].field_6 = tie_index;
                ((CupTie *)((s32 *)((Cup *)this)->round_ties)[*(s16 *)(draw_entry + 2)])[*(s16 *)(draw_entry + 4)].field_8 = 0;
            }
        again_2:;
            entry_index++;
            if (entry_index >= entry_total) {
                break;
            }
            continue;
        go_on_4:;
            if (place_at_home != 0) {
                home_tie_offset = tie_index * 53;
                *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + home_tie_offset) = *(s16 *)draw_entry;
                *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + home_tie_offset + 14) = *(s16 *)(draw_entry + 2);
                *(s16 *)(((s32 *)((Cup *)this)->round_ties)[round] + home_tie_offset + 10) = *(s16 *)(draw_entry + 4);
                home_source_round = *(s16 *)(draw_entry + 2);
                if (home_source_round != -1) {
                    ((CupTie *)((s32 *)((Cup *)this)->round_ties)[home_source_round])[*(s16 *)(draw_entry + 4)].field_12 = round;
                    ((CupTie *)((s32 *)((Cup *)this)->round_ties)[*(s16 *)(draw_entry + 2)])[*(s16 *)(draw_entry + 4)].field_6 = tie_index;
                    ((CupTie *)((s32 *)((Cup *)this)->round_ties)[*(s16 *)(draw_entry + 2)])[*(s16 *)(draw_entry + 4)].field_8 = 1;
                }
                goto again_2;
            }
            goto again;
        }
    }
    free_memory(team_list);
}

// fn_0051e220 plays
namespace here {
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void format_text(s32, s32, ...);  // fn_0066f4e0
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
}

struct T {
    void draw_round_randomly(s16);  // fn_0051e220
};

void T::draw_round_randomly(s16 round)
{
    char unused[512];
    Cup *self = (Cup *)((s32)this);
    s32 team_list;
    s32 team_entry;
    s16 draw_index;
    s16 tie_number;
    s16 first_tie_tried;
    s16 home_source_round;
    s32 home_tie_offset;
    s32 count_3;
    s16 team_count;
    s16 filled_count;
    s16 next_filled_count;
    s16 entry_total;
    s16 away_source_round;
    s32 away_tie_offset;
    s32 home_slot_free;
    s32 relaxed;
    s32 round_offset;
    s16 away_slot;
    s32 strict_tie;
    s32 strict_tie_offset;
    s32 half_tie_offset;
    s32 strict_round_ties;
    s32 ties_by_round;
    s16 home_slot;
    s32 relaxed_tie;
    s32 relaxed_tie_offset;
    s32 relaxed_round_ties;
    s8 swap_entrant_level;
    s32 swap_entry;
    s16 swap_index;
    s32 shuffle_position;
    s32 next_position;
    s16 swap_source_tie;
    s32 swap_first_words;
    s16 tie_index;
    s32 empty_away_entry;
    s32 gather_tie_offset;
    s32 away_entry;
    s16 away_entrant;
    s32 empty_home_entry;
    s32 filled_times_eight;
    s32 home_entry;
    s16 home_entrant;
    team_count = 0;
    round_offset = round * 104;
    filled_count = 0;
    relaxed = 0;
    team_list = allocate(*(s16 *)(round_offset + (s32)self->round_table + 24) * 7);
    if (team_list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((char *)((u32)cup_source), (char *)team_list, (char *)team_list, (char *)((s32)file_name), (char *)((s32)file_type));
            here::print_to_text((u32)message_text, (u32)error_format_2, (s32)version_text(), file_name, file_type, 3711, (u32)round_randomly_text_1);
            here::format_text((u32)message_title, (u32)error_title_2);
            here::format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            here::show_message((u32)message_title, (u32)message_body, team_list);
            *(s32 *)&left_button_down = team_list;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    tie_index = 0;
    if (*(s16 *)(round_offset + (s32)self->round_table + 26) > 0) {
        do {
            gather_tie_offset = tie_index * 53;
            home_entrant = *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + gather_tie_offset);
            filled_times_eight = filled_count * 8;
            if (home_entrant != -1) {
                next_filled_count = filled_count + 1;
                home_entry = filled_times_eight + team_list - filled_count;
                *(s16 *)home_entry = home_entrant;
                *(s16 *)(home_entry + 2) = *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + gather_tie_offset + 14);
                *(s16 *)(home_entry + 4) = *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + gather_tie_offset + 10);
                *(s8 *)(home_entry + 6) = *(s8 *)((s32)self->entrants + *(s16 *)home_entry * 6 + 4);
                *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + gather_tie_offset) = -2;
            } else {
                next_filled_count = filled_count + 1;
                empty_home_entry = filled_times_eight + team_list - filled_count;
                *(s16 *)empty_home_entry = -1;
                *(s8 *)(empty_home_entry + 6) = -1;
            }
            away_entrant = *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + gather_tie_offset + 2);
            if (away_entrant != -1) {
                filled_count = next_filled_count + 1;
                away_entry = next_filled_count * 7 + team_list;
                *(s16 *)away_entry = away_entrant;
                *(s16 *)(away_entry + 2) = *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + gather_tie_offset + 16);
                *(s16 *)(away_entry + 4) = *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + gather_tie_offset + 12);
                *(s8 *)(away_entry + 6) = *(s8 *)((s32)self->entrants + *(s16 *)away_entry * 6 + 4);
                *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + gather_tie_offset + 2) = -2;
            } else {
                filled_count = next_filled_count + 1;
                empty_away_entry = next_filled_count * 7 + team_list;
                *(s16 *)empty_away_entry = -1;
                *(s8 *)(empty_away_entry + 6) = -1;
            }
            tie_index++;
        } while (tie_index < *(s16 *)(round_offset + (s32)self->round_table + 26));
        team_count = filled_count;
    }
    if (team_count > 0) {
        count_3 = team_count;
        shuffle_position = team_list;
        do {
            swap_index = random_below(team_count);
            swap_entry = swap_index * 7 + team_list;
            swap_first_words = *(s32 *)swap_entry;
            swap_source_tie = *(s16 *)(swap_entry + 4);
            swap_entrant_level = *(s8 *)(swap_entry + 6);
            *(s32 *)swap_entry = *(s32 *)shuffle_position;
            *(s16 *)(swap_entry + 4) = *(s16 *)(shuffle_position + 4);
            *(s8 *)(swap_entry + 6) = *(s8 *)(shuffle_position + 6);
            next_position = shuffle_position + 7;
            *(s32 *)shuffle_position = swap_first_words;
            *(s16 *)(shuffle_position + 4) = swap_source_tie;
            count_3--;
            *(s8 *)(shuffle_position + 6) = swap_entrant_level;
            shuffle_position = next_position;
        } while (count_3 != 0);
    }
    draw_index = 0;
    entry_total = team_count;
    if (team_count > 0) {
        do {
            team_entry = team_list + draw_index * 7;
            if (*(s16 *)team_entry != -1) {
                first_tie_tried = random_below(*(s16 *)(round_offset + (s32)self->round_table + 26));
                tie_number = first_tie_tried;
                while (1) {
                    ties_by_round = (s32)self->round_ties;
                    half_tie_offset = tie_number * 27;
                    if (relaxed != 0) {
                        relaxed_round_ties = *(s32 *)(ties_by_round + round * 4);
                        relaxed_tie_offset = half_tie_offset * 2 - tie_number;
                        relaxed_tie = relaxed_round_ties + relaxed_tie_offset;
                        if (*(s16 *)(relaxed_round_ties + relaxed_tie_offset) == -2) {
                            home_slot_free = 1;
                            count_3 = 1;
                        } else {
                            home_slot_free = 0;
                        }
                        if (*(s16 *)(relaxed_tie + 2) == -2) {
                            break;
                        } else if (home_slot_free != 0) {
                            goto otherwise;
                        }
                    } else {
                        strict_round_ties = *(s32 *)(ties_by_round + round * 4);
                        strict_tie_offset = half_tie_offset * 2 - tie_number;
                        strict_tie = strict_round_ties + strict_tie_offset;
                        home_slot = *(s16 *)(strict_round_ties + strict_tie_offset);
                        if (home_slot < 0) {
                            away_slot = *(s16 *)(strict_tie + 2);
                            if (away_slot < 0) {
                                if (home_slot == -2) {
                                    home_slot_free = 1;
                                    count_3 = 1;
                                } else {
                                    home_slot_free = 0;
                                }
                                if (away_slot == -2) {
                                    break;
                                } else if (home_slot_free != 0) {
                                    goto otherwise;
                                }
                            }
                        }
                    }
                    tie_number++;
                    if (tie_number >= *(s16 *)(round_offset + (s32)self->round_table + 26)) {
                        tie_number = 0;
                    }
                    if (first_tie_tried == tie_number) {
                        if (relaxed != 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_1), (char *)((s32)file_type_2));
                                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 3916);
                                here::show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)&left_button_down = 0;
                            }
                            free_memory(team_list);
                            return;
                        }
                        relaxed = 1;
                    }
                }
                if (home_slot_free != 0 && random_below(2) != 0) {
                    goto otherwise;
                }
                count_3 = 0;
                again:;
                away_tie_offset = tie_number * 53;
                *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + away_tie_offset + 2) = *(s16 *)team_entry;
                *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + away_tie_offset + 16) = *(s16 *)(team_entry + 2);
                *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + away_tie_offset + 12) = *(s16 *)(team_entry + 4);
                away_source_round = *(s16 *)(team_entry + 2);
                if (away_source_round != -1) {
                    *(s16 *)(*(s32 *)((s32)self->round_ties + away_source_round * 4) + *(s16 *)(team_entry + 4) * 53 + 18) = round;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + *(s16 *)(team_entry + 2) * 4) + *(s16 *)(team_entry + 4) * 53 + 6) = tie_number;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + *(s16 *)(team_entry + 2) * 4) + *(s16 *)(team_entry + 4) * 53 + 8) = 0;
                }
                again_2:;
                entry_total = team_count;
                goto next_round;
                otherwise:;
                if (count_3 != 0) {
                    home_tie_offset = tie_number * 53;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + home_tie_offset) = *(s16 *)team_entry;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + home_tie_offset + 14) = *(s16 *)(team_entry + 2);
                    *(s16 *)(*(s32 *)((s32)self->round_ties + round * 4) + home_tie_offset + 10) = *(s16 *)(team_entry + 4);
                    home_source_round = *(s16 *)(team_entry + 2);
                    if (home_source_round != -1) {
                        *(s16 *)(*(s32 *)((s32)self->round_ties + home_source_round * 4) + *(s16 *)(team_entry + 4) * 53 + 18) = round;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + *(s16 *)(team_entry + 2) * 4) + *(s16 *)(team_entry + 4) * 53 + 6) = tie_number;
                        *(s16 *)(*(s32 *)((s32)self->round_ties + *(s16 *)(team_entry + 2) * 4) + *(s16 *)(team_entry + 4) * 53 + 8) = 1;
                    }
                    goto again_2;
                }
                goto again;
            }
            next_round:;
            draw_index++;
        } while (draw_index < entry_total);
    }
    free_memory(team_list);
}

// fn_0051e870 plays
SLOT(36, V90_0, s32, (s32, s32));

void Cup::swap_home_and_away(s16 round, s16 tie)
{
    s16 tie_end;
    s16 *pointer;
    s16 *tie_address;
    s16 *tie_address_2;
    s16 *tie_address_3;
    char *entrants;
    if (tie != -1) {
        tie_end = tie + 1;
    } else {
        tie = 0;
        tie_end = this->round_table[round].tie_count;
    }
    s16 round_flags = this->round_table[round].field_b;
    if ((s8)(round_flags & 1) != 0) {
        if (tie < tie_end) {
            s32 tie_offset = tie * 53;
            s32 count = tie_end - tie;
            do {
                tie_address_3 = (s16 *)(((s32 *)this->round_ties)[round] + tie_offset);
                s16 entrant_index = *tie_address_3;
                if (entrant_index != -1) {
                    s16 entrant_index_2 = tie_address_3[1];
                    if (entrant_index_2 != -1) {
                        entrants = (char *)this->entrants;
                        s32 entrant_club = *(s32 *)((s32)entrants + entrant_index_2 * 6);
                        s32 required_home_club = ((V90_0 *)this)->call(*(s32 *)((s32)entrants + entrant_index * 6), entrant_club);
                        if (required_home_club != 0 && required_home_club == entrant_club) {
                            CupTie *round_ty = (CupTie *)((s32 *)this->round_ties)[round];
                            s16 entrant_index_3 = ((CupTie *)((s32)round_ty + tie_offset))->home_entrant_index;
                            s16 next_tie = ((CupTie *)((s32)round_ty + tie_offset))->home_source_tie;
                            tie_address_2 = (s16 *)((s32)round_ty + tie_offset);
                            s16 next_round = tie_address_2[7];
                            *tie_address_2 = tie_address_2[1];
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset + 14) = *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset + 16);
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset + 10) = *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset + 12);
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset + 2) = entrant_index_3;
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset + 16) = next_round;
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset + 12) = next_tie;
                        }
                    }
                }
                tie_offset += 53;
                count--;
            } while (count != 0);
            return;
        }
    } else if ((s8)(round_flags & 8) != 0) {
        if (tie < tie_end) {
            s32 tie_offset_2 = tie * 53;
            s32 count_2 = tie_end - tie;
            do {
                CupTie *round_ty_2 = (CupTie *)((s32 *)this->round_ties)[round];
                s16 entrant_index_4 = ((CupTie *)((s32)round_ty_2 + tie_offset_2))->home_entrant_index;
                tie_address = (s16 *)((s32)round_ty_2 + tie_offset_2);
                if (entrant_index_4 != -1) {
                    s16 entrant_index_5 = tie_address[1];
                    if (entrant_index_5 != -1 && *(s8 *)((s32)this->entrants + entrant_index_4 * 6 + 4) < *(s8 *)((s32)this->entrants + entrant_index_5 * 6 + 4)) {
                        s16 next_round_2 = tie_address[7];
                        s16 next_tie_2 = tie_address[5];
                        *tie_address = tie_address[1];
                        *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_2 + 14) = *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_2 + 16);
                        *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_2 + 10) = *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_2 + 12);
                        *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_2 + 2) = entrant_index_4;
                        *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_2 + 16) = next_round_2;
                        *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_2 + 12) = next_tie_2;
                    }
                }
                tie_offset_2 += 53;
                count_2--;
            } while (count_2 != 0);
            return;
        }
    } else if (this->neutral_stadium_id != -1 && tie < tie_end) {
        s32 tie_offset_3 = tie * 53;
        s32 count_3 = tie_end - tie;
        do {
            CupTie *round_ty_3 = (CupTie *)((s32 *)this->round_ties)[round];
            s16 entrant_index_6 = ((CupTie *)((s32)round_ty_3 + tie_offset_3))->home_entrant_index;
            pointer = (s16 *)((s32)round_ty_3 + tie_offset_3);
            if (entrant_index_6 != -1) {
                s16 entrant_index_7 = pointer[1];
                if (entrant_index_7 != -1) {
                    Club *entrant_club_2 = (Club *)*(s32 *)((s32)this->entrants + entrant_index_7 * 6);
                    if (entrant_club_2 != 0) {
                        Stadium *stadium_2 = entrant_club_2->stadium;
                        if (stadium_2 != 0 && stadium_2->id == this->neutral_stadium_id) {
                            s16 next_round_3 = pointer[7];
                            s16 next_tie_3 = pointer[5];
                            *pointer = entrant_index_7;
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_3 + 14) = *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_3 + 16);
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_3 + 10) = *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_3 + 12);
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_3 + 2) = entrant_index_6;
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_3 + 16) = next_round_3;
                            *(s16 *)(((s32 *)this->round_ties)[round] + tie_offset_3 + 12) = next_tie_3;
                        }
                    }
                }
            }
            tie_offset_3 += 53;
            count_3--;
        } while (count_3 != 0);
    }
}

// fn_0051ebc0 exact
s32 compare_draw_seed(s32 left, s32 right)
{
    return *(s8 *)(right + 6) - *(s8 *)(left + 6);
}

// fn_0051ebe0 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00549ef0 { u8 body[0x8]; fn_00549ef0(s16, s16); };
void before() {}

void Cup::move_clashing_matches(char *date, s32 round)
{
    u8 moved_fixture[80];
    MatchFixture *item;
    s32 round_offset;
    s32 match_day_offset;
    s32 competition_id;
    Date *original_date;
    s32 stadium_setting;
    s32 stadium_slot_address;
    CupRound *reloaded_round_table;
    s32 stored_round_slot_address;
    s32 stored_slot_address;
    s8 group_index;
    CupRound *checked_round_table;
    s32 tried_day_offset;
    u16 fixture_count;
    Player *cup_round;
    Message clash_news(20, 0);
    competition_id = this->competition->id;
    round_offset = round * 104;
    cup_round = (Player *)((s32)this->round_table + round_offset);
    if ((s16)(cup_round->world_reputation & 256) != 0 && cup_round->free_kicks != -1) {
        List fixtures;
        fixture_count = fixture_manager->collect_fixtures(*(s16 *)(date + 2), *(s16 *)date, *(s8 *)(round_offset + (s32)this->round_table + 6), this->competition->id, round, this->group_index, (LinkedList *)&fixtures);
        if (fixture_count != 0) {
            tried_day_offset = 0;
            if (fixture_count < 0) {
                REPORT_ERROR(cup_source, 0x1018);
            } else {
                ((NewsObject *)&clash_news)->set_value(0, this->competition->id);
                ((NewsObject *)&clash_news)->set_value(1, this->stage_name_id);
                ((NewsObject *)&clash_news)->set_value(2, *(s16 *)(round_offset + (s32)this->round_table + 7));
                ((NewsObject *)&clash_news)->set_value(5, *(s8 *)(round_offset + (s32)this->round_table + 33) == 2);
                *(s32 *)((u8 *)&fixtures + 10) = *(s32 *)((u8 *)&fixtures + 2);
                item = (MatchFixture *)((LinkedList *)&fixtures)->next_item();
                if (item != 0) {
                    match_day_offset = 0;
                    do {
                        group_index = this->group_index;
                        if (group_index == item->stage_index) {
                            if (tried_day_offset < 56) {
                                checked_round_table = this->round_table;
                                if (*(s8 *)(tried_day_offset + (s32)checked_round_table + round_offset + 41) != -1) {
                                    memcpy((s32 *)moved_fixture, (s32 *)item, 79);
                                    if (*(u16 *)((s32)item + 42) == ((CupRound *)((s32)checked_round_table + round_offset))->match_day && (u16)item->match_year == ((CupRound *)((s32)checked_round_table + round_offset))->match_year_offset + this->season_year && *(u8 *)((s32)item + 63) == *(s8 *)((s32)checked_round_table + round_offset + 6) && item->stage_index == group_index) {
                                        original_date = (Date *)new fn_00549ef0(item->match_day, item->match_year);
                                        Date moved_date;
                                        original_date->move_to_weekday(*(s8 *)(match_day_offset + round_offset + (s32)this->round_table + 39), &moved_date);
                                        if (*(s8 *)(match_day_offset + round_offset + (s32)this->round_table + 41) != 3) {
                                            Message moved_match_news(3, 0);
                                            ((NewsObject *)&moved_match_news)->set_value(0, *(s32 *)&moved_fixture[12]);
                                            ((NewsObject *)&moved_match_news)->set_value(1, *(s32 *)&moved_fixture[16]);
                                            ((NewsObject *)&moved_match_news)->set_value(2, *(s32 *)moved_fixture);
                                            ((NewsObject *)&moved_match_news)->set_value(3, *(s16 *)&moved_fixture[50]);
                                            ((NewsObject *)&moved_match_news)->set_value(4, *(s16 *)&moved_fixture[48]);
                                            ((NewsObject *)&moved_match_news)->set_value(5, *(u16 *)&moved_fixture[42]);
                                            ((NewsObject *)&moved_match_news)->set_value(6, *(u16 *)&moved_fixture[40]);
                                            ((NewsObject *)&moved_match_news)->set_value(7, moved_fixture[63]);
                                            ((NewsObject *)&moved_match_news)->set_value(8, moved_date.day);
                                            ((NewsObject *)&moved_match_news)->set_value(9, (u16)*(s32 *)&moved_date.year);
                                            ((NewsObject *)&moved_match_news)->set_value(10, *(s8 *)(match_day_offset + round_offset + (s32)this->round_table + 40));
                                            ((NewsObject *)&moved_match_news)->set_value(11, *(s8 *)(match_day_offset + round_offset + (s32)this->round_table + 41));
                                            news_manager->send_to_club((char *)&moved_match_news, (Club *)*(s32 *)&moved_fixture[28]);
                                            news_manager->send_to_club((char *)&moved_match_news, (Club *)*(s32 *)&moved_fixture[32]);
                                        }
                                        fixture_manager->remove_fixture((MatchFixture *)moved_fixture);
                                        *(s16 *)&moved_fixture[42] = moved_date.day;
                                        reloaded_round_table = this->round_table;
                                        *(s16 *)&moved_fixture[40] = moved_date.year;
                                        stored_slot_address = match_day_offset + (s32)reloaded_round_table;
                                        stored_round_slot_address = stored_slot_address + round_offset;
                                        *(s8 *)&moved_fixture[63] = *(s8 *)(stored_slot_address + round_offset + 40);
                                        stadium_setting = this->neutral_stadium_id;
                                        stadium_slot_address = match_day_offset + (s32)reloaded_round_table;
                                        *(s8 *)&moved_fixture[59] = *(s8 *)(stored_round_slot_address + 41);
                                        stadium_manager->assign_match_stadium(*(s32 *)(stadium_slot_address + round_offset + 35), (MatchFixture *)moved_fixture, stadium_setting);
                                        fixture_manager->schedule_fixture((MatchFixture *)moved_fixture, 1);
                                        if (original_date != 0) {
                                            delete_object((s32)original_date);
                                        }
                                        if (*(s32 *)((s32)competition_objects + competition_id * 4) != 0) {
                                            *(s8 *)(match_day_offset + round_offset + (s32)this->round_table + 41) = -1;
                                        } else {
                                            break;
                                        }
                                    }
                                    if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&moved_fixture[28]) != 0 || ((T *)news_manager)->does_club_have_human_manager(*(s32 *)&moved_fixture[32]) != 0) {
                                        if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&moved_fixture[28]) != 0) {
                                            ((NewsObject *)&clash_news)->set_value(3, *(s32 *)&moved_fixture[12]);
                                            ((NewsObject *)&clash_news)->set_value(4, *(s32 *)&moved_fixture[16]);
                                        } else {
                                            ((NewsObject *)&clash_news)->set_value(3, *(s32 *)&moved_fixture[16]);
                                            ((NewsObject *)&clash_news)->set_value(4, *(s32 *)&moved_fixture[12]);
                                        }
                                        ((NewsObject *)&clash_news)->set_value(6, *(s32 *)&moved_fixture[4]);
                                        ((NewsObject *)&clash_news)->set_value(7, *(u16 *)&moved_fixture[42]);
                                        ((NewsObject *)&clash_news)->set_value(8, *(u16 *)&moved_fixture[40]);
                                        news_manager->send_to_club((char *)&clash_news, (Club *)*(s32 *)&moved_fixture[28]);
                                        news_manager->send_to_club((char *)&clash_news, (Club *)*(s32 *)&moved_fixture[32]);
                                    }
                                    match_day_offset += 7;
                                    tried_day_offset = match_day_offset;
                                    goto go_on;
                                }
                            }
                            if (((T *)news_manager)->does_club_have_human_manager((s32)item->home_club) != 0 || ((T *)news_manager)->does_club_have_human_manager((s32)item->away_club) != 0) {
                                if (((T *)news_manager)->does_club_have_human_manager((s32)item->home_club) != 0) {
                                    ((NewsObject *)&clash_news)->set_value(3, (s32)item->record_home_club);
                                    ((NewsObject *)&clash_news)->set_value(4, (s32)item->record_away_club);
                                } else {
                                    ((NewsObject *)&clash_news)->set_value(3, (s32)item->record_away_club);
                                    ((NewsObject *)&clash_news)->set_value(4, (s32)item->record_home_club);
                                }
                                ((NewsObject *)&clash_news)->set_value(6, (s32)item->stadium_id);
                                ((NewsObject *)&clash_news)->set_value(7, (u16)item->match_day);
                                ((NewsObject *)&clash_news)->set_value(8, (u16)item->match_year);
                                news_manager->send_to_club((char *)&clash_news, item->home_club);
                                news_manager->send_to_club((char *)&clash_news, item->away_club);
                            }
                        }
                    go_on:;
                        item = (MatchFixture *)((LinkedList *)&fixtures)->next_item();
                    } while (item != 0);
                }
            }
        }
    }
}

// fn_0051f2f0 plays
s32 Cup::decide_two_leg_winner(City *tie, Fixture *match)
{
    char unused[512];
    s32 match_flags_address;
    s8 shootout_home_score;
    s8 shootout_away_score;
    s16 away_goals_for_first_home_side;
    s16 away_goals_for_first_away_side;
    s16 saved_first_leg_away_goals;
    s8 first_leg_away_goals;
    s32 extra_time_away_gain;
    s32 extra_time_home_gain;
    s8 extra_time_score_away;
    s8 extra_time_score_home;
    s16 first_away_side_aggregate;
    s16 first_home_side_aggregate;
    s8 reduced_away_marker;
    s8 away_penalties_2;
    s8 home_penalties_2;
    s8 away_extra_time_goals_2;
    s8 home_extra_time_goals_2;
    s8 away_goals_2;
    s8 home_goals_2;
    s32 first_leg_home_won;
    s8 second_leg_home_won;
    s8 second_leg_away_extra_time;
    s8 second_leg_home_extra_time;
    s8 second_leg_away_goals;
    s8 second_leg_home_goals;
    s8 first_leg_away_extra_time;
    s8 first_leg_home_extra_time;
    s8 first_leg_home_goals;
    s8 lowered_away_marker;
    s8 adjust_away_penalties;
    s8 adjust_home_penalties;
    s8 adjust_away_extra_time;
    s8 adjust_home_extra_time;
    s8 adjust_away_goals;
    s8 adjust_home_goals;
    s8 single_away_extra_time;
    s8 single_home_extra_time;
    s8 single_away_goals;
    s8 single_home_goals;
    match_flags_address = (s32)&match->match_flags;
    if ((s8)tie->name[47] != 1) {
        if ((s8)(*(s16 *)match_flags_address & 16) != 0) {
            single_home_goals = tie->name[16];
            single_away_goals = tie->name[17];
            if (single_home_goals > single_away_goals) {
                match->home_result_code = 1;
                return 3;
            }
            if (single_home_goals < single_away_goals) {
                match->away_result_code = 1;
                return 3;
            }
            single_home_extra_time = tie->name[20];
            single_away_extra_time = tie->name[21];
            if (single_home_extra_time > single_away_extra_time) {
                match->home_result_code = 1;
                return 3;
            }
            if (single_home_extra_time >= single_away_extra_time && (s8)tie->name[22] > (s8)tie->name[23]) {
                match->home_result_code = 1;
                return 3;
            }
            match->away_result_code = 1;
            return 3;
        }
        if ((s16)(*(s16 *)match_flags_address & 0x2000) != 0) {
            adjust_home_goals = tie->name[16];
            adjust_away_goals = tie->name[17];
            if (adjust_home_goals > adjust_away_goals) {
                match->home_result_code -= 3;
                return 3;
            }
            if (adjust_home_goals < adjust_away_goals) {
                match->away_result_code -= 3;
                return 3;
            }
            adjust_home_extra_time = tie->name[20];
            adjust_away_extra_time = tie->name[21];
            if (adjust_home_extra_time > adjust_away_extra_time) {
                match->home_result_code -= 3;
                return 3;
            }
            if (adjust_home_extra_time < adjust_away_extra_time) {
                match->away_result_code -= 3;
                return 3;
            }
            adjust_home_penalties = tie->name[22];
            adjust_away_penalties = tie->name[23];
            if (adjust_home_penalties > adjust_away_penalties) {
                match->home_result_code -= 3;
                return 3;
            }
            if (adjust_home_penalties < adjust_away_penalties) {
                match->away_result_code -= 3;
                return 3;
            }
            lowered_away_marker = match->away_result_code - 1;
            match->home_result_code--;
            match->away_result_code = lowered_away_marker;
        }
        return 3;
    }
    first_leg_away_goals = tie->name[17];
    first_home_side_aggregate = (s8)tie->name[16] + (s8)tie->name[27];
    away_goals_for_first_away_side = first_leg_away_goals;
    first_away_side_aggregate = (s8)tie->name[26] + away_goals_for_first_away_side;
    saved_first_leg_away_goals = first_leg_away_goals;
    if ((s8)(*(s16 *)match_flags_address & 16) != 0) {
        first_leg_home_goals = tie->name[16];
        if (first_leg_home_goals > first_leg_away_goals) {
            first_leg_home_won = 1;
        } else if (first_leg_home_goals < first_leg_away_goals) {
            first_leg_home_won = 0;
        } else {
            first_leg_home_extra_time = tie->name[20];
            first_leg_away_extra_time = tie->name[21];
            if (first_leg_home_extra_time > first_leg_away_extra_time) {
                first_leg_home_won = 1;
            } else if (first_leg_home_extra_time < first_leg_away_extra_time) {
                first_leg_home_won = 0;
            } else {
                first_leg_home_won = (s8)tie->name[22] > (s8)tie->name[23];
            }
        }
        second_leg_away_goals = tie->name[27];
        second_leg_home_goals = tie->name[26];
        if (second_leg_home_goals > second_leg_away_goals) {
            second_leg_home_won = 1;
        } else if (second_leg_home_goals < second_leg_away_goals) {
            second_leg_home_won = 0;
        } else {
            second_leg_home_extra_time = tie->name[30];
            second_leg_away_extra_time = tie->name[31];
            if (second_leg_home_extra_time > second_leg_away_extra_time) {
                second_leg_home_won = 1;
            } else if (second_leg_home_extra_time < second_leg_away_extra_time) {
                second_leg_home_won = 0;
            } else {
                second_leg_home_won = (s8)tie->name[32] > (s8)tie->name[33];
            }
        }
        if ((s8)first_leg_home_won == second_leg_home_won) {
            match->home_result_code = 1;
            match->away_result_code = 1;
            return 4;
        }
        if ((s8)first_leg_home_won != 0) {
            match->away_result_code = 2;
            return 2;
        }
        match->home_result_code = 2;
        return 1;
    }
    if ((s16)(*(s16 *)match_flags_address & 0x2000) != 0) {
        home_goals_2 = match->home_goals;
        away_goals_2 = match->away_goals;
        if (home_goals_2 > away_goals_2) {
            match->home_result_code -= 3;
        } else if (home_goals_2 < away_goals_2) {
            match->away_result_code -= 3;
        } else {
            home_extra_time_goals_2 = match->home_extra_time_goals;
            away_extra_time_goals_2 = match->away_extra_time_goals;
            if (home_extra_time_goals_2 > away_extra_time_goals_2) {
                match->home_result_code -= 3;
            } else if (home_extra_time_goals_2 < away_extra_time_goals_2) {
                match->away_result_code -= 3;
            } else {
                home_penalties_2 = match->home_penalties;
                away_penalties_2 = match->away_penalties;
                if (home_penalties_2 > away_penalties_2) {
                    match->home_result_code -= 3;
                } else if (home_penalties_2 < away_penalties_2) {
                    match->away_result_code -= 3;
                } else {
                    reduced_away_marker = match->away_result_code - 1;
                    match->home_result_code--;
                    match->away_result_code = reduced_away_marker;
                }
            }
        }
        if (match->home_result_code < -5) {
            return 1;
        }
        return match->away_result_code < -5 ? 2 : 4;
    }
    if (first_home_side_aggregate > first_away_side_aggregate) {
        return 2;
    }
    if (first_home_side_aggregate < first_away_side_aggregate) {
        return 1;
    }
    if ((s16)(*(s16 *)match_flags_address & 2048) != 0) {
        match->home_result_code = 8;
        return 1;
    }
    if ((s16)(*(s16 *)match_flags_address & 0x1000) != 0) {
        match->away_result_code = 8;
        return 2;
    }
    if ((s8)(*(s16 *)match_flags_address & 2) != 0) {
        extra_time_score_home = tie->name[30];
        if (extra_time_score_home != -1) {
            if ((s16)(*(s16 *)match_flags_address & 0x4000) != 0) {
                extra_time_score_away = tie->name[31];
                if (extra_time_score_home + first_leg_away_goals == extra_time_score_away + (s8)tie->name[16]) {
                    if (extra_time_score_away > first_leg_away_goals) {
                        match->away_result_code = 6;
                        return 2;
                    }
                    if (extra_time_score_away < first_leg_away_goals) {
                        match->home_result_code = 6;
                        return 1;
                    }
                }
                away_goals_for_first_away_side = saved_first_leg_away_goals;
            }
            extra_time_away_gain = (s8)tie->name[31] - (s8)tie->name[27];
            extra_time_home_gain = (s8)tie->name[30] - (s8)tie->name[26];
            if (extra_time_home_gain > extra_time_away_gain) {
                match->home_result_code = 3;
                return 1;
            }
            if (extra_time_home_gain < extra_time_away_gain) {
                match->away_result_code = 3;
                return 2;
            }
        }
    }
    if ((s8)(*(s16 *)match_flags_address & 4) == 0 && (s16)(*(s16 *)match_flags_address & 0x4000) == 0) {
        away_goals_for_first_home_side = tie->name[27];
        if (away_goals_for_first_away_side < away_goals_for_first_home_side) {
            match->away_result_code = 6;
            return 2;
        }
        if (away_goals_for_first_away_side > away_goals_for_first_home_side) {
            match->home_result_code = 6;
            return 1;
        }
    }
    if ((s8)(*(s16 *)match_flags_address & 33) != 0) {
        shootout_home_score = tie->name[32];
        shootout_away_score = tie->name[33];
        if (shootout_away_score < shootout_home_score) {
            if ((s8)(*(s16 *)match_flags_address & 1) != 0) {
                match->home_result_code = 4;
                return 1;
            }
            match->home_result_code = 5;
            return 1;
        }
        if (shootout_away_score <= shootout_home_score) {
            REPORT_ERROR(cup_source, 0x11d1);
        } else {
            if ((s8)(*(s16 *)match_flags_address & 1) != 0) {
                match->away_result_code = 4;
                return 2;
            }
            match->away_result_code = 5;
            return 2;
        }
    }
    return 4;
}

// fn_0051f890 plays alone
#include "game.h"
SLOT(4, V10_0, s8, (s32, s32));
SLOT(10, V28_1, void, ());
SLOT(12, V30_2, void, ());
SLOT(5, V14_3, void, (s32, s32));
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

s8 Cup::update_on_date(s32 date, s32 after_matches)
{
    char text[16];
    char date_copy[16];
    s8 current_round;
    s32 current_round_2;
    s32 day;
    s32 date_year;
    s32 round_entry;
    s32 round_entry_2;
    s16 round_count;
    CupRound *round_table;
    s8 drawn_rounds;
    s32 drawn_rounds_2;
    s32 packed_date;
    s32 leap_word_copy;
    s32 round_entry_3;
    s32 round_entry_4;
    s16 round_count_2;
    CupRound *round_table_2;
    s32 i;
    CompStats *statistics;
    CompStats *statistics_2;
    s32 stage;
    s32 date_leap_word;
    date_leap_word = *(s32 *)(date + 4);
    Date &unused = *(new (date_copy) Date(*(Date *)date));
    stage = 0;
    if (this->group_index == -1) {
        if (*(s8 *)&this->table_entries != 0) {
            while (stage <= this->current_stage && ((V10_0 *)this->stages[stage])->call(0, 1) != 0) {
                stage++;
            }
            if (stage > this->current_stage) {
                if (this->current_stage < this->stage_count - 1) {
                    ((V28_1 *)this)->call();
                } else if (this->is_season_recorded == 0) {
                    club_history->record_season((League *)this);
                    ((V30_2 *)this)->call();
                    statistics_2 = this->statistics;
                    if (statistics_2 != 0) {
                        statistics_2->update_season_end_records();
                    }
                    this->is_season_recorded = 1;
                }
            }
        }
        statistics = this->statistics;
        if (statistics != 0) {
            statistics->send_new_record_news();
        }
    }
    if (this->group_index == -1) {
        for (i = 0; i <= this->current_stage; i++) {
            ((V14_3 *)this->stages[i])->call((u32)&game_date, after_matches);
        }
    }
    if (after_matches == 0) {
        if (time_of_day == 1) {
            round_count_2 = this->round_count;
            if (round_count_2 > 0) {
                round_table_2 = this->round_table;
                round_entry_4 = (s32)&round_table_2[round_count_2];
                round_entry_3 = round_entry_4;
                if (*(s16 *)(round_entry_4 - 97) == 140) {
                    Date &date_2 = *(new (text) Date(*(s16 *)(round_entry_3 - 104), (s16)(*(s8 *)(round_entry_3 - 102) + this->season_year)));
                    packed_date = *(s32 *)date;
                    leap_word_copy = *(s32 *)(date + 4);
                    *(s32 *)(u8 (*)[8])(s32)&date_copy[8] = packed_date;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&date_copy[8] + 4) = leap_word_copy;
                    if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&date_copy[8] + 2) == *(s16 *)((u8 *)&date_2 + 2) && (s16)packed_date == *(s16 *)&date_2) {
                        draw_round(this->round_count - 1);
                    }
                }
            }
            if (*(s8 *)&this->table_entries == 0 && this->drawn_rounds != this->round_count) {
                while (1) {
                    drawn_rounds_2 = this->drawn_rounds;
                    Date date_3(this->round_table[drawn_rounds_2].day, (s16)(this->round_table[drawn_rounds_2].year_offset + this->season_year));
                    if (date_later((u32)&date_3, date) == 0) {
                        draw_round(this->drawn_rounds);
                        drawn_rounds = this->drawn_rounds;
                        if (drawn_rounds_2 != drawn_rounds) {
                            if (drawn_rounds == this->round_count) {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
        }
    } else if (this->is_active != 0) {
        round_count = this->round_count;
        if (round_count > 0) {
            round_table = this->round_table;
            round_entry_2 = (s32)&round_table[round_count];
            round_entry = round_entry_2;
            if (*(s16 *)(round_entry_2 - 97) == 140) {
                Date date_4(*(s16 *)(round_entry - 104), (s16)(*(s8 *)(round_entry - 102) + this->season_year));
                day = *(s32 *)date;
                date_year = *(s32 *)(date + 4);
                *(s32 *)(u8 (*)[8])(s32)&text[8] = day;
                *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = date_year;
                if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) == date_4.year && (s16)day == date_4.day) {
                    advance_to_round(this->round_count - 1);
                }
            }
        }
        if (*(s8 *)&this->table_entries == 0 && this->is_active != 0 && this->current_round != this->round_count) {
            do {
                current_round_2 = this->current_round;
                Date date_5(this->round_table[current_round_2].day, (s16)(this->round_table[current_round_2].year_offset + this->season_year));
                if ((date_5.year != *(s16 *)(date + 2) || date_5.day != *(s16 *)date) && ((CupTie *)((s32 *)this->round_ties)[this->current_round])->tie_status == 0) {
                    break;
                }
                advance_to_round(this->current_round);
                current_round = this->current_round;
                if (current_round_2 == current_round) {
                    break;
                }
            } while (current_round != this->round_count);
        }
    }
    return 0;
}

// fn_0051fc00 exact alone
#include "game.h"
#include "classes.h"

namespace here {
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void format_text(s32, s32, ...);  // fn_0066f4e0
    void delete_object(s32);  // fn_00944c94
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
    void close_file(s32);  // fn_00945a09
}

void before() {}

extern "C" s32 abs(s32);
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct UnfilledCupStageObject { u8 body[0xb2]; UnfilledCupStageObject(s32, s32, s32); };  // fn_005230e0
struct EmptyLeagueStageObject { u8 body[0xee]; EmptyLeagueStageObject(s32, s32); };  // fn_0068b4f0
struct T {
    void destroy_competition_stats();  // fn_0049f450
    void load_competition_stats(s32);  // fn_004ab890
    u32 load_from_disk(s8);  // fn_0051fc00
    void load_stage(s32);  // fn_00523380
    void load_stored_league(s32);  // fn_0068b720
};
struct V20_0 {
    virtual void v0();
    virtual void v1();
    virtual void v47();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void call(s32);
};

u32 T::load_from_disk(s8 use_competition_id)  // fn_0051fc00
{
    Cup2 *self = (Cup2 *)((s32)this);
    s8 arguments[50];
    s8 read_byte;
    s32 second_stage_argument;
    s32 read_competition_id;
    s32 flags_word;
    s32 count_word;
    s32 j;
    s32 k;
    s32 entrant_count_address;
    s32 entrant_capacity_address;
    s32 memory;
    s32 i;
    s8 stage_kind;
    s32 memory_2;
    s32 m;
    s32 current_stage_address;
    s32 memory_3;
    s32 stage_count;
    s32 stage_count_address;
    s32 expected_team_count;
    s32 file;
    s32 memory_4;
    s32 memory_5;
    s32 competition_id_copy;
    s32 record_count_address;
    s32 memory_6;
    s32 records_pointer_address;
    s16 record_count;
    s32 stats;
    s32 file_2;
    s32 file_name_2;
    here::print_to_text((u32)(u8 *)arguments, (u32)string_format, (s32)self->competition + 4);
    if (*(s8 *)arguments != 0) {
        for (s8 *p = (s8 *)arguments; *p != 0; p++) {
            if (*p == 47 || *p == 46) { *p = 95; }
        }
    }
    file_name_2 = (s32)self + 83;
    if (use_competition_id != 0) {
        here::print_to_text(file_name_2, (u32)file_name_format, (u32)(u8 *)arguments, *(s32 *)(s32)self->competition);
    } else {
        here::print_to_text(file_name_2, (u32)file_name_format, (u32)(u8 *)arguments, self->year);
    }
    if (*(s8 *)file_name_2 != 0) {
        for (s8 *p = (s8 *)file_name_2; *p != 0; p++) {
            if (*p == 47) { *p = 95; }
        }
    }
    file_2 = (s32)open_file((char *)((s32)build_file_path((char *)((u32)data_folder), (char *)file_name_2)), (char *)((u32)binary_read_mode));
    if (file_2 == 0) {
        return 0;
    }
    if (read_file(file_name_2, 80, 1, (char *)file_2) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 0x12c7);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        return 0;
    }
    read_file((u32)&flags_word, 4, 1, (char *)file_2);
    stats = (s32)self->statistics;
    if (flags_word != 0) {
        if (stats != 0) {
            ((T *)stats)->destroy_competition_stats();
            here::delete_object(stats);
        }
        stats = (u32)new CompetitionStatsObject((s32)self);
        *(s32 *)((s32)self + 8) = stats;
        ((T *)stats)->load_competition_stats(file_2);
    } else if (stats != 0) {
        ((T *)stats)->destroy_competition_stats();
        here::delete_object(stats);
    }
    ((V20_0 *)(s32)self)->call(file_2);
    read_file((s32)self + 40, 4, 1, (char *)file_2);
    read_file((s32)self + 82, 1, 1, (char *)file_2);
    read_file((s32)self + 81, 1, 1, (char *)file_2);
    read_file((s32)self + 75, 1, 1, (char *)file_2);
    if (abs(*(s32 *)&save_version) < 0x3e013) {
        if (read_file((u32)&read_byte, 1, 1, (char *)file_2) != 1) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_1), (char *)((s32)file_type_2));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 0x12f7);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            return 0;
        }
        self->field_4c = *&read_byte;
        read_file((u32)&read_byte, 1, 1, (char *)file_2);
        read_file((u32)&read_byte, 1, 1, (char *)file_2);
        read_file((u32)&read_byte, 1, 1, (char *)file_2);
    } else if (read_file((s32)self + 76, 4, 1, (char *)file_2) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_3), (char *)((s32)file_type_4));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_3, file_type_4, 0x1305);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        return 0;
    }
    read_file((s32)self + 36, 4, 1, (char *)file_2);
    if (read_file((s32)self + 73, 1, 1, (char *)file_2) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_5), (char *)((s32)file_type_6));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_5, file_type_6, 0x130e);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 74, 1, 1, (char *)file_2) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_7), (char *)((s32)file_type_8));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_7, file_type_8, 0x1314);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (abs(*(s32 *)&save_version) < 0x3e013) {
        if (read_file((u32)&read_byte, 1, 1, (char *)file_2) != 1) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_9), (char *)((s32)file_type_10));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_9, file_type_10, 0x1327);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            return 0;
        }
        self->field_45 = *&read_byte;
        read_file((u32)&read_byte, 1, 1, (char *)file_2);
        read_file((u32)&read_byte, 1, 1, (char *)file_2);
        read_file((u32)&read_byte, 1, 1, (char *)file_2);
    } else if (read_file((s32)self + 69, 4, 1, (char *)file_2) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_11), (char *)((s32)file_type_12));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_11, file_type_12, 0x1335);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        return 0;
    }
    if (read_file((s32)self + 177, 1, 1, (char *)file_2) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_13), (char *)((s32)file_type_14));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_13, file_type_14, 0x133d);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 60, 2, 1, (char *)file_2) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_15), (char *)((s32)file_type_16));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_15, file_type_16, 0x1343);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 62, 2, 1, (char *)file_2) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_17), (char *)((s32)file_type_18));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_17, file_type_18, 0x1349);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 64, 2, 1, (char *)file_2) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_19), (char *)((s32)file_type_20));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_19, file_type_20, 0x134f);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 171, 1, 1, (char *)file_2) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_21), (char *)((s32)file_type_22));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_21, file_type_22, 0x1355);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 172, 1, 1, (char *)file_2) == 0) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_23), (char *)((s32)file_type_24));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_23, file_type_24, 0x135b);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 66, 1, 1, (char *)file_2) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_25), (char *)((s32)file_type_26));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_25, file_type_26, 0x1361);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 58, 2, 1, (char *)file_2) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_27), (char *)((s32)file_type_28));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_27, file_type_28, 0x1368);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 28, 4, 1, (char *)file_2) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_29), (char *)((s32)file_type_30));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_29, file_type_30, 0x136f);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)self + 32, 4, 1, (char *)file_2) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_31), (char *)((s32)file_type_32));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_31, file_type_32, 0x1376);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    records_pointer_address = (s32)self + 24;
    read_file(records_pointer_address, 4, 1, (char *)file_2);
    record_count_address = (s32)self + 52;
    read_file(record_count_address, 2, 1, (char *)file_2);
    if (*(s32 *)records_pointer_address != 0) {
        record_count = *(s16 *)record_count_address;
        if (record_count != 0) {
            memory_6 = allocate(record_count * 19);
            *(s32 *)records_pointer_address = memory_6;
            if (memory_6 == 0) {
                {
                    u8 file_name_33[256];
                    u8 file_type_34[256];
                    split_path((char *)((u32)cup_source), (char *)memory_6, (char *)memory_6, (char *)((s32)file_name_33), (char *)((s32)file_type_34));
                    here::print_to_text((u32)message_text, (u32)error_format_2, (s32)version_text(), file_name_33, file_type_34, 0x1385, (u32)cup2_load_from_disk_text_1);
                    here::format_text((u32)message_title, (u32)error_title_2);
                    here::format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    here::show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)&left_button_down = 0;
                }
                here::shut_down_game();
                do_nothing_at_all();
                here::exit_program(-1);
            }
            read_file(memory_6, 19, *(s16 *)record_count_address, (char *)file_2);
        }
    }
    if (read_file((u32)&read_competition_id, 4, 1, (char *)file_2) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_35), (char *)((s32)file_type_36));
            here::print_to_text((u32)message_text, (u32)error_format_2, (s32)version_text(), file_name_35, file_type_36, 0x138f, (u32)cup2_load_from_disk_text_2);
            here::format_text((u32)message_title, (u32)error_title_2);
            here::format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            here::show_message((u32)message_title, (u32)message_body, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    competition_id_copy = *&read_competition_id;
    if (competition_id_copy != -1) {
        *(s32 *)((s32)self + 4) = competition_id_copy * 107 + *(s32 *)&competitions;
    } else {
        *(s32 *)((s32)self + 4) = 0;
    }
    memory_5 = allocate(self->round_count * 104);
    *(s32 *)((s32)self + 163) = memory_5;
    if (memory_5 == 0) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_37), (char *)((s32)file_type_38));
            here::print_to_text((u32)message_text, (u32)error_format_2, (s32)version_text(), file_name_37, file_type_38, 0x139f, (u32)cup2_load_from_disk_text_3);
            here::format_text((u32)message_title, (u32)error_title_2);
            here::format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            here::show_message((u32)message_title, (u32)message_body, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(memory_5, 104, self->round_count, (char *)file_2) != self->round_count) {
        {
            u8 file_name_39[256];
            u8 file_type_40[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_39), (char *)((s32)file_type_40));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_39, file_type_40, 0x13a6);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    memory_4 = allocate(self->team_count * 6);
    *(s32 *)((s32)self + 167) = memory_4;
    if (memory_4 == 0) {
        {
            u8 file_name_41[256];
            u8 file_type_42[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_41), (char *)((s32)file_type_42));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_41, file_type_42, 0x13ae);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    file = read_file(memory_4, 6, self->team_count, (char *)file_2);
    expected_team_count = self->team_count;
    if (file != expected_team_count) {
        {
            u8 file_name_43[256];
            u8 file_type_44[256];
            split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_43), (char *)((s32)file_type_44));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_43, file_type_44, 0x13b6);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    for (k = 0; k < self->team_count; k++) {
        if (*(s32 *)((s32)self->entry_records + k * 6) != -1) {
            *(s32 *)((s32)self->entry_records + k * 6) = *(s32 *)&clubs + *(s32 *)((s32)self->entry_records + k * 6) * 581;
        } else {
            *(s32 *)((s32)self->entry_records + k * 6) = 0;
        }
    }
    *(s32 *)((s32)self + 173) = allocate(self->round_count * 4);
    for (j = 0; j < self->round_count; j++) {
        *(s32 *)((s32)self->round_ties + j * 4) = allocate(*(s16 *)(j * 104 + (s32)self->rounds + 26) * 53);
        if (*(s32 *)((s32)self->round_ties + j * 4) == 0) {
            {
                u8 file_name_45[256];
                u8 file_type_46[256];
                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_45), (char *)((s32)file_type_46));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_45, file_type_46, 0x13cf);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
    }
    for (m = 0; m < self->round_count; m++) {
        if (read_file(*(s32 *)((s32)self->round_ties + m * 4), *(s16 *)(m * 104 + (s32)self->rounds + 26) * 53, 1, (char *)file_2) != 1) {
            {
                u8 file_name_47[256];
                u8 file_type_48[256];
                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_47), (char *)((s32)file_type_48));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_47, file_type_48, 0x13d9);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
    }
    stage_count_address = (s32)self + 44;
    read_file(stage_count_address, 4, 1, (char *)file_2);
    current_stage_address = (s32)self + 48;
    read_file(current_stage_address, 4, 1, (char *)file_2);
    read_file((s32)self + 68, 1, 1, (char *)file_2);
    if (self->stages == 0) {
        stage_count = *(s32 *)stage_count_address;
        if (stage_count > 0) {
            memory_3 = allocate(stage_count * 4);
            self->stages = memory_3;
            if (memory_3 == 0) {
                {
                    u8 file_name_49[256];
                    u8 file_type_50[256];
                    split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_49), (char *)((s32)file_type_50));
                    here::print_to_text((u32)message_text, (u32)error_format_2, (s32)version_text(), file_name_49, file_type_50, 0x13e9, (u32)cup2_load_from_disk_text_4);
                    here::format_text((u32)message_title, (u32)error_title_2);
                    here::format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    here::show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)&left_button_down = 0;
                }
                here::shut_down_game();
                do_nothing_at_all();
                here::exit_program(-1);
            }
        }
        if (self->stages == 0) {
            goto loop_done;
        }
    }
    for (i = 0; i <= self->current_stage; i++) {
        read_file((u32)&read_byte, 1, 1, (char *)file_2);
        stage_kind = *&read_byte;
        if (stage_kind == 1) {
            s32 entry_count_word;
            read_file((u32)&count_word, 2, 1, (char *)file_2);
            read_file((u32)&entry_count_word, 2, 1, (char *)file_2);
            memory_2 = allocate(*(s16 *)&entry_count_word * 2);
            if (memory_2 == 0) {
                {
                    u8 file_name_51[256];
                    u8 file_type_52[256];
                    split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_51), (char *)((s32)file_type_52));
                    here::print_to_text((u32)message_text, (u32)error_format_2, (s32)version_text(), file_name_51, file_type_52, 0x1405, (u32)cup2_load_from_disk_text_5);
                    here::format_text((u32)message_title, (u32)error_title_2);
                    here::format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    here::show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)&left_button_down = 0;
                }
                here::shut_down_game();
                do_nothing_at_all();
                here::exit_program(-1);
            }
            for (m = 0; m < *(s16 *)&entry_count_word; m++) {
                read_file((memory_2 + m * 2), 2, 1, (char *)file_2);
            }
            *(s32 *)(self->stages + i * 4) = (s32)(u32)new UnfilledCupStageObject(*&count_word, *&entry_count_word, memory_2);
            free_memory(memory_2);
            ((T *)*(s32 *)(self->stages + i * 4))->load_stage(file_2);
        } else if (stage_kind == 2) {
            s32 first_stage_argument;
            read_file((u32)&first_stage_argument, 2, 1, (char *)file_2);
            read_file((u32)&second_stage_argument, 2, 1, (char *)file_2);
            *(s32 *)(self->stages + i * 4) = (s32)(u32)new EmptyLeagueStageObject(*&first_stage_argument, *&second_stage_argument);
            ((T *)*(s32 *)(self->stages + i * 4))->load_stored_league(file_2);
        }
    }
loop_done:;
    entrant_capacity_address = (s32)self + 56;
    read_file(entrant_capacity_address, 2, 1, (char *)file_2);
    entrant_count_address = (s32)self + 54;
    read_file(entrant_count_address, 2, 1, (char *)file_2);
    if (*(s16 *)entrant_count_address != 0) {
        memory = allocate(*(s16 *)entrant_capacity_address * 6);
        *(s32 *)((s32)self + 20) = memory;
        if (memory == 0) {
            {
                u8 file_name_53[256];
                u8 file_type_54[256];
                split_path((char *)((u32)cup_source), (char *)0, (char *)0, (char *)((s32)file_name_53), (char *)((s32)file_type_54));
                here::print_to_text((u32)message_text, (u32)error_format_2, (s32)version_text(), file_name_53, file_type_54, 0x1431, (u32)cup2_load_from_disk_text_6);
                here::format_text((u32)message_title, (u32)error_title_2);
                here::format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                here::show_message((u32)message_title, (u32)message_body, 0);
                *(s32 *)&left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
        read_file(memory, 6, *(s16 *)entrant_capacity_address, (char *)file_2);
        for (k = 0; k < *(s16 *)entrant_count_address; k++) {
            if (*(s32 *)((s32)self->listed_entries + k * 6) != -1) {
                *(s32 *)((s32)self->listed_entries + k * 6) = *(s32 *)&clubs + *(s32 *)((s32)self->listed_entries + k * 6) * 581;
            } else {
                *(s32 *)((s32)self->listed_entries + k * 6) = 0;
            }
        }
    }
    here::close_file(file_2);
    return 1;
}

// fn_005210f0 plays
SLOT(9, V24_0, void, (s32));
#pragma pack(1)

void Cup2::save_to_disk(s8 use_competition_id)
{
    struct Frame {
        u8 unused[4];
        s32 has_statistics;
        s32 missing_competition_id;
        char file_stem[52];
        u8 unused_2[512];
        char error_text[200];
    } frame;
    Cup2 *self = this;
    char *file;
    char *restore_listed_rows;
    char *listed_rows;
    char *listed_base;
    char *entrant_base;
    char *competition_record;
    char *average_rows;
    char *file_name;
    s8 *character_pointer;
    CompStats *comp_stats;
    comp_stats = self->statistics;
    s32 competition_name = (s32)self->competition->name;
    frame.missing_competition_id = -1;
    frame.has_statistics = comp_stats != 0;
    print_to_text(frame.file_stem, string_format, competition_name);
    if (frame.file_stem[0] != 0) {
        character_pointer = (s8 *)frame.file_stem;
        while (1) {
            s8 character = *character_pointer;
            if (character == 47 || character == 46) {
                *character_pointer = 95;
            }
            s32 next_character_address = (s32)(character_pointer + 1);
            if (character_pointer[1] == 0) {
                break;
            }
            character_pointer = (s8 *)next_character_address;
        }
    }
    file_name = (char *)((s32)self + 83);
    print_to_text(file_name, file_name_format, frame.file_stem, self->competition->id);
    if (use_competition_id == 0) {
        if (self->field_45 != 0) {
            print_to_text(file_name, file_name_format, frame.file_stem, self->year);
        } else {
            return;
        }
    }
    if (self->rounds == 0 || self->entry_records == 0 || self->round_ties == 0) {
        REPORT_ERROR(cup_source, 0x147e);
        return;
    }
    file = open_file(build_file_path(data_folder, file_name), binary_write_mode);
    if (file == 0) {
        print_to_text(frame.error_text, cup2_save_to_disk_text_1, file_name);
        REPORT_ERROR(cup_source, 0x1488);
        return;
    }
    write_file((s32)file_name, 80, 1, file);
    write_file((u32)&frame.has_statistics, 4, 1, file);
    if (frame.has_statistics != 0) {
        self->statistics->save_competition_stats(file);
    }
    ((V24_0 *)self)->call((s32)file);
    write_file((s32)self + 40, 4, 1, file);
    write_file((s32)self + 82, 1, 1, file);
    write_file((s32)self + 81, 1, 1, file);
    write_file((s32)self + 75, 1, 1, file);
    write_file((s32)&self->field_4c, 4, 1, file);
    write_file((s32)self + 36, 4, 1, file);
    write_file((s32)self + 73, 1, 1, file);
    write_file((s32)self + 74, 1, 1, file);
    write_file((s32)&self->field_45, 4, 1, file);
    write_file((s32)(self + 1), 1, 1, file);
    write_file((s32)&self->round_count, 2, 1, file);
    s32 team_count_address = (s32)&self->team_count;
    write_file(team_count_address, 2, 1, file);
    write_file((s32)&self->year, 2, 1, file);
    write_file((s32)&self->field_ab, 1, 1, file);
    write_file((s32)&self->field_ac, 1, 1, file);
    write_file((s32)self + 66, 1, 1, file);
    write_file((s32)&self->field_3a, 2, 1, file);
    write_file((s32)self + 28, 4, 1, file);
    write_file((s32)self + 32, 4, 1, file);
    s32 average_table_address = (s32)self + 24;
    write_file(average_table_address, 4, 1, file);
    write_file((s32)&self->average_count, 2, 1, file);
    average_rows = (char *)*(s32 *)average_table_address;
    if (average_rows != 0) {
        write_file((s32)average_rows, 19, self->average_count, file);
    }
    competition_record = (char *)self->competition;
    if (competition_record == 0) {
        REPORT_ERROR(cup_source, 0x14c3);
        write_file((u32)&frame.missing_competition_id, 4, 1, file);
    } else {
        write_file((s32)competition_record, 4, 1, file);
    }
    write_file((s32)self->rounds, 104, self->round_count, file);
    for (s32 i = 0; i < *(s16 *)team_count_address; i++) {
        entrant_base = (char *)self->entry_records;
        s32 entrant_address = i * 6 + (s32)entrant_base;
        s32 entrant_club_address = *(s32 *)(i * 6 + (s32)entrant_base);
        if (entrant_club_address != 0) {
            *(s32 *)entrant_address = *(s32 *)entrant_club_address;
        } else {
            *(s32 *)entrant_address = -1;
        }
    }
    write_file((s32)self->entry_records, 6, *(s16 *)team_count_address, file);
    for (s32 j = 0; j < *(s16 *)team_count_address; j++) {
        s32 restore_entrant_address = j * 6 + (s32)self->entry_records;
        s32 club_index = *(s32 *)restore_entrant_address;
        if (club_index != -1) {
            *(s32 *)restore_entrant_address = (s32)&clubs[club_index];
        } else {
            *(s32 *)restore_entrant_address = 0;
        }
    }
    for (s32 k = 0; k < self->round_count; k++) {
        write_file(((s32 *)self->round_ties)[k], *(s16 *)((s32)self->rounds + k * 104 + 26) * 53, 1, file);
    }
    write_file((s32)self + 44, 4, 1, file);
    s32 current_stage_address = (s32)&self->current_stage;
    write_file(current_stage_address, 4, 1, file);
    write_file((s32)self + 68, 1, 1, file);
    s32 stage_index = 0;
    if (*(s32 *)current_stage_address >= 0) {
        do {
            write_file(((s32 *)self->stages)[stage_index] + 67, 1, 1, file);
            s32 stage_address = ((s32 *)self->stages)[stage_index];
            s8 stage_type = *(s8 *)(stage_address + 67);
            if (stage_type == 1) {
                write_file(stage_address + 62, 2, 1, file);
                write_file(((s32 *)self->stages)[stage_index] + 60, 2, 1, file);
                s32 stage_round_index = 0;
                s32 cup_stage_address = ((s32 *)self->stages)[stage_index];
                if (*(s16 *)(cup_stage_address + 60) > 0) {
                    do {
                        write_file(*(s32 *)(cup_stage_address + 163) + stage_round_index * 104 + 26, 2, 1, file);
                        cup_stage_address = ((s32 *)self->stages)[stage_index];
                        stage_round_index++;
                    } while (stage_round_index < *(s16 *)(cup_stage_address + 60));
                }
                ((CupStage *)((s32 *)self->stages)[stage_index])->save_stage(file);
            } else if (stage_type == 2) {
                write_file(stage_address + 62, 2, 1, file);
                write_file(((s32 *)self->stages)[stage_index] + 169, 2, 1, file);
                ((LeagueStage *)((s32 *)self->stages)[stage_index])->save_stored_league(file);
            }
            stage_index++;
        } while (stage_index <= self->current_stage);
    }
    write_file((s32)&self->field_38, 2, 1, file);
    s32 listed_count_address = (s32)self + 54;
    write_file(listed_count_address, 2, 1, file);
    for (s32 m = 0; m < *(s16 *)listed_count_address; m++) {
        listed_base = self->listed_entries;
        s32 listed_address = m * 6 + (s32)listed_base;
        s32 listed_club_address = *(s32 *)(m * 6 + (s32)listed_base);
        if (listed_club_address != 0) {
            *(s32 *)listed_address = *(s32 *)listed_club_address;
        } else {
            *(s32 *)listed_address = -1;
        }
    }
    listed_rows = self->listed_entries;
    if (listed_rows != 0) {
        write_file((s32)listed_rows, 6, self->field_38, file);
    }
    for (s32 n = 0; n < *(s16 *)listed_count_address; n++) {
        restore_listed_rows = self->listed_entries;
        s32 restore_listed_address = (s32)restore_listed_rows + n * 6;
        s32 listed_club_id = *(s32 *)((s32)restore_listed_rows + n * 6);
        if (listed_club_id != -1) {
            *(s32 *)restore_listed_address = (s32)&clubs[listed_club_id];
        } else {
            *(s32 *)restore_listed_address = 0;
        }
    }
    close_file((s32)file);
}

// fn_00521790 plays
u32 Cup2::get_tie_side_teams(s32 round, s32 tie, s8 is_home, s32 out_teams)
{
    char unused[512];
    s16 *pointer;
    s32 tie_offset;
    s32 round_ties_ptr;
    s16 *tie_entry;
    s16 first_team;
    if (round < 0 || round > this->round_count) {
        REPORT_ERROR(cup_source, 0x154a);
        return 0;
    }
    if (this->entry_records == 0) {
        REPORT_ERROR(cup_source, 0x154f);
        return 0;
    }
    if (tie == -1) {
        REPORT_ERROR(cup_source, 0x1554);
        return 0;
    }
    *(s32 *)tie_possible_team_count = 0;
    round_ties_ptr = (s32)&this->round_ties;
    tie_offset = tie * 27;
    if (is_home != 0) {
        tie_entry = (s16 *)(((s32 *)*(s32 *)round_ties_ptr)[round] + tie_offset * 2 - tie);
        first_team = *tie_entry;
        if (first_team != -1) {
            *(s16 *)out_teams = first_team;
            *(s32 *)tie_possible_team_count = 1;
            return *(s32 *)tie_possible_team_count;
        }
        collect_possible_teams(tie_entry[7], tie_entry[5], out_teams, (u32)tie_possible_team_count);
    } else {
        pointer = (s16 *)(((s32 *)*(s32 *)round_ties_ptr)[round] + tie_offset * 2 - tie);
        first_team = pointer[1];
        if (first_team != -1) {
            *(s16 *)out_teams = first_team;
            *(s32 *)tie_possible_team_count = 1;
            return *(s32 *)tie_possible_team_count;
        }
        collect_possible_teams(pointer[8], pointer[6], out_teams, (u32)tie_possible_team_count);
    }
    if (*(s32 *)tie_possible_team_count == 0) {
        REPORT_ERROR(cup_source, 0x157f);
    }
    return *(s32 *)tie_possible_team_count;
}

// fn_005219b0 exact
u32 Cup2::collect_possible_teams(s32 round, s32 tie, s32 out_teams, s32 out_count)
{
    if (out_teams != 0 && out_count != 0) {
        if (round >= 0 && tie != -1) {
            if (((CupTie *)((s32 *)this->round_ties)[round])[tie].home_entrant_index == -1) {
                collect_possible_teams(((CupTie *)((s32 *)this->round_ties)[round])[tie].field_e, ((CupTie *)((s32 *)this->round_ties)[round])[tie].home_source_tie, out_teams, out_count);
            } else {
                ((s16 *)out_teams)[*(s32 *)out_count] = ((CupTie *)((s32 *)this->round_ties)[round])[tie].home_entrant_index;
                *(s32 *)out_count += 1;
            }
            if (((CupTie *)((s32 *)this->round_ties)[round])[tie].away_entrant_index == -1) {
                collect_possible_teams(((CupTie *)((s32 *)this->round_ties)[round])[tie].field_10, ((CupTie *)((s32 *)this->round_ties)[round])[tie].field_c, out_teams, out_count);
                return *(s32 *)out_count;
            }
            ((s16 *)out_teams)[*(s32 *)out_count] = ((CupTie *)((s32 *)this->round_ties)[round])[tie].away_entrant_index;
            s32 old_count = *(s32 *)out_count;
            *(s32 *)out_count = old_count + 1;
            return old_count + 1;
        }
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1592);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return *(s32 *)out_count;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(cup_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x158c);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return *(s32 *)out_count;
}

// fn_00521b30 plays
SLOT(26, V68_0, s32, (s32, s32, s32, s32, s32));
SLOT(26, V68_1, s32, (s32, s8, s32, s32, s32));
SLOT(26, V68_2, s32, (s32, s8, s8, s32, s8));
SLOT(26, V68_3, s32, (s32, s8, s8, s8, s8));

s32 Cup::report_entrant_round(s16 entrant, s16 round)
{
    s32 result;
    s32 entrant_address;
    s32 round_slot;
    Row104_436 *round_table;
    s32 entrant_slot;
    s32 entrant_offset;
    char *entrants;
    s32 round_scaled;
    s32 last_round;
    s16 round_count;
    s32 entrant_record;
    s8 entrant_state;
    s32 penultimate_round;
    s8 final_entrant_state;
    s8 penultimate_entrant_state;
    round_count = this->round_count;
    if (round_count > 0 && ((Row104_436 *)this->round_table)[round_count - 1].field_7 == 140) {
        round_table = (Row104_436 *)this->round_table;
        penultimate_round = round_count - 2;
        if (round == penultimate_round) {
            entrant_address = (s32)this->entrants + entrant * 6;
            penultimate_entrant_state = *(s8 *)(entrant_address + 5);
            if (penultimate_entrant_state == 1) {
                return ((V68_0 *)this)->call(*(s32 *)entrant_address, this->group_index, 1, 1, 1);
            }
            if (penultimate_entrant_state == 2) {
                return ((V68_0 *)this)->call(*(s32 *)entrant_address, this->group_index, 2, 2, 2);
            }
            return entrant_address;
        }
        if (round == round_count - 1) {
            result = (s32)this->entrants + entrant * 6;
            final_entrant_state = *(s8 *)(result + 5);
            if (final_entrant_state == 3) {
                return ((V68_0 *)this)->call(*(s32 *)result, this->group_index, 3, 3, 3);
            }
            if (final_entrant_state == 4) {
                return ((V68_0 *)this)->call(*(s32 *)result, this->group_index, 4, 4, 4);
            }
            return result;
        }
        entrant_slot = (s32)this->entrants + entrant * 6;
        if (*(s8 *)(entrant_slot + 5) == 0) {
            if (round + 1 == penultimate_round) {
                return ((V68_1 *)this)->call(*(s32 *)entrant_slot, this->group_index, 4, 1, 4);
            }
            round_scaled = round * 13;
            return ((V68_2 *)this)->call(*(s32 *)entrant_slot, this->group_index, *(s8 *)((s32)round_table + round_scaled * 8 + 195), 1, *(s8 *)((s32)round_table + round_scaled * 8 + 195));
        } else {
            round_slot = round * 13;
            return ((V68_3 *)this)->call(*(s32 *)entrant_slot, this->group_index, *(s8 *)((s32)round_table + round_slot * 8 + 91), *(s8 *)((s32)round_table + round_slot * 8 + 91), *(s8 *)((s32)round_table + round_slot * 8 + 91));
        }
    }
    entrant_offset = entrant * 3;
    last_round = round_count - 1;
    if (round == last_round) {
        entrant_record = (s32)this->entrants + entrant_offset * 2;
        entrant_state = *(s8 *)(entrant_record + 5);
        if (entrant_state == 1) {
            return ((V68_1 *)this)->call(*(s32 *)entrant_record, this->group_index, 1, 1, 1);
        }
        if (entrant_state == 2) {
            return ((V68_3 *)this)->call(*(s32 *)entrant_record, this->group_index, (s8)(*(s8 *)((s32)this->round_table + round * 104 + 26) + 1), (s8)(*(s8 *)((s32)this->round_table + round * 104 + 26) + 1), (s8)(*(s8 *)((s32)this->round_table + round * 104 + 26) + 1));
        }
        return round;
    }
    entrants = (char *)this->entrants;
    entrant_slot = (s32)entrants + entrant_offset * 2;
    if (*(s8 *)((s32)entrants + entrant_offset * 2 + 5) == 0) {
        round_scaled = round * 13;
        round_table = (Row104_436 *)this->round_table;
        if (round + 1 == last_round) {
            return ((V68_2 *)this)->call(*(s32 *)entrant_slot, this->group_index, (s8)(*(s8 *)((s32)round_table + round_scaled * 8 + 130) + 1), 1, (s8)(*(s8 *)((s32)round_table + round_scaled * 8 + 130) + 1));
        }
        return ((V68_2 *)this)->call(*(s32 *)entrant_slot, this->group_index, *(s8 *)((s32)round_table + round_scaled * 8 + 195), 1, *(s8 *)((s32)round_table + round_scaled * 8 + 195));
    }
    round_slot = round * 13;
    round_table = (Row104_436 *)this->round_table;
    return ((V68_3 *)this)->call(*(s32 *)entrant_slot, this->group_index, *(s8 *)((s32)round_table + round_slot * 8 + 91), *(s8 *)((s32)round_table + round_slot * 8 + 91), *(s8 *)((s32)round_table + round_slot * 8 + 91));
}

// fn_00521d60 exact
void Cup::set_tie_match_rules(MatchFixture *match, s32 tie)
{
    s16 *pointer;
    char *entrants;
    s32 round_index = match->round_number;
    match->match_rule_flags = match->match_rule_flags | this->round_table[round_index].field_f;
    s16 rule_flags = match->match_rule_flags;
    if ((s16)(rule_flags & 2048) != 0) {
        pointer = (s16 *)&((CupTie *)((s32 *)this->round_ties)[round_index])[tie];
        entrants = (char *)this->entrants;
        s8 home_seed = *(s8 *)((s32)entrants + *pointer * 6 + 4);
        s8 away_seed = *(s8 *)((s32)entrants + pointer[1] * 6 + 4);
        if (home_seed < away_seed) {
            match->match_rule_flags = rule_flags ^ 2048 | 0x1000;
            return;
        }
        if (home_seed > away_seed) {
            match->match_rule_flags = rule_flags | 8 * 256;
            return;
        }
        match->match_rule_flags = rule_flags ^ 2048 | 1;
    }
}

// fn_00521e00 exact
SLOT(4, V10_0, s8, (s32, s32));

s8 Cup::is_stage_complete(s32 full_check, s32 value)
{
    s32 stage;
    if (*(s8 *)&this->table_entries == 0) {
        return 0;
    }
    if (full_check == 1 && this->group_index == -1) {
        stage = 0;
        while (stage <= this->current_stage) {
            if (((V10_0 *)this->stages[stage])->call(0, 1) == 0) {
                return 0;
            }
            stage++;
        }
        if (this->current_stage < this->stage_count - 1) {
            return 0;
        }
    }
    return 1;
}

// fn_00521e60 exact
s32 set_round_day(s32 rounds, s16 round, s32 day, s32 month, s32 year_offset, s32 weekday_2, s32 base_year)
{
    u8 text[8];
    ((Date *)text)->set_date(day, month, year_offset + base_year, weekday_2);
    s32 entry = rounds + round * 104;
    s8 text_year = *(s8 *)&text[2];
    *(s16 *)entry = *(s16 *)text;
    *(s8 *)(entry + 2) = text_year - base_year;
    return entry;
}

// fn_00521eb0 exact
void set_round_dates_with_time(s32 rounds, s32 round, s32 day, s32 month, s32 year_offset, s32 weekday_2, s32 time_of_day_2, s32 base_year, s32 venue)
{
    u16 scratch[4];
    u32 sum = base_year + year_offset;
    ((Date *)scratch)->set_date((s16)day, (s8)month, (u16)sum, weekday_2);
    u16 word0 = scratch[0];
    u8 byte2 = scratch[1];
    u32 index = (u32)(s32)(s16)round;
    ScheduledRound2 *elem = (ScheduledRound2 *)(rounds + index * 104u);
    elem->round_day = word0;
    u8 byte7 = *(u8 *)&time_of_day_2;
    elem->round_year_offset = (u8)(byte2 - (u8)base_year);
    u32 venue_value = venue;
    elem->field_6 = byte7;
    elem->field_13 = venue_value;
    u32 edx = index * 3u & 0xffff0000u;
    edx = (edx | (u32)word0) & 0xffffff00u;
    edx |= (u32)byte7;
    (u64)edx << 32 | (u64)(u32)elem;
}

// fn_00521f10 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void set_round_broadcast_slot(s32 rounds, s16 round, s16 slot, s16 day_offset, s8 time_of_day, s8 channel, s32 broadcaster)
{
    if (slot >= 0 && slot < 8) {
        if (day_offset >= -1 && day_offset <= 6) {
            if (time_of_day >= -1 && time_of_day < 3) {
                if (channel >= -1 && channel <= 3) {
                    *(s8 *)(slot * 7 + round * 104 + rounds + 39) = day_offset;
                    *(s8 *)(slot * 7 + round * 104 + rounds + 40) = time_of_day;
                    *(s8 *)(slot * 7 + round * 104 + rounds + 41) = channel;
                    *(s32 *)(slot * 7 + round * 104 + rounds + 35) = broadcaster;
                    return;
                }
                {
                    char file_type[256];
                    {
                        char file_name[256];
                        split_path(cup_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x16f7);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(cup_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x16f3);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(cup_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x16ef);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    {
        char file_name_4[256];
        {
            char file_type_4[256];
            split_path(cup_source, 0, 0, file_name_4, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 0x16eb);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    shut_down_game();
    do_nothing_at_all();
    exit_program(-1);
}

// fn_00522190 exact
s32 compare_entrants(s32 left, s32 right)
{
    s32 result = *(s8 *)(right + 4) - *(s8 *)(left + 4);
    if (result == 0) {
        s16 left_reputation = *(s16 *)(*(s32 *)left + 128);
        s16 club_reputation = *(s16 *)(*(s32 *)right + 128);
        return left_reputation - club_reputation;
    }
    return result;
}

// fn_005221c0 exact
s32 compare_entrants_cup(s32 left, s32 right)
{
    s32 result = *(s8 *)(left + 4) - *(s8 *)(right + 4);
    if (result == 0) {
        s16 left_reputation = *(s16 *)(*(s32 *)left + 128);
        s16 right_reputation = *(s16 *)(*(s32 *)right + 128);
        return left_reputation - right_reputation;
    }
    return result;
}

// fn_005221f0 exact
s8 Cup3::get_match_leg_numbers(MatchSummary *match, s8 side, s32 out_goals_needed)
{
    s8 result = match->field_34 - this->field_3c + this->field_51;
    if (result < 1) {
        result = 1;
    }
    if (match->home_aggregate_goals != -1) {
        if (side == 0) {
            *(s8 *)out_goals_needed = match->away_aggregate_goals - match->home_aggregate_goals + 1;
        } else {
            *(s8 *)out_goals_needed = match->home_aggregate_goals - match->away_aggregate_goals + 1;
        }
        if (*(s8 *)out_goals_needed < 1) {
            *(s8 *)out_goals_needed = -1;
        }
    }
    return result;
}

// fn_00522240 plays
struct T {
    void send_prize_money_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
};

void Cup::pay_round_prize_money(s32 winner, s32 loser, s16 round, Fixture *match)
{
    s32 *pointer;
    s8 gate_code = *(s8 *)(winner + 5);
    s32 next_round_name = 0;
    if (match->round_name_id == 310 && gate_code == 1) {
        gate_code = 3;
    }
    CupRound *round_table = this->round_table;
    pointer = (s32 *)&round_table[round];
    s32 winner_prize = pointer[24];
    s32 loser_prize = pointer[25];
    s32 round_entry = (s32)pointer;
    if (winner_prize == -1) {
        s32 prize_base = this->prize_fund / (this->round_count - round) / *(s16 *)(round_entry + 26);
        if (loser_prize == -1) {
            winner_prize = prize_base * 3 / 4;
            loser_prize = prize_base / 4;
        } else {
            winner_prize = prize_base;
        }
    }
    if (round + 1 < this->round_count) {
        s16 round_name_id = *(s16 *)(round_entry + 111);
        if (round_name_id != 140) {
            next_round_name = round_entry;
            *(s16 *)&next_round_name = round_name_id;
        }
    }
    if (winner_prize != 0) {
        ((T *)this)->send_prize_money_news(*(s32 *)winner, winner_prize, winner_prize >> 31, -1, next_round_name, (s32)match, gate_code);
        ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)winner))->add_other_income(winner_prize);
        this->prize_fund -= winner_prize;
    }
    if (loser_prize != 0) {
        ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)loser))->add_other_income(loser_prize);
        this->prize_fund -= loser_prize;
    }
}

// fn_00522360 exact
s32 Cup::pick_lower_club(s32 first, s32 second)
{
    s16 second_rank;
    s16 first_rank;
    s32 first_competition = *(s32 *)(first + 87);
    if (first_competition != 0) {
        first_rank = *(s16 *)(first_competition + 105);
    } else {
        first_rank = 0;
    }
    s32 second_competition = *(s32 *)(second + 87);
    if (second_competition != 0) {
        second_rank = *(s16 *)(second_competition + 105);
    } else {
        second_rank = 0;
    }
    if (first_rank >= second_rank) {
        return first_rank <= second_rank ? 0 : second;
    }
    return first;
}

// fn_005223a0 plays
struct T {
    void rank_teams();  // fn_005223a0
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void T::rank_teams()
{
    char unused[512];
    s8 position = 1;
    s32 next_position = 1;
    s16 count = 0;
    if (((Cup2 *)this)->statistics == 0) {
        REPORT_ERROR(cup_source, 0x1827);
        return;
    }
    s32 ranked_clubs = allocate(((Cup2 *)this)->team_count * 4);
    if (ranked_clubs == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format_2, version_text(), file_name_1, file_type_2, 0x182f, rank_teams_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            left_button_down = 0;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 count_2 = 0;
    if (((Cup2 *)this)->team_count > 0) {
        s32 entry_offset = 0;
        s32 ranked_club_address = ranked_clubs;
        do {
            count_2++;
            s32 ranked_club_address_2 = ranked_club_address + 4;
            s32 entry_offset_2 = entry_offset + 6;
            *(s32 *)ranked_club_address = *(s32 *)((s32)((Cup2 *)this)->entry_records + entry_offset);
            ranked_club_address = ranked_club_address_2;
            entry_offset = entry_offset_2;
        } while (count_2 < ((Cup2 *)this)->team_count);
    }
    sort_clubs_by_strength(ranked_clubs, ((Cup2 *)this)->team_count);
    s32 round = (s16)(((Cup2 *)this)->round_count - 2);
    if (round >= 0) {
        s32 round_offset = round * 104;
        do {
            u8 count_3 = next_position;
            if (((s32 *)ranked_clubs)[count] == 0) {
                break;
            }
            s32 round_2 = round;
            if (round == ((Cup2 *)this)->round_count - 2) {
                s32 count_4 = 0;
                round_2 = round;
                if (*(s16 *)((s32)((Cup2 *)this)->rounds + round_offset + 26) > 0) {
                    do {
                        ((Cup2 *)this)->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[count++], position);
                        count_3++;
                        count_4++;
                        next_position = count_3;
                    } while (count_4 < *(s16 *)((s32)((Cup2 *)this)->rounds + round_offset + 26));
                    round_2 = round;
                }
            }
            u8 count_5 = next_position;
            position = next_position;
            for (s32 i = 0; i < *(s16 *)((s32)((Cup2 *)this)->rounds + round_offset + 26); i++) {
                Club *club = (Club *)((s32 *)ranked_clubs)[count];
                if (club != 0) {
                    count++;
                    ((Cup2 *)this)->statistics->add_club_result(club, position);
                    round_2 = round;
                }
                count_5++;
                next_position = count_5;
            }
            round = round_2 - 1;
            round_offset -= 104;
        } while (round >= 0);
    }
    free_memory(ranked_clubs);
}

// fn_00522610 plays
void Cup::separate_shared_ground_ties(s16 round)
{
    Cup *self = this;
    s16 tie_count;
    s32 round_offset;
    s16 following_tie;
    s16 tie;
    s16 *away_slot_tie;
    Block12 *away_slot_table;
    s32 away_swap_offset;
    s16 other_tie;
    s32 home_swap_offset;
    s16 away_slot_round;
    s16 *away_swapped_tie;
    Block12 *away_tie_table;
    s16 away_new_round;
    s16 away_next_tie;
    CupTie *round_tie_list;
    s16 away_next_round;
    s16 away_old_entrant;
    s16 *home_swapped_tie;
    Block12 *home_tie_table;
    s16 home_new_round;
    s16 home_next_tie;
    s16 home_next_round;
    s16 home_old_entrant;
    s32 away_stadium;
    s16 away_entrant;
    s16 *current_tie;
    char *away_entrant_list;
    s16 other_away_entrant;
    s32 home_stadium;
    s16 home_entrant;
    char *home_entrant_list;
    s16 other_home_entrant;
    round_offset = round * 104;
    tie_count = *(s16 *)(round_offset + (s32)self->round_table + 26);
    tie = 0;
    if (tie_count > 0) {
        do {
            following_tie = tie + 1;
            if (following_tie < tie_count) {
                round_tie_list = (CupTie *)((s32 *)self->round_ties)[round];
                current_tie = (s16 *)&round_tie_list[tie];
                home_entrant = *current_tie;
                other_tie = following_tie;
                do {
                    if (home_entrant != -1) {
                        other_home_entrant = round_tie_list[other_tie].home_entrant_index;
                        if (other_home_entrant != -1) {
                            home_entrant_list = (char *)self->entrants;
                            home_stadium = *(s32 *)(*(s32 *)((s32)home_entrant_list + home_entrant * 6) + 105);
                            if (home_stadium == *(s32 *)(*(s32 *)((s32)home_entrant_list + other_home_entrant * 6) + 105) && home_stadium != 0) {
                                home_swap_offset = other_tie * 53;
                                home_next_tie = ((CupTie *)(home_swap_offset + (s32)round_tie_list))->home_source_tie;
                                home_old_entrant = ((CupTie *)(home_swap_offset + (s32)round_tie_list))->home_entrant_index;
                                home_next_round = ((CupTie *)(home_swap_offset + (s32)round_tie_list))->field_e;
                                ((CupTie *)(home_swap_offset + (s32)round_tie_list))->home_entrant_index = ((CupTie *)(home_swap_offset + (s32)round_tie_list))->away_entrant_index;
                                *(s16 *)(((s32 *)self->round_ties)[round] + home_swap_offset + 14) = *(s16 *)(((s32 *)self->round_ties)[round] + home_swap_offset + 16);
                                *(s16 *)(((s32 *)self->round_ties)[round] + home_swap_offset + 10) = *(s16 *)(((s32 *)self->round_ties)[round] + home_swap_offset + 12);
                                *(s16 *)(((s32 *)self->round_ties)[round] + home_swap_offset + 2) = home_old_entrant;
                                *(s16 *)(((s32 *)self->round_ties)[round] + home_swap_offset + 16) = home_next_round;
                                *(s16 *)(((s32 *)self->round_ties)[round] + home_swap_offset + 12) = home_next_tie;
                                home_tie_table = self->round_ties;
                                home_swapped_tie = (s16 *)(((s32 *)home_tie_table)[round] + home_swap_offset);
                                home_new_round = home_swapped_tie[7];
                                if (home_new_round != -1) {
                                    *(s16 *)(((s32 *)home_tie_table)[home_new_round] + home_swapped_tie[5] * 53 + 8) = 1;
                                }
                                away_slot_table = self->round_ties;
                                away_slot_tie = (s16 *)(home_swap_offset + ((s32 *)away_slot_table)[round]);
                                away_slot_round = away_slot_tie[8];
                                if (away_slot_round != -1) {
                                    *(s16 *)(((s32 *)away_slot_table)[away_slot_round] + away_slot_tie[6] * 53 + 8) = 0;
                                }
                                break;
                            }
                        }
                    }
                    away_entrant = current_tie[1];
                    if (away_entrant != -1) {
                        other_away_entrant = round_tie_list[other_tie].away_entrant_index;
                        if (other_away_entrant != -1) {
                            away_entrant_list = (char *)self->entrants;
                            away_stadium = *(s32 *)(*(s32 *)((s32)away_entrant_list + away_entrant * 6) + 105);
                            if (away_stadium == *(s32 *)(*(s32 *)((s32)away_entrant_list + other_away_entrant * 6) + 105) && away_stadium != 0) {
                                away_swap_offset = other_tie * 53;
                                away_next_tie = ((CupTie *)(away_swap_offset + (s32)round_tie_list))->home_source_tie;
                                away_old_entrant = ((CupTie *)(away_swap_offset + (s32)round_tie_list))->home_entrant_index;
                                away_next_round = ((CupTie *)(away_swap_offset + (s32)round_tie_list))->field_e;
                                ((CupTie *)(away_swap_offset + (s32)round_tie_list))->home_entrant_index = ((CupTie *)(away_swap_offset + (s32)round_tie_list))->away_entrant_index;
                                *(s16 *)(((s32 *)self->round_ties)[round] + away_swap_offset + 14) = *(s16 *)(((s32 *)self->round_ties)[round] + away_swap_offset + 16);
                                *(s16 *)(((s32 *)self->round_ties)[round] + away_swap_offset + 10) = *(s16 *)(((s32 *)self->round_ties)[round] + away_swap_offset + 12);
                                *(s16 *)(((s32 *)self->round_ties)[round] + away_swap_offset + 2) = away_old_entrant;
                                *(s16 *)(((s32 *)self->round_ties)[round] + away_swap_offset + 16) = away_next_round;
                                *(s16 *)(((s32 *)self->round_ties)[round] + away_swap_offset + 12) = away_next_tie;
                                away_tie_table = self->round_ties;
                                away_swapped_tie = (s16 *)(((s32 *)away_tie_table)[round] + away_swap_offset);
                                away_new_round = away_swapped_tie[7];
                                if (away_new_round != -1) {
                                    *(s16 *)(((s32 *)away_tie_table)[away_new_round] + away_swapped_tie[5] * 53 + 8) = 1;
                                }
                                away_slot_table = self->round_ties;
                                away_slot_tie = (s16 *)(away_swap_offset + ((s32 *)away_slot_table)[round]);
                                away_slot_round = away_slot_tie[8];
                                if (away_slot_round != -1) {
                                    *(s16 *)(((s32 *)away_slot_table)[away_slot_round] + away_slot_tie[6] * 53 + 8) = 0;
                                }
                                break;
                            }
                        }
                    }
                    other_tie++;
                } while (other_tie < tie_count);
            }
            tie_count = *(s16 *)(round_offset + (s32)self->round_table + 26);
            tie = following_tie;
        } while (following_tie < tie_count);
    }
}
