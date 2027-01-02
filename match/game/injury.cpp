// injury.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0062a680 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 data_folder[];
extern "C" u8 injury_source[];
extern "C" u8 construct_injuries_text_1[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct FileListObject { u8 body[0x8]; FileListObject(s32, s32); };  // fn_0058e280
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
    s32 new_injury_file = (u32)new FileListObject(build_file_path((u32)data_folder, (u32)construct_injuries_text_1), 44);
    *(s32 *)(self + 12) = new_injury_file;
    if (new_injury_file == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)injury_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 180);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_at_all();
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
    u32 free_memory(u32) throw();  // fn_009452ca
}

char *Injury::free_injuries()
{
    u32 *self = (u32 *)this;
    char *records_block;
    records_block = (char *)*self;
    if (records_block != 0) {
        here::free_memory((u32)records_block);
    }
    records_block = (char *)self[1];
    if (records_block != 0) {
        here::free_memory((u32)records_block);
    }
    u32 object = self[3];
    if (object != 0) {
        ((FileLlist *)object)->destroy_file_list();
        delete_object((s32)object);
    }
    records_block = (char *)self[4];
    if (records_block != 0) {
        records_block = (char *)here::free_memory((u32)records_block);
    }
    object = self[10];
    if (object != 0) {
        ((CompScreens *)object)->delete_all_items();
        records_block = delete_object((s32)object);
    }
    object = self[7];
    if (object != 0) {
        records_block = (char *)here::free_memory(object);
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
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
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
    *(s32 *)text = (s32)open_zip_entry(save_path, load_injuries_text_1, 0, 22, 4);
    if (*(s32 *)text == 0) {
        REPORT_ERROR(injury_source, 359);
        result = 0;
        return result;
    }
    allocate_5 = (char *)allocate(person_count * 31);
    *self = (s32)allocate_5;
    if (allocate_5 == 0) {
        REPORT_ERROR(injury_source, 367);
        close_buffered_file((u32)text);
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
                                    close_buffered_file((u32)text);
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
                            close_buffered_file((u32)text);
                            result = 0;
                            return result;
                        }
                    }
                    out_2 = (s32)(self + 5);
                    if (read_buffered((char *)out_2, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                        REPORT_ERROR(injury_source, 430);
                        close_buffered_file((u32)text);
                    } else {
                        history_total = *(s32 *)out_2;
                        if (history_total != (s32)frame__0_2) {
                            history_stride = history_total * 5;
                            self[6] = history_total;
                            allocate_3 = (char *)allocate(history_total * 2 + history_stride * 4);
                            self[4] = (s32)allocate_3;
                            if (allocate_3 == frame__0_2) {
                                REPORT_ERROR(injury_source, 445);
                                close_buffered_file((u32)text);
                                result = 0;
                                return result;
                            }
                            buffered_2 = read_buffered(allocate_3, 22, *(s32 *)out_2, (ZipArchive *)*(s32 *)text);
                            if (buffered_2 != *(s32 *)out_2) {
                                REPORT_ERROR(injury_source, 453);
                                close_buffered_file((u32)text);
                                result = 0;
                                return result;
                            }
                        }
                        out = (s32)(self + 8);
                        if (read_buffered((char *)out, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                            REPORT_ERROR(injury_source, 462);
                            close_buffered_file((u32)text);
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
                                close_buffered_file((u32)text);
                                result = 0;
                                return result;
                            }
                            buffered = read_buffered(allocate_2, 17, *(s32 *)out, (ZipArchive *)*(s32 *)text);
                            if (buffered != *(s32 *)out) {
                                REPORT_ERROR(injury_source, 487);
                                close_buffered_file((u32)text);
                                result = 0;
                                return result;
                            }
                        }
                        if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)*(s32 *)text) != 1) {
                            REPORT_ERROR(injury_source, 496);
                            close_buffered_file((u32)text);
                            result = 0;
                            return result;
                        }
                        if (*(s16 *)&frame__0 != (s16)(s32)frame__0_2) {
                            old_list = (CompScreens *)self[10];
                            if ((s32)old_list != (s32)frame__0_2) {
                                old_list->delete_all_items();
                                delete_object((s32)old_list);
                            }
                            linked_list = (LinkedList *)new ListObject();
                            count = 0;
                            frame__0_3 = *(s16 *)&frame__0;
                            self[10] = (s32)linked_list;
                            if (frame__0_3 > (s16)(s32)frame__0_2) {
                                do {
                                    if (read_buffered((char *)((u8 *)&frame__0 + 2), 6, 1, (ZipArchive *)*(s32 *)text) != 1) {
                                        REPORT_ERROR(injury_source, 519);
                                        close_buffered_file((u32)text);
                                        result = 0;
                                        return result;
                                    }
                                    ((LinkedList *)self[10])->append_item((u32)((u8 *)&frame__0 + 2), 6);
                                    count++;
                                } while (count < *(s16 *)&frame__0);
                            }
                        }
                        close_buffered_file((u32)text);
                        result = 1;
                        return result;
                    }
                    ;
                    result = 0;
                    return result;
                }
            }
        }
        close_buffered_file((u32)text);
        result = 0;
        return result;
    }
    result = 0;
    return result;
    return result;
}

// fn_0062b2d0 exact
namespace here {
    s32 write_buffered(s32, s32, s32, s32);  // fn_00932e10
}
inline s32 put16(s16 v, s32 file) { return here::write_buffered((u32)(((((&v))))), 2, 1, file); }

void Injury::save_injuries(char *save_path)
{
    s32 record_count;
    char unused[256];
    char unused_2[256];
    char *item;
    LinkedList *match_knocks;
    if (save_path == 0) {
        REPORT_ERROR(injury_source, 551);
        return;
    }
    BufferedFile *result = (BufferedFile *)open_zip_entry(save_path, load_injuries_text_1, 1, 22, 4);
    if (result == 0) {
        REPORT_ERROR(injury_source, 559);
        return;
    }
    s32 person_count_2 = here::write_buffered((s32)this->player_conditions, 31, person_count, (s32)result);
    if (person_count_2 != person_count) {
        REPORT_ERROR(injury_source, 566);
        close_buffered_file((u32)&result);
        return;
    }
    s32 injury_count_field = (s32)&this->injury_record_count;
    if (here::write_buffered(injury_count_field, 4, 1, (s32)result) != 1) {
        REPORT_ERROR(injury_source, 574);
        close_buffered_file((u32)&result);
        return;
    }
    s32 written_count = here::write_buffered((s32)this->injury_records, 48, *(s32 *)injury_count_field, (s32)result);
    if (written_count != *(s32 *)injury_count_field) {
        REPORT_ERROR(injury_source, 582);
        close_buffered_file((u32)&result);
        return;
    }
    s32 return_count_field = (s32)&this->return_count;
    if (here::write_buffered(return_count_field, 4, 1, (s32)result) != 1) {
        REPORT_ERROR(injury_source, 590);
        close_buffered_file((u32)&result);
        return;
    }
    s32 return_count_2 = *(s32 *)return_count_field;
    if (return_count_2 != 0) {
        s32 written_count_2 = here::write_buffered((s32)this->return_records, 22, return_count_2, (s32)result);
        if (written_count_2 != *(s32 *)return_count_field) {
            REPORT_ERROR(injury_source, 601);
            close_buffered_file((u32)&result);
            return;
        }
    }
    s32 outbreak_count_field = (s32)&this->outbreak_count;
    s64 written_count_3 = here::write_buffered(outbreak_count_field, 4, 1, (s32)result);
    if ((s32)written_count_3 != 1) {
        REPORT_ERROR(injury_source, 610);
        close_buffered_file((u32)&result);
        return;
    }
    s32 outbreak_count_2 = *(s32 *)outbreak_count_field;
    if (outbreak_count_2 != 0) {
        if (here::write_buffered((s32)this->outbreaks, 17, outbreak_count_2, (s32)result) != *(s32 *)outbreak_count_field) {
            REPORT_ERROR(injury_source, 622);
            close_buffered_file((u32)&result);
            return;
        }
    }
    match_knocks = this->match_knocks;
    if (put16(match_knocks != 0 ? match_knocks->item_count : 0, (s32)result) != 1) {
        REPORT_ERROR(injury_source, 637);
        close_buffered_file((u32)&result);
        return;
    }
    if (*(s16 *)&record_count != 0) {
        this->match_knocks->current_node = this->match_knocks->head_node;
        while ((item = (char *)this->match_knocks->next_item()) != 0) {
            if (here::write_buffered((s32)item, 6, 1, (s32)result) != 1) {
                REPORT_ERROR(injury_source, 655);
                return;
            }
        }
    }
    close_buffered_file((u32)&result);
}

// fn_0062b7b0 plays
struct T {
    s32 is_date_before(s32, s32);  // fn_00456770
    s16 weekday();  // fn_0054a3f0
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
    s8 category_index_2;
    s8 category_index_3;
    u32 injury_case_index;
    Person *person_3;
    s32 result;
    s8 *pointer;
    char *text;
    s8 *condition_entry;
    TransferRules *transfer_rules;
    s32 random_roll;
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
    if (((T *)&game_date)->is_date_before(*(s32 *)&game_start_date, (s32)game_start_date_second_word) != 0 && game_date.day == 180) {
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
            if ((s32)((Person *)(person_offset + (s32)person_2))->player == 0) {
                attempt--;
            } else {
                club_job = person->club_job;
                if ((club_job == 11 || club_job == 15 || club_job == 13) && awol_manager->is_person_awol(person, 0) == 0) {
                    if (person->player->goalkeeper == 20) {
                        random_roll = random_below(5);
                        if (random_roll > random_below(2)) {
                            continue;
                        }
                    }
                    condition_offset = index * 31;
                    transfer_rules = (TransferRules *)((s32)this->player_conditions + condition_offset);
                    if (transfer_rules->continent == -1) {
                        if (transfer_rules->area_kind > -1) {
                            condition_entry = (s8 *)((s32)this->player_conditions + condition_offset);
                            if (!(random_below(100) <= person->player->injury_proneness * 10 + condition_entry[30] * 2 + condition_entry[19] * 2 - 30)) {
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
                                        type = injury_categories[((PlayerFitness *)((s32)this->player_conditions + condition_offset))->recurring_type].category;
                                    } else {
                                        do {
                                            type = random_below(12);
                                        } while (type == 0 && random_below(100) != 0 || random_below(*(s8 *)((u32)injury_types + type * 3) - *(s8 *)((u32)injury_category_first_type + type * 3) + 2) == 0);
                                    }
                                } else {
                                    do {
                                        type = random_below(12);
                                    } while (type == 0 && random_below(100) != 0 || random_below(*(s8 *)((u32)injury_types + type * 3) - *(s8 *)((u32)injury_category_first_type + type * 3) + 2) == 0);
                                }
                                if (person->player->goalkeeper < 15 && type == 7) {
                                    attempt--;
                                } else if (is_protected_from_injury(person) == 0) {
                                    person_3 = persons;
                                    if (attempt < (s16)(attempt_limit / 14)) {
                                        injury_type = this->pick_injury_type(type, -1, (Person *)(person_offset + (s32)person_3));
                                    } else {
                                        injury_type = this->pick_injury_type(type, 0, (Person *)(person_offset + (s32)person_3));
                                    }
                                    injury_case_index = injury_type - 12;
                                    switch ((s32)injury_case_index) {
                                    case 16:
                                        category_index_3 = ((PlayerFitness *)((s32)this->player_conditions + condition_offset))->recurring_type;
                                        if (category_index_3 > -1 && injury_categories[category_index_3].category == type && person->player->acceleration == 20) {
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
                                            category_index_2 = ((PlayerFitness *)((s32)this->player_conditions + condition_offset))->recurring_type;
                                            if (category_index_2 > -1 && injury_categories[category_index_2].category == type) {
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
                                            category_index = ((PlayerFitness *)((s32)this->player_conditions + condition_offset))->recurring_type;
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
                                        continue;
                                    }
                                    this->injure_player(injury_type, 0, (Person *)(person_offset + (s32)persons), 0, 1, -1, 0, 0);
                                }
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
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

void Injury::add_match_knock(Person *player, s32 type, s32 severity)
{
    u8 frame[6];
    LinkedList *linked_list;
    if (this->match_knocks == 0) {
        linked_list = (LinkedList *)new ListObject();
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
                s8 severity_2 = *(s8 *)severity;
                if (severity_2 > item->severity) {
                    item->severity = severity_2;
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
    entry->injury_history_first_offset = (Club *)-1;
    entry->injury_history_last_offset = (Club *)-1;
    entry->field_1d = -1;
    ((PersonContractIndex *)person_contract_index)[index].fitness_and_cap_flags = ((PersonContractIndex *)person_contract_index)[index].fitness_and_cap_flags & 254;
}

// fn_0062c080 plays alone
#include "game.h"
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
};
#include "never_set.h"
#pragma optimize("p", on)

void Injury::apply_match_fatigue(MatchFixture *match, char *team_data)
{
    s32 teams_left;
    s8 lineup_index;
    s32 knock_record;
    Person *player;
    s32 player_index;
    s32 lineup_entry_cursor;
    s32 team_entries_cursor;
    s8 injury_type;
    s8 severity;
    s8 category;
    s8 knock_severity_roll;
    LinkedList *match_knocks;
    s32 fatigue_amount;
    s8 minutes_played;
    s8 minute_came_on;
    s8 minute_went_off;
    s32 condition_loss_then_minutes;
    NEVER_SET(severity, 0);
    team_entries_cursor = (s32)(team_data + 448);
    for (teams_left = 2; teams_left != 0; teams_left--) {
        lineup_index = 0;
        lineup_entry_cursor = team_entries_cursor;
        while (lineup_index < 20) {
            player_index = *(s32 *)(lineup_entry_cursor - 48);
            if (player_index != -1) {
                player = &persons[player_index];
                if (player == 0 || player->id < person_count) {
                    if (team_data[76] != 0 && lineup_index < 11) {
                        minutes_played = 90;
                    } else if (team_data[76] == 0 && lineup_index < 11) {
                        minutes_played = *(s8 *)(lineup_entry_cursor + 4);
                        if (minutes_played <= -1) {
                            minutes_played = *(s8 *)lineup_entry_cursor;
                            if (minutes_played <= -1) {
                                minutes_played = team_data[77];
                            }
                        }
                    } else {
                        minute_came_on = *(s8 *)(lineup_entry_cursor + 2);
                        if (minute_came_on == -1) {
                            minutes_played = 0;
                        } else {
                            minute_went_off = *(s8 *)(lineup_entry_cursor + 4);
                            if (minute_went_off <= -1) {
                                minute_went_off = *(s8 *)lineup_entry_cursor;
                                if (minute_went_off <= -1) {
                                    minute_went_off = team_data[77];
                                }
                            }
                            minutes_played = minute_went_off - minute_came_on;
                        }
                    }
                    condition_loss_then_minutes = 0x2710 - *(s16 *)(lineup_entry_cursor + 6);
                    fatigue_amount = condition_loss_then_minutes / 100;
                    *(s16 *)&condition_loss_then_minutes = minutes_played;
                    fatigue_amount += condition_loss_then_minutes;
                    if (match->home_is_first_team == 0) {
                        fatigue_amount = (s16)fatigue_amount / 2;
                    } else if (*(s8 *)&player->age > random_below(3) + 33) {
                        fatigue_amount = (s32)((double)(s16)fatigue_amount * 1.25);
                    } else if (*(s8 *)&player->age < -random_below(5) + 23) {
                        fatigue_amount = fatigue_amount * 2;
                    }
                    if (((T *)&game_start_date)->is_date_after(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
                        fatigue_amount = 0;
                    }
                    this->add_player_fatigue(player, *(s16 *)(lineup_entry_cursor + 6), fatigue_amount);
                    if (*(s8 *)(lineup_entry_cursor - 17) != 0) {
                        match_knocks = this->match_knocks;
                        if (match_knocks != 0) {
                            match_knocks->current_node = match_knocks->head_node;
                            knock_record = this->match_knocks->next_item();
                            if (knock_record != 0) {
                                do {
                                    if (*(s32 *)knock_record == player_index) {
                                        category = *(s8 *)(knock_record + 4);
                                        if (category != 7 || player->player->goalkeeper >= 15) {
                                            knock_severity_roll = *(s8 *)(knock_record + 5);
                                            if (knock_severity_roll > 95) {
                                                severity = 2;
                                            } else if (knock_severity_roll > 65) {
                                                severity = 1;
                                            } else if (knock_severity_roll > 50) {
                                                severity = 0;
                                            }
                                            injury_type = this->pick_injury_type(category, severity, player);
                                            if (injury_type > -1) {
                                                clear_player_injury(player, 0);
                                                if (match->fixture_type == -2) {
                                                    this->injure_player(injury_type, 0, player, 0, 1, -1, 0, 0);
                                                } else {
                                                    this->injure_player(injury_type, 0, player, match, 1, -1, 0, 0);
                                                }
                                            }
                                        }
                                    }
                                    knock_record = this->match_knocks->next_item();
                                } while (knock_record != 0);
                            }
                        }
                    }
                }
            }
            lineup_index++;
            lineup_entry_cursor += 73;
        }
        team_entries_cursor += 1573;
    }
}

// fn_0062c2f0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 person_count[];
extern "C" u8 persons[];
s32 random_below(s32);  // fn_0090cfc0
inline void sub(s16 &v, s32 n) { v -= n; }
inline s32 less(s32 a, s32 b) { return a < b ? a : b; }
struct T {
    void recover_from_jadedness(s32);  // fn_0062c2f0
};

void T::recover_from_jadedness(s32 index)
{
    Injury *self = (Injury *)this;
    if (index < *(s32 *)person_count) {
        if (((PlayerFitness *)(index * 31 + (s32)self->player_conditions))->jadedness < -1000) {
            ((PlayerFitness *)(index * 31 + (s32)self->player_conditions))->jadedness = ((PlayerFitness *)(index * 31 + (s32)self->player_conditions))->jadedness - 1;
        }
        if (*(s8 *)(index * 110 + *(s32 *)persons + 24) < 19 && ((PlayerFitness *)(index * 31 + (s32)self->player_conditions))->jadedness < 0) {
            ((PlayerFitness *)(index * 31 + (s32)self->player_conditions))->jadedness = 0;
        } else {
            if (((PlayerFitness *)(index * 31 + (s32)self->player_conditions))->jadedness >= -500 && *(s8 *)(index * 110 + *(s32 *)persons + 24) >= random_below(25)) {
                ((PlayerFitness *)(index * 31 + (s32)self->player_conditions))->jadedness -= 13;
            } else {
                s16 &m = ((PlayerFitness *)(index * 31 + (s32)self->player_conditions))->jadedness;
                m -= random_below(13);
            }
        }
        if ((s32)((Person *)(index * 110 + *(s32 *)persons))->player != 0 && ((Person *)(index * 110 + *(s32 *)persons))->player->goalkeeper == 20) {
            s16 *m = (s16 *)(index * 31 + (s32)self->player_conditions + 12); *m = *m < 1050 ? *m : 1050;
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
    void get_span_between_dates(s32, s32, s32);  // fn_0054cc30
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
                ((T *)&game_date)->get_span_between_dates((u32)text, (s32)injury_record->away_club, (s32)injury_record->day_away_club);
                s32 day_number = (u16)*(s32 *)&text[2] * 365 + *(s16 *)text;
                if (day_number < injury_record->match_day) {
                    return 2;
                }
                s8 result = day_number < injury_record->match_year;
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
        s32 fitness_percent = (s32)((double)(s16)result * 0.009999999776482582 + 0.5);
        if ((s16)fitness_percent > 100) {
            return 100;
        }
        return fitness_percent;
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
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 person_count[];
extern "C" u8 game_date[];
extern "C" s16 game_year;
extern "C" s32 game_date_second_word;
extern "C" s32 person_contract_index;
extern "C" u8 fitness_check_date[];
extern "C" s16 fitness_check_year;
extern "C" s8 fitness_dates_init_flags;
extern "C" u8 club_season_start[];
extern "C" u8 club_season_end[];
extern "C" s32 club_season_end_leap_flag;
extern "C" s32 fitness_season_club;
extern "C" s32 fitness_counts_season_break;
extern "C" s32 competition_manager;
s32 get_club_season_dates(s32, s32, s32);  // fn_00669bd0
s32 random_below(s32);  // fn_0090cfc0
extern "C" s32 at_exit(s32);  // fn_0094627a
void destroy_cached_end_date();  // fn_0062ce00
void destroy_cached_start_date();  // fn_0062ce10
void destroy_cached_today();  // fn_0062ce20
struct Plain {
    s16 day, year;
    s32 leap;
    Plain get_span_between_dates(s32, s32);  // fn_0054cc30
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    void init_default_date_2();  // fn_0054a110
    Date get_span_between_dates(s32, s32);  // fn_0054cc30
    u16 get_days_since(s32, s32);  // fn_0054cdb0
    s32 update_player_fitness(Person *);  // fn_0062c680
    void clear_player_injury(s32, s32);  // fn_0062e700
    s8 get_squad_type(s32, s32);  // fn_0076d780
    s32 get_squad_record(s32, u8);  // fn_0076e040
};

#pragma optimize("p", on)
s32 T::update_player_fitness(Person *player)
{
    Injury *self = (Injury *)((s32)this);
    u8 national_squad_date[8];
    u8 last_update_stamp[8];
    s32 result;
    s32 conditions_base;
    s32 condition_offset;
    s32 result_2;
    s8 start_guard_bits;
    s32 result_3;
    s8 today_guard_bits;
    PlayerFitness *fitness_record;
    s32 new_condition;
    double training_rate;
    s16 value_7;
    s32 full_rest_days;
    s32 light_days;
    s32 idle_days;
    u16 days_since_season_end;
    u16 days_until_season_start;
    s32 off_season_days;
    s32 recovery_days;
    s32 injury_record;
    s32 injury_slot;
    s16 old_condition;
    s32 days_past_layoff;
    s32 layoff_days;
    s32 days_since_injury;
    s16 new_fitness;
    s16 ceiling_percent;
    s16 final_fitness_copy;
    s32 final_fitness;
    s32 rested_fitness;
    double excess_above_threshold;
    s32 daily_fitness_gain;
    s8 excess_over_natural;
    s8 value_26;
    Player *player_attributes;
    s32 light_recovered_fitness;
    s32 ceiling_limit;
    s16 fitness_ceiling;
    s16 decayed_fitness_copy;
    s32 decayed_fitness;
    s32 old_fitness;
    s32 minimum_fitness;
    s32 break_days_counted;
    s32 club;
    s16 season_check_year;
    s32 national_squad_pending;
    s32 squad_record;
    s32 national_team_nation;
    s32 checked_injury_index;
    s16 current_year;
    s8 end_guard_bits;
    today_guard_bits = fitness_dates_init_flags;
    result_3 = (u8)today_guard_bits;
    if ((s8)(today_guard_bits & 1) == 0) {
        fitness_dates_init_flags = today_guard_bits | 1;
        ((T *)(u32)fitness_check_date)->init_default_date_2();
        result_3 = at_exit((u32)destroy_cached_today);
    }
    start_guard_bits = fitness_dates_init_flags;
    result_2 = (u8)start_guard_bits;
    if ((s8)(start_guard_bits & 2) == 0) {
        fitness_dates_init_flags = start_guard_bits | 2;
        ((T *)(u32)club_season_start)->init_default_date_2();
        result_2 = at_exit((u32)destroy_cached_start_date);
    }
    end_guard_bits = fitness_dates_init_flags;
    result = 4;
    if ((s8)(end_guard_bits & 4) == 0) {
        fitness_dates_init_flags = end_guard_bits | 4;
        ((T *)(u32)club_season_end)->init_default_date_2();
        result = at_exit((u32)destroy_cached_end_date);
    }
    if (player != 0) {
        result = player->id;
        if (result < *(s32 *)person_count) {
            player_attributes = (Player *)((s32)player->player);
            if (player_attributes != 0) {
                conditions_base = (s32)self->player_conditions;
                condition_offset = result * 31;
                result = *(s32 *)(condition_offset + conditions_base);
                fitness_record = (PlayerFitness *)(condition_offset + conditions_base);
                *(s32 *)&last_update_stamp = result;
                current_year = game_year;
                *(s32 *)((u8 *)&last_update_stamp + 4) = *(s32 *)((s32)fitness_record + 4);
                if (*(s16 *)((u8 *)&last_update_stamp + 2) != current_year || (s16)result != *(s16 *)game_date) {
                    Date date = ((T *)(u32)game_date)->get_span_between_dates(*(s32 *)(s32)fitness_record, *(s32 *)((s32)fitness_record + 4));
                    checked_injury_index = fitness_record->injury_index;
                    idle_days = (u16)*(s32 *)((u8 *)&date + 2) * 365 + *(s16 *)&date;
                    if (checked_injury_index > self->injury_record_count || checked_injury_index < -1) {
                        fitness_record->injury_index = -1;
                    }
                    injury_slot = fitness_record->injury_index;
                    if (injury_slot != -1) {
                        injury_record = injury_slot * 48 + (s32)self->injury_records;
                        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->get_span_between_dates(*(s32 *)(injury_record + 32), *(s32 *)(injury_record + 36))));
                        layoff_days = *(s16 *)(injury_record + 42);
                        days_since_injury = (u16)*(s32 *)((u8 *)&date + 2) * 365 + *(s16 *)&date;
                        if (days_since_injury < layoff_days) {
                            full_rest_days = 0;
                            light_days = 0;
                            off_season_days = 0;
                        } else {
                            recovery_days = *(s16 *)(injury_record + 40);
                            if (days_since_injury < recovery_days) {
                                if (idle_days < layoff_days + days_since_injury) {
                                    light_days = days_since_injury - layoff_days;
                                    idle_days -= light_days;
                                    full_rest_days = 0;
                                    off_season_days = 0;
                                } else {
                                    full_rest_days = 0;
                                    off_season_days = 0;
                                    light_days = idle_days;
                                    idle_days = 0;
                                }
                            } else {
                                days_past_layoff = days_since_injury - layoff_days;
                                if (idle_days > days_past_layoff) {
                                    full_rest_days = idle_days - recovery_days;
                                    light_days = days_past_layoff - full_rest_days;
                                    idle_days = idle_days - full_rest_days - light_days;
                                    ((T *)(s32)self)->clear_player_injury((s32)player, 1);
                                    off_season_days = 0;
                                } else {
                                    ((T *)(s32)self)->clear_player_injury((s32)player, 1);
                                    light_days = 0;
                                    off_season_days = 0;
                                    full_rest_days = idle_days;
                                    idle_days = 0;
                                }
                            }
                        }
                    } else {
                        national_squad_pending = 0;
                        national_team_nation = (s32)player->national_job_nation;
                        if (national_team_nation != 0) {
                            squad_record = ((T *)competition_manager)->get_squad_record(*(s32 *)((s32)player->national_job_nation + 83), ((T *)competition_manager)->get_squad_type(national_team_nation, (u8)(player->playing_squad & 8)));
                            season_check_year = game_year;
                            *(s32 *)&national_squad_date = *(s32 *)squad_record;
                            *(s32 *)((u8 *)&national_squad_date + 4) = *(s32 *)(squad_record + 4);
                            national_squad_pending = date_later((u32)(u8 *)&national_squad_date, (u32)game_date);
                        } else {
                            season_check_year = game_year;
                        }
                        club = (s32)player->club;
                        light_days = 0;
                        off_season_days = 0;
                        full_rest_days = idle_days;
                        if (club != 0) {
                            light_days = 0;
                            off_season_days = 0;
                            full_rest_days = idle_days;
                            if (national_squad_pending == 0) {
                                if (club != fitness_season_club || fitness_check_year != season_check_year || *(s16 *)fitness_check_date != *(s16 *)game_date) {
                                    fitness_counts_season_break = get_club_season_dates(club, (u32)club_season_start, (u32)club_season_end) == 0;
                                    fitness_season_club = (s32)player->club;
                                    ((T *)(u32)fitness_check_date)->copy_date((u32)game_date);
                                }
                                light_days = 0;
                                off_season_days = 0;
                                full_rest_days = idle_days;
                                if (fitness_counts_season_break != 0) {
                                    full_rest_days = 0;
                                    days_since_season_end = ((T *)(u32)game_date)->get_days_since(*(s32 *)club_season_end, club_season_end_leap_flag);
                                    days_until_season_start = ((T *)(u32)club_season_start)->get_days_since(*(s32 *)game_date, game_date_second_word);
                                    if (days_since_season_end < days_until_season_start) {
                                        off_season_days = days_since_season_end;
                                        if (off_season_days >= idle_days) {
                                            off_season_days = idle_days;
                                        }
                                        light_days = idle_days - off_season_days;
                                        break_days_counted = 0;
                                        idle_days = 0;
                                        if (off_season_days > 0) {
                                            while (1) {
                                                idle_days = 0;
                                                if (*(u8 *)(player->id * 79 + person_contract_index + 10) < 50) {
                                                    if (random_below(player->professionalism / 3 + 2) == 0) {
                                                        *(s8 *)(player->id * 79 + person_contract_index + 10) += 1;
                                                    }
                                                    break_days_counted++;
                                                    if (break_days_counted >= off_season_days) {
                                                        idle_days = 0;
                                                        break;
                                                    }
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        light_days = days_since_season_end - (days_until_season_start + days_since_season_end) / 2;
                                        if (light_days < 0) {
                                            light_days = 0;
                                        }
                                        if (idle_days < light_days) {
                                            light_days = idle_days;
                                        }
                                        idle_days -= light_days;
                                        off_season_days = 0;
                                    }
                                    if (days_until_season_start < 15) {
                                        full_rest_days = -days_until_season_start + 15;
                                        light_days -= full_rest_days;
                                        if (light_days < 0) {
                                            light_days = 0;
                                        }
                                    } else if (fitness_record->condition * fitness_record->fitness / 0x2710 < 0x1f40) {
                                        full_rest_days = (random_below(2) + light_days) / 2;
                                        light_days -= full_rest_days;
                                    }
                                } else {
                                    idle_days = 0;
                                }
                            } else {
                                idle_days = 0;
                            }
                        } else {
                            idle_days = 0;
                        }
                    }
                    old_fitness = fitness_record->fitness;
                    value_26 = player_attributes->natural_fitness;
                    excess_over_natural = *(s8 *)((s32)fitness_record + 30) - value_26;
                    if (excess_over_natural < 0) {
                        excess_over_natural = 0;
                    } else if (excess_over_natural > 100) {
                        excess_over_natural = 100;
                    }
                    daily_fitness_gain = (s16)(-(excess_over_natural * 12) + 1000);
                    decayed_fitness = old_fitness - idle_days * 66;
                    minimum_fitness = (s16)(value_26 * 25 / 20 * 100 + 1500);
                    if (decayed_fitness < minimum_fitness) {
                        decayed_fitness = 4000;
                    }
                    decayed_fitness_copy = decayed_fitness;
                    ceiling_percent = value_26 * 16 / 20 + 84;
                    fitness_ceiling = ceiling_percent * 100;
                    if (fitness_ceiling < decayed_fitness) {
                        fitness_ceiling = decayed_fitness_copy;
                    }
                    ceiling_limit = fitness_ceiling;
                    light_recovered_fitness = decayed_fitness + (s16)(daily_fitness_gain / 2) * light_days;
                    if (light_recovered_fitness > ceiling_limit) {
                        light_recovered_fitness = ceiling_limit;
                    }
                    rested_fitness = light_recovered_fitness + daily_fitness_gain * full_rest_days;
                    if (old_fitness > 0x267a) {
                        rested_fitness = (s16)(s32)((double)(rested_fitness - old_fitness) * 0.1) + old_fitness;
                    } else {
                        if (old_fitness > 0x2328) {
                            rested_fitness = (s16)(s32)((double)(rested_fitness - old_fitness) * 0.2) + old_fitness;
                            if (rested_fitness > 0x267a) {
                                excess_above_threshold = (double)(rested_fitness - 0x267a);
                                rested_fitness = (s16)(s32)(excess_above_threshold * 0.5) + 0x267a;
                            }
                        } else if (rested_fitness > 0x1b58) {
                            rested_fitness = (s16)(s32)((double)(rested_fitness - 0x1b58) * 0.925) + 0x1b58;
                            if (rested_fitness > 0x2328) {
                                rested_fitness = (s16)(s32)((double)(rested_fitness - 0x2328) * 0.22) + 0x2328;
                            }
                            if (rested_fitness > 0x267a) {
                                excess_above_threshold = (double)(rested_fitness - 0x267a);
                                rested_fitness = (s16)(s32)(excess_above_threshold * 0.5) + 0x267a;
                            }
                        }
                    }
                    if (rested_fitness > 0x2710) {
                        rested_fitness = 0x2710;
                    }
                    final_fitness = rested_fitness - off_season_days * 55;
                    if (final_fitness < minimum_fitness) {
                        final_fitness = 0x1388;
                    }
                    final_fitness_copy = final_fitness;
                    new_fitness = final_fitness;
                    if (ceiling_percent < final_fitness) {
                        ceiling_percent = final_fitness_copy;
                    }
                    if (final_fitness > ceiling_percent) {
                        new_fitness = ceiling_percent;
                    }
                    training_rate = 1.0;
                    value_7 = fitness_record->jadedness;
                    old_condition = fitness_record->condition;
                    if (value_7 > 1000 && (training_rate = 1.4 - (double)value_7 * 0.0004) <= 0.95) {
                    } else if (light_days > 0) {
                        training_rate = 0.95;
                    }
                    new_condition = (s32)((double)(light_days * 250) * training_rate) + old_condition + (s32)((double)(full_rest_days * 500) * training_rate);
                    if (new_condition > 0x2710) {
                        new_condition = 0x2710;
                    }
                    fitness_record->fitness = new_fitness;
                    fitness_record->condition = new_condition;
                    ;
                    result = (u32)&(((T *)(s32)fitness_record)->copy_date((u32)game_date));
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
            allocate_2->injury_history_first_offset = (Club *)-1;
            allocate_2->injury_history_last_offset = (Club *)-1;
            allocate_2->field_1d = -1;
            allocate_2->field_1e = 50;
            if (person->player != player) {
                s8 result = random_below(82);
                if (*(s32 *)((u32)injury_recurring_levels + result * 13) != 0 && random_below(10) == 0) {
                    allocate_2->recurring_type = result;
                    recurring_count++;
                }
                if (random_below(100) == 0) {
                    s8 category = random_below(12);
                    s8 injury_type = self->pick_injury_type(category, -1, person);
                    self->injure_player(injury_type, 1, person, 0, 1, -1, 0, 0);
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
    print_to_text(text_buffer, injury_records_text_1, recurring_count);
    print_to_text(text_buffer, injury_records_text_2, starting_count);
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
    s8 random_roll;
    s8 previous_injury_type;
    s8 injury_severity;
    best_roll = 100;
    best_type = -1;
    previous_injury_type = -1;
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
            previous_injury_type = t;
        }
    }
    count = *(s8 *)((u32)injury_category_first_type + category * 3);
    for (; count <= *(s8 *)((u32)injury_types + category * 3); count++) {
        if (severity != -1) {
            injury_severity = *(s8 *)((u32)injury_type_severity + count * 13);
            if (injury_severity != severity && injury_severity != -1) {
                continue;
            }
        }
        if (severity != 3) {
            if (count == previous_injury_type) {
                random_roll = random_below(3) - 1;
            } else {
                random_roll = random_below(*(s8 *)((u32)injury_type_rarity + count * 13));
            }
            if (random_roll < best_roll) {
                best_roll = random_roll;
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
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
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
    Club *outbreak_club;
    PlayerRegen *retirement_regen;
    s32 record_byte_offset;
    s32 veteran_severity_days;
    s8 age_2;
    s32 older_severity_days;
    s8 applied_recurring_level;
    s32 oldest_severity_days;
    PlayerRegen *recurrence_regen;
    s32 retirement_roll_range;
    s32 injury_offset;
    s8 recurrence_count;
    s8 *condition_entry;
    NationalTeams *national_teams;
    s32 injury_record_offset;
    s32 player_match_club;
    s32 duration_days;
    s16 total_days;
    s16 injury_days;
    s16 base_days;
    s8 physio_rating;
    s16 recorded_days;
    char *records_for_days;
    s32 saved_record_address;
    s32 total_days_value;
    ShortlistManager *player_search;
    TransferManager *transfer_manager;
    TransferManager *budget_transfer_manager;
    Club *human_managed;
    Club *players_club;
    s32 j;
    s8 injury_proneness;
    s16 age_extra_range;
    s32 physio_roll;
    s32 staff_slots_left;
    s32 staff_offset;
    NonPlayer *non_player;
    s32 staff_record;
    s8 squad_slot;
    s32 squad_byte_offset;
    char *records_for_new_injury;
    s32 new_capacity;
    s32 records_to_clear;
    s32 old_capacity;
    s32 clear_byte_offset;
    char *grown_records;
    char *existing_records;
    char *scanned_record;
    char *null_records;
    s32 current_injury_record;
    s32 current_injury_index;
    char *conditions_base;
    s32 condition_offset;
    s32 last_offset;
    s32 condition_record;
    s32 first_offset;
    s8 recurring_only_level;
    TrainingManager *trainer;
    null_records = 0;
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
            trainer = training_manager;
            if (trainer != 0) {
                trainer->update_player_training(player, 0);
            }
            if (recurring_only != 0) {
                if (recurring_level != 0 && *(s32 *)((u32)injury_recurring_levels + type * 13) != 0) {
                    recurring_only_level = recurring_level;
                    if (recurring_level < 0) {
                        if (random_below(recurring_level / 10) == 0) {
                            ((PlayerCondition *)*self)[player->id].injury_type = type;
                            ((PlayerCondition *)*self)[player->id].recurrence_level = 1;
                            return -1;
                        }
                        recurring_only_level = recurring_level;
                    }
                    if (recurring_only_level > 0) {
                        ((PlayerCondition *)*self)[player->id].injury_type = type;
                        ((PlayerCondition *)*self)[player->id].recurrence_level = recurring_level;
                        return -1;
                    }
                }
                return -1;
            }
            conditions_base = (char *)*self;
            condition_offset = player->id * 31;
            condition_record = condition_offset + (s32)conditions_base;
            current_injury_index = *(s32 *)(condition_offset + (s32)conditions_base + 14);
            if (current_injury_index != -1) {
                if (type != 77 && type != 78 && type != 79 && type != 81) {
                    return -1;
                }
                current_injury_record = current_injury_index * 48 + self[1];
                last_offset = condition_record + 24;
                first_offset = condition_record + 20;
                *(s16 *)frame.text = *(s16 *)(current_injury_record + 44);
                ((FileLlist *)self[3])->append_file_record(first_offset, last_offset, (char *)current_injury_record);
                *(s8 *)current_injury_record = -1;
                null_records = 0;
                ((PlayerCondition *)*self)[player->id].injury_index = -1;
            }
            ((PlayerCondition *)*self)[player->id].field_1d = type;
            existing_records = (char *)self[1];
            if (existing_records != null_records) {
                scanned_record = existing_records;
                for (i = 0; i < self[2]; i = i + 1, scanned_record = scanned_record + 48) {
                    if (*scanned_record == -1) {
                        if (i == -1) {
                            break;
                        }
                        goto go_on;
                    }
                }
            }
            new_capacity = self[2] + 100;
            if (existing_records != 0) {
                grown_records = (char *)resize_memory_block((s32)existing_records, new_capacity * 48);
            } else {
                grown_records = (char *)allocate(new_capacity * 48);
            }
            self[1] = (s32)grown_records;
            if (grown_records == 0) {
                REPORT_ERROR(injury_source, 2313);
                return -1;
            }
            old_capacity = self[2];
            if (old_capacity < new_capacity) {
                clear_byte_offset = old_capacity * 48;
                records_to_clear = new_capacity - old_capacity;
                do {
                    clear_byte_offset += 48;
                    records_to_clear--;
                    *(s8 *)(self[1] + clear_byte_offset - 48) = -1;
                } while (records_to_clear != 0);
            }
            i = self[2];
            self[2] = new_capacity;
        go_on:;
            records_for_new_injury = (char *)self[1];
            injury_record_offset = i * 48;
            frame.values[0] = injury_record_offset;
            *(s8 *)((s32)records_for_new_injury + injury_record_offset) = type;
            if (match != 0) {
                squad_slot = 0;
                while (1) {
                    player_match_club = (s32)match->home_club;
                    squad_byte_offset = squad_slot * 4;
                    if (*(s32 *)(player_match_club + squad_byte_offset + 215) != (s32)player) {
                        if (*(s32 *)((s32)match->away_club + squad_byte_offset + 215) != (s32)player) {
                            squad_slot++;
                            if (squad_slot >= 50) {
                                player_match_club = 0;
                                break;
                            }
                        } else {
                            player_match_club = (s32)match->away_club;
                            break;
                        }
                    } else {
                        break;
                    }
                }
            } else {
                player_match_club = 0;
            }
            if (player_match_club != 0) {
                fill_match_record(match, (Club *)player_match_club, (MatchRecordSummary *)(self[1] + injury_record_offset + 1));
            } else {
                *(s8 *)(self[1] + injury_record_offset + 26) = -1;
            }
            physio_rating = 0;
            physio_rating = 0;
            if (player->club != 0) {
                staff_offset = 0;
                staff_slots_left = 3;
                do {
                    staff_record = *(s32 *)((s32)player->club + staff_offset + 463);
                    if (staff_record != 0) {
                        non_player = (NonPlayer *)*(s32 *)(staff_record + 105);
                        if (non_player != 0 && here::scale_staff_attribute((s32)non_player, non_player->physiotherapy) > physio_rating) {
                            physio_rating = here::scale_staff_attribute(*(s32 *)(*(s32 *)((s32)player->club + staff_offset + 463) + 105), *(s8 *)(*(s32 *)(*(s32 *)((s32)player->club + staff_offset + 463) + 105) + 30));
                        }
                    }
                    staff_offset += 4;
                    staff_slots_left--;
                } while (staff_slots_left != 0);
            }
            injury_offset = type * 13;
            base_days = *(s16 *)((u32)injury_type_variable_days + injury_offset) * (-physio_rating + 35) / 20;
            physio_roll = random_below(physio_rating + 5);
            if (physio_roll > random_below(20)) {
                base_days -= random_below(base_days);
            }
            if (type == 81) {
                base_days = 0;
            }
            age_2 = *(s8 *)&player->age;
            injury_days = base_days + *(s32 *)frame.text;
            if (type != 81 && *(s16 *)((u32)injury_type_base_days + injury_offset) > 10) {
                if (age_2 > 30) {
                    age_extra_range = player->player->injury_proneness + age_2 - 35;
                    if (age_extra_range > 0) {
                        injury_days += random_below(age_extra_range);
                    }
                }
                injury_proneness = player->player->injury_proneness;
                if (injury_proneness > 10) {
                    injury_days += random_below((s16)(injury_proneness - 10));
                }
            }
            total_days = *(s16 *)((u32)injury_type_base_days + injury_offset) + injury_days;
            duration_days = total_days;
            *(s32 *)frame.text = (u16)total_days;
            for (j = 0; j < duration_days; j++) {
                if (((PersonContractIndex *)person_contract_index)[player->id].unsettled_level >= 100) {
                    break;
                }
                if (random_below(player->player->natural_fitness * 5 + 12) == 0) {
                    ((PersonContractIndex *)person_contract_index)[player->id].unsettled_level += 1;
                }
            }
            if (is_starting == 0) {
                players_club = player->club;
                if (players_club != 0) {
                    human_managed = (Club *)is_managed_by_human(players_club, 0, 1, 0, 0);
                    if (human_managed == 0 && total_days >= 100 && has_first_contract_flag(player, human_managed) == 0) {
                        budget_transfer_manager = all_transfers;
                        if (budget_transfer_manager != 0) {
                            budget_transfer_manager->player_search->club_budgets[player->club->id].field_8 = 100;
                        }
                    }
                }
                if (duration_days >= random_below(50) + 30) {
                    transfer_manager = all_transfers;
                    if (transfer_manager != 0) {
                        player_search = transfer_manager->player_search;
                        if (player_search != 0) {
                            player_search->withdraw_person_interest(player, 0);
                        }
                    }
                }
            }
            record_byte_offset = frame.values[0];
            total_days_value = *(s32 *)frame.text;
            *(s16 *)(self[1] + record_byte_offset + 40) = total_days_value;
            *(s16 *)(self[1] + record_byte_offset + 44) = total_days_value;
            frame.values[0] = *(s8 *)((u32)injury_type_partial_days_percentage + injury_offset);
            *(s16 *)(self[1] + record_byte_offset + 42) = (s32)((double)duration_days * ((double)frame.values[0] * 0.01));
            records_for_days = (char *)self[1];
            recorded_days = *(s16 *)((s32)records_for_days + record_byte_offset + 40);
            saved_record_address = (s32)records_for_days + record_byte_offset;
            if (*(s16 *)(saved_record_address + 42) + 60 < recorded_days) {
                *(s16 *)(saved_record_address + 42) = recorded_days - 60;
            }
            *(s16 *)(self[1] + record_byte_offset + 46) = *(s16 *)(self[1] + record_byte_offset + 42);
            if (is_starting != 0) {
                ((T *)(self[1] + record_byte_offset + 32))->copy_date((u32)frame.text, ((T *)&game_date)->subtract_days_from_date((u32)frame.values, random_below(duration_days) + 1));
            } else {
                ((T *)(self[1] + record_byte_offset + 32))->copy_date((u32)frame.values, (u32)&game_date);
            }
            ((Injury *)self)->update_player_fitness(player);
            ((Injury *)self)->send_injury_news(player, self[1] + record_byte_offset, competition_id);
            ((PlayerCondition *)*self)[player->id].injury_index = i;
            applied_recurring_level = recurring_level;
            if (recurring_level != 0) {
                applied_recurring_level = recurring_level;
                if (*(s32 *)((u32)injury_recurring_levels + injury_offset) != 0) {
                    applied_recurring_level = recurring_level;
                    if (recurring_level < 0 && random_below(recurring_level / 10) == 0) {
                        ((PlayerCondition *)*self)[player->id].injury_type = type;
                        if (random_below(recurring_level) == 0) {
                            ((PlayerCondition *)*self)[player->id].recurrence_level = 1;
                        }
                        applied_recurring_level = recurring_level;
                    } else if (applied_recurring_level > 0) {
                        ((PlayerCondition *)*self)[player->id].injury_type = type;
                        ((PlayerCondition *)*self)[player->id].recurrence_level = applied_recurring_level;
                    }
                }
            }
            if (player->national_job_nation != 0) {
                national_teams = competition_manager;
                if (national_teams != 0) {
                    national_teams->replace_injured_player(player, *(s16 *)(self[1] + record_byte_offset + 40));
                }
            }
            ((PlayerCondition *)*self)[player->id].field_1c = 0;
            ((Injury *)self)->inflict_recurring_injury((s32)&((PlayerCondition *)*self)[player->id], self[1] + record_byte_offset);
            condition_entry = (s8 *)&((PlayerCondition *)*self)[player->id];
            if (condition_entry[18] == type && applied_recurring_level >= 0) {
                condition_entry[19]++;
                recurrence_count = ((PlayerCondition *)*self)[player->id].recurrence_level;
                if (recurrence_count > 1) {
                    retirement_roll_range = -*(s16 *)((u32)injury_type_base_days + injury_offset) + 200;
                    if (retirement_roll_range <= 5) {
                        retirement_roll_range = 5;
                    }
                    if (recurring_level > 0) {
                        retirement_roll_range = retirement_roll_range / recurring_level;
                    }
                    frame.values[0] = random_below(recurrence_count);
                    if (frame.values[0] > random_below(retirement_roll_range)) {
                        recurrence_regen = player_regen;
                        if (recurrence_regen != 0) {
                            recurrence_regen->schedule_international_retirement(player, *(s16 *)(self[1] + record_byte_offset + 42));
                        }
                    }
                }
            }
            if (age_2 > 36 && ((oldest_severity_days = *(s16 *)(self[1] + record_byte_offset + 42)) > -player->player->injury_proneness - *(s8 *)&player->age + 120) && random_below(oldest_severity_days) > -*(s8 *)&player->age + 90) {
                if ((retirement_regen = player_regen) != 0) {
                    retirement_regen->schedule_international_retirement(player, *(s16 *)(self[1] + record_byte_offset + 42));
                }
            } else if (age_2 > 33 && ((older_severity_days = *(s16 *)(self[1] + record_byte_offset + 42)) > -player->player->injury_proneness - *(s8 *)&player->age + 150) && random_below(older_severity_days) > -*(s8 *)&player->age + 90) {
                if ((retirement_regen = player_regen) != 0) {
                    retirement_regen->schedule_international_retirement(player, *(s16 *)(self[1] + record_byte_offset + 42));
                }
            } else if (age_2 > 31 && ((veteran_severity_days = *(s16 *)(self[1] + record_byte_offset + 42)) > -*(s8 *)&player->age + 300) && random_below(veteran_severity_days) > -*(s8 *)&player->age + 200) {
                if ((retirement_regen = player_regen) != 0) {
                    retirement_regen->schedule_international_retirement(player, *(s16 *)(self[1] + record_byte_offset + 42));
                }
            } else if (*(s16 *)(self[1] + record_byte_offset + 42) > 500 && random_below(player->player->natural_fitness + 5) == 0) {
                if ((retirement_regen = player_regen) != 0) {
                    retirement_regen->schedule_international_retirement(player, *(s16 *)(self[1] + record_byte_offset + 42));
                }
            }
            if (notify != 0 && (type == 1 || type == 0 || type == 2)) {
                outbreak_club = player->club;
                if (outbreak_club != 0) {
                    ((Injury *)self)->add_injury_outbreak(&game_date, type, (Club *)outbreak_club->id, 0);
                }
            }
            return i;
        }
        print_to_text(text_buffer, injury_injure_player_text_1, type);
        REPORT_ERROR(injury_source, 2206);
        return -1;
    }
    return -1;
}

// fn_0062dca0 exact
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

s8 Injury::send_injury_news(Person *player, s32 injury, s32 extra)
{
    Club *club[30];
    Club *club_2;
    StaffContracts *contract;
    Club *club_3;
    StaffContracts *contract_2;
    Club *club_4;
    Club *club_5;
    StaffContracts *contract_3;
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
                s32 club_news_recipient = ((T *)news_manager)->does_club_have_human_manager((s32)club_4);
                result_2 = club_news_recipient;
                if (club_news_recipient != 0) {
                    news_manager->send_to_club((char *)&news, player->club);
                    contract_2 = (StaffContracts *)contract_manager_2->find_contract(player);
                    result_2 = (s32)contract_2;
                    found_contract = (PersonContract *)contract_2;
                    if (contract_2 != 0) {
                        club_3 = &clubs[(s32)contract_2->club_index];
                        result_2 = (s32)club_3;
                        if (club_3 != 0) {
                            contract = (StaffContracts *)contract_manager_2->find_contract(player);
                            found_contract = (PersonContract *)contract;
                            if (contract != 0) {
                                club_2 = &clubs[(s32)contract->club_index];
                            } else {
                                club_2 = 0;
                            }
                            result_2 = (s32)club_2;
                            if (club_2 != player->club) {
                                contract_3 = (StaffContracts *)contract_manager_2->find_contract(player);
                                found_contract = (PersonContract *)contract_3;
                                if (contract_3 != 0) {
                                    club_5 = &clubs[(s32)contract_3->club_index];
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
    s32 is_date_after(s32, s32);  // fn_00456740
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date get_span_between_dates(s32, s32);  // fn_0054cc30
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void Injury::process_injury_returns()
{
    char date_buffer[16];
    u32 o_frame_28_plain[2];
    char unused[16];
    s16 expired_count;
    s32 return_count;
    s32 record_index;
    s32 end_year_address;
    char *return_records;
    u16 record_end_year_scanned;
    u16 year;
    Person *date_second_word;
    u32 ending_record;
    u32 previous_ending_record;
    s32 ending_period_address;
    s32 ending_today_word;
    s32 record_end_word;
    u16 ending_today_year;
    u16 record_end_year;
    s32 record_end_second_word;
    s32 period_end_word;
    u16 period_end_year;
    s32 period_end_second_word;
    s32 previous_end_second_word;
    s32 *previous_period_end;
    s32 scan_period_address;
    s32 previous_period_second_word;
    u32 starting_record;
    u32 previous_starting_record;
    s32 starting_period_address;
    Person *person_2;
    Club *starting_date_word;
    u16 starting_today_year;
    u16 starting_year;
    s32 starting_second_word;
    s32 previous_start_second_word;
    s32 manager_index;
    s32 squad_slots_left;
    Person *player;
    Person **person_3;
    s32 manager_club;
    s32 person_total;
    s32 injury_record;
    s32 injury_slot;
    s32 player_id;
    s32 condition_flag_address;
    char *conditions_address;
    s32 condition_offset;
    s16 *return_date_words;
    Club *current_date_word;
    manager_index = 0;
    person_total = person_count;
    *(s32 *)&o_frame_28_plain = 0;
    do {
        manager_club = (s32)persons[person_total - manager_index - 1].club;
        if (manager_club != 0) {
            person_3 = (Person **)(manager_club + 215);
            for (squad_slots_left = 50; squad_slots_left != 0; squad_slots_left--) {
                player = *person_3;
                if (player != 0) {
                    player_id = player->id;
                    if (player_id < person_total) {
                        injury_slot = this->player_conditions[player_id].injury_index;
                        if (injury_slot != -1) {
                            current_date_word = (Club *)*(s32 *)&game_date;
                            injury_record = injury_slot * 48 + (s32)this->injury_records;
                            *(s32 *)((u8 *)(u8 (*)[8])(s32)&date_buffer[8] + 4) = (s32)game_date_second_word;
                            *(s32 *)(u8 (*)[8])(s32)&date_buffer[8] = (s32)current_date_word;
                            Date return_date = ((T *)(injury_record + 32))->add_days_to_date(*(s16 *)(injury_record + 42));
                            return_date_words = (s16 *)&return_date;
                            if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&date_buffer[8] + 2) == return_date_words[1] && (s16)(s32)current_date_word == *return_date_words && *(s16 *)(injury_record + 42) > 5) {
                                condition_offset = player->id * 31;
                                conditions_address = (char *)this->player_conditions;
                                condition_flag_address = condition_offset + (s32)conditions_address + 28;
                                if (*(s8 *)(condition_offset + (s32)conditions_address + 28) == 0) {
                                    *(s8 *)condition_flag_address = 1;
                                    this->send_recovery_news(player, 0, *(s8 *)injury_record, 0, (s16)(*(s16 *)(injury_record + 40) - *(s16 *)(injury_record + 42)));
                                }
                            }
                            update_player_fitness(player);
                            person_total = person_count;
                        }
                    }
                }
                person_3++;
            }
            manager_index = *(s32 *)&o_frame_28_plain;
        }
        manager_index++;
        *(s32 *)&o_frame_28_plain = manager_index;
    } while (manager_index < 16);
    if (this->return_records != 0) {
        Date date;
        Date date_2;
        ((ClubRecords2 *)&date)->copy_date(&game_date);
        ((ClubRecords2 *)&date_2)->copy_date(&game_date);
        starting_record = here::search_sorted_array((u32)&date, (s32)this->return_records, this->return_count, 22, (u32)compare_release_dates);
        if (starting_record != 0) {
            if (starting_record > (u32)this->return_records) {
                while (1) {
                    previous_start_second_word = *(s32 *)(starting_record - 18);
                    starting_today_year = date.year;
                    previous_starting_record = starting_record - 22;
                    *(s32 *)(u8 (*)[8])(s32)&date_buffer[8] = *(s32 *)(starting_record - 22);
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&date_buffer[8] + 4) = previous_start_second_word;
                    if (date_later((u32)(u8 *)(u8 (*)[8])(s32)&date_buffer[8], (u32)&date) != 0 || ((T *)&date)->is_date_after(*(s32 *)previous_starting_record, *(s32 *)(previous_starting_record + 4)) != 0) {
                        break;
                    }
                    starting_record = previous_starting_record;
                    if (previous_starting_record <= (u32)this->return_records) {
                        break;
                    }
                }
            }
            starting_today_year = date.year;
            if (starting_record <= (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                starting_period_address = starting_record + 8;
                while (1) {
                    starting_date_word = (Club *)*(s32 *)starting_record;
                    starting_second_word = *(s32 *)(starting_record + 4);
                    *(s32 *)(u8 (*)[8])(s32)&date_buffer[8] = (s32)starting_date_word;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&date_buffer[8] + 4) = starting_second_word;
                    starting_year = *(u16 *)((u8 *)(u8 (*)[8])(s32)&date_buffer[8] + 2);
                    if (starting_year <= starting_today_year && (starting_year < starting_today_year || (s16)(s32)starting_date_word <= date.day) && ((T *)&date)->is_date_after(*(s32 *)starting_record, *(s32 *)(starting_record + 4)) == 0) {
                        person_2 = &persons[*(s32 *)(starting_period_address + 8)];
                        Date &date_3 = *(new (date_buffer) Date(((T *)starting_period_address)->get_span_between_dates(*(s32 *)starting_record, *(s32 *)(starting_record + 4))));
                        this->send_recovery_news(person_2, 0, *(s8 *)(starting_period_address + 13), *(s8 *)(starting_period_address + 12), (s16)(*(s32 *)((u8 *)&date_3 + 2) * 365 + *(s32 *)&date_3));
                        starting_record += 22;
                        starting_period_address += 22;
                        if (starting_record > (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                            break;
                        }
                        starting_today_year = date.year;
                    } else {
                        break;
                    }
                }
            }
        }
        ending_record = here::search_sorted_array((u32)&date, (s32)this->return_records, this->return_count, 22, (u32)compare_friendly_date_inter_amer_cup);
        if (ending_record != 0) {
            ending_today_year = date_2.year;
            ending_today_word = *(s32 *)&date_2;
            if (ending_record > (u32)this->return_records) {
                scan_period_address = ending_record + 8;
                while (1) {
                    previous_period_second_word = *(s32 *)(scan_period_address - 18);
                    previous_period_end = (s32 *)(scan_period_address - 22);
                    *(s32 *)(u8 (*)[8])(s32)&date_buffer[8] = *(s32 *)(scan_period_address - 22);
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&date_buffer[8] + 4) = previous_period_second_word;
                    previous_ending_record = ending_record - 22;
                    if (date_later((u32)(u8 *)(u8 (*)[8])(s32)&date_buffer[8], (u32)&date_2) == 0) {
                        previous_end_second_word = previous_period_end[1];
                        *(s32 *)&o_frame_28_plain = *previous_period_end;
                        if (date_earlier((u32)&o_frame_28_plain, (u32)&date_2) == 0) {
                            ending_record = previous_ending_record;
                            if (previous_ending_record > (u32)this->return_records) {
                                ending_record = previous_ending_record;
                                scan_period_address = (s32)previous_period_end;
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
            if (ending_record <= (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                ending_period_address = ending_record + 8;
                while (1) {
                    period_end_word = ((ClubScreens2 *)ending_period_address)->view_flags;
                    period_end_second_word = ((ClubScreens2 *)ending_period_address)->column_flags;
                    *(s32 *)(u8 (*)[8])(s32)&date_buffer[8] = period_end_word;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&date_buffer[8] + 4) = period_end_second_word;
                    period_end_year = *(u16 *)((u8 *)(u8 (*)[8])(s32)&date_buffer[8] + 2);
                    if (period_end_year <= ending_today_year && (period_end_year < ending_today_year || (s16)period_end_word <= (s16)ending_today_word)) {
                        record_end_word = ((ClubScreens2 *)ending_period_address)->view_flags;
                        record_end_second_word = ((ClubScreens2 *)ending_period_address)->column_flags;
                        *(s32 *)&o_frame_28_plain = record_end_word;
                        record_end_year = *(u16 *)((u8 *)&o_frame_28_plain + 2);
                        if (record_end_year >= ending_today_year && (record_end_year > ending_today_year || (s16)record_end_word >= (s16)ending_today_word)) {
                            this->send_recovery_news(&persons[((ClubScreens2 *)ending_period_address)->field_8], 1, ((ClubScreens2 *)ending_period_address)->field_d, ((ClubScreens2 *)ending_period_address)->field_c, 0);
                            ending_record += 22;
                            ending_period_address += 22;
                            if (ending_record > (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                                break;
                            }
                            ending_today_year = date_2.year;
                            ending_today_word = *(s32 *)&date_2;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            return_count = this->return_count;
            expired_count = 0;
            record_index = 0;
            expired_count = 0;
            if (return_count > 0) {
                date_second_word = game_date_second_word;
                Date today_date = *&game_date;
                return_records = this->return_records;
                year = today_date.year;
                end_year_address = (s32)(return_records + 10);
                do {
                    record_end_year_scanned = *(u16 *)end_year_address;
                    if (year <= record_end_year_scanned) {
                        if (year >= record_end_year_scanned) {
                            year = *(u16 *)&today_date.year;
                            if (today_date.day <= *(s16 *)(end_year_address - 2)) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                    expired_count++;
                    record_index++;
                    end_year_address += 22;
                } while (record_index < return_count);
                if (expired_count != 0 && expired_count != return_count) {
                    memcpy((s32 *)this->return_records, (s32 *)((s32)this->return_records + expired_count * 22), return_count * 22 - expired_count * 22);
                }
            }
            this->return_count -= expired_count;
        }
    }
}

// fn_0062e500 plays
s8 Injury::inflict_recurring_injury(s32 condition, s32 injury_type_pointer)
{
    char *chosen_condition;
    char *condition_cursor;
    Person *candidate_person;
    Person *best_person;
    s8 new_injury_type;
    s8 stored_recurring_type;
    Club *club;
    s8 injury_score;
    Player *player;
    s32 person_index = 0;
    s8 existing_injury_type = ((PlayerCondition *)condition)->injury_type;
    s8 best_score = 0;
    if (existing_injury_type == -1) {
        s32 injury_type = *(s8 *)injury_type_pointer;
        if (*(s32 *)((u32)injury_recurring_levels + injury_type * 13) != 0) {
            s32 random_roll = random_below(20);
            if (random_roll == 0) {
                s8 injury_type_2 = *(s8 *)injury_type_pointer;
                ((PlayerCondition *)condition)->recurrence_level = random_roll;
                ((PlayerCondition *)condition)->injury_type = injury_type_2;
                s32 total_people = person_count;
                condition_cursor = (char *)this->player_conditions;
                if (total_people > 0) {
                    chosen_condition = 0;
                    best_person = 0;
                    do {
                        if (condition_cursor[18] != -1) {
                            candidate_person = &persons[person_index];
                            s8 random_score = random_below(101) + condition_cursor[19] * 251;
                            player = candidate_person->player;
                            if (player == 0) {
                                injury_score = 100;
                            } else {
                                injury_score = random_score - player->injury_proneness;
                            }
                            if (injury_score > best_score) {
                                chosen_condition = condition_cursor;
                            } else {
                                candidate_person = best_person;
                                injury_score = best_score;
                            }
                            best_person = candidate_person;
                            best_score = injury_score;
                            if (injury_score >= 95) {
                                break;
                            }
                        }
                        person_index++;
                        condition_cursor += 31;
                    } while (person_index < person_count);
                    candidate_person = best_person;
                    if (chosen_condition != 0) {
                        if (candidate_person->player != 0) {
                            club = candidate_person->club;
                            if (club != 0 && club->reputation > 0x109a && is_managed_by_human(club, 0, 1, 0, 0) == 0 && random_below(3) == 0 && candidate_person != 0) {
                                s32 person_id = candidate_person->id;
                                if (person_id < person_count && candidate_person->player != 0) {
                                    stored_recurring_type = this->player_conditions[person_id].recurring_type;
                                } else {
                                    stored_recurring_type = -1;
                                }
                                u32 injury_index = stored_recurring_type - 11;
                                switch ((s32)injury_index) {
                                case 0:
                                case 6:
                                case 12:
                                case 19:
                                case 24:
                                case 30:
                                    new_injury_type = 78;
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
                                    new_injury_type = 79;
                                    break;
                                default:
                                    new_injury_type = 77;
                                    break;
                                }
                                return this->injure_player(new_injury_type, 0, candidate_person, 0, 1, -1, 0, 0);
                            }
                        }
                        chosen_condition[18] = -1;
                        chosen_condition[19] = 0;
                    }
                    return (s32)chosen_condition;
                }
                return total_people;
            }
            return random_roll;
        }
        return injury_type;
    }
    return existing_injury_type;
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
                ((FileLlist *)this->history_list)->append_file_record((s32)&this->player_conditions[person_id].injury_history_first_offset, (s32)&this->player_conditions[person_id].injury_history_last_offset, record);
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
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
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
        if (is_national_team(&clubs[(s32)club_index]) == 0) {
            s32 outbreak_capacity = this->outbreak_capacity;
            if (this->outbreak_count >= outbreak_capacity) {
                outbreaks_2 = this->outbreaks;
                s32 outbreak_capacity_2 = outbreak_capacity + 30;
                this->outbreak_capacity = outbreak_capacity_2;
                if (outbreaks_2 != 0) {
                    allocate_2 = (char *)resize_memory_block((s32)outbreaks_2, outbreak_capacity_2 * 17);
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
            here::sort_array((s32)outbreaks, new_outbreak_count, 17, (u32)compare_release_dates);
        }
    }
}

// fn_0062e9e0 plays alone
#include "game.h"
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    s8 random_below(s32);  // fn_0090cfc0
}
void before() {}

u32 Injury::apply_injury_outbreaks()
{
    struct Frame {
        u8 unused[4];
        s32 game_date_2;
        s32 date_second_word;
        u8 unused_2[28];
    } frame;
    s32 *self = (s32 *)this;
    char frame__8[8];
    s32 result;
    s32 expired_count;
    s32 expired_count_2;
    s32 record_total;
    s32 index;
    s32 is_national_team_2;
    s32 record_entry;
    Person *squad;
    Club *club;
    s8 type;
    s32 squad_id;
    s8 left;
    s32 outbreak_record;
    Club *game_date_3;
    Person *person;
    expired_count = 0;
    Date date = ((T *)&game_date)->subtract_days_from_date(5);
    expired_count = 0;
    if (self[9] > 0) {
        person = game_date_second_word;
        expired_count_2 = 0;
        index = 0;
        for (; index < self[9]; index++) {
            outbreak_record = index * 17 + self[7];
            frame.game_date_2 = *(s32 *)&game_date;
            frame.date_second_word = (s32)person;
            if (date_earlier((u32)&frame.game_date_2, outbreak_record) != 0) {
                break;
            }
            if (date_later((u32)&date, outbreak_record) != 0) {
                expired_count++;
                expired_count_2 = expired_count;
            } else {
                if (*(s8 *)(outbreak_record + 8) == 3) {
                    game_date_3 = (Club *)*(s32 *)&game_date;
                    *(s32 *)((u8 *)&frame__8 + 4) = (s32)person;
                    *(s32 *)&frame__8 = (s32)game_date_3;
                    if (*(s16 *)((u8 *)&frame__8 + 2) == *(s16 *)(outbreak_record + 2) && (s16)(s32)game_date_3 == *(s16 *)outbreak_record) {
                        left = here::random_below(4) + 1;
                    } else {
                        continue;
                    }
                } else {
                    left = here::random_below(3);
                }
                club = &clubs[*(s32 *)(index * 17 + self[7] + 9)];
                is_national_team_2 = is_national_team(club);
                if (is_national_team_2 == 0) {
                    do {
                        if (left <= 0) {
                            break;
                        }
                        squad = club->squad[here::random_below(50)];
                        if (squad != 0) {
                            squad_id = squad->id;
                            if (squad_id < person_count) {
                                record_entry = self[7] + index * 17;
                                type = *(s8 *)(record_entry + 8);
                                if (*(s8 *)(squad_id * 31 + *self + 29) != type) {
                                    ((Injury *)self)->injure_player(type, 0, squad, 0, 0, *(s32 *)(record_entry + 13), 0, 0);
                                    left--;
                                }
                            }
                        }
                        is_national_team_2++;
                    } while (is_national_team_2 < 20);
                }
                person = game_date_second_word;
                expired_count = expired_count_2;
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
u8 Injury::get_injury_category(s8 selector)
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
    return history_list->read_file_records(this->player_conditions[player->id].injury_history_first_offset, this->player_conditions[player->id].injury_history_last_offset);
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
            format_text(out, current_injury_text_1, empty_text);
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
                return format_text(out, injury_type_text_1);
            case 1:
                return format_text(out, injury_type_text_2);
            case 2:
                return format_text(out, injury_type_text_3);
            case 3:
                return format_text(out, injury_type_text_4);
            case 4:
                return format_text(out, injury_type_text_5);
            case 5:
                return format_text(out, injury_type_text_6);
            case 6:
                return format_text(out, injury_type_text_7);
            case 7:
                return format_text(out, injury_type_text_8);
            case 8:
                return format_text(out, injury_type_text_9);
            case 9:
                return format_text(out, injury_type_text_10);
            case 10:
                return format_text(out, injury_type_text_11);
            case 11:
                return format_text(out, injury_type_text_12);
            case 12:
                return format_text(out, injury_type_text_13);
            case 13:
                return format_text(out, injury_type_text_14);
            case 14:
                return format_text(out, injury_type_text_15);
            case 15:
                return format_text(out, injury_type_text_16);
            case 16:
                return format_text(out, injury_type_text_17);
            case 17:
                return format_text(out, injury_type_text_18);
            case 18:
                return format_text(out, injury_type_text_19);
            case 19:
                return format_text(out, injury_type_text_20);
            case 20:
                return format_text(out, injury_type_text_21);
            case 21:
                return format_text(out, injury_type_text_22);
            case 22:
                return format_text(out, injury_type_text_23);
            case 23:
                return format_text(out, injury_type_text_24);
            case 24:
                return format_text(out, injury_type_text_25);
            case 25:
                return format_text(out, injury_type_text_26);
            case 26:
                return format_text(out, injury_type_text_27);
            case 27:
                return format_text(out, injury_type_text_28);
            case 28:
                return format_text(out, injury_type_text_29);
            case 29:
                return format_text(out, injury_type_text_30);
            case 30:
                return format_text(out, injury_type_text_31);
            case 31:
                return format_text(out, injury_type_text_32);
            case 32:
                return format_text(out, injury_type_text_33);
            case 33:
                return format_text(out, injury_type_text_20);
            case 34:
                return format_text(out, injury_type_text_22);
            case 35:
                return format_text(out, injury_type_text_34);
            case 36:
                return format_text(out, injury_type_text_35);
            case 37:
                return format_text(out, injury_type_text_36);
            case 38:
                return format_text(out, injury_type_text_37);
            case 39:
                return format_text(out, injury_type_text_38);
            case 40:
                return format_text(out, injury_type_text_39);
            case 41:
                return format_text(out, injury_type_text_40);
            case 42:
                return format_text(out, injury_type_text_41);
            case 43:
                return format_text(out, injury_type_text_42);
            case 44:
                return format_text(out, injury_type_text_43);
            case 45:
                return format_text(out, injury_type_text_44);
            case 46:
                return format_text(out, injury_type_text_45);
            case 47:
                return format_text(out, injury_type_text_46);
            case 48:
                return format_text(out, injury_type_text_47);
            case 49:
                return format_text(out, injury_type_text_48);
            case 50:
                return format_text(out, injury_type_text_49);
            case 51:
                return format_text(out, injury_type_text_50);
            case 52:
                return format_text(out, injury_type_text_51);
            case 53:
                return format_text(out, injury_type_text_52);
            case 54:
                return format_text(out, injury_type_text_53);
            case 55:
                return format_text(out, injury_type_text_54);
            case 56:
                return format_text(out, injury_type_text_55);
            case 57:
                return format_text(out, injury_type_text_56);
            case 58:
                return format_text(out, injury_type_text_57);
            case 59:
                return format_text(out, injury_type_text_58);
            case 60:
                return format_text(out, injury_type_text_59);
            case 61:
                return format_text(out, injury_type_text_60);
            case 62:
                return format_text(out, injury_type_text_61);
            case 63:
                return format_text(out, injury_type_text_62);
            case 64:
                return format_text(out, injury_type_text_63);
            case 65:
                return format_text(out, injury_type_text_64);
            case 66:
                return format_text(out, injury_type_text_65);
            case 67:
                return format_text(out, injury_type_text_66);
            case 68:
                return format_text(out, injury_type_text_67);
            case 69:
                return format_text(out, injury_type_text_68);
            case 70:
                return format_text(out, injury_type_text_69);
            case 71:
                return format_text(out, injury_type_text_70);
            case 72:
                return format_text(out, injury_type_text_71);
            case 73:
                return format_text(out, injury_type_text_72);
            case 74:
                return format_text(out, injury_type_text_73);
            case 75:
                return format_text(out, injury_type_text_74);
            case 76:
                return format_text(out, injury_type_text_75);
            case 77:
                return format_text(out, injury_type_text_76);
            case 78:
                return format_text(out, injury_type_text_77);
            case 79:
                return format_text(out, injury_type_text_78);
            case 80:
                return format_text(out, injury_type_text_79);
            case 81:
                return format_text(out, injury_type_text_80);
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
        return format_text(out, injury_type_text_81);
    case 1:
        return format_text(out, injury_type_text_2);
    case 2:
        return format_text(out, injury_type_text_3);
    case 3:
        return format_text(out, injury_type_text_4);
    case 4:
        return format_text(out, injury_type_text_82);
    case 5:
        return format_text(out, injury_type_text_83);
    case 6:
        return format_text(out, injury_type_text_84);
    case 7:
        return format_text(out, injury_type_text_85);
    case 8:
        return format_text(out, injury_type_text_86);
    case 9:
        return format_text(out, injury_type_text_87);
    case 10:
        return format_text(out, injury_type_text_88);
    case 11:
        return format_text(out, injury_type_text_12);
    case 12:
        return format_text(out, injury_type_text_89);
    case 13:
        return format_text(out, injury_type_text_14);
    case 14:
        return format_text(out, injury_type_text_90);
    case 15:
        return format_text(out, injury_type_text_91);
    case 16:
        return format_text(out, injury_type_text_92);
    case 17:
        return format_text(out, injury_type_text_93);
    case 18:
        return format_text(out, injury_type_text_94);
    case 19:
        return format_text(out, injury_type_text_95);
    case 20:
        return format_text(out, injury_type_text_21);
    case 21:
        return format_text(out, injury_type_text_96);
    case 22:
        return format_text(out, injury_type_text_97);
    case 23:
        return format_text(out, injury_type_text_24);
    case 24:
        return format_text(out, injury_type_text_98);
    case 25:
        return format_text(out, injury_type_text_26);
    case 26:
        return format_text(out, injury_type_text_27);
    case 27:
        return format_text(out, injury_type_text_28);
    case 28:
        return format_text(out, injury_type_text_99);
    case 29:
        return format_text(out, injury_type_text_100);
    case 30:
        return format_text(out, injury_type_text_101);
    case 31:
        return format_text(out, injury_type_text_102);
    case 32:
        return format_text(out, injury_type_text_103);
    case 33:
        return format_text(out, injury_type_text_95);
    case 34:
        return format_text(out, injury_type_text_96);
    case 35:
        return format_text(out, injury_type_text_104);
    case 36:
        return format_text(out, injury_type_text_105);
    case 37:
        return format_text(out, injury_type_text_106);
    case 38:
        return format_text(out, injury_type_text_107);
    case 39:
        return format_text(out, injury_type_text_108);
    case 40:
        return format_text(out, injury_type_text_109);
    case 41:
        return format_text(out, injury_type_text_110);
    case 42:
        return format_text(out, injury_type_text_41);
    case 43:
        return format_text(out, injury_type_text_42);
    case 44:
        return format_text(out, injury_type_text_111);
    case 45:
        return format_text(out, injury_type_text_112);
    case 46:
        return format_text(out, injury_type_text_113);
    case 47:
        return format_text(out, injury_type_text_114);
    case 48:
        return format_text(out, injury_type_text_115);
    case 49:
        return format_text(out, injury_type_text_116);
    case 50:
        return format_text(out, injury_type_text_117);
    case 51:
        return format_text(out, injury_type_text_118);
    case 52:
        return format_text(out, injury_type_text_119);
    case 53:
        return format_text(out, injury_type_text_120);
    case 54:
        return format_text(out, injury_type_text_121);
    case 55:
        return format_text(out, injury_type_text_122);
    case 56:
        return format_text(out, injury_type_text_123);
    case 57:
        return format_text(out, injury_type_text_124);
    case 58:
        return format_text(out, injury_type_text_125);
    case 59:
        return format_text(out, injury_type_text_126);
    case 60:
        return format_text(out, injury_type_text_127);
    case 61:
        return format_text(out, injury_type_text_128);
    case 62:
        return format_text(out, injury_type_text_129);
    case 63:
        return format_text(out, injury_type_text_130);
    case 64:
        return format_text(out, injury_type_text_131);
    case 65:
        return format_text(out, injury_type_text_132);
    case 66:
        return format_text(out, injury_type_text_133);
    case 67:
        return format_text(out, injury_type_text_134);
    case 68:
        return format_text(out, injury_type_text_67);
    case 69:
        return format_text(out, injury_type_text_135);
    case 70:
        return format_text(out, injury_type_text_136);
    case 71:
        return format_text(out, injury_type_text_137);
    case 72:
        return format_text(out, injury_type_text_138);
    case 73:
        return format_text(out, injury_type_text_139);
    case 74:
        return format_text(out, injury_type_text_140);
    case 75:
        return format_text(out, injury_type_text_141);
    case 76:
        return format_text(out, injury_type_text_75);
    case 77:
        return format_text(out, injury_type_text_76);
    case 78:
        return format_text(out, injury_type_text_77);
    case 79:
        return format_text(out, injury_type_text_78);
    case 80:
        return format_text(out, injury_type_text_79);
    case 81:
        return format_text(out, injury_type_text_80);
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
        case 42: case 43:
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
        case 4: case 7: case 9: case 10: case 14: case 15: case 23: case 30: case 31: case 46: case 48: case 53:
        case 54: case 55: case 56: case 57: case 59: case 61: case 62: case 66: case 67: case 69: case 70: case 71:
        case 72: case 73: case 74:
            return 0;
        }
    } else {
        if (get_current_language() == 3) {
            current_language_3 = type;
            switch ((s32)current_language_3) {
            case 0: case 1: case 3: case 4: case 9: case 11: case 12: case 16: case 17: case 19: case 20: case 23:
            case 24: case 25: case 27: case 28: case 29: case 33: case 35: case 37: case 39: case 40: case 41: case 42:
            case 45: case 47: case 49: case 50: case 52: case 54: case 58: case 59: case 60: case 62: case 65: case 66:
            case 67: case 69: case 71: case 76:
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
            case 6: case 7: case 21: case 22: case 32: case 34: case 51: case 53: case 55: case 56: case 70: case 72:
                return 0;
            }
        } else {
            current_language_3 = get_current_language();
            if (current_language_3 == 5) {
                current_language_3 = type;
                switch ((s32)current_language_3) {
                case 27:
                    return 3;
                case 1: case 3: case 4: case 5: case 16: case 21: case 22: case 24: case 32: case 34: case 37: case 38:
                case 39: case 40: case 42: case 44: case 45: case 49: case 53: case 56: case 61: case 63: case 65:
                case 68: case 69: case 70: case 71: case 74: case 75: case 76:
                    return 2;
                case 29: case 43: case 64:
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
    Date get_span_between_dates(s32, s32);  // fn_0054cc30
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
            Date date = ((T *)&game_date)->get_span_between_dates((s32)injury_record->away_club, (s32)injury_record->day_away_club);
            s32 day_number = (u16)*(s32 *)&date.year * 365 + date.day;
            if (use_longer == 0) {
                end_day = injury_record->match_day;
            } else {
                end_day = injury_record->match_year;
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
        format_text(out, injury_category_text_1);
        break;
    case 1:
        format_text(out, injury_category_text_2);
        break;
    case 2:
        format_text(out, injury_category_text_3);
        break;
    case 3:
        format_text(out, injury_category_text_4);
        break;
    case 4:
        format_text(out, injury_category_text_5);
        break;
    case 5:
        format_text(out, injury_category_text_6);
        break;
    case 6:
        format_text(out, injury_category_text_7);
        break;
    case 7:
        format_text(out, injury_category_text_8);
        break;
    case 8:
        format_text(out, injury_category_text_9);
        break;
    case 9:
        format_text(out, injury_category_text_10);
        break;
    case 10:
        format_text(out, injury_category_text_11);
        break;
    case 11:
        format_text(out, injury_category_text_12);
        break;
    case 12:
        format_text(out, injury_category_text_13);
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
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
void before() {}

void Injury::send_recovery_news(Person *player, s8 is_return, s8 type, s32 force, s16 days)
{
    Continent *continent;
    Nation *nation;
    Club *club;
    s16 recovery_roll;
    s32 recurring_level_address;
    s32 news_reaction_code;
    s8 outcome_code;
    Person *favourite_check_manager;
    Person *disliked_check_manager;
    s8 deciding_attribute;
    s8 lowered_loyalty_source;
    s8 work_rate;
    Player *player_attributes;
    s8 temperament;
    s8 ambition;
    s8 single_ambition;
    s8 single_work_rate;
    Player *single_player_attributes;
    s8 single_temperament;
    s32 trait_change_choice;
    s32 reaction_roll;
    s16 reaction_roll_limit;
    s32 awol_roll;
    s8 awol_loyalty;
    Person *complaint_manager;
    s8 complaint_cleared;
    s8 old_mood;
    StaffContracts *contract;
    s32 new_morale;
    s32 third_complaint_roll;
    s32 second_complaint_roll;
    s32 first_complaint_roll;
    Club *news_club;
    if (player != 0) {
        if ((s8)force == 0) {
            news_club = player->club;
            if (news_club == 0 || ((T *)news_manager)->does_club_have_human_manager((s32)news_club) == 0) {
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
        outcome_code = -1;
        news_reaction_code = 0;
        if (injury_categories[type].category == 12) {
            recovery_roll = random_below(0x7d00);
            if (type == 81) {
                complaint_cleared = 0;
                contract = (StaffContracts *)((s32)contract_manager_2->find_contract(player));
                if (!(contract != 0 && player->player != 0) || club == 0) {
                    news_reaction_code = 1;
                    outcome_code = 0;
                } else {
                    if ((contract->complaint_flags & 0x20000) != 0) {
                        first_complaint_roll = random_below(player->professionalism);
                        complaint_cleared = 0;
                        if (first_complaint_roll > random_below(25)) {
                            contract->clear_complaint(0x20000);
                            complaint_cleared = 1;
                        }
                    }
                    if ((s8)(*(s8 *)((s32)contract + 69) & 32) != 0) {
                        second_complaint_roll = random_below(player->professionalism);
                        if (second_complaint_roll > random_below(25)) {
                            contract->clear_complaint(32);
                            complaint_cleared = 1;
                        }
                    }
                    if ((s8)(*(s8 *)((s32)contract + 69) & 64) != 0) {
                        third_complaint_roll = random_below(player->professionalism);
                        if (third_complaint_roll > random_below(25)) {
                            contract->clear_complaint(64);
                            complaint_cleared = 1;
                        }
                    }
                    if (complaint_cleared != 0 || random_below(player->professionalism) != 0) {
                        old_mood = contract->mood;
                        new_morale = old_mood + 15;
                        if (new_morale > 100) {
                            contract->mood = 100;
                        } else if (new_morale < -100) {
                            contract->mood = -100;
                        } else {
                            contract->mood = old_mood + 15;
                        }
                    }
                    if (complaint_cleared != 0) {
                        complaint_manager = club->manager;
                        if (complaint_manager != 0 && is_disliked_person_of(player, complaint_manager) != 0) {
                            remove_disliked_person(player, club->manager);
                        }
                        outcome_code = 2;
                        if (club->manager != 0) {
                            outcome_code = 2;
                            if (random_below(player->loyalty) > 5) {
                                add_favourite_person(player, club->manager, 1);
                                outcome_code = 2;
                            }
                        }
                    } else {
                        if (awol_manager != 0) {
                            awol_loyalty = player->loyalty;
                            if (awol_loyalty < 12) {
                                awol_roll = random_below(awol_loyalty);
                                if (awol_roll < random_below(5)) {
                                    awol_manager->send_person_awol(player, club, 4);
                                    return;
                                }
                            }
                        }
                        outcome_code = 0;
                    }
                    reaction_roll_limit = player->professionalism + player->loyalty;
                    if (player->player->current_reputation > 0x1c52) {
                        reaction_roll_limit -= 5;
                    }
                    reaction_roll = random_below(reaction_roll_limit);
                    news_reaction_code = 1;
                    if (reaction_roll < random_below(20)) {
                        trait_change_choice = random_below(4);
                        switch (trait_change_choice) {
                        default:
                            single_temperament = player->temperament;
                            if (single_temperament > 1) {
                                player->temperament = single_temperament - 1;
                            }
                            single_player_attributes = player->player;
                            single_work_rate = single_player_attributes->work_rate;
                            news_reaction_code = 1;
                            if (single_work_rate > 1) {
                                single_player_attributes->work_rate = single_work_rate - 1;
                                news_reaction_code = 1;
                            }
                            goto go_on_6;
                        case 1:
                            single_ambition = player->ambition;
                            if (single_ambition < 20) {
                                player->ambition = single_ambition + 1;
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
                            player_attributes = player->player;
                            work_rate = player_attributes->work_rate;
                            if (work_rate > 1) {
                                player_attributes->work_rate = work_rate - 1;
                            }
                            break;
                        }
                        lowered_loyalty_source = player->loyalty;
                        news_reaction_code = 1;
                        if (lowered_loyalty_source > 1) {
                            player->loyalty = lowered_loyalty_source - 1;
                            news_reaction_code = 1;
                        }
                    }
                }
            } else if (is_return == 0) {
                if (type == 77) {
                    if (recovery_roll == 0) {
                        outcome_code = 2;
                        this->player_conditions[player->id].recurring_type = -1;
                        this->player_conditions[player->id].recurring_level = 0;
                        deciding_attribute = player->loyalty;
                    } else if (recovery_roll < 5) {
                        outcome_code = 1;
                        this->player_conditions[player->id].recurring_level = 0;
                        if (player->loyalty > 15) {
                            deciding_attribute = player->ambition;
                            outcome_code = 1;
                        } else {
                            goto go_on_6;
                        }
                    } else {
                        outcome_code = 0;
                        if (player->temperament < 5) {
                            news_reaction_code = 255;
                            if (club != 0) {
                                favourite_check_manager = club->manager;
                                if (favourite_check_manager != 0 && is_favourite_person_of(player, favourite_check_manager) != 0) {
                                    remove_favourite_person(player, club->manager);
                                }
                                news_reaction_code = 255;
                                if (club->manager != 0) {
                                    news_reaction_code = 255;
                                    if (random_below(player->temperament) == 0) {
                                        add_disliked_person(player, club->manager, 1);
                                        news_reaction_code = 255;
                                    }
                                }
                            }
                            goto go_on_6;
                        } else {
                            outcome_code = 0;
                            goto go_on_6;
                        }
                    }
                    if (deciding_attribute > 10) {
                        news_reaction_code = 1;
                        if (club != 0) {
                            disliked_check_manager = club->manager;
                            if (disliked_check_manager != 0 && is_disliked_person_of(player, disliked_check_manager) != 0) {
                                remove_disliked_person(player, club->manager);
                            }
                            news_reaction_code = 1;
                            if (club->manager != 0) {
                                news_reaction_code = 1;
                                if (random_below(player->loyalty) > 5) {
                                    add_favourite_person(player, club->manager, 1);
                                    news_reaction_code = 1;
                                }
                            }
                        }
                    }
                } else {
                    outcome_code = -1;
                }
            } else {
                if (type == 79) {
                    if (recovery_roll < 0x7530) {
                        outcome_code = 2;
                        this->player_conditions[player->id].recurring_type = -1;
                        this->player_conditions[player->id].recurring_level = 0;
                    } else if (random_below(5) == 0) {
                        recurring_level_address = (s32)&this->player_conditions[player->id].recurring_level;
                        outcome_code = 3;
                        *(s8 *)recurring_level_address += random_below(4) + 1;
                    } else {
                        outcome_code = 1;
                        this->player_conditions[player->id].recurring_level = 0;
                    }
                } else {
                    outcome_code = -1;
                    if (type == 78) {
                        if (recovery_roll < 0x733c) {
                            outcome_code = 2;
                            this->player_conditions[player->id].recurring_type = -1;
                            this->player_conditions[player->id].recurring_level = 0;
                        } else if (recovery_roll >= 0x7530) {
                            outcome_code = 0;
                        } else {
                            outcome_code = 1;
                            this->player_conditions[player->id].recurring_level = 0;
                        }
                    }
                }
                ((PersonContractIndex *)person_contract_index)[player->id].fitness_and_cap_flags = ((PersonContractIndex *)person_contract_index)[player->id].fitness_and_cap_flags & 254;
            }
        }
        go_on_6:;
        ((NewsObject *)&message)->set_value(9, outcome_code);
        ((NewsObject *)&message)->set_value(10, (s8)news_reaction_code);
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
    s16 birth_year = news->get_value(7);
    Date birth_info((s16)news->get_value(6), birth_year);
    s16 injury_length = news->get_value(8);
    s32 recovery_state = news->get_value(9);
    s32 text_variant = news->get_value(10);
    if (news_kind == 0) {
        if (is_headline == 0) {
            format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 5, person_index);
            format_text(text_buffer, compose_recovery_news_text_1, frame.arguments);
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
                    format_text(text_buffer, compose_recovery_news_text_2, frame.arguments);
                } else if (type == 80) {
                    format_text(text_buffer, compose_recovery_news_text_3, frame.arguments);
                } else if (type == 77) {
                    format_text(text_buffer, compose_recovery_news_text_4, frame.arguments);
                } else if (type == 78) {
                    format_text(text_buffer, compose_recovery_news_text_5, frame.arguments);
                } else if (type == 79) {
                    format_text(text_buffer, compose_recovery_news_text_6, frame.arguments);
                } else {
                    print_to_text(text_buffer, compose_recovery_news_text_7, frame.arguments);
                }
            } else if (category == 0) {
                if (type == 0) {
                    format_text(text_buffer, compose_recovery_news_text_8, frame.arguments);
                } else if (type == 1) {
                    format_text(text_buffer, compose_recovery_news_text_9, frame.arguments);
                } else if (type == 2) {
                    format_text(text_buffer, compose_recovery_news_text_10, frame.arguments);
                } else {
                    format_text(text_buffer, compose_recovery_news_text_11, frame.arguments);
                }
            } else {
                if (category != 6) {
                    result_3 = this->describe_injury_category(category, (char *)frame.out, 50);
                } else {
                    this->describe_injury_type(type, (char *)frame.out, 50, 0);
                    result_3 = this->get_injury_gender(type);
                }
                format_text(text_buffer, compose_recovery_news_text_12, result_3, result_3, frame.arguments, frame.out);
            }
            comp_text->set_text(text_buffer);
            format_time_length(injury_length, frame.arguments_2, 50, 1);
            format_text(text_buffer, compose_recovery_news_text_13, frame.arguments_2);
            comp_text->append_text(text_buffer);
            s32 person_offset_2 = person_index * 110;
            result = (char *)matches_person_identity((Person *)(person_offset_2 + (s32)persons), first_index, second_index, common_index, (CompStats *)&birth_info);
            if (result != 0) {
                result = comp_text->add_replacement(frame.arguments, 2007, person_offset_2 + (s32)persons);
            }
        }
    } else if (is_headline == 0) {
        format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 5, person_index);
        if (type == 81 && text_variant == 3) {
            format_text(text_buffer, compose_recovery_news_text_14, frame.arguments);
        } else {
            format_text(text_buffer, compose_recovery_news_text_15, frame.arguments);
        }
        comp_text->set_text(text_buffer);
        s32 person_offset_3 = person_index * 110;
        result = (char *)matches_person_identity((Person *)(person_offset_3 + (s32)persons), first_index, second_index, common_index, (CompStats *)&birth_info);
        if (result != 0) {
            result = comp_text->add_replacement(frame.arguments, 2007, person_offset_3 + (s32)persons);
        }
    } else {
        format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 1, person_index);
        format_name_by_indexes(first_index, second_index, common_index, frame.text, 153, 5, person_index);
        s8 category_2 = injury_categories[type].category;
        if (category_2 == 12) {
            if (type == 81) {
                if (text_variant == 2) {
                    format_text(text_buffer, compose_recovery_news_text_16, frame.arguments);
                } else if (text_variant == 3) {
                    format_text(text_buffer, compose_recovery_news_text_17, frame.arguments);
                } else {
                    format_text(text_buffer, compose_recovery_news_text_2, frame.arguments);
                }
            } else if (type == 77) {
                if (text_variant == -1) {
                    format_text(text_buffer, compose_recovery_news_text_18, frame.arguments);
                } else if (text_variant == 1) {
                    format_text(text_buffer, compose_recovery_news_text_19, frame.arguments);
                } else if (recovery_state == 0) {
                    format_text(text_buffer, compose_recovery_news_text_20, frame.arguments);
                } else {
                    format_text(text_buffer, compose_recovery_news_text_21, frame.arguments);
                }
            } else if (type == 80) {
                format_text(text_buffer, compose_recovery_news_text_22, frame.arguments);
            } else if (type == 78) {
                if (recovery_state == 0) {
                    format_text(text_buffer, compose_recovery_news_text_23, frame.arguments);
                } else {
                    format_text(text_buffer, compose_recovery_news_text_24, frame.arguments, frame.text);
                }
            } else if (type == 79) {
                if (recovery_state == 2) {
                    if (text_variant == 1) {
                        format_text(text_buffer, compose_recovery_news_text_25, frame.arguments);
                    } else {
                        format_text(text_buffer, compose_recovery_news_text_26, frame.arguments);
                    }
                } else {
                    format_text(text_buffer, compose_recovery_news_text_27, frame.arguments);
                }
            } else {
                format_text(text_buffer, compose_recovery_news_text_28, frame.arguments);
            }
        } else if (category_2 == 0) {
            if (type == 0) {
                format_text(text_buffer, compose_recovery_news_text_29, frame.arguments);
            } else if (type == 1) {
                format_text(text_buffer, compose_recovery_news_text_30, frame.arguments);
            } else if (type == 2) {
                format_text(text_buffer, compose_recovery_news_text_31, frame.arguments);
            } else {
                format_text(text_buffer, compose_recovery_news_text_32, frame.arguments);
            }
        } else {
            if (category_2 != 6) {
                result_2 = this->describe_injury_category(category_2, (char *)frame.out, 50);
            } else {
                this->describe_injury_type(type, (char *)frame.out, 50, 0);
                result_2 = this->get_injury_gender(type);
            }
            format_text(text_buffer, compose_recovery_news_text_33, result_2, result_2, frame.arguments, frame.out);
        }
        comp_text->set_text(text_buffer);
        s32 person_offset_4 = person_index * 110;
        result = (char *)matches_person_identity((Person *)(person_offset_4 + (s32)persons), first_index, second_index, common_index, (CompStats *)&birth_info);
        if (result != 0) {
            result = comp_text->add_replacement(frame.arguments, 2007, person_offset_4 + (s32)persons);
        }
    }
    return result;
}

// fn_00631dc0 plays
struct T {
    s32 is_minor_competition(s32);  // fn_007e6f20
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
                format_text(text_buffer, compose_match_injury_line_text_1, home_club->short_name_gender, home_club->short_name_gender, away_club->short_name_gender, away_club->short_name_gender, home_club->short_name, local_c, away_club->short_name);
            }
        } else if (arguments < arguments_2) {
            {
                format_text(local_c, team_goals_format, arguments_2, arguments);
                format_text(text_buffer, compose_match_injury_line_text_2, home_club->short_name_gender, home_club->short_name_gender, away_club->short_name_gender, away_club->short_name_gender, home_club->short_name, local_c, away_club->short_name);
            }
        } else {
            {
                format_text(local_c, team_goals_format, arguments, arguments_2);
                format_text(text_buffer, compose_match_injury_line_text_3, home_club->short_name_gender, home_club->short_name_gender, away_club->short_name_gender, away_club->short_name_gender, home_club->short_name, local_c, away_club->short_name);
            }
        }
        short_name = clubs_2[(s32)away_club_index].short_name;
        short_name_2 = clubs_2[(s32)home_club_index].short_name;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(short_name_2, 2005, (s32)home_club);
        comp_text->add_replacement(short_name, 2005, (s32)away_club);
        if (((T *)reserve_fixture_manager)->is_minor_competition((s32)&competitions[injury->competition_id]) != 0) {
            format_text(text_buffer, compose_match_injury_line_text_4, competitions[injury->competition_id].short_name);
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
    s32 reset_file_record_index(s32, s32);  // fn_0058f110
    u32 free_injury_history(Person *);  // fn_00631f90
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 T::free_injury_history(Person *player)
{
    char file_type[256];
    char file_name[256];
    if (player == 0) {
        split_path(injury_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1479);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    return ((T *)((Injury *)this)->history_list)->reset_file_record_index((s32)&((Injury *)this)->player_conditions[player->id].injury_history_first_offset, (s32)&((Injury *)this)->player_conditions[player->id].injury_history_last_offset);
}
