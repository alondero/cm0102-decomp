// physio.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007a25c0 exact
u8 Physio::get_age_group(Person *person)
{
    s8 peak_age;
    Player *player;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            s8 age = *(s8 *)&person->age;
            if (player->goalkeeper == 20) {
                peak_age = 33;
            } else {
                if (player->defender != 20 && player->defensive_midfielder != 20) {
                    if (player->midfielder != 20 && player->attacking_midfielder != 20) {
                        peak_age = 28;
                    } else {
                        peak_age = 29;
                    }
                } else {
                    peak_age = 31;
                }
            }
            if ((float)age > (float)peak_age * 1.1 && age > 32) {
                return 4;
            }
            if (age < 18) {
                return 1;
            }
            if (age < 24) {
                return 2;
            }
            return 8;
        }
    }
    return 0;
}

// fn_007a2650 plays alone
#include "game.h"
struct T {
    s32 get_days_needed_to_judge(s32, s32);  // fn_007a2900
};
#pragma optimize("p", on)

void Physio::judge_player_fitness(Person *physio, Person *player, s32 out_flags, s32 out_injury)
{
    s8 natural_fitness;
    Player *other_player_data;
    s32 skill;
    s32 capped_skill;
    s8 staff_attribute_value;
    s32 skill_delta;
    double number;
    double skill_limit;
    Player *player_data;
    s8 proneness;
    s32 days_at_club;
    Club *club;
    u16 flags_word;
    s8 recurring_level;
    s16 flags_copy;
    NonPlayer *staff_data;
    *(s16 *)out_flags = 0;
    *(s8 *)out_injury = -1;
    if (player->player != 0) {
        staff_data = physio->non_player;
        if (staff_data != 0) {
            skill_delta = (physio->id + player->id) % 120 - 60;
            staff_attribute_value = get_staff_attribute_value(physio, staff_data, 10);
            skill = skill_delta + staff_attribute_value * 10;
            if (skill > player->id % 40 - player->player->injury_proneness + 75 && injury_manager->get_recurring_level(player) != 0) {
                *(s8 *)out_injury = injury_manager->get_recurring_type(player);
                *(s8 *)out_flags = *(s8 *)out_flags | 1;
            } else if (injury_manager->get_recurring_level(player) > 1 && player->player->world_reputation > 0x128e) {
                *(s8 *)out_injury = injury_manager->get_recurring_type(player);
                *(s8 *)out_flags = *(s8 *)out_flags | 1;
            }
            flags_copy = *(s16 *)out_flags;
            if ((s8)(flags_copy & 1) != 0 && (s8)(flags_copy & 16) == 0) {
                recurring_level = injury_manager->get_recurring_level(player);
                if (recurring_level > 1 && player->player->injury_proneness + recurring_level > 15) {
                    *(s8 *)(out_flags + 1) = *(s8 *)(out_flags + 1) | 1;
                    flags_word = *(u16 *)out_flags;
                    if (physio->id % 146 == 0) {
                        *(s16 *)out_flags = (u8)flags_word | (u8)(flags_word >> 8 | 2) * 256;
                    }
                }
                ((PersonContractIndex *)person_contract_index)[player->id].fitness_and_cap_flags = ((PersonContractIndex *)person_contract_index)[player->id].fitness_and_cap_flags | 1;
            }
            days_at_club = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&player->joined_club, (Person *)player->joined_club.leap);
            if (player->club != physio->club && (club = club_of(player)) != physio->club) {
                *(s8 *)out_flags = *(s8 *)out_flags | 128;
                number = (double)skill * 0.4;
                skill_limit = (double)(skill - 75);
                if (number >= skill_limit) {
                    number = skill_limit;
                }
                skill = (s32)number;
            } else if (((T *)this)->get_days_needed_to_judge((s32)physio, (s32)player) > days_at_club) {
                *(s8 *)out_flags = *(s8 *)out_flags | 16;
                capped_skill = skill - 50;
                skill = skill / 2;
                if (skill >= capped_skill) {
                    skill = capped_skill;
                }
            }
            player_data = player->player;
            proneness = player_data->injury_proneness;
            if (proneness < 4) {
                if (skill > -(proneness * 2) + 100 || player_data->world_reputation > 0x109a) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 8;
                } else {
                    *(s8 *)out_flags = *(s8 *)out_flags | 4;
                }
            } else if (proneness > 17) {
                if (skill > proneness * 2 + 80 || player_data->world_reputation > 0x109a) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 2;
                } else {
                    *(s8 *)out_flags = *(s8 *)out_flags | 4;
                }
            } else {
                *(s8 *)out_flags = *(s8 *)out_flags | 4;
            }
            other_player_data = player->player;
            natural_fitness = other_player_data->natural_fitness;
            if (natural_fitness > 15) {
                if (skill > -(natural_fitness * 2) + 100) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 32;
                    return;
                }
                if (other_player_data->world_reputation > 0x128e && natural_fitness > 17) {
                    *(s8 *)out_flags = *(s8 *)out_flags | 32;
                    return;
                }
            } else if (natural_fitness < 6 && (skill > natural_fitness * 2 + 80 || other_player_data->world_reputation > 0x128e && natural_fitness < 4)) {
                *(s8 *)out_flags = *(s8 *)out_flags | 64;
            }
        }
    }
}

// fn_007a2900 exact
u32 Physio::get_days_needed_to_judge(Person *physio, Person *player)
{
    char unused[256];
    char unused_2[256];
    s32 base_days;
    NonPlayer *staff_data;
    Player *player_data;
    if (physio != 0) {
        staff_data = physio->non_player;
        if (staff_data != 0) {
            if (player != 0) {
                player_data = player->player;
                if (player_data != 0) {
                    s16 ability = player_data->current_ability;
                    if (ability > 160) {
                        return 0;
                    }
                    if (player_data->potential_ability > 160 && ability > 100) {
                        return 0;
                    }
                    s16 physio_ability = staff_data->current_ability;
                    if (physio_ability > 140) {
                        base_days = 25;
                    } else {
                        base_days = physio_ability > 80 ? 40 : 55;
                    }
                    return (physio->id + player->id) % 35 + base_days + 30;
                }
            }
            REPORT_ERROR(physio_source, 858);
            return 180;
        }
    }
    REPORT_ERROR(physio_source, 853);
    return 180;
}

// fn_007a2a50 exact
void open_physio_request_page(u32 *first, u32 *second)
{
    if (!first || !second) {
        return;
    }
    if (!screens.open_page((u32)draw_physio_request_page, (char *)(u32)on_physio_request_click, 1, (char *)(u32)do_nothing_at_all, 0)) {
        return;
    }
    screens.set_page_value(0, *first, 0);
    screens.set_page_value(1, *second, 0);
}

// fn_007a2ab0 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
}
void before() {}

void draw_physio_request_page()
{
    struct Frame {
        char row[10];
        s16 part_a;
        u8 part_c[3];
        u8 unused[1];
        u8 row_data[7];
        u8 unused_2[1];
        s32 colour;
        u8 unused_3[12];
        s32 title_foreground_colour;
        s32 values[6];
        char out[500];
        char out_2[500];
        u8 unused_4[12];
    } frame;
    char *row_2;
    Person *physio;
    Person **entry;
    Person *chosen_physio;
    Display *display;
    Person *player;
    Club *club;
    s32 remaining;
    s32 *physios;
    row_2 = 0;
    s8 physio_count = 0;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 20;
    *(s8 *)&frame.row_data[2] = 2;
    *(s8 *)&frame.row_data[3] = 10;
    *(s8 *)&frame.row_data[4] = 2;
    *(s8 *)&frame.row_data[5] = 4;
    *(s8 *)&frame.row_data[6] = 3;
    *(s8 *)&frame.part_a = 3;
    *(s8 *)((u8 *)&frame.part_a + 1) = 1;
    *(s8 *)frame.part_c = 2;
    *(s8 *)&frame.part_c[1] = 17;
    *(s8 *)&frame.part_c[2] = 10;
    Text intro_text(0);
    *(s32 *)frame.row = 0;
    s32 page_value = screens.get_page_value(0);
    player = &persons[page_value];
    s32 page_value_2 = screens.get_page_value(1);
    club = player->club;
    chosen_physio = &persons[page_value_2];
    if (club != 0) {
        physios = (s32 *)club->physios;
        *(s32 *)&frame.row[4] = 3;
        do {
            s32 physio_entry = *physios;
            if (physio_entry != 0 && *(s32 *)(physio_entry + 105) != 0) {
                frame.values[physio_count++] = physio_entry;
            }
            physios++;
            remaining = *(s32 *)&frame.row[4] -= 1;
        } while (remaining != 0);
        set_person_background(player, 0, 0);
        get_club_colours(club, 1, (u32)&frame.title_foreground_colour, (u32)&frame.colour);
        format_person_name(player, frame.out, 500, 1);
        screens.draw_title_bar(frame.colour, frame.title_foreground_colour, frame.out);
        format_text(text_buffer, physio_request_page_text_1);
        screens.draw_heading(text_buffer, 1);
        s32 font_height = get_font_height(3);
        *(s32 *)frame.row = 0;
        frame.row[4] = 405 / font_height;
        if (physio_count == 1) {
            format_person_name(chosen_physio, frame.out_2, 150, 1);
            format_person_name(player, frame.out, 150, 1);
            format_text(text_buffer, physio_request_page_text_2, frame.out_2, frame.out);
            here::draw_formatted_cell(110, 140, 780, 545, 2, 0, frame.row[4], 3, light_grey_colour, (u32)text_buffer, 0);
        } else {
            s32 columns = *(s32 *)&frame.row[4];
            s32 result = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 7, (u32)frame.row_data, columns, 0, 2, 0, -1);
            format_text(text_buffer, physio_request_page_text_3, frame.out);
            ((CompText *)&intro_text)->set_text(text_buffer);
            ((CompText *)&intro_text)->add_replacement(frame.out, 2007, (s32)player);
            ((CompText *)&intro_text)->draw_wrapped_text(result, 110, 780, (u32)frame.row, 3, light_grey_colour, 0, 0);
            display = (Display *)page_displays[current_page].display;
            *(s32 *)frame.row += 2;
            s16 list_area = display->create_area(110, 140, 780, 545, 3, (char *)frame.part_c, columns, 0, 1, 0, -1);
            s32 count = physio_count;
            if (count > 0) {
                entry = (Person **)frame.values;
                do {
                    physio = *entry;
                    format_person_name(physio, frame.out, 150, 1);
                    if (chosen_physio != physio) {
                        ((SearchEditSession *)&screens)->add_button(list_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, frame.out, 1, physio->id);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(list_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, frame.out, 1, physio->id);
                    }
                    entry++;
                    count--;
                    *(s32 *)frame.row += 1;
                } while (count != 0);
            }
            row_2 = 0;
        }
        draw_menubar(4, row_2);
        s16 button_area = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&frame.part_a, 1, row_2, 1, frame.colour, -1);
        format_text(text_buffer, cancel_label);
        ((SearchEditSession *)&screens)->add_button(button_area, (s32)row_2, (s32)row_2, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, (s32)row_2);
        format_text(text_buffer, confirm_label);
        ((SearchEditSession *)&screens)->add_button(button_area, 1, (s32)row_2, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, (s32)row_2);
    }
}

// fn_007a2f10 exact
s32 on_physio_request_click(s32 widget)
{
    Person *early_2;
    Person *early_1;
    Person *person;
    s32 player_index = screens.get_page_value(0);
    person = persons;
    early_1 = &person[player_index];
    early_2 = &persons[screens.get_page_value(1)];
    if (is_resuming_page != 0) {
        command_argument = 0;
        return -9;
    }
    s32 row_command = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_command == 1) {
        s32 row_second_value = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(1, row_second_value, 0);
        return -11;
    }
    if ((s16)widget != -1) {
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)widget);
    if (row == 3) {
        shared_physio.send_physio_report(early_2, early_1);
        return -9;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_2 == 2) {
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}

// fn_007a30c0 exact
void load_player_config(s32 type_mask, s32 show_errors)
{
    char text[1000];
    char *file;
    file = open_file(build_file_path(extra_data_folder, load_player_config_text_1), text_read_mode);
    if (file != 0) {
        if (read_player_config_line(file, text, type_mask, show_errors) != 0) {
            do {
            } while (read_player_config_line(file, text, type_mask, show_errors) != 0);
        }
        close_file((s32)file);
    }
}

// fn_007a3140 exact
namespace here {
    s32 compare_text_prefix(s32, s32, s32) throw();  // fn_00946fa0
}

u32 get_config_type_flag(char *name)
{
    if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_1, 100) == 0) {
        return 1;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_2, 100) == 0) {
        return 2;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_3, 100) == 0) {
        return 512;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_4, 100) == 0) {
        return 4;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_5, 100) == 0) {
        return 8;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_6, 100) == 0) {
        return 16;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_7, 100) != 0 && here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_8, 100) != 0) {
        if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_9, 100) == 0) {
            return 0x1000;
        }
        if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_10, 100) == 0) {
            return 2048;
        }
        if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_11, 100) == 0) {
            return 32;
        }
        if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_12, 100) == 0) {
            return 0x2000;
        }
        if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_13, 100) == 0) {
            return 1024;
        }
        if (here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_14, 100) == 0) {
            return 128;
        }
        return here::compare_text_prefix((s32)name, (u32)get_config_type_flag_text_15, 100) != 0 ? 0 : 64;
    }
    return 256;
}

// fn_007a32e0 exact
namespace here {
    s32 compare_text_prefix(s32, s32, s32) throw();  // fn_00946fa0
}

s8 get_injury_code(char *name)
{
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_1, 4) == 0) {
        return 0;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_2, 3) == 0) {
        return 1;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_3, 5) == 0) {
        return 2;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_4, 10) == 0) {
        return 3;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_5, 10) == 0) {
        return 4;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_6, 10) == 0) {
        return 5;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_7, 10) == 0) {
        return 6;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_8, 10) == 0) {
        return 7;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_9, 10) == 0) {
        return 8;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_10, 10) == 0) {
        return 9;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_11, 10) == 0) {
        return 10;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_12, 15) == 0) {
        return 11;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_13, 15) == 0) {
        return 12;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_14, 10) == 0) {
        return 80;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_15, 10) == 0) {
        return 13;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_16, 10) == 0) {
        return 14;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_17, 10) == 0) {
        return 15;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_18, 10) == 0) {
        return 16;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_19, 10) == 0) {
        return 17;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_20, 10) == 0) {
        return 18;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_21, 10) == 0) {
        return 19;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_22, 10) == 0) {
        return 20;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_23, 10) == 0) {
        return 21;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_24, 10) == 0) {
        return 22;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_25, 10) == 0) {
        return 23;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_26, 10) == 0) {
        return 24;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_27, 10) == 0) {
        return 25;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_28, 10) == 0) {
        return 26;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_29, 10) == 0) {
        return 27;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_30, 10) == 0) {
        return 28;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_31, 10) == 0) {
        return 29;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_32, 10) == 0) {
        return 30;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_33, 10) == 0) {
        return 31;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_34, 10) == 0) {
        return 32;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_35, 10) == 0) {
        return 33;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_36, 10) == 0) {
        return 34;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_37, 10) == 0) {
        return 35;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_38, 10) == 0) {
        return 36;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_39, 5) == 0) {
        return 37;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_40, 10) == 0) {
        return 38;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_41, 10) == 0) {
        return 39;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_42, 10) == 0) {
        return 40;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_43, 10) == 0) {
        return 41;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_44, 14) == 0) {
        return 42;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_45, 10) == 0) {
        return 43;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_46, 10) == 0) {
        return 44;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_47, 10) == 0) {
        return 45;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_48, 10) == 0) {
        return 46;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_49, 5) == 0) {
        return 47;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_50, 10) == 0) {
        return 48;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_51, 10) == 0) {
        return 49;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_52, 10) == 0) {
        return 50;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_53, 10) == 0) {
        return 52;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_54, 15) == 0) {
        return 53;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_55, 5) == 0) {
        return 54;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_56, 13) == 0) {
        return 55;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_57, 10) == 0) {
        return 56;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_58, 10) == 0) {
        return 57;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_59, 10) == 0) {
        return 58;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_60, 10) == 0) {
        return 59;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_61, 10) == 0) {
        return 60;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_62, 10) == 0) {
        return 61;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_63, 10) == 0) {
        return 62;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_64, 10) == 0) {
        return 63;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_65, 10) == 0) {
        return 64;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_66, 10) == 0) {
        return 65;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_67, 5) == 0) {
        return 66;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_68, 10) == 0) {
        return 67;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_69, 5) == 0) {
        return 68;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_70, 5) == 0) {
        return 69;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_71, 13) == 0) {
        return 70;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_72, 10) == 0) {
        return 71;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_73, 19) == 0) {
        return 72;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_74, 10) == 0) {
        return 73;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_75, 10) == 0) {
        return 74;
    }
    if (here::compare_text_prefix((s32)name, (u32)get_injury_code_text_76, 8) != 0) {
        return 75;
    }
    return 76;
}

// fn_007a3a10 plays
struct Held4t14 {
    u8 gap[0x4];
    Date date;
    u8 rest[0x8];
    Held4t14() {}
    ~Held4t14() {}
};
struct Held8x10t1a {
    u8 gap[0x8];
    Date date;
    Date date_10;
    u8 rest[0x2];
    Held8x10t1a() {}
    ~Held8x10t1a() {}
};
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
    s32 compare_text_prefix(s32, s32, s32) throw();  // fn_00946fa0
}
void before() {}

u8 read_player_config_line(char *file, char *line, s32 type_mask, s32 show_errors)
{
    s32 whole_frame[180];
    s32 arguments;
    s32 values[2];
    Person *person;
    s8 result;
    Club *club;
    s32 i;
    s16 year_2;
    s32 whole_frame_2;
    s32 whole_frame_3;
    s32 whole_frame_4;
    s32 whole_frame_5;
    s16 second_date_year;
    s32 whole_frame_6;
    s32 whole_frame_7;
    s32 whole_frame_8;
    s32 whole_frame_9;
    char *quoted_field;
    Club *club_2;
    char *last_field;
    char *name;
    Club *club_3;
    Person *person_2;
    s32 type_flag;
    Club *club_4;
    s32 j;
    Person *person_3;
    s16 transfer_year;
    s32 whole_frame_10;
    s32 whole_frame_11;
    s32 month_2;
    s32 whole_frame_12;
    char *quoted_field_2;
    Club *club_5;
    char *name_2;
    Club *club_6;
    Person *person_4;
    Person *person_5;
    char *name_3;
    Club *club_7;
    Person *person_6;
    Person *person_7;
    Club *club_8;
    s16 retirement_year;
    s32 whole_frame_13;
    s32 whole_frame_14;
    s32 retirement_month;
    s32 whole_frame_15;
    char *name_4;
    Club *club_9;
    Person *person_8;
    Club *club_10;
    s32 k;
    Person *person_9;
    Club *club_11;
    char *name_5;
    Club *club_12;
    Person *person_10;
    Injury *injury;
    Person *player;
    s8 injury_code;
    char *quoted_field_3;
    char *name_6;
    Club *club_13;
    Person *person_11;
    Club *club_14;
    Person *found_person;
    Discipline *discipline;
    char *person_index;
    Person *person_12;
    s8 third_ban_flags;
    s16 game_year_2;
    s32 whole_frame_16;
    s32 whole_frame_17;
    s32 second_ban_month;
    s32 whole_frame_18;
    char *name_7;
    Club *club_15;
    Person *person_13;
    Discipline *discipline_2;
    char *person_index_2;
    Person *person_14;
    s8 second_ban_flags;
    s16 game_year_3;
    s32 whole_frame_19;
    s32 whole_frame_20;
    s32 first_ban_month;
    s32 whole_frame_21;
    char *name_8;
    Club *club_16;
    Person *person_15;
    Discipline *discipline_3;
    char *person_index_3;
    Person *person_16;
    s8 first_ban_flags;
    s16 game_year_4;
    s32 whole_frame_22;
    s32 year;
    s32 month;
    s32 day;
    s32 m;
    s32 person_offset;
    Awol *awol;
    Person *person_17;
    char *name_9;
    Club *club_17;
    Person *person_18;
    char *quoted_field_4;
    char *quoted_field_5;
    char *quoted_field_6;
    char *quoted_field_7;
    whole_frame[17] = 0;
    if (read_text_line(file, line) == 0) {
        result = 0;
    } else {
        quoted_field_7 = read_quoted_field(line, (u32)*(u8 (*)[100])(s32)&whole_frame[152]);
        arguments = (s32)quoted_field_7;
        type_flag = get_config_type_flag((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[152]);
        if ((type_flag & type_mask) != 0 || show_errors != 0) {
            quoted_field_6 = read_quoted_field(quoted_field_7, (u32)*(u8 (*)[100])(s32)&whole_frame[50]);
            quoted_field_5 = read_quoted_field(quoted_field_6, (u32)*(u8 (*)[100])(s32)&whole_frame[75]);
            quoted_field_4 = read_quoted_field(quoted_field_5, (u32)*(u8 (*)[100])(s32)&whole_frame[25]);
            last_field = read_quoted_field(quoted_field_4, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
            if (type_flag == 64) {
                person_17 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                if (person_17 == 0) {
                    if (show_errors != 0) {
                        person_18 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_17, 1);
                        if (person_18 != 0) {
                            club_17 = person_18->club;
                            if (club_17 != 0) {
                                name_9 = club_17->name;
                            } else {
                                name_9 = (char *)&none_keyword;
                            }
                            print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_1, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_9);
                        } else {
                            print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_2, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                        }
                        show_message((char *)&error_title, (char *)&text_buffer, 0);
                    }
                } else {
                    awol = awol_manager;
                    if (awol != 0) {
                        awol->send_person_awol(person_17, 0, 0);
                    }
                }
            } else if (type_flag == 0x2000) {
                g_00b7434a = 1;
            } else if (type_flag == 32) {
                if (person_contract_index != 0) {
                    person_offset = 0;
                    for (m = 0; m < person_count; m = m + 1, person_offset = person_offset + 79) {
                        *(s8 *)(person_offset + (s32)person_contract_index + 11) = *(s8 *)(person_offset + (s32)person_contract_index + 11) | 64;
                    }
                }
            } else if (type_flag == 1024) {
                is_colourblind_mode = 1;
            } else {
                if (type_flag == 256) {
                    person_16 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                    if (person_16 == 0) {
                        if (show_errors != 0) {
                            found_person = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_16, 1);
                            if (found_person != 0) {
                                club_14 = found_person->club;
                                if (club_14 != 0) {
                                    name_6 = club_14->name;
                                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_1, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_6);
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                    goto go_on_14;
                                }
                                name_6 = (char *)&none_keyword;
                                print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_1, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_6);
                                show_message((char *)&error_title, (char *)&text_buffer, 0);
                                goto go_on_14;
                            }
                            print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_2, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                            show_message((char *)&error_title, (char *)&text_buffer, 0);
                            goto go_on_14;
                        }
                        result = 1;
                        return result;
                    }
                    if (parse_formatted_string(last_field, (char *)&config_line_format, &whole_frame[2], &whole_frame[1], whole_frame) == 3) {
                        year = *whole_frame;
                        month = whole_frame[1] -= 1;
                        if ((s16)year < 10) {
                            year += 2000;
                            *whole_frame = year;
                        } else if ((s16)year < 100) {
                            year += 1900;
                            *whole_frame = year;
                        }
                        game_year_4 = year;
                        if ((s16)year < 10) {
                            whole_frame_22 = year + 2000;
                            game_year_4 = whole_frame_22;
                            *whole_frame = whole_frame_22;
                        } else if ((s16)year < 100) {
                            whole_frame_22 = year + 1900;
                            game_year_4 = whole_frame_22;
                            *whole_frame = whole_frame_22;
                        }
                        day = whole_frame[2];
                        if ((s16)day >= 1 && (s16)day <= 31 && (s16)month >= 0 && (s16)month <= 11 && game_year_4 <= 2010 && game_year_4 >= (u16)game_year) {
                            if (discipline_manager != 0) {
                                Held4t14 ban_record;
                                *(s8 *)&ban_record = -1;
                                *(s16 *)((u8 *)&ban_record + 2) = ((DbFiles *)(u32)&Date(whole_frame[2], whole_frame[1], *whole_frame, -1))->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
                                *(s8 *)((u8 *)&ban_record + 1) = 0;
                                ((ClubRecords2 *)((u8 *)&ban_record + 4))->copy_date(&game_date);
                                person_index_3 = (char *)person_16->id;
                                first_ban_flags = *(s8 *)((u8 *)&ban_record + 19) | 2 | 4;
                                discipline_3 = discipline_manager;
                                *(s8 *)((u8 *)&ban_record + 16) = 5;
                                *(s16 *)((u8 *)&ban_record + 17) = 0;
                                *(s8 *)((u8 *)&ban_record + 12) = -1;
                                *(s8 *)((u8 *)&ban_record + 13) = -1;
                                *(s8 *)((u8 *)&ban_record + 14) = -1;
                                *(s8 *)((u8 *)&ban_record + 15) = 0;
                                *(s8 *)((u8 *)&ban_record + 19) = first_ban_flags;
                                discipline_3->add_ban(person_index_3, (BanRecord *)&ban_record);
                            }
                            result = 1;
                            return result;
                        }
                        if (show_errors != 0) {
                            print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_3, arguments);
                            show_message((char *)&error_title, (char *)&text_buffer, 0);
                            goto go_on_14;
                        }
                        result = 1;
                        return result;
                    }
                } else {
                    if (type_flag == 0x1000) {
                        person_14 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                        if (person_14 == 0) {
                            if (show_errors != 0) {
                                person_15 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_14, 1);
                                if (person_15 != 0) {
                                    club_16 = person_15->club;
                                    if (club_16 != 0) {
                                        name_8 = club_16->name;
                                    } else {
                                        name_8 = (char *)&none_keyword;
                                    }
                                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_4, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_8);
                                } else {
                                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_5, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                }
                                show_message((char *)&error_title, (char *)&text_buffer, 0);
                            }
                            result = 1;
                            return result;
                        }
                        if (parse_formatted_string(last_field, (char *)&config_line_format, &whole_frame[2], &whole_frame[1], whole_frame) == 3) {
                            whole_frame_20 = *whole_frame;
                            first_ban_month = whole_frame[1] -= 1;
                            if ((s16)whole_frame_20 < 10) {
                                whole_frame_20 += 2000;
                                *whole_frame = whole_frame_20;
                            } else if ((s16)whole_frame_20 < 100) {
                                whole_frame_20 += 1900;
                                *whole_frame = whole_frame_20;
                            }
                            game_year_3 = whole_frame_20;
                            if ((s16)whole_frame_20 < 10) {
                                whole_frame_19 = whole_frame_20 + 2000;
                                game_year_3 = whole_frame_19;
                                *whole_frame = whole_frame_19;
                            } else if ((s16)whole_frame_20 < 100) {
                                whole_frame_19 = whole_frame_20 + 1900;
                                game_year_3 = whole_frame_19;
                                *whole_frame = whole_frame_19;
                            }
                            whole_frame_21 = whole_frame[2];
                            if ((s16)whole_frame_21 >= 1 && (s16)whole_frame_21 <= 31 && (s16)first_ban_month >= 0 && (s16)first_ban_month <= 11 && game_year_3 <= 2010 && game_year_3 >= (u16)game_year) {
                                if (discipline_manager != 0) {
                                    Held4t14 o_frame_8_2;
                                    *(s8 *)&o_frame_8_2 = -1;
                                    *(s16 *)((u8 *)&o_frame_8_2 + 2) = ((DbFiles *)(u32)&Date(whole_frame[2], whole_frame[1], *whole_frame, -1))->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
                                    *(s8 *)((u8 *)&o_frame_8_2 + 1) = 0;
                                    ((ClubRecords2 *)((u8 *)&o_frame_8_2 + 4))->copy_date(&game_date);
                                    person_index_2 = (char *)person_14->id;
                                    second_ban_flags = *(s8 *)((u8 *)&o_frame_8_2 + 19) | 2 | 4;
                                    discipline_2 = discipline_manager;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 16) = 3;
                                    *(s16 *)((u8 *)&o_frame_8_2 + 17) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 12) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 13) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 14) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 15) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 19) = second_ban_flags;
                                    discipline_2->add_ban(person_index_2, (BanRecord *)&o_frame_8_2);
                                }
                                result = 1;
                                return result;
                            }
                        }
                        if (show_errors != 0) {
                            print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_6, arguments);
                            show_message((char *)&error_title, (char *)&text_buffer, 0);
                            goto go_on_14;
                        }
                        result = 1;
                        return result;
                    }
                    if (type_flag == 2048) {
                        person_12 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                        if (person_12 == 0) {
                            if (show_errors != 0) {
                                person_13 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_12, 1);
                                if (person_13 != 0) {
                                    club_15 = person_13->club;
                                    if (club_15 != 0) {
                                        name_7 = club_15->name;
                                    } else {
                                        name_7 = (char *)&none_keyword;
                                    }
                                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_7, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_7);
                                } else {
                                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_8, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                }
                                show_message((char *)&error_title, (char *)&text_buffer, 0);
                            }
                            result = 1;
                            return result;
                        }
                        if (parse_formatted_string(last_field, (char *)&config_line_format, &whole_frame[2], &whole_frame[1], whole_frame) == 3) {
                            whole_frame_17 = *whole_frame;
                            second_ban_month = whole_frame[1] -= 1;
                            if ((s16)whole_frame_17 < 10) {
                                whole_frame_17 += 2000;
                                *whole_frame = whole_frame_17;
                            } else if ((s16)whole_frame_17 < 100) {
                                whole_frame_17 += 1900;
                                *whole_frame = whole_frame_17;
                            }
                            game_year_2 = whole_frame_17;
                            if ((s16)whole_frame_17 < 10) {
                                whole_frame_16 = whole_frame_17 + 2000;
                                game_year_2 = whole_frame_16;
                                *whole_frame = whole_frame_16;
                            } else if ((s16)whole_frame_17 < 100) {
                                whole_frame_16 = whole_frame_17 + 1900;
                                game_year_2 = whole_frame_16;
                                *whole_frame = whole_frame_16;
                            }
                            whole_frame_18 = whole_frame[2];
                            if ((s16)whole_frame_18 >= 1 && (s16)whole_frame_18 <= 31 && (s16)second_ban_month >= 0 && (s16)second_ban_month <= 11 && game_year_2 <= 2010 && game_year_2 >= (u16)game_year) {
                                if (discipline_manager != 0) {
                                    Held4t14 o_frame_8_2_3;
                                    *(s8 *)&o_frame_8_2_3 = -1;
                                    *(s16 *)((u8 *)&o_frame_8_2_3 + 2) = ((DbFiles *)(u32)&Date(whole_frame[2], whole_frame[1], *whole_frame, -1))->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 1) = 0;
                                    ((ClubRecords2 *)((u8 *)&o_frame_8_2_3 + 4))->copy_date(&game_date);
                                    person_index = (char *)person_12->id;
                                    third_ban_flags = *(s8 *)((u8 *)&o_frame_8_2_3 + 19) | 2 | 4;
                                    discipline = discipline_manager;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 16) = 6;
                                    *(s16 *)((u8 *)&o_frame_8_2_3 + 17) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 12) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 13) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 14) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 15) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 19) = third_ban_flags;
                                    discipline->add_ban(person_index, (BanRecord *)&o_frame_8_2_3);
                                }
                                result = 1;
                                return result;
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_9, arguments);
                                show_message((char *)&error_title, (char *)&text_buffer, 0);
                                goto go_on_14;
                            }
                            result = 1;
                            return result;
                        }
                    } else {
                        if (type_flag == 128) {
                            is_player_config_loaded = 1;
                            result = 1;
                            return result;
                        }
                        if (type_flag == 1) {
                            player = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], type_flag);
                            if (player == 0) {
                                if (show_errors != 0) {
                                    person_11 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], player, 1);
                                    if (person_11 != 0) {
                                        club_13 = person_11->club;
                                        if (club_13 != 0) {
                                            name_6 = club_13->name;
                                            print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_1, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_6);
                                            show_message((char *)&error_title, (char *)&text_buffer, 0);
                                            goto go_on_14;
                                        }
                                        name_6 = (char *)&none_keyword;
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_1, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_6);
                                        show_message((char *)&error_title, (char *)&text_buffer, 0);
                                        goto go_on_14;
                                    }
                                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_2, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                    goto go_on_14;
                                }
                                result = 1;
                                return result;
                            }
                            quoted_field_3 = read_quoted_field(last_field, (u32)*(u8 (*)[10])(s32)&whole_frame[127]);
                            if (show_errors == 0 && player->player != 0) {
                                if (here::find_substring((u32)*(u8 (*)[10])(s32)&whole_frame[127], (u32)&read_player_config_line_text_10) != 0 && parse_formatted_string(quoted_field_3, (char *)&number_format, &whole_frame[2]) != 0) {
                                    if (here::find_substring((u32)*(u8 (*)[10])(s32)&whole_frame[127], (u32)&read_player_config_line_text_11) != 0) {
                                        *(s8 *)whole_frame = get_injury_code((char *)(u32)*(u8 (*)[83])((s32)whole_frame + 525));
                                        injury_manager->injure_player(*whole_frame, 0, player, 0, 1, -1, whole_frame[2], 1);
                                    } else {
                                        *(s8 *)whole_frame = get_injury_code((char *)(u32)*(u8 (*)[7])((s32)whole_frame + 518));
                                        injury_manager->injure_player(*whole_frame, 0, player, 0, 1, -1, whole_frame[2], 0);
                                    }
                                } else {
                                    injury_code = get_injury_code((char *)(u32)*(u8 (*)[10])(s32)&whole_frame[127]);
                                    injury = injury_manager;
                                    *(s8 *)whole_frame = injury_code;
                                    injury->injure_player(*whole_frame, 0, player, 0, 1, -1, 0, 0);
                                }
                            }
                            result = 1;
                            return result;
                        }
                        if (type_flag == 2) {
                            person_9 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 0);
                            if (person_9 == 0) {
                                if (show_errors != 0) {
                                    person_10 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_9, (s32)person_9);
                                    if (person_10 != 0) {
                                        club_12 = person_10->club;
                                        if (club_12 != 0) {
                                            name_5 = club_12->name;
                                        } else {
                                            name_5 = (char *)&none_keyword;
                                        }
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_12, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_5);
                                    } else {
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_13, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                }
                                result = 1;
                                return result;
                            }
                            if (parse_formatted_string(last_field, (char *)&read_player_config_line_text_14, &whole_frame[17]) == 0) {
                                if (show_errors != 0) {
                                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_15, arguments);
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                    goto go_on_14;
                                }
                                result = 1;
                                return result;
                            }
                            club_11 = 0;
                            for (k = 0; k < club_count; k = k + 1, club_11 = club_11 + 1) {
                                if (here::compare_text_prefix((s32)get_club_name((Club *)((s32)club_11 + (s32)clubs)), (u32)*(u8 (*)[100])(s32)&whole_frame[100], 51) == 0) {
                                    club_10 = &clubs[k];
                                    if (club_10 == 0) {
                                        break;
                                    }
                                    if (show_errors == 0 && club_10->manager == person_9) {
                                        manager_manager->set_club_confidence((u32 *)club_10, whole_frame[17]);
                                    }
                                    result = 1;
                                    return result;
                                }
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_16, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                show_message((char *)&error_title, (char *)&text_buffer, 0);
                                goto go_on_14;
                            }
                            result = 1;
                            return result;
                        }
                        if (type_flag == 512) {
                            person_7 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                            if (person_7 == 0) {
                                if (show_errors != 0) {
                                    person_8 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_7, 1);
                                    if (person_8 != 0) {
                                        club_9 = person_8->club;
                                        if (club_9 != 0) {
                                            name_4 = club_9->name;
                                        } else {
                                            name_4 = (char *)&none_keyword;
                                        }
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_17, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_4);
                                    } else {
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_18, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                }
                                result = 1;
                                return result;
                            }
                            if (parse_formatted_string(last_field, (char *)&config_line_format, &whole_frame[2], &whole_frame[1], whole_frame) != 3) {
                                if (show_errors != 0) {
                                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_19, arguments);
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                    goto go_on_14;
                                }
                                result = 1;
                                return result;
                            }
                            whole_frame_14 = *whole_frame;
                            retirement_month = whole_frame[1] -= 1;
                            if ((s16)whole_frame_14 < 10) {
                                whole_frame_14 += 2000;
                                *whole_frame = whole_frame_14;
                            } else if ((s16)whole_frame_14 < 100) {
                                whole_frame_14 += 1900;
                                *whole_frame = whole_frame_14;
                            }
                            retirement_year = whole_frame_14;
                            if ((s16)whole_frame_14 < 10) {
                                whole_frame_13 = whole_frame_14 + 2000;
                                retirement_year = whole_frame_13;
                                *whole_frame = whole_frame_13;
                            } else if ((s16)whole_frame_14 < 100) {
                                whole_frame_13 = whole_frame_14 + 1900;
                                retirement_year = whole_frame_13;
                                *whole_frame = whole_frame_13;
                            }
                            whole_frame_15 = whole_frame[2];
                            if ((s16)whole_frame_15 >= 1 && (s16)whole_frame_15 <= 31 && (s16)retirement_month >= 0 && (s16)retirement_month <= 11 && retirement_year >= 1980 && retirement_year <= 2010) {
                                if (show_errors == 0 && player_regen != 0) {
                                    Held8x10t1a retirement;
                                    *(s8 *)((u8 *)&retirement + 25) = 1;
                                    ((ClubRecords2 *)((u8 *)&retirement + 8))->copy_date(&game_date);
                                    Date o_frame_3c(whole_frame[2], whole_frame[1], *whole_frame, -1);
                                    club_8 = person_7->club;
                                    if (club_8 != 0) {
                                        *(s32 *)((u8 *)&retirement + 4) = club_8->id;
                                    } else {
                                        *(s32 *)((u8 *)&retirement + 4) = -1;
                                    }
                                    *(s32 *)&retirement = person_7->id;
                                    *(s8 *)((u8 *)&retirement + 24) = 32;
                                    ((ClubRecords2 *)((u8 *)&retirement + 16))->copy_date(&o_frame_3c);
                                    player_regen->add_retirement((PendingRetirement *)&retirement);
                                    ((PersonContractIndex *)person_contract_index)[person_7->id].retirement_flags = ((PersonContractIndex *)person_contract_index)[person_7->id].retirement_flags & 223 | 16;
                                }
                                result = 1;
                                return result;
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)&text_buffer, (char *)&player_config_error_text, arguments);
                                show_message((char *)&error_title, (char *)&text_buffer, 0);
                                goto go_on_14;
                            }
                            result = 1;
                            return result;
                        }
                        if (type_flag == 4) {
                            person_5 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                            if (person_5 == 0) {
                                if (show_errors != 0) {
                                    person_6 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_5, 1);
                                    if (person_6 != 0) {
                                        club_7 = person_6->club;
                                        if (club_7 != 0) {
                                            name_3 = club_7->name;
                                        } else {
                                            name_3 = (char *)&none_keyword;
                                        }
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_20, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_3);
                                    } else {
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_21, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                }
                                result = 1;
                                return result;
                            }
                            if (show_errors == 0) {
                                add_disliked_club(person_5, get_national_team(person_5->nation), 1);
                            }
                            result = 1;
                            return result;
                        }
                        if (type_flag == 8) {
                            person_3 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                            if (person_3 == 0) {
                                if (show_errors != 0) {
                                    person_4 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person_3, 1);
                                    if (person_4 != 0) {
                                        club_6 = person_4->club;
                                        if (club_6 != 0) {
                                            name_2 = club_6->name;
                                        } else {
                                            name_2 = (char *)&none_keyword;
                                        }
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_22, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name_2);
                                    } else {
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_23, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                }
                                result = 1;
                                return result;
                            }
                            if (person_3->player == 0) {
                                if (show_errors != 0) {
                                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_24, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                }
                                result = 1;
                                return result;
                            }
                            quoted_field_2 = read_quoted_field(last_field, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                            club_5 = 0;
                            for (j = 0; j < club_count; j = j + 1, club_5 = club_5 + 1) {
                                if (here::compare_text_prefix((s32)get_club_name((Club *)((s32)club_5 + (s32)clubs)), (u32)*(u8 (*)[100])(s32)&whole_frame[100], 51) == 0) {
                                    club_4 = &clubs[j];
                                    if (club_4 == 0) {
                                        break;
                                    }
                                    if (parse_formatted_string(quoted_field_2, (char *)&read_player_config_line_text_25, &whole_frame[24], &whole_frame[2], &whole_frame[1], values, &whole_frame[22], whole_frame) == 6) {
                                        whole_frame_12 = whole_frame[24];
                                        month_2 = whole_frame[2] -= 1;
                                        if ((s16)whole_frame_12 >= 1 && (s16)whole_frame_12 <= 31 && (s16)month_2 >= 0 && (s16)month_2 <= 11 && *(s16 *)whole_frame <= 10) {
                                            whole_frame_11 = whole_frame[1];
                                            transfer_year = whole_frame_11;
                                            if ((s16)whole_frame_11 < 10) {
                                                whole_frame_10 = whole_frame_11 + 2000;
                                                transfer_year = whole_frame_10;
                                                whole_frame[1] = whole_frame_10;
                                            } else if ((s16)whole_frame_11 < 100) {
                                                whole_frame_10 = whole_frame_11 + 1900;
                                                transfer_year = whole_frame_10;
                                                whole_frame[1] = whole_frame_10;
                                            }
                                            if (transfer_year >= 1980 && transfer_year <= 2010) {
                                                if (show_errors == 0) {
                                                    Date date_2(whole_frame_12, month_2, transfer_year, -1);
                                                    all_transfers->complete_transfer_directly(person_3, club_4, &date_2, values[0], whole_frame[22], *whole_frame);
                                                }
                                                result = 1;
                                                return result;
                                            }
                                            if (show_errors != 0) {
                                                print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_26, arguments);
                                                show_message((char *)&error_title, (char *)&text_buffer, 0);
                                                goto go_on_14;
                                            }
                                            result = 1;
                                            return result;
                                        }
                                    }
                                    if (show_errors != 0) {
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_27, arguments);
                                        show_message((char *)&error_title, (char *)&text_buffer, 0);
                                        goto go_on_14;
                                    }
                                    result = 1;
                                    return result;
                                }
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_28, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                show_message((char *)&error_title, (char *)&text_buffer, 0);
                                goto go_on_14;
                            }
                            result = 1;
                            return result;
                        }
                        if (type_flag == 16) {
                            person = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], (Person *)(u32)*(u8 (*)[100])(s32)&whole_frame[100], 1);
                            if (person == 0) {
                                if (show_errors != 0) {
                                    person_2 = find_person_by_names((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[50], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[75], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[25], person, 1);
                                    if (person_2 != 0) {
                                        club_3 = person_2->club;
                                        if (club_3 != 0) {
                                            name = club_3->name;
                                        } else {
                                            name = (char *)&none_keyword;
                                        }
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_29, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], name);
                                    } else {
                                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_30, (u32)*(u8 (*)[100])(s32)&whole_frame[50], (u32)*(u8 (*)[100])(s32)&whole_frame[25], (u32)*(u8 (*)[100])(s32)&whole_frame[75], (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                    }
                                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                                }
                                result = 1;
                                return result;
                            }
                            quoted_field = read_quoted_field(last_field, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                            club_2 = 0;
                            for (i = 0; i < club_count; i = i + 1, club_2 = club_2 + 1) {
                                if (here::compare_text_prefix((s32)get_club_name((Club *)((s32)club_2 + (s32)clubs)), (u32)*(u8 (*)[100])(s32)&whole_frame[100], 51) == 0) {
                                    club = &clubs[i];
                                    if (club == 0) {
                                        break;
                                    }
                                    if (parse_formatted_string(quoted_field, (char *)&read_player_config_line_text_31, &whole_frame[23], &whole_frame[20], &whole_frame[16], &whole_frame[21], &whole_frame[15], &whole_frame[14]) != 6) {
                                        if (show_errors != 0) {
                                            print_to_text((char *)&text_buffer, (char *)&player_config_error_text, arguments);
                                            show_message((char *)&error_title, (char *)&text_buffer, 0);
                                            goto go_on_14;
                                        }
                                        result = 1;
                                        return result;
                                    }
                                    whole_frame_3 = whole_frame[16];
                                    year_2 = whole_frame_3;
                                    whole_frame_4 = whole_frame[20] - 1;
                                    whole_frame_8 = whole_frame[15] - 1;
                                    whole_frame[20] = whole_frame_4;
                                    whole_frame[15] = whole_frame_8;
                                    if ((s16)whole_frame_3 < 10) {
                                        whole_frame_2 = whole_frame_3 + 2000;
                                        year_2 = whole_frame_2;
                                        whole_frame[16] = whole_frame_2;
                                    } else if ((s16)whole_frame_3 < 100) {
                                        whole_frame_2 = whole_frame_3 + 1900;
                                        year_2 = whole_frame_2;
                                        whole_frame[16] = whole_frame_2;
                                    }
                                    whole_frame_7 = whole_frame[14];
                                    second_date_year = whole_frame_7;
                                    if ((s16)whole_frame_7 < 10) {
                                        whole_frame_6 = whole_frame_7 + 2000;
                                        second_date_year = whole_frame_6;
                                        whole_frame[14] = whole_frame_6;
                                    } else if ((s16)whole_frame_7 < 100) {
                                        whole_frame_6 = whole_frame_7 + 1900;
                                        second_date_year = whole_frame_6;
                                        whole_frame[14] = whole_frame_6;
                                    }
                                    whole_frame_5 = whole_frame[23];
                                    if ((s16)whole_frame_5 >= 1 && (s16)whole_frame_5 <= 31 && (s16)whole_frame_4 >= 0 && (s16)whole_frame_4 <= 11 && year_2 >= 1980 && year_2 <= 2010) {
                                        whole_frame_9 = whole_frame[21];
                                        if ((s16)whole_frame_9 >= 1 && (s16)whole_frame_9 <= 31 && (s16)whole_frame_8 >= 0 && (s16)whole_frame_8 <= 11 && second_date_year >= 1980 && second_date_year <= 2010) {
                                            if (show_errors == 0) {
                                                Date o_frame_1f0(whole_frame_5, whole_frame_4, year_2, -1);
                                                Date o_frame_1e8(whole_frame[21], whole_frame[15], whole_frame[14], -1);
                                                all_transfers->renew_expiring_contract(person, club, &o_frame_1f0, (u32)&o_frame_1e8);
                                            }
                                            goto go_on_14;
                                        }
                                    }
                                    if (show_errors != 0) {
                                        print_to_text((char *)&text_buffer, (char *)&player_config_error_text, arguments);
                                        show_message((char *)&error_title, (char *)&text_buffer, 0);
                                    }
                                    goto go_on_14;
                                }
                            }
                            if (show_errors != 0) {
                                print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_32, (u32)*(u8 (*)[100])(s32)&whole_frame[100]);
                                show_message((char *)&error_title, (char *)&text_buffer, 0);
                            }
                            goto go_on_14;
                        }
                        print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_33);
                        show_message((char *)&error_title, (char *)&text_buffer, 0);
                        goto go_on_14;
                    }
                }
                if (show_errors != 0) {
                    print_to_text((char *)&text_buffer, (char *)&read_player_config_line_text_19, arguments);
                    show_message((char *)&error_title, (char *)&text_buffer, 0);
                }
            }
        }
        go_on_14:;
        result = 1;
    }
    return result;
}
