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
    Person *contract;
    TrainingManager *player_schedule;
    person_count_2 = person_count;
    left = person_count_2 / 250;
    start = random_below(person_count_2 - left - 1);
    person = (Person *)(*(s32 *)&persons + start * 110);
    if (left > 0) {
        for (; left != 0; person++, left--) {
            if (person->player != 0 && person->club_job == 11) {
                contract = (Person *)contract_manager_2->find_contract(person);
                found_contract = (PersonContract *)contract;
                if (contract != 0) {
                    club = &clubs[(s32)contract->first_name];
                    if (club != 0 && ((Awol *)(T *)*(s32 *)&awol_manager)->is_person_awol(person, 0) == 0) {
                        player_schedule = training_manager->get_player_schedule(person);
                        if (player_schedule != 0 && player_schedule->schedule_type != 0 && ((Injury *)(T *)*(s32 *)&injury_manager)->get_injury_state(person) != 2) {
                            player = person->player;
                            professionalism_2 = person->professionalism;
                            work_rate = player->work_rate;
                            score = player->leadership + *(s8 *)&person->year_of_birth + professionalism_2 + work_rate;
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
                                    ((Awol *)(T *)*(s32 *)&awol_manager)->check_return_fitness(person);
                                    continue;
                                }
                            }
                            if (person->professionalism < 10) {
                                club_now = club_of(person);
                                club_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club_now);
                                if (club_contract != 0) {
                                    if (((club_contract->field_45 & 0x8000) == 0 || random_below(person->professionalism) != 0) && ((club_contract->field_45 & 0x30000) == 0 || random_below(person->professionalism) != 0)) {
                                        professionalism = person->professionalism;
                                        if (professionalism >= 5 || (club_contract->field_45 & 0x7800) == 0 || random_below(professionalism) != 0) {
                                            continue;
                                        }
                                    }
                                    ((Awol *)(T *)*(s32 *)&awol_manager)->check_return_fitness(person);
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
                        if (contract != 0 && (contract->field_45 & 2048) != 0) {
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
                            s32 score = person->professionalism + *(s8 *)named_895 + loyalty + person->sportsmanship + *(s8 *)&person->year_of_birth;
                            if (random_below(loyalty) == 0) {
                                score -= 3;
                            }
                            if (random_below(*(s8 *)named_895) == 0) {
                                score -= 5;
                            }
                            if (coach_contract->field_45 != 0 || random_below(100) == 0) {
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

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 text_read_mode[];  // g_009899fc
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" u8 extra_data_folder[];  // g_009b5348
extern "C" u8 sound_init_error_text[];  // g_009cd2cc
extern "C" u8 window_title[];  // g_009cd328
extern "C" u8 g_009cd344[];
extern "C" u8 g_009cd354[];
extern "C" u8 g_009cd360[];
extern "C" u8 prefs_folder_name[];  // g_009cd36c
extern "C" u8 game_config_file_name[];  // g_009cd378
extern "C" u8 g_009cd384[];
extern "C" u8 g_009cd38c[];
extern "C" u8 game_config_source[];  // g_009cd3a0
extern "C" u8 g_009cd3d0[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 command_line_options[];  // g_00ae2c98
extern "C" u8 allowed_fonts_start[];  // g_00ae2d28
extern "C" u8 allowed_fonts_end[];  // g_00ae2d2c
extern "C" u8 game_settings[];  // g_00ae3138
extern "C" u8 font_table_end[];  // g_00ae313c
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 sound_manager;  // g_00dd7eec
void load_picture_config();  // fn_0041b3d0
void set_backgrounds_disabled(s32);  // fn_0041bf80
void set_currency(s32);  // fn_0043f7f0
void switch_language(s32, s32);  // fn_005339a0
void do_nothing_finland_awards();  // fn_005a8f60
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
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void fn_0094643a(s32);
extern "C" s32 fn_00946fd8(s32, s32, ...);
extern "C" s32 fn_0094700c(s32, s32, s32);
struct fn_0084ca80 { u8 body[0x30]; fn_0084ca80(); };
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

u32 T::load_game_config()
{
    u8 whole_frame[1368];
    s32 self = (s32)this;


    u8 frame[4];







    s32 value;
    s32 value_2;
    s32 file;
    s32 value_3;
    s32 font;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 font_count;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 file_2;
    s32 out_path;
    s32 file_3;
    s32 value_12;
    s32 currency;
    s32 language;
    s32 file_4;
    s32 result;
    s32 value_13;
    s32 font_2;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 font_count_2;
    s32 value_19;
    s32 value_20;
    s32 file_5;
    s32 value_21;
    s32 value_22;
    *(s32 *)self = 0;
    ((T *)self)->set_default_options();
    if (init_language_from_keyboard(build_file_path((u32)extra_data_folder, (u32)g_009cd3d0), 1) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)game_config_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 131);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    *(s32 *)(self + 8) = get_current_language();
    ((T *)self)->set_region_for_language();
    value_22 = (u32)allowed_fonts_start;
    do {
        *(s32 *)value_22 = -1;
        value_22 += 104;
    } while (value_22 < (s32)(u32)game_settings);
    file_5 = open_file((u32)g_009cd38c, (u32)text_read_mode);
    if (file_5 != 0 && fn_0094700c((u32)(*(u8 (*)[100])(whole_frame + 28)), 100, file_5) != 0) {
        value_21 = (u32)allowed_fonts_end;
        do {
            if (value_21 >= (s32)(u32)font_table_end) {
                break;
            }
            trim_control_characters((u32)(*(u8 (*)[100])(whole_frame + 28)));
            if (fn_00946fd8((u32)(*(u8 (*)[100])(whole_frame + 28)), (u32)g_009cd384, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[100])(whole_frame + 128))) == 2) {
                *(s32 *)(value_21 - 4) = *&(*(s32 *)(whole_frame + 4));
                strcpy((s8 *)value_21, (s8 *)(u32)(*(u8 (*)[100])(whole_frame + 128)));
                value_21 += 104;
            }
        } while (fn_0094700c((u32)(*(u8 (*)[100])(whole_frame + 28)), 100, file_5) != 0);
    }
    value_16 = *(s32 *)(self + 8);
    value_13 = -2;
    value_19 = 0;
    value_20 = (u32)allowed_fonts_start;
    while (value_19 == 0 && value_20 < (s32)(u32)game_settings) {
        if (*(s32 *)value_20 == value_16) {
            value_19 = 1;
        }
        value_20 += 104;
    }
    if (value_19 != 0) {
        font_count_2 = get_font_count();
        if (font_count_2 >= 20) {
            font_count_2 = 20;
        }
        if (font_count_2 > 0) {
            font_2 = 0;
            do {
                if (font_2 >= font_count_2) {
                    break;
                }
                get_font_name(font_2, (u32)(*(u8 (*)[100])(whole_frame + 128)), 100);
                value_17 = 0;
                value_18 = (u32)allowed_fonts_start;
                while (value_17 == 0 && value_18 < (s32)(u32)game_settings) {
                    if (*(s32 *)value_18 == value_16) {
                        value_17 = 1;
                    }
                    value_18 += 104;
                }
                value_14 = 0;
                if (value_17 != 0) {
                    value_15 = (u32)allowed_fonts_end;
                    while (value_14 == 0 && value_15 < (s32)(u32)font_table_end) {
                        if (*(s32 *)(value_15 - 4) == value_16) {
                            if (strcmp((s8 *)value_15, (s8 *)(*(u8 (*)[100])(whole_frame + 128))) == 0) {
                                value_14 = 1;
                            }
                        }
                        value_15 += 104;
                    }
                }
                if (value_17 == 0 || value_14 != 0) {
                    value_13 = font_2;
                }
                font_2++;
            } while (value_13 == -2);
        }
    }
    out_path = self + 15;
    value_12 = self + 13;
    *(s32 *)(self + 535) = value_13;
    *(s16 *)value_12 = 30;
    create_user_folder((u32)empty_text, out_path);
    *(s8 *)(self + 275) = 0;
    *(s32 *)(self + 531) = 0;
    result = build_file_path((u32)prefs_folder_name, (u32)game_config_file_name);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 228)), (s8 *)result);
    file = open_file((u32)(*(u8 (*)[260])(whole_frame + 228)), (u32)binary_read_mode);
    if (file != 0) {
        *&(*(s32 *)(whole_frame + 4)) = 0;
        if (read_file((u32)&(*(s32 *)(whole_frame + 24)), 4, 1, file) == 1 && *&(*(s32 *)(whole_frame + 24)) == 0x1553117c) {
            file_4 = read_file(self + 4, 4, 1, file);
            if (file_4 == 1 && read_file((u32)&(*(s32 *)(whole_frame + 16)), 4, file_4, file) == 1) {
                if (has_language(*&(*(s32 *)(whole_frame + 16))) != 0) {
                    language = *&(*(s32 *)(whole_frame + 16));
                    *(s32 *)(self + 8) = language;
                    load_language(language, 0);
                    switch_language(*(s32 *)(self + 8), 0);
                    ((T *)self)->set_region_for_language();
                }
                if (read_file((u32)&(*(s32 *)(whole_frame + 20)), 1, 1, file) == 1) {
                    currency = *&(*(s32 *)(whole_frame + 20));
                    if ((s8)currency >= 0 && (s8)currency < 26) {
                        *(s8 *)(self + 12) = currency;
                        set_currency(currency);
                    }
                    file_3 = read_file(value_12, 2, 1, file);
                    if (file_3 == 1 && read_file((u32)(*(u8 (*)[260])(whole_frame + 228)), 260, file_3, file) == 1) {
                        switch (strlen((s8 *)(*(u8 (*)[260])(whole_frame + 228))) + 1) {
                        default:
                            if (does_folder_exist((u32)(*(u8 (*)[260])(whole_frame + 228))) != 0) {
                                strcpy((s8 *)out_path, (s8 *)(u32)(*(u8 (*)[260])(whole_frame + 228)));
                            }
                            break;
                        case 1:
                            break;
                        }
                        file_2 = read_file(self + 535, 4, 1, file);
                        if (file_2 == 1) {
                            value_11 = self + 539;
                            if (read_file(value_11, 256, file_2, file) == 1) {
                                get_font_name(*(s32 *)(self + 535), (u32)(*(u8 (*)[256])(whole_frame + 588)), 256);
                                if (strcmp((s8 *)value_11, (s8 *)(*(u8 (*)[256])(whole_frame + 588))) != 0) {
                                    value_7 = *(s32 *)(self + 8);
                                    value_3 = -2;
                                    *&(*(s32 *)(whole_frame + 4)) = value_7;
                                    value_9 = 0;
                                    value_10 = (u32)allowed_fonts_start;
                                    while (value_9 == 0 && value_10 < (s32)(u32)game_settings) {
                                        if (*(s32 *)value_10 == value_7) {
                                            value_9 = 1;
                                        }
                                        value_10 += 104;
                                    }
                                    if (value_9 != 0) {
                                        font_count = get_font_count();
                                        if (font_count >= 20) {
                                            font_count = 20;
                                        }
                                        font = 0;
                                        while (font < font_count) {
                                            get_font_name(font, (u32)(*(u8 (*)[100])(whole_frame + 488)), 100);
                                            value_6 = 0;
                                            value_8 = (u32)allowed_fonts_start;
                                            while (value_6 == 0 && value_8 < (s32)(u32)game_settings) {
                                                if (*(s32 *)value_8 == value_7) {
                                                    value_6 = 1;
                                                }
                                                value_8 += 104;
                                            }
                                            value_4 = 0;
                                            if (value_6 != 0) {
                                                value_5 = (u32)allowed_fonts_end;
                                                while (value_4 == 0 && value_5 < (s32)(u32)font_table_end) {
                                                    if (*(s32 *)(value_5 - 4) == *&(*(s32 *)(whole_frame + 4))) {
                                                        if (strcmp((s8 *)value_5, (s8 *)(*(u8 (*)[100])(whole_frame + 488))) == 0) {
                                                            value_4 = 1;
                                                        }
                                                    }
                                                    value_5 += 104;
                                                }
                                            }
                                            if (value_6 == 0 || value_4 != 0) {
                                                value_3 = font;
                                            }
                                            font++;
                                            if (value_3 != -2) {
                                                break;
                                            }
                                            value_7 = *&(*(s32 *)(whole_frame + 4));
                                        }
                                    }
                                    *(s32 *)(self + 535) = value_3;
                                }
                                *&(*(s32 *)(whole_frame + 4)) = 1;
                            }
                        }
                    }
                }
            }
        }
        close_file(file);
        if (*&(*(s32 *)(whole_frame + 4)) == 0) {
            fn_0094643a(build_file_path((u32)prefs_folder_name, (u32)game_config_file_name));
        } else {
            *(s32 *)(self + 531) = 1;
        }
    }
    if (fn_00945a60((u32)command_line_options, (u32)g_009cd360) != 0) {
        ((T *)self)->set_option(16);
    }
    if (fn_00945a60((u32)command_line_options, (u32)g_009cd354) != 0) {
        ((T *)self)->set_option(256);
    }
    if (fn_00945a60((u32)command_line_options, (u32)g_009cd344) != 0) {
        *(s32 *)(self + 535) = -2;
    }
    if (init_display(800, 600, 2, *(s32 *)(self + 535), (u8)(*(u32 *)(self + 4) >> 3 & 1), (u32)window_title) == 0) {
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(0);
    }
    if ((s8)(*(s8 *)(self + 4) & 128) != 0) {
        value_2 = (u32)new fn_0084ca80();
        sound_manager = value_2;
        if (value_2 == 0 || *(s32 *)(value_2 + 44) == 0) {
            show_message((u32)error_title, (u32)sound_init_error_text, 0);
            ((T *)self)->set_option(256);
            value = sound_manager;
            if (value != 0) {
                ((T *)value)->release_sound_device();
                delete_object(value);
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
    fn_009466d0((char *)(record + 15), (char *)((u8 *)source + 15), 0x103u);
    *(record + 274) = 0;
    fn_009466d0((char *)(record + 275), (char *)&source->field_113, 0xffu);
    *(record + 530) = 0;
    *(u32 *)(record + 531) = source->has_saved_config;
    *(u32 *)(record + 535) = (u32)source->font_charset;
    fn_009466d0((char *)(record + 539), (char *)(source + 1), 0xffu);
    *(record + 794) = 0;
    return record;
}

// fn_005d7b70 exact
void GameConfig::shut_down_subsystems()
{
    SpaCup *sound_manager_2;
    SpaCup *sound_manager_3;
    if (this->field_0 == 0) {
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
struct fn_0084ca80 { u8 body[0x30]; fn_0084ca80(); };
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
    s32 new_options;
    s32 sound_manager_4;
    u32 flag_index;
    if (flag <= 0x8000) {
        if (flag != 0x8000) {
            if (flag <= 256) {
                if (flag != 256) {
                    flag_index = flag - 1;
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
                new_options = self->options & 0xfffffe7fu | flag;
                self->options = new_options;
                sound_manager_3 = sound_manager;
                if ((s8)(new_options & 128) != 0 && sound_manager_3 == 0) {
                    sound_manager_4 = (u32)new fn_0084ca80();
                    sound_manager = (SpaCup *)sound_manager_4;
                    if (sound_manager_4 != 0 && *(s32 *)(sound_manager_4 + 44) != 0) {
                        sound_manager->play_sound_file(2, build_file_path(media_folder, g_009cd25c), 0);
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
    s32 value;
    s32 *font_table_end_2;
    s32 value_2;
    s32 *u32_2;
    s32 font_count_2;
    s32 value_3;
    s32 *u32_3;
    s32 value_4;
    s32 *font_table_end_3;
    s32 value_5;
    s32 *u32_4;
    s32 has_language_2;
    has_language_2 = has_language(language);
    if (has_language_2 == 0) {
        return has_language_2;
    }
    this->language = language;
    set_region_for_language();
    get_font_name(this->font_charset, text, 100);
    value_5 = 0;
    u32_4 = (s32 *)allowed_fonts_start;
    while (value_5 == 0) {
        if ((s32)u32_4 >= (s32)&game_settings) {
            if (value_5 != 0) {
                break;
            }
            goto loop_done_3;
        }
        if (*u32_4 == language) {
            value_5 = 1;
        }
        u32_4 += 26;
    }
    value_4 = 0;
    font_table_end_3 = (s32 *)allowed_fonts_end;
    while (value_4 == 0) {
        if ((s32)font_table_end_3 >= (s32)font_table_end) {
            if (value_4 == 0) {
                font_charset = -2;
                value_3 = 0;
                u32_3 = (s32 *)allowed_fonts_start;
                while (value_3 == 0) {
                    if ((s32)u32_3 >= (s32)&game_settings) {
                        if (value_3 != 0) {
                            break;
                        }
                        goto loop_done_2;
                    }
                    if (*u32_3 == language) {
                        value_3 = 1;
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
                    value_2 = 0;
                    u32_2 = (s32 *)allowed_fonts_start;
                    while (value_2 == 0) {
                        if ((s32)u32_2 >= (s32)&game_settings) {
                            if (value_2 != 0) {
                                break;
                            }
                            goto loop_done;
                        }
                        if (*u32_2 == language) {
                            value_2 = 1;
                        }
                        u32_2 += 26;
                    }
                    value = 0;
                    font_table_end_2 = (s32 *)allowed_fonts_end;
                    while (value == 0) {
                        if ((s32)font_table_end_2 >= (s32)font_table_end) {
                            if (value != 0) {
                                break;
                            }
                            goto go_on;
                        }
                        if (font_table_end_2[-1] == language) {
                            if (strcmp((char *)font_table_end_2, font_name) == 0) {
                                value = 1;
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
                value_4 = 1;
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
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 binary_write_mode[];  // g_009a7f28
extern "C" s32 current_font;  // g_009cc2c4
extern "C" u8 sound_init_error_text[];  // g_009cd2cc
extern "C" u8 window_title[];  // g_009cd328
extern "C" u8 prefs_folder_name[];  // g_009cd36c
extern "C" u8 game_config_file_name[];  // g_009cd378
extern "C" u8 game_config_source[];  // g_009cd3a0
extern "C" s32 nations;  // g_00ae23a8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" s32 sound_manager;  // g_00dd7eec
void set_backgrounds_disabled(s32);  // fn_0041bf80
s32 are_backgrounds_enabled();  // fn_0041bfa0
void set_currency(s32);  // fn_0043f7f0
s8 get_currency();  // fn_004415e0
void switch_language(s32, s32);  // fn_005339a0
s32 get_loaded_language();  // fn_00535920
void do_nothing_finland_awards();  // fn_005a8f60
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
struct fn_0084ca80 { u8 body[0x30]; fn_0084ca80(); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void set_option(s32);  // fn_005d7c60
    s32 save_game_config();  // fn_005d8480
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void release_sound_device();  // fn_0084caf0
    void release_all_sounds();  // fn_0084cb10
};

s32 T::save_game_config()
{
    u8 whole_frame[1048];
    s32 self = (s32)this;

    u8 frame[4];

    s32 result;
    s32 file;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 fullscreen;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s8 currency;
    s32 language;
    s32 language_2;
    s32 value_10;
    *&(*(s32 *)(whole_frame + 4)) = 0x1553117c;
    value_10 = *(s32 *)self;
    if (value_10 != 0) {
        *(s32 *)(value_10 + 4) = *(s32 *)(self + 4);
        *(s32 *)(*(s32 *)self + 8) = *(s32 *)(self + 8);
        *(s8 *)(*(s32 *)self + 12) = *(s8 *)(self + 12);
        *(s16 *)(*(s32 *)self + 13) = *(s16 *)(self + 13);
        strcpy((s8 *)(*(s32 *)self + 15), (s8 *)(self + 15));
        strcpy((s8 *)(*(s32 *)self + 275), (s8 *)(self + 275));
        *(s32 *)(*(s32 *)self + 531) = *(s32 *)(self + 531);
        *(s32 *)(*(s32 *)self + 535) = *(s32 *)(self + 535);
        strcpy((s8 *)(*(s32 *)self + 539), (s8 *)(self + 539));
        result = ((T *)*(s32 *)self)->save_game_config();
    } else {
        language_2 = *(s32 *)(self + 8);
        if (get_current_language() != language_2) {
            load_language(language_2, 1);
            ((T *)(u32)screens)->send_refresh_packet(1, 1);
        }
        language = *(s32 *)(self + 8);
        if (get_loaded_language() != language && nations != 0) {
            switch_language(language, 0);
            ((T *)(u32)screens)->send_refresh_packet(1, 1);
        }
        currency = *(s8 *)(self + 12);
        if (get_currency() != currency) {
            set_currency(currency);
        }
        value_9 = current_font;
        value_8 = *(s32 *)(self + 535);
        value = self + 535;
        value_2 = self + 4;
        if (((s8)(*(s8 *)(self + 4) & 8) == 0 || is_fullscreen() != 0) && ((s8)(*(s8 *)value_2 & 16) == 0 || is_fullscreen() == 0)) {
            value_7 = 0;
        } else {
            value_7 = 1;
        }
        if ((value_9 != value_8 | value_7) != 0) {
            fullscreen = *(s32 *)value_2 & 8;
            if (init_display(800, 600, 2, *(s32 *)value, fullscreen, (u32)window_title) == 0) {
                ((T *)self)->set_option(fullscreen != 0 ? 16 : 8);
                if (init_display(800, 600, 2, *(s32 *)value, fullscreen == 0, (u32)window_title) == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)game_config_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 823);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
            }
        }
        value_5 = *(s32 *)value_2;
        value_4 = sound_manager;
        if ((s8)(value_5 & 128) != 0 && value_4 == 0) {
            value_6 = (u32)new fn_0084ca80();
            sound_manager = value_6;
            if (value_6 == 0 || *(s32 *)(value_6 + 44) == 0) {
                show_message((u32)error_title, (u32)sound_init_error_text, 0);
                ((T *)self)->set_option(256);
                value_3 = sound_manager;
                if (value_3 != 0) {
                    ((T *)value_3)->release_sound_device();
                    delete_object(value_3);
                    sound_manager = 0;
                }
            }
        } else if ((value_5 & 256) != 0 && value_4 != 0) {
            ((T *)value_4)->release_all_sounds();
            value_3 = sound_manager;
            if (value_3 != 0) {
                ((T *)value_3)->release_sound_device();
                delete_object(value_3);
            }
            sound_manager = 0;
        }
        if ((s8)(*(s8 *)value_2 & 32) != 0 && are_backgrounds_enabled() == 0) {
            set_backgrounds_disabled(1);
        } else if ((s8)(*(s8 *)value_2 & 64) != 0 && are_backgrounds_enabled() != 0) {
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
            if (write_file((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, file) != 1) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 908);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(value_2, 4, 1, file) != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 916);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 8, 4, 1, file) != 1) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 924);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 12, 1, 1, file) != 1) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 932);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 13, 2, 1, file) != 1) {
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 940);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 15, 260, 1, file) != 1) {
                {
                    u8 file_name_13[256];
                    u8 file_type_14[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 948);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(value, 4, 1, file) != 1) {
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 956);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 539, 256, 1, file) != 1) {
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
                *(s32 *)(self + 531) = 1;
                result = 1;
                return result;
            }
            result = 0;
        }
    }
    return result;
}
