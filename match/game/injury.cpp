// injury.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0062a680 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 injury_source[];  // g_009e7f28
extern "C" u8 g_009e7f54[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    s32 construct_injuries(s32);  // fn_0062a680
    s32 load_injuries(s32);  // fn_0062ab00
    void create_injury_records();  // fn_0062cf70
};

s32 T::construct_injuries(s32 save_path)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    s32 value = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_009e7f54), 44);
    *(s32 *)(self + 12) = value;
    if (value == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)injury_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 180);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 20) = 0;
    *(s32 *)(self + 24) = 0;
    *(s32 *)(self + 28) = 0;
    *(s32 *)(self + 32) = 0;
    *(s32 *)(self + 36) = 0;
    *(s32 *)(self + 40) = 0;
    if (save_path == 0 || ((T *)self)->load_injuries(save_path) == 0) {
        ((T *)self)->create_injury_records();
    }
    return self;
}

// fn_0062a8a0 exact
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *Injury::free_injuries()
{
    u32 *self = (u32 *)this;
    char *records_block;
    records_block = (char *)*self;
    if (records_block != 0) {
        here::fn_009452ca((u32)records_block);
    }
    records_block = (char *)self[1];
    if (records_block != 0) {
        here::fn_009452ca((u32)records_block);
    }
    u32 object = self[3];
    if (object != 0) {
        ((FileLlist *)object)->destroy_file_list();
        delete_object((s32)object);
    }
    records_block = (char *)self[4];
    if (records_block != 0) {
        records_block = (char *)here::fn_009452ca((u32)records_block);
    }
    object = self[10];
    if (object != 0) {
        ((CompScreens *)object)->delete_all_items();
        records_block = delete_object((s32)object);
    }
    object = self[7];
    if (object != 0) {
        records_block = (char *)here::fn_009452ca(object);
    }
    return records_block;
}

// fn_0062a920 exact
void Injury::set_starting_condition()
{
    s32 *squad;
    Club *club;
    Club *clubs_2;
    s32 days_since;
    s32 *squad_2;
    Date date;
    Date date_2;
    clubs_2 = clubs;
    s32 index = 0;
    club = clubs_2;
    for (; index < club_count - nation_count * 2; index = index + 1, club = club + 1) {
        if (get_club_season_dates(club, (ClubRecords2 *)&date, (ClubRecords2 *)&date_2) == 0) {
            days_since = ((DbFiles *)&date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
            if (days_since > 80) {
                days_since = 40;
            } else if (days_since > 40) {
                days_since = (s8)(80 - days_since);
            }
        } else {
            days_since = 0;
        }
        squad_2 = (s32 *)club->squad;
        squad = (s32 *)club->squad;
        for (s32 left = 50; left != 0; left--) {
            if (*squad_2 != 0 && *(s32 *)*squad_2 < person_count) {
                if (*(s32 *)(*squad_2 + 97) != 0) {
                    s32 days_lost = days_since - *(s8 *)(*squad_2 + 91) / 4 - *(s8 *)(*(s32 *)(*squad_2 + 97) + 52) / 2;
                    if (days_lost < 1) {
                        days_lost = 1;
                    } else if (days_lost > 40) {
                        days_lost = 40;
                    }
                    this->player_conditions[*(s32 *)*squad_2].fitness = -(days_lost * 75) + 0x2710;
                } else {
                    if (*(s32 *)(*squad + 57) == (s32)club) {
                        if (*(s8 *)(*squad + 61) == 11) {
                            *(s32 *)(*squad + 57) = 0;
                            *(s8 *)(*squad + 61) = 8;
                        } else if (*(s8 *)(*squad + 61) == 15) {
                            *(s8 *)(*squad + 61) = 8;
                        } else if (*(s8 *)(*squad + 61) == 13) {
                            *(s8 *)(*squad + 61) = 6;
                        }
                    }
                    *squad = 0;
                }
            }
            squad++;
            squad_2++;
        }
        clubs_2 = club + 1;
    }
}

// fn_0062ab00 plays alone
#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
extern "C" s32 abs(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

s32 Injury::load_injuries(char *save_path)
{
    s32 *self = (s32 *)this;
    char frame__0[10];
    u8 text[6];
    char *frame__0_2;
    s32 result;
    s16 count;
    s16 frame__0_3;
    LinkedList *linked_list;
    CompScreens *old_list;
    s32 out;
    s32 buffered;
    char *allocate_2;
    s32 injury_count;
    s32 out_2;
    s32 buffered_2;
    char *allocate_3;
    s32 history_stride;
    s32 history_total;
    s32 out_3;
    s32 buffered_3;
    char *allocate_4;
    s32 count_2;
    s32 record_offset;
    DbFiles *db_files;
    s32 buffered_4;
    char *allocate_5;
    frame__0_2 = 0;
    record_offset = 0;
    if (save_path == 0) {
        REPORT_ERROR(injury_source, 351);
        result = 0;
        return result;
    }
    *(s32 *)text = (s32)open_zip_entry(save_path, g_009e7f68, 0, 22, 4);
    if (*(s32 *)text == 0) {
        REPORT_ERROR(injury_source, 359);
        result = 0;
        return result;
    }
    allocate_5 = (char *)allocate(person_count * 31);
    *self = (s32)allocate_5;
    if (allocate_5 == 0) {
        REPORT_ERROR(injury_source, 367);
        flush_buffered((u32)text);
    } else {
        buffered_4 = read_buffered(allocate_5, 31, person_count, (ZipArchive *)*(s32 *)text);
        if (buffered_4 != person_count) {
            REPORT_ERROR(injury_source, 375);
        } else {
            out_3 = (s32)(self + 2);
            if (read_buffered((char *)out_3, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                REPORT_ERROR(injury_source, 383);
            } else {
                allocate_4 = (char *)allocate(*(s32 *)out_3 * 48);
                self[1] = (s32)allocate_4;
                if (allocate_4 == 0) {
                    REPORT_ERROR(injury_source, 392);
                } else {
                    if (abs(save_version) < 0x3e024) {
                        count_2 = 0;
                        if (*(s32 *)out_3 > 0) {
                            do {
                                if (read_buffered((char *)(record_offset + self[1]), 44, 1, (ZipArchive *)*(s32 *)text) != 1) {
                                    REPORT_ERROR(injury_source, 406);
                                    flush_buffered((u32)text);
                                    result = 0;
                                    return result;
                                }
                                ;
                                *(s16 *)(record_offset + self[1] + 44) = ((DbFiles *)&((T *)(self[1] + record_offset + 32))->add_days_to_date(*(s16 *)(self[1] + record_offset + 40)))->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
                                Date result_2 = ((T *)(record_offset + self[1] + 32))->add_days_to_date(*(s16 *)(record_offset + self[1] + 42));
                                db_files = (DbFiles *)&result_2;
                                count_2++;
                                *(s16 *)(record_offset + self[1] + 46) = db_files->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
                                record_offset += 48;
                            } while (count_2 < *(s32 *)out_3);
                            frame__0_2 = 0;
                        }
                    } else {
                        buffered_3 = read_buffered(allocate_4, 48, *(s32 *)out_3, (ZipArchive *)*(s32 *)text);
                        if (buffered_3 != *(s32 *)out_3) {
                            REPORT_ERROR(injury_source, 421);
                            flush_buffered((u32)text);
                            result = 0;
                            return result;
                        }
                    }
                    out_2 = (s32)(self + 5);
                    if (read_buffered((char *)out_2, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                        REPORT_ERROR(injury_source, 430);
                        flush_buffered((u32)text);
                    } else {
                        history_total = *(s32 *)out_2;
                        if (history_total != (s32)frame__0_2) {
                            history_stride = history_total * 5;
                            self[6] = history_total;
                            allocate_3 = (char *)allocate(history_total * 2 + history_stride * 4);
                            self[4] = (s32)allocate_3;
                            if (allocate_3 == frame__0_2) {
                                REPORT_ERROR(injury_source, 445);
                                flush_buffered((u32)text);
                                result = 0;
                                return result;
                            }
                            buffered_2 = read_buffered(allocate_3, 22, *(s32 *)out_2, (ZipArchive *)*(s32 *)text);
                            if (buffered_2 != *(s32 *)out_2) {
                                REPORT_ERROR(injury_source, 453);
                                flush_buffered((u32)text);
                                result = 0;
                                return result;
                            }
                        }
                        out = (s32)(self + 8);
                        if (read_buffered((char *)out, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                            REPORT_ERROR(injury_source, 462);
                            flush_buffered((u32)text);
                            result = 0;
                            return result;
                        }
                        injury_count = *(s32 *)out;
                        if (injury_count != (s32)frame__0_2) {
                            self[9] = injury_count;
                            allocate_2 = (char *)allocate(injury_count * 17);
                            self[7] = (s32)allocate_2;
                            if (allocate_2 == frame__0_2) {
                                REPORT_ERROR(injury_source, 478);
                                flush_buffered((u32)text);
                                result = 0;
                                return result;
                            }
                            buffered = read_buffered(allocate_2, 17, *(s32 *)out, (ZipArchive *)*(s32 *)text);
                            if (buffered != *(s32 *)out) {
                                REPORT_ERROR(injury_source, 487);
                                flush_buffered((u32)text);
                                result = 0;
                                return result;
                            }
                        }
                        if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)*(s32 *)text) != 1) {
                            REPORT_ERROR(injury_source, 496);
                            flush_buffered((u32)text);
                            result = 0;
                            return result;
                        }
                        if (*(s16 *)&frame__0 != (s16)(s32)frame__0_2) {
                            old_list = (CompScreens *)self[10];
                            if ((s32)old_list != (s32)frame__0_2) {
                                old_list->delete_all_items();
                                delete_object((s32)old_list);
                            }
                            linked_list = (LinkedList *)new fn_0068d020();
                            count = 0;
                            frame__0_3 = *(s16 *)&frame__0;
                            self[10] = (s32)linked_list;
                            if (frame__0_3 > (s16)(s32)frame__0_2) {
                                do {
                                    if (read_buffered((char *)((u8 *)&frame__0 + 2), 6, 1, (ZipArchive *)*(s32 *)text) != 1) {
                                        REPORT_ERROR(injury_source, 519);
                                        flush_buffered((u32)text);
                                        result = 0;
                                        return result;
                                    }
                                    ((LinkedList *)self[10])->append_item((u32)((u8 *)&frame__0 + 2), 6);
                                    count++;
                                } while (count < *(s16 *)&frame__0);
                            }
                        }
                        flush_buffered((u32)text);
                        result = 1;
                        return result;
                    }
                    ;
                    result = 0;
                    return result;
                }
            }
        }
        flush_buffered((u32)text);
        result = 0;
        return result;
    }
    result = 0;
    return result;
    return result;
}

// fn_0062b2d0 exact
namespace here {
    s32 fn_00932e10(s32, s32, s32, s32);
}
inline s32 put16(s16 v, s32 file) { return here::fn_00932e10((u32)((((&v)))), 2, 1, file); }

void Injury::save_injuries(char *save_path)
{
    s32 value;
    char unused[256];
    char unused_2[256];
    char *item;
    LinkedList *match_knocks;
    if (save_path == 0) {
        REPORT_ERROR(injury_source, 551);
        return;
    }
    BufferedFile *result = (BufferedFile *)open_zip_entry(save_path, g_009e7f68, 1, 22, 4);
    if (result == 0) {
        REPORT_ERROR(injury_source, 559);
        return;
    }
    s32 person_count_2 = here::fn_00932e10((s32)this->player_conditions, 31, person_count, (s32)result);
    if (person_count_2 != person_count) {
        REPORT_ERROR(injury_source, 566);
        flush_buffered((u32)&result);
        return;
    }
    s32 injury_count_field = (s32)&this->injury_record_count;
    if (here::fn_00932e10(injury_count_field, 4, 1, (s32)result) != 1) {
        REPORT_ERROR(injury_source, 574);
        flush_buffered((u32)&result);
        return;
    }
    s32 value_3 = here::fn_00932e10((s32)this->injury_records, 48, *(s32 *)injury_count_field, (s32)result);
    if (value_3 != *(s32 *)injury_count_field) {
        REPORT_ERROR(injury_source, 582);
        flush_buffered((u32)&result);
        return;
    }
    s32 return_count_field = (s32)&this->return_count;
    if (here::fn_00932e10(return_count_field, 4, 1, (s32)result) != 1) {
        REPORT_ERROR(injury_source, 590);
        flush_buffered((u32)&result);
        return;
    }
    s32 value_5 = *(s32 *)return_count_field;
    if (value_5 != 0) {
        s32 value_6 = here::fn_00932e10((s32)this->return_records, 22, value_5, (s32)result);
        if (value_6 != *(s32 *)return_count_field) {
            REPORT_ERROR(injury_source, 601);
            flush_buffered((u32)&result);
            return;
        }
    }
    s32 outbreak_count_field = (s32)&this->outbreak_count;
    s64 value_8 = here::fn_00932e10(outbreak_count_field, 4, 1, (s32)result);
    if ((s32)value_8 != 1) {
        REPORT_ERROR(injury_source, 610);
        flush_buffered((u32)&result);
        return;
    }
    s32 value_9 = *(s32 *)outbreak_count_field;
    if (value_9 != 0) {
        if (here::fn_00932e10((s32)this->outbreaks, 17, value_9, (s32)result) != *(s32 *)outbreak_count_field) {
            REPORT_ERROR(injury_source, 622);
            flush_buffered((u32)&result);
            return;
        }
    }
    match_knocks = this->match_knocks;
    if (put16(match_knocks != 0 ? match_knocks->item_count : 0, (s32)result) != 1) {
        REPORT_ERROR(injury_source, 637);
        flush_buffered((u32)&result);
        return;
    }
    if (*(s16 *)&value != 0) {
        this->match_knocks->current_node = this->match_knocks->head_node;
        while ((item = (char *)this->match_knocks->next_item()) != 0) {
            if (here::fn_00932e10((s32)item, 6, 1, (s32)result) != 1) {
                REPORT_ERROR(injury_source, 655);
                return;
            }
        }
    }
    flush_buffered((u32)&result);
}

// fn_0062b7b0 plays
struct T {
    s32 fn_00456770(s32, s32);
    s16 weekday();  // fn_0054a3f0
    s8 pick_injury_type(s32, s32, s32);  // fn_0062d140
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};

void Injury::update_injuries_daily()
{
    s32 attempt_limit;
    s32 attempt_count;
    s32 attempt;
    s32 person_offset;
    s32 index;
    s8 injury_type;
    Person *person;
    Person *person_2;
    s8 agility;
    s8 agility_2;
    Player *player;
    Player *player_2;
    Player *player_3;
    s8 type;
    s32 condition_offset;
    s8 category_index;
    s8 acceleration;
    Player *player_4;
    Player *player_5;
    s8 value_6;
    s8 value_7;
    u32 value_8;
    Person *person_3;
    s32 result;
    s8 *pointer;
    char *text;
    s8 *condition_entry;
    TransferRules *transfer_rules;
    s32 result_2;
    s8 club_job;
    s32 i;
    Person *person_4;
    s32 j;
    s16 *record_cursor;
    char *injury_records;
    s32 match_knocks;
    match_knocks = (s32)this->match_knocks;
    if (match_knocks != 0) {
        ((CompScreens *)match_knocks)->delete_all_items();
        delete_object(match_knocks);
        this->match_knocks = 0;
    }
    injury_records = this->injury_records;
    record_cursor = (s16 *)injury_records;
    for (j = 0; j < this->injury_record_count; j = j + 1, record_cursor = record_cursor + 24) {
        record_cursor[22]--;
        record_cursor[23]--;
    }
    if (((T *)&game_date)->fn_00456770(*(s32 *)&game_start_date, (s32)game_start_date_second_word) != 0 && game_date.day == 180) {
        person_4 = persons;
        for (i = 0; i < person_count; i = i + 1, person_4 = person_4 + 1) {
            update_player_fitness(person_4);
        }
    }
    if (((T *)&game_date)->weekday() != 6 && ((T *)&game_date)->weekday() != 5) {
        attempt_count = person_count / 150;
        if ((s16)attempt_count < 10) {
            attempt_count = 10;
        }
        attempt_limit = (s16)attempt_count;
        for (attempt = 0; attempt < (s16)attempt_count; attempt++) {
            index = random_below(person_count);
            person_2 = persons;
            person_offset = index * 110;
            person = (Person *)(person_offset + (s32)person_2);
            if (*(s32 *)(person_offset + (s32)person_2 + 97) == 0) {
                attempt--;
            } else {
                club_job = person->club_job;
                if ((club_job == 11 || club_job == 15 || club_job == 13) && awol_manager->is_person_awol(person, 0) == 0) {
                    if (person->player->goalkeeper == 20) {
                        result_2 = random_below(5);
                        if (result_2 > random_below(2)) {
                            continue;
                        }
                    }
                    condition_offset = index * 31;
                    transfer_rules = (TransferRules *)((s32)this->player_conditions + condition_offset);
                    if (transfer_rules->field_e == -1) {
                        if (transfer_rules->area_kind > -1) {
                            condition_entry = (s8 *)((s32)this->player_conditions + condition_offset);
                            if (random_below(100) <= person->player->injury_proneness * 10 + condition_entry[30] * 2 + condition_entry[19] * 2 - 30) {
                            } else {
                                continue;
                            }
                        } else if (random_below(160) > person->player->injury_proneness * 10 + *(s8 *)((s32)this->player_conditions + condition_offset + 30) * 2 - 30) {
                            continue;
                        }
                        if (random_below(3) == 0) {
                            text = (char *)this->player_conditions;
                            pointer = (s8 *)((s32)text + condition_offset);
                            if (*(s8 *)((s32)text + condition_offset + 30) >= 20) {
                                if (pointer[18] > -1) {
                                    result = random_below(pointer[19] + 2);
                                    if (result > random_below(3)) {
                                        type = injury_categories[*(s8 *)((s32)this->player_conditions + condition_offset + 18)].category;
                                    } else {
                                        do {
                                            type = random_below(12);
                                        } while (type == 0 && random_below(100) != 0 || random_below(*(s8 *)((u32)injury_types + type * 3) - *(s8 *)((u32)g_009e7f05 + type * 3) + 2) == 0);
                                    }
                                } else {
                                    do {
                                        type = random_below(12);
                                    } while (type == 0 && random_below(100) != 0 || random_below(*(s8 *)((u32)injury_types + type * 3) - *(s8 *)((u32)g_009e7f05 + type * 3) + 2) == 0);
                                }
                                if (person->player->goalkeeper < 15 && type == 7) {
                                    attempt--;
                                } else if (is_protected_from_injury(person) == 0) {
                                    person_3 = persons;
                                    if (attempt < (s16)(attempt_limit / 14)) {
                                        injury_type = ((T *)this)->pick_injury_type(type, -1, person_offset + (s32)person_3);
                                    } else {
                                        injury_type = ((T *)this)->pick_injury_type(type, 0, person_offset + (s32)person_3);
                                    }
                                    value_8 = injury_type - 12;
                                    switch ((s32)value_8) {
                                    case 16:
                                        value_7 = *(s8 *)((s32)this->player_conditions + condition_offset + 18);
                                        if (value_7 > -1 && injury_categories[value_7].category == type && person->player->acceleration == 20) {
                                            if (random_below(3) == 0) {
                                                person->player->acceleration--;
                                            }
                                        }
                                        break;
                                    case 0:
                                    case 11:
                                    case 14:
                                    case 15:
                                    case 19:
                                        acceleration = person->player->acceleration;
                                        if (acceleration == 20) {
                                            value_6 = *(s8 *)((s32)this->player_conditions + condition_offset + 18);
                                            if (value_6 > -1 && injury_categories[value_6].category == type) {
                                                player_5 = person->player;
                                                player_5->acceleration += -1 - random_below(3);
                                            } else if (random_below(3) != 0) {
                                                player_4 = person->player;
                                                player_4->acceleration += -1 - random_below(2);
                                            }
                                        } else if (acceleration > 15 && random_below(3) == 0) {
                                            person->player->acceleration--;
                                        }
                                        player_2 = person->player;
                                        if (player_2->pace == 20) {
                                            category_index = *(s8 *)((s32)this->player_conditions + condition_offset + 18);
                                            if (category_index > -1 && injury_categories[category_index].category == type) {
                                                player_3 = person->player;
                                                player_3->pace += -1 - random_below(3);
                                            } else if (random_below(3) != 0) {
                                                person->player->pace--;
                                            }
                                        } else if (player_2->acceleration > 17) {
                                            if (random_below(3) == 0) {
                                                person->player->acceleration--;
                                            }
                                        }
                                        break;
                                    case 33:
                                        player = person->player;
                                        agility_2 = player->agility;
                                        if (agility_2 == 20) {
                                            player->agility = 19;
                                        } else if (agility_2 > 15 && random_below(3) == 0) {
                                            person->player->agility--;
                                        }
                                        break;
                                    case 47:
                                    case 48:
                                        agility = person->player->agility;
                                        if (agility == 20) {
                                            if (random_below(3) != 0) {
                                                person->player->agility--;
                                            }
                                        } else if (agility > 15 && random_below(3) == 0) {
                                            person->player->agility--;
                                        }
                                        break;
                                    default:
                                        break;
                                    case 8:
                                        goto skip;
                                    }
                                    ((T *)this)->fn_0062d250(injury_type, 0, person_offset + (s32)persons, 0, 1, -1, 0, 0);
                                }
                            skip:;
                            }
                        }
                    }
                }
            }
        }
    }
    process_injury_returns();
    apply_injury_outbreaks();
}

// fn_0062bd10 exact
#pragma pack(push, 1)
struct R { u8 p[10]; s16 f10; s16 f12; u8 q[17]; };
struct Tab { R *r; };
#pragma pack(pop)

void Injury::add_player_fatigue(Person *player, s16 condition, s16 load_2)
{
    if (player != 0 && player->id < person_count) {
        ((Tab *)this)->r[player->id].f10 = condition;
        if (((Tab *)this)->r[player->id].f12 < -1000) {
            ((Tab *)this)->r[player->id].f12 = (s32)(((float)((Tab *)this)->r[player->id].f12 * -0.0035 - 2.5) * (double)load_2) + ((Tab *)this)->r[player->id].f12;
            return;
        }
        if (((Tab *)this)->r[player->id].f12 < -(s16)(player->player->work_rate + player->player->stamina + player->professionalism) + 1200) {
            ((Tab *)this)->r[player->id].f12 = ((Tab *)this)->r[player->id].f12 + load_2;
            return;
        }
        if (((Tab *)this)->r[player->id].f12 < 1250) {
            ((Tab *)this)->r[player->id].f12 += random_below(load_2) + 1;
        }
    }
}

// fn_0062be00 plays
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

void Injury::add_match_knock(Person *player, s32 type, s32 severity)
{
    u8 frame[6];
    LinkedList *linked_list;
    if (this->match_knocks == 0) {
        linked_list = (LinkedList *)new fn_0068d020();
        this->match_knocks = linked_list;
    }
    this->match_knocks->current_node = this->match_knocks->head_node;
    MatchKnock *item = (MatchKnock *)this->match_knocks->next_item();
    if (item != 0) {
        do {
            if (item->field_0 == player->id) {
                if (item->knock_type == *(s8 *)type) {
                    s8 current_severity = item->severity;
                    s8 new_severity = *(s8 *)severity;
                    if (new_severity + current_severity > 100) {
                        item->severity = 100;
                        *(s8 *)type = item->knock_type;
                        *(s8 *)severity = item->severity;
                        return;
                    }
                    item->severity = new_severity + current_severity;
                    *(s8 *)type = item->knock_type;
                    *(s8 *)severity = item->severity;
                    return;
                }
                s8 value_3 = *(s8 *)severity;
                if (value_3 > item->severity) {
                    item->severity = value_3;
                    item->knock_type = *(s8 *)type;
                }
                *(s8 *)type = item->knock_type;
                *(s8 *)severity = item->severity;
                return;
            }
            item = (MatchKnock *)this->match_knocks->next_item();
        } while (item != 0);
    }
    *(s32 *)frame = player->id;
    s8 new_type = *(s8 *)type;
    *(s8 *)&frame[5] = *(s8 *)severity;
    *(s8 *)&frame[4] = new_type;
    this->match_knocks->append_item((u32)frame, 6);
}

// fn_0062bf60 exact
u32 Injury::find_match_knock(Person *target)
{
    Injury *self = this;
    LinkedList *list;
    list = self->match_knocks;
    if (!list) {
        return 0;
    }
    list->current_node = list->head_node;
    u32 item = self->match_knocks->next_item();
    while (item) {
        u32 item_id = *(u32 *)item;
        if (item_id == (u32)target->id) {
            return item;
        }
        item = self->match_knocks->next_item();
    }
    return 0;
}

// fn_0062bfa0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

void Injury::reset_player_fitness(s32 index)
{
    char text[8];
    LinkedList *match_knocks;
    match_knocks = this->match_knocks;
    if (match_knocks != 0) {
        match_knocks->current_node = match_knocks->head_node;
        s32 item = this->match_knocks->next_item();
        if (item != 0) {
            do {
                if (*(s32 *)item == index) {
                    this->match_knocks->remove_matching_item((char *)item);
                }
                item = this->match_knocks->next_item();
            } while (item != 0);
        }
    }
    PlayerFitness *entry = &this->player_conditions[index];
    if (entry->injury_index != -1) {
        clear_player_injury(&persons[index], 0);
    }
    free_injury_history(&persons[index]);
    ((T *)entry)->copy_date((u32)text, (u32)&game_date);
    entry->fitness = 0x2710;
    entry->condition = 0x2710;
    entry->jadedness = 0;
    entry->injury_index = -1;
    entry->recurring_type = -1;
    entry->field_14 = (Club *)-1;
    entry->field_18 = (Club *)-1;
    entry->field_1d = -1;
    ((PersonContractIndex *)person_contract_index)[index].field_c = ((PersonContractIndex *)person_contract_index)[index].field_c & 254;
}

// fn_0062c080 plays alone
#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    void add_player_fatigue(s32, s32, s32);  // fn_0062bd10
    s8 pick_injury_type(s32, s32, s32);  // fn_0062d140
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};
#include "never_set.h"
#pragma optimize("p", on)

void Injury::apply_match_fatigue(MatchFixture *match, char *team_data)
{
    s32 left;
    s8 index;
    s32 item;
    Person *player;
    s32 player_index;
    s32 injury_entry;
    s32 team_record;
    s8 injury_type;
    s8 severity;
    s8 category;
    s8 value_4;
    LinkedList *match_knocks;
    s32 fatigue_amount;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s32 value_9;
    NEVER_SET(severity, 0);
    team_record = (s32)(team_data + 448);
    for (left = 2; left != 0; left--) {
        index = 0;
        injury_entry = team_record;
        while (index < 20) {
            player_index = *(s32 *)(injury_entry - 48);
            if (player_index != -1) {
                player = (Person *)(*(s32 *)&persons + player_index * 110);
                if (player == 0 || player->id < person_count) {
                    if (team_data[76] != 0 && index < 11) {
                        value_6 = 90;
                    } else if (team_data[76] == 0 && index < 11) {
                        value_6 = *(s8 *)(injury_entry + 4);
                        if (value_6 <= -1) {
                            value_6 = *(s8 *)injury_entry;
                            if (value_6 <= -1) {
                                value_6 = team_data[77];
                            }
                        }
                    } else {
                        value_7 = *(s8 *)(injury_entry + 2);
                        if (value_7 == -1) {
                            value_6 = 0;
                        } else {
                            value_8 = *(s8 *)(injury_entry + 4);
                            if (value_8 <= -1) {
                                value_8 = *(s8 *)injury_entry;
                                if (value_8 <= -1) {
                                    value_8 = team_data[77];
                                }
                            }
                            value_6 = value_8 - value_7;
                        }
                    }
                    value_9 = 0x2710 - *(s16 *)(injury_entry + 6);
                    fatigue_amount = value_9 / 100;
                    *(s16 *)&value_9 = value_6;
                    fatigue_amount += value_9;
                    if (match->field_40 == 0) {
                        fatigue_amount = (s16)fatigue_amount / 2;
                    } else if (*(s8 *)&player->year_of_birth > random_below(3) + 33) {
                        fatigue_amount = (s32)((double)(s16)fatigue_amount * 1.25);
                    } else if (*(s8 *)&player->year_of_birth < -random_below(5) + 23) {
                        fatigue_amount = fatigue_amount * 2;
                    }
                    if (((T *)&game_start_date)->fn_00456740(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
                        fatigue_amount = 0;
                    }
                    ((T *)this)->add_player_fatigue((s32)player, *(s16 *)(injury_entry + 6), fatigue_amount);
                    if (*(s8 *)(injury_entry - 17) != 0) {
                        match_knocks = this->match_knocks;
                        if (match_knocks != 0) {
                            match_knocks->current_node = match_knocks->head_node;
                            item = this->match_knocks->next_item();
                            if (item != 0) {
                                do {
                                    if (*(s32 *)item == player_index) {
                                        category = *(s8 *)(item + 4);
                                        if (category != 7 || player->player->goalkeeper >= 15) {
                                            value_4 = *(s8 *)(item + 5);
                                            if (value_4 > 95) {
                                                severity = 2;
                                            } else if (value_4 > 65) {
                                                severity = 1;
                                            } else if (value_4 > 50) {
                                                severity = 0;
                                            }
                                            injury_type = ((T *)this)->pick_injury_type(category, severity, (s32)player);
                                            if (injury_type > -1) {
                                                clear_player_injury(player, 0);
                                                if (match->fixture_type == -2) {
                                                    ((T *)this)->fn_0062d250(injury_type, 0, (s32)player, 0, 1, -1, 0, 0);
                                                } else {
                                                    ((T *)this)->fn_0062d250(injury_type, 0, (s32)player, (s32)match, 1, -1, 0, 0);
                                                }
                                            }
                                        }
                                    }
                                    item = this->match_knocks->next_item();
                                } while (item != 0);
                            }
                        }
                    }
                }
            }
            index++;
            injury_entry += 73;
        }
        team_record += 1573;
    }
}

// fn_0062c2f0 exact alone
#include "match.h"

extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 persons[];  // g_00ae23bc
s32 random_below(s32);  // fn_0090cfc0
inline void sub(s16 &v, s32 n) { v -= n; }
inline s32 less(s32 a, s32 b) { return a < b ? a : b; }
struct T {
    void recover_from_jadedness(s32);  // fn_0062c2f0
};

void T::recover_from_jadedness(s32 index)
{
    s32 self = (s32)this;
    if (index < *(s32 *)person_count) {
        if (*(s16 *)(index * 31 + *(s32 *)self + 12) < -1000) {
            *(s16 *)(index * 31 + *(s32 *)self + 12) = *(s16 *)(index * 31 + *(s32 *)self + 12) - 1;
        }
        if (*(s8 *)(index * 110 + *(s32 *)persons + 24) < 19 && *(s16 *)(index * 31 + *(s32 *)self + 12) < 0) {
            *(s16 *)(index * 31 + *(s32 *)self + 12) = 0;
        } else {
            if (*(s16 *)(index * 31 + *(s32 *)self + 12) >= -500 && *(s8 *)(index * 110 + *(s32 *)persons + 24) >= random_below(25)) {
                *(s16 *)(index * 31 + *(s32 *)self + 12) -= 13;
            } else {
                s16 &m = *(s16 *)(index * 31 + *(s32 *)self + 12);
                m -= random_below(13);
            }
        }
        if (*(s32 *)(index * 110 + *(s32 *)persons + 97) != 0 && *(s8 *)(*(s32 *)(index * 110 + *(s32 *)persons + 97) + 15) == 20) {
            s16 *m = (s16 *)(index * 31 + *(s32 *)self + 12); *m = *m < 1050 ? *m : 1050;
        }
    }
}

// fn_0062c3d0 exact
u32 Injury::get_jadedness(s32 index)
{
    Injury *self = this;
    char *base;
    u32 count = person_count;
    if (index >= (s32)count) {
        return 0;
    }
    base = (char *)self->player_conditions;
    return (u32)(s32)((PlayerFitness *)base)[index].jadedness;
}

// fn_0062c400 exact
struct T {
    void fn_0054cc30(s32, s32, s32);
};

u8 Injury::get_injury_state(Person *player)
{
    char unused[256];
    char unused_2[256];
    if (player == 0) {
        REPORT_ERROR(injury_source, 1366);
    } else {
        if (player->id < person_count) {
            update_player_fitness(player);
            if (this->player_conditions[player->id].injury_index != -1) {
                u8 text[8];
                Fixture *injury_record = (Fixture *)(this->player_conditions[player->id].injury_index * 48 + (s32)this->injury_records);
                ((T *)&game_date)->fn_0054cc30((u32)text, (s32)injury_record->away_club, (s32)injury_record->field_24);
                s32 day_number = (u16)*(s32 *)&text[2] * 365 + *(s16 *)text;
                if (day_number < injury_record->field_2a) {
                    return 2;
                }
                s8 result = day_number < injury_record->field_28;
                return result;
            }
        }
    }
    return 0;
}

// fn_0062c510 exact
u16 Injury::get_condition(Person *player, s32 as_percent)
{
    if (player == 0) {
        return 0;
    }
    if (player->id >= person_count) {
        return as_percent != 0 ? 100 : 0x2710;
    }
    update_player_fitness(player);
    if (as_percent != 0) {
        return (s32)((float)this->player_conditions[player->id].condition * 0.01f);
    }
    return this->player_conditions[player->id].condition;
}

// fn_0062c590 plays
#pragma optimize("p", on)

u32 Injury::get_match_fitness(Person *player, s32 as_percent)
{
    if (player == 0) {
        return 0;
    }
    if (player->id >= person_count) {
        return as_percent != 0 ? 100 : 0x2710;
    }
    s8 injury_state = get_injury_state(player);
    s32 result = this->player_conditions[player->id].condition * this->player_conditions[player->id].fitness / 0x2710;
    if (injury_state == 1 && (s16)result >= 0x2328) {
        result = 0x2328;
    } else if ((s16)result <= 100) {
        result = 100;
    }
    if (as_percent != 0) {
        s32 result_2 = (s32)((double)(s16)result * 0.009999999776482582 + 0.5);
        if ((s16)result_2 > 100) {
            return 100;
        }
        return result_2;
    }
    return result;
}

// fn_0062c660 exact
void Injury::set_injury_record_level(Person *entry, u32 injury_level)
{
    Injury *self = this;
    char *base;
    u32 index = entry->id;
    base = (char *)self->player_conditions;
    ((PlayerFitness *)base)[index].field_1e = (u8)injury_level;
    base;
}

// fn_0062c680 plays alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" s32 game_date_second_word;  // g_00ae2c94
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" u8 fitness_check_date[];  // g_00b63d08
extern "C" s16 g_00b63d0a;
extern "C" s8 g_00b63d10;
extern "C" u8 club_season_start[];  // g_00b63d18
extern "C" u8 club_season_end[];  // g_00b63d20
extern "C" s32 g_00b63d24;
extern "C" s32 g_00b63d2c;
extern "C" s32 g_00b63d30;
extern "C" s32 competition_manager;  // g_00b74318
s32 get_club_season_dates(s32, s32, s32);  // fn_00669bd0
s32 random_below(s32);  // fn_0090cfc0
extern "C" s32 at_exit(s32);  // fn_0094627a
void destroy_cached_end_date();  // fn_0062ce00
void destroy_cached_start_date();  // fn_0062ce10
void destroy_cached_today();  // fn_0062ce20
struct Plain { s16 day, year; s32 leap; Plain fn_0054cc30(s32, s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void init_default_date_2();  // fn_0054a110
    Date fn_0054cc30(s32, s32);
    u16 get_days_since(s32, s32);  // fn_0054cdb0
    s32 update_player_fitness(s32);  // fn_0062c680
    void clear_player_injury(s32, s32);  // fn_0062e700
    s8 get_squad_type(s32, s32);  // fn_0076d780
    s32 get_squad_record(s32, u8);  // fn_0076e040
};

#pragma optimize("p", on)
s32 T::update_player_fitness(s32 player)
{
    s32 self = (s32)this;
    u8 frame__28[8];
    u8 frame__8[8];
    s32 result;
    s32 value;
    s32 value_2;
    s32 result_2;
    s8 value_3;
    s32 result_3;
    s8 value_4;
    s32 value_5;
    s32 value_6;
    double number;
    s16 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    u16 days_since;
    u16 days_since_2;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s16 value_19;
    s16 value_20;
    s16 value_21;
    s32 value_22;
    s32 value_23;
    double number_2;
    s32 value_24;
    s8 value_25;
    s8 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s16 value_30;
    s16 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 count;
    s32 club;
    s16 value_35;
    s32 value_36;
    s32 squad_record;
    s32 club_2;
    s32 value_37;
    s16 value_38;
    s8 value_39;
    value_4 = g_00b63d10;
    result_3 = (u8)value_4;
    if ((s8)(value_4 & 1) == 0) {
        g_00b63d10 = value_4 | 1;
        ((T *)(u32)fitness_check_date)->init_default_date_2();
        result_3 = at_exit((u32)destroy_cached_today);
    }
    value_3 = g_00b63d10;
    result_2 = (u8)value_3;
    if ((s8)(value_3 & 2) == 0) {
        g_00b63d10 = value_3 | 2;
        ((T *)(u32)club_season_start)->init_default_date_2();
        result_2 = at_exit((u32)destroy_cached_start_date);
    }
    value_39 = g_00b63d10;
    result = 4;
    if ((s8)(value_39 & 4) == 0) {
        g_00b63d10 = value_39 | 4;
        ((T *)(u32)club_season_end)->init_default_date_2();
        result = at_exit((u32)destroy_cached_end_date);
    }
    if (player != 0) {
        result = *(s32 *)player;
        if (result < *(s32 *)person_count) {
            value_27 = *(s32 *)(player + 97);
            if (value_27 != 0) {
                value = *(s32 *)self;
                value_2 = result * 31;
                result = *(s32 *)(value_2 + value);
                value_5 = value_2 + value;
                *(s32 *)&frame__8 = result;
                value_38 = game_year;
                *(s32 *)((u8 *)&frame__8 + 4) = *(s32 *)(value_5 + 4);
                if (*(s16 *)((u8 *)&frame__8 + 2) != value_38 || (s16)result != *(s16 *)game_date) {
                    Date date = ((T *)(u32)game_date)->fn_0054cc30(*(s32 *)value_5, *(s32 *)(value_5 + 4));
                    value_37 = *(s32 *)(value_5 + 14);
                    value_10 = (u16)*(s32 *)((u8 *)&date + 2) * 365 + *(s16 *)&date;
                    if (value_37 > *(s32 *)(self + 8) || value_37 < -1) {
                        *(s32 *)(value_5 + 14) = -1;
                    }
                    value_14 = *(s32 *)(value_5 + 14);
                    if (value_14 != -1) {
                        value_13 = value_14 * 48 + *(s32 *)(self + 4);
                        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054cc30(*(s32 *)(value_13 + 32), *(s32 *)(value_13 + 36))));
                        value_17 = *(s16 *)(value_13 + 42);
                        value_18 = (u16)*(s32 *)((u8 *)&date + 2) * 365 + *(s16 *)&date;
                        if (value_18 < value_17) {
                            value_8 = 0;
                            value_9 = 0;
                            value_11 = 0;
                        } else {
                            value_12 = *(s16 *)(value_13 + 40);
                            if (value_18 < value_12) {
                                if (value_10 < value_17 + value_18) {
                                    value_9 = value_18 - value_17;
                                    value_10 -= value_9;
                                    value_8 = 0;
                                    value_11 = 0;
                                } else {
                                    value_8 = 0;
                                    value_11 = 0;
                                    value_9 = value_10;
                                    value_10 = 0;
                                }
                            } else {
                                value_16 = value_18 - value_17;
                                if (value_10 > value_16) {
                                    value_8 = value_10 - value_12;
                                    value_9 = value_16 - value_8;
                                    value_10 = value_10 - value_8 - value_9;
                                    ((T *)self)->clear_player_injury(player, 1);
                                    value_11 = 0;
                                } else {
                                    ((T *)self)->clear_player_injury(player, 1);
                                    value_9 = 0;
                                    value_11 = 0;
                                    value_8 = value_10;
                                    value_10 = 0;
                                }
                            }
                        }
                    } else {
                        value_36 = 0;
                        club_2 = *(s32 *)(player + 36);
                        if (club_2 != 0) {
                            squad_record = ((T *)competition_manager)->get_squad_record(*(s32 *)(*(s32 *)(player + 36) + 83), ((T *)competition_manager)->get_squad_type(club_2, (u8)(*(s8 *)(player + 94) & 8)));
                            value_35 = game_year;
                            *(s32 *)&frame__28 = *(s32 *)squad_record;
                            *(s32 *)((u8 *)&frame__28 + 4) = *(s32 *)(squad_record + 4);
                            value_36 = date_later((u32)(u8 *)&frame__28, (u32)game_date);
                        } else {
                            value_35 = game_year;
                        }
                        club = *(s32 *)(player + 57);
                        value_9 = 0;
                        value_11 = 0;
                        value_8 = value_10;
                        if (club != 0) {
                            value_9 = 0;
                            value_11 = 0;
                            value_8 = value_10;
                            if (value_36 == 0) {
                                if (club != g_00b63d2c || g_00b63d0a != value_35 || *(s16 *)fitness_check_date != *(s16 *)game_date) {
                                    g_00b63d30 = get_club_season_dates(club, (u32)club_season_start, (u32)club_season_end) == 0;
                                    g_00b63d2c = *(s32 *)(player + 57);
                                    ((T *)(u32)fitness_check_date)->copy_date((u32)game_date);
                                }
                                value_9 = 0;
                                value_11 = 0;
                                value_8 = value_10;
                                if (g_00b63d30 != 0) {
                                    value_8 = 0;
                                    days_since = ((T *)(u32)game_date)->get_days_since(*(s32 *)club_season_end, g_00b63d24);
                                    days_since_2 = ((T *)(u32)club_season_start)->get_days_since(*(s32 *)game_date, game_date_second_word);
                                    if (days_since < days_since_2) {
                                        value_11 = days_since;
                                        if (value_11 >= value_10) {
                                            value_11 = value_10;
                                        }
                                        value_9 = value_10 - value_11;
                                        count = 0;
                                        value_10 = 0;
                                        if (value_11 > 0) {
                                            while (1) {
                                                value_10 = 0;
                                                if (*(u8 *)(*(s32 *)player * 79 + person_contract_index + 10) < 50) {
                                                    if (random_below(*(s8 *)(player + 91) / 3 + 2) == 0) {
                                                        *(s8 *)(*(s32 *)player * 79 + person_contract_index + 10) += 1;
                                                    }
                                                    count++;
                                                    if (count >= value_11) {
                                                        value_10 = 0;
                                                        break;
                                                    }
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        value_9 = days_since - (days_since_2 + days_since) / 2;
                                        if (value_9 < 0) {
                                            value_9 = 0;
                                        }
                                        if (value_10 < value_9) {
                                            value_9 = value_10;
                                        }
                                        value_10 -= value_9;
                                        value_11 = 0;
                                    }
                                    if (days_since_2 < 15) {
                                        value_8 = -days_since_2 + 15;
                                        value_9 -= value_8;
                                        if (value_9 < 0) {
                                            value_9 = 0;
                                        }
                                    } else if (*(s16 *)(value_5 + 10) * *(s16 *)(value_5 + 8) / 0x2710 < 0x1f40) {
                                        value_8 = (random_below(2) + value_9) / 2;
                                        value_9 -= value_8;
                                    }
                                } else {
                                    value_10 = 0;
                                }
                            } else {
                                value_10 = 0;
                            }
                        } else {
                            value_10 = 0;
                        }
                    }
                    value_33 = *(s16 *)(value_5 + 8);
                    value_26 = *(s8 *)(value_27 + 52);
                    value_25 = *(s8 *)(value_5 + 30) - value_26;
                    if (value_25 < 0) {
                        value_25 = 0;
                    } else if (value_25 > 100) {
                        value_25 = 100;
                    }
                    value_24 = (s16)(-(value_25 * 12) + 1000);
                    value_32 = value_33 - value_10 * 66;
                    value_34 = (s16)(value_26 * 25 / 20 * 100 + 1500);
                    if (value_32 < value_34) {
                        value_32 = 4000;
                    }
                    value_31 = value_32;
                    value_20 = value_26 * 16 / 20 + 84;
                    value_30 = value_20 * 100;
                    if (value_30 < value_32) {
                        value_30 = value_31;
                    }
                    value_29 = value_30;
                    value_28 = value_32 + (s16)(value_24 / 2) * value_9;
                    if (value_28 > value_29) {
                        value_28 = value_29;
                    }
                    value_23 = value_28 + value_24 * value_8;
                    if (value_33 > 0x267a) {
                        value_23 = (s16)(s32)((double)(value_23 - value_33) * 0.1) + value_33;
                    } else {
                        if (value_33 > 0x2328) {
                            value_23 = (s16)(s32)((double)(value_23 - value_33) * 0.2) + value_33;
                            if (value_23 > 0x267a) {
                                number_2 = (double)(value_23 - 0x267a);
                                value_23 = (s16)(s32)(number_2 * 0.5) + 0x267a;
                            }
                        } else if (value_23 > 0x1b58) {
                            value_23 = (s16)(s32)((double)(value_23 - 0x1b58) * 0.925) + 0x1b58;
                            if (value_23 > 0x2328) {
                                value_23 = (s16)(s32)((double)(value_23 - 0x2328) * 0.22) + 0x2328;
                            }
                            if (value_23 > 0x267a) {
                                number_2 = (double)(value_23 - 0x267a);
                                value_23 = (s16)(s32)(number_2 * 0.5) + 0x267a;
                            }
                        }
                    }
                    if (value_23 > 0x2710) {
                        value_23 = 0x2710;
                    }
                    value_22 = value_23 - value_11 * 55;
                    if (value_22 < value_34) {
                        value_22 = 0x1388;
                    }
                    value_21 = value_22;
                    value_19 = value_22;
                    if (value_20 < value_22) {
                        value_20 = value_21;
                    }
                    if (value_22 > value_20) {
                        value_19 = value_20;
                    }
                    number = 1.0;
                    value_7 = *(s16 *)(value_5 + 12);
                    value_15 = *(s16 *)(value_5 + 10);
                    if (value_7 > 1000 && (number = 1.4 - (double)value_7 * 0.0004) <= 0.95) {
                    } else if (value_9 > 0) {
                        number = 0.95;
                    }
                    value_6 = (s32)((double)(value_9 * 250) * number) + value_15 + (s32)((double)(value_8 * 500) * number);
                    if (value_6 > 0x2710) {
                        value_6 = 0x2710;
                    }
                    *(s16 *)(value_5 + 8) = value_19;
                    *(s16 *)(value_5 + 10) = value_6;
                    ;
                    result = (u32)&(((T *)value_5)->copy_date((u32)game_date));
                }
            }
        }
    }
    return result;
}

// fn_0062ce00 exact
void destroy_cached_end_date()
{
}

// fn_0062ce10 exact
void destroy_cached_start_date()
{
}

// fn_0062ce20 exact
void destroy_cached_today()
{
}

// fn_0062ce30 plays
struct T {
    u16 get_days_since(s32, s32);  // fn_0054cdb0
};
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 Injury::is_protected_from_injury(Person *player)
{
    char text[16];
    Club *club;
    s32 *squad_record;
    s32 date_order = 0;
    Date date;
    Date &date_2 = *(new (text) Date);
    if (player == 0) {
        return 1;
    }
    s32 national_job_nation = (s32)player->national_job_nation;
    if (national_job_nation != 0) {
        squad_record = (s32 *)competition_manager->get_squad_record(*(s32 *)player->national_job_nation->code, competition_manager->get_squad_type((Club *)national_job_nation, (u8)(player->playing_squad & 8)));
        *(s32 *)(u8 (*)[8])(s32)&text[8] = *squad_record;
        *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = squad_record[1];
        date_order = date_later((u32)(u8 *)(u8 (*)[8])(s32)&text[8], (u32)&game_date);
    }
    club = player->club;
    if (club != 0 && date_order == 0 && club->euro_flag == -1 && get_club_season_dates(club, (ClubRecords2 *)&date, (ClubRecords2 *)(u8 *)&date_2) == 0 && ((T *)&game_date)->get_days_since(*(s32 *)&date_2, *(s32 *)((u8 *)&date_2 + 4)) < 40) {
        return 1;
    }
    return 0;
}

// fn_0062cf70 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s8 pick_injury_type(s32, s32, s32);  // fn_0062d140
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};
#pragma pack(1)

void Injury::create_injury_records()
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    Injury *self = this;
    s32 starting_count;
    s32 recurring_count;
    Person *person;
    Player *player;
    player = 0;
    PlayerFitness *allocate_2 = (PlayerFitness *)allocate(person_count * 31);
    self->player_conditions = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(injury_source, 2000);
        return;
    }
    person = persons;
    s32 index = 0;
    if (person_count > 0) {
        starting_count = 0;
        recurring_count = 0;
        do {
            ((T *)allocate_2)->copy_date((u32)frame.text, (u32)&game_date);
            allocate_2->jadedness = (s32)player;
            allocate_2->fitness = 0x2710;
            allocate_2->condition = 0x2710;
            allocate_2->recurring_type = -1;
            allocate_2->injury_index = -1;
            allocate_2->field_14 = (Club *)-1;
            allocate_2->field_18 = (Club *)-1;
            allocate_2->field_1d = -1;
            allocate_2->field_1e = 50;
            if (person->player != player) {
                s8 result = random_below(82);
                if (*(s32 *)((u32)injury_recurring_levels + result * 13) != 0 && random_below(10) == 0) {
                    allocate_2->recurring_type = result;
                    recurring_count++;
                }
                if (random_below(100) == 0) {
                    s8 result_2 = random_below(12);
                    s8 injury_type = ((T *)self)->pick_injury_type(result_2, -1, (s32)person);
                    ((T *)self)->fn_0062d250(injury_type, 1, (s32)person, 0, 1, -1, 0, 0);
                    starting_count++;
                }
                player = 0;
            }
            index++;
            person++;
            allocate_2++;
        } while (index < person_count);
    } else {
        starting_count = 0;
        recurring_count = 0;
    }
    print_to_text(text_buffer, g_009e7f98, recurring_count);
    print_to_text(text_buffer, g_009e7f74, starting_count);
}

// fn_0062d140 exact
#pragma pack(push, 1)
struct R { u8 p[18]; s8 f18; u8 q[12]; };
struct Tab { R *r; };
#pragma pack(pop)

u8 Injury::pick_injury_type(s8 category, s8 severity, Person *player)
{
    s8 best_type;
    s8 count;
    s8 result;
    PlayerInjury *current_injury;
    s8 best_roll;
    s8 result_2;
    s8 value;
    s8 injury_severity;
    best_roll = 100;
    best_type = -1;
    value = -1;
    current_injury = get_current_injury(player);
    if (current_injury != 0) {
        result = current_injury->injury_type;
        if (result != 0 && result != 1 && result != 2 && result != 3 && result != 4 && result != 76 && result != 77 && result != 79 && result != 78 && result != 80 && result != 81) {
            return result;
        }
    }
    if (player != 0) {
        s8 t = ((Tab *)this)->r[player->id].f18;
        if (t != -1 && injury_categories[t].category == category) {
            value = t;
        }
    }
    count = *(s8 *)((u32)g_009e7f05 + category * 3);
    for (; count <= *(s8 *)((u32)injury_types + category * 3); count++) {
        if (severity != -1) {
            injury_severity = *(s8 *)((u32)g_009e7ae4 + count * 13);
            if (injury_severity != severity && injury_severity != -1) {
                continue;
            }
        }
        if (severity != 3) {
            if (count == value) {
                result_2 = random_below(3) - 1;
            } else {
                result_2 = random_below(*(s8 *)((u32)g_009e7ada + count * 13));
            }
            if (result_2 < best_roll) {
                best_roll = result_2;
                best_type = count;
            }
        }
    }
    return best_type;
}

// fn_0062d250 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_0054c8e0(s32, s32);
    void add_injury_outbreak(s32, s32, s32, s32);  // fn_0062e820
    void replace_injured_player(s32, s32);  // fn_00775cd0
    void schedule_international_retirement(s32, s32);  // fn_007a7f20
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s8 fn_00544410(s32, s32);
}

s32 Injury::injure_player(s8 type, s32 is_starting, Person *player, MatchFixture *match, s32 notify, s32 competition_id, s8 recurring_level, s32 recurring_only)
{
    struct Frame {
        u8 unused[4];
        s32 values[2];
        u8 unused_2[4];
        char text[8];
        u8 unused_3[512];
    } frame;
    s32 *self = (s32 *)this;
    s32 i;
    Club *club;
    PlayerRegen *player_regen_2;
    s32 value;
    s32 limit;
    s8 year_of_birth;
    s32 limit_2;
    s8 value_2;
    s32 limit_3;
    PlayerRegen *player_regen_3;
    s32 limit_4;
    s32 value_3;
    s8 limit_5;
    s8 *pointer;
    NationalTeams *competition_manager_2;
    s32 value_4;
    s32 favourite_staff;
    s32 limit_6;
    s16 value_5;
    s16 value_6;
    s16 limit_7;
    s8 value_7;
    s16 value_8;
    char *text_2;
    s32 value_9;
    s32 value_10;
    ShortlistManager *player_search;
    TransferManager *transfer_manager;
    TransferManager *transfer_manager_2;
    Club *is_managed_by_human_2;
    Club *club_2;
    s32 j;
    s8 injury_proneness;
    s16 limit_8;
    s32 result;
    s32 count;
    s32 value_11;
    NonPlayer *non_player;
    s32 value_12;
    s8 count_2;
    s32 value_13;
    char *text_3;
    s32 value_14;
    s32 count_3;
    s32 value_15;
    s32 value_16;
    char *allocate_2;
    char *text_4;
    char *text_5;
    char *text_6;
    s32 record;
    s32 value_17;
    char *text_7;
    s32 value_18;
    s32 last_offset;
    s32 value_19;
    s32 first_offset;
    s8 value_20;
    TrainingManager *training_manager_2;
    text_6 = 0;
    *(s32 *)frame.text = 0;
    if (player == 0) {
        REPORT_ERROR(injury_source, 2185);
        return -1;
    }
    if (player->id < person_count) {
        if (player->player == 0) {
            REPORT_ERROR(injury_source, 2198);
            return -1;
        }
        if (type >= 0 && type < 82) {
            ((Injury *)self)->update_player_fitness(player);
            training_manager_2 = training_manager;
            if (training_manager_2 != 0) {
                training_manager_2->update_player_training(player, 0);
            }
            if (recurring_only != 0) {
                if (recurring_level != 0 && *(s32 *)((u32)injury_recurring_levels + type * 13) != 0) {
                    value_20 = recurring_level;
                    if (recurring_level < 0) {
                        if (random_below(recurring_level / 10) == 0) {
                            ((PlayerCondition *)*self)[player->id].injury_type = type;
                            ((PlayerCondition *)*self)[player->id].recurrence_level = 1;
                            return -1;
                        }
                        value_20 = recurring_level;
                    }
                    if (value_20 > 0) {
                        ((PlayerCondition *)*self)[player->id].injury_type = type;
                        ((PlayerCondition *)*self)[player->id].recurrence_level = recurring_level;
                        return -1;
                    }
                }
                return -1;
            }
            text_7 = (char *)*self;
            value_18 = player->id * 31;
            value_19 = value_18 + (s32)text_7;
            value_17 = *(s32 *)(value_18 + (s32)text_7 + 14);
            if (value_17 != -1) {
                if (type != 77 && type != 78 && type != 79 && type != 81) {
                    return -1;
                }
                record = value_17 * 48 + self[1];
                last_offset = value_19 + 24;
                first_offset = value_19 + 20;
                *(s16 *)frame.text = *(s16 *)(record + 44);
                ((FileLlist *)self[3])->append_file_record(first_offset, last_offset, (char *)record);
                *(s8 *)record = -1;
                text_6 = 0;
                ((PlayerCondition *)*self)[player->id].injury_index = -1;
            }
            ((PlayerCondition *)*self)[player->id].field_1d = type;
            text_4 = (char *)self[1];
            if (text_4 != text_6) {
                text_5 = text_4;
                for (i = 0; i < self[2]; i = i + 1, text_5 = text_5 + 48) {
                    if (*text_5 == -1) {
                        if (i == -1) {
                            break;
                        }
                        goto go_on;
                    }
                }
            }
            value_14 = self[2] + 100;
            if (text_4 != 0) {
                allocate_2 = (char *)fn_00945667((s32)text_4, value_14 * 48);
            } else {
                allocate_2 = (char *)allocate(value_14 * 48);
            }
            self[1] = (s32)allocate_2;
            if (allocate_2 == 0) {
                REPORT_ERROR(injury_source, 2313);
                return -1;
            }
            value_15 = self[2];
            if (value_15 < value_14) {
                value_16 = value_15 * 48;
                count_3 = value_14 - value_15;
                do {
                    value_16 += 48;
                    count_3--;
                    *(s8 *)(self[1] + value_16 - 48) = -1;
                } while (count_3 != 0);
            }
            i = self[2];
            self[2] = value_14;
        go_on:;
            text_3 = (char *)self[1];
            value_4 = i * 48;
            frame.values[0] = value_4;
            *(s8 *)((s32)text_3 + value_4) = type;
            if (match != 0) {
                count_2 = 0;
                while (1) {
                    favourite_staff = (s32)((Preferences *)match)->favourite_staff[0];
                    value_13 = count_2 * 4;
                    if (*(s32 *)(favourite_staff + value_13 + 215) != (s32)player) {
                        if (*(s32 *)((s32)((Preferences *)match)->favourite_staff[1] + value_13 + 215) != (s32)player) {
                            count_2++;
                            if (count_2 >= 50) {
                                favourite_staff = 0;
                                break;
                            }
                        } else {
                            favourite_staff = (s32)((Preferences *)match)->favourite_staff[1];
                            break;
                        }
                    } else {
                        break;
                    }
                }
            } else {
                favourite_staff = 0;
            }
            if (favourite_staff != 0) {
                fill_match_record(match, (Club *)favourite_staff, (MatchRecordSummary *)(self[1] + value_4 + 1));
            } else {
                *(s8 *)(self[1] + value_4 + 26) = -1;
            }
            value_7 = 0;
            value_7 = 0;
            if (player->club != 0) {
                value_11 = 0;
                count = 3;
                do {
                    value_12 = *(s32 *)((s32)player->club + value_11 + 463);
                    if (value_12 != 0) {
                        non_player = (NonPlayer *)*(s32 *)(value_12 + 105);
                        if (non_player != 0 && here::fn_00544410((s32)non_player, non_player->physiotherapy) > value_7) {
                            value_7 = here::fn_00544410(*(s32 *)(*(s32 *)((s32)player->club + value_11 + 463) + 105), *(s8 *)(*(s32 *)(*(s32 *)((s32)player->club + value_11 + 463) + 105) + 30));
                        }
                    }
                    value_11 += 4;
                    count--;
                } while (count != 0);
            }
            value_3 = type * 13;
            limit_7 = *(s16 *)((u32)g_009e7add + value_3) * (-value_7 + 35) / 20;
            result = random_below(value_7 + 5);
            if (result > random_below(20)) {
                limit_7 -= random_below(limit_7);
            }
            if (type == 81) {
                limit_7 = 0;
            }
            year_of_birth = *(s8 *)&player->year_of_birth;
            value_6 = limit_7 + *(s32 *)frame.text;
            if (type != 81 && *(s16 *)((u32)g_009e7adb + value_3) > 10) {
                if (year_of_birth > 30) {
                    limit_8 = player->player->injury_proneness + year_of_birth - 35;
                    if (limit_8 > 0) {
                        value_6 += random_below(limit_8);
                    }
                }
                injury_proneness = player->player->injury_proneness;
                if (injury_proneness > 10) {
                    value_6 += random_below((s16)(injury_proneness - 10));
                }
            }
            value_5 = *(s16 *)((u32)g_009e7adb + value_3) + value_6;
            limit_6 = value_5;
            *(s32 *)frame.text = (u16)value_5;
            for (j = 0; j < limit_6; j++) {
                if (((PersonContractIndex *)person_contract_index)[player->id].field_a >= 100) {
                    break;
                }
                if (random_below(player->player->natural_fitness * 5 + 12) == 0) {
                    ((PersonContractIndex *)person_contract_index)[player->id].field_a += 1;
                }
            }
            if (is_starting == 0) {
                club_2 = player->club;
                if (club_2 != 0) {
                    is_managed_by_human_2 = (Club *)is_managed_by_human(club_2, 0, 1, 0, 0);
                    if (is_managed_by_human_2 == 0 && value_5 >= 100 && has_first_contract_flag(player, is_managed_by_human_2) == 0) {
                        transfer_manager_2 = (TransferManager *)*(s32 *)&all_transfers;
                        if (transfer_manager_2 != 0) {
                            transfer_manager_2->player_search->club_budgets[player->club->id].field_8 = 100;
                        }
                    }
                }
                if (limit_6 >= random_below(50) + 30) {
                    transfer_manager = (TransferManager *)*(s32 *)&all_transfers;
                    if (transfer_manager != 0) {
                        player_search = transfer_manager->player_search;
                        if (player_search != 0) {
                            player_search->withdraw_person_interest(player, 0);
                        }
                    }
                }
            }
            value = frame.values[0];
            value_10 = *(s32 *)frame.text;
            *(s16 *)(self[1] + value + 40) = value_10;
            *(s16 *)(self[1] + value + 44) = value_10;
            frame.values[0] = *(s8 *)((u32)g_009e7adf + value_3);
            *(s16 *)(self[1] + value + 42) = (s32)((double)limit_6 * ((double)frame.values[0] * 0.01));
            text_2 = (char *)self[1];
            value_8 = *(s16 *)((s32)text_2 + value + 40);
            value_9 = (s32)text_2 + value;
            if (*(s16 *)(value_9 + 42) + 60 < value_8) {
                *(s16 *)(value_9 + 42) = value_8 - 60;
            }
            *(s16 *)(self[1] + value + 46) = *(s16 *)(self[1] + value + 42);
            if (is_starting != 0) {
                ((T *)(self[1] + value + 32))->copy_date((u32)frame.text, ((T *)&game_date)->fn_0054c8e0((u32)frame.values, random_below(limit_6) + 1));
            } else {
                ((T *)(self[1] + value + 32))->copy_date((u32)frame.values, (u32)&game_date);
            }
            ((Injury *)self)->update_player_fitness(player);
            ((Injury *)self)->send_injury_news(player, self[1] + value, competition_id);
            ((PlayerCondition *)*self)[player->id].injury_index = i;
            value_2 = recurring_level;
            if (recurring_level != 0) {
                value_2 = recurring_level;
                if (*(s32 *)((u32)injury_recurring_levels + value_3) != 0) {
                    value_2 = recurring_level;
                    if (recurring_level < 0 && random_below(recurring_level / 10) == 0) {
                        ((PlayerCondition *)*self)[player->id].injury_type = type;
                        if (random_below(recurring_level) == 0) {
                            ((PlayerCondition *)*self)[player->id].recurrence_level = 1;
                        }
                        value_2 = recurring_level;
                    } else if (value_2 > 0) {
                        ((PlayerCondition *)*self)[player->id].injury_type = type;
                        ((PlayerCondition *)*self)[player->id].recurrence_level = value_2;
                    }
                }
            }
            if (player->national_job_nation != 0) {
                competition_manager_2 = competition_manager;
                if (competition_manager_2 != 0) {
                    ((T *)competition_manager_2)->replace_injured_player((s32)player, *(s16 *)(self[1] + value + 40));
                }
            }
            ((PlayerCondition *)*self)[player->id].field_1c = 0;
            ((Injury *)self)->inflict_recurring_injury((s32)&((PlayerCondition *)*self)[player->id], self[1] + value);
            pointer = (s8 *)&((PlayerCondition *)*self)[player->id];
            if (pointer[18] == type && value_2 >= 0) {
                pointer[19]++;
                limit_5 = ((PlayerCondition *)*self)[player->id].recurrence_level;
                if (limit_5 > 1) {
                    limit_4 = -*(s16 *)((u32)g_009e7adb + value_3) + 200;
                    if (limit_4 <= 5) {
                        limit_4 = 5;
                    }
                    if (recurring_level > 0) {
                        limit_4 = limit_4 / recurring_level;
                    }
                    frame.values[0] = random_below(limit_5);
                    if (frame.values[0] > random_below(limit_4)) {
                        player_regen_3 = player_regen;
                        if (player_regen_3 != 0) {
                            ((T *)player_regen_3)->schedule_international_retirement((s32)player, *(s16 *)(self[1] + value + 42));
                        }
                    }
                }
            }
            if (year_of_birth > 36 && ((limit_3 = *(s16 *)(self[1] + value + 42)) > -player->player->injury_proneness - *(s8 *)&player->year_of_birth + 120) && random_below(limit_3) > -*(s8 *)&player->year_of_birth + 90) {
                if ((player_regen_2 = player_regen) != 0) {
                    ((T *)player_regen_2)->schedule_international_retirement((s32)player, *(s16 *)(self[1] + value + 42));
                }
            } else if (year_of_birth > 33 && ((limit_2 = *(s16 *)(self[1] + value + 42)) > -player->player->injury_proneness - *(s8 *)&player->year_of_birth + 150) && random_below(limit_2) > -*(s8 *)&player->year_of_birth + 90) {
                if ((player_regen_2 = player_regen) != 0) {
                    ((T *)player_regen_2)->schedule_international_retirement((s32)player, *(s16 *)(self[1] + value + 42));
                }
            } else if (year_of_birth > 31 && ((limit = *(s16 *)(self[1] + value + 42)) > -*(s8 *)&player->year_of_birth + 300) && random_below(limit) > -*(s8 *)&player->year_of_birth + 200) {
                if ((player_regen_2 = player_regen) != 0) {
                    ((T *)player_regen_2)->schedule_international_retirement((s32)player, *(s16 *)(self[1] + value + 42));
                }
            } else if (*(s16 *)(self[1] + value + 42) > 500 && random_below(player->player->natural_fitness + 5) == 0) {
                if ((player_regen_2 = player_regen) != 0) {
                    ((T *)player_regen_2)->schedule_international_retirement((s32)player, *(s16 *)(self[1] + value + 42));
                }
            }
            if (notify != 0 && (type == 1 || type == 0 || type == 2)) {
                club = player->club;
                if (club != 0) {
                    ((T *)self)->add_injury_outbreak((u32)&game_date, type, club->id, 0);
                }
            }
            return i;
        }
        print_to_text(text_buffer, g_009e7fbc, type);
        REPORT_ERROR(injury_source, 2206);
        return -1;
    }
    return -1;
}

// fn_0062dca0 exact
struct T {
    s32 fn_007875e0(s32);
};

s8 Injury::send_injury_news(Person *player, s32 injury, s32 extra)
{
    Club *club[30];
    Club *club_2;
    Person *contract;
    Club *club_3;
    Person *contract_2;
    Club *club_4;
    Club *club_5;
    Person *contract_3;
    s8 result;
    Player *player_2;
    Club *club_6;
    Club *id;
    PersonName *common_name;
    Club *id_2;
    PersonName *second_name;
    Club *id_3;
    PersonName *first_name;
    TransferManager *transfer_manager;
    transfer_manager = all_transfers;
    if (transfer_manager != 0) {
        result = transfer_manager->collect_clubs_for_person(player, 90, (u32)club, 30);
    } else {
        result = 0;
    }
    Nation *national_job_nation = player->national_job_nation;
    if (national_job_nation != 0 && result < 30) {
        club[result++] = (Club *)national_job_nation;
    }
    Message news(2000, 0);
    ((NewsObject *)&news)->set_value(0, player->id);
    first_name = player->first_name;
    if (first_name != 0) {
        id_3 = (Club *)first_name->id;
    } else {
        id_3 = 0;
    }
    ((NewsObject *)&news)->set_value(1, (s32)id_3);
    second_name = player->second_name;
    if (second_name != 0) {
        id_2 = (Club *)second_name->id;
    } else {
        id_2 = 0;
    }
    ((NewsObject *)&news)->set_value(2, (s32)id_2);
    common_name = player->common_name;
    if (common_name != 0) {
        id = (Club *)common_name->id;
    } else {
        id = 0;
    }
    ((NewsObject *)&news)->set_value(3, (s32)id);
    ((NewsObject *)&news)->set_value(4, *(s8 *)injury);
    ((NewsObject *)&news)->set_value(5, *(s16 *)(injury + 32));
    ((NewsObject *)&news)->set_value(6, *(u16 *)(injury + 34));
    ((NewsObject *)&news)->set_value(7, *(s16 *)(injury + 40));
    ((NewsObject *)&news)->set_value(8, player->date_of_birth.day);
    ((NewsObject *)&news)->set_value(9, (u16)player->date_of_birth.year);
    if (*(s8 *)(injury + 26) != -1) {
        ((NewsObject *)&news)->set_value(10, *(s32 *)(injury + 18));
        ((NewsObject *)&news)->set_value(11, *(s32 *)(injury + 22));
        ((NewsObject *)&news)->set_value(12, *(s32 *)(injury + 9));
    } else {
        ((NewsObject *)&news)->set_value(10, -1);
        ((NewsObject *)&news)->set_value(11, -1);
        ((NewsObject *)&news)->set_value(12, -1);
    }
    ((NewsObject *)&news)->set_value(13, extra);
    club_6 = player->club;
    if (club_6 != 0) {
        ((NewsObject *)&news)->set_value(14, club_6->id);
    } else {
        ((NewsObject *)&news)->set_value(14, -1);
    }
    ((NewsObject *)&news)->set_value(15, 0x420e9);
    s8 field_count = 16;
    s8 result_2 = write_match_record((ScoutReport *)(injury + 1), (NewsObject *)&news, (u32)&field_count);
    if (*(s16 *)(injury + 40) > 100) {
        player_2 = player->player;
        if (player_2 != 0 && player_2->world_reputation > 0x1f40) {
            result_2 = news_manager->send_to_all((char *)&news);
        } else {
            result_2 = 0;
            result_2 = 0;
            field_count = 0;
            if (result > 0) {
                do {
                    news_manager->send_to_club((char *)&news, club[result_2]);
                    result_2 = field_count += 1;
                } while (result_2 < result);
            }
        }
    } else {
        if (player != 0) {
            club_4 = player->club;
            result_2 = (s32)club_4;
            if (club_4 != 0) {
                s32 value_2 = ((T *)news_manager)->fn_007875e0((s32)club_4);
                result_2 = value_2;
                if (value_2 != 0) {
                    news_manager->send_to_club((char *)&news, player->club);
                    contract_2 = (Person *)contract_manager_2->find_contract(player);
                    result_2 = (s32)contract_2;
                    found_contract = (PersonContract *)contract_2;
                    if (contract_2 != 0) {
                        club_3 = &clubs[(s32)contract_2->first_name];
                        result_2 = (s32)club_3;
                        if (club_3 != 0) {
                            contract = (Person *)contract_manager_2->find_contract(player);
                            found_contract = (PersonContract *)contract;
                            if (contract != 0) {
                                club_2 = &clubs[(s32)contract->first_name];
                            } else {
                                club_2 = 0;
                            }
                            result_2 = (s32)club_2;
                            if (club_2 != player->club) {
                                contract_3 = (Person *)contract_manager_2->find_contract(player);
                                found_contract = (PersonContract *)contract_3;
                                if (contract_3 != 0) {
                                    club_5 = &clubs[(s32)contract_3->first_name];
                                } else {
                                    club_5 = 0;
                                }
                                result_2 = (s32)news_manager->send_to_club((char *)&news, club_5);
                            }
                        }
                    }
                    s32 national_job_nation_2 = (s32)player->national_job_nation;
                    if (national_job_nation_2 != 0) {
                        result_2 = (s32)news_manager->send_to_club((char *)&news, (Club *)national_job_nation_2);
                    }
                }
            }
        }
    }
    return result_2;
}

// fn_0062e010 plays alone
#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054cc30(s32, s32);
    void send_recovery_news(s32, s32, s32, s32, s32);  // fn_00630ee0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void Injury::process_injury_returns()
{
    char text[16];
    u32 o_frame_28_plain[2];
    char unused[16];
    s16 count;
    s32 return_count;
    s32 count_2;
    s32 value;
    char *return_records;
    u16 value_2;
    u16 year;
    Person *person;
    u32 return_records_2;
    u32 return_records_3;
    s32 value_3;
    s32 value_4;
    s32 o_frame_28_plain_2;
    u16 year_2;
    u16 value_5;
    s32 value_6;
    s32 value_7;
    u16 value_8;
    s32 value_9;
    s32 value_10;
    s32 *pointer;
    s32 value_11;
    s32 value_12;
    u32 return_records_4;
    u32 return_records_5;
    s32 value_13;
    Person *person_2;
    Club *club;
    u16 year_3;
    u16 value_14;
    s32 value_15;
    s32 value_16;
    s32 o_frame_28_plain_3;
    s32 left;
    Person *player;
    Person **person_3;
    s32 value_17;
    s32 person_count_2;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    char *text_2;
    s32 value_22;
    s16 *pointer_2;
    Club *game_date_2;
    o_frame_28_plain_3 = 0;
    person_count_2 = person_count;
    *(s32 *)&o_frame_28_plain = 0;
    do {
        value_17 = *(s32 *)(*(s32 *)&persons + person_count_2 * 110 - o_frame_28_plain_3 * 110 - 53);
        if (value_17 != 0) {
            person_3 = (Person **)(value_17 + 215);
            for (left = 50; left != 0; left--) {
                player = *person_3;
                if (player != 0) {
                    value_20 = player->id;
                    if (value_20 < person_count_2) {
                        value_19 = this->player_conditions[value_20].injury_index;
                        if (value_19 != -1) {
                            game_date_2 = (Club *)*(s32 *)&game_date;
                            value_18 = value_19 * 48 + (s32)this->injury_records;
                            *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = (s32)game_date_second_word;
                            *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)game_date_2;
                            Date result = ((T *)(value_18 + 32))->add_days_to_date(*(s16 *)(value_18 + 42));
                            pointer_2 = (s16 *)&result;
                            if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) == pointer_2[1] && (s16)(s32)game_date_2 == *pointer_2 && *(s16 *)(value_18 + 42) > 5) {
                                value_22 = player->id * 31;
                                text_2 = (char *)this->player_conditions;
                                value_21 = value_22 + (s32)text_2 + 28;
                                if (*(s8 *)(value_22 + (s32)text_2 + 28) == 0) {
                                    *(s8 *)value_21 = 1;
                                    ((T *)this)->send_recovery_news((s32)player, 0, *(s8 *)value_18, 0, (s16)(*(s16 *)(value_18 + 40) - *(s16 *)(value_18 + 42)));
                                }
                            }
                            update_player_fitness(player);
                            person_count_2 = person_count;
                        }
                    }
                }
                person_3++;
            }
            o_frame_28_plain_3 = *(s32 *)&o_frame_28_plain;
        }
        o_frame_28_plain_3++;
        *(s32 *)&o_frame_28_plain = o_frame_28_plain_3;
    } while (o_frame_28_plain_3 < 16);
    if (this->return_records != 0) {
        Date date;
        Date date_2;
        ((ClubRecords2 *)&date)->copy_date(&game_date);
        ((ClubRecords2 *)&date_2)->copy_date(&game_date);
        return_records_4 = here::fn_00946464((u32)&date, (s32)this->return_records, this->return_count, 22, (u32)compare_release_dates);
        if (return_records_4 != 0) {
            if (return_records_4 > (u32)this->return_records) {
                while (1) {
                    value_16 = *(s32 *)(return_records_4 - 18);
                    year_3 = date.year;
                    return_records_5 = return_records_4 - 22;
                    *(s32 *)(u8 (*)[8])(s32)&text[8] = *(s32 *)(return_records_4 - 22);
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_16;
                    if (date_later((u32)(u8 *)(u8 (*)[8])(s32)&text[8], (u32)&date) != 0 || ((T *)&date)->fn_00456740(*(s32 *)return_records_5, *(s32 *)(return_records_5 + 4)) != 0) {
                        break;
                    }
                    return_records_4 = return_records_5;
                    if (return_records_5 <= (u32)this->return_records) {
                        break;
                    }
                }
            }
            year_3 = date.year;
            if (return_records_4 <= (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                value_13 = return_records_4 + 8;
                while (1) {
                    club = (Club *)*(s32 *)return_records_4;
                    value_15 = *(s32 *)(return_records_4 + 4);
                    *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)club;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_15;
                    value_14 = *(u16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2);
                    if (value_14 <= year_3 && (value_14 < year_3 || (s16)(s32)club <= date.day) && ((T *)&date)->fn_00456740(*(s32 *)return_records_4, *(s32 *)(return_records_4 + 4)) == 0) {
                        person_2 = (Person *)(*(s32 *)&persons + *(s32 *)(value_13 + 8) * 110);
                        Date &date_3 = *(new (text) Date(((T *)value_13)->fn_0054cc30(*(s32 *)return_records_4, *(s32 *)(return_records_4 + 4))));
                        ((T *)this)->send_recovery_news((s32)person_2, 0, *(s8 *)(value_13 + 13), *(s8 *)(value_13 + 12), (s16)(*(s32 *)((u8 *)&date_3 + 2) * 365 + *(s32 *)&date_3));
                        return_records_4 += 22;
                        value_13 += 22;
                        if (return_records_4 > (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                            break;
                        }
                        year_3 = date.year;
                    } else {
                        break;
                    }
                }
            }
        }
        return_records_2 = here::fn_00946464((u32)&date, (s32)this->return_records, this->return_count, 22, (u32)compare_friendly_date_inter_amer_cup);
        if (return_records_2 != 0) {
            year_2 = date_2.year;
            value_4 = *(s32 *)&date_2;
            if (return_records_2 > (u32)this->return_records) {
                value_11 = return_records_2 + 8;
                while (1) {
                    value_12 = *(s32 *)(value_11 - 18);
                    pointer = (s32 *)(value_11 - 22);
                    *(s32 *)(u8 (*)[8])(s32)&text[8] = *(s32 *)(value_11 - 22);
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_12;
                    return_records_3 = return_records_2 - 22;
                    if (date_later((u32)(u8 *)(u8 (*)[8])(s32)&text[8], (u32)&date_2) == 0) {
                        value_10 = pointer[1];
                        *(s32 *)&o_frame_28_plain = *pointer;
                        if (date_earlier((u32)&o_frame_28_plain, (u32)&date_2) == 0) {
                            return_records_2 = return_records_3;
                            if (return_records_3 > (u32)this->return_records) {
                                return_records_2 = return_records_3;
                                value_11 = (s32)pointer;
                            } else {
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
            if (return_records_2 <= (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                value_3 = return_records_2 + 8;
                while (1) {
                    value_7 = ((ClubScreens2 *)value_3)->field_0;
                    value_9 = ((ClubScreens2 *)value_3)->field_4;
                    *(s32 *)(u8 (*)[8])(s32)&text[8] = value_7;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_9;
                    value_8 = *(u16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2);
                    if (value_8 <= year_2 && (value_8 < year_2 || (s16)value_7 <= (s16)value_4)) {
                        o_frame_28_plain_2 = ((ClubScreens2 *)value_3)->field_0;
                        value_6 = ((ClubScreens2 *)value_3)->field_4;
                        *(s32 *)&o_frame_28_plain = o_frame_28_plain_2;
                        value_5 = *(u16 *)((u8 *)&o_frame_28_plain + 2);
                        if (value_5 >= year_2 && (value_5 > year_2 || (s16)o_frame_28_plain_2 >= (s16)value_4)) {
                            ((T *)this)->send_recovery_news(*(s32 *)&persons + ((ClubScreens2 *)value_3)->field_8 * 110, 1, ((ClubScreens2 *)value_3)->field_d, ((ClubScreens2 *)value_3)->field_c, 0);
                            return_records_2 += 22;
                            value_3 += 22;
                            if (return_records_2 > (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                                break;
                            }
                            year_2 = date_2.year;
                            value_4 = *(s32 *)&date_2;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            return_count = this->return_count;
            count = 0;
            count_2 = 0;
            count = 0;
            if (return_count > 0) {
                person = game_date_second_word;
                Date game_date_3 = *&game_date;
                return_records = this->return_records;
                year = game_date_3.year;
                value = (s32)(return_records + 10);
                do {
                    value_2 = *(u16 *)value;
                    if (year <= value_2) {
                        if (year >= value_2) {
                            year = *(u16 *)&game_date_3.year;
                            if (game_date_3.day <= *(s16 *)(value - 2)) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                    count++;
                    count_2++;
                    value += 22;
                } while (count_2 < return_count);
                if (count != 0 && count != return_count) {
                    memcpy((s32 *)this->return_records, (s32 *)((s32)this->return_records + count * 22), return_count * 22 - count * 22);
                }
            }
            this->return_count -= count;
        }
    }
}

// fn_0062e500 plays alone
#include "game.h"
struct T {
    s8 fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};

s8 Injury::inflict_recurring_injury(s32 record, s32 type)
{
    char *result;
    char *text;
    s32 person_count_2;
    s32 result_2;
    s32 result_3;
    s8 result_4;
    Person *person;
    Person *person_2;
    s8 type_2;
    u32 injury_index;
    s8 recurring_type_2;
    s32 person_id;
    Club *club;
    s32 count;
    s8 value_4;
    s8 value_5;
    Player *player;
    s8 value_6;
    s8 value_7;
    count = 0;
    result_4 = *(s8 *)(record + 18);
    value_5 = 0;
    if (result_4 == -1) {
        result_3 = *(s8 *)type;
        if (*(s32 *)((u32)injury_recurring_levels + result_3 * 13) != 0) {
            result_2 = random_below(20);
            if (result_2 == 0) {
                value_7 = *(s8 *)type;
                *(s8 *)(record + 19) = result_2;
                *(s8 *)(record + 18) = value_7;
                person_count_2 = person_count;
                text = (char *)this->player_conditions;
                if (person_count_2 > 0) {
                    result = 0;
                    person_2 = 0;
                    do {
                        if (text[18] != -1) {
                            person = (Person *)(*(s32 *)&persons + count * 110);
                            value_6 = random_below(101) + text[19] * 251;
                            player = person->player;
                            if (player == 0) {
                                value_4 = 100;
                            } else {
                                value_4 = value_6 - player->injury_proneness;
                            }
                            if (value_4 > value_5) {
                                result = text;
                            } else {
                                person = person_2;
                                value_4 = value_5;
                            }
                            person_2 = person;
                            value_5 = value_4;
                            if (value_4 >= 95) {
                                break;
                            }
                        }
                        count++;
                        text += 31;
                    } while (count < person_count);
                    person = person_2;
                    if (result != 0) {
                        if (person->player != 0) {
                            club = person->club;
                            if (club != 0 && club->reputation > 0x109a && is_managed_by_human(club, 0, 1, 0, 0) == 0 && random_below(3) == 0 && person != 0) {
                                person_id = person->id;
                                if (person_id < person_count && person->player != 0) {
                                    recurring_type_2 = this->player_conditions[person_id].recurring_type;
                                } else {
                                    recurring_type_2 = -1;
                                }
                                injury_index = recurring_type_2 - 11;
                                switch ((s32)injury_index) {
                                case 0:
                                case 6:
                                case 12:
                                case 19:
                                case 24:
                                case 30:
                                    type_2 = 78;
                                    break;
                                case 1:
                                case 2:
                                case 7:
                                case 9:
                                case 14:
                                case 15:
                                case 16:
                                case 17:
                                case 20:
                                case 25:
                                case 26:
                                case 33:
                                case 34:
                                case 48:
                                    type_2 = 79;
                                    break;
                                default:
                                    type_2 = 77;
                                    break;
                                }
                                return ((T *)this)->fn_0062d250(type_2, 0, (s32)person, 0, 1, -1, 0, 0);
                            }
                        }
                        result[18] = -1;
                        result[19] = 0;
                    }
                    return (s32)result;
                }
                return person_count_2;
            }
            return result_2;
        }
        return result_3;
    }
    return result_4;
}

// fn_0062e700 exact
void Injury::clear_player_injury(Person *player, s32 send_news)
{
    char unused[256];
    char unused_2[256];
    char *record;
    Club *club;
    if (player == 0) {
        REPORT_ERROR(injury_source, 3207);
        return;
    }
    s32 person_id = player->id;
    if (person_id < person_count) {
        s32 injury_index_2 = this->player_conditions[person_id].injury_index;
        if (injury_index_2 != -1) {
            record = (char *)(injury_index_2 * 48 + (s32)this->injury_records);
            if (*record != 81) {
                ((FileLlist *)this->history_list)->append_file_record((s32)&this->player_conditions[person_id].field_14, (s32)&this->player_conditions[person_id].field_18, record);
            }
            if (send_news != 0) {
                club = player->club;
                if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    send_recovery_news(player, 1, *record, 0, 0);
                }
            }
            *record = -1;
            this->player_conditions[player->id].injury_index = -1;
        }
    }
}

// fn_0062e820 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void Injury::add_injury_outbreak(Date *date, s8 type, Club *club_index, Competition *competition)
{
    char text[8];
    char file_type[256];
    char file_name[256];
    char *outbreaks;
    s32 outbreak_competition;
    char *allocate_2;
    char *outbreaks_2;
    if (type != 4) {
        if (type == 3) {
            if (random_below(15) != 0) {
                return;
            }
        } else {
            if (random_below(4) == 0) {
                return;
            }
        }
        if (is_human_club(&clubs[(s32)club_index]) == 0) {
            s32 outbreak_capacity = this->outbreak_capacity;
            if (this->outbreak_count >= outbreak_capacity) {
                outbreaks_2 = this->outbreaks;
                s32 outbreak_capacity_2 = outbreak_capacity + 30;
                this->outbreak_capacity = outbreak_capacity_2;
                if (outbreaks_2 != 0) {
                    allocate_2 = (char *)fn_00945667((s32)outbreaks_2, outbreak_capacity_2 * 17);
                } else {
                    allocate_2 = (char *)allocate(outbreak_capacity_2 * 17);
                }
                this->outbreaks = allocate_2;
                if (allocate_2 == 0) {
                    split_path(injury_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3329);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    return;
                }
            }
            ((T *)(this->outbreak_count * 17 + (s32)this->outbreaks))->copy_date((u32)text, (s32)date);
            *(s8 *)(this->outbreak_count * 17 + (s32)this->outbreaks + 8) = type;
            *(s32 *)(this->outbreak_count * 17 + (s32)this->outbreaks + 9) = (s32)club_index;
            if (competition != 0) {
                outbreak_competition = competition->id;
            } else {
                outbreak_competition = -1;
            }
            *(s32 *)(this->outbreak_count * 17 + (s32)this->outbreaks + 13) = outbreak_competition;
            outbreaks = this->outbreaks;
            s32 new_outbreak_count = this->outbreak_count += 1;
            here::fn_00945333((s32)outbreaks, new_outbreak_count, 17, (u32)compare_release_dates);
        }
    }
}

// fn_0062e9e0 plays alone
#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    s8 fn_0090cfc0(s32);
}
void before() {}

u32 Injury::apply_injury_outbreaks()
{
    struct Frame {
        u8 unused[4];
        s32 game_date_2;
        s32 value;
        u8 unused_2[28];
    } frame;
    s32 *self = (s32 *)this;
    char frame__8[8];
    s32 result;
    s32 expired_count;
    s32 value_2;
    s32 record_total;
    s32 index;
    s32 is_human_club_2;
    s32 record_entry;
    Person *squad;
    Club *club;
    s8 type;
    s32 squad_id;
    s8 left;
    s32 value_6;
    Club *game_date_3;
    Person *person;
    expired_count = 0;
    Date date = ((T *)&game_date)->fn_0054c8e0(5);
    expired_count = 0;
    if (self[9] > 0) {
        person = game_date_second_word;
        value_2 = 0;
        index = 0;
        for (; index < self[9]; index++) {
            value_6 = index * 17 + self[7];
            frame.game_date_2 = *(s32 *)&game_date;
            frame.value = (s32)person;
            if (date_earlier((u32)&frame.game_date_2, value_6) != 0) {
                break;
            }
            if (date_later((u32)&date, value_6) != 0) {
                expired_count++;
                value_2 = expired_count;
            } else {
                if (*(s8 *)(value_6 + 8) == 3) {
                    game_date_3 = (Club *)*(s32 *)&game_date;
                    *(s32 *)((u8 *)&frame__8 + 4) = (s32)person;
                    *(s32 *)&frame__8 = (s32)game_date_3;
                    if (*(s16 *)((u8 *)&frame__8 + 2) == *(s16 *)(value_6 + 2) && (s16)(s32)game_date_3 == *(s16 *)value_6) {
                        left = here::fn_0090cfc0(4) + 1;
                    } else {
                        continue;
                    }
                } else {
                    left = here::fn_0090cfc0(3);
                }
                club = &clubs[*(s32 *)(index * 17 + self[7] + 9)];
                is_human_club_2 = is_human_club(club);
                if (is_human_club_2 == 0) {
                    do {
                        if (left <= 0) {
                            break;
                        }
                        squad = club->squad[here::fn_0090cfc0(50)];
                        if (squad != 0) {
                            squad_id = squad->id;
                            if (squad_id < person_count) {
                                record_entry = self[7] + index * 17;
                                type = *(s8 *)(record_entry + 8);
                                if (*(s8 *)(squad_id * 31 + *self + 29) != type) {
                                    ((T *)self)->fn_0062d250(type, 0, (s32)squad, 0, 0, *(s32 *)(record_entry + 13), 0, 0);
                                    left--;
                                }
                            }
                        }
                        is_human_club_2++;
                    } while (is_human_club_2 < 20);
                }
                person = game_date_second_word;
                expired_count = value_2;
            }
        }
        record_total = self[9];
        if (expired_count != 0) {
            if (expired_count != record_total) {
                memcpy((s32 *)self[7], (s32 *)(expired_count * 17 + self[7]), record_total * 17 - expired_count * 17);
            }
        }
    }
    result = self[9] -= expired_count;
    return result;
}

// fn_0062ec00 exact
u8 Injury::get_injury_category(u32 selector)
{
    Injury *unused_this = this;
    u32 index = (u32)(s32)(s8)selector;
    u8 category_value = injury_categories[index].category;
    return category_value;
}

// fn_0062ec20 exact
char *Injury::get_injury_history(Person *player)
{
    char file_type[256];
    char file_name[256];
    FileLlist2 *history_list;
    if (player == 0) {
        split_path(injury_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3464);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    history_list = (FileLlist2 *)this->history_list;
    if (history_list == 0) {
        return 0;
    }
    return history_list->read_file_records(this->player_conditions[player->id].field_14, this->player_conditions[player->id].field_18);
}

// fn_0062ece0 exact
inline s32 tmax(s32 a, s32 b) { return a > b ? a : b; }

s8 Injury::get_recurring_level(Person *player)
{
    if (player != 0 && player->id < person_count && player->player != 0 && this->player_conditions[player->id].recurring_type > -1) {
        return this->player_conditions[player->id].recurring_level > 1 ? this->player_conditions[player->id].recurring_level : 1;
    }
    return 0;
}

// fn_0062ed30 exact
s8 Injury::get_recurring_type(Person *player)
{
    if (player != 0) {
        s32 person_id = player->id;
        if (person_id < person_count && player->player != 0) {
            return this->player_conditions[person_id].recurring_type;
        }
    }
    return -1;
}

// fn_0062ed70 exact
PlayerInjury *Injury::get_current_injury(Person *player)
{
    char file_type[256];
    char file_name[256];
    if (player == 0) {
        split_path(injury_source, (char *)player, (char *)player, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3642);
        show_message(error_title, message_text, (s32)player);
        left_button_down = (s32)player;
    } else {
        if (player->id < person_count) {
            update_player_fitness(player);
            s32 injury_index_2 = this->player_conditions[player->id].injury_index;
            if (injury_index_2 != -1) {
                return (PlayerInjury *)(injury_index_2 * 48 + (s32)this->injury_records);
            }
        }
    }
    return 0;
}

// fn_0062ee30 exact
void Injury::describe_current_injury(Person *player, char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (player == 0) {
        REPORT_ERROR(injury_source, 3683);
        return;
    }
    if (player->id < person_count) {
        update_player_fitness(player);
        s32 injury_index_2 = this->player_conditions[player->id].injury_index;
        if (injury_index_2 == -1) {
            format_text(out, g_009e7fd4, empty_text);
            return;
        }
        describe_injury_type(*(s8 *)(injury_index_2 * 48 + (s32)this->injury_records), out, size, form);
    }
}

// fn_0062ef30 exact
char *Injury::describe_injury_type(s8 type, char *out, s32 size, s8 form)
{
    char *result;
    char *result_2;
    char *result_3;
    if (size < 30) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(injury_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 3725);
            }
        }
        result_3 = (char *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_3;
    }
    if (form != 0) {
        s32 current_language_3 = get_current_language();
        if (current_language_3 != 3) {
            if (form != 1) {
                return (char *)current_language_3;
            }
            switch (type) {
            case 0:
                return format_text(out, g_009e88fc);
            case 1:
                return format_text(out, g_009e88f8);
            case 2:
                return format_text(out, g_009e88f0);
            case 3:
                return format_text(out, g_009e88e0);
            case 4:
                return format_text(out, g_009e88c4);
            case 5:
                return format_text(out, g_009e88b4);
            case 6:
                return format_text(out, g_009e88a0);
            case 7:
                return format_text(out, g_009e8890);
            case 8:
                return format_text(out, g_009e8880);
            case 9:
                return format_text(out, g_009e8870);
            case 10:
                return format_text(out, g_009e8860);
            case 11:
                return format_text(out, g_009e8844);
            case 12:
                return format_text(out, g_009e8828);
            case 13:
                return format_text(out, g_009e8810);
            case 14:
                return format_text(out, g_009e8800);
            case 15:
                return format_text(out, g_009e87f0);
            case 16:
                return format_text(out, g_009e87e0);
            case 17:
                return format_text(out, g_009e87d0);
            case 18:
                return format_text(out, g_009e87bc);
            case 19:
                return format_text(out, g_009e87ac);
            case 20:
                return format_text(out, g_009e879c);
            case 21:
                return format_text(out, g_009e878c);
            case 22:
                return format_text(out, g_009e877c);
            case 23:
                return format_text(out, g_009e8764);
            case 24:
                return format_text(out, g_009e8750);
            case 25:
                return format_text(out, g_009e8738);
            case 26:
                return format_text(out, g_009e8724);
            case 27:
                return format_text(out, g_009e8708);
            case 28:
                return format_text(out, g_009e86f4);
            case 29:
                return format_text(out, g_009e86e4);
            case 30:
                return format_text(out, g_009e86d4);
            case 31:
                return format_text(out, g_009e86c0);
            case 32:
                return format_text(out, g_009e86b4);
            case 33:
                return format_text(out, g_009e87ac);
            case 34:
                return format_text(out, g_009e878c);
            case 35:
                return format_text(out, g_009e86a4);
            case 36:
                return format_text(out, g_009e8690);
            case 37:
                return format_text(out, g_009e8680);
            case 38:
                return format_text(out, g_009e8670);
            case 39:
                return format_text(out, g_009e8660);
            case 40:
                return format_text(out, g_009e8650);
            case 41:
                return format_text(out, g_009e8640);
            case 42:
                return format_text(out, g_009e8630);
            case 43:
                return format_text(out, g_009e8624);
            case 44:
                return format_text(out, g_009e8614);
            case 45:
                return format_text(out, g_009e8604);
            case 46:
                return format_text(out, g_009e85f0);
            case 47:
                return format_text(out, g_009e85e4);
            case 48:
                return format_text(out, g_009e85d4);
            case 49:
                return format_text(out, g_009e85c4);
            case 50:
                return format_text(out, g_009e85b0);
            case 51:
                return format_text(out, g_009e859c);
            case 52:
                return format_text(out, g_009e858c);
            case 53:
                return format_text(out, g_009e8578);
            case 54:
                return format_text(out, g_009e8568);
            case 55:
                return format_text(out, g_009e8558);
            case 56:
                return format_text(out, g_009e8548);
            case 57:
                return format_text(out, g_009e8538);
            case 58:
                return format_text(out, g_009e8524);
            case 59:
                return format_text(out, g_009e850c);
            case 60:
                return format_text(out, g_009e84f8);
            case 61:
                return format_text(out, g_009e84e8);
            case 62:
                return format_text(out, g_009e84d8);
            case 63:
                return format_text(out, g_009e84c4);
            case 64:
                return format_text(out, g_009e84b4);
            case 65:
                return format_text(out, g_009e84a4);
            case 66:
                return format_text(out, g_009e8494);
            case 67:
                return format_text(out, g_009e8484);
            case 68:
                return format_text(out, g_009e8478);
            case 69:
                return format_text(out, g_009e8468);
            case 70:
                return format_text(out, g_009e8458);
            case 71:
                return format_text(out, g_009e8444);
            case 72:
                return format_text(out, g_009e842c);
            case 73:
                return format_text(out, g_009e8418);
            case 74:
                return format_text(out, g_009e8408);
            case 75:
                return format_text(out, g_009e83f4);
            case 76:
                return format_text(out, g_009e83e8);
            case 77:
                return format_text(out, g_009e83d8);
            case 78:
                return format_text(out, g_009e83c8);
            case 79:
                return format_text(out, g_009e83c0);
            case 80:
                return format_text(out, g_009e83b0);
            case 81:
                return format_text(out, g_009e83a8);
            default:
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(injury_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3913);
                    }
                }
                result_2 = (char *)show_message(error_title, message_text, 0);
                left_button_down = 0;
                return result_2;
            }
        }
    }
    switch (type) {
    case 0:
        return format_text(out, g_009e83a0);
    case 1:
        return format_text(out, g_009e88f8);
    case 2:
        return format_text(out, g_009e88f0);
    case 3:
        return format_text(out, g_009e88e0);
    case 4:
        return format_text(out, g_009e8388);
    case 5:
        return format_text(out, g_009e8378);
    case 6:
        return format_text(out, g_009e8368);
    case 7:
        return format_text(out, g_009e8358);
    case 8:
        return format_text(out, g_009e834c);
    case 9:
        return format_text(out, g_009e833c);
    case 10:
        return format_text(out, g_009e8330);
    case 11:
        return format_text(out, g_009e8844);
    case 12:
        return format_text(out, g_009e8318);
    case 13:
        return format_text(out, g_009e8810);
    case 14:
        return format_text(out, g_009e8308);
    case 15:
        return format_text(out, g_009e82fc);
    case 16:
        return format_text(out, g_009e82ec);
    case 17:
        return format_text(out, g_009e82e0);
    case 18:
        return format_text(out, g_009e82cc);
    case 19:
        return format_text(out, g_009e82c0);
    case 20:
        return format_text(out, g_009e879c);
    case 21:
        return format_text(out, g_009e82b4);
    case 22:
        return format_text(out, g_009e82a4);
    case 23:
        return format_text(out, g_009e8764);
    case 24:
        return format_text(out, g_009e8290);
    case 25:
        return format_text(out, g_009e8738);
    case 26:
        return format_text(out, g_009e8724);
    case 27:
        return format_text(out, g_009e8708);
    case 28:
        return format_text(out, g_009e827c);
    case 29:
        return format_text(out, g_009e826c);
    case 30:
        return format_text(out, g_009e825c);
    case 31:
        return format_text(out, g_009e824c);
    case 32:
        return format_text(out, g_009e8240);
    case 33:
        return format_text(out, g_009e82c0);
    case 34:
        return format_text(out, g_009e82b4);
    case 35:
        return format_text(out, g_009e8230);
    case 36:
        return format_text(out, g_009e821c);
    case 37:
        return format_text(out, g_009e8210);
    case 38:
        return format_text(out, g_009e8200);
    case 39:
        return format_text(out, g_009e81f4);
    case 40:
        return format_text(out, g_009e81e4);
    case 41:
        return format_text(out, g_009e81d8);
    case 42:
        return format_text(out, g_009e8630);
    case 43:
        return format_text(out, g_009e8624);
    case 44:
        return format_text(out, g_009e81c8);
    case 45:
        return format_text(out, g_009e81b8);
    case 46:
        return format_text(out, g_009e81a8);
    case 47:
        return format_text(out, g_009e819c);
    case 48:
        return format_text(out, g_009e818c);
    case 49:
        return format_text(out, g_009e8180);
    case 50:
        return format_text(out, g_009e8170);
    case 51:
        return format_text(out, g_009e8160);
    case 52:
        return format_text(out, g_009e8150);
    case 53:
        return format_text(out, g_009e8140);
    case 54:
        return format_text(out, g_009e8134);
    case 55:
        return format_text(out, g_009e8124);
    case 56:
        return format_text(out, g_009e8114);
    case 57:
        return format_text(out, g_009e8108);
    case 58:
        return format_text(out, g_009e80f4);
    case 59:
        return format_text(out, g_009e80e0);
    case 60:
        return format_text(out, g_009e80d0);
    case 61:
        return format_text(out, g_009e80c0);
    case 62:
        return format_text(out, g_009e80b0);
    case 63:
        return format_text(out, g_009e809c);
    case 64:
        return format_text(out, g_009e808c);
    case 65:
        return format_text(out, g_009e807c);
    case 66:
        return format_text(out, g_009e8070);
    case 67:
        return format_text(out, g_009e8064);
    case 68:
        return format_text(out, g_009e8478);
    case 69:
        return format_text(out, g_009e8058);
    case 70:
        return format_text(out, g_009e8048);
    case 71:
        return format_text(out, g_009e8038);
    case 72:
        return format_text(out, g_009e8024);
    case 73:
        return format_text(out, g_009e8010);
    case 74:
        return format_text(out, g_009e8004);
    case 75:
        return format_text(out, g_009e7ff4);
    case 76:
        return format_text(out, g_009e83e8);
    case 77:
        return format_text(out, g_009e83d8);
    case 78:
        return format_text(out, g_009e83c8);
    case 79:
        return format_text(out, g_009e83c0);
    case 80:
        return format_text(out, g_009e83b0);
    case 81:
        return format_text(out, g_009e83a8);
    default:
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(injury_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 3820);
            }
        }
        result = (char *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
}

// fn_006306e0 plays
u32 Injury::get_injury_gender(s8 type)
{
    u32 current_language_3;
    if (get_current_language() == 9) {
        current_language_3 = type;
        switch ((s32)current_language_3) {
        case 42:
            return 3;
        case 43:
            return 3;
        case 38:
            return 2;
        case 0:
            return 1;
        case 1:
            return 1;
        case 2:
            return 1;
        case 3:
            return 1;
        case 5:
            return 1;
        case 6:
            return 1;
        case 8:
            return 1;
        case 11:
            return 1;
        case 12:
            return 1;
        case 13:
            return 1;
        case 16:
            return 1;
        case 17:
            return 1;
        case 18:
            return 1;
        case 19:
            return 1;
        case 20:
            return 1;
        case 21:
            return 1;
        case 22:
            return 1;
        case 24:
            return 1;
        case 25:
            return 1;
        case 26:
            return 1;
        case 27:
            return 1;
        case 28:
            return 1;
        case 29:
            return 1;
        case 32:
            return 1;
        case 33:
            return 1;
        case 34:
            return 1;
        case 35:
            return 1;
        case 36:
            return 1;
        case 37:
            return 1;
        case 39:
            return 1;
        case 40:
            return 1;
        case 41:
            return 1;
        case 44:
            return 1;
        case 45:
            return 1;
        case 47:
            return 1;
        case 49:
            return 1;
        case 50:
            return 1;
        case 51:
            return 1;
        case 52:
            return 1;
        case 58:
            return 1;
        case 60:
            return 1;
        case 63:
            return 1;
        case 64:
            return 1;
        case 65:
            return 1;
        case 68:
            return 1;
        case 75:
            return 1;
        case 76:
            return 1;
        default:
            return 1;
        case 4:
            return 0;
        case 7:
            return 0;
        case 9:
            return 0;
        case 10:
            return 0;
        case 14:
            return 0;
        case 15:
            return 0;
        case 23:
            return 0;
        case 30:
            return 0;
        case 31:
            return 0;
        case 46:
            return 0;
        case 48:
            return 0;
        case 53:
            return 0;
        case 54:
            return 0;
        case 55:
            return 0;
        case 56:
            return 0;
        case 57:
            return 0;
        case 59:
            return 0;
        case 61:
            return 0;
        case 62:
            return 0;
        case 66:
            return 0;
        case 67:
            return 0;
        case 69:
            return 0;
        case 70:
            return 0;
        case 71:
            return 0;
        case 72:
            return 0;
        case 73:
            return 0;
        case 74:
            return 0;
        }
    } else {
        if (get_current_language() == 3) {
            current_language_3 = type;
            switch ((s32)current_language_3) {
            case 0:
                return 2;
            case 1:
                return 2;
            case 3:
                return 2;
            case 4:
                return 2;
            case 9:
                return 2;
            case 11:
                return 2;
            case 12:
                return 2;
            case 16:
                return 2;
            case 17:
                return 2;
            case 19:
                return 2;
            case 20:
                return 2;
            case 23:
                return 2;
            case 24:
                return 2;
            case 25:
                return 2;
            case 27:
                return 2;
            case 28:
                return 2;
            case 29:
                return 2;
            case 33:
                return 2;
            case 35:
                return 2;
            case 37:
                return 2;
            case 39:
                return 2;
            case 40:
                return 2;
            case 41:
                return 2;
            case 42:
                return 2;
            case 45:
                return 2;
            case 47:
                return 2;
            case 49:
                return 2;
            case 50:
                return 2;
            case 52:
                return 2;
            case 54:
                return 2;
            case 58:
                return 2;
            case 59:
                return 2;
            case 60:
                return 2;
            case 62:
                return 2;
            case 65:
                return 2;
            case 66:
                return 2;
            case 67:
                return 2;
            case 69:
                return 2;
            case 71:
                return 2;
            case 76:
                return 2;
            case 30:
                break;
            case 2:
                return 1;
            case 5:
                return 1;
            case 8:
                return 1;
            case 10:
                return 1;
            case 13:
                return 1;
            case 14:
                return 1;
            case 15:
                return 1;
            case 18:
                return 1;
            case 26:
                return 1;
            case 31:
                return 1;
            case 36:
                return 1;
            case 38:
                return 1;
            case 43:
                return 1;
            case 44:
                return 1;
            case 46:
                return 1;
            case 48:
                return 1;
            case 57:
                return 1;
            case 61:
                return 1;
            case 63:
                return 1;
            case 64:
                return 1;
            case 68:
                return 1;
            case 73:
                return 1;
            case 74:
                return 1;
            case 75:
                return 1;
            default:
                return 1;
            case 6:
                return 0;
            case 7:
                return 0;
            case 21:
                return 0;
            case 22:
                return 0;
            case 32:
                return 0;
            case 34:
                return 0;
            case 51:
                return 0;
            case 53:
                return 0;
            case 55:
                return 0;
            case 56:
                return 0;
            case 70:
                return 0;
            case 72:
                return 0;
            }
        } else {
            current_language_3 = get_current_language();
            if (current_language_3 == 5) {
                current_language_3 = type;
                switch ((s32)current_language_3) {
                case 27:
                    return 3;
                case 1:
                    return 2;
                case 3:
                    return 2;
                case 4:
                    return 2;
                case 5:
                    return 2;
                case 16:
                    return 2;
                case 21:
                    return 2;
                case 22:
                    return 2;
                case 24:
                    return 2;
                case 32:
                    return 2;
                case 34:
                    return 2;
                case 37:
                    return 2;
                case 38:
                    return 2;
                case 39:
                    return 2;
                case 40:
                    return 2;
                case 42:
                    return 2;
                case 44:
                    return 2;
                case 45:
                    return 2;
                case 49:
                    return 2;
                case 53:
                    return 2;
                case 56:
                    return 2;
                case 61:
                    return 2;
                case 63:
                    return 2;
                case 65:
                    return 2;
                case 68:
                    return 2;
                case 69:
                    return 2;
                case 70:
                    return 2;
                case 71:
                    return 2;
                case 74:
                    return 2;
                case 75:
                    return 2;
                case 76:
                    return 2;
                case 29:
                    break;
                case 43:
                    break;
                case 64:
                    break;
                case 0:
                    return 1;
                case 2:
                    return 1;
                case 6:
                    return 1;
                case 7:
                    return 1;
                case 8:
                    return 1;
                case 9:
                    return 1;
                case 10:
                    return 1;
                case 11:
                    return 1;
                case 12:
                    return 1;
                case 13:
                    return 1;
                case 14:
                    return 1;
                case 15:
                    return 1;
                case 17:
                    return 1;
                case 18:
                    return 1;
                case 19:
                    return 1;
                case 20:
                    return 1;
                case 23:
                    return 1;
                case 25:
                    return 1;
                case 26:
                    return 1;
                case 28:
                    return 1;
                case 30:
                    return 1;
                case 31:
                    return 1;
                case 33:
                    return 1;
                case 35:
                    return 1;
                case 36:
                    return 1;
                case 41:
                    return 1;
                case 46:
                    return 1;
                case 47:
                    return 1;
                case 48:
                    return 1;
                case 50:
                    return 1;
                case 51:
                    return 1;
                case 52:
                    return 1;
                case 54:
                    return 1;
                case 55:
                    return 1;
                case 57:
                    return 1;
                case 58:
                    return 1;
                case 59:
                    return 1;
                case 60:
                    return 1;
                case 62:
                    return 1;
                case 66:
                    return 1;
                case 67:
                    return 1;
                case 72:
                    return 1;
                case 73:
                    return 1;
                default:
                    return 1;
                }
            } else {
                return 0;
            }
        }
        return 4;
    }
}

// fn_00630af0 plays
struct T {
    Date fn_0054cc30(s32, s32);
};
void before() {}

u32 Injury::describe_time_out(Person *player, char *out, s32 size, s8 use_longer, s32 form)
{
    s32 result;
    s32 end_day;
    if (player == 0) {
        REPORT_ERROR(injury_source, 0x106d);
        result = 0;
    } else if (player->id >= person_count) {
        result = 0;
    } else {
        update_player_fitness(player);
        s32 injury_slot = this->player_conditions[player->id].injury_index;
        if (injury_slot == -1) {
            result = 0;
            *out = 0;
        } else {
            Fixture *injury_record = (Fixture *)(injury_slot * 48 + (s32)this->injury_records);
            Date date = ((T *)&game_date)->fn_0054cc30((s32)injury_record->away_club, (s32)injury_record->field_24);
            s32 day_number = (u16)*(s32 *)&date.year * 365 + date.day;
            if (use_longer == 0) {
                end_day = injury_record->field_2a;
            } else {
                end_day = injury_record->field_28;
            }
            result = format_time_length(end_day - day_number, out, size, form);
        }
    }
    return result;
}

// fn_00630c50 exact
s8 Injury::describe_injury_category(s8 category, char *out, s32 size)
{
    if (size < 20) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(injury_source, 0x10d0);
                return 0;
            }
        }
    }
    switch (category) {
    case 0:
        format_text(out, g_009e89ac);
        break;
    case 1:
        format_text(out, g_009e89a0);
        break;
    case 2:
        format_text(out, g_009e8994);
        break;
    case 3:
        format_text(out, g_009e8988);
        break;
    case 4:
        format_text(out, g_009e8978);
        break;
    case 5:
        format_text(out, g_009e8968);
        break;
    case 6:
        format_text(out, g_009e8954);
        break;
    case 7:
        format_text(out, g_009e8948);
        break;
    case 8:
        format_text(out, g_009e893c);
        break;
    case 9:
        format_text(out, g_009e892c);
        break;
    case 10:
        format_text(out, g_009e8920);
        break;
    case 11:
        format_text(out, g_009e8914);
        break;
    case 12:
        format_text(out, g_009e8904);
        break;
    default:
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(injury_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x10e7);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    }
    if (get_current_language() == 3) {
        return 2;
    }
    return 0;
}

// fn_00630ee0 plays alone
#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
void before() {}

void Injury::send_recovery_news(Person *player, s8 is_return, s8 type, s32 force, s16 days)
{
    Continent *continent;
    Nation *nation;
    Club *club;
    s16 result;
    s32 recurring_slot;
    s32 value_2;
    s8 value_3;
    Person *manager;
    Person *manager_2;
    s8 loyalty;
    s8 loyalty_2;
    s8 work_rate;
    Player *player_2;
    s8 temperament;
    s8 ambition;
    s8 ambition_2;
    s8 work_rate_2;
    Player *player_3;
    s8 temperament_2;
    s32 result_2;
    s32 result_3;
    s16 limit;
    s32 result_4;
    s8 loyalty_3;
    Person *manager_3;
    s8 value_4;
    s8 morale;
    s32 contract;
    s32 new_morale;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    Club *club_2;
    if (player != 0) {
        if ((s8)force == 0) {
            club_2 = player->club;
            if (club_2 == 0 || ((T *)news_manager)->fn_007875e0((s32)club_2) == 0) {
                return;
            }
        }
        Message message(2001, 0);
        ((NewsObject *)&message)->set_value(0, is_return);
        ((NewsObject *)&message)->set_value(1, type);
        ((NewsObject *)&message)->set_value(2, player->id);
        ((NewsObject *)&message)->set_value(3, player->first_name->id);
        ((NewsObject *)&message)->set_value(4, player->second_name->id);
        ((NewsObject *)&message)->set_value(5, player->common_name->id);
        ((NewsObject *)&message)->set_value(6, player->date_of_birth.day);
        ((NewsObject *)&message)->set_value(7, (u16)player->date_of_birth.year);
        ((NewsObject *)&message)->set_value(8, days);
        club = player->club;
        value_3 = -1;
        value_2 = 0;
        if (injury_categories[type].category == 12) {
            result = random_below(0x7d00);
            if (type == 81) {
                value_4 = 0;
                contract = (s32)contract_manager_2->find_contract(player);
                if (contract != 0 && player->player != 0) {
                    if (club != 0) {
                        if ((*(s32 *)(contract + 69) & 0x20000) != 0) {
                            result_7 = random_below(player->professionalism);
                            value_4 = 0;
                            if (result_7 > random_below(25)) {
                                ((StaffContracts *)contract)->clear_complaint(0x20000);
                                value_4 = 1;
                            }
                        }
                        if ((s8)(*(s8 *)(contract + 69) & 32) != 0) {
                            result_6 = random_below(player->professionalism);
                            if (result_6 > random_below(25)) {
                                ((StaffContracts *)contract)->clear_complaint(32);
                                value_4 = 1;
                            }
                        }
                        if ((s8)(*(s8 *)(contract + 69) & 64) != 0) {
                            result_5 = random_below(player->professionalism);
                            if (result_5 > random_below(25)) {
                                ((StaffContracts *)contract)->clear_complaint(64);
                                value_4 = 1;
                            }
                        }
                        if (value_4 != 0 || random_below(player->professionalism) != 0) {
                            morale = *(s8 *)(contract + 68);
                            new_morale = morale + 15;
                            if (new_morale > 100) {
                                *(s8 *)(contract + 68) = 100;
                            } else if (new_morale < -100) {
                                *(s8 *)(contract + 68) = -100;
                            } else {
                                *(s8 *)(contract + 68) = morale + 15;
                            }
                        }
                        if (value_4 != 0) {
                            manager_3 = club->manager;
                            if (manager_3 != 0 && is_disliked_person_of(player, manager_3) != 0) {
                                remove_disliked_person(player, club->manager);
                            }
                            value_3 = 2;
                            if (club->manager != 0) {
                                value_3 = 2;
                                if (random_below(player->loyalty) > 5) {
                                    add_favourite_person(player, club->manager, 1);
                                    value_3 = 2;
                                }
                            }
                        } else {
                            if (awol_manager != 0) {
                                loyalty_3 = player->loyalty;
                                if (loyalty_3 < 12) {
                                    result_4 = random_below(loyalty_3);
                                    if (result_4 < random_below(5)) {
                                        awol_manager->send_person_awol(player, club, 4);
                                        return;
                                    }
                                }
                            }
                            value_3 = 0;
                        }
                        limit = player->professionalism + player->loyalty;
                        if (player->player->current_reputation > 0x1c52) {
                            limit -= 5;
                        }
                        result_3 = random_below(limit);
                        value_2 = 1;
                        if (result_3 < random_below(20)) {
                            result_2 = random_below(4);
                            switch (result_2) {
                            default:
                                temperament_2 = player->temperament;
                                if (temperament_2 > 1) {
                                    player->temperament = temperament_2 - 1;
                                }
                                player_3 = player->player;
                                work_rate_2 = player_3->work_rate;
                                value_2 = 1;
                                if (work_rate_2 > 1) {
                                    player_3->work_rate = work_rate_2 - 1;
                                    value_2 = 1;
                                }
                                goto go_on_6;
                            case 1:
                                ambition_2 = player->ambition;
                                if (ambition_2 < 20) {
                                    player->ambition = ambition_2 + 1;
                                }
                                break;
                            case 0:
                                ambition = player->ambition;
                                if (ambition < 20) {
                                    player->ambition = ambition + 1;
                                }
                                temperament = player->temperament;
                                if (temperament > 1) {
                                    player->temperament = temperament - 1;
                                }
                                player_2 = player->player;
                                work_rate = player_2->work_rate;
                                if (work_rate > 1) {
                                    player_2->work_rate = work_rate - 1;
                                }
                                break;
                            }
                            loyalty_2 = player->loyalty;
                            value_2 = 1;
                            if (loyalty_2 > 1) {
                                player->loyalty = loyalty_2 - 1;
                                value_2 = 1;
                            }
                        }
                        goto go_on_6;
                    }
                }
                value_2 = 1;
                value_3 = 0;
            } else if (is_return == 0) {
                if (type == 77) {
                    if (result == 0) {
                        value_3 = 2;
                        this->player_conditions[player->id].recurring_type = -1;
                        this->player_conditions[player->id].recurring_level = 0;
                        loyalty = player->loyalty;
                    } else if (result < 5) {
                        value_3 = 1;
                        this->player_conditions[player->id].recurring_level = 0;
                        if (player->loyalty > 15) {
                            loyalty = player->ambition;
                            value_3 = 1;
                        } else {
                            goto go_on_6;
                        }
                    } else {
                        value_3 = 0;
                        if (player->temperament < 5) {
                            value_2 = 255;
                            if (club != 0) {
                                manager = club->manager;
                                if (manager != 0 && is_favourite_person_of(player, manager) != 0) {
                                    remove_favourite_person(player, club->manager);
                                }
                                value_2 = 255;
                                if (club->manager != 0) {
                                    value_2 = 255;
                                    if (random_below(player->temperament) == 0) {
                                        add_disliked_person(player, club->manager, 1);
                                        value_2 = 255;
                                    }
                                }
                            }
                            goto go_on_6;
                        } else {
                            value_3 = 0;
                            goto go_on_6;
                        }
                    }
                    if (loyalty > 10) {
                        value_2 = 1;
                        if (club != 0) {
                            manager_2 = club->manager;
                            if (manager_2 != 0 && is_disliked_person_of(player, manager_2) != 0) {
                                remove_disliked_person(player, club->manager);
                            }
                            value_2 = 1;
                            if (club->manager != 0) {
                                value_2 = 1;
                                if (random_below(player->loyalty) > 5) {
                                    add_favourite_person(player, club->manager, 1);
                                    value_2 = 1;
                                }
                            }
                        }
                    }
                } else {
                    value_3 = -1;
                }
            } else {
                if (type == 79) {
                    if (result < 0x7530) {
                        value_3 = 2;
                        this->player_conditions[player->id].recurring_type = -1;
                        this->player_conditions[player->id].recurring_level = 0;
                        goto go_on_5;
                    }
                    if (random_below(5) == 0) {
                        recurring_slot = (s32)&this->player_conditions[player->id].recurring_level;
                        value_3 = 3;
                        *(s8 *)recurring_slot += random_below(4) + 1;
                        goto go_on_5;
                    }
                } else {
                    value_3 = -1;
                    if (type == 78) {
                        if (result < 0x733c) {
                            value_3 = 2;
                            this->player_conditions[player->id].recurring_type = -1;
                            goto go_on_4;
                        } else if (result >= 0x7530) {
                            value_3 = 0;
                            goto go_on_5;
                        }
                    } else {
                        goto go_on_5;
                    }
                }
                value_3 = 1;
            go_on_4:;
                this->player_conditions[player->id].recurring_level = 0;
            go_on_5:;
                ((PersonContractIndex *)person_contract_index)[player->id].field_c = ((PersonContractIndex *)person_contract_index)[player->id].field_c & 254;
            }
        }
    go_on_6:;
        ((NewsObject *)&message)->set_value(9, value_3);
        ((NewsObject *)&message)->set_value(10, (s8)value_2);
        if (club != 0) {
            nation = club->nation;
        } else {
            nation = player->nation;
        }
        if (nation != 0) {
            continent = nation->continent;
        } else {
            continent = 0;
        }
        news_manager->send_to_scope((char *)&message, club, 0, nation, continent, force);
    }
}

// fn_00631550 exact
s8 Injury::is_on_injury_holiday(Person *player)
{
    PlayerInjury *current_injury = injury_manager->get_current_injury(player);
    if (current_injury != 0 && current_injury->injury_type == 81) {
        return 1;
    }
    return 0;
}

// fn_00631580 plays
struct T {
    void describe_injury_type(s32, s32, s32, s32);  // fn_0062ef30
    s8 get_injury_gender(s32);  // fn_006306e0
    s8 describe_injury_category(s32, s32, s32);  // fn_00630c50
};
#pragma pack(1)
void before() {}

char *Injury::compose_recovery_news(NewsObject *news, s32 is_headline, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char arguments[156];
        char out[52];
        char arguments_2[52];
        char text[156];
        u8 unused_2[12];
    } frame;
    char *result;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s8 result_2;
    s8 result_3;
    s8 news_kind = news->get_value(0);
    s8 type = news->get_value(1);
    s32 person_index = news->get_value(2);
    first_index = (Club *)news->get_value(3);
    second_index = (Club *)news->get_value(4);
    common_index = (char *)news->get_value(5);
    s16 value_3 = news->get_value(7);
    Date birth_info((s16)news->get_value(6), value_3);
    s16 injury_length = news->get_value(8);
    s32 recovery_state = news->get_value(9);
    s32 value_6 = news->get_value(10);
    if (news_kind == 0) {
        if (is_headline == 0) {
            format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 5, person_index);
            format_text(text_buffer, g_009e9bb8, frame.arguments);
            comp_text->set_text(text_buffer);
            s32 person_offset = person_index * 110;
            result = (char *)matches_person_identity((Person *)(person_offset + (s32)persons), first_index, second_index, common_index, (CompStats *)&birth_info);
            if (result != 0) {
                result = comp_text->add_replacement(frame.arguments, 2007, person_offset + (s32)persons);
            }
        } else {
            format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 1, person_index);
            s8 category = injury_categories[type].category;
            if (category == 12) {
                if (type == 81) {
                    format_text(text_buffer, g_009e9b50, frame.arguments);
                } else if (type == 80) {
                    format_text(text_buffer, g_009e9a54, frame.arguments);
                } else if (type == 77) {
                    format_text(text_buffer, g_009e99dc, frame.arguments);
                } else if (type == 78) {
                    format_text(text_buffer, g_009e9954, frame.arguments);
                } else if (type == 79) {
                    format_text(text_buffer, g_009e989c, frame.arguments);
                } else {
                    print_to_text(text_buffer, g_009e9838, frame.arguments);
                }
            } else if (category == 0) {
                if (type == 0) {
                    format_text(text_buffer, g_009e97e4, frame.arguments);
                } else if (type == 1) {
                    format_text(text_buffer, g_009e9788, frame.arguments);
                } else if (type == 2) {
                    format_text(text_buffer, g_009e9728, frame.arguments);
                } else {
                    format_text(text_buffer, g_009e96c0, frame.arguments);
                }
            } else {
                if (category != 6) {
                    result_3 = ((T *)this)->describe_injury_category(category, (u32)frame.out, 50);
                } else {
                    ((T *)this)->describe_injury_type(type, (u32)frame.out, 50, 0);
                    result_3 = ((T *)this)->get_injury_gender(type);
                }
                format_text(text_buffer, g_009e9648, result_3, result_3, frame.arguments, frame.out);
            }
            comp_text->set_text(text_buffer);
            format_time_length(injury_length, frame.arguments_2, 50, 1);
            format_text(text_buffer, g_009e95f0, frame.arguments_2);
            comp_text->append_text(text_buffer);
            s32 value_8 = person_index * 110;
            result = (char *)matches_person_identity((Person *)(value_8 + (s32)persons), first_index, second_index, common_index, (CompStats *)&birth_info);
            if (result != 0) {
                result = comp_text->add_replacement(frame.arguments, 2007, value_8 + (s32)persons);
            }
        }
    } else if (is_headline == 0) {
        format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 5, person_index);
        if (type == 81 && value_6 == 3) {
            format_text(text_buffer, g_009e95a4, frame.arguments);
        } else {
            format_text(text_buffer, g_009e9568, frame.arguments);
        }
        comp_text->set_text(text_buffer);
        s32 value_9 = person_index * 110;
        result = (char *)matches_person_identity((Person *)(value_9 + (s32)persons), first_index, second_index, common_index, (CompStats *)&birth_info);
        if (result != 0) {
            result = comp_text->add_replacement(frame.arguments, 2007, value_9 + (s32)persons);
        }
    } else {
        format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 1, person_index);
        format_name_by_indexes(first_index, second_index, common_index, frame.text, 153, 5, person_index);
        s8 category_2 = injury_categories[type].category;
        if (category_2 == 12) {
            if (type == 81) {
                if (value_6 == 2) {
                    format_text(text_buffer, g_009e94b4, frame.arguments);
                } else if (value_6 == 3) {
                    format_text(text_buffer, g_009e9460, frame.arguments);
                } else {
                    format_text(text_buffer, g_009e9b50, frame.arguments);
                }
            } else if (type == 77) {
                if (value_6 == -1) {
                    format_text(text_buffer, g_009e9344, frame.arguments);
                } else if (value_6 == 1) {
                    format_text(text_buffer, g_009e921c, frame.arguments);
                } else if (recovery_state == 0) {
                    format_text(text_buffer, g_009e9150, frame.arguments);
                } else {
                    format_text(text_buffer, g_009e9094, frame.arguments);
                }
            } else if (type == 80) {
                format_text(text_buffer, g_009e8f9c, frame.arguments);
            } else if (type == 78) {
                if (recovery_state == 0) {
                    format_text(text_buffer, g_009e8f1c, frame.arguments);
                } else {
                    format_text(text_buffer, g_009e8e1c, frame.arguments, frame.text);
                }
            } else if (type == 79) {
                if (recovery_state == 2) {
                    if (value_6 == 1) {
                        format_text(text_buffer, g_009e8d4c, frame.arguments);
                    } else {
                        format_text(text_buffer, g_009e8ce4, frame.arguments);
                    }
                } else {
                    format_text(text_buffer, g_009e8c1c, frame.arguments);
                }
            } else {
                format_text(text_buffer, g_009e8b98, frame.arguments);
            }
        } else if (category_2 == 0) {
            if (type == 0) {
                format_text(text_buffer, g_009e8b48, frame.arguments);
            } else if (type == 1) {
                format_text(text_buffer, g_009e8af0, frame.arguments);
            } else if (type == 2) {
                format_text(text_buffer, g_009e8a94, frame.arguments);
            } else {
                format_text(text_buffer, g_009e8a30, frame.arguments);
            }
        } else {
            if (category_2 != 6) {
                result_2 = ((T *)this)->describe_injury_category(category_2, (u32)frame.out, 50);
            } else {
                ((T *)this)->describe_injury_type(type, (u32)frame.out, 50, 0);
                result_2 = ((T *)this)->get_injury_gender(type);
            }
            format_text(text_buffer, g_009e89bc, result_2, result_2, frame.arguments, frame.out);
        }
        comp_text->set_text(text_buffer);
        s32 value_10 = person_index * 110;
        result = (char *)matches_person_identity((Person *)(value_10 + (s32)persons), first_index, second_index, common_index, (CompStats *)&birth_info);
        if (result != 0) {
            result = comp_text->add_replacement(frame.arguments, 2007, value_10 + (s32)persons);
        }
    }
    return result;
}

// fn_00631dc0 plays
struct T {
    s32 fn_007e6f20(s32);
};

void Injury::compose_match_injury_line(MatchInjuryEntry *injury, CompText *comp_text)
{
    Club *away_club;
    Club *clubs_2;
    char *short_name;
    Club *home_club;
    char *short_name_2;
    clubs_2 = clubs;
    Club *home_club_index = injury->field_12;
    home_club = &clubs_2[(s32)home_club_index];
    Club *away_club_index = injury->field_16;
    s8 arguments = injury->field_1a;
    s8 arguments_2 = injury->field_1b;
    away_club = &clubs_2[(s32)away_club_index];
    {
        char local_c[12];
        if (arguments > arguments_2) {
            {
                format_text(local_c, team_goals_format, arguments, arguments_2);
                format_text(text_buffer, g_009e9cfc, home_club->short_name_gender, home_club->short_name_gender, away_club->short_name_gender, away_club->short_name_gender, home_club->short_name, local_c, away_club->short_name);
            }
        } else if (arguments < arguments_2) {
            {
                format_text(local_c, team_goals_format, arguments_2, arguments);
                format_text(text_buffer, g_009e9c84, home_club->short_name_gender, home_club->short_name_gender, away_club->short_name_gender, away_club->short_name_gender, home_club->short_name, local_c, away_club->short_name);
            }
        } else {
            {
                format_text(local_c, team_goals_format, arguments, arguments_2);
                format_text(text_buffer, g_009e9c10, home_club->short_name_gender, home_club->short_name_gender, away_club->short_name_gender, away_club->short_name_gender, home_club->short_name, local_c, away_club->short_name);
            }
        }
        short_name = clubs_2[(s32)away_club_index].short_name;
        short_name_2 = clubs_2[(s32)home_club_index].short_name;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(short_name_2, 2005, (s32)home_club);
        comp_text->add_replacement(short_name, 2005, (s32)away_club);
        if (((T *)reserve_fixture_manager)->fn_007e6f20((s32)&competitions[injury->competition_id]) != 0) {
            format_text(text_buffer, g_009e9bf4, competitions[injury->competition_id].short_name);
            comp_text->append_text(text_buffer);
        }
        if (match_stats->matches_index_entry(injury->field_1c, injury->field_12, injury->field_16, injury->field_1, injury->field_3) != 0) {
            {
                comp_text->add_replacement(local_c, 2003, injury->field_1c);
            }
        }
    }
}

// fn_00631f90 exact
struct T {
    s32 fn_0058f110(s32, s32);
    u32 free_injury_history(s32);  // fn_00631f90
};
extern "C" __declspec(noreturn) void fn_00945934(s32);

u32 T::free_injury_history(s32 player)
{
    char file_type[256];
    char file_name[256];
    if (player == 0) {
        split_path(injury_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1479);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    return ((T *)((Injury *)this)->history_list)->fn_0058f110((s32)&((Injury *)this)->player_conditions[((Person *)player)->id].field_14, (s32)&((Injury *)this)->player_conditions[((Person *)player)->id].field_18);
}
