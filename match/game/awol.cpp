// awol.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004185f0 exact
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *Awol::destroy_awol_manager()
{
    u32 *self = (u32 *)this;
    char *manager_block;
    manager_block = (char *)self[3];
    if (manager_block != 0) {
        manager_block = (char *)here::fn_009452ca((u32)manager_block);
        self[3] = 0;
    }
    CompScreens *object = (CompScreens *)*self;
    if (object != 0) {
        object->delete_all_items();
        manager_block = delete_object((s32)object);
        *self = 0;
    }
    object = (CompScreens *)self[1];
    if (object != 0) {
        object->delete_all_items();
        manager_block = delete_object((s32)object);
        self[1] = 0;
    }
    object = (CompScreens *)self[2];
    if (object != 0) {
        object->delete_all_items();
        manager_block = delete_object((s32)object);
        self[2] = 0;
    }
    return manager_block;
}

// fn_00418670 plays alone
#include "game.h"
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4td { u8 gap[0x4]; Date date; u8 rest[0x1]; Held4td() {} ~Held4td() {} };
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };
extern "C" s32 abs(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

u8 AwardShortlist::load_awol(char *save_file)
{
    s32 *self = (s32 *)this;
    char frame__0[8];
    ZipArchive *result;
    s32 i;
    LinkedList *linked_list;
    s32 j;
    LinkedList *linked_list_2;
    s32 k;
    LinkedList *new_list;
    s32 buffered;
    char *allocate_2;
    s32 byte_count;
    Held4 held4;
    Held4td held4td;
    Held8t11 held8t11;
    if (save_file != 0) {
        result = (ZipArchive *)open_zip_entry(save_file, load_awol_text_1, 0, 22, 4);
        if (result != 0) {
            if (read_buffered((char *)((u8 *)&frame__0 + 4), 4, 1, result) != 1) {
                flush_buffered((u32)&result);
                return 0;
            }
            byte_count = *(s32 *)((u8 *)&frame__0 + 4);
            if (byte_count != 0) {
                allocate_2 = (char *)allocate(byte_count);
                self[3] = (s32)allocate_2;
                if (allocate_2 != 0) {
                    buffered = read_buffered(allocate_2, 1, *(s32 *)((u8 *)&frame__0 + 4), result);
                    if (buffered == *(s32 *)((u8 *)&frame__0 + 4) && read_buffered((char *)&frame__0, 4, 1, result) == 1) {
                        new_list = (LinkedList *)new fn_0068d020();
                        *self = (s32)new_list;
                        for (k = 0; k < *(s32 *)&frame__0; k++) {
                            if (read_buffered((char *)&held4, 12, 1, result) != 1) {
                                flush_buffered((u32)&result);
                                return 0;
                            }
                            ((LinkedList *)*self)->append_item((u32)&held4, 12);
                        }
                        if (read_buffered((char *)&frame__0, 4, 1, result) == 1) {
                            linked_list_2 = (LinkedList *)new fn_0068d020();
                            self[1] = (s32)linked_list_2;
                            for (j = 0; j < *(s32 *)&frame__0; j++) {
                                if (read_buffered((char *)&held4td, 13, 1, result) != 1) {
                                    flush_buffered((u32)&result);
                                    return 0;
                                }
                                ((LinkedList *)self[1])->append_item((u32)&held4td, 13);
                            }
                            linked_list = (LinkedList *)new fn_0068d020();
                            self[2] = (s32)linked_list;
                            if (abs(save_version) > 0x3e005) {
                                if (read_buffered((char *)&frame__0, 4, 1, result) != 1) {
                                    flush_buffered((u32)&result);
                                    return 0;
                                }
                                for (i = 0; i < *(s32 *)&frame__0; i++) {
                                    if (read_buffered((char *)&held8t11, 17, 1, result) != 1) {
                                        flush_buffered((u32)&result);
                                        return 0;
                                    }
                                    ((LinkedList *)self[2])->append_item((u32)&held8t11, 17);
                                }
                            }
                            flush_buffered((u32)&result);
                            return 1;
                        }
                        flush_buffered((u32)&result);
                        return 0;
                    }
                }
                flush_buffered((u32)&result);
                return 0;
            }
            flush_buffered((u32)&result);
        }
    }
    return 0;
}

// fn_00418980 exact
u8 Awol::save_awol(char *save_file)
{
    char unused[256];
    char unused_2[256];
    char *item;
    char *item_2;
    char *item_3;
    if (save_file == 0) {
        REPORT_ERROR(awol_source, 306);
        return 0;
    }
    BufferedFile *result = (BufferedFile *)open_zip_entry(save_file, load_awol_text_1, 1, 22, 4);
    if (result == 0) {
        REPORT_ERROR(awol_source, 314);
        return 0;
    }
    if (write_buffered((char *)&person_count, 4, 1, result) != 1) {
        REPORT_ERROR(awol_source, 321);
        flush_buffered((u32)&result);
        return 0;
    }
    if (write_buffered(this->person_flags, 1, person_count, result) != person_count) {
        REPORT_ERROR(awol_source, 328);
        flush_buffered((u32)&result);
        return 0;
    }
    s32 unfit_list = this->awol_list->item_count;
    if (write_buffered((char *)&unfit_list, 4, 1, result) != 1) {
        REPORT_ERROR(awol_source, 337);
        flush_buffered((u32)&result);
        return 0;
    }
    this->awol_list->current_node = this->awol_list->head_node;
    for (s32 i = 0; i < this->awol_list->item_count; i++) {
        item_3 = (char *)this->awol_list->next_item();
        if (item_3 == 0) {
            REPORT_ERROR(awol_source, 346);
            flush_buffered((u32)&result);
            return 0;
        }
        if (write_buffered(item_3, 12, 1, result) != 1) {
            REPORT_ERROR(awol_source, 352);
            flush_buffered((u32)&result);
            return 0;
        }
    }
    unfit_list = this->unfit_list->item_count;
    if (write_buffered((char *)&unfit_list, 4, 1, result) != 1) {
        REPORT_ERROR(awol_source, 362);
        flush_buffered((u32)&result);
        return 0;
    }
    this->unfit_list->current_node = this->unfit_list->head_node;
    for (s32 j = 0; j < this->unfit_list->item_count; j++) {
        item_2 = (char *)this->unfit_list->next_item();
        if (item_2 == 0) {
            REPORT_ERROR(awol_source, 371);
            flush_buffered((u32)&result);
            return 0;
        }
        if (write_buffered(item_2, 13, 1, result) != 1) {
            REPORT_ERROR(awol_source, 377);
            flush_buffered((u32)&result);
            return 0;
        }
    }
    unfit_list = this->offence_list->item_count;
    if (write_buffered((char *)&unfit_list, 4, 1, result) != 1) {
        REPORT_ERROR(awol_source, 387);
        flush_buffered((u32)&result);
        return 0;
    }
    this->offence_list->current_node = this->offence_list->head_node;
    for (s32 k = 0; k < this->offence_list->item_count; k++) {
        item = (char *)this->offence_list->next_item();
        if (item == 0) {
            REPORT_ERROR(awol_source, 396);
            flush_buffered((u32)&result);
            return 0;
        }
        if (write_buffered(item, 17, 1, result) != 1) {
            REPORT_ERROR(awol_source, 402);
            flush_buffered((u32)&result);
            return 0;
        }
    }
    flush_buffered((u32)&result);
    return 1;
}

// fn_00418f60 exact
struct Bits0_1 {
    u8 field : 1;
};

u8 Awol::is_person_awol(Person *person, s32 no_check)
{
    Awol *self = this;
    if (person == 0) {
        return 0;
    }
    s32 person_count_2 = person->id;
    if (person_count_2 >= person_count) {
        return 0;
    }
    if (no_check != 0) {
        return *(s8 *)((s32)self->person_flags + person_count_2) & 1;
    }
    if (((Bits0_1 *)((s32)self->person_flags + person_count_2))->field != 0) {
        if (club_of(person) == 0) {
            self->return_from_awol(person);
        }
    }
    return *(s8 *)((s32)self->person_flags + person->id) & 1;
}

// fn_00418ff0 exact
u8 Awol::is_person_unfit(Person *person)
{
    Awol *self = this;
    if (person == 0) {
        return 0;
    }
    s32 person_count_2 = person->id;
    if (person_count_2 >= person_count) {
        return 0;
    }
    if ((s8)(*(s8 *)((s32)self->person_flags + person_count_2) & 2) != 0) {
        if (club_of(person) == 0) {
            self->end_unfit_spell(person);
        }
    }
    return *(s8 *)((s32)self->person_flags + person->id) & 2;
}

// fn_00419070 exact
u8 Awol::is_person_disciplined(Person *person)
{
    LinkedList *offence_list;
    LinkedList *offence_list_2;
    if (person != 0) {
        if (person->id < person_count) {
            offence_list_2 = this->offence_list;
            if (offence_list_2 != 0) {
                s32 count = 0;
                offence_list_2->current_node = offence_list_2->head_node;
                offence_list = this->offence_list;
                if (offence_list->item_count > 0) {
                    while (1) {
                        s32 item = offence_list->next_item();
                        if (item != 0) {
                            if (*(s32 *)item != person->id) {
                                offence_list = this->offence_list;
                                count++;
                                if (count >= offence_list->item_count) {
                                    break;
                                }
                            } else {
                                return 1;
                            }
                        } else {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// fn_004190d0 plays alone
#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
struct T {
    s32 fn_0054c770(s32, s32);
};

void Awol::update_awol_returns()
{
    struct Frame {
        s32 values[2];
        s32 values_2[2];
    } frame;
    s32 item;
    Person *person;
    s8 work_rate;
    Player *player;
    s8 professionalism;
    s8 temperament;
    s8 professionalism_2;
    s32 offence_list;
    s8 result;
    Date *date;
    LinkedList *offence_list_2;
    s32 item_2;
    s8 flag_bits;
    s32 item_index;
    char *person_flags;
    s32 person_index;
    char *person_flags_2;
    s32 flag_slot;
    Club *club;
    Club *club_2;
    Person *person_2;
    s32 person_offset;
    s8 value_6;
    s32 flag_slot_2;
    s8 work_rate_2;
    s8 professionalism_3;
    s8 professionalism_roll;
    s32 loop_count;
    s32 value_9;
    Person *person_3;
    s8 temperament_2;
    s8 professionalism_4;
    StaffContracts *contract;
    s8 squad_status_bits;
    s32 professionalism_roll_2;
    s8 professionalism_5;
    Person *person_4;
    s8 value_11;
    s32 flag_slot_3;
    s8 temperament_3;
    s8 professionalism_6;
    s32 unfit_list;
    Date *date_2;
    LinkedList *unfit_list_2;
    s32 item_3;
    s32 count;
    LinkedList *linked_list;
    linked_list = this->awol_list;
    if (linked_list != 0) {
        count = 0;
        linked_list->current_node = linked_list->head_node;
        if (this->awol_list->item_count > 0) {
            while (1) {
                item_3 = this->awol_list->next_item();
                if (item_3 != 0) {
                    *(Words2 *)(s32)frame.values_2 = *(Words2 *)&game_date;
                    if (date_later((u32)frame.values_2, item_3 + 4) == 0) {
                        count++;
                        if (count >= this->awol_list->item_count) {
                            break;
                        }
                    } else {
                        end_awol_record(item_3);
                        break;
                    }
                } else {
                    return;
                }
            }
        }
    }
    unfit_list_2 = this->unfit_list;
    if (unfit_list_2 != 0) {
        unfit_list_2->current_node = unfit_list_2->head_node;
        unfit_list = 0;
        if (this->unfit_list->item_count > 0) {
            while (1) {
                item_2 = this->unfit_list->next_item();
                if (item_2 != 0) {
                    date_2 = (Date *)(item_2 + 4);
                    *(Words2 *)(s32)frame.values_2 = *(Words2 *)&game_date;
                    if (date_later((u32)frame.values_2, ((T *)date_2)->fn_0054c770((u32)frame.values, 1)) == 0) {
                        unfit_list++;
                        if (unfit_list >= this->unfit_list->item_count) {
                            break;
                        }
                    } else {
                        person_offset = *(s32 *)item_2 * 55;
                        if (*(s8 *)(item_2 + 12) != 0) {
                            person_4 = (Person *)((s32)persons + person_offset * 2);
                            if (*(s32 *)((s32)persons + person_offset * 2 + 97) != 0 && random_below(person_4->professionalism) == 0 && random_below(person_4->temperament) == 0) {
                                professionalism_6 = person_4->professionalism;
                                if (professionalism_6 > 1 && random_below(professionalism_6) == 0) {
                                    person_4->professionalism--;
                                }
                                temperament_3 = person_4->temperament;
                                if (temperament_3 > 1 && random_below(temperament_3) == 0) {
                                    person_4->temperament--;
                                }
                                if (item_2 != 0) {
                                    flag_slot_3 = *(s32 *)item_2 + (s32)this->person_flags;
                                    value_11 = *(s8 *)flag_slot_3;
                                    if (value_11 != 0) {
                                        if ((s8)(value_11 | 2) != 0) {
                                            *(s8 *)flag_slot_3 = value_11 ^ 2;
                                        }
                                        this->unfit_list->remove_matching_item((char *)item_2);
                                    }
                                }
                                check_return_fitness(person_4);
                                break;
                            }
                            if (item_2 != 0) {
                                person_index = *(s32 *)item_2;
                                person_flags_2 = this->person_flags;
                                flag_slot = (s32)person_flags_2 + person_index;
                                flag_bits = *(s8 *)((s32)person_flags_2 + person_index);
                                if (flag_bits != 0) {
                                    if ((s8)(flag_bits | 2) == 0) {
                                        this->unfit_list->remove_matching_item((char *)item_2);
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        } else {
                            person_2 = (Person *)((s32)persons + person_offset * 2);
                            club_2 = club_of(person_2);
                            frame.values_2[0] = 0;
                            frame.values[0] = (s32)club_2->squad;
                            club = club_2;
                            do {
                                if (club == 0) {
                                    break;
                                }
                                person_3 = (Person *)*(s32 *)frame.values[0];
                                if (person_3 != 0 && person_3 != person_2 && person_3->player != 0) {
                                    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person_2, club);
                                    if (contract != 0) {
                                        if ((s8)(contract->get_concerns() & 2) == 0) {
                                            professionalism_5 = person_3->professionalism;
                                            if (professionalism_5 > 15 && person_3->ambition > 10) {
                                                professionalism_roll_2 = random_below(professionalism_5);
                                                if (professionalism_roll_2 > random_below(30)) {
                                                    squad_status_bits = contract->squad_status & 240;
                                                    if ((squad_status_bits == 16 || squad_status_bits == 32) && *(s8 *)&person_3->year_of_birth > 23 && person_3->player->current_reputation > 0x1482) {
                                                        contract->add_concern(2);
                                                    }
                                                }
                                            }
                                        }
                                        if (*(s8 *)&person_3->year_of_birth < 21 && person_3->player->current_reputation > 0x1482) {
                                            professionalism_4 = person_3->professionalism;
                                            if (professionalism_4 > 1 && random_below(professionalism_4) == 0) {
                                                person_3->professionalism--;
                                            }
                                            if (person_3->player->work_rate > 1 && random_below(person_3->professionalism) == 0) {
                                                person_3->player->work_rate--;
                                            }
                                            temperament_2 = person_3->temperament;
                                            if (temperament_2 > 1 && random_below(temperament_2) == 0) {
                                                person_3->temperament--;
                                            }
                                        }
                                    }
                                    club = club_2;
                                }
                                loop_count = frame.values_2[0] + 1;
                                value_9 = frame.values[0] + 4;
                                frame.values_2[0] = loop_count;
                                frame.values[0] = value_9;
                            } while (loop_count < 50);
                            if (person_2->player != 0) {
                                professionalism_roll = random_below(person_2->professionalism);
                                if (professionalism_roll < (s8)(random_below(15) + 1)) {
                                    professionalism_3 = person_2->professionalism;
                                    if (professionalism_3 > 1 && random_below(professionalism_3) != 0) {
                                        person_2->professionalism--;
                                    }
                                    work_rate_2 = person_2->player->work_rate;
                                    if (work_rate_2 > 1 && random_below(work_rate_2) != 0) {
                                        person_2->player->work_rate--;
                                    }
                                    if (item_2 != 0) {
                                        flag_slot_2 = (s32)this->person_flags + *(s32 *)item_2;
                                        value_6 = *(s8 *)flag_slot_2;
                                        if (value_6 != 0) {
                                            if ((s8)(value_6 | 2) != 0) {
                                                *(s8 *)flag_slot_2 = value_6 ^ 2;
                                            }
                                            this->unfit_list->remove_matching_item((char *)item_2);
                                        }
                                    }
                                    check_return_fitness(person_2);
                                    if (club != 0 && person_2->player != 0) {
                                        media_manager->report_player_grievance(person_2, club, 8, 0, 0);
                                        break;
                                    }
                                    break;
                                }
                            }
                            if (item_2 != 0) {
                                item_index = *(s32 *)item_2;
                                person_flags = this->person_flags;
                                flag_bits = *(s8 *)((s32)person_flags + item_index);
                                flag_slot = (s32)person_flags + item_index;
                                if (flag_bits != 0) {
                                    if ((s8)(flag_bits | 2) == 0) {
                                        this->unfit_list->remove_matching_item((char *)item_2);
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                        *(s8 *)flag_slot = flag_bits ^ 2;
                        this->unfit_list->remove_matching_item((char *)item_2);
                        break;
                    }
                } else {
                    return;
                }
            }
        }
    }
    offence_list_2 = this->offence_list;
    if (offence_list_2 != 0) {
        offence_list = 0;
        offence_list_2->current_node = offence_list_2->head_node;
        if (this->offence_list->item_count > 0) {
            while (1) {
                item = this->offence_list->next_item();
                if (item != 0) {
                    date = (Date *)(item + 8);
                    *(Words2 *)(s32)frame.values_2 = *(Words2 *)&game_date;
                    if (date_later((u32)frame.values_2, ((T *)date)->fn_0054c770((u32)frame.values, 1)) != 0) {
                        person = &persons[*(s32 *)item];
                        if (*(s8 *)(item + 16) != 0) {
                            if (person->player != 0) {
                                if (random_below(person->professionalism) == 0) {
                                    if (random_below(person->temperament) == 0) {
                                        professionalism_2 = person->professionalism;
                                        if (professionalism_2 > 1 && random_below(professionalism_2) == 0) {
                                            person->professionalism--;
                                        }
                                        temperament = person->temperament;
                                        if (temperament > 1 && random_below(temperament) == 0) {
                                            person->temperament--;
                                        }
                                        this->offence_list->remove_matching_item((char *)item);
                                        return;
                                    }
                                }
                            } else {
                                this->offence_list->remove_matching_item((char *)item);
                                return;
                            }
                        } else {
                            result = random_below(person->professionalism);
                            if (result < (s8)(random_below(5) + 1)) {
                                professionalism = person->professionalism;
                                if (professionalism > 1 && random_below(professionalism) == 0) {
                                    person->professionalism--;
                                }
                                player = person->player;
                                if (player != 0) {
                                    work_rate = player->work_rate;
                                    if (work_rate > 1 && random_below(work_rate) == 0) {
                                        person->player->work_rate--;
                                    }
                                }
                                this->offence_list->remove_matching_item((char *)item);
                                return;
                            }
                        }
                    }
                    offence_list++;
                    if (offence_list >= this->offence_list->item_count) {
                        return;
                    }
                } else {
                    break;
                }
            }
            return;
        }
    }
}

// fn_004196a0 exact
struct Bits0_1 {
    u8 field : 1;
};

void Awol::return_from_awol(Person *person)
{
    if (person != 0 && this->person_flags != 0 && ((Bits0_1 *)(person->id + (s32)this->person_flags))->field != 0) {
        if ((s8)(*(s8 *)(person->id + (s32)this->person_flags) | 1) != 0) {
            *(s8 *)(person->id + (s32)this->person_flags) = *(s8 *)(person->id + (s32)this->person_flags) ^ 1;
        }
        if (this->awol_list != 0) {
            this->awol_list->current_node = this->awol_list->head_node;
            for (s32 i = 0; i < this->awol_list->item_count; i++) {
                s32 item = this->awol_list->next_item();
                if (item == 0) {
                    break;
                }
                if (*(s32 *)item == person->id) {
                    this->awol_list->remove_matching_item((char *)item);
                    break;
                }
            }
        }
    }
}

// fn_00419710 exact
void Awol::end_awol_record(s32 record)
{
    Person *contract;
    if (record != 0 && *(s8 *)((s32)this->person_flags + *(s32 *)record) != 0) {
        contract = (Person *)contract_manager_2->find_contract(&persons[*(s32 *)record]);
        found_contract = (PersonContract *)contract;
        if (contract != 0 && &clubs[(s32)contract->first_name] != 0) {
            post_awol_news(&persons[*(s32 *)record], persons[*(s32 *)record].club, 0, -1);
        }
        if ((s8)(*(s8 *)((s32)this->person_flags + *(s32 *)record) | 1) != 0) {
            *(s8 *)((s32)this->person_flags + *(s32 *)record) = *(s8 *)((s32)this->person_flags + *(s32 *)record) ^ 1;
        }
        this->awol_list->remove_matching_item((char *)record);
    }
}

// fn_004197c0 exact
void Awol::end_unfit_spell(Person *person)
{
    if (person != 0 && this->person_flags != 0 && (s8)(*(s8 *)(person->id + (s32)this->person_flags) & 2) != 0) {
        if ((s8)(*(s8 *)(person->id + (s32)this->person_flags) | 2) != 0) {
            *(s8 *)(person->id + (s32)this->person_flags) = *(s8 *)(person->id + (s32)this->person_flags) ^ 2;
        }
        if (this->unfit_list != 0) {
            this->unfit_list->current_node = this->unfit_list->head_node;
            for (s32 i = 0; i < this->unfit_list->item_count; i++) {
                s32 item = this->unfit_list->next_item();
                if (item == 0) {
                    break;
                }
                if (*(s32 *)item == person->id) {
                    this->unfit_list->remove_matching_item((char *)item);
                    break;
                }
            }
        }
    }
}

// fn_00419840 exact
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    void send_person_awol(s32, s32, s8);  // fn_00419840
};
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Bits0_1 {
    u8 field : 1;
};

void T::send_person_awol(s32 person, s32 club, s8 reason)
{
    s32 *self = (s32 *)this;
    s32 days;
    Person *person_2;
    Player *player;
    Player *player_2;
    Player *player_3;
    s32 value = (s32)self;
    Held4 awol_record;
    if (person != 0 && ((Person *)person)->player != 0 && ((Person *)person)->id < person_count && ((Bits0_1 *)(self[3] + ((Person *)person)->id))->field == 0) {
        *(s8 *)(self[3] + ((Person *)person)->id) = *(s8 *)(self[3] + ((Person *)person)->id) | 1;
        player_3 = ((Person *)person)->player;
        player_3->current_reputation = (s32)((1.0 - (float)random_below(41) * 0.01) * (double)player_3->current_reputation);
        player_2 = ((Person *)person)->player;
        player_2->home_reputation = (s32)((1.0 - (float)random_below(41) * 0.01) * (double)player_2->home_reputation);
        player = ((Person *)person)->player;
        player->world_reputation = (s32)((1.0 - (float)random_below(41) * 0.01) * (double)player->world_reputation);
        if (((Person *)person)->club != 0) {
            add_disliked_person((Person *)person, ((Person *)person)->club->manager, 1);
            if (is_managed_by_human(((Person *)person)->club, 1, 1, 0, 0) == 0) {
                add_disliked_person(((Person *)person)->club->manager, (Person *)person, 1);
            }
            for (s32 i = 0; i < 200; i += 4) {
                person_2 = (Person *)*(s32 *)((s32)((Person *)person)->club + i + 215);
                if (person_2 != 0 && (s32)person_2 != person && random_below(person_2->loyalty) != 0 && random_below(person_2->professionalism) == 0) {
                    add_disliked_person(person_2, (Person *)person, 1);
                }
            }
            add_disliked_person(((Person *)person)->club->chairman, (Person *)person, 1);
            self = (s32 *)value;
        }
        *(s32 *)&awol_record = ((Person *)person)->id;
        ((ClubRecords2 *)((u8 *)&awol_record + 4))->copy_date(&game_date);
        if (reason == 4) {
            days = random_below(31) + 2;
        } else {
            days = random_below(150) + 21;
        }
        ((ClubRecords2 *)((u8 *)&awol_record + 4))->copy_date(&((T *)((u8 *)&awol_record + 4))->add_days_to_date(days));
        ((LinkedList *)*self)->append_item((u32)&awol_record, 12);
        switch (reason) {
        default:
            if (club == 0) {
                club = (s32)((Person *)person)->club;
            }
            ((Awol *)self)->post_awol_news((Person *)person, (Club *)club, 1, -1);
            break;
        case 4:
            if (club == 0) {
                club = (s32)((Person *)person)->club;
            }
            ((Awol *)self)->post_awol_news((Person *)person, (Club *)club, 4, days);
            break;
        case 1:
            if (club == 0) {
                club = (s32)((Person *)person)->club;
            }
            ((Awol *)self)->post_awol_news((Person *)person, (Club *)club, 2, -1);
            break;
        }
    }
}

// fn_00419ad0 exact
void Awol::post_awol_news(Person *person, Club *club, s8 kind, s16 days)
{
    Nation *nation;
    Nation *nation_2;
    Club *club_2;
    Nation *nation_3;
    Club *club_3;
    Club *club_4;
    if (person != 0 && person->club != 0 && person->player != 0 && club != 0) {
        Message news(3013, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, club->id);
        club_4 = person->club;
        if (club_4 != 0) {
            ((NewsObject *)&news)->set_value(5, club_4->id);
        } else {
            ((NewsObject *)&news)->set_value(5, -1);
        }
        ((NewsObject *)&news)->set_value(6, kind);
        ((NewsObject *)&news)->set_value(7, days);
        club_3 = person->club;
        if (club_3 != 0 && (nation_3 = club_3->nation) != 0) {
            ((NewsObject *)&news)->set_value(8, nation_3->id);
        } else {
            ((NewsObject *)&news)->set_value(8, -1);
        }
        if (person->player->world_reputation > 0x1d4c) {
            news_manager->send_to_all((char *)&news);
        } else {
            club_2 = person->club;
            if (club_2 != 0) {
                nation_2 = club_2->nation;
                if (nation_2 != 0) {
                    news_manager->send_to_nation((char *)&news, nation_2);
                }
            }
            nation = person->nation;
            if (person->club->nation != nation) {
                news_manager->send_to_nation((char *)&news, nation);
            }
        }
    }
}

// fn_00419c60 plays
void Awol::describe_awol_news(NewsObject *news, s32 is_board, CompText *comp_text)
{
    char *name_table;
    Club *second_index_2;
    Club *first_index_2;
    s32 variant;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s32 value_19;
    if (is_board != 0) {
        s32 second_person_index = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 second_club_index = news->get_value(4);
        s32 club_index_2 = news->get_value(5);
        u32 value_18 = news->get_value(6);
        s32 value_17 = news->get_value(7);
        s32 nation_index = news->get_value(8);
        {
            char arguments[400];
            format_name_by_indexes(first_index, second_index, common_index, arguments, 400, 1, second_person_index);
            s32 page_manager = page_managers[current_page].field_0;
            if (page_manager != 0 && (value_19 = *(s32 *)(page_manager + 57)) != 0 && club_index_2 == *(s32 *)value_19) {
                switch ((s32)value_18) {
                case 4:
                    if (value_17 < 7) {
                        format_text(text_buffer, awol_news_text_1, nations[nation_index].short_name_gender, nations[nation_index].short_name_gender, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, arguments, (s32)nations[nation_index].short_name, clubs[club_index_2].short_name);
                        break;
                    }
                    if (nation_index != -1) {
                        format_text(text_buffer, awol_news_text_2, nations[nation_index].short_name_gender, nations[nation_index].short_name_gender, arguments, (s32)nations[nation_index].short_name);
                        break;
                    }
                    format_text(text_buffer, awol_news_text_3, arguments);
                    break;
                case 2:
                    format_text(text_buffer, awol_news_text_4, clubs[second_club_index].short_name_gender, clubs[second_club_index].short_name_gender, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, arguments, clubs[second_club_index].short_name, clubs[club_index_2].short_name);
                    break;
                case 1:
                    format_text(text_buffer, awol_news_text_5, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, arguments, clubs[club_index_2].short_name);
                    break;
                case 0:
                    format_text(text_buffer, awol_news_text_6, arguments);
                    break;
                default:
                    break;
                }
            } else {
                switch ((s32)value_18) {
                case 4:
                    if (value_17 < 7) {
                        format_text(text_buffer, awol_news_text_7, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, nations[nation_index].short_name_gender, nations[nation_index].short_name_gender, clubs[club_index_2].short_name, arguments, (s32)nations[nation_index].short_name);
                    } else if (nation_index != -1) {
                        format_text(text_buffer, awol_news_text_8, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, nations[nation_index].short_name_gender, nations[nation_index].short_name_gender, clubs[club_index_2].short_name, arguments, (s32)nations[nation_index].short_name);
                    } else {
                        format_text(text_buffer, awol_news_text_9, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name, arguments);
                    }
                    break;
                case 2:
                    format_text(text_buffer, awol_news_text_10, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, clubs[second_club_index].short_name_gender, clubs[second_club_index].short_name_gender, clubs[club_index_2].short_name, arguments, clubs[second_club_index].short_name);
                    break;
                case 1:
                    format_text(text_buffer, awol_news_text_11, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name, arguments);
                    break;
                case 0:
                    format_text(text_buffer, awol_news_text_12, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name, arguments);
                    break;
                }
            }
            comp_text->set_text(text_buffer);
            s32 second_person_offset = second_person_index * 110;
            if (matches_person_identity((Person *)(second_person_offset + (s32)persons), first_index, second_index, common_index, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, second_person_offset + (s32)persons);
            }
        }
        if (second_club_index > -1) {
            comp_text->add_replacement(clubs[second_club_index].name, 2005, (s32)&clubs[second_club_index]);
        }
        if (club_index_2 > -1) {
            comp_text->add_replacement(clubs[club_index_2].name, 2005, (s32)&clubs[club_index_2]);
            return;
        }
    } else {
        s32 person_index = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        name_table = (char *)news->get_value(3);
        news->get_value(4);
        s32 club_index = news->get_value(5);
        news->get_value(6);
        u32 news_kind = news->get_value(6);
        {
            char arguments_2[400];
            format_name_by_indexes(first_index_2, second_index_2, name_table, arguments_2, 400, 5, person_index);
            switch ((s32)news_kind) {
            case 4:
                format_text(text_buffer, awol_news_text_13, arguments_2);
                break;
            case 2:
                variant = person_index % 3;
                if (variant == 1) {
                    format_text(text_buffer, awol_news_text_14, arguments_2);
                } else if (variant == 0) {
                    format_text(text_buffer, awol_news_text_15, arguments_2);
                } else {
                    format_text(text_buffer, awol_news_text_16, arguments_2);
                }
                break;
            case 1:
                if (person_index % 3 == 0) {
                    format_text(text_buffer, awol_news_text_14, arguments_2);
                } else {
                    format_text(text_buffer, awol_news_text_16, arguments_2);
                }
                break;
            case 0:
                format_text(text_buffer, awol_news_text_17, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, arguments_2, clubs[club_index].short_name);
                break;
            default:
                break;
            }
            comp_text->set_text(text_buffer);
            s32 person_offset = person_index * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index_2, second_index_2, name_table, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2010, person_offset + (s32)persons);
            }
        }
        if (club_index > -1) {
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
        }
    }
}
