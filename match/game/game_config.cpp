// game_config.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005d6aa0 plays alone
#include "game.h"
struct T {

};

void GameConfig::check_players_going_awol()
{
    s32 left;
    s32 person_count_2;
    Person *person;
    s32 start;
    s8 professionalism;
    StaffContracts *club_contract;
    Club *club_now;
    s8 patience;
    Club **joined_club;
    s8 score;
    s8 work_rate;
    Player *player;
    s8 professionalism_2;
    Club *club;
    StaffContracts *contract;
    TrainingManager *player_schedule;
    person_count_2 = person_count;
    left = person_count_2 / 250;
    start = random_below(person_count_2 - left - 1);
    person = &persons[start];
    if (left > 0) {
        for (; left != 0; person++, left--) {
            if (person->player != 0 && person->club_job == 11) {
                contract = (StaffContracts *)contract_manager_2->find_contract(person);
                found_contract = (PersonContract *)contract;
                if (contract != 0) {
                    club = &clubs[(s32)contract->club_index];
                    if (club != 0 && awol_manager->is_person_awol(person, 0) == 0) {
                        player_schedule = training_manager->get_player_schedule(person);
                        if (player_schedule != 0 && player_schedule->schedule_type != 0 && injury_manager->get_injury_state(person) != 2) {
                            player = person->player;
                            professionalism_2 = person->professionalism;
                            work_rate = player->work_rate;
                            score = player->leadership + *(s8 *)&person->age + professionalism_2 + work_rate;
                            if (professionalism_2 == 1) {
                                score -= 5;
                            }
                            if (work_rate == 1) {
                                score -= 5;
                            }
                            if (is_disliked_person_of(club->manager, person) != 0) {
                                score -= 5;
                            }
                            if (is_favourite_person_of(club->manager, person) != 0) {
                                score += 2;
                            }
                            patience = person->professionalism;
                            if (patience < 8 && person->player->leadership < 8 && score < 43) {
                                joined_club = (Club **)&person->joined_club;
                                if (((DbFiles *)&game_date)->get_days_since(*joined_club, (Person *)joined_club[1]) < 30) {
                                    patience += 100;
                                } else if (((DbFiles *)&game_date)->get_days_since(*joined_club, (Person *)joined_club[1]) < 90) {
                                    patience += 50;
                                } else if (((DbFiles *)&game_date)->get_days_since(*joined_club, (Person *)joined_club[1]) < 180) {
                                    patience += 25;
                                }
                                if (random_below(patience) == 0) {
                                    awol_manager->check_return_fitness(person);
                                    continue;
                                }
                            }
                            if (person->professionalism < 10) {
                                club_now = club_of(person);
                                club_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club_now);
                                if (club_contract != 0) {
                                    if (((club_contract->complaint_flags & 0x8000) == 0 || random_below(person->professionalism) != 0) && ((club_contract->complaint_flags & 0x30000) == 0 || random_below(person->professionalism) != 0)) {
                                        professionalism = person->professionalism;
                                        if (professionalism >= 5 || (club_contract->complaint_flags & 0x7800) == 0 || random_below(professionalism) != 0) {
                                            continue;
                                        }
                                    }
                                    awol_manager->check_return_fitness(person);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_005d6d10 exact
void update_squad_relationships()
{
    Person *person;
    StaffContracts *coach_contract;
    Person *other;
    Club *club_now;
    Person *teammate;
    Person **squad;
    Person *second_person;
    Club *club;
    Person *first_person;
    Club *club_2;
    s32 left = 10;
    while (left != 0) {
        s32 index = random_below(club_count);
        club = &clubs[index];
        first_person = club->squad[random_below(50)];
        second_person = club->squad[random_below(50)];
        if (first_person != 0 && second_person != 0 && first_person != second_person && random_below(first_person->professionalism) == 0) {
            if (is_disliked_person_of(second_person, first_person) != 0) {
                remove_disliked_person(first_person, second_person);
                if (club_of(first_person) != 0) {
                    s32 first_club = (s32)club_of(first_person);
                    s32 second_club = (s32)club_of(second_person);
                    if (first_club == second_club) {
                        club_2 = club_of(first_person);
                        StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract_with_club(first_person, club_2);
                        if (contract != 0 && (contract->complaint_flags & 2048) != 0) {
                            post_staff_apology_news(first_person, second_person);
                        }
                    }
                }
            } else {
                if (random_below(3) == 0) {
                    add_disliked_person(first_person, second_person, 1);
                } else {
                    if (random_below(3) == 0) {
                        add_favourite_person(first_person, second_person, 1);
                    } else {
                        remove_favourite_person(first_person, second_person);
                    }
                }
            }
        }
        left--;
    }
    if (game_date.day % 50 != 0) {
        person = persons;
        s32 end = (s32)&person[person_count - 17];
        if ((u32)person < end) {
            do {
                if (person->player != 0 && person->preferences != 0) {
                    club_now = club_of(person);
                    if (club_now != 0) {
                        coach_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(club_now->squad[10], club_now);
                        s32 named_895 = (s32)&person->pressure;
                        if (coach_contract != 0 && (random_below(person->professionalism + 5) == 0 || random_below(person->temperament + 5) == 0 || random_below(*(s8 *)named_895 + 5) == 0)) {
                            s32 loyalty = person->loyalty;
                            s32 score = person->professionalism + *(s8 *)named_895 + loyalty + person->sportsmanship + *(s8 *)&person->age;
                            if (random_below(loyalty) == 0) {
                                score -= 3;
                            }
                            if (random_below(*(s8 *)named_895) == 0) {
                                score -= 5;
                            }
                            if (coach_contract->complaint_flags != 0 || random_below(100) == 0) {
                                if (random_below(person->professionalism) == 0) {
                                    score -= 15;
                                }
                                if (random_below(person->temperament) == 0) {
                                    score -= 15;
                                }
                            }
                            s16 current_reputation = person->player->current_reputation;
                            if (current_reputation > 0x1194 && current_reputation > club_now->reputation) {
                                score -= 5;
                            }
                            if (random_below(score) < 1 && person->preferences != 0) {
                                s32 slot = 0;
                                squad = club_now->squad;
                                while (slot < 50) {
                                    teammate = *squad;
                                    if (person != teammate && teammate != 0 && is_disliked_person_of(teammate, person) != 0) {
                                        other = club_now->squad[slot];
                                        if (other != 0 && game_date.day % 14 + person->id == 0) {
                                            if (other == club_now->manager) {
                                                post_friction_news(person, other, 0);
                                                coach_contract->add_complaint(0x2000, 0);
                                                break;
                                            }
                                            if (other == club_now->assistant_manager) {
                                                post_friction_news(person, other, 1);
                                                coach_contract->add_complaint(0x1000, 0);
                                                break;
                                            }
                                            post_friction_news(person, other, 2);
                                            coach_contract->add_complaint(2048, 0);
                                            break;
                                        }
                                        break;
                                    }
                                    slot++;
                                    squad++;
                                }
                            }
                        }
                    }
                }
                person++;
            } while ((u32)person < end);
            return;
        }
    } else {
        for (s32 i = 0; i < club_count / 100; i++) {
            s32 result = random_below(club_count);
            complain_about_disliked_staff(&clubs[result]);
        }
    }
}

// fn_005d7190 exact
void complain_about_disliked_staff(Club *club)
{
    Person *target;
    Person *complainer;
    Person **squad;
    Person *player;
    Person *teammate;
    Person **slot;
    Person *person;
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0) {
            StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
            if (contract != 0) {
                player = *squad;
                if (player->preferences != 0) {
                    s32 index = 0;
                    slot = club->squad;
                    while (index < 50) {
                        teammate = *slot;
                        if (player != teammate && teammate != 0 && is_disliked_person_of(teammate, player) != 0) {
                            target = club->squad[index];
                            if (target != 0) {
                                complainer = *squad;
                                if (game_date.day % 14 + complainer->id == 0) {
                                    if (target == club->manager) {
                                        post_friction_news(complainer, target, 0);
                                        contract->add_complaint(0x2000, 0);
                                        break;
                                    }
                                    if (target == club->assistant_manager) {
                                        post_friction_news(complainer, target, 1);
                                        contract->add_complaint(0x1000, 0);
                                        break;
                                    }
                                    post_friction_news(complainer, target, 2);
                                    contract->add_complaint(2048, 0);
                                }
                            }
                            break;
                        }
                        index++;
                        slot++;
                    }
                }
            }
        }
        squad++;
    }
}

// fn_005d72c0 plays alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 text_read_mode[];
extern "C" u8 binary_read_mode[];
extern "C" u8 extra_data_folder[];
extern "C" u8 sound_init_error_text[];
extern "C" u8 window_title[];
extern "C" u8 load_game_config_text_6[];
extern "C" u8 load_game_config_text_5[];
extern "C" u8 load_game_config_text_4[];
extern "C" u8 prefs_folder_name[];
extern "C" u8 game_config_file_name[];
extern "C" u8 load_game_config_text_3[];
extern "C" u8 load_game_config_text_2[];
extern "C" u8 game_config_source[];
extern "C" u8 load_game_config_text_1[];
extern "C" u8 empty_text[];
extern "C" u8 message_text[];
extern "C" u8 command_line_options[];
extern "C" u8 allowed_fonts_start[];
extern "C" u8 allowed_fonts_end[];
extern "C" u8 game_settings[];
extern "C" u8 font_table_end[];
extern "C" u8 left_button_down[];
extern "C" s32 sound_manager;
void load_picture_config();  // fn_0041b3d0
void set_backgrounds_disabled(s32);  // fn_0041bf80
void set_currency(s32);  // fn_0043f7f0
void switch_language(s32, s32);  // fn_005339a0
void do_nothing_at_all();  // fn_005a8f60
s32 get_font_count();  // fn_005b1fc0
void get_font_name(s32, s32, s32);  // fn_005b2040
void shut_down_game();  // fn_005cc7d0
s32 init_display(s32, s32, s32, s32, s32, s32);  // fn_005e2620
void show_message(s32, s32, s32);  // fn_005e8290
s32 init_language_from_keyboard(s32, s32);  // fn_0066e790
s32 has_language(s32);  // fn_0066ea50
void load_language(s32, s32);  // fn_0066eb40
s32 get_current_language();  // fn_0066f4d0
void trim_control_characters(s32);  // fn_0090bb70
s32 build_file_path(s32, s32);  // fn_0090bde0
void create_user_folder(s32, s32);  // fn_0090bea0
s32 does_folder_exist(s32);  // fn_0090bf90
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 find_substring(s32, s32);  // fn_00945a60
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void delete_file_at_path(s32);  // fn_0094643a
extern "C" s32 parse_formatted_string(s32, s32, ...);  // fn_00946fd8
extern "C" s32 read_file_line(s32, s32, s32);  // fn_0094700c
struct SoundDeviceObject { u8 body[0x30]; SoundDeviceObject(); };  // fn_0084ca80
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    u32 load_game_config();  // fn_005d72c0
    void set_default_options();  // fn_005d7bc0
    void set_option(s32);  // fn_005d7c60
    void set_region_for_language();  // fn_005d8310
    void release_sound_device();  // fn_0084caf0
};
#pragma pack(1)

u32 T::load_game_config()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        u8 unused_8[8];
        s32 part_10;
        s32 part_14;
        s32 part_18;
        char text_1c[100];
        char text_80[100];
        char text_e4[260];
        char text_1e8[100];
        char text_24c[256];
        u8 unused_34c[524];
    } locals;
    s32 self = (s32)this;


    u8 frame[4];







    *(s32 *)self = 0;
    ((T *)self)->set_default_options();
    if (init_language_from_keyboard(build_file_path((u32)extra_data_folder, (u32)load_game_config_text_1), 1) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)game_config_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 131);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    *(s32 *)(self + 8) = get_current_language();
    ((T *)self)->set_region_for_language();
    s32 cleared_entry = (u32)allowed_fonts_start;
    do {
        *(s32 *)cleared_entry = -1;
        cleared_entry += 104;
    } while (cleared_entry < (s32)(u32)game_settings);
    s32 font_list_file = open_file((u32)load_game_config_text_2, (u32)text_read_mode);
    if (font_list_file != 0 && read_file_line((u32)locals.text_1c, 100, font_list_file) != 0) {
        s32 font_name_slot = (u32)allowed_fonts_end;
        do {
            if (font_name_slot >= (s32)(u32)font_table_end) {
                break;
            }
            trim_control_characters((u32)locals.text_1c);
            if (parse_formatted_string((u32)locals.text_1c, (u32)load_game_config_text_3, (u32)&locals.part_4, (u32)locals.text_80) == 2) {
                *(s32 *)(font_name_slot - 4) = *&locals.part_4;
                strcpy((s8 *)font_name_slot, (s8 *)(u32)locals.text_80);
                font_name_slot += 104;
            }
        } while (read_file_line((u32)locals.text_1c, 100, font_list_file) != 0);
    }
    s32 language_id = *(s32 *)(self + 8);
    s32 chosen_font = -2;
    s32 language_listed = 0;
    s32 listed_entry = (u32)allowed_fonts_start;
    while (language_listed == 0 && listed_entry < (s32)(u32)game_settings) {
        if (*(s32 *)listed_entry == language_id) {
            language_listed = 1;
        }
        listed_entry += 104;
    }
    if (language_listed != 0) {
        s32 installed_font_count = get_font_count();
        if (installed_font_count >= 20) {
            installed_font_count = 20;
        }
        if (installed_font_count > 0) {
            s32 font_index = 0;
            do {
                if (font_index >= installed_font_count) {
                    break;
                }
                get_font_name(font_index, (u32)locals.text_80, 100);
                s32 language_has_list = 0;
                s32 language_entry = (u32)allowed_fonts_start;
                while (language_has_list == 0 && language_entry < (s32)(u32)game_settings) {
                    if (*(s32 *)language_entry == language_id) {
                        language_has_list = 1;
                    }
                    language_entry += 104;
                }
                s32 font_allowed = 0;
                if (language_has_list != 0) {
                    s32 allowed_entry = (u32)allowed_fonts_end;
                    while (font_allowed == 0 && allowed_entry < (s32)(u32)font_table_end) {
                        if (*(s32 *)(allowed_entry - 4) == language_id) {
                            if (strcmp((s8 *)allowed_entry, (s8 *)locals.text_80) == 0) {
                                font_allowed = 1;
                            }
                        }
                        allowed_entry += 104;
                    }
                }
                if (language_has_list == 0 || font_allowed != 0) {
                    chosen_font = font_index;
                }
                font_index++;
            } while (chosen_font == -2);
        }
    }
    s32 save_folder_path = self + 15;
    s32 short_setting_address = self + 13;
    *(s32 *)(self + 535) = chosen_font;
    *(s16 *)short_setting_address = 30;
    create_user_folder((u32)empty_text, save_folder_path);
    *(s8 *)(self + 275) = 0;
    *(s32 *)(self + 531) = 0;
    s32 config_path = build_file_path((u32)prefs_folder_name, (u32)game_config_file_name);
    strcpy((s8 *)locals.text_e4, (s8 *)config_path);
    s32 config_file = open_file((u32)locals.text_e4, (u32)binary_read_mode);
    if (config_file != 0) {
        *&locals.part_4 = 0;
        if (read_file((u32)&locals.part_18, 4, 1, config_file) == 1 && *&locals.part_18 == 0x1553117c) {
            s32 options_read_count = read_file(self + 4, 4, 1, config_file);
            if (options_read_count == 1 && read_file((u32)&locals.part_10, 4, options_read_count, config_file) == 1) {
                if (has_language(*&locals.part_10) != 0) {
                    s32 language = *&locals.part_10;
                    *(s32 *)(self + 8) = language;
                    load_language(language, 0);
                    switch_language(*(s32 *)(self + 8), 0);
                    ((T *)self)->set_region_for_language();
                }
                if (read_file((u32)&locals.part_14, 1, 1, config_file) == 1) {
                    s32 currency = *&locals.part_14;
                    if ((s8)currency >= 0 && (s8)currency < 26) {
                        *(s8 *)(self + 12) = currency;
                        set_currency(currency);
                    }
                    s32 days_read_count = read_file(short_setting_address, 2, 1, config_file);
                    if (days_read_count == 1 && read_file((u32)locals.text_e4, 260, days_read_count, config_file) == 1) {
                        switch (strlen((s8 *)locals.text_e4) + 1) {
                        default:
                            if (does_folder_exist((u32)locals.text_e4) != 0) {
                                strcpy((s8 *)save_folder_path, (s8 *)(u32)locals.text_e4);
                            }
                            break;
                        case 1:
                            break;
                        }
                        s32 file_2 = read_file(self + 535, 4, 1, config_file);
                        if (file_2 == 1) {
                            s32 saved_font_name = self + 539;
                            if (read_file(saved_font_name, 256, file_2, config_file) == 1) {
                                get_font_name(*(s32 *)(self + 535), (u32)locals.text_24c, 256);
                                if (strcmp((s8 *)saved_font_name, (s8 *)locals.text_24c) != 0) {
                                    s32 saved_language_id = *(s32 *)(self + 8);
                                    s32 replacement_font = -2;
                                    *&locals.part_4 = saved_language_id;
                                    s32 saved_language_listed = 0;
                                    s32 saved_listed_entry = (u32)allowed_fonts_start;
                                    while (saved_language_listed == 0 && saved_listed_entry < (s32)(u32)game_settings) {
                                        if (*(s32 *)saved_listed_entry == saved_language_id) {
                                            saved_language_listed = 1;
                                        }
                                        saved_listed_entry += 104;
                                    }
                                    if (saved_language_listed != 0) {
                                        s32 recheck_font_count = get_font_count();
                                        if (recheck_font_count >= 20) {
                                            recheck_font_count = 20;
                                        }
                                        s32 recheck_font_index = 0;
                                        while (recheck_font_index < recheck_font_count) {
                                            get_font_name(recheck_font_index, (u32)locals.text_1e8, 100);
                                            s32 saved_has_list = 0;
                                            s32 saved_language_entry = (u32)allowed_fonts_start;
                                            while (saved_has_list == 0 && saved_language_entry < (s32)(u32)game_settings) {
                                                if (*(s32 *)saved_language_entry == saved_language_id) {
                                                    saved_has_list = 1;
                                                }
                                                saved_language_entry += 104;
                                            }
                                            s32 saved_font_allowed = 0;
                                            if (saved_has_list != 0) {
                                                s32 saved_allowed_entry = (u32)allowed_fonts_end;
                                                while (saved_font_allowed == 0 && saved_allowed_entry < (s32)(u32)font_table_end) {
                                                    if (*(s32 *)(saved_allowed_entry - 4) == *&locals.part_4) {
                                                        if (strcmp((s8 *)saved_allowed_entry, (s8 *)locals.text_1e8) == 0) {
                                                            saved_font_allowed = 1;
                                                        }
                                                    }
                                                    saved_allowed_entry += 104;
                                                }
                                            }
                                            if (saved_has_list == 0 || saved_font_allowed != 0) {
                                                replacement_font = recheck_font_index;
                                            }
                                            recheck_font_index++;
                                            if (replacement_font != -2) {
                                                break;
                                            }
                                            saved_language_id = *&locals.part_4;
                                        }
                                    }
                                    *(s32 *)(self + 535) = replacement_font;
                                }
                                *&locals.part_4 = 1;
                            }
                        }
                    }
                }
            }
        }
        close_file(config_file);
        if (*&locals.part_4 == 0) {
            delete_file_at_path(build_file_path((u32)prefs_folder_name, (u32)game_config_file_name));
        } else {
            *(s32 *)(self + 531) = 1;
        }
    }
    if (find_substring((u32)command_line_options, (u32)load_game_config_text_4) != 0) {
        ((T *)self)->set_option(16);
    }
    if (find_substring((u32)command_line_options, (u32)load_game_config_text_5) != 0) {
        ((T *)self)->set_option(256);
    }
    if (find_substring((u32)command_line_options, (u32)load_game_config_text_6) != 0) {
        *(s32 *)(self + 535) = -2;
    }
    if (init_display(800, 600, 2, *(s32 *)(self + 535), (u8)(*(u32 *)(self + 4) >> 3 & 1), (u32)window_title) == 0) {
        shut_down_game();
        do_nothing_at_all();
        exit_program(0);
    }
    if ((s8)(*(s8 *)(self + 4) & 128) != 0) {
        s32 new_sound_manager = (u32)new SoundDeviceObject();
        sound_manager = new_sound_manager;
        if (new_sound_manager == 0 || *(s32 *)(new_sound_manager + 44) == 0) {
            show_message((u32)error_title, (u32)sound_init_error_text, 0);
            ((T *)self)->set_option(256);
            s32 failed_sound_manager = sound_manager;
            if (failed_sound_manager != 0) {
                ((T *)failed_sound_manager)->release_sound_device();
                delete_object(failed_sound_manager);
                sound_manager = 0;
            }
        }
    }
    load_picture_config();
    set_backgrounds_disabled((u8)(*(u32 *)(self + 4) >> 5 & 1));
    return self;
}

// fn_005d7ad0 exact
u8 *GameConfig::copy_from(GameConfig *source)
{
    u8 *record = (u8 *)this;
    *(u32 *)record = (u32)source;
    *(u32 *)(record + 4) = source->options;
    *(u32 *)(record + 8) = source->language;
    *(record + 12) = source->region_index;
    *(u16 *)(record + 13) = source->days_setting;
    copy_text_padded((char *)(record + 15), (char *)((u8 *)source + 15), 0x103u);
    *(record + 274) = 0;
    copy_text_padded((char *)(record + 275), (char *)&source->field_113, 0xffu);
    *(record + 530) = 0;
    *(u32 *)(record + 531) = source->has_saved_config;
    *(u32 *)(record + 535) = (u32)source->font_charset;
    copy_text_padded((char *)(record + 539), (char *)(source + 1), 0xffu);
    *(record + 794) = 0;
    return record;
}

// fn_005d7b70 exact
void GameConfig::shut_down_subsystems()
{
    SpaCup *sound_manager_2;
    SpaCup *sound_manager_3;
    if (this->source_config == 0) {
        free_picture_lists();
        sound_manager_3 = sound_manager;
        if (sound_manager_3 != 0) {
            sound_manager_3->release_all_sounds();
            sound_manager_2 = sound_manager;
            if (sound_manager_2 != 0) {
                sound_manager_2->release_sound_device();
                delete_object((s32)sound_manager_2);
            }
            sound_manager = 0;
        }
        shut_down_display();
        free_language_table();
    }
}

// fn_005d7bc0 exact
struct T {
    s8 has_printer();  // fn_0084c7f0
};

u32 GameConfig::set_default_options()
{
    s8 processor_speed_class = get_processor_speed_class();
    s32 physical_memory_megabytes = get_physical_memory_megabytes();
    this->options = 0x212552a9;
    if (processor_speed_class != 2 && physical_memory_megabytes >= 63) {
        set_option(1);
    } else {
        set_option(2);
    }
    if (processor_speed_class == 0) {
        set_option(0x20000);
    } else {
        set_option(0x10000);
        if (processor_speed_class == 2) {
            set_option(0x80000);
            if (((T *)&printer)->has_printer() != 0) {
                set_option(0x1000000);
                return 1;
            }
            set_option(0x2000000);
            return 1;
        }
    }
    set_option(0x40000);
    ;
    if (((T *)&printer)->has_printer() != 0) {
        set_option(0x1000000);
        return 1;
    }
    set_option(0x2000000);
    return 1;
}

// fn_005d7c60 plays alone
#include "game.h"
struct T {
    u32 set_option(u32);  // fn_005d7c60
};
struct SoundDeviceObject { u8 body[0x30]; SoundDeviceObject(); };  // fn_0084ca80
void before() {}
// number 0x00800000

u32 T::set_option(u32 flag)
{
    GameConfig *self = (GameConfig *)this;
    char unused[260];
    u8 frame[4];
    s32 options_2;
    SpaCup *sound_manager_2;
    SpaCup *sound_manager_3;
    if (flag <= 0x8000) {
        if (flag != 0x8000) {
            if (flag <= 256) {
                if (flag != 256) {
                    u32 flag_index = flag - 1;
                    switch ((s32)flag_index) {
                    case 7:
                    case 15:
                        options_2 = self->options & 0xffffffe7u;
                        self->options = options_2 | flag;
                        return 1;
                    case 31:
                    case 63:
                        self->options = self->options & 0xffffff9fu | flag;
                        return 1;
                    case 0:
                    case 1:
                    case 3:
                        options_2 = self->options & 0xfffffff8u;
                        self->options = options_2 | flag;
                        return 1;
                    case 127:
                        break;
                    default:
                        REPORT_ERROR(game_config_source, 597);
                        return 0;
                    }
                }
                s32 new_options = self->options & 0xfffffe7fu | flag;
                self->options = new_options;
                sound_manager_3 = sound_manager;
                if ((s8)(new_options & 128) != 0 && sound_manager_3 == 0) {
                    s32 sound_manager_4 = (u32)new SoundDeviceObject();
                    sound_manager = (SpaCup *)sound_manager_4;
                    if (sound_manager_4 != 0 && *(s32 *)(sound_manager_4 + 44) != 0) {
                        sound_manager->play_sound_file(2, build_file_path(media_folder, play_intro_screens_text_6), 0);
                        return 1;
                    }
                    show_message(error_title, sound_init_error_text, 0);
                    ((T *)self)->set_option(256);
                    sound_manager_2 = sound_manager;
                    if (sound_manager_2 == 0) {
                        return 1;
                    }
                } else if ((new_options & 256) != 0 && sound_manager_3 != 0) {
                    sound_manager_3->release_all_sounds();
                    sound_manager_2 = sound_manager;
                    if (sound_manager_2 == 0) {
                        sound_manager = 0;
                        return 1;
                    }
                } else {
                    return 1;
                }
                sound_manager_2->release_sound_device();
                delete_object((s32)sound_manager_2);
                sound_manager = 0;
                return 1;
            }
            if (flag <= 0x1000) {
                if (flag != 0x1000) {
                    if (flag != 512 && flag != 1024 && flag != 2048) {
                        REPORT_ERROR(game_config_source, 597);
                        return 0;
                    }
                    self->options = self->options & 0xfffff1ffu | flag;
                    return 1;
                }
            } else if (flag != 0x2000) {
                if (flag != 0x4000) {
                    REPORT_ERROR(game_config_source, 597);
                    return 0;
                }
                self->options = self->options & 0xffff3fffu | flag;
                return 1;
            }
            options_2 = self->options & 0xffffcfffu;
            self->options = options_2 | flag;
            return 1;
        }
        self->options = self->options & 0xffff3fffu | flag;
        return 1;
    }
    if (flag <= 0x400000) {
        if (flag != 0x400000) {
            if (flag <= 0x80000) {
                if (flag != 0x80000) {
                    if (flag != 0x10000 && flag != 0x20000) {
                        if (flag != 0x40000) {
                            REPORT_ERROR(game_config_source, 597);
                            return 0;
                        }
                    } else {
                        options_2 = self->options & 0xfffcffffu;
                        self->options = options_2 | flag;
                        return 1;
                    }
                }
            } else if (flag != 0x100000) {
                if (flag != 0x200000) {
                    REPORT_ERROR(game_config_source, 597);
                    return 0;
                }
                options_2 = self->options & 0xff1fffffu;
                self->options = options_2 | flag;
                return 1;
            }
            self->options = self->options & 0xffe3ffffu | flag;
            return 1;
        }
    } else {
        if (flag <= 0x4000000) {
            if (flag != 0x4000000) {
                if (flag != 0x800000) {
                    if (flag != 0x1000000 && flag != 0x2000000) {
                        REPORT_ERROR(game_config_source, 597);
                        return 0;
                    }
                } else {
                    options_2 = self->options & 0xff1fffffu;
                    self->options = options_2 | flag;
                    return 1;
                }
            }
            self->options = self->options & 0xf8ffffffu | flag;
            return 1;
        }
        if (flag != 0x20000000 && flag != 0x40000000) {
            REPORT_ERROR(game_config_source, 597);
            return 0;
        }
        options_2 = self->options & 0x9fffffffu;
        self->options = options_2 | flag;
        return 1;
    }
    options_2 = self->options & 0xff1fffffu;
    self->options = options_2 | flag;
    return 1;
}

// fn_005d8020 exact
u32 GameConfig::set_language(s32 language)
{
    char text[100];
    char font_name[100];
    s32 font_charset;
    Person *person;
    s32 candidate_font_allowed;
    s32 *font_table_end_2;
    s32 candidate_language_listed;
    s32 *u32_2;
    s32 font_count_2;
    s32 fallback_language_listed;
    s32 *u32_3;
    s32 charset_font_allowed;
    s32 *font_table_end_3;
    s32 language_listed;
    s32 *u32_4;
    s32 has_language_2;
    has_language_2 = has_language(language);
    if (has_language_2 == 0) {
        return has_language_2;
    }
    this->language = language;
    set_region_for_language();
    get_font_name(this->font_charset, text, 100);
    language_listed = 0;
    u32_4 = (s32 *)allowed_fonts_start;
    while (language_listed == 0) {
        if ((s32)u32_4 >= (s32)&game_settings) {
            if (language_listed != 0) {
                break;
            }
            goto loop_done_3;
        }
        if (*u32_4 == language) {
            language_listed = 1;
        }
        u32_4 += 26;
    }
    charset_font_allowed = 0;
    font_table_end_3 = (s32 *)allowed_fonts_end;
    while (charset_font_allowed == 0) {
        if ((s32)font_table_end_3 >= (s32)font_table_end) {
            if (charset_font_allowed == 0) {
                font_charset = -2;
                fallback_language_listed = 0;
                u32_3 = (s32 *)allowed_fonts_start;
                while (fallback_language_listed == 0) {
                    if ((s32)u32_3 >= (s32)&game_settings) {
                        if (fallback_language_listed != 0) {
                            break;
                        }
                        goto loop_done_2;
                    }
                    if (*u32_3 == language) {
                        fallback_language_listed = 1;
                    }
                    u32_3 += 26;
                }
                font_count_2 = get_font_count();
                if (font_count_2 >= 20) {
                    font_count_2 = 20;
                } else if (font_count_2 <= 0) {
                    goto loop_done_2;
                }
                person = 0;
                while (font_charset == -2) {
                    if ((s32)person >= font_count_2) {
                        break;
                    }
                    get_font_name(person, font_name, 100);
                    candidate_language_listed = 0;
                    u32_2 = (s32 *)allowed_fonts_start;
                    while (candidate_language_listed == 0) {
                        if ((s32)u32_2 >= (s32)&game_settings) {
                            if (candidate_language_listed != 0) {
                                break;
                            }
                            goto loop_done;
                        }
                        if (*u32_2 == language) {
                            candidate_language_listed = 1;
                        }
                        u32_2 += 26;
                    }
                    candidate_font_allowed = 0;
                    font_table_end_2 = (s32 *)allowed_fonts_end;
                    while (candidate_font_allowed == 0) {
                        if ((s32)font_table_end_2 >= (s32)font_table_end) {
                            if (candidate_font_allowed != 0) {
                                break;
                            }
                            goto go_on;
                        }
                        if (font_table_end_2[-1] == language) {
                            if (strcmp((char *)font_table_end_2, font_name) == 0) {
                                candidate_font_allowed = 1;
                            }
                        }
                        font_table_end_2 += 26;
                    }
                loop_done:;
                    font_charset = (s32)person;
                go_on:;
                    person = (Person *)((s32)person + 1);
                }
            loop_done_2:;
                this->font_charset = (Person *)font_charset;
                get_font_name((Person *)font_charset, (char *)(this + 1), 256);
                load_fonts((Person *)font_charset);
                break;
            }
            break;
        }
        if (font_table_end_3[-1] == language) {
            if (strcmp((char *)font_table_end_3, text) == 0) {
                charset_font_allowed = 1;
            }
        }
        font_table_end_3 += 26;
    }
loop_done_3:;
    load_language(this->language, 1);
    screens.send_refresh_packet(1, 1);
    return 1;
}

// fn_005d8270 exact
s32 GameConfig::set_region_index(s8 index)
{
    char unused[256];
    char unused_2[256];
    if (index < 0 || index >= 26) {
        REPORT_ERROR(game_config_source, 659);
        return 0;
    }
    this->region_index = index;
    return 1;
}

// fn_005d8310 exact
u32 GameConfig::set_region_for_language()
{
    s32 language = this->language;
    if (language != 0) {
        if (language == 1) {
            this->region_index = 24;
            return language;
        }
        if (language == 2) {
            this->region_index = 7;
            return 1;
        }
        if (language == 3) {
            this->region_index = 7;
            return 1;
        }
        if (language == 4) {
            this->region_index = 7;
            return 1;
        }
        if (language == 5) {
            this->region_index = 7;
            return 1;
        }
        if (language == 6) {
            this->region_index = language;
            return 1;
        }
        if (language == 7) {
            this->region_index = 7;
            return 1;
        }
        if (language == 8) {
            this->region_index = 16;
            return 1;
        }
        if (language == 9) {
            this->region_index = 7;
            return 1;
        }
        if (language == 10) {
            this->region_index = 21;
            return 1;
        }
        if (language == 11) {
            this->region_index = 15;
            return 1;
        }
        if (language == 12) {
            this->region_index = 25;
            return 1;
        }
    }
    this->region_index = 0;
    return 1;
}

// fn_005d83e0 exact
s32 GameConfig::set_days_setting(s16 days)
{
    char unused[256];
    char unused_2[256];
    if (days < 7 || days > 365) {
        REPORT_ERROR(game_config_source, 725);
        return 0;
    }
    this->days_setting = days;
    return 1;
}

// fn_005d8480 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 binary_write_mode[];
extern "C" s32 current_font;
extern "C" u8 sound_init_error_text[];
extern "C" u8 window_title[];
extern "C" u8 prefs_folder_name[];
extern "C" u8 game_config_file_name[];
extern "C" u8 game_config_source[];
extern "C" s32 nations;
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" u8 screens[];
extern "C" s32 sound_manager;
void set_backgrounds_disabled(s32);  // fn_0041bf80
s32 are_backgrounds_enabled();  // fn_0041bfa0
void set_currency(s32);  // fn_0043f7f0
s8 get_currency();  // fn_004415e0
void switch_language(s32, s32);  // fn_005339a0
s32 get_loaded_language();  // fn_00535920
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
s32 init_display(s32, s32, ...);  // fn_005e2620
s32 is_fullscreen();  // fn_005e2ea0
void show_message(s32, s32, s32);  // fn_005e8290
void load_language(s32, s32);  // fn_0066eb40
s32 get_current_language();  // fn_0066f4d0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 write_file(s32, s32, s32, s32);  // fn_00945ce6
struct SoundDeviceObject { u8 body[0x30]; SoundDeviceObject(); };  // fn_0084ca80
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void set_option(s32);  // fn_005d7c60
    s32 save_game_config();  // fn_005d8480
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void release_sound_device();  // fn_0084caf0
    void release_all_sounds();  // fn_0084cb10
};
#pragma pack(1)

s32 T::save_game_config()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        u8 unused_8[1040];
    } locals;
    GameConfig *self = (GameConfig *)((s32)this);

    u8 frame[4];

    s32 result;
    s32 file;
    s32 charset_address;
    s32 options_address;
    s32 old_sound_manager;
    s32 current_sound_manager;
    s32 option_bits;
    s32 new_sound_manager;
    s32 fullscreen;
    s32 display_mode_mismatch;
    s32 wanted_charset;
    s32 active_charset;
    s8 currency;
    s32 database_language;
    s32 interface_language;
    GameConfig *master_config;
    *&locals.part_4 = 0x1553117c;
    master_config = (GameConfig *)((s32)self->source_config);
    if (master_config != 0) {
        master_config->options = self->options;
        ((GameConfig *)(*(s32 *)(s32)self))->language = self->language;
        ((GameConfig *)(*(s32 *)(s32)self))->region_index = self->region_index;
        ((GameConfig *)(*(s32 *)(s32)self))->days_setting = self->days_setting;
        strcpy((s8 *)((s32)self->source_config + 15), (s8 *)((s32)self + 15));
        strcpy((s8 *)((s32)self->source_config + 275), (s8 *)((s32)self + 275));
        ((GameConfig *)(*(s32 *)(s32)self))->has_saved_config = self->has_saved_config;
        *(s32 *)((s32)self->source_config + 535) = (s32)self->font_charset;
        strcpy((s8 *)((s32)self->source_config + 539), (s8 *)((s32)self + 539));
        result = ((T *)(s32)self->source_config)->save_game_config();
    } else {
        interface_language = self->language;
        if (get_current_language() != interface_language) {
            load_language(interface_language, 1);
            ((T *)(u32)screens)->send_refresh_packet(1, 1);
        }
        database_language = self->language;
        if (get_loaded_language() != database_language && nations != 0) {
            switch_language(database_language, 0);
            ((T *)(u32)screens)->send_refresh_packet(1, 1);
        }
        currency = self->region_index;
        if (get_currency() != currency) {
            set_currency(currency);
        }
        active_charset = current_font;
        wanted_charset = (s32)self->font_charset;
        charset_address = (s32)self + 535;
        options_address = (s32)self + 4;
        if (((s8)(*(s8 *)((s32)self + 4) & 8) == 0 || is_fullscreen() != 0) && ((s8)(*(s8 *)options_address & 16) == 0 || is_fullscreen() == 0)) {
            display_mode_mismatch = 0;
        } else {
            display_mode_mismatch = 1;
        }
        if ((active_charset != wanted_charset | display_mode_mismatch) != 0) {
            fullscreen = *(s32 *)options_address & 8;
            if (init_display(800, 600, 2, *(s32 *)charset_address, fullscreen, (u32)window_title) == 0) {
                ((T *)(s32)self)->set_option(fullscreen != 0 ? 16 : 8);
                if (init_display(800, 600, 2, *(s32 *)charset_address, fullscreen == 0, (u32)window_title) == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)game_config_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 823);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
            }
        }
        option_bits = *(s32 *)options_address;
        current_sound_manager = sound_manager;
        if ((s8)(option_bits & 128) != 0 && current_sound_manager == 0) {
            new_sound_manager = (u32)new SoundDeviceObject();
            sound_manager = new_sound_manager;
            if (new_sound_manager == 0 || *(s32 *)(new_sound_manager + 44) == 0) {
                show_message((u32)error_title, (u32)sound_init_error_text, 0);
                ((T *)(s32)self)->set_option(256);
                old_sound_manager = sound_manager;
                if (old_sound_manager != 0) {
                    ((T *)old_sound_manager)->release_sound_device();
                    delete_object(old_sound_manager);
                    sound_manager = 0;
                }
            }
        } else if ((option_bits & 256) != 0 && current_sound_manager != 0) {
            ((T *)current_sound_manager)->release_all_sounds();
            old_sound_manager = sound_manager;
            if (old_sound_manager != 0) {
                ((T *)old_sound_manager)->release_sound_device();
                delete_object(old_sound_manager);
            }
            sound_manager = 0;
        }
        if ((s8)(*(s8 *)options_address & 32) != 0 && are_backgrounds_enabled() == 0) {
            set_backgrounds_disabled(1);
        } else if ((s8)(*(s8 *)options_address & 64) != 0 && are_backgrounds_enabled() != 0) {
            set_backgrounds_disabled(0);
        }
        file = open_file(build_file_path((u32)prefs_folder_name, (u32)game_config_file_name), (u32)binary_write_mode);
        if (file == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)game_config_source, file, file, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 900);
                show_message((u32)error_title, (u32)message_text, file);
                *(s32 *)left_button_down = file;
            }
            result = 0;
        } else {
            if (write_file((u32)&locals.part_4, 4, 1, file) != 1) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 908);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(options_address, 4, 1, file) != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 916);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file((s32)self + 8, 4, 1, file) != 1) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 924);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file((s32)self + 12, 1, 1, file) != 1) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 932);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file((s32)self + 13, 2, 1, file) != 1) {
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 940);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file((s32)self + 15, 260, 1, file) != 1) {
                {
                    u8 file_name_13[256];
                    u8 file_type_14[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 948);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(charset_address, 4, 1, file) != 1) {
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 956);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file((s32)self + 539, 256, 1, file) != 1) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 964);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else {
                close_file(file);
                self->has_saved_config = 1;
                result = 1;
                return result;
            }
            result = 0;
        }
    }
    return result;
}
