// awol.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004185f0 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

char *Awol::destroy_awol_manager()
{
    u32 *self = (u32 *)this;
    char *manager_block;
    manager_block = (char *)self[3];
    if (manager_block != 0) {
        manager_block = (char *)here::free_memory((u32)manager_block);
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
struct Held4td {
    u8 gap[0x4];
    Date date;
    u8 rest[0x1];
    Held4td() {}
    ~Held4td() {}
};
struct Held8t11 {
    u8 gap[0x8];
    Date date;
    u8 rest[0x1];
    Held8t11() {}
    ~Held8t11() {}
};
extern "C" s32 abs(s32);
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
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
                close_buffered_file((u32)&result);
                return 0;
            }
            byte_count = *(s32 *)((u8 *)&frame__0 + 4);
            if (byte_count != 0) {
                allocate_2 = (char *)allocate(byte_count);
                self[3] = (s32)allocate_2;
                if (allocate_2 != 0) {
                    buffered = read_buffered(allocate_2, 1, *(s32 *)((u8 *)&frame__0 + 4), result);
                    if (buffered == *(s32 *)((u8 *)&frame__0 + 4) && read_buffered((char *)&frame__0, 4, 1, result) == 1) {
                        new_list = (LinkedList *)new ListObject();
                        *self = (s32)new_list;
                        for (k = 0; k < *(s32 *)&frame__0; k++) {
                            if (read_buffered((char *)&held4, 12, 1, result) != 1) {
                                close_buffered_file((u32)&result);
                                return 0;
                            }
                            ((LinkedList *)*self)->append_item((u32)&held4, 12);
                        }
                        if (read_buffered((char *)&frame__0, 4, 1, result) == 1) {
                            linked_list_2 = (LinkedList *)new ListObject();
                            self[1] = (s32)linked_list_2;
                            for (j = 0; j < *(s32 *)&frame__0; j++) {
                                if (read_buffered((char *)&held4td, 13, 1, result) != 1) {
                                    close_buffered_file((u32)&result);
                                    return 0;
                                }
                                ((LinkedList *)self[1])->append_item((u32)&held4td, 13);
                            }
                            linked_list = (LinkedList *)new ListObject();
                            self[2] = (s32)linked_list;
                            if (abs(save_version) > 0x3e005) {
                                if (read_buffered((char *)&frame__0, 4, 1, result) != 1) {
                                    close_buffered_file((u32)&result);
                                    return 0;
                                }
                                for (i = 0; i < *(s32 *)&frame__0; i++) {
                                    if (read_buffered((char *)&held8t11, 17, 1, result) != 1) {
                                        close_buffered_file((u32)&result);
                                        return 0;
                                    }
                                    ((LinkedList *)self[2])->append_item((u32)&held8t11, 17);
                                }
                            }
                            close_buffered_file((u32)&result);
                            return 1;
                        }
                        close_buffered_file((u32)&result);
                        return 0;
                    }
                }
                close_buffered_file((u32)&result);
                return 0;
            }
            close_buffered_file((u32)&result);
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
        close_buffered_file((u32)&result);
        return 0;
    }
    if (write_buffered(this->person_flags, 1, person_count, result) != person_count) {
        REPORT_ERROR(awol_source, 328);
        close_buffered_file((u32)&result);
        return 0;
    }
    s32 unfit_list = this->awol_list->item_count;
    if (write_buffered((char *)&unfit_list, 4, 1, result) != 1) {
        REPORT_ERROR(awol_source, 337);
        close_buffered_file((u32)&result);
        return 0;
    }
    this->awol_list->current_node = this->awol_list->head_node;
    for (s32 i = 0; i < this->awol_list->item_count; i++) {
        item_3 = (char *)this->awol_list->next_item();
        if (item_3 == 0) {
            REPORT_ERROR(awol_source, 346);
            close_buffered_file((u32)&result);
            return 0;
        }
        if (write_buffered(item_3, 12, 1, result) != 1) {
            REPORT_ERROR(awol_source, 352);
            close_buffered_file((u32)&result);
            return 0;
        }
    }
    unfit_list = this->unfit_list->item_count;
    if (write_buffered((char *)&unfit_list, 4, 1, result) != 1) {
        REPORT_ERROR(awol_source, 362);
        close_buffered_file((u32)&result);
        return 0;
    }
    this->unfit_list->current_node = this->unfit_list->head_node;
    for (s32 j = 0; j < this->unfit_list->item_count; j++) {
        item_2 = (char *)this->unfit_list->next_item();
        if (item_2 == 0) {
            REPORT_ERROR(awol_source, 371);
            close_buffered_file((u32)&result);
            return 0;
        }
        if (write_buffered(item_2, 13, 1, result) != 1) {
            REPORT_ERROR(awol_source, 377);
            close_buffered_file((u32)&result);
            return 0;
        }
    }
    unfit_list = this->offence_list->item_count;
    if (write_buffered((char *)&unfit_list, 4, 1, result) != 1) {
        REPORT_ERROR(awol_source, 387);
        close_buffered_file((u32)&result);
        return 0;
    }
    this->offence_list->current_node = this->offence_list->head_node;
    for (s32 k = 0; k < this->offence_list->item_count; k++) {
        item = (char *)this->offence_list->next_item();
        if (item == 0) {
            REPORT_ERROR(awol_source, 396);
            close_buffered_file((u32)&result);
            return 0;
        }
        if (write_buffered(item, 17, 1, result) != 1) {
            REPORT_ERROR(awol_source, 402);
            close_buffered_file((u32)&result);
            return 0;
        }
    }
    close_buffered_file((u32)&result);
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
    s32 add_weeks_to_date(s32, s32);  // fn_0054c770
};

void Awol::update_awol_returns()
{
    struct Frame {
        s32 values[2];
        s32 values_2[2];
    } frame;
    s32 offence_record;
    Person *person;
    s8 offence_work_rate;
    Player *player;
    s8 minor_professionalism;
    s8 serious_temperament;
    s8 serious_professionalism;
    s32 offence_index;
    s8 minor_offence_roll;
    Date *offence_date;
    LinkedList *offence_records;
    s32 unfit_record;
    s8 person_flag_value;
    s32 flagged_person_index;
    char *flag_table;
    s32 absent_person_index;
    char *absent_flag_table;
    s32 person_flag_address;
    Club *club;
    Club *own_club;
    Person *returning_person;
    s32 half_person_offset;
    s8 returning_flags;
    s32 returning_flag_address;
    s8 returning_work_rate;
    s8 returning_professionalism;
    s8 returning_roll;
    s32 next_squad_index;
    s32 next_squad_address;
    Person *teammate;
    s8 teammate_temperament;
    s8 teammate_professionalism;
    StaffContracts *contract;
    s8 squad_status_bits;
    s32 concern_roll;
    s8 concern_professionalism;
    Person *absent_person;
    s8 absent_flags;
    s32 absent_flag_address;
    s8 absent_temperament;
    s8 absent_professionalism;
    s32 unfit_index;
    Date *unfit_date;
    LinkedList *unfit_records;
    s32 awol_record;
    s32 awol_index;
    LinkedList *awol_records;
    awol_records = this->awol_list;
    if (awol_records != 0) {
        awol_index = 0;
        awol_records->current_node = awol_records->head_node;
        if (this->awol_list->item_count > 0) {
            while (1) {
                awol_record = this->awol_list->next_item();
                if (awol_record != 0) {
                    *(Words2 *)(s32)frame.values_2 = *(Words2 *)&game_date;
                    if (date_later((u32)frame.values_2, awol_record + 4) == 0) {
                        awol_index++;
                        if (awol_index >= this->awol_list->item_count) {
                            break;
                        }
                    } else {
                        end_awol_record(awol_record);
                        break;
                    }
                } else {
                    return;
                }
            }
        }
    }
    unfit_records = this->unfit_list;
    if (unfit_records != 0) {
        unfit_records->current_node = unfit_records->head_node;
        unfit_index = 0;
        if (this->unfit_list->item_count > 0) {
            while (1) {
                unfit_record = this->unfit_list->next_item();
                if (unfit_record != 0) {
                    unfit_date = (Date *)(unfit_record + 4);
                    *(Words2 *)(s32)frame.values_2 = *(Words2 *)&game_date;
                    if (date_later((u32)frame.values_2, ((T *)unfit_date)->add_weeks_to_date((u32)frame.values, 1)) == 0) {
                        unfit_index++;
                        if (unfit_index >= this->unfit_list->item_count) {
                            break;
                        }
                    } else {
                        half_person_offset = *(s32 *)unfit_record * 55;
                        if (*(s8 *)(unfit_record + 12) != 0) {
                            absent_person = (Person *)((s32)persons + half_person_offset * 2);
                            if (*(s32 *)((s32)persons + half_person_offset * 2 + 97) != 0 && random_below(absent_person->professionalism) == 0 && random_below(absent_person->temperament) == 0) {
                                absent_professionalism = absent_person->professionalism;
                                if (absent_professionalism > 1 && random_below(absent_professionalism) == 0) {
                                    absent_person->professionalism--;
                                }
                                absent_temperament = absent_person->temperament;
                                if (absent_temperament > 1 && random_below(absent_temperament) == 0) {
                                    absent_person->temperament--;
                                }
                                if (unfit_record != 0) {
                                    absent_flag_address = *(s32 *)unfit_record + (s32)this->person_flags;
                                    absent_flags = *(s8 *)absent_flag_address;
                                    if (absent_flags != 0) {
                                        if ((s8)(absent_flags | 2) != 0) {
                                            *(s8 *)absent_flag_address = absent_flags ^ 2;
                                        }
                                        this->unfit_list->remove_matching_item((char *)unfit_record);
                                    }
                                }
                                check_return_fitness(absent_person);
                                break;
                            }
                            if (unfit_record != 0) {
                                absent_person_index = *(s32 *)unfit_record;
                                absent_flag_table = this->person_flags;
                                person_flag_address = (s32)absent_flag_table + absent_person_index;
                                person_flag_value = *(s8 *)((s32)absent_flag_table + absent_person_index);
                                if (person_flag_value != 0) {
                                    if ((s8)(person_flag_value | 2) == 0) {
                                        this->unfit_list->remove_matching_item((char *)unfit_record);
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        } else {
                            returning_person = (Person *)((s32)persons + half_person_offset * 2);
                            own_club = club_of(returning_person);
                            frame.values_2[0] = 0;
                            frame.values[0] = (s32)own_club->squad;
                            club = own_club;
                            do {
                                if (club == 0) {
                                    break;
                                }
                                teammate = (Person *)*(s32 *)frame.values[0];
                                if (teammate != 0 && teammate != returning_person && teammate->player != 0) {
                                    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(returning_person, club);
                                    if (contract != 0) {
                                        if ((s8)(contract->get_concerns() & 2) == 0) {
                                            concern_professionalism = teammate->professionalism;
                                            if (concern_professionalism > 15 && teammate->ambition > 10) {
                                                concern_roll = random_below(concern_professionalism);
                                                if (concern_roll > random_below(30)) {
                                                    squad_status_bits = contract->squad_status & 240;
                                                    if ((squad_status_bits == 16 || squad_status_bits == 32) && *(s8 *)&teammate->age > 23 && teammate->player->current_reputation > 0x1482) {
                                                        contract->add_concern(2);
                                                    }
                                                }
                                            }
                                        }
                                        if (*(s8 *)&teammate->age < 21 && teammate->player->current_reputation > 0x1482) {
                                            teammate_professionalism = teammate->professionalism;
                                            if (teammate_professionalism > 1 && random_below(teammate_professionalism) == 0) {
                                                teammate->professionalism--;
                                            }
                                            if (teammate->player->work_rate > 1 && random_below(teammate->professionalism) == 0) {
                                                teammate->player->work_rate--;
                                            }
                                            teammate_temperament = teammate->temperament;
                                            if (teammate_temperament > 1 && random_below(teammate_temperament) == 0) {
                                                teammate->temperament--;
                                            }
                                        }
                                    }
                                    club = own_club;
                                }
                                next_squad_index = frame.values_2[0] + 1;
                                next_squad_address = frame.values[0] + 4;
                                frame.values_2[0] = next_squad_index;
                                frame.values[0] = next_squad_address;
                            } while (next_squad_index < 50);
                            if (returning_person->player != 0) {
                                returning_roll = random_below(returning_person->professionalism);
                                if (returning_roll < (s8)(random_below(15) + 1)) {
                                    returning_professionalism = returning_person->professionalism;
                                    if (returning_professionalism > 1 && random_below(returning_professionalism) != 0) {
                                        returning_person->professionalism--;
                                    }
                                    returning_work_rate = returning_person->player->work_rate;
                                    if (returning_work_rate > 1 && random_below(returning_work_rate) != 0) {
                                        returning_person->player->work_rate--;
                                    }
                                    if (unfit_record != 0) {
                                        returning_flag_address = (s32)this->person_flags + *(s32 *)unfit_record;
                                        returning_flags = *(s8 *)returning_flag_address;
                                        if (returning_flags != 0) {
                                            if ((s8)(returning_flags | 2) != 0) {
                                                *(s8 *)returning_flag_address = returning_flags ^ 2;
                                            }
                                            this->unfit_list->remove_matching_item((char *)unfit_record);
                                        }
                                    }
                                    check_return_fitness(returning_person);
                                    if (club != 0 && returning_person->player != 0) {
                                        media_manager->report_player_grievance(returning_person, club, 8, 0, 0);
                                        break;
                                    }
                                    break;
                                }
                            }
                            if (unfit_record != 0) {
                                flagged_person_index = *(s32 *)unfit_record;
                                flag_table = this->person_flags;
                                person_flag_value = *(s8 *)((s32)flag_table + flagged_person_index);
                                person_flag_address = (s32)flag_table + flagged_person_index;
                                if (person_flag_value != 0) {
                                    if ((s8)(person_flag_value | 2) == 0) {
                                        this->unfit_list->remove_matching_item((char *)unfit_record);
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                        *(s8 *)person_flag_address = person_flag_value ^ 2;
                        this->unfit_list->remove_matching_item((char *)unfit_record);
                        break;
                    }
                } else {
                    return;
                }
            }
        }
    }
    offence_records = this->offence_list;
    if (offence_records != 0) {
        offence_index = 0;
        offence_records->current_node = offence_records->head_node;
        if (this->offence_list->item_count > 0) {
            while (1) {
                offence_record = this->offence_list->next_item();
                if (offence_record != 0) {
                    offence_date = (Date *)(offence_record + 8);
                    *(Words2 *)(s32)frame.values_2 = *(Words2 *)&game_date;
                    if (date_later((u32)frame.values_2, ((T *)offence_date)->add_weeks_to_date((u32)frame.values, 1)) != 0) {
                        person = &persons[*(s32 *)offence_record];
                        if (*(s8 *)(offence_record + 16) != 0) {
                            if (person->player != 0) {
                                if (random_below(person->professionalism) == 0) {
                                    if (random_below(person->temperament) == 0) {
                                        serious_professionalism = person->professionalism;
                                        if (serious_professionalism > 1 && random_below(serious_professionalism) == 0) {
                                            person->professionalism--;
                                        }
                                        serious_temperament = person->temperament;
                                        if (serious_temperament > 1 && random_below(serious_temperament) == 0) {
                                            person->temperament--;
                                        }
                                        this->offence_list->remove_matching_item((char *)offence_record);
                                        return;
                                    }
                                }
                            } else {
                                this->offence_list->remove_matching_item((char *)offence_record);
                                return;
                            }
                        } else {
                            minor_offence_roll = random_below(person->professionalism);
                            if (minor_offence_roll < (s8)(random_below(5) + 1)) {
                                minor_professionalism = person->professionalism;
                                if (minor_professionalism > 1 && random_below(minor_professionalism) == 0) {
                                    person->professionalism--;
                                }
                                player = person->player;
                                if (player != 0) {
                                    offence_work_rate = player->work_rate;
                                    if (offence_work_rate > 1 && random_below(offence_work_rate) == 0) {
                                        person->player->work_rate--;
                                    }
                                }
                                this->offence_list->remove_matching_item((char *)offence_record);
                                return;
                            }
                        }
                    }
                    offence_index++;
                    if (offence_index >= this->offence_list->item_count) {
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
    StaffContracts *contract;
    if (record != 0 && *(s8 *)((s32)this->person_flags + *(s32 *)record) != 0) {
        contract = (StaffContracts *)contract_manager_2->find_contract(&persons[*(s32 *)record]);
        found_contract = (PersonContract *)contract;
        if (contract != 0 && &clubs[(s32)contract->club_index] != 0) {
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
    void send_person_awol(Person *, s32, s8);  // fn_00419840
};
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Bits0_1 {
    u8 field : 1;
};

void T::send_person_awol(Person *person, s32 club, s8 reason)
{
    s32 *self = (s32 *)this;
    s32 days;
    Person *person_2;
    Player *player;
    Player *player_2;
    Player *player_3;
    s32 saved_self = (s32)self;
    Held4 awol_record;
    if (person != 0 && person->player != 0 && person->id < person_count && ((Bits0_1 *)(self[3] + person->id))->field == 0) {
        *(s8 *)(self[3] + person->id) = *(s8 *)(self[3] + person->id) | 1;
        player_3 = person->player;
        player_3->current_reputation = (s32)((1.0 - (float)random_below(41) * 0.01) * (double)player_3->current_reputation);
        player_2 = person->player;
        player_2->home_reputation = (s32)((1.0 - (float)random_below(41) * 0.01) * (double)player_2->home_reputation);
        player = person->player;
        player->world_reputation = (s32)((1.0 - (float)random_below(41) * 0.01) * (double)player->world_reputation);
        if (person->club != 0) {
            add_disliked_person(person, person->club->manager, 1);
            if (is_managed_by_human(person->club, 1, 1, 0, 0) == 0) {
                add_disliked_person(person->club->manager, person, 1);
            }
            for (s32 i = 0; i < 200; i += 4) {
                person_2 = (Person *)*(s32 *)((s32)person->club + i + 215);
                if (person_2 != 0 && (s32)person_2 != (s32)person && random_below(person_2->loyalty) != 0 && random_below(person_2->professionalism) == 0) {
                    add_disliked_person(person_2, person, 1);
                }
            }
            add_disliked_person(person->club->chairman, person, 1);
            self = (s32 *)saved_self;
        }
        *(s32 *)&awol_record = person->id;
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
                club = (s32)person->club;
            }
            ((Awol *)self)->post_awol_news(person, (Club *)club, 1, -1);
            break;
        case 4:
            if (club == 0) {
                club = (s32)person->club;
            }
            ((Awol *)self)->post_awol_news(person, (Club *)club, 4, days);
            break;
        case 1:
            if (club == 0) {
                club = (s32)person->club;
            }
            ((Awol *)self)->post_awol_news(person, (Club *)club, 2, -1);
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
    char *other_common_name_id;
    Club *other_second_name_id;
    Club *other_first_name_id;
    s32 variant;
    char *common_name_id;
    Club *second_name_id;
    Club *first_name_id;
    s32 manager_club;
    if (is_board != 0) {
        s32 awol_person_index = news->get_value(0);
        first_name_id = (Club *)news->get_value(1);
        second_name_id = (Club *)news->get_value(2);
        common_name_id = (char *)news->get_value(3);
        s32 second_club_index = news->get_value(4);
        s32 club_index_2 = news->get_value(5);
        u32 awol_kind = news->get_value(6);
        s32 value_17 = news->get_value(7);
        s32 nation_index = news->get_value(8);
        {
            char arguments[400];
            format_name_by_indexes(first_name_id, second_name_id, common_name_id, arguments, 400, 1, awol_person_index);
            s32 page_manager = page_managers[current_page].manager;
            if (page_manager != 0 && (manager_club = *(s32 *)(page_manager + 57)) != 0 && club_index_2 == *(s32 *)manager_club) {
                switch ((s32)awol_kind) {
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
                switch ((s32)awol_kind) {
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
            s32 awol_person_offset = awol_person_index * 110;
            if (matches_person_identity((Person *)(awol_person_offset + (s32)persons), first_name_id, second_name_id, common_name_id, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, awol_person_offset + (s32)persons);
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
        other_first_name_id = (Club *)news->get_value(1);
        other_second_name_id = (Club *)news->get_value(2);
        other_common_name_id = (char *)news->get_value(3);
        news->get_value(4);
        s32 club_index = news->get_value(5);
        news->get_value(6);
        u32 news_kind = news->get_value(6);
        {
            char arguments_2[400];
            format_name_by_indexes(other_first_name_id, other_second_name_id, other_common_name_id, arguments_2, 400, 5, person_index);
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
            if (matches_person_identity((Person *)(person_offset + (s32)persons), other_first_name_id, other_second_name_id, other_common_name_id, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2010, person_offset + (s32)persons);
            }
        }
        if (club_index > -1) {
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
        }
    }
}
