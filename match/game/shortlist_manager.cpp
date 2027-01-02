// shortlist_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00839920 exact
void set_division_team_count(s32 competition_id, s16 team_count)
{
    Club *entry;
    Club *club;
    s16 count = 0;
    count = 0;
    club = clubs;
    for (s32 i = 0; i < club_count; i++, club += 1) {
        if (is_national_team(club) != 0) {
            break;
        }
        if (club->division != 0 && club->division->id == competition_id) {
            if (count >= team_count) {
                club->division = &competitions[A_LOWER_DIVISION];
                print_to_text(text_buffer, set_division_team_count_text_1, competitions[competition_id].name);
            } else {
                count++;
            }
        }
    }
    if (count < team_count) {
        print_to_text(text_buffer, set_division_team_count_text_2, competitions[competition_id].name, count, team_count);
    }
    entry = clubs;
    s32 j = 0;
    for (; j < club_count; j++, entry += 1) {
        if (count >= team_count || is_national_team(entry) != 0) {
            break;
        }
        if (entry->nation != 0 && entry->nation == competitions[competition_id].nation && (entry->division == 0 || entry->division->id == A_LOWER_DIVISION || entry->division->id == A_PREMIER_DIVISION || entry->division->reputation < competitions[competition_id].reputation)) {
            entry->division = &competitions[competition_id];
            count++;
        }
    }
}

// fn_00839a80 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u8 scratch[536];
    A1 frame;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 shortlist_manager_source[];  // g_00a825a4
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_at_all();  // fn_005a8f60
u32 shut_down_game();  // fn_005cc7d0
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
struct T {
    Date copy_date(u16 *);  // fn_00417c10
    u32 *init(u32);  // fn_00839a80
    void build_transfer_lists(s32);  // fn_00839e60
    void load(u32);  // fn_0083a9d0
};

u32 *T::init(u32 arg)  // fn_00839a80
{
    u32 *self = (u32 *)this;
    s32 i;
    u32 SELF = (u32)self;
    u32 p = allocate(*(u32 *)club_count * 9u);
    *(u32 *)(SELF + 0xdc) = p;
    if (p == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)shortlist_manager_source, 0u, 0u, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x54u);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0u;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(0xffffffffu);
    }
    for (i = 0; i < 0x20; i++) {
        *(u32 *)(SELF + 0x18u + (u32)i * 4u) = 0;
    }
    if (arg != 0) {
        ((T *)(void *)self)->load(arg);
    } else {
        for (i = 0; i < (s32)*(u32 *)club_count; i++) {
            *(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) = (u32)(u64)allocate(0x5c8u);
            if (*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)shortlist_manager_source, 0u, 0u, (void *)file_name_1, (void *)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x6fu);
                    show_message((s8 *)error_title, (s8 *)message_text, 0);
                    *(u32 *)left_button_down = 0u;
                }
                shut_down_game();
                do_nothing_at_all();
                exit_program(0xffffffffu);
            }
            *(u8 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u + 4u) = 0;
            *(u16 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u + 5u) = *(u16 *)(*(u32 *)clubs + (u32)i * 0x245u + 0x80u);
            *(u8 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u + 8u) = 0;
            for (s32 j = 0; j < 0x5c8; j += 0x25) {
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j) = 0xb;
                *(u16 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 1u) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 3u) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 7u) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0xbu) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0xfu) = 0xffffffffu;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x13u) = 0xffffffffu;
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x24u) |= 0x1eu;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x17u) = 0xffffffffu;
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x24u) &= 0xfeu;
                *(s8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x23u) = -1;
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x24u) &= 0xdfu;
                ;
                ;
                ((T *)(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x1bu))->copy_date((u16 *)(u32)&(Date(1u, 0x7cdu)));
            }
        }
        *(u32 *)(SELF + 8u) = 0;
        *(u32 *)(SELF + 0xcu) = 0;
        *(u32 *)(SELF + 0x10u) = 0;
        *(u32 *)(SELF + 0x14u) = 0;
        *(u32 *)SELF = 0;
        *(u32 *)(SELF + 4u) = 0;
        ((T *)(void *)self)->build_transfer_lists(1);
    }
    return self;
}

// fn_00839d90 exact
void ShortlistManager::free_tables()
{
    s32 *self = (s32 *)this;
    char *text;
    char *table_block;
    s32 *slot;
    if (self[55] != 0) {
        s32 i = 0;
        if (club_count > 0) {
            s32 offset = 0;
            do {
                free_memory(*(s32 *)(offset + self[55]));
                i++;
                *(s32 *)(offset + self[55]) = 0;
                offset += 9;
            } while (i < club_count);
        }
        free_memory(self[55]);
        self[55] = 0;
    }
    slot = self + 6;
    for (s32 table = 2; table != 0; table--) {
        s32 left = 16;
        do {
            s32 block = *slot;
            if (block != 0) {
                free_memory(block);
                *slot = 0;
            }
            slot++;
            left--;
        } while (left != 0);
    }
    table_block = (char *)*self;
    if (table_block != 0) {
        free_memory((s32)table_block);
        *self = 0;
    }
    text = (char *)self[1];
    if (text != 0) {
        free_memory((s32)text);
        self[1] = 0;
    }
}

// fn_00839e60 plays
struct T {
    s8 fits_position_list(s32, s8);  // fn_00844300
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);

void ShortlistManager::build_transfer_lists(s32 value)
{
    char unused[512];
    ShortlistManager *self = this;
    s32 match_count;
    s32 table = 2;
    s32 *slot = self->transfer_lists;
    do {
        s32 left = 16;
        do {
            s32 block = *slot;
            if (block != 0) {
                free_memory(block);
                *slot = 0;
            }
            slot++;
            left--;
        } while (left != 0);
        table--;
    } while (table != 0);
    self->list_capacity = 0;
    s8 manager = 0;
    do {
        Person *person = persons;
        s32 index = 0;
        if (person_count > 0) {
            match_count = 0;
            do {
                if (((T *)self)->fits_position_list((s32)person, manager) != 0) {
                    match_count++;
                }
                index++;
                person++;
            } while (index < person_count);
        } else {
            match_count = 0;
        }
        if (match_count > self->list_capacity) {
            self->list_capacity = match_count;
        }
        manager++;
    } while (manager < 16);
    s32 manager_list_offset = 0;
    do {
        s8 index_2 = 0;
        do {
            s32 memory = allocate(self->list_capacity * 12);
            *(s32 *)((s32)self + index_2 * 4 + manager_list_offset * 4 + 24) = memory;
            if (memory == 0) {
                REPORT_ERROR(shortlist_manager_source, 268);
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
            index_2++;
        } while (index_2 < 16);
        manager_list_offset += 16;
    } while (manager_list_offset < 32);
    memset(self->list_counts, 0, 64);
    Person *entry_person = persons;
    for (s32 person_index = 0; person_index < person_count - 16; person_index = person_index + 1, entry_person = entry_person + 1) {
        s8 list = 0;
        do {
            if (((T *)self)->fits_position_list((s32)entry_person, list) != 0) {
                s32 position = self->list_counts[list];
                if (position >= self->list_capacity) {
                    REPORT_ERROR(shortlist_manager_source, 289);
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                } else {
                    *(s32 *)(self->transfer_lists[list] + position * 12) = person_index;
                    *(s32 *)(self->happiness_lists[list] + self->list_counts[list] * 12) = person_index;
                    Nation *nation = entry_person->nation;
                    if (nation == 0) {
                        s32 nation_id = random_below(nation_count);
                        nation = &nations[nation_id];
                        entry_person->nation = nation;
                    }
                    *(s32 *)(self->transfer_lists[list] + self->list_counts[list] * 12 + 4) = nation->id;
                    *(s32 *)(self->happiness_lists[list] + self->list_counts[list] * 12 + 4) = entry_person->nation->id;
                    *(s32 *)(self->transfer_lists[list] + self->list_counts[list] * 12 + 8) = entry_person->value;
                    Club *club = (Club *)(s32)club_of(entry_person);
                    PersonContract *contract = contract_manager_2->find_contract_with_club(entry_person, club);
                    if (contract != 0) {
                        *(s32 *)(self->happiness_lists[list] + self->list_counts[list] * 12 + 8) = contract->happiness;
                    } else {
                        *(s32 *)(self->happiness_lists[list] + self->list_counts[list] * 12 + 8) = 100;
                    }
                    self->list_counts[list] += 1;
                }
            }
            list++;
        } while (list < 16);
    }
}

// fn_0083a1b0 exact
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void ShortlistManager::build_club_shortlists()
{
    s32 out_info[2];
    char out[100];
    s32 player_value;
    Person *person;
    Club *club;
    Club *linked_club;
    StaffContracts *contract;
    format_text(out, club_shortlists_text_1);
    for (s32 i = 0; i < club_count; i++) {
        if (i % 100 == 0) {
            screens.send_message_packet(out, i, club_count, -1);
        }
        fill_club_shortlist((ClubShortlist *)&this->club_budgets[((s32 *)sorted_club_ids)[i]], &clubs[((s32 *)sorted_club_ids)[i]], 0, 1);
    }
    format_text(out, club_shortlists_text_2);
    person = persons;
    for (s32 j = 0; j < person_count; j = j + 1, person = person + 1) {
        club = person->club;
        if (club != 0) {
            linked_club = get_linked_club(club, (Person *)out_info, 1);
            if (linked_club != 0 && out_info[0] == 0) {
                club = linked_club;
            }
        }
        contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
        if (club != 0 && contract != 0 && contract->wage == -1) {
            double wage = contract->calculate_wage(person, club, 1, ((Bits4_4 *)&contract->squad_status)->field, 11, 0);
            contract->wage = (s32)wage;
            if (club->nation != 0 && person->nation != club->nation) {
                s8 rep_band = club->reputation / 500 + 1;
                if (club->nation->id == SOUTH_KOREA) {
                    if ((float)(s32)wage > 1000.0) {
                        contract->wage = (s32)(((float)(s32)wage - 1000.0) * 0.5 + 1000.0);
                    }
                    if ((float)contract->wage > 2500.0) {
                        contract->wage = (s32)(((float)contract->wage - 2500.0) * 0.5 + 2500.0);
                    }
                } else {
                    if (club->nation->id != GERMANY && club->nation->id != FRANCE && club->nation->id != SCOTLAND && club->nation->id != HOLLAND) {
                        if (club->nation->id == SWEDEN) {
                            if (club->professional_status != 1) {
                                if ((float)(s32)wage > 250.0) {
                                    contract->wage = (s32)(((float)(s32)wage - 250.0) * 0.25 + 250.0);
                                }
                            } else {
                                if ((float)(s32)wage > 500.0) {
                                    contract->wage = (s32)(((float)(s32)wage - 500.0) * 0.25 + 500.0);
                                }
                            }
                        } else {
                            if (club->nation->id != WALES && club->nation->id != FINLAND && club->nation->id != REPUBLIC_OF_IRELAND && club->nation->id != NORTHERN_IRELAND) {
                                if (club->nation->id != DENMARK && club->nation->id != NORWAY) {
                                    if (club->nation->id != BELGIUM && club->nation->id != PORTUGAL) {
                                        if (club->nation->id != ENGLAND && club->nation->id != ITALY && club->nation->id != SPAIN && club->nation->id != JAPAN && club->nation->id != UNITED_STATES) {
                                            if ((float)(s32)wage > 25000.0) {
                                                contract->wage = (s32)(((float)(s32)wage - 25000.0) * 0.25 + 25000.0);
                                            }
                                        }
                                    } else {
                                        out_info[1] = (s8)rep_band * (s8)rep_band * 5;
                                        if ((float)(s32)wage < (float)out_info[1]) {
                                            contract->wage = (s8)rep_band * (s8)rep_band * 5;
                                        }
                                        if (club->professional_status != 1) {
                                            if ((float)contract->wage > 250.0) {
                                                contract->wage = (s32)(((float)contract->wage - 250.0) * 0.2 + 250.0);
                                            }
                                        } else {
                                            if ((float)contract->wage > 500.0) {
                                                contract->wage = (s32)(((float)contract->wage - 500.0) * 0.2 + 500.0);
                                            }
                                        }
                                    }
                                } else {
                                    if (club->professional_status != 1) {
                                        if ((float)(s32)wage > 250.0) {
                                            contract->wage = (s32)(((float)(s32)wage - 250.0) * 0.1 + 250.0);
                                        }
                                    } else {
                                        if ((float)(s32)wage > 350.0) {
                                            contract->wage = (s32)(((float)(s32)wage - 350.0) * 0.1 + 350.0);
                                        }
                                    }
                                }
                            } else {
                                if (club->professional_status != 1) {
                                    if ((float)(s32)wage > 100.0) {
                                        contract->wage = (s32)(((float)(s32)wage - 100.0) * 0.15 + 100.0);
                                    }
                                } else {
                                    if ((float)(s32)wage > 200.0) {
                                        contract->wage = (s32)(((float)(s32)wage - 200.0) * 0.15 + 200.0);
                                    }
                                }
                            }
                        }
                    } else {
                        if ((float)(s32)wage > 20000.0) {
                            contract->wage = (s32)(((float)(s32)wage - 20000.0) * 0.25 + 20000.0);
                        }
                    }
                }
            }
        }
        if (person->player != 0) {
            if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 1);
            } else {
                player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
            }
            person->value = player_value;
        }
    }
    price_transfer_lists();
    for (s32 k = 0; k < club_count; k++) {
        s32 club_index = ((s32 *)sorted_club_ids)[k];
        if (k % 100 == 0) {
            screens.send_message_packet(out, k, club_count, -1);
        }
        allot_transfer_budget(&clubs[club_index]);
    }
    screens.send_message_packet(out, club_count, club_count, -1);
}

// fn_0083a730 exact
void ShortlistManager::rebuild_club_shortlist(s32 *club)
{
    ShortlistManager *shortlist_manager = this;
    s32 *p;
    u32 *vp;
    u32 *vbase;
    ShortlistManager *self = shortlist_manager;
    p = club;
    vp = (u32 *)p;
    vbase = (u32 *)&self->club_budgets;
    u32 idx = *vp;
    ClubShortlist *row = (ClubShortlist *)(idx * 9u + *vbase);
    self->purge_shortlist_targets((Club *)p, row);
    idx = *vp;
    row = (ClubShortlist *)(idx * 9u + *vbase);
    self->fill_club_shortlist(row, (Club *)p, 1, 0);
    self->allot_transfer_budget((Club *)p);
}

// fn_0083a780 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ShortlistManager::price_transfer_lists()
{
    Club *other_contract;
    Club *current_club;
    Person *other_person;
    Competition *division;
    Club *other_club;
    Person *person;
    Club *club_of_person;
    Club *club;
    for (s32 list = 0; list < 16; list++) {
        for (s32 i = 0; i < this->list_counts[list]; i++) {
            person = &persons[*(s32 *)(i * 12 + this->transfer_lists[list])];
            club = club_of(person);
            StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
            if (list == 15) {
                *(s32 *)(this->field_54 + i * 12 + 8) = person->value;
            } else {
                if (contract != 0 && contract->get_expiry_urgency() == 0) {
                    *(s32 *)(i * 12 + this->transfer_lists[list] + 8) = person->value;
                    club_of_person = person->club;
                    if (club_of_person != 0 && is_managed_by_human(club_of_person, 0, 1, 0, 0) != 0 && has_first_contract_flag(person, 0) != 0) {
                        *(s32 *)(i * 12 + this->transfer_lists[list] + 8) -= 0x16e360;
                        s32 slot = i * 12 + this->transfer_lists[list] + 8;
                        s32 floor_2 = person->value / 3;
                        if (*(s32 *)slot < floor_2) {
                            *(s32 *)slot = floor_2;
                        }
                    }
                } else {
                    *(s32 *)(i * 12 + this->transfer_lists[list] + 8) = 0;
                }
                other_person = &persons[((PricedListEntry *)this->happiness_lists[list])[i].field_0];
                other_club = club_of(other_person);
                other_contract = (Club *)contract_manager_2->find_contract_with_club(other_person, other_club);
                if (other_person->player != 0) {
                    current_club = other_person->club;
                    if (current_club != 0) {
                        division = current_club->division;
                        if (division != 0 && (((s32 *)competition_objects)[division->id] != 0 || current_club->reputation >= 0x1770)) {
                            if (other_contract != 0) {
                                s8 status = other_contract->short_name[22];
                                if ((s8)(status & 2) != 0) {
                                    ((PricedListEntry *)this->happiness_lists[list])[i].price = -1000;
                                    continue;
                                }
                                if ((s8)(status & 9) == 0) {
                                    ((PricedListEntry *)this->happiness_lists[list])[i].price = other_contract->short_name[5];
                                    continue;
                                }
                                ((PricedListEntry *)this->happiness_lists[list])[i].price = 2000;
                                continue;
                            }
                            ((PricedListEntry *)this->happiness_lists[list])[i].price = 2000;
                            continue;
                        }
                    }
                }
                ((PricedListEntry *)this->happiness_lists[list])[i].price = 2000;
            }
        }
        here::sort_array(this->transfer_lists[list], this->list_counts[list], 12, (u32)compare_value_then_nation);
        here::sort_array(this->happiness_lists[list], this->list_counts[list], 12, (u32)compare_value_then_nation);
    }
}

// fn_0083a9d0 plays alone
#include "match.h"
#include "classes.h"
void before() {}
struct RecordObject { u8 body[0x24]; RecordObject(); ~RecordObject() {} };  // fn_0083b360_005a53c0

struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits5_1 {
    u8 before : 5;
    u8 field : 1;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 shortlist_manager_source[];
extern "C" u8 club_count[];
extern "C" u8 clubs[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" s32 save_version;
extern "C" s32 abs(s32);
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void compare_by_club_then_person();  // fn_00844740
struct T {
    Date copy_date(s32);  // fn_00417c10
    void build_transfer_lists(s32);  // fn_00839e60
    void load(s32);  // fn_0083a9d0
};

void T::load(s32 file)  // fn_0083a9d0
{
    s32 self = (s32)this;
    u8 club_byte_offset[8];
    s32 obsolete_count;
    s32 count_field = self + 8;
    if (read_buffered(count_field, 4, 1, file) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 723);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 saved_entry_count = *(s32 *)count_field;
    *(s32 *)(self + 16) = saved_entry_count;
    *(s32 *)(self + 20) = saved_entry_count;
    s32 entry_bytes = saved_entry_count * 8;
    *(s32 *)(self + 12) = saved_entry_count;
    *(s32 *)self = allocate(entry_bytes);
    s32 sorted_copy = allocate(*(s32 *)(self + 12) * 8);
    s32 entries = *(s32 *)self;
    s32 zero_value = 0;
    *(s32 *)(self + 4) = sorted_copy;
    if ((entries == 0 || sorted_copy == 0) && *(s32 *)count_field != 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 739);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = zero_value;
        }
        return;
    }
    s32 entries_to_read = *(s32 *)(self + 16);
    if (read_buffered(entries, 8, entries_to_read, file) != entries_to_read) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 746);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = zero_value;
        }
        return;
    }
    memcpy((s32 *)*(s32 *)(self + 4), (s32 *)*(s32 *)self, entries_to_read * 8);
    sort_array(*(s32 *)(self + 4), *(s32 *)(self + 20), 8, (u32)compare_by_club_then_person);
    if (abs(save_version) < 0x3e016) {
        if (read_buffered((u32)&obsolete_count, 4, 1, file) != 1) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 764);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        s32 obsolete_records = allocate(*&obsolete_count * 21);
        zero_value = 0;
        if (obsolete_records == 0 && *&obsolete_count != 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 773);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = zero_value;
            }
            return;
        }
        s32 obsolete_records_read = read_buffered(obsolete_records, 21, *&obsolete_count, file);
        if (obsolete_records_read != *&obsolete_count) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 781);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = zero_value;
            }
            return;
        }
        free_memory(obsolete_records);
    }
    s32 i = 0;
    s32 list_count_address = self + 152;
    while (i < 16) {
        if (abs(save_version) <= 0x3e016 && i >= 15) {
            *(s32 *)list_count_address = 0;
        } else if (read_buffered(list_count_address, 4, 1, file) != 1) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 796);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        i++;
        list_count_address += 4;
    }
    s32 list_capacity_address = self + 216;
    if (read_buffered(list_capacity_address, 4, 1, file) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 809);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 list_slot_base = 6;
    do {
        s32 list_index = 0;
        while (list_index < 16) {
            s32 block = allocate(*(s32 *)list_capacity_address * 12);
            *(s32 *)(self + list_slot_base * 4 + list_index * 4) = block;
            if (block == 0) {
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 823);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
            if (abs(save_version) < 0x3e017 && list_index == 15) {
                *(s32 *)*(s32 *)(self + 84) = -1;
            } else {
                s32 list_entries_read = read_buffered(block, 12, *(s32 *)(self + list_index * 4 + 152), file);
                if (list_entries_read != *(s32 *)(self + list_index * 4 + 152)) {
                    {
                        u8 file_name_17[256];
                        u8 file_type_18[256];
                        split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 837);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    return;
                }
            }
            list_index++;
        }
        list_slot_base += 16;
    } while (list_slot_base < 38);
    s32 records_read = read_buffered(*(s32 *)(self + 220), 9, *(s32 *)club_count, file);
    s32 club_total = *(s32 *)club_count;
    if (records_read != club_total) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 847);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 slot_offset = 0;
    if (club_total > 0) {
        *(s32 *)&club_byte_offset = 0;
        s32 club_index = 0;
        do {
            s32 club_record_address = *(s32 *)(self + 220) + club_index * 9;
            if (*(s32 *)club_record_address != slot_offset) {
                s16 club_reputation = *(s16 *)(*(s32 *)&club_byte_offset + *(s32 *)clubs + 128);
                if (*(s16 *)(club_record_address + 5) < club_reputation) {
                    *(s16 *)(club_record_address + 5) = club_reputation;
                }
                *(s32 *)(*(s32 *)(self + 220) + club_index * 9) = allocate(1480);
                s32 club_slots = *(s32 *)(*(s32 *)(self + 220) + club_index * 9);
                if (club_slots == slot_offset) {
                    {
                        u8 file_name_21[256];
                        u8 file_type_22[256];
                        split_path((u32)shortlist_manager_source, slot_offset, slot_offset, (s32)file_name_21, (s32)file_type_22);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 866);
                        show_message((u32)error_title, (u32)message_text, slot_offset);
                        *(s32 *)left_button_down = slot_offset;
                    }
                    return;
                }
                if (abs(save_version) > 0x3e016) {
                    if (read_buffered(club_slots, 37, 40, file) != 40) {
                        {
                            u8 file_name_23[256];
                            u8 file_type_24[256];
                            split_path((u32)shortlist_manager_source, slot_offset, slot_offset, (s32)file_name_23, (s32)file_type_24);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 876);
                            show_message((u32)error_title, (u32)message_text, slot_offset);
                            *(s32 *)left_button_down = slot_offset;
                        }
                        return;
                    }
                } else {
                    RecordObject old_slots[25];
                    if (read_buffered((u32)(u8 *)&old_slots, 36, 25, file) != 25) {
                        {
                            u8 file_name_25[256];
                            u8 file_type_26[256];
                            split_path((u32)shortlist_manager_source, slot_offset, slot_offset, (s32)file_name_25, (s32)file_type_26);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 888);
                            show_message((u32)error_title, (u32)message_text, slot_offset);
                            *(s32 *)left_button_down = slot_offset;
                        }
                        return;
                    }
                    s32 old_slot_field_address = (u32)((u8 *)&old_slots + 2);
                    do {
                        *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset) = 11;
                        if (slot_offset >= 925) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 1) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 3) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 7) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 11) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 15) = -1;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 19) = -1;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 36) = *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 36) | 30;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 23) = -1;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 36) = *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 36) & 254;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 35) = -1;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 36) = *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 36) & 223;
                            ((T *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 27))->copy_date((u32)&(Date(1, 1997)));
                        } else {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 1) = *(s16 *)(old_slot_field_address - 2);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 3) = *(s32 *)old_slot_field_address;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 7) = *(s32 *)(old_slot_field_address + 4);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 11) = *(s32 *)(old_slot_field_address + 8);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 15) = *(s32 *)(old_slot_field_address + 12);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 19) = *(s32 *)(old_slot_field_address + 16);
                            ((Bits1_4 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 36))->field = ((Bits1_4 *)(old_slot_field_address + 33))->field;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 23) = *(s32 *)(old_slot_field_address + 20);
                            ((Bits0_1 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 36))->field = ((Bits0_1 *)(old_slot_field_address + 33))->field;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 35) = *(s8 *)(old_slot_field_address + 32);
                            ((Bits5_1 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 36))->field = ((Bits5_1 *)(old_slot_field_address + 33))->field;
                            ((T *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + slot_offset + 27))->copy_date(old_slot_field_address + 24);
                        }
                        slot_offset += 37;
                        old_slot_field_address += 36;
                    } while (slot_offset < 1480);
                    slot_offset = 0;
                }
            }
            club_index++;
            *(s32 *)&club_byte_offset += 581;
        } while (club_index < *(s32 *)club_count);
    } else {
        slot_offset = 0;
    }
    if (abs(save_version) < 0x3e017) {
        ((T *)self)->build_transfer_lists(slot_offset);
    }
}

// fn_0083b360 exact
ShortlistManager *ShortlistManager::construct_record()
{
    ShortlistManager *self = this;
    ((Date *)((u32)self + 0x1au))->init_default_date_2();
    return self;
}

// fn_0083b370 exact
void ShortlistManager::save(char *file)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 count_field = (s32)&this->interest_count;
    if (write_buffered((char *)count_field, 4, 1, (BufferedFile *)file) != 1) {
        REPORT_ERROR(shortlist_manager_source, 950);
        return;
    }
    if (write_buffered(this->interest_entries, 8, *(s32 *)count_field, (BufferedFile *)file) != *(s32 *)count_field) {
        REPORT_ERROR(shortlist_manager_source, 958);
        return;
    }
    s32 i = 0;
    while (i < 16) {
        result = write_buffered((char *)&this->list_counts[i], 4, 1, (BufferedFile *)file);
        if (result != 1) {
            REPORT_ERROR(shortlist_manager_source, 967);
            return;
        }
        i++;
    }
    if (write_buffered((char *)&this->list_capacity, 4, result, (BufferedFile *)file) != 1) {
        REPORT_ERROR(shortlist_manager_source, 975);
        return;
    }
    for (s32 table = 0; table < 2; table++) {
        s32 list = 0;
        s32 counts = (s32)this->list_counts;
        while (list < 16) {
            if (write_buffered((char *)*(s32 *)((s32)this + table * 64 + list * 4 + 24), 12, ((s32 *)counts)[list], (BufferedFile *)file) != ((s32 *)counts)[list]) {
                REPORT_ERROR(shortlist_manager_source, 987);
                return;
            }
            list++;
        }
    }
    s32 result_2 = write_buffered((char *)this->club_budgets, 9, club_count, (BufferedFile *)file);
    s32 club_count_2 = club_count;
    if (result_2 != club_count_2) {
        REPORT_ERROR(shortlist_manager_source, 997);
        return;
    }
    for (s32 club_index = 0; club_index < club_count; club_index++) {
        s32 slots = this->club_budgets[club_index].shortlist_slots;
        if (slots != 0) {
            slots = write_buffered((char *)slots, 37, 40, (BufferedFile *)file);
            if (slots != 40) {
                REPORT_ERROR(shortlist_manager_source, 1011);
                return;
            }
        }
    }
}

// fn_0083b670 exact
s32 compare_value_then_nation(s32 left, s32 right)
{
    s32 difference = *(s32 *)(left + 8) - *(s32 *)(right + 8);
    if (difference == 0) {
        s32 left_nation = *(s32 *)(left + 4);
        s32 right_nation = *(s32 *)(right + 4);
        return left_nation - right_nation;
    }
    return difference;
}

// fn_0083b690 exact
s32 compare_shortlist_slots(s32 left, s32 right)
{
    if (*(s32 *)(left + 15) <= -1) {
        if (*(s32 *)(right + 15) > -1) {
            return -1;
        }
        if (*(s32 *)(left + 23) <= -1) {
            if (*(s32 *)(right + 23) > -1) {
                return -1;
            }
            s32 difference = *(s32 *)(right + 11) - *(s32 *)(left + 11);
            if (difference != 0) {
                return difference;
            }
        }
    }
    return 1;
}

// fn_0083b6c0 exact
s32 compare_slot_order(s32 left, s32 right)
{
    s32 difference = *(s8 *)(left + 35) - *(s8 *)(right + 35);
    if (difference == 0) {
        return 1;
    }
    return difference;
}

// fn_0083b6e0 plays alone
#include "game.h"
struct T {
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ShortlistManager::allot_transfer_budget(Club *club)
{
    struct Frame {
        u8 unused[4];
        s32 values[2];
        s32 slot_index_2[2];
        u8 unused_2[4];
    } frame;
    char *club_budgets;
    s32 spent;
    s32 amount;
    Block158 *offer_slot;
    s32 replaced_row_offset;
    s8 slot_index;
    StaffContracts *contract;
    Person *target_person_copy;
    Person *target_person;
    Person *person_base;
    s32 squad_status;
    Club *target_club;
    s32 slots_left;
    double share;
    s32 clamped_row_weight;
    Person *slot_person;
    ShortlistSlot *slot;
    Finance3 *finance;
    s8 unfilled_count = 0;
    s8 small_bid_count = 0;
    s32 slot_count = 8;
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0 && is_national_team(club) == 0) {
        finance = (Finance3 *)finance_manager->get_club_finances(club);
        if (finance != 0) {
            s32 budget = finance->get_transfer_funds(0, 0, 0, 1, 0);
            if (budget < 0) {
                budget = 0;
            }
            club_budgets = (char *)this->club_budgets;
            s32 record_offset = club->id * 9;
            Row9_157 *record = (Row9_157 *)(record_offset + (s32)club_budgets);
            if (*(s8 *)(record_offset + (s32)club_budgets + 4) == 1) {
                here::sort_array(record->shortlist_slots, 40, 37, (u32)compare_shortlist_slots);
                ShortlistSlot *shortlist_rows = (ShortlistSlot *)(record->shortlist_slots);
                s8 i = 0;
                s8 kind_eleven_count = 0;
                s32 total_fee = 0;
                s32 budget_2 = budget;
                do {
                    ShortlistSlot *scanned_slot_address = (ShortlistSlot *)(i * 37 + (s32)shortlist_rows);
                    if (scanned_slot_address->target_person_id == -1) {
                        if (scanned_slot_address->job_kind == 11) {
                            kind_eleven_count++;
                            if (kind_eleven_count == 4) {
                                slot_count = (u8)(i + 1);
                            }
                            budget_2 = budget;
                        }
                        unfilled_count++;
                        total_fee += scanned_slot_address->upgrade_need;
                    }
                    slot_index = slot_count;
                    i++;
                } while (i < slot_index);
                if (slot_index > 0) {
                    spent = 0;
                    s32 pricing_offset = 0;
                    s32 slots_to_price = slot_index;
                    do {
                        slot = (ShortlistSlot *)(pricing_offset + record->shortlist_slots);
                        if (slot->target_person_id == -1) {
                            s8 slot_kind = slot->job_kind;
                            if (slot_kind == 11) {
                                u32 priority_step = (u8)((u8)slot->squad_status_flags >> 1 & 15) - 2;
                                switch ((s32)priority_step) {
                                case 0:
                                case 1:
                                    amount = budget_2 / (unfilled_count * 2);
                                    break;
                                case 2:
                                    amount = budget_2 / (unfilled_count * 4);
                                    break;
                                case 3:
                                    amount = budget_2 / (unfilled_count * 10);
                                    break;
                                default:
                                    continue;
                                }
                            } else {
                                if (slot->holder_person_id != -1) {
                                    continue;
                                }
                                u32 kind_offset = slot_kind - 6;
                                switch ((s32)kind_offset) {
                                case 0:
                                case 2:
                                    if (club->professional_status == 1) {
                                        amount = budget_2 / (unfilled_count * 10);
                                    } else {
                                        amount = 0;
                                    }
                                    break;
                                case 1:
                                    if (club->professional_status == 1) {
                                        amount = budget_2 / (unfilled_count * 1000);
                                    } else {
                                        amount = 0;
                                    }
                                    break;
                                case 3:
                                    if (club->professional_status == 1) {
                                        amount = budget_2 / (unfilled_count * 20);
                                    } else {
                                        amount = 0;
                                    }
                                    break;
                                case 4:
                                    if (club->professional_status == 1) {
                                        amount = budget_2 / (unfilled_count * 20);
                                    } else {
                                        amount = 0;
                                    }
                                    break;
                                default:
                                    continue;
                                }
                            }
                            slot->budget = amount;
                            spent += amount;
                        }
                    } while (pricing_offset += 37, --slots_to_price != 0);
                    slot_index = slot_count;
                } else {
                    spent = 0;
                }
                s32 left = budget_2 - spent;
                s32 remaining = left;
                if (slot_index > 0) {
                    s32 slot_offset = 0;
                    frame.slot_index_2[0] = slot_index;
                    remaining = left;
                    do {
                        s32 slot_base = record->shortlist_slots;
                        s8 kind = ((ShortlistSlot *)(slot_offset + slot_base))->job_kind;
                        ShortlistSlot *slot_address = (ShortlistSlot *)(slot_offset + slot_base);
                        if (kind == 11 || slot_address->holder_person_id <= -1) {
                            s32 person_index = slot_address->target_person_id;
                            if (person_index <= -1 && kind != 7) {
                                slot_person = (Person *)slot_address->offer_id;
                                if ((s32)slot_person > -1) {
                                    if (person_index == -1) {
                                        slot_address->offer_id = person_index;
                                    } else if (kind == 11) {
                                        offer_slot = (Block158 *)all_transfers->get_offer_slot(slot_person)->id;
                                        if (offer_slot != 0) {
                                            left = remaining - offer_slot->field_1b;
                                            remaining = left;
                                        }
                                    } else {
                                        left = remaining - persons[person_index].value;
                                        remaining = left;
                                    }
                                } else {
                                    if (club->professional_status != 1 && kind != 11) {
                                        slot_address->budget = 0;
                                        clamped_row_weight = 1;
                                    } else {
                                        s32 spend_divisor = 1000;
                                        if (spent >= 1000) {
                                            spend_divisor = spent;
                                        }
                                        s32 slot_budget = slot_address->budget;
                                        frame.values[0] = slot_budget;
                                        slot_address->budget = slot_budget - (s32)((double)frame.values[0] / (double)spend_divisor * (double)left * -0.5);
                                        clamped_row_weight = 1;
                                        remaining = left;
                                    }
                                    s32 raise_rows = record->shortlist_slots;
                                    ShortlistSlot *raised_slot_address = (ShortlistSlot *)(slot_offset + raise_rows);
                                    u8 priority_bits = *(s8 *)(slot_offset + raise_rows + 36) & 30;
                                    if (priority_bits <= 6) {
                                        if (small_bid_count < 3) {
                                            s32 weight_divisor = 1;
                                            small_bid_count++;
                                            if (total_fee >= 1) {
                                                weight_divisor = total_fee;
                                            }
                                            s32 slot_weight = raised_slot_address->upgrade_need;
                                            frame.values[0] = 1;
                                            if (slot_weight >= 1) {
                                                frame.values[0] = slot_weight;
                                            }
                                            share = (double)left / (double)weight_divisor * (double)frame.values[0];
                                            raised_slot_address->budget += (s32)share;
                                        }
                                    } else {
                                        frame.values[0] = clamped_row_weight;
                                        if (total_fee >= clamped_row_weight) {
                                            frame.values[0] = total_fee;
                                        }
                                        s32 row_weight = raised_slot_address->upgrade_need;
                                        if (row_weight >= clamped_row_weight) {
                                            clamped_row_weight = row_weight;
                                        }
                                        share = (double)left / (double)frame.values[0] * (double)clamped_row_weight * 0.5;
                                        raised_slot_address->budget += (s32)share;
                                    }
                                    *(s8 *)(slot_offset + record->shortlist_slots + 36) = *(s8 *)(slot_offset + record->shortlist_slots + 36) & 254;
                                    bid_for_slot_target((ShortlistSlot *)(slot_offset + record->shortlist_slots), club, 0);
                                    s32 rows_after_bid = record->shortlist_slots;
                                    s32 bid_target_index = *(s32 *)(slot_offset + rows_after_bid + 15);
                                    ShortlistSlot *bid_slot_address = (ShortlistSlot *)(slot_offset + rows_after_bid);
                                    if (bid_target_index > -1 && ((Bits0_1 *)((s32)bid_slot_address + 36))->field == 0) {
                                        left = remaining + (s32)((double)persons[bid_target_index].value * -1.3);
                                        remaining = left;
                                    }
                                    total_fee -= bid_slot_address->upgrade_need;
                                }
                            }
                        }
                        slot_offset += 37;
                        slots_left = frame.slot_index_2[0] -= 1;
                    } while (slots_left != 0);
                    slot_index = slot_count;
                }
                if (slot_index < 40) {
                    while (1) {
                        if (remaining > 0) {
                            s32 candidate_row_offset = slot_index * 37;
                            s32 candidate_rows = record->shortlist_slots;
                            ShortlistSlot *candidate_slot_address = (ShortlistSlot *)(candidate_rows + candidate_row_offset);
                            if (*(s8 *)(candidate_rows + candidate_row_offset) == 11) {
                                s32 candidate_index = candidate_slot_address->target_person_id;
                                if (candidate_index > -1 && candidate_slot_address->offer_id == -1) {
                                    person_base = persons;
                                    target_person = &person_base[candidate_index];
                                    target_person_copy = target_person;
                                    if (target_person->club == club) {
                                        target_club = club_of(target_person_copy);
                                        if (target_club != club && has_contract_status_flags_database(target_person_copy, 0) == 0) {
                                            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(target_person_copy, club);
                                            if (contract != 0) {
                                                squad_status = (s8)((Bits4_4 *)&contract->squad_status)->field;
                                            } else {
                                                squad_status = 4;
                                            }
                                            if (rate_player_interest(target_person_copy, club, 1, 0, squad_status, 0) >= 3.15) {
                                                if (contract != 0) {
                                                    s32 expiry_days_limit = -random_below(10) + 20;
                                                    remaining = left;
                                                    if (((T *)contract)->get_days_until_expiry() < expiry_days_limit) {
                                                        replaced_row_offset = slot_index * 37;
                                                        *(s32 *)(record->shortlist_slots + replaced_row_offset + 11) = *(s32 *)(record->shortlist_slots + replaced_row_offset + 3);
                                                        *(s32 *)(replaced_row_offset + record->shortlist_slots + 7) = left;
                                                        return;
                                                    }
                                                }
                                                if (all_transfers->find_offers_for_player(target_person_copy, 0, 0) != 0) {
                                                    left = remaining;
                                                    replaced_row_offset = slot_index * 37;
                                                    *(s32 *)(record->shortlist_slots + replaced_row_offset + 11) = *(s32 *)(record->shortlist_slots + replaced_row_offset + 3);
                                                    *(s32 *)(replaced_row_offset + record->shortlist_slots + 7) = left;
                                                    return;
                                                }
                                                if (contract != 0) {
                                                    *(Words2 *)(s32)frame.slot_index_2 = *(Words2 *)((T *)&game_date)->subtract_days_from_date((u32)frame.values, random_below(100) + 30);
                                                    if (date_later((u32)frame.slot_index_2, (s32)&contract->start_date) != 0) {
                                                        left = remaining;
                                                        replaced_row_offset = slot_index * 37;
                                                        *(s32 *)(record->shortlist_slots + replaced_row_offset + 11) = *(s32 *)(record->shortlist_slots + replaced_row_offset + 3);
                                                        *(s32 *)(replaced_row_offset + record->shortlist_slots + 7) = left;
                                                        return;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            slot_index++;
                            if (slot_index >= 40) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}

// fn_0083bd00 plays
u8 ShortlistManager::position_mask_to_index(s16 mask)
{
    if (mask <= 320) {
        if (mask != 320) {
            if (mask <= 132) {
                if (mask != 132) {
                    u32 low = mask - 1;
                    switch ((s32)low) {
                    case 0:
                        return 0;
                    case 1:
                        return 1;
                    case 3:
                        return 17;
                    case 7:
                        return 19;
                    case 15:
                        return 18;
                    case 31:
                        return 21;
                    case 63:
                        return 20;
                    default:
                        return 14;
                    }
                } else {
                    return 2;
                }
            } else {
                u32 high = mask - 136;
                switch ((s32)high) {
                case 0:
                    return 5;
                case 8:
                    return 8;
                case 24:
                    return 11;
                case 128:
                    break;
                case 124:
                    return 4;
                case 136:
                    return 9;
                case 152:
                    return 12;
                default:
                    return 14;
                }
            }
        } else {
            return 14;
        }
    } else if (mask <= 1040) {
        if (mask != 1040) {
            if (mask <= 544) {
                switch (mask) {
                default:
                    return 14;
                case 520:
                    break;
                case 516:
                    return 4;
                case 528:
                    return 9;
                case 544:
                    return 12;
                }
            } else {
                switch (mask) {
                case 1032:
                    break;
                case 1028:
                    return 4;
                case 576:
                    return 14;
                default:
                    return 14;
                }
            }
        } else {
            return 9;
        }
    } else if (mask <= 2056) {
        switch (mask) {
        case 2052:
            return 3;
        case 1056:
            return 12;
        case 2056:
            return 7;
        case 1088:
            return 14;
        default:
            return 14;
        }
    } else {
        switch (mask) {
        default:
            return 14;
        case 2080:
            return 13;
        case 2064:
            return 10;
        }
    }
    return 6;
}

// fn_0083bf40 exact
s16 ShortlistManager::get_club_spending_reputation(Club *club)
{
    Person *chairman;
    Person *manager;
    s32 record = (s32)&this->club_budgets[club->id];
    *(s16 *)(record + 5) = club->attendance / 10 + 0x1194;
    if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
        manager = club->manager;
        if (manager != 0) {
            *(s16 *)(record + 5) = (s32)(((float)(manager->ambition - manager->non_player->patience) * 0.0125 + 1.0) * (double)*(s16 *)(record + 5));
        }
    }
    chairman = club->chairman;
    if (chairman != 0) {
        if (chairman->non_player != 0) {
            s16 adjusted = (s32)(((float)(chairman->ambition - chairman->non_player->patience) / 60.0 + 1.0) * (double)*(s16 *)(record + 5));
            *(s16 *)(record + 5) = adjusted;
            *(s16 *)(record + 5) = (s32)(((float)(club->chairman->non_player->resources - 10) * 0.025 + 1.0) * (double)adjusted);
        }
    }
    return *(s16 *)(record + 5) = club->reputation > *(s16 *)(record + 5) ? club->reputation : (*(s16 *)(record + 5) > 10000 ? 10000 : *(s16 *)(record + 5));
}

// fn_0083c090 plays
void ShortlistManager::set_default_shortlist_slots(ClubShortlist *record)
{
    s32 last_slot_flags;
    s32 repeated_slot_flags;
    s32 late_slot_flags;
    s8 i = 0;
    u32 group = -25;
    do {
        if (i < 25) {
            record->slots[i].job_kind = 11;
        } else {
            record->slots[i].squad_status_flags = record->slots[i].squad_status_flags & 227 | 2;
            switch ((s32)group) {
            case 0:
                record->slots[i].job_kind = 6;
                break;
            case 1:
                record->slots[i].job_kind = 7;
                break;
            case 2:
                record->slots[i].job_kind = 8;
                break;
            case 3:
                record->slots[i].job_kind = 8;
                break;
            case 4:
                record->slots[i].job_kind = 8;
                break;
            case 5:
                record->slots[i].job_kind = 8;
                break;
            case 6:
                record->slots[i].job_kind = 8;
                break;
            case 7:
                record->slots[i].job_kind = 10;
                break;
            case 8: case 9: case 10: case 11: case 12: case 13: case 14:
                record->slots[i].job_kind = 9;
                break;
            }
        }
        i++;
        group++;
    } while (i < 40);
    u32 style = record->job_type - 1;
    switch ((s32)style) {
    case 2:
        last_slot_flags = 1;
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 2052;
        *(s16 *)((s32)record->slots + 75) = 132;
        *(s16 *)((s32)record->slots + 112) = 1028;
        *(s16 *)((s32)record->slots + 149) = 260;
        *(s16 *)((s32)record->slots + 186) = 2064;
        *(s16 *)((s32)record->slots + 223) = 144;
        *(s16 *)((s32)record->slots + 260) = 1040;
        *(s16 *)((s32)record->slots + 297) = 272;
        *(s16 *)((s32)record->slots + 334) = 1088;
        *(s16 *)((s32)record->slots + 371) = 320;
        *(s16 *)((s32)record->slots + 408) = 4;
        *(s16 *)((s32)record->slots + 445) = 4;
        repeated_slot_flags = 16;
        *(s16 *)((s32)record->slots + 482) = 16;
        *(s16 *)((s32)record->slots + 519) = 16;
        *(s16 *)((s32)record->slots + 556) = 544;
        *(s16 *)((s32)record->slots + 593) = 576;
        *(s16 *)((s32)record->slots + 630) = 516;
        *(s16 *)((s32)record->slots + 667) = 528;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        *(s16 *)((s32)record->slots + 778) = 4;
        *(s16 *)((s32)record->slots + 815) = 8;
        *(s16 *)((s32)record->slots + 852) = repeated_slot_flags;
        *(s16 *)((s32)record->slots + 889) = last_slot_flags;
        return;
    case 0:
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 2056;
        *(s16 *)((s32)record->slots + 75) = 136;
        *(s16 *)((s32)record->slots + 112) = 1028;
        *(s16 *)((s32)record->slots + 149) = 2;
        *(s16 *)((s32)record->slots + 186) = 260;
        *(s16 *)((s32)record->slots + 223) = 1040;
        *(s16 *)((s32)record->slots + 260) = 544;
        *(s16 *)((s32)record->slots + 297) = 272;
        *(s16 *)((s32)record->slots + 334) = 1088;
        *(s16 *)((s32)record->slots + 371) = 320;
        *(s16 *)((s32)record->slots + 408) = 8;
        *(s16 *)((s32)record->slots + 445) = 528;
        *(s16 *)((s32)record->slots + 482) = 144;
        *(s16 *)((s32)record->slots + 519) = 2064;
        *(s16 *)((s32)record->slots + 556) = 576;
        *(s16 *)((s32)record->slots + 593) = 544;
        *(s16 *)((s32)record->slots + 630) = 2;
        *(s16 *)((s32)record->slots + 667) = 528;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        *(s16 *)((s32)record->slots + 778) = 4;
        *(s16 *)((s32)record->slots + 815) = 8;
        *(s16 *)((s32)record->slots + 852) = 16;
        *(s16 *)((s32)record->slots + 889) = 1;
        return;
    case 1:
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 2056;
        *(s16 *)((s32)record->slots + 75) = 136;
        *(s16 *)((s32)record->slots + 112) = 1028;
        *(s16 *)((s32)record->slots + 149) = 516;
        *(s16 *)((s32)record->slots + 186) = 260;
        *(s16 *)((s32)record->slots + 223) = 1040;
        *(s16 *)((s32)record->slots + 260) = 544;
        *(s16 *)((s32)record->slots + 297) = 272;
        *(s16 *)((s32)record->slots + 334) = 1088;
        *(s16 *)((s32)record->slots + 371) = 320;
        *(s16 *)((s32)record->slots + 408) = 8;
        *(s16 *)((s32)record->slots + 445) = 528;
        *(s16 *)((s32)record->slots + 482) = 144;
        *(s16 *)((s32)record->slots + 519) = 2064;
        *(s16 *)((s32)record->slots + 556) = 576;
        *(s16 *)((s32)record->slots + 593) = 544;
        *(s16 *)((s32)record->slots + 630) = 516;
        *(s16 *)((s32)record->slots + 667) = 528;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        *(s16 *)((s32)record->slots + 778) = 4;
        *(s16 *)((s32)record->slots + 815) = 8;
        *(s16 *)((s32)record->slots + 852) = 16;
        *(s16 *)((s32)record->slots + 889) = 1;
        return;
    case 3:
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 2052;
        *(s16 *)((s32)record->slots + 75) = 132;
        *(s16 *)((s32)record->slots + 112) = 1028;
        *(s16 *)((s32)record->slots + 149) = 260;
        *(s16 *)((s32)record->slots + 186) = 528;
        *(s16 *)((s32)record->slots + 223) = 144;
        *(s16 *)((s32)record->slots + 260) = 2064;
        *(s16 *)((s32)record->slots + 297) = 320;
        *(s16 *)((s32)record->slots + 334) = 1088;
        *(s16 *)((s32)record->slots + 371) = 576;
        *(s16 *)((s32)record->slots + 408) = 4;
        *(s16 *)((s32)record->slots + 445) = 4;
        *(s16 *)((s32)record->slots + 482) = 16;
        *(s16 *)((s32)record->slots + 519) = 16;
        *(s16 *)((s32)record->slots + 556) = 320;
        *(s16 *)((s32)record->slots + 593) = 1088;
        *(s16 *)((s32)record->slots + 630) = 4;
        *(s16 *)((s32)record->slots + 667) = 16;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        *(s16 *)((s32)record->slots + 778) = 4;
        *(s16 *)((s32)record->slots + 815) = 16;
        *(s16 *)((s32)record->slots + 852) = 64;
        *(s16 *)((s32)record->slots + 889) = 1;
        return;
    case 4:
        last_slot_flags = 1;
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 2052;
        *(s16 *)((s32)record->slots + 75) = 132;
        *(s16 *)((s32)record->slots + 112) = 1028;
        *(s16 *)((s32)record->slots + 149) = 260;
        *(s16 *)((s32)record->slots + 186) = 2080;
        *(s16 *)((s32)record->slots + 223) = 160;
        *(s16 *)((s32)record->slots + 260) = 1040;
        *(s16 *)((s32)record->slots + 297) = 272;
        *(s16 *)((s32)record->slots + 334) = 1088;
        *(s16 *)((s32)record->slots + 371) = 320;
        *(s16 *)((s32)record->slots + 408) = 4;
        *(s16 *)((s32)record->slots + 445) = 4;
        repeated_slot_flags = 16;
        *(s16 *)((s32)record->slots + 482) = 16;
        *(s16 *)((s32)record->slots + 519) = 32;
        *(s16 *)((s32)record->slots + 556) = 1088;
        *(s16 *)((s32)record->slots + 593) = 320;
        *(s16 *)((s32)record->slots + 630) = 516;
        *(s16 *)((s32)record->slots + 667) = 16;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        *(s16 *)((s32)record->slots + 778) = 4;
        *(s16 *)((s32)record->slots + 815) = 32;
        *(s16 *)((s32)record->slots + 852) = repeated_slot_flags;
        *(s16 *)((s32)record->slots + 889) = last_slot_flags;
        return;
    case 5:
        last_slot_flags = 1;
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 2064;
        *(s16 *)((s32)record->slots + 75) = 144;
        *(s16 *)((s32)record->slots + 112) = 1028;
        *(s16 *)((s32)record->slots + 149) = 516;
        *(s16 *)((s32)record->slots + 186) = 260;
        *(s16 *)((s32)record->slots + 223) = 1040;
        *(s16 *)((s32)record->slots + 260) = 520;
        *(s16 *)((s32)record->slots + 297) = 272;
        *(s16 *)((s32)record->slots + 334) = 1088;
        *(s16 *)((s32)record->slots + 371) = 320;
        *(s16 *)((s32)record->slots + 408) = 8;
        *(s16 *)((s32)record->slots + 445) = 528;
        *(s16 *)((s32)record->slots + 482) = 144;
        *(s16 *)((s32)record->slots + 519) = 2064;
        *(s16 *)((s32)record->slots + 556) = 576;
        *(s16 *)((s32)record->slots + 593) = 544;
        *(s16 *)((s32)record->slots + 630) = 516;
        *(s16 *)((s32)record->slots + 667) = 8;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        *(s16 *)((s32)record->slots + 778) = 4;
        repeated_slot_flags = 16;
        *(s16 *)((s32)record->slots + 815) = repeated_slot_flags;
        *(s16 *)((s32)record->slots + 852) = repeated_slot_flags;
        *(s16 *)((s32)record->slots + 889) = last_slot_flags;
        return;
    case 6:
        last_slot_flags = 1;
        late_slot_flags = 4;
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 2052;
        *(s16 *)((s32)record->slots + 75) = 132;
        *(s16 *)((s32)record->slots + 112) = 1028;
        *(s16 *)((s32)record->slots + 149) = 260;
        *(s16 *)((s32)record->slots + 186) = 520;
        *(s16 *)((s32)record->slots + 223) = 544;
        *(s16 *)((s32)record->slots + 260) = 1040;
        *(s16 *)((s32)record->slots + 297) = 272;
        *(s16 *)((s32)record->slots + 334) = 320;
        *(s16 *)((s32)record->slots + 371) = 1088;
        *(s16 *)((s32)record->slots + 408) = 4;
        *(s16 *)((s32)record->slots + 445) = 4;
        repeated_slot_flags = 16;
        *(s16 *)((s32)record->slots + 482) = 16;
        *(s16 *)((s32)record->slots + 519) = 16;
        *(s16 *)((s32)record->slots + 556) = 544;
        *(s16 *)((s32)record->slots + 593) = 576;
        *(s16 *)((s32)record->slots + 630) = 516;
        *(s16 *)((s32)record->slots + 667) = 16;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        break;
    case 7:
        last_slot_flags = 1;
        late_slot_flags = 4;
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 2052;
        *(s16 *)((s32)record->slots + 75) = 132;
        *(s16 *)((s32)record->slots + 112) = 1028;
        *(s16 *)((s32)record->slots + 149) = 260;
        *(s16 *)((s32)record->slots + 186) = 2064;
        *(s16 *)((s32)record->slots + 223) = 144;
        *(s16 *)((s32)record->slots + 260) = 1040;
        *(s16 *)((s32)record->slots + 297) = 272;
        *(s16 *)((s32)record->slots + 334) = 528;
        *(s16 *)((s32)record->slots + 371) = 576;
        *(s16 *)((s32)record->slots + 408) = 4;
        *(s16 *)((s32)record->slots + 445) = 4;
        repeated_slot_flags = 16;
        *(s16 *)((s32)record->slots + 482) = 16;
        *(s16 *)((s32)record->slots + 519) = 16;
        *(s16 *)((s32)record->slots + 556) = 544;
        *(s16 *)((s32)record->slots + 593) = 576;
        *(s16 *)((s32)record->slots + 630) = 516;
        *(s16 *)((s32)record->slots + 667) = 16;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        break;
    case 8:
        last_slot_flags = 1;
        late_slot_flags = 4;
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 516;
        *(s16 *)((s32)record->slots + 75) = 1028;
        *(s16 *)((s32)record->slots + 112) = 260;
        *(s16 *)((s32)record->slots + 149) = 2064;
        *(s16 *)((s32)record->slots + 186) = 144;
        *(s16 *)((s32)record->slots + 223) = 1040;
        *(s16 *)((s32)record->slots + 260) = 272;
        *(s16 *)((s32)record->slots + 297) = 528;
        *(s16 *)((s32)record->slots + 334) = 320;
        *(s16 *)((s32)record->slots + 371) = 1088;
        *(s16 *)((s32)record->slots + 408) = 4;
        *(s16 *)((s32)record->slots + 445) = 4;
        repeated_slot_flags = 16;
        *(s16 *)((s32)record->slots + 482) = 16;
        *(s16 *)((s32)record->slots + 519) = 16;
        *(s16 *)((s32)record->slots + 556) = 544;
        *(s16 *)((s32)record->slots + 593) = 576;
        *(s16 *)((s32)record->slots + 630) = 516;
        *(s16 *)((s32)record->slots + 667) = 16;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        break;
    default:
        last_slot_flags = 1;
        late_slot_flags = 4;
        record->slots->position_mask = 1;
        *(s16 *)((s32)record->slots + 38) = 2052;
        *(s16 *)((s32)record->slots + 75) = 132;
        *(s16 *)((s32)record->slots + 112) = 1028;
        *(s16 *)((s32)record->slots + 149) = 260;
        *(s16 *)((s32)record->slots + 186) = 2064;
        *(s16 *)((s32)record->slots + 223) = 144;
        *(s16 *)((s32)record->slots + 260) = 1040;
        *(s16 *)((s32)record->slots + 297) = 272;
        *(s16 *)((s32)record->slots + 334) = 1088;
        *(s16 *)((s32)record->slots + 371) = 320;
        *(s16 *)((s32)record->slots + 408) = 4;
        *(s16 *)((s32)record->slots + 445) = 8;
        repeated_slot_flags = 16;
        *(s16 *)((s32)record->slots + 482) = 16;
        *(s16 *)((s32)record->slots + 519) = 16;
        *(s16 *)((s32)record->slots + 556) = 32;
        *(s16 *)((s32)record->slots + 593) = 64;
        *(s16 *)((s32)record->slots + 630) = 4;
        *(s16 *)((s32)record->slots + 667) = 16;
        *(s16 *)((s32)record->slots + 704) = 1;
        *(s16 *)((s32)record->slots + 741) = 64;
        break;
    }
    *(s16 *)((s32)record->slots + 778) = late_slot_flags;
    *(s16 *)((s32)record->slots + 815) = repeated_slot_flags;
    *(s16 *)((s32)record->slots + 852) = repeated_slot_flags;
    *(s16 *)((s32)record->slots + 889) = last_slot_flags;
}

// fn_0083cb40 plays
// number 0x00c100c0
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s16 get_jadedness(s32);  // fn_0062c3d0
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma optimize("p", on)
namespace here {
    s16 estimate_player_ability(s32, s32, s32, s32, s32);  // fn_006e86d0
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void ShortlistManager::fill_club_shortlist(ClubShortlist *record, Club *club, s8 by_human, s32 rebuild)
{
    s32 whole_frame[550];
    s32 *self = (s32 *)this;
    s32 count;
    s8 count_2;
    s32 assistant_listed_count;
    s32 staff_entry_address;
    s8 count_3;
    s8 count_4;
    s8 count_5;
    s8 count_6;
    s8 count_7;
    s32 slot_offset;
    Person *person;
    ShortlistEntry *slots_10;
    s32 result;
    s32 required_staff_rating;
    s32 scouting_value;
    s32 may_release_staff;
    s32 is_managed_by_human_2;
    Person *human_manager;
    s32 slot_address;
    double number;
    ShortlistEntry *slots_14;
    s32 candidate_rating;
    ShortlistEntry *slots_15;
    s32 candidate_rating_2;
    s8 third_staff_job;
    ShortlistEntry *slots_2;
    s32 candidate_rating_3;
    s8 second_staff_job;
    ShortlistEntry *slots_3;
    s32 candidate_rating_4;
    s8 first_staff_job;
    u32 staff_slot_case;
    s32 slot_address_2;
    ShortlistEntry *slots_4;
    ShortlistEntry *slot_address_3;
    ShortlistEntry *slots_5;
    s32 left;
    Person **scouts;
    Person *person_2;
    s32 count_17;
    Person **physios;
    Person *person_3;
    s32 count_18;
    Person **coaches;
    Person *person_4;
    Person *assistant_manager;
    s32 rating_slots_left;
    s32 slot_address_4;
    s32 slot_offset_2;
    double number_2;
    s32 whole_frame_2;
    s32 slot_address_5;
    ShortlistEntry *slots_6;
    u32 vacant_slot_status_case;
    s32 no_person_index;
    ShortlistSlot *slot_address_6;
    ShortlistEntry *slots_7;
    double number_3;
    s32 selection_rating;
    s32 today;
    double number_4;
    s32 slot_address_7;
    ShortlistEntry *slots_8;
    double number_5;
    u32 held_slot_status_case;
    ShortlistEntry *slots_9;
    ShortlistEntry *slot_address_8;
    s8 uncontracted_status_bits;
    StaffContracts *contract;
    Person *on_holiday;
    s8 rebuild_2;
    s8 rebuild_3;
    s8 rebuild_4;
    s8 slot_status_bits;
    s8 happiness_2;
    s8 happiness_penalty;
    s32 penalised_happiness;
    Person *person_5;
    s32 person_index;
    s32 contract_flags;
    s32 rating_flags;
    s8 happiness_3;
    s32 raised_happiness;
    u32 slot_status_case;
    s32 third_picks_left;
    s8 *pointer;
    s32 jadedness_limit;
    Person **person_6;
    Person *person_7;
    s32 slot_offset_3;
    s8 count_8;
    Date *date;
    s32 third_group_person_address;
    Person *manager;
    Person *person_8;
    Row37_419 *slots_11;
    s32 slot_offset_4;
    s8 whole_frame_3;
    s32 second_picks_left;
    s8 *pointer_2;
    Player *player;
    Person **person_9;
    Person *person_10;
    s32 slot_offset_5;
    Date *date_2;
    s32 second_group_person_address;
    Person *manager_2;
    Person *person_11;
    Row37_419 *slots_12;
    s32 slot_offset_6;
    s8 whole_frame_4;
    s32 first_picks_left;
    s32 slot_offset_7;
    Date *date_3;
    s32 first_group_person_address;
    Person **person_12;
    Person *manager_3;
    s8 short_name;
    Club *contract_2;
    s8 squad_status_high_bits;
    Person *person_13;
    Row37_419 *slots_13;
    s32 slot_offset_8;
    s8 whole_frame_5;
    s8 i;
    s8 happiness_change;
    s32 best_other_rating;
    s32 selection_rating_2;
    s32 selection_rating_3;
    s32 selection_rating_4;
    s32 selection_rating_5;
    s8 *pointer_3;
    s8 happiness_change_tenth;
    s32 happiness_change_copy;
    s8 old_happiness;
    s32 new_happiness;
    s32 candidate_pool_left;
    s32 flags;
    s32 position_entry_address;
    Person *person_14;
    Person **person_15;
    s8 whole_frame_6;
    s8 count_9;
    s8 reduced_candidate_count;
    s32 third_group_left;
    Person *person_16;
    Person **person_17;
    s8 whole_frame_7;
    s32 second_group_left;
    Person *person_18;
    Person **person_19;
    s8 whole_frame_8;
    s8 count_10;
    Person *person_20;
    Person **person_21;
    Person *person_22;
    s32 whole_frame_9;
    StaffContracts *contract_3;
    s16 age_rating_threshold;
    s8 age_2;
    Person *person_23;
    s8 happiness;
    Player *player_2;
    s32 is_player_listed_2;
    LinkedList *offers;
    s32 market_value;
    s32 current_ability_copy;
    s32 potential_ability_copy;
    s32 current_reputation_copy;
    s16 reputation;
    s16 current_ability;
    Player *player_3;
    s16 potential_ability;
    s32 club_field_address;
    StaffContracts *second_contract;
    s32 count_11;
    s8 count_12;
    s32 extra_player;
    s32 *count_13;
    s32 whole_frame_10;
    s8 j;
    s32 third_group_pick;
    s8 whole_frame_11;
    s8 count_14;
    Competition *competition;
    s32 count_15;
    s8 count_16;
    s32 deferred_player_cursor;
    s32 next_deferred_cursor;
    s32 whole_frame_12;
    s8 k;
    s32 second_group_pick;
    s8 whole_frame_13;
    s32 whole_frame_14;
    s8 m;
    s32 first_group_pick;
    s8 whole_frame_15;
    s32 whole_frame_16;
    Club *contract_4;
    Person *person_24;
    s32 injury_record;
    s32 injury_days_limit;
    Injury *injury;
    PlayerInjury *current_injury;
    s8 short_name_2;
    s32 squad_status_address;
    s32 is_managed_by_human_3;
    s32 clearing_slots_left;
    s8 third_group_next_count;
    s8 third_group_count;
    ShortlistEntry *slot_address_9;
    s32 slot_offset_9;
    s8 whole_frame_17;
    s8 second_group_count;
    s8 first_group_next_count;
    s8 first_group_count;
    u32 empty_slot_status_case;
    s32 slot_address_10;
    u32 removed_slot_status_case;
    char *text;
    s32 person_index_2;
    s8 i_2;
    s32 slot_offset_10;
    s32 linked_club_value;
    s8 i_3;
    Competition *competition_2;
    s32 competition_id;
    Person *person_25;
    ShortlistEntry *slot_address_11;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    Person *manager_4;
    s32 record_state_address;
    s32 random_draw;
    s16 reputation_2;
    Competition *division;
    Person *person_26;
    Club *club_2;
    person_26 = game_start_date_second_word;
    club_2 = (Club *)*(s32 *)&game_start_date;
    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] = 0;
    today = ((DbFiles *)&game_date)->get_days_since(club_2, person_26);
    rating_flags = is_managed_by_human(club, 0, 1, 0, 0) != 0 ? 2048 : 0x1802;
    if (record->slots->field_23 == -1) {
        rebuild = 1;
    }
    rebuild_2 = rebuild;
    record->field_8 = 0;
    if (is_national_team(club) == 0 && club->nation != 0 && (is_managed_by_human(club, 0, 1, 0, 0) == 0 || by_human == 0) && club->professional_status != 3) {
        if (get_linked_club(club, (Person *)(u32)*(u8 (*)[8])(s32)&whole_frame[8], 1) != 0) {
            if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0) {
                record->is_filled = 0;
                return;
            }
        } else {
            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] = 0;
        }
        record_state_address = (s32)&record->is_filled;
        if (((ShortlistManager *)self)->count_pending_targets(club, -1) == 0) {
            may_release_staff = 0;
            if (*(s8 *)record_state_address == 2) {
                is_managed_by_human_2 = is_managed_by_human(club, 1, 1, 0, 0);
                record->is_filled = 1;
                rebuild = 1;
                may_release_staff = is_managed_by_human_2 == 0;
            }
            rebuild_3 = rebuild;
            rebuild_4 = rebuild;
            rebuild_2 = rebuild;
            if (club->nation->league_selected != 0) {
                division = club->division;
                if (division != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0) {
                    goto go_on;
                }
            }
            reputation_2 = club->reputation;
            rebuild_2 = rebuild_4;
            if (reputation_2 < 4000) {
                random_draw = random_below(reputation_2 + 1000);
                rebuild_2 = rebuild_3;
                if (random_draw < random_below(0x1388)) {
                    record->is_filled = 0;
                    return;
                }
            }
        } else {
            may_release_staff = 0;
            if (*(s8 *)record_state_address == 2) {
                return;
            }
        }
        go_on:;
        record->is_filled = 1;
        memset((s32 *)*(u8 (*)[96])(s32)&whole_frame[25], 0, 100);
        memset((s32 *)*(u8 (*)[100])(s32)&whole_frame[275], 0, 100);
        memset((s32 *)*(u8 (*)[96])(s32)&whole_frame[150], 0, 100);
        memset((s32 *)*(u8 (*)[200])(s32)&whole_frame[300], 0, 600);
        memset((s32 *)*(u8 (*)[400])(s32)&whole_frame[175], 0, 400);
        memset((s32 *)*(u8 (*)[200])(s32)&whole_frame[450], 0, 200);
        competition_id = club->euro_flag;
        if (competition_id <= -1 || competition_id == INTER_TOTO_CUP && club->reputation >= 0x1388) {
            competition_id = ((ClubEuropeanStatus *)club_season_states)[club->id].european_competition_id;
            competition_2 = 0;
            if (!(competition_id <= -1)) {
                competition_2 = &competitions[competition_id];
            }
        } else {
            competition_2 = &competitions[competition_id];
        }
        scouting_value = calculate_scouting_value(club, (u32)&whole_frame[22], 0);
        ((ShortlistManager *)self)->get_club_spending_reputation(club);
        human_manager = 0;
        on_holiday = 0;
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            human_manager = get_best_coach(club);
            on_holiday = human_managers->get_holiday_value(get_acting_manager(club));
        }
        if (rebuild_2 != 0) {
            if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                manager_4 = club->manager;
                if (manager_4 != 0) {
                    non_player_2 = manager_4->non_player;
                    if ((non_player_2 == 0 || non_player_2->job_type != 0) && (on_holiday == 0 || human_managers->get_match_option(2, get_acting_manager(club)) == 0)) {
                        non_player = club->manager->non_player;
                        if (non_player != 0) {
                            record->job_type = non_player->job_type;
                        } else {
                            record->job_type = 3;
                        }
                    } else {
                        record->job_type = 0;
                    }
                } else {
                    record->job_type = 0;
                }
            } else {
                record->job_type = 0;
            }
            ((ShortlistManager *)self)->set_default_shortlist_slots(record);
            i_2 = 0;
            while (i_2 < 40) {
                slot_offset_10 = i_2 * 37;
                ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->field_23 = i_2;
                ((T *)((s32)record->slots + slot_offset_10 + 27))->copy_date((u32)whole_frame, ((Date *)(u32)*(u8 (*)[8])(s32)&whole_frame[2])->init_year_day(1, 1997));
                if (i_2 == 0) {
                    record->slots->squad_status_flags = record->slots->squad_status_flags & 229 | 4;
                } else {
                    if (i_2 > 0 && i_2 < 24) {
                        slot_address_11 = (ShortlistEntry *)((s32)record->slots + slot_offset_10);
                        if (slot_address_11->position_mask == 1) {
                            slot_address_11->squad_status_flags = slot_address_11->squad_status_flags & 233 | 8;
                            i_2++;
                            continue;
                        }
                    }
                    person_25 = (Person *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8];
                    if (person_25 != 0 || is_managed_by_human(club, 1, 1, person_25, (s32)person_25) != 0) {
                        linked_club_value = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[8];
                        if (whole_frame[22] < 0x1770 && linked_club_value == 0) {
                            i_3 = i_2;
                            if (!(i_2 >= 11)) {
                                ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 229 | 4;
                            } else if (i_3 < 20) {
                                ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 233 | 8;
                            } else {
                                ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 235 | 10;
                            }
                        } else {
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] = 1;
                            if (i_2 < 19) {
                                ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 231 | 6;
                            } else if (linked_club_value != 0) {
                                ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 233 | 8;
                            } else {
                                ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 235 | 10;
                            }
                        }
                    } else if ((competition_2 == 0 || whole_frame[22] < 0x1770) && whole_frame[22] < 0x2134) {
                        i_3 = i_2;
                        if (i_2 < 11) {
                            ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 229 | 4;
                            i_2++;
                            continue;
                        }
                        if (i_3 < 20) {
                            ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 233 | 8;
                        } else {
                            ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 235 | 10;
                        }
                    } else {
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] = 1;
                        if (i_2 < 20) {
                            ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 231 | 6;
                            i_2++;
                            continue;
                        }
                        ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags = ((ShortlistEntry *)((s32)record->slots + slot_offset_10))->squad_status_flags & 235 | 10;
                    }
                }
                i_2++;
            }
        } else {
            here::sort_array((s32)record->slots, 40, 37, (u32)compare_slot_order);
        }
        *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4) = 0;
        *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20] = 0;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8) = 0;
        slot_offset_9 = 0;
        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = 40;
        do {
            slot_address_10 = (s32)record->slots + slot_offset_9;
            person_index_2 = *(s32 *)(slot_address_10 + 15);
            if (person_index_2 > -1) {
                if (*(s32 *)(slot_address_10 + 23) == -1) {
                    *(Words2 *)whole_frame = *(Words2 *)(slot_address_10 + 27);
                    if (date_earlier((u32)whole_frame, (u32)&game_date) == 0 && persons[person_index_2].club_job != 16) {
                        goto go_on_6;
                    }
                    text = (char *)*self;
                    if (text != 0) {
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = persons[person_index_2].id;
                        if (club != 0) {
                            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) = club->id;
                        } else {
                            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) = -1;
                        }
                        if (here::search_sorted_array((u32)*(u8 (*)[8])(s32)&whole_frame[2], (s32)text, self[4], 8, (u32)compare_interest_entries) != 0) {
                            ((ShortlistManager *)self)->update_shortlist_entry(&persons[*(s32 *)((s32)record->slots + slot_offset_9 + 15)], club, 3, 0);
                        }
                    }
                    *(s32 *)((s32)record->slots + slot_offset_9 + 15) = -1;
                    *(s32 *)((s32)record->slots + slot_offset_9 + 19) = -1;
                    *(s32 *)((s32)record->slots + slot_offset_9 + 7) = 0;
                    slot_address_9 = (ShortlistEntry *)((s32)record->slots + slot_offset_9);
                    if (slot_address_9->job_kind == 11) {
                        removed_slot_status_case = (u8)((u8)slot_address_9->squad_status_flags >> 1 & 15) - 2;
                        switch ((s32)removed_slot_status_case) {
                        case 0:
                        case 1:
                            break;
                        case 2:
                            second_group_count = *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20];
                            whole_frame_17 = second_group_count + 1;
                            *(s16 *)((u32)*(u8 (*)[100])(s32)&whole_frame[275] + second_group_count * 2) = slot_address_9->position_mask;
                            *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20] = whole_frame_17;
                            goto go_on_6;
                        case 3:
                            goto otherwise_3;
                        default:
                            goto go_on_6;
                        }
                    } else {
                        goto go_on_6;
                    }
                } else {
                    goto go_on_6;
                }
            } else {
                *(s32 *)(slot_address_10 + 15) = -1;
                *(s32 *)((s32)record->slots + slot_offset_9 + 19) = -1;
                *(s32 *)((s32)record->slots + slot_offset_9 + 7) = 0;
                slot_address_9 = (ShortlistEntry *)((s32)record->slots + slot_offset_9);
                if (slot_address_9->job_kind == 11) {
                    empty_slot_status_case = (u8)((u8)slot_address_9->squad_status_flags >> 1 & 15) - 2;
                    switch ((s32)empty_slot_status_case) {
                    case 0:
                    case 1:
                        break;
                    case 2:
                        second_group_count = *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20];
                        whole_frame_17 = second_group_count + 1;
                        *(s16 *)((u32)*(u8 (*)[100])(s32)&whole_frame[275] + second_group_count * 2) = slot_address_9->position_mask;
                        *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20] = whole_frame_17;
                        goto go_on_6;
                    case 3:
                        goto otherwise_3;
                    default:
                        goto go_on_6;
                    }
                } else {
                    goto go_on_6;
                }
            }
            first_group_count = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4);
            first_group_next_count = first_group_count + 1;
            *(s16 *)((u32)*(u8 (*)[96])(s32)&whole_frame[25] + first_group_count * 2) = slot_address_9->position_mask;
            *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4) = first_group_next_count;
            goto go_on_6;
            otherwise_3:;
            third_group_count = *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8);
            third_group_next_count = third_group_count + 1;
            *(s16 *)((u32)*(u8 (*)[96])(s32)&whole_frame[150] + third_group_count * 2) = slot_address_9->position_mask;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8) = third_group_next_count;
            go_on_6:;
            slot_offset_9 += 37;
            clearing_slots_left = *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] -= 1;
        } while (clearing_slots_left != 0);
        count_9 = 0;
        count_16 = 0;
        get_combined_squad(club, (RoundScheduleEntry *)(u32)*(u8 (*)[200])(s32)&whole_frame[500], 0);
        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[200])(s32)&whole_frame[500];
        whole_frame[0] = 50;
        do {
            person_24 = (Person *)*(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
            if (person_24 != 0 && person_24->id < person_count && person_24->player != 0 && person_24->club_job != 16 && ((ShortlistManager *)self)->find_shortlist_slot(club, person_24, 0, 0) == 0) {
                contract_4 = (Club *)contract_manager_2->find_contract_with_club(person_24, club);
                if (contract_4 != 0 && all_transfers->get_agreed_future_move(person_24, 0) == 0 && contract_4->short_name[17] == 0) {
                    if (on_holiday == 0) {
                        contract_4->short_name[22] = contract_4->short_name[22] & 252;
                        if (*(s8 *)&person_24->age < 20) {
                            contract_4->short_name[23] = ((Bits0_4 *)&contract_4->short_name[23])->field | 96;
                            contract_manager_2->recall_if_at_link(person_24, club);
                        } else {
                            is_managed_by_human_3 = is_managed_by_human(club, 0, 1, 0, 0);
                            squad_status_address = (s32)&contract_4->short_name[23];
                            if (is_managed_by_human_3 != 0) {
                                short_name_2 = ((Bits0_4 *)squad_status_address)->field;
                            } else {
                                short_name_2 = ((Bits0_4 *)squad_status_address)->field | 112;
                            }
                            contract_4->short_name[23] = short_name_2;
                            contract_manager_2->recall_if_at_link(person_24, club);
                        }
                    } else if (rebuild_2 != 0 && is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                        if (*(s8 *)&person_24->age < 20) {
                            contract_4->short_name[23] = ((Bits0_4 *)&contract_4->short_name[23])->field | 96;
                        } else {
                            contract_4->short_name[23] = ((Bits0_4 *)&contract_4->short_name[23])->field;
                        }
                    }
                    current_injury = injury_manager->get_current_injury(person_24);
                    injury = injury_manager;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = (s32)current_injury;
                    injury_days_limit = 150;
                    if (random_below(injury->get_recurring_level(person_24) + 1) != 0) {
                        injury_days_limit = 30;
                    } else if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] != 0) {
                        selection_rating = rate_player_for_selection(person_24, -1, rating_flags | 1728, club, -1, human_manager);
                        if (selection_rating >= scouting_value) {
                            injury_days_limit = 400;
                        } else if ((double)selection_rating >= (double)scouting_value * 0.75) {
                            injury_days_limit = 300;
                        }
                    } else {
                        goto go_on_7;
                    }
                    injury_record = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                    if (!(injury_record != 0 && *(s16 *)(injury_record + 44) >= injury_days_limit)) {
                        go_on_7:;
                        if (player_regen->find_retirement(person_24, 1) != 0) {
                            injury_record = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        } else {
                            if (contract_manager_2->find_second_contract(person_24) != 0 && person_24->club != club) {
                                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_16++ * 4) = (s32)person_24;
                            } else {
                                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_9++ * 4) = (s32)person_24;
                            }
                            if (rebuild_2 != 0) {
                                contract_4->short_name[5] = 0;
                            }
                            goto go_on_9;
                        }
                    }
                    if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0 || injury_record != 0 && *(s16 *)(injury_record + 44) > 300) {
                        contract_manager_2->recall_if_at_reserve_link(person_24, club);
                    }
                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                        contract_4->short_name[23] = ((Bits0_4 *)&contract_4->short_name[23])->field;
                    }
                }
            }
            go_on_9:;
            whole_frame_16 = whole_frame[0] - 1;
            *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
            whole_frame[0] = whole_frame_16;
        } while (whole_frame_16 != 0);
        whole_frame_6 = count_9;
        if (*(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4) != 0) {
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], count_9, (u32)*(u8 (*)[96])(s32)&whole_frame[25], *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4), 0, (u32)*(u8 (*)[200])(s32)&whole_frame[300], rating_flags | 0x00c100c0, club, 0, human_manager, 1, 0, 0, 0, 0);
            } else {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], count_9, (u32)*(u8 (*)[96])(s32)&whole_frame[25], *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4), 0, (u32)*(u8 (*)[200])(s32)&whole_frame[300], rating_flags | 192, club, 0, club->manager, 1, 0, 0, 0, 0);
            }
            whole_frame_15 = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4);
            whole_frame_6 = count_9;
            if (whole_frame_15 > 0) {
                whole_frame[0] = whole_frame_15;
                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[200])(s32)&whole_frame[300];
                whole_frame_6 = count_9;
                do {
                    first_group_pick = *(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
                    if (first_group_pick != 0) {
                        for (m = 0; m < count_9; m++) {
                            if (*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + m * 4) == first_group_pick) {
                                whole_frame_6 = count_9 - 1;
                                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + m * 4) = (&whole_frame[174])[count_9];
                                (&whole_frame[174])[count_9] = 0;
                                count_9 = whole_frame_6;
                            }
                        }
                    }
                    whole_frame_14 = whole_frame[0] - 1;
                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
                    whole_frame[0] = whole_frame_14;
                } while (whole_frame_14 != 0);
            }
        }
        if (*(s8 *)*(u8 (*)[8])(s32)&whole_frame[20] != 0) {
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], whole_frame_6, (u32)*(u8 (*)[100])(s32)&whole_frame[275], *(s32 *)*(u8 (*)[8])(s32)&whole_frame[20], 0, (u32)*(u8 (*)[200])(s32)&whole_frame[400], rating_flags | 448, club, 0, human_manager, 1, 0, 0, 0, 0);
            } else {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], whole_frame_6, (u32)*(u8 (*)[100])(s32)&whole_frame[275], *(s32 *)*(u8 (*)[8])(s32)&whole_frame[20], 0, (u32)*(u8 (*)[200])(s32)&whole_frame[400], rating_flags | 448, club, 0, club->manager, 1, 0, 0, 0, 0);
            }
            whole_frame_13 = *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20];
            if (whole_frame_13 > 0) {
                whole_frame[0] = whole_frame_13;
                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[200])(s32)&whole_frame[400];
                do {
                    second_group_pick = *(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
                    if (second_group_pick != 0) {
                        for (k = 0; k < count_9; k++) {
                            if (*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + k * 4) == second_group_pick) {
                                whole_frame_6 = count_9 - 1;
                                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + k * 4) = (&whole_frame[174])[count_9];
                                (&whole_frame[174])[count_9] = 0;
                                count_9 = whole_frame_6;
                            }
                        }
                    }
                    whole_frame_12 = whole_frame[0] - 1;
                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
                    whole_frame[0] = whole_frame_12;
                } while (whole_frame_12 != 0);
            }
        }
        if (count_16 > 0) {
            count_15 = count_16;
            deferred_player_cursor = (u32)*(u8 (*)[400])(s32)&whole_frame[50];
            do {
                next_deferred_cursor = deferred_player_cursor + 4;
                count_15--;
                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_9++ * 4) = *(s32 *)deferred_player_cursor;
                deferred_player_cursor = next_deferred_cursor;
                whole_frame_6 = count_9;
            } while (count_15 != 0);
        }
        count_14 = 0;
        if (count_9 > 0) {
            count_12 = 0;
            do {
                competition = (Competition *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_14 * 4);
                if (competition != 0 && competition->name[20] > competition->foreground->name[11] / 10 + 22) {
                    *(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[450] + count_12++ * 4) = (s32)competition;
                    whole_frame_6 = count_9 - 1;
                    *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_14-- * 4) = (&whole_frame[174])[count_9];
                    (&whole_frame[174])[count_9] = 0;
                    count_9 = whole_frame_6;
                }
                count_14++;
            } while (count_14 < count_9);
        } else {
            count_12 = 0;
        }
        if (*(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8) != 0) {
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], whole_frame_6, (u32)*(u8 (*)[96])(s32)&whole_frame[150], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8), 0, (u32)*(u8 (*)[200])(s32)&whole_frame[350], rating_flags | 256, club, 0, human_manager, 1, 0, 0, 0, 0);
            } else {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], whole_frame_6, (u32)*(u8 (*)[96])(s32)&whole_frame[150], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8), 0, (u32)*(u8 (*)[200])(s32)&whole_frame[350], rating_flags | 256, club, 0, club->manager, 1, 0, 0, 0, 0);
            }
            whole_frame_11 = *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8);
            if (whole_frame_11 > 0) {
                whole_frame[0] = whole_frame_11;
                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[200])(s32)&whole_frame[350];
                do {
                    third_group_pick = *(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
                    if (third_group_pick != 0) {
                        for (j = 0; j < count_9; j++) {
                            if (*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + j * 4) == third_group_pick) {
                                reduced_candidate_count = count_9 - 1;
                                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + j * 4) = (&whole_frame[174])[count_9];
                                (&whole_frame[174])[count_9] = 0;
                                count_9 = reduced_candidate_count;
                            }
                        }
                    }
                    whole_frame_10 = whole_frame[0] - 1;
                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
                    whole_frame[0] = whole_frame_10;
                } while (whole_frame_10 != 0);
                whole_frame_6 = count_9;
            }
        }
        if (count_12 > 0) {
            count_11 = count_12;
            count_13 = (s32 *)(u32)*(u8 (*)[200])(s32)&whole_frame[450];
            do {
                extra_player = *count_13;
                if (extra_player != 0) {
                    *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_9++ * 4) = extra_player;
                }
                count_13++;
                count_11--;
            } while (count_11 != 0);
            whole_frame_6 = count_9;
        }
        whole_frame[0] = 50;
        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[400])(s32)&whole_frame[175];
        do {
            person_23 = (Person *)*(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
            if (person_23 != 0) {
                second_contract = contract_manager_2->find_second_contract(person_23);
                club_field_address = (s32)&person_23->club;
                if (second_contract != 0) {
                    if (*(s32 *)club_field_address != (s32)club) {
                        if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] != 0) {
                            if (!(person_23->player->world_reputation >= 0x1388)) {
                                contract_manager_2->recall_if_at_reserve_link(person_23, club);
                            }
                        } else {
                            contract_manager_2->recall_if_at_reserve_link(person_23, club);
                        }
                    }
                } else if (*(s32 *)club_field_address == (s32)club) {
                    contract_3 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_23, club);
                    if (contract_3 != 0) {
                        age_2 = *(s8 *)&person_23->age;
                        if (all_transfers->is_player_listed(person_23) != 0) {
                            if (rebuild_2 != 0) {
                                contract_3->happiness = -100;
                            }
                            goto go_on_12;
                        }
                        age_rating_threshold = (s32)((((double)age_2 * 0.13 - 1.98) * (double)whole_frame[22]) * 0.02);
                        player_3 = person_23->player;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = whole_frame[22] / 68 - 35;
                        potential_ability = player_3->potential_ability;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = player_3->current_reputation;
                        current_reputation_copy = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        current_ability = player_3->current_ability;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = potential_ability;
                        potential_ability_copy = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        reputation = club->reputation;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = current_ability;
                        current_ability_copy = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = reputation;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = (s32)((((double)current_reputation_copy * 0.25 + (double)potential_ability_copy * 12.5) + (double)current_ability_copy * 12.5) + (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] * 0.25);
                        if (person_23->club_job == 11 && here::estimate_player_ability((s32)club->manager, (s32)person_23, (s32)club, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11]) < age_rating_threshold) {
                            if (((Bits0_6 *)&contract_3->contract_type)->field != 2 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_23->joined_club, (Person *)person_23->joined_club.leap) > person_23->professionalism + person_23->pressure + 450 && ((DbFiles *)&contract_3->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 450) {
                                market_value = person_23->value;
                                if (market_value < club->reputation * 50 && market_value < (contract_3->expiry_year * 365 + contract_3->expiry_date - (u16)game_year * 365 - *(s16 *)&game_date) * contract_3->wage / 30) {
                                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && rebuild_2 == 0) {
                                        offers = (LinkedList *)all_transfers->find_offers_for_player(person_23, 0, 0);
                                        if (offers == 0 && all_transfers->find_club_exchange_offers(person_23, offers) == 0) {
                                            is_player_listed_2 = all_transfers->is_player_listed(person_23);
                                            if (is_player_listed_2 == 0 && count_club_squad(club, is_player_listed_2, is_player_listed_2) > club->reputation / 500 + 25) {
                                                all_transfers->add_listed_player(person_23, 0, -1);
                                            }
                                        }
                                    }
                                    if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] != 0) {
                                        if (!(person_23->player->world_reputation >= 0x1388)) {
                                            contract_manager_2->recall_if_at_reserve_link(person_23, club);
                                        }
                                    } else {
                                        contract_manager_2->recall_if_at_reserve_link(person_23, club);
                                    }
                                    goto go_on_12;
                                }
                            }
                            if (count_club_squad(club, 0, 0) > club->reputation / 500 + 20) {
                                if (rebuild_2 != 0) {
                                    contract_3->happiness = -100;
                                    contract_3->consecutive_matches_missed = 0;
                                    contract_3->consecutive_matches_played = 0;
                                    contract_manager_2->lower_happiness_left_out(person_23, club, (PersonContract *)contract_3);
                                }
                                if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && here::estimate_player_ability((s32)club->manager, (s32)person_23, (s32)club, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11]) < *(s16 *)*(u8 (*)[8])(s32)&whole_frame[2]) {
                                    player_2 = person_23->player;
                                    if (age_2 > player_2->goalkeeper / 5 + 21 || player_2->current_reputation > club->reputation / 2) {
                                        ((ShortlistManager *)self)->unsettle_unwanted_player(person_23, rebuild_2 == 0);
                                    }
                                }
                            }
                            if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] != 0) {
                                if (!(person_23->player->world_reputation >= 0x1388)) {
                                    contract_manager_2->recall_if_at_reserve_link(person_23, club);
                                }
                            } else {
                                contract_manager_2->recall_if_at_reserve_link(person_23, club);
                            }
                        } else if (on_holiday == 0) {
                            if (rebuild_2 != 0) {
                                contract_3->happiness = -50;
                                contract_3->consecutive_matches_missed = 0;
                                contract_3->consecutive_matches_played = 0;
                                contract_manager_2->lower_happiness_left_out(person_23, club, (PersonContract *)contract_3);
                            }
                            if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0 || person_23->player->world_reputation < 0x1388) {
                                contract_manager_2->recall_if_at_reserve_link(person_23, club);
                            }
                            if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                happiness = contract_3->happiness;
                                if (happiness < 0 && person_23->club_job == 11) {
                                    if (person_23->player->goalkeeper == 20) {
                                        if (age_2 > 19 && happiness <= age_2 * 50 / 3 - 433) {
                                            contract_3->flags = contract_3->flags | 2;
                                            if (age_2 < 24) {
                                                contract_3->squad_status = ((Bits0_4 *)&contract_3->squad_status)->field | 96;
                                            }
                                        }
                                    } else if (age_2 > 17 && happiness <= age_2 * 50 / 3 - 400) {
                                        contract_3->flags = contract_3->flags | 2;
                                        if (age_2 < 24) {
                                            contract_3->squad_status = ((Bits0_4 *)&contract_3->squad_status)->field | 96;
                                        }
                                    }
                                }
                            } else if (person_23->player->goalkeeper == 20) {
                                if (age_2 < 27) {
                                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(s16 *)*(u8 (*)[8])(s32)&whole_frame[11];
                                    if (here::estimate_player_ability((s32)club->manager, (s32)person_23, (s32)club, 1, (s32)((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * 0.75)) > age_rating_threshold + 20) {
                                        contract_3->squad_status = ((Bits0_4 *)&contract_3->squad_status)->field | 80;
                                    } else {
                                        contract_3->squad_status = ((Bits0_4 *)&contract_3->squad_status)->field | 96;
                                    }
                                }
                            } else if (age_2 < 23) {
                                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(s16 *)*(u8 (*)[8])(s32)&whole_frame[11];
                                if (here::estimate_player_ability((s32)club->manager, (s32)person_23, (s32)club, 1, (s32)((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * 0.75)) > age_rating_threshold + 20) {
                                    contract_3->squad_status = ((Bits0_4 *)&contract_3->squad_status)->field | 80;
                                } else {
                                    contract_3->squad_status = ((Bits0_4 *)&contract_3->squad_status)->field | 96;
                                }
                            }
                        }
                    }
                }
            }
            go_on_12:;
            whole_frame_9 = whole_frame[0] - 1;
            *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
            whole_frame[0] = whole_frame_9;
        } while (whole_frame_9 != 0);
        for (i = 0; i < *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4); i++) {
            if (on_holiday != 0) {
                break;
            }
            person_22 = (Person *)*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[300] + i * 4);
            if (person_22 == 0 || person_22->club == club) {
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = (s32)contract_manager_2->find_contract_with_club(person_22, club);
                if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] != 0 && person_22 != 0) {
                    flags = rating_flags | 192;
                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                        flags = flags | 0x810000;
                    }
                    position_entry_address = (u32)*(u8 (*)[96])(s32)&whole_frame[25] + i * 2;
                    selection_rating = rate_player_for_selection(person_22, *(s16 *)((u32)*(u8 (*)[96])(s32)&whole_frame[25] + i * 2), flags, club, -1, human_manager);
                    best_other_rating = 0;
                    count_10 = 0;
                    person_21 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[300];
                    do {
                        person_20 = *person_21;
                        if (person_20 != 0 && count_10 != i) {
                            selection_rating_5 = rate_player_for_selection(person_20, *(s16 *)position_entry_address, flags, club, -1, human_manager);
                            if (best_other_rating <= selection_rating_5) {
                                best_other_rating = selection_rating_5;
                            }
                        }
                        count_10++;
                        person_21++;
                    } while (count_10 < *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4));
                    whole_frame_8 = *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20];
                    if (whole_frame_8 > 0) {
                        whole_frame[0] = whole_frame_8;
                        person_19 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[400];
                        do {
                            person_18 = *person_19;
                            if (person_18 != 0) {
                                selection_rating_4 = rate_player_for_selection(person_18, *(s16 *)position_entry_address, flags, club, -1, human_manager);
                                if (best_other_rating <= selection_rating_4) {
                                    best_other_rating = selection_rating_4;
                                }
                            }
                            person_19++;
                            second_group_left = whole_frame[0] -= 1;
                        } while (second_group_left != 0);
                    }
                    whole_frame_7 = *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8);
                    if (whole_frame_7 > 0) {
                        whole_frame[0] = whole_frame_7;
                        person_17 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[350];
                        do {
                            person_16 = *person_17;
                            if (person_16 != 0) {
                                selection_rating_3 = rate_player_for_selection(person_16, *(s16 *)position_entry_address, flags, club, -1, human_manager);
                                if (best_other_rating <= selection_rating_3) {
                                    best_other_rating = selection_rating_3;
                                }
                            }
                            person_17++;
                            third_group_left = whole_frame[0] -= 1;
                        } while (third_group_left != 0);
                    }
                    if (whole_frame_6 > 0) {
                        whole_frame[0] = whole_frame_6;
                        person_15 = (Person **)(u32)*(u8 (*)[400])(s32)&whole_frame[175];
                        do {
                            person_14 = *person_15;
                            if (person_14 != 0) {
                                selection_rating_2 = rate_player_for_selection(person_14, *(s16 *)position_entry_address, flags, club, -1, human_manager);
                                if (best_other_rating <= selection_rating_2) {
                                    best_other_rating = selection_rating_2;
                                }
                            }
                            person_15++;
                            candidate_pool_left = whole_frame[0] -= 1;
                        } while (candidate_pool_left != 0);
                    }
                    if (best_other_rating > selection_rating) {
                        best_other_rating = selection_rating;
                    }
                    whole_frame[0] = 1;
                    if (selection_rating >= 1) {
                        whole_frame[0] = selection_rating;
                    }
                    happiness_change = (s32)((100.0 - ((double)best_other_rating / (double)whole_frame[0]) * 100.0) * 0.5) + (20 - (s8)(s32)((100.0 - ((double)best_other_rating / (double)whole_frame[0]) * 100.0) * 0.5) / 5);
                    if (rebuild_2 != 0) {
                        pointer_3 = (s8 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        happiness_change_copy = happiness_change;
                        old_happiness = pointer_3[61];
                        new_happiness = old_happiness + happiness_change_copy;
                        if (new_happiness > 100) {
                            pointer_3[61] = 100;
                        } else if (new_happiness < -100) {
                            pointer_3[61] = -100;
                        } else {
                            pointer_3[61] = old_happiness + happiness_change;
                        }
                        happiness_change_tenth = happiness_change_copy / 10;
                        if (happiness_change_tenth > 100) {
                            happiness_change_tenth = 100;
                        }
                        pointer_3[63] = happiness_change_tenth;
                        pointer_3[62] = 0;
                    }
                    if (happiness_change > 20) {
                        if (happiness_change >= 30 && selection_rating > scouting_value) {
                            *(s8 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79) = ((Bits0_4 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79))->field | 16;
                        } else {
                            *(s8 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79) = ((Bits0_4 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79))->field | 32;
                        }
                    }
                }
            }
        }
        whole_frame_5 = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4);
        count_8 = 0;
        count_8 = 0;
        if (whole_frame_5 > 0) {
            whole_frame[0] = whole_frame_5;
            person_12 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[300];
            do {
                slots_13 = (Row37_419 *)record->slots;
                if (slots_13[count_8].person_id > -1) {
                    do {
                        count_8++;
                    } while (slots_13[count_8].person_id > -1);
                }
                person_13 = *person_12;
                if (person_13 == 0) {
                    slot_offset_8 = count_8 * 37;
                    *(s32 *)(slot_offset_8 + (s32)slots_13 + 19) = -1;
                    *(s32 *)(slot_offset_8 + (s32)record->slots + 15) = -1;
                } else {
                    slot_offset_7 = count_8 * 37;
                    *(s32 *)(slot_offset_7 + (s32)slots_13 + 19) = person_13->id;
                    contract_2 = (Club *)contract_manager_2->find_contract_with_club(*person_12, club);
                    if (on_holiday == 0 && contract_2 != 0) {
                        short_name = contract_2->short_name[23];
                        squad_status_high_bits = short_name & 240;
                        if (squad_status_high_bits != 16 && squad_status_high_bits != 32) {
                            contract_2->short_name[23] = (*(s8 *)(slot_offset_7 + (s32)record->slots + 36) & 254) * 8 | short_name & 15;
                        }
                    }
                    if (rebuild_2 != 0) {
                        manager_3 = club->manager;
                        if (manager_3 != 0) {
                            first_group_person_address = (s32)*person_12;
                            date_3 = (Date *)(first_group_person_address + 62);
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(s32 *)(first_group_person_address + 62);
                            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) = date_3->leap;
                            if (date_later((u32)*(u8 (*)[8])(s32)&whole_frame[2], (s32)&manager_3->joined_club) != 0) {
                                ((T *)(slot_offset_7 + (s32)record->slots + 27))->copy_date((u32)*(u8 (*)[8])(s32)&whole_frame[11], (s32)date_3->add_days_to_date((u32)*(u8 (*)[12])(s32)&whole_frame[13], 120));
                            }
                        }
                    }
                }
                count_8++;
                person_12++;
                first_picks_left = whole_frame[0] -= 1;
            } while (first_picks_left != 0);
        }
        whole_frame_4 = *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20];
        if (whole_frame_4 > 0) {
            whole_frame[0] = whole_frame_4;
            person_9 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[400];
            do {
                slots_12 = (Row37_419 *)record->slots;
                if (slots_12[count_8].person_id > -1) {
                    do {
                        count_8++;
                    } while (slots_12[count_8].person_id > -1);
                }
                person_11 = *person_9;
                if (person_11 == 0) {
                    slot_offset_6 = count_8 * 37;
                    count_8++;
                    *(s32 *)(slot_offset_6 + (s32)slots_12 + 19) = -1;
                    *(s32 *)(slot_offset_6 + (s32)record->slots + 15) = -1;
                } else {
                    slot_offset_5 = count_8 * 37;
                    *(s32 *)(slot_offset_5 + (s32)slots_12 + 19) = person_11->id;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = (s32)contract_manager_2->find_contract_with_club(*person_9, club);
                    if (on_holiday == 0 && *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] != 0) {
                        *(s8 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79) = (*(s8 *)(slot_offset_5 + (s32)record->slots + 36) & 254) * 8 | ((Bits0_4 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79))->field;
                    }
                    if (rebuild_2 != 0) {
                        manager_2 = club->manager;
                        if (manager_2 != 0) {
                            second_group_person_address = (s32)*person_9;
                            date_2 = (Date *)(second_group_person_address + 62);
                            *(Words2 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(Words2 *)(second_group_person_address + 62);
                            if (date_later((u32)*(u8 (*)[8])(s32)&whole_frame[2], (s32)&manager_2->joined_club) != 0) {
                                ((T *)(slot_offset_5 + (s32)record->slots + 27))->copy_date((u32)*(u8 (*)[8])(s32)&whole_frame[20], (s32)date_2->add_days_to_date((u32)*(u8 (*)[12])(s32)&whole_frame[13], 120));
                            }
                        }
                    }
                    count_8++;
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] != 0 || is_managed_by_human(club, 0, 1, 0, 0) != 0) && count_8 == 25) {
                        person_10 = *person_9;
                        if (person_10 != club->manager && *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] == 0) {
                            contract_manager_2->recall_if_at_reserve_link(person_10, club);
                        }
                    }
                    if (((T *)injury_manager)->get_jadedness(*(s32 *)*person_9) < -1000) {
                        player = (*person_9)->player;
                        if (player->current_reputation < 0x1194 && player->work_rate < 3250) {
                            pointer_2 = (s8 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                            if (pointer_2 != 0 && pointer_2[61] < -50) {
                                pointer_2[78] = pointer_2[78] | 2;
                            }
                        }
                    }
                }
                person_9++;
                second_picks_left = whole_frame[0] -= 1;
            } while (second_picks_left != 0);
        }
        whole_frame_3 = *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8);
        if (whole_frame_3 > 0) {
            whole_frame[0] = whole_frame_3;
            person_6 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[350];
            do {
                slots_11 = (Row37_419 *)record->slots;
                if (slots_11[count_8].person_id > -1) {
                    do {
                        count_8++;
                    } while (slots_11[count_8].person_id > -1);
                }
                person_8 = *person_6;
                if (person_8 == 0) {
                    slot_offset_4 = count_8 * 37;
                    count_8++;
                    *(s32 *)(slot_offset_4 + (s32)slots_11 + 19) = -1;
                    *(s32 *)(slot_offset_4 + (s32)record->slots + 15) = -1;
                } else {
                    slot_offset_3 = count_8 * 37;
                    *(s32 *)(slot_offset_3 + (s32)slots_11 + 19) = person_8->id;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = (s32)contract_manager_2->find_contract_with_club(*person_6, club);
                    if (on_holiday == 0 && *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] != 0) {
                        *(s8 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79) = (*(s8 *)(slot_offset_3 + (s32)record->slots + 36) & 254) * 8 | ((Bits0_4 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79))->field;
                    }
                    if (rebuild_2 != 0) {
                        manager = club->manager;
                        if (manager != 0) {
                            third_group_person_address = (s32)*person_6;
                            date = (Date *)(third_group_person_address + 62);
                            *(Words2 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(Words2 *)(third_group_person_address + 62);
                            if (date_later((u32)*(u8 (*)[8])(s32)&whole_frame[2], (s32)&manager->joined_club) != 0) {
                                ((T *)(slot_offset_3 + (s32)record->slots + 27))->copy_date((u32)*(u8 (*)[12])(s32)&whole_frame[13], (s32)date->add_days_to_date((u32)*(u8 (*)[8])(s32)&whole_frame[23], 120));
                            }
                        }
                    }
                    count_8++;
                    if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0) {
                        person_7 = *person_6;
                        if (person_7 != club->manager) {
                            contract_manager_2->recall_if_at_reserve_link(person_7, club);
                        }
                    }
                    jadedness_limit = -random_below(300) - 500;
                    if (((T *)injury_manager)->get_jadedness(*(s32 *)*person_6) < jadedness_limit) {
                        pointer = (s8 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        if (pointer != 0 && pointer[61] < 0) {
                            pointer[78] = pointer[78] | 2;
                        }
                    }
                }
                person_6++;
                third_picks_left = whole_frame[0] -= 1;
            } while (third_picks_left != 0);
        }
        slot_offset_2 = 0;
        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] = 40;
        do {
            no_person_index = -1;
            slots_7 = record->slots;
            slot_address_6 = (ShortlistSlot *)((s32)slots_7 + slot_offset_2);
            if (*(s32 *)((s32)slots_7 + slot_offset_2 + 15) <= -1 && slot_address_6->job_kind == 11) {
                whole_frame_2 = scouting_value;
                if (scouting_value >= 0x8ca0) {
                    whole_frame_2 = 0x8ca0;
                }
                if (slot_address_6->position_mask == 1 && slot_address_6->holder_person_id == -1) {
                    whole_frame_2 = (s32)((double)whole_frame_2 * 0.75);
                    no_person_index = -1;
                }
                person_index = slot_address_6->holder_person_id;
                if (person_index > no_person_index) {
                    person_5 = &persons[person_index];
                    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person_5, club);
                    slot_status_case = (u8)((u8)((ShortlistEntry *)((s32)record->slots + slot_offset_2))->squad_status_flags >> 1 & 15) - 2;
                    switch ((s32)slot_status_case) {
                    case 0:
                    case 1:
                        if (contract != 0 && rebuild_2 != 0) {
                            happiness_3 = contract->happiness;
                            raised_happiness = happiness_3 + 50;
                            if (raised_happiness > 100) {
                                contract->happiness = 100;
                            } else if (raised_happiness < -100) {
                                contract->happiness = -100;
                            } else {
                                contract->happiness = happiness_3 + 50;
                            }
                            contract->consecutive_matches_played = 10;
                            contract->consecutive_matches_missed = 0;
                        }
                        contract_manager_2->recall_if_at_link(person_5, club);
                        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                            selection_rating = rate_player_for_selection(person_5, ((ShortlistEntry *)((s32)record->slots + slot_offset_2))->position_mask, rating_flags | 0x8100c0, club, -1, human_manager);
                        } else {
                            selection_rating = rate_player_for_selection(person_5, ((ShortlistEntry *)((s32)record->slots + slot_offset_2))->position_mask, rating_flags | 192, club, -1, human_manager);
                        }
                        if (today < 200) {
                            selection_rating = (s32)((1.25 - (double)today * 0.00125) * (double)selection_rating);
                            break;
                        }
                        break;
                    case 2:
                        contract_manager_2->recall_if_at_link(person_5, club);
                        selection_rating = rate_player_for_selection(person_5, ((ShortlistEntry *)((s32)record->slots + slot_offset_2))->position_mask, rating_flags | 448, club, -1, human_manager);
                        break;
                    case 3:
                        if (person_5 != club->manager && (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0 || person_5->player->world_reputation < 0x1388)) {
                            contract_manager_2->recall_if_at_reserve_link(person_5, club);
                        }
                        selection_rating = rate_player_for_selection(person_5, ((ShortlistEntry *)((s32)record->slots + slot_offset_2))->position_mask, rating_flags | 256, club, -1, human_manager);
                        break;
                    default:
                        break;
                    }
                    if (selection_rating < -0x2710) {
                        selection_rating = -0x2710;
                    } else if (selection_rating > 0xea60) {
                        selection_rating = 0xea60;
                    }
                    if (selection_rating >= whole_frame_2) {
                        if (contract != 0) {
                            contract_flags = contract->complaint_flags;
                            if (contract_flags != 0 && ((contract_flags & 256) != 0 || (s8)(contract_flags & 1) != 0 || ((T *)contract)->get_days_until_expiry() < 365)) {
                                goto go_on_13;
                            }
                        }
                        *(s32 *)((s32)record->slots + slot_offset_2 + 15) = person_5->id;
                    } else {
                        go_on_13:;
                        number_3 = (double)selection_rating;
                        number_4 = (double)whole_frame_2;
                        happiness_penalty = (s32)((1.0 - number_3 / number_4) * -100.0);
                        if (contract != 0) {
                            if (rebuild_2 != 0) {
                                happiness_2 = contract->happiness;
                                penalised_happiness = happiness_penalty + happiness_2;
                                if (penalised_happiness > 100) {
                                    contract->happiness = 100;
                                } else if (penalised_happiness < -100) {
                                    contract->happiness = -100;
                                } else {
                                    contract->happiness = happiness_penalty + happiness_2;
                                }
                            }
                            slot_status_bits = ((ShortlistEntry *)((s32)record->slots + slot_offset_2))->squad_status_flags & 30;
                            if (slot_status_bits != 4 && slot_status_bits != 6) {
                                if (contract->happiness < 0 && rebuild_2 != 0) {
                                    contract->happiness = 0;
                                }
                            } else {
                                if (contract->happiness < 25 && rebuild_2 != 0) {
                                    contract->happiness = 25;
                                }
                                *(s32 *)((s32)record->slots + slot_offset_2 + 15) = -1;
                            }
                            if (on_holiday == 0 && (s8)(((ShortlistEntry *)((s32)record->slots + slot_offset_2))->squad_status_flags & 30) == 10) {
                                contract->squad_status = ((Bits0_4 *)&contract->squad_status)->field | 96;
                            }
                        } else {
                            slot_address_8 = (ShortlistEntry *)((s32)record->slots + slot_offset_2);
                            uncontracted_status_bits = slot_address_8->squad_status_flags & 30;
                            if (uncontracted_status_bits == 4 || uncontracted_status_bits == 6) {
                                *(s32 *)((s32)slot_address_8 + 15) = -1;
                            }
                        }
                        slots_9 = record->slots;
                        whole_frame[0] = whole_frame_2;
                        *(s32 *)((s32)slots_9 + slot_offset_2 + 3) = whole_frame_2;
                        *(s32 *)((s32)record->slots + slot_offset_2 + 7) = 0;
                        if (whole_frame_2 <= 1000) {
                            whole_frame[0] = 1000;
                        }
                        if (1.25 - number_3 / (double)whole_frame[0] > 1.0) {
                            number_5 = 1.0;
                        } else {
                            whole_frame[0] = whole_frame_2;
                            if (whole_frame_2 <= 1000) {
                                whole_frame[0] = 1000;
                            }
                            number_5 = 1.25 - number_3 / (double)whole_frame[0];
                            if (number_5 < 0.5) {
                                number_5 = 0.5;
                            }
                        }
                        slots_8 = record->slots;
                        slot_address_7 = (s32)slots_8 + slot_offset_2;
                        held_slot_status_case = (u8)((u8)((ShortlistEntry *)((s32)slots_8 + slot_offset_2))->squad_status_flags >> 1 & 15) - 1;
                        switch ((s32)held_slot_status_case) {
                        case 0:
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                            *(s32 *)(slot_address_7 + 11) = (s32)(((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * number_5 + number_4 * 2.5) - number_3 * 2.5);
                            break;
                        case 1:
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                            *(s32 *)(slot_address_7 + 11) = (s32)(((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * number_5 + (number_4 + number_4)) - (number_3 + number_3));
                            break;
                        case 2:
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                            *(s32 *)(slot_address_7 + 11) = (s32)(((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * number_5 + number_4 * 1.8) - number_3 * 1.8);
                            break;
                        case 3:
                        case 4:
                            *(s32 *)(slot_address_7 + 11) = (s32)(number_4 * 0.8 - number_3 * 0.8);
                            break;
                        default:
                            *(s32 *)(slot_address_7 + 11) = (s32)(number_4 * 0.5 - number_3 * 0.5);
                            break;
                        }
                    }
                } else {
                    slot_address_6->required_rating = whole_frame_2;
                    *(s32 *)((s32)record->slots + slot_offset_2 + 15) = no_person_index;
                    *(s32 *)((s32)record->slots + slot_offset_2 + 7) = 0;
                    slots_6 = record->slots;
                    slot_address_5 = (s32)slots_6 + slot_offset_2;
                    vacant_slot_status_case = (u8)((u8)((ShortlistEntry *)((s32)slots_6 + slot_offset_2))->squad_status_flags >> 1 & 15) - 1;
                    switch ((s32)vacant_slot_status_case) {
                    case 0:
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                        number_2 = (double)whole_frame_2 * 2.5 + (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                        break;
                    case 1:
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                        number_2 = ((double)whole_frame_2 + (double)whole_frame_2) + (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                        break;
                    case 2:
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                        number_2 = (double)whole_frame_2 * 1.8 + (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                        break;
                    case 3:
                    case 4:
                        number_2 = (double)whole_frame_2 * 0.8;
                        break;
                    default:
                        number_2 = (double)whole_frame_2 * 0.5;
                        break;
                    }
                    *(s32 *)(slot_address_5 + 11) = (s32)number_2;
                    slot_address_4 = (s32)record->slots + slot_offset_2;
                    if (((Bits0_1 *)(slot_address_4 + 1))->field != 0) {
                        *(s32 *)(slot_address_4 + 11) = *(s32 *)(slot_address_4 + 11) * 3;
                    }
                }
            }
            slot_offset_2 += 37;
            rating_slots_left = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] -= 1;
        } while (rating_slots_left != 0);
        assistant_manager = club->assistant_manager;
        if (assistant_manager != 0) {
            assistant_listed_count = 0;
            if (((ShortlistManager *)self)->find_shortlist_slot(club, assistant_manager, 1, 0) == 0) {
                assistant_listed_count = 1;
                *(s32 *)*(u8 (*)[400])(s32)&whole_frame[50] = (s32)club->assistant_manager;
            }
        } else {
            assistant_listed_count = 0;
        }
        count_2 = assistant_listed_count;
        coaches = club->coaches;
        for (count_18 = 5; count_18 != 0; count_18--) {
            person_4 = *coaches;
            if (person_4 != 0 && ((ShortlistManager *)self)->find_shortlist_slot(club, person_4, 1, 0) == 0) {
                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_2++ * 4) = (s32)*coaches;
            }
            coaches++;
        }
        physios = club->physios;
        for (count_17 = 3; count_17 != 0; count_17--) {
            person_3 = *physios;
            if (person_3 != 0 && ((ShortlistManager *)self)->find_shortlist_slot(club, person_3, 1, 0) == 0) {
                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_2++ * 4) = (s32)*physios;
            }
            physios++;
        }
        scouts = club->scouts;
        for (left = 7; left != 0; left--) {
            person_2 = *scouts;
            if (person_2 != 0 && ((ShortlistManager *)self)->find_shortlist_slot(club, person_2, 1, 0) == 0) {
                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_2++ * 4) = (s32)*scouts;
            }
            scouts++;
        }
        required_staff_rating = scouting_value / 5;
        if (required_staff_rating >= 0x1388) {
            required_staff_rating = 0x1388;
        }
        slot_offset = 0;
        count = 40;
        while (count != 0) {
            slots_5 = record->slots;
            slot_address_3 = (ShortlistEntry *)((s32)slots_5 + slot_offset);
            if (((ShortlistEntry *)((s32)slots_5 + slot_offset))->job_kind != 11) {
                slot_address_3->squad_status_flags = slot_address_3->squad_status_flags & 254;
                *(s32 *)((s32)record->slots + slot_offset + 7) = 0;
                *(s32 *)((s32)record->slots + slot_offset + 11) = (s32)((double)required_staff_rating * 2.5);
                slots_4 = record->slots;
                slot_address_2 = (s32)slots_4 + slot_offset;
                if (*(s32 *)((s32)slots_4 + slot_offset + 23) == -1) {
                    *(s32 *)(slot_address_2 + 3) = required_staff_rating;
                    slot_address = (s32)record->slots + slot_offset;
                    staff_slot_case = ((ShortlistEntry *)slot_address)->job_kind - 6;
                    switch ((s32)staff_slot_case) {
                    case 0:
                        count_7 = 0;
                        if (count_2 > 0) {
                            do {
                                first_staff_job = *(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_7 * 4) + 61);
                                if (first_staff_job == 6 || first_staff_job == 13) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_7 * 4);
                                    staff_entry_address = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_7 * 4;
                                    *(s32 *)(slot_address + 19) = person->id;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        candidate_rating_4 = manager_manager->rate_manager_candidate(person, club, human_manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    } else {
                                        candidate_rating_4 = manager_manager->rate_manager_candidate(person, club, club->manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    }
                                    if (candidate_rating_4 < required_staff_rating) {
                                        if (may_release_staff != 0 && contract_manager_2->find_offer((Club *)person->id, (Club *)club->id) == 0) {
                                            *(s32 *)((s32)record->slots + slot_offset + 19) = -1;
                                            *(s32 *)((s32)record->slots + slot_offset + 15) = -1;
                                            manager_manager->remove_from_staff(person, club);
                                            *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                            goto next_round_2;
                                        }
                                        slots_3 = record->slots;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = required_staff_rating - candidate_rating_4;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)((s32)slots_3 + slot_offset + 15) = -1;
                                        *(s32 *)((s32)record->slots + slot_offset + 11) = (s32)(number * 2.5);
                                        *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                        goto next_round_2;
                                    }
                                    *(s32 *)((s32)record->slots + slot_offset + 15) = person->id;
                                    *(s32 *)((s32)record->slots + slot_offset + 11) = 0;
                                    *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                    goto next_round_2;
                                }
                                count_7++;
                            } while (count_7 < count_2);
                        }
                        slot_offset += 37;
                        count--;
                        continue;
                    case 1:
                        count_6 = 0;
                        if (count_2 > 0) {
                            do {
                                second_staff_job = *(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_6 * 4) + 61);
                                if (second_staff_job == 7 || second_staff_job == 14) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_6 * 4);
                                    staff_entry_address = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_6 * 4;
                                    *(s32 *)(slot_address + 19) = person->id;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        candidate_rating_3 = manager_manager->rate_manager_candidate(person, club, human_manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    } else {
                                        candidate_rating_3 = manager_manager->rate_manager_candidate(person, club, club->manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    }
                                    if (candidate_rating_3 < required_staff_rating) {
                                        if (may_release_staff != 0 && contract_manager_2->find_offer((Club *)person->id, (Club *)club->id) == 0) {
                                            *(s32 *)((s32)record->slots + slot_offset + 19) = -1;
                                            *(s32 *)((s32)record->slots + slot_offset + 15) = -1;
                                            manager_manager->remove_from_staff(person, club);
                                            *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                            goto next_round_2;
                                        }
                                        slots_2 = record->slots;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = required_staff_rating - candidate_rating_3;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)((s32)slots_2 + slot_offset + 15) = -1;
                                        *(s32 *)((s32)record->slots + slot_offset + 11) = (s32)(number * 2.5);
                                        *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                        goto next_round_2;
                                    }
                                    *(s32 *)((s32)record->slots + slot_offset + 15) = person->id;
                                    *(s32 *)((s32)record->slots + slot_offset + 11) = 0;
                                    *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                    goto next_round_2;
                                }
                                count_6++;
                            } while (count_6 < count_2);
                        }
                        slot_offset += 37;
                        count--;
                        continue;
                    case 2:
                        count_5 = 0;
                        if (count_2 > 0) {
                            do {
                                third_staff_job = *(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_5 * 4) + 61);
                                if (third_staff_job == 8 || third_staff_job == 15) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_5 * 4);
                                    staff_entry_address = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_5 * 4;
                                    *(s32 *)(slot_address + 19) = person->id;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        candidate_rating_2 = manager_manager->rate_manager_candidate(person, club, human_manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    } else {
                                        candidate_rating_2 = manager_manager->rate_manager_candidate(person, club, club->manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    }
                                    if (candidate_rating_2 < required_staff_rating) {
                                        if (may_release_staff != 0 && contract_manager_2->find_offer((Club *)person->id, (Club *)club->id) == 0) {
                                            *(s32 *)((s32)record->slots + slot_offset + 19) = -1;
                                            *(s32 *)((s32)record->slots + slot_offset + 15) = -1;
                                            manager_manager->remove_from_staff(person, club);
                                            *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                            goto next_round_2;
                                        }
                                        slots_15 = record->slots;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = required_staff_rating - candidate_rating_2;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)((s32)slots_15 + slot_offset + 15) = -1;
                                        goto go_on_15;
                                    }
                                    *(s32 *)((s32)record->slots + slot_offset + 15) = person->id;
                                    *(s32 *)((s32)record->slots + slot_offset + 11) = 0;
                                    *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                    goto next_round_2;
                                }
                                count_5++;
                            } while (count_5 < count_2);
                        }
                        slot_offset += 37;
                        count--;
                        continue;
                    case 3:
                        count_4 = 0;
                        if (count_2 > 0) {
                            do {
                                if (*(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_4 * 4) + 61) == 9) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_4 * 4);
                                    staff_entry_address = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_4 * 4;
                                    *(s32 *)(slot_address + 19) = person->id;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        candidate_rating = manager_manager->rate_manager_candidate(person, club, human_manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    } else {
                                        candidate_rating = manager_manager->rate_manager_candidate(person, club, club->manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    }
                                    if (candidate_rating < required_staff_rating) {
                                        if (may_release_staff != 0 && contract_manager_2->find_offer((Club *)person->id, (Club *)club->id) == 0) {
                                            *(s32 *)((s32)record->slots + slot_offset + 19) = -1;
                                            *(s32 *)((s32)record->slots + slot_offset + 15) = -1;
                                            manager_manager->remove_from_staff(person, club);
                                            *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                            goto next_round_2;
                                        }
                                        slots_14 = record->slots;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = required_staff_rating - candidate_rating;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)((s32)slots_14 + slot_offset + 15) = -1;
                                        goto go_on_15;
                                    }
                                    *(s32 *)((s32)record->slots + slot_offset + 15) = person->id;
                                    *(s32 *)((s32)record->slots + slot_offset + 11) = 0;
                                    *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                    goto next_round_2;
                                }
                                count_4++;
                            } while (count_4 < count_2);
                        }
                        slot_offset += 37;
                        count--;
                        continue;
                    case 4:
                        count_3 = 0;
                        if (count_2 > 0) {
                            do {
                                if (*(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_3 * 4) + 61) == 10) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_3 * 4);
                                    staff_entry_address = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_3 * 4;
                                    *(s32 *)(slot_address + 19) = person->id;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        result = manager_manager->rate_manager_candidate(person, club, human_manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    } else {
                                        result = manager_manager->rate_manager_candidate(person, club, club->manager, ((ShortlistEntry *)((s32)record->slots + slot_offset))->job_kind);
                                    }
                                    if (result < required_staff_rating) {
                                        if (may_release_staff != 0 && contract_manager_2->find_offer((Club *)person->id, (Club *)club->id) == 0) {
                                            *(s32 *)((s32)record->slots + slot_offset + 19) = -1;
                                            *(s32 *)((s32)record->slots + slot_offset + 15) = -1;
                                            manager_manager->remove_from_staff(person, club);
                                            *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                            goto next_round_2;
                                        }
                                        slots_10 = record->slots;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = required_staff_rating - result;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)((s32)slots_10 + slot_offset + 15) = -1;
                                        goto go_on_15;
                                    }
                                    *(s32 *)((s32)record->slots + slot_offset + 15) = person->id;
                                    *(s32 *)((s32)record->slots + slot_offset + 11) = 0;
                                    *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                                    goto next_round_2;
                                }
                                count_3++;
                            } while (count_3 < count_2);
                        }
                        slot_offset += 37;
                        count--;
                        continue;
                    default:
                        slot_offset += 37;
                        count--;
                        continue;
                    }
                    go_on_15:;
                    *(s32 *)((s32)record->slots + slot_offset + 11) = (s32)(number * 2.5);
                    *(s32 *)staff_entry_address = (&whole_frame[49])[count_2--];
                    slot_offset += 37;
                    count--;
                    continue;
                }
            }
            next_round_2:;
            slot_offset += 37;
            count--;
        }
        return;
    }
    record->is_filled = 0;
}

// fn_0083f3a0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 BELGIUM;
extern "C" s32 DENMARK;
extern "C" s32 ENGLAND;
extern "C" s32 FRANCE;
extern "C" s32 GERMANY;
extern "C" s32 HOLLAND;
extern "C" s32 ITALY;
extern "C" s32 NORWAY;
extern "C" s32 SAUDI_ARABIA;
extern "C" s32 SPAIN;
extern "C" s32 SWEDEN;
extern "C" s32 competition_objects;
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" s32 finance_manager;
extern "C" u8 game_date[];
extern "C" s32 person_contract_index;
extern "C" s32 human_managers;
extern "C" s32 injury_manager;
extern "C" u8 nation_season_start_dates[];
extern "C" u8 nation_season_end_dates[];
extern "C" s32 manager_manager;
extern "C" s32 media_manager;
extern "C" s32 news_manager;
extern "C" s32 scout_manager;
extern "C" s32 all_transfers;
s32 is_national_team(s32);  // fn_0053b900
s32 get_acting_manager(s32);  // fn_0053ca90
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
s32 scale_staff_attribute(s32, s32);  // fn_00544410
s32 has_contract_status_flags(s32, s32);  // fn_00544520
s32 has_contract_status_flags_database(s32, s32);  // fn_00544590
void post_scout_watching_news(s32, s32);  // fn_00587220
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 get_best_coach(s32);  // fn_00600e90
s8 find_nation_slot_key_nation(s32);  // fn_00669340
s32 rate_player_for_selection(s32, s32, s32, s32, s32, s32);  // fn_006e6340
s32 random_below(s32);  // fn_0090cfc0
extern "C" s32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_interest_entries();  // fn_00757ea0
struct T {
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s32 calculate_asking_price(s32, s32, s32, s32, s32, s32);  // fn_004d1600
    s32 get_asking_price(s32, s32, s32);  // fn_004d42d0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s8 get_wealth_rating();  // fn_005986b0
    s32 get_club_finances(s32);  // fn_005a0590
    s32 get_holiday_value(s32);  // fn_005fd210
    s8 get_match_option(s8, s32);  // fn_005fea50
    s32 get_current_injury(s32);  // fn_0062ed70
    s32 rate_manager_candidate(s32, s32, s32, s32);  // fn_0069d1b0
    s8 is_person_in_vacancy_list(s32);  // fn_0069fc60
    void add_transfer_bid_interest(s32, s32, s32, double);  // fn_00754740
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    s32 is_person_searched(s32, s32);  // fn_007f7490
    s8 position_mask_to_index(s16);  // fn_0083bd00
    void bid_for_slot_target(s32, s32, s32);  // fn_0083f3a0
    s32 calculate_transfer_offer(s32, s32, s32, s32, s32, s32);  // fn_00840d80
    void add_shortlist_entry(s32, s32);  // fn_008423f0
    void update_shortlist_entry(s32, s32, s32, s32);  // fn_00843e10
    double rate_staff_job_interest(s32, s32, s32, s32, s32);  // fn_00844780
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    s8 judge_transfer_bid(s32, s32, s64, s32, s64, s8);  // fn_0084af00
    s8 judge_transfer_bid(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0084af00
    s8 can_join_nation_club(s32, s32, s32);  // fn_0084b180
    s32 reputation_times_job_factor(s32, u16, s8);  // fn_0084b230
    s32 can_afford_to_approach(s32, s32, s32, s32);  // fn_0084b6f0
    s16 get_days_until_expiry();  // fn_0085fa00
    double calculate_demanded_wage(s32, s32, s32, s32, s32, s32);  // fn_00864550
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
    s32 get_agreed_future_move(s32, s32);  // fn_008cca10
    s32 can_person_be_approached(s32, s32, s32, s32);  // fn_008ce990
    s32 can_loan_player(s32, s32, s32);  // fn_008d0040
};
#pragma pack(1)

#pragma optimize("p", on)
void T::bid_for_slot_target(s32 slot, s32 club, s32 manager)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[20];
        char text_18[32];
        char text_38[12];
        u8 unused_44[36];
        s32 part_68;
        u8 unused_6c[40];
        char text_94[8];
        u8 unused_9c[100];
    } frame;
    s32 self = (s32)this;
    u8 text[8];
    u8 text_2[8];
    u8 text_3[8];
    u8 text_4[8];
    s32 roll;
    s16 rep;
    s8 final_approach_code;
    s8 final_slot_options;
    s32 window_open;
    s32 asking_price;
    s32 affordable_final_price;
    s32 person;
    s32 person_2;
    s32 candidate_entry;
    s32 entry_word_offset;
    s32 candidate_list;
    s32 list_group_offset;
    s8 result;
    s32 position_index;
    s32 club_2;
    s32 contract;
    s32 club_3;
    s8 target_job;
    s32 last_position_index;
    s32 candidate_count;
    s32 next_candidate;
    s32 news_club;
    s32 watched_club;
    s32 budget;
    s32 minimum_rating;
    double number;
    s32 flags;
    s32 wage_finance_manager;
    double number_2;
    double result_2;
    u8 slot_flag_byte;
    s32 club_reputation_level;
    Player *prospect_player;
    s8 candidate_age;
    s32 value_threshold;
    s32 value_threshold_high_word;
    s32 offer_high_word;
    s32 fee;
    double number_3;
    s32 club_4;
    s8 offer_slot_options;
    double result_3;
    s32 randomised_rating;
    s16 current_injury_length;
    PlayerInjury *current_injury;
    s8 slot_first_flag;
    s16 selling_injury_length;
    PlayerInjury *current_injury_2;
    s32 injury_manager_copy;
    double number_4;
    double number_5;
    double number_6;
    double number_7;
    s32 asking_price_2;
    s32 affordable_price;
    s32 result_4;
    s32 price_low_word;
    s32 selling_club;
    double number_8;
    double number_9;
    s32 value_high_part;
    s32 price_high_word;
    double number_10;
    s8 bid_approach_code;
    s32 club_5;
    s64 least;
    s32 offer_rating;
    s32 manager_candidate_rating;
    s32 transfer_offer;
    s32 notice_seed;
    NonPlayer *manager_staff_record;
    Person *club_manager_person;
    Club *youth_employer;
    Player *candidate_player;
    s16 reputation_seen_by;
    s16 reputation_seen_by_2;
    s8 reputation_approach_code;
    Nation *buying_nation;
    s16 buying_reputation;
    s8 buying_region;
    Nation *employer_nation;
    Club *employer_club;
    Nation *origin_nation;
    Player *foreign_player_record;
    s32 nation;
    Club *candidate_employer;
    s32 person_searched;
    s32 club_6;
    s8 permit_approach_code;
    s32 candidate_interest_list;
    s32 candidate_id;
    s32 owning_club;
    s32 remaining_wages;
    s32 contract_2;
    s8 candidate_slot_options;
    Nation *candidate_nation;
    s32 manager_manager_copy;
    s32 manager_interest_list;
    s32 slot_budget;
    s32 result_5;
    s32 contract_3;
    s32 contract_status_flags;
    s32 contract_manager_copy;
    s32 person_3;
    s32 target_person_index;
    s32 flags_2;
    u8 rating_approach_code;
    s16 reputation_case_one;
    s16 reputation_case_two;
    s8 wealth_rating;
    s32 finance_manager_copy;
    s32 finance_nation_id;
    Nation *finance_nation;
    s32 managed_by_human;
    s32 scaled_notice_divisor;
    s32 scouts_left;
    s32 threshold;
    s32 value_74;
    s8 window_index;
    Competition *club_division;
    s32 scout;
    s32 staff;
    s32 person_4;
    s32 club_nation_id;
    s16 reputation;
    s32 value_77;
    s32 season_end_address;
    s32 season_start_address;
    s8 window_shut;
    s32 season_end_second_word;
    s32 season_start_second_word;
    s32 nation_2;
    *(s32 *)(frame.text_18 + 28) = 0;
    Search o_frame_5c;
    *(s32 *)(frame.text_4 + 16) = 100;
    nation_2 = (s32)((Club *)club)->nation;
    if (nation_2 != 0) {
        window_index = find_nation_slot_key_nation(nation_2);
        value_77 = slot;
        if (((ShortlistSlot *)slot)->job_kind == 11) {
            window_open = 1;
            value_77 = slot;
            if (window_index >= 0) {
                window_open = 1;
                value_77 = slot;
                if (window_index < 35) {
                    value_74 = window_index * 72;
                    {
                        Date date = ((T *)((u32)nation_season_start_dates + value_74))->subtract_days_from_date(28);
                        season_start_address = (u32)&date;
                        value_77 = *(s32 *)season_start_address;
                        season_start_second_word = *(s32 *)(season_start_address + 4);
                        *(s32 *)frame.text_38 = value_77;
                        *(s32 *)(frame.text_38 + 4) = season_start_second_word;
                        if (date_earlier((u32)frame.text_38, (u32)game_date) != 0) {
                            Date o_frame_3c = ((T *)((u32)nation_season_end_dates + value_74))->subtract_days_from_date(28);
                            season_end_address = (u32)&o_frame_3c;
                            value_77 = *(s32 *)season_end_address;
                            season_end_second_word = *(s32 *)(season_end_address + 4);
                            *(s32 *)frame.text_38 = value_77;
                            *(s32 *)(frame.text_38 + 4) = season_end_second_word;
                            if (date_later((u32)frame.text_38, (u32)game_date) != 0) {
                                window_shut = 0;
                            } else {
                                window_shut = 1;
                            }
                        } else {
                            window_shut = 1;
                        }
                    }
                    window_open = 1;
                    if (window_shut != 0) {
                        window_open = 0;
                    }
                }
            }
        } else {
            window_open = 0;
        }
        reputation = ((Club *)club)->reputation;
        if (reputation < 3500) {
            *(s32 *)(frame.text_4 + 16) = -((u16)reputation * 4) + 0x5e24;
        } else {
            club_nation_id = *(s32 *)(s32)((Club *)club)->nation;
            if (club_nation_id == BELGIUM || club_nation_id == HOLLAND || club_nation_id == SWEDEN || club_nation_id == DENMARK || club_nation_id == NORWAY) {
                *(s32 *)(frame.text_4 + 16) = 50;
            }
        }
        scout = club + 435;
        *(s32 *)(frame.text_18 + 20) = 7;
        do {
            person_4 = *(s32 *)scout;
            if (person_4 != 0) {
                staff = *(s32 *)(person_4 + 105);
                if (staff != 0) {
                    value_74 = (u16)(s8)scale_staff_attribute(staff, 6) * 2;
                    threshold = *(s32 *)(frame.text_4 + 16) - value_74 - (u16)(s8)scale_staff_attribute(*(s32 *)(*(s32 *)scout + 105), 5) + 30;
                    *(s32 *)(frame.text_4 + 16) = threshold;
                }
            } else {
                club_division = (Competition *)((s32)((Club *)club)->division);
                if (club_division != 0 && *(s32 *)(competition_objects + club_division->id * 4) != 0) {
                    threshold = *(s32 *)(frame.text_4 + 16) + 10;
                    *(s32 *)(frame.text_4 + 16) = threshold;
                } else {
                    threshold = *(s32 *)(frame.text_4 + 16) + 5;
                    *(s32 *)(frame.text_4 + 16) = threshold;
                }
            }
            scout += 4;
            scouts_left = *(s32 *)(frame.text_18 + 20) -= 1;
        } while (scouts_left != 0);
        scaled_notice_divisor = *(s16 *)(frame.text_4 + 16) / 10;
        *(s32 *)(frame.text_4 + 16) = scaled_notice_divisor;
        if ((s16)scaled_notice_divisor < 2) {
            *(s32 *)(frame.text_4 + 16) = 2;
        }
        managed_by_human = is_managed_by_human(club, 0, 1, 0, 0);
        if (managed_by_human == 0) {
            if (is_managed_by_human(club, 1, 1, managed_by_human, managed_by_human) != 0) {
                *(s32 *)(frame.text_18 + 28) = get_best_coach(club);
                if (((T *)human_managers)->get_holiday_value(get_acting_manager(club)) != 0 && ((T *)human_managers)->get_match_option(4, get_acting_manager(club)) == 1) {
                    return;
                }
            }
            if (((ShortlistSlot *)slot)->offer_id == -1) {
                person = is_national_team(club);
                if (person == 0) {
                    minimum_rating = ((ShortlistSlot *)slot)->required_rating;
                    result_4 = ((T *)self)->reputation_times_job_factor(club, ((ShortlistSlot *)slot)->position_mask, ((Bits1_4 *)(slot + 36))->field);
                    finance_manager_copy = finance_manager;
                    if (finance_manager_copy != 0) {
                        finance_nation = (Nation *)((s32)((Club *)club)->nation);
                        if (finance_nation != 0) {
                            finance_nation_id = finance_nation->id;
                            if (finance_nation_id == ITALY || finance_nation_id == ENGLAND || finance_nation_id == GERMANY || finance_nation_id == FRANCE || finance_nation_id == SPAIN) {
                                wealth_rating = ((T *)((T *)finance_manager_copy)->get_club_finances(club))->get_wealth_rating();
                                switch (wealth_rating) {
                                default:
                                    *(s32 *)(frame.text_4 + 8) = ((Club *)club)->reputation;
                                    number_7 = (double)*(s32 *)(frame.text_4 + 8);
                                    goto go_on_3;
                                case 2:
                                    reputation_case_two = ((Club *)club)->reputation;
                                    if (reputation_case_two > 0x128e) {
                                        *(s32 *)(frame.text_4 + 8) = reputation_case_two;
                                        number_6 = (double)*(s32 *)(frame.text_4 + 8) * 0.0009523809523809524;
                                        goto go_on_4;
                                    }
                                    *(s32 *)(frame.text_4 + 8) = reputation_case_two;
                                    number_6 = (double)*(s32 *)(frame.text_4 + 8) * 0.0008888888888888889;
                                    goto go_on_4;
                                case 1:
                                    reputation_case_one = ((Club *)club)->reputation;
                                    if (reputation_case_one > 0x186a) {
                                        *(s32 *)(frame.text_4 + 8) = reputation_case_one;
                                        number_6 = (double)*(s32 *)(frame.text_4 + 8) * 0.0008888888888888889;
                                        goto go_on_4;
                                    }
                                    *(s32 *)(frame.text_4 + 8) = reputation_case_one;
                                    number_6 = (double)*(s32 *)(frame.text_4 + 8) * 0.000851063829787234;
                                    goto go_on_4;
                                }
                            }
                        }
                        *(s32 *)(frame.text_4 + 8) = ((Club *)club)->reputation;
                        number_7 = (double)*(s32 *)(frame.text_4 + 8);
                    } else {
                        *(s32 *)(frame.text_4 + 8) = ((Club *)club)->reputation;
                        number_7 = (double)*(s32 *)(frame.text_4 + 8);
                    }
                    go_on_3:;
                    number_6 = number_7 * 0.0008;
                    go_on_4:;
                    number_5 = number_6;
                    if (number_5 <= 1.0) {
                        number_5 = 1.0;
                    }
                    target_person_index = ((ShortlistSlot *)slot)->holder_person_id;
                    if (target_person_index > -1) {
                        person_3 = *(s32 *)persons + target_person_index * 110;
                        if (((ShortlistSlot *)slot)->job_kind == 11) {
                            rating_approach_code = ((Bits1_4 *)(slot + 36))->field;
                            if (rating_approach_code >= 2) {
                                if (rating_approach_code > 3) {
                                    if (rating_approach_code == 4) {
                                        flags_2 = 0x19c2;
                                    } else {
                                        flags_2 = 0x1902;
                                    }
                                } else {
                                    flags_2 = 0x18c2;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        flags_2 = 0x8118c2;
                                    }
                                }
                            } else {
                                flags_2 = 0x1902;
                            }
                            result_5 = rate_player_for_selection(person_3, ((ShortlistSlot *)slot)->position_mask, flags_2, club, -1, *(s32 *)(frame.text_18 + 28));
                            contract_manager_copy = *(s32 *)&contract_manager_2;
                            *(s32 *)(frame.text_18 + 20) = result_5;
                            contract_3 = ((T *)contract_manager_copy)->find_contract_with_club(person_3, club);
                            if (contract_3 != 0) {
                                contract_status_flags = *(s32 *)(contract_3 + 69);
                                if (!(contract_status_flags == 0 || (contract_status_flags & 256) == 0 && (s8)(contract_status_flags & 1) == 0 && ((T *)contract_3)->get_days_until_expiry() >= 365)) {
                                    if (result_5 >= minimum_rating) {
                                        *(s32 *)(frame.text_18 + 20) = minimum_rating;
                                    }
                                }
                            } else if (result_5 >= minimum_rating) {
                                *(s32 *)(frame.text_18 + 20) = minimum_rating;
                            }
                            number = (double)minimum_rating;
                            *(double *)frame.text_38 = (double)*(s32 *)(frame.text_18 + 20) * 1.05;
                            if (number <= *(double *)frame.text_38) {
                                number = *(double *)frame.text_38;
                            }
                            minimum_rating = (s32)number;
                        } else {
                            return;
                        }
                    }
                    if (((ShortlistSlot *)slot)->job_kind == 11) {
                        result = ((T *)self)->position_mask_to_index(((ShortlistSlot *)slot)->position_mask);
                        position_index = (u8)result;
                    } else {
                        position_index = 15;
                        result = 15;
                    }
                    slot_budget = ((ShortlistSlot *)slot)->budget;
                    *(s32 *)(frame.text_4 + 8) = slot_budget;
                    if (slot_budget <= 1) {
                        *(s32 *)(frame.text_4 + 8) = 1;
                    }
                    target_job = ((ShortlistSlot *)slot)->job_kind;
                    if (((Bits0_1 *)(slot + 36))->field != 0) {
                        *(s8 *)(frame.text_18 + 7) = 1;
                        if (target_job != 11) {
                            *(s8 *)(frame.text_18 + 7) = 0;
                        }
                    } else {
                        *(s8 *)(frame.text_18 + 7) = 0;
                    }
                    if (manager != 0) {
                        manager_interest_list = (s32)((ShortlistManager *)self)->interest_entries;
                        if (manager_interest_list != 0) {
                            *(s32 *)frame.text_4 = ((Person *)manager)->id;
                            if (club != 0) {
                                *(s32 *)(frame.text_4 + 4) = ((Club *)club)->id;
                            } else {
                                *(s32 *)(frame.text_4 + 4) = -1;
                            }
                            if (search_sorted_array((u32)frame.text_4, manager_interest_list, ((ShortlistManager *)self)->interest_count, 8, (u32)compare_interest_entries) != 0) {
                                ((T *)self)->update_shortlist_entry(manager, club, 3, (s8)(target_job != 11));
                            }
                            result = position_index;
                        }
                    }
                    if (result == 17) {
                        result = 1;
                        last_position_index = 4;
                    } else if (result == 18) {
                        result = 8;
                        last_position_index = 13;
                    } else if (result == 19) {
                        result = 5;
                        last_position_index = 7;
                    } else if (result == 21) {
                        result = 11;
                        last_position_index = 13;
                    } else if (result == 20) {
                        result = 14;
                        last_position_index = 14;
                    } else {
                        last_position_index = (u8)result;
                    }
                    if (result <= (s8)last_position_index) {
                        list_group_offset = *(s8 *)(frame.text_18 + 7) * 16;
                        person_searched = 0;
                        budget = minimum_rating;
                        do {
                            candidate_list = *(s32 *)(self + result * 4 + list_group_offset * 4 + 24);
                            if (*(s32 *)candidate_list == -1) {
                                break;
                            }
                            candidate_count = *(s32 *)(self + result * 4 + 152);
                            *(s32 *)(frame.text_18 + 20) = 0;
                            if (candidate_count > 0) {
                                do {
                                    entry_word_offset = *(s32 *)(frame.text_18 + 20) * 3;
                                    *(s32 *)(frame.text_18 + 8) = 0;
                                    candidate_entry = candidate_list + entry_word_offset * 4;
                                    *(s32 *)(frame.text_4 + 12) = candidate_entry;
                                    person_2 = *(s32 *)persons + *(s32 *)candidate_entry * 110;
                                    if (person_2 != manager && ((Person *)person_2)->id < *(s32 *)person_count - 16 && ((Person *)person_2)->club_job != 5 && ((Person *)person_2)->national_job != 5) {
                                        if ((s32)((Person *)person_2)->non_player != 0) {
                                            manager_manager_copy = manager_manager;
                                            if (manager_manager_copy != 0 && ((T *)manager_manager_copy)->is_person_in_vacancy_list(person_2) != 0) {
                                                goto go_on_16;
                                            }
                                        }
                                        if (target_job == 11) {
                                            if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && ((T *)human_managers)->get_holiday_value(get_acting_manager(club)) != 0) {
                                                person_searched = ((T *)scout_manager)->is_person_searched(person_2, get_acting_manager(club));
                                                if (((T *)human_managers)->get_match_option(4, get_acting_manager(club)) == 2 && person_searched == 0) {
                                                    goto go_on_16;
                                                }
                                                candidate_entry = *(s32 *)(frame.text_4 + 12);
                                            }
                                            if (((Person *)person_2)->club_job == 11 && ((s32)((Person *)person_2)->national_job_nation == 0 || ((Person *)person_2)->national_job != 5) && (s32)((Person *)person_2)->player != 0 && (s8)(*(s8 *)(((Person *)person_2)->id * 79 + person_contract_index + 11) & 48) != 16) {
                                                candidate_nation = (Nation *)((s32)((Person *)person_2)->nation);
                                                if (candidate_nation != 0 && candidate_nation->id == SAUDI_ARABIA) {
                                                    goto go_on_16;
                                                }
                                                candidate_slot_options = ((ShortlistSlot *)slot)->squad_status_flags;
                                                if ((s8)(candidate_slot_options & 30) == 10 && *(s8 *)(person_2 + 24) > 23) {
                                                    goto go_on_16;
                                                }
                                                if ((s8)(candidate_slot_options & 1) == 0) {
                                                    if (!((double)*(s32 *)(candidate_entry + 8) * 1.3 <= (double)((ShortlistSlot *)slot)->budget)) {
                                                        goto go_on_16;
                                                    }
                                                } else if ((s32)((Person *)person_2)->club == 0 || *(s32 *)(candidate_entry + 8) > 0) {
                                                    if (has_contract_status_flags_database(person_2, 0) == 0) {
                                                        goto go_on_16;
                                                    }
                                                }
                                            } else {
                                                goto go_on_16;
                                            }
                                        } else if ((s32)((Person *)person_2)->non_player != 0) {
                                            contract_2 = ((T *)*(s32 *)&contract_manager_2)->find_contract(person_2);
                                            *(s32 *)(frame.text_18 + 8) = contract_2;
                                            if (contract_2 != 0 && ((Bits0_6 *)(contract_2 + 53))->field == 2) {
                                                remaining_wages = ((T *)contract_2)->get_days_until_expiry() * ((StaffContracts *)contract_2)->wage / 7;
                                            } else {
                                                remaining_wages = 0;
                                            }
                                            if (remaining_wages >= ((ShortlistSlot *)slot)->budget || remaining_wages > ((Club *)club)->reputation * 10 + 0x1388) {
                                                goto go_on_16;
                                            }
                                        } else {
                                            goto go_on_16;
                                        }
                                        if ((s32)((Person *)person_2)->club != club) {
                                            owning_club = club_of(person_2);
                                            if (owning_club != club && ((Bits0_4 *)(((Person *)person_2)->id * 79 + person_contract_index + 11))->field < 10) {
                                                if (target_job == 11 && (s32)((Person *)person_2)->club != 0) {
                                                    *(Words2 *)frame.text_94 = *(Words2 *)(u32)&(((T *)(u32)game_date)->subtract_days_from_date(200));
                                                    if (date_earlier((u32)frame.text_94, person_2 + 62) != 0) {
                                                        *(s32 *)(frame.text_18 + 8) = ((T *)*(s32 *)&contract_manager_2)->find_contract(person_2);
                                                        if (*(s32 *)(frame.text_18 + 8) != 0 && (s8)(*(s8 *)(*(s32 *)(frame.text_18 + 8) + 79) & 240) != 112 && *(s32 *)(*(s32 *)(frame.text_18 + 8) + 69) == 0 && has_contract_status_flags(person_2, 0) == 0) {
                                                            goto go_on_16;
                                                        }
                                                    }
                                                }
                                                candidate_id = ((Person *)person_2)->id;
                                                if (((Bits0_4 *)(candidate_id * 79 + person_contract_index + 11))->field != 0) {
                                                    candidate_interest_list = (s32)((ShortlistManager *)self)->interest_entries;
                                                    if (candidate_interest_list != 0) {
                                                        *(s32 *)frame.text_38 = candidate_id;
                                                        if (club != 0) {
                                                            *(s32 *)(frame.text_38 + 4) = ((Club *)club)->id;
                                                        } else {
                                                            *(s32 *)(frame.text_38 + 4) = -1;
                                                        }
                                                        if (search_sorted_array((u32)frame.text_38, candidate_interest_list, ((ShortlistManager *)self)->interest_count, 8, (u32)compare_interest_entries) != 0) {
                                                            goto go_on_16;
                                                        }
                                                    }
                                                }
                                                if (((T *)self)->can_join_nation_club(person_2, (s32)((Person *)person_2)->club, club) != 0) {
                                                    if (((T *)all_transfers)->is_work_permit_needed(person_2, club, 1) != 0) {
                                                        permit_approach_code = ((ShortlistSlot *)slot)->squad_status_flags & 30;
                                                        if (permit_approach_code != 2 && permit_approach_code != 4 && permit_approach_code != 6) {
                                                            goto go_on_16;
                                                        }
                                                    }
                                                    if (((Bits0_1 *)(slot + 36))->field == 0 || (s32)((Person *)person_2)->club != 0 && ((T *)all_transfers)->can_loan_player(club, person_2, 0) != 0) {
                                                        if (((Bits0_1 *)(slot + 36))->field != 0) {
                                                            if (club_of(person_2) != 0) {
                                                                club_6 = club_of(person_2);
                                                                if (is_managed_by_human(club_6, 0, 1, 0, 0) != 0 && (s8)(((StaffContracts *)(((T *)*(s32 *)&contract_manager_2)->find_contract(person_2)))->flags & 2) == 0) {
                                                                    goto go_on_16;
                                                                }
                                                            }
                                                        }
                                                        if (((T *)all_transfers)->get_agreed_future_move(person_2, 0) == 0) {
                                                            if (person_searched == 0) {
                                                                notice_seed = ((Person *)person_2)->id + ((Club *)club)->id;
                                                                if (notice_seed % *(s16 *)(frame.text_4 + 16) != 0) {
                                                                    nation = (s32)((Club *)club)->nation;
                                                                    if (nation != (s32)((Person *)person_2)->nation && ((Person *)person_2)->international_caps == 0) {
                                                                        candidate_employer = (Club *)((s32)((Person *)person_2)->club);
                                                                        if (candidate_employer == 0 || (s32)candidate_employer->nation != nation) {
                                                                            if (*(s8 *)(person_2 + 24) < 23 && is_foreign_player(person_2, nation, 1) != 0) {
                                                                                foreign_player_record = (Player *)((s32)((Person *)person_2)->player);
                                                                                if (foreign_player_record != 0 && foreign_player_record->world_reputation < 3250) {
                                                                                    goto go_on_16;
                                                                                }
                                                                            }
                                                                            buying_nation = (Nation *)((s32)((Club *)club)->nation);
                                                                            if (buying_nation != 0) {
                                                                                origin_nation = (Nation *)((s32)((Person *)person_2)->nation);
                                                                                if (origin_nation != 0) {
                                                                                    buying_region = buying_nation->region;
                                                                                    if (buying_region != origin_nation->region) {
                                                                                        buying_reputation = ((Club *)club)->reputation;
                                                                                        if (buying_reputation >= 2750) {
                                                                                            employer_club = (Club *)((s32)((Person *)person_2)->club);
                                                                                            if (employer_club != 0) {
                                                                                                employer_nation = (Nation *)((s32)employer_club->nation);
                                                                                                if (!(employer_nation == 0 || employer_nation->region == buying_region)) {
                                                                                                    if (buying_reputation < 0x109a && buying_nation->league_standard < 12) {
                                                                                                        goto go_on_16;
                                                                                                    }
                                                                                                }
                                                                                            } else if (buying_reputation < 0x109a && buying_nation->league_standard < 12) {
                                                                                                goto go_on_16;
                                                                                            }
                                                                                        } else {
                                                                                            goto go_on_16;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            reputation_approach_code = ((ShortlistSlot *)slot)->squad_status_flags & 30;
                                                                            if (reputation_approach_code != 10 && reputation_approach_code != 12) {
                                                                                if (target_job == 11 && ((Person *)person_2)->player->world_reputation < 2750) {
                                                                                    goto go_on_16;
                                                                                }
                                                                                reputation_seen_by_2 = get_reputation_seen_by(person_2, (s32)((Club *)club)->manager, target_job != 11);
                                                                                if (reputation_seen_by_2 < random_below(2000) + 3250) {
                                                                                    goto go_on_16;
                                                                                }
                                                                                goto go_on_9;
                                                                            }
                                                                            if (target_job == 11 && ((Person *)person_2)->player->world_reputation < 1750) {
                                                                                goto go_on_16;
                                                                            }
                                                                            reputation_seen_by = get_reputation_seen_by(person_2, (s32)((Club *)club)->manager, target_job != 11);
                                                                            if (reputation_seen_by >= random_below(2000) + 2750) {
                                                                                goto go_on_9;
                                                                            }
                                                                            goto go_on_16;
                                                                        }
                                                                    }
                                                                    if (target_job == 11) {
                                                                        if (((Bits0_1 *)(slot + 36))->field == 0) {
                                                                            candidate_player = (Player *)((s32)((Person *)person_2)->player);
                                                                            if (candidate_player != 0 && candidate_player->home_reputation < 3250) {
                                                                                youth_employer = (Club *)((s32)((Person *)person_2)->club);
                                                                                if ((youth_employer == 0 || youth_employer->reputation < 3250) && *(s8 *)(person_2 + 24) < 20) {
                                                                                    club_manager_person = (Person *)((s32)((Club *)club)->manager);
                                                                                    if (club_manager_person != 0) {
                                                                                        manager_staff_record = (NonPlayer *)((s32)club_manager_person->non_player);
                                                                                        if (manager_staff_record != 0) {
                                                                                            if (notice_seed % (-manager_staff_record->youngsters + 25) == 0) {
                                                                                                goto go_on_9;
                                                                                            }
                                                                                            goto go_on_16;
                                                                                        }
                                                                                    }
                                                                                    if (notice_seed % 15 != 0) {
                                                                                        goto go_on_16;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    } else {
                                                                        goto go_on_10;
                                                                    }
                                                                }
                                                            }
                                                            go_on_9:;
                                                            if (target_job == 11) {
                                                                transfer_offer = ((T *)self)->calculate_transfer_offer(club, person_2, slot, (u32)frame.text_18, budget, 1);
                                                                offer_rating = *(s32 *)frame.text_18;
                                                                *(s64 *)frame.text_4 = transfer_offer;
                                                                goto go_on_11;
                                                            }
                                                            go_on_10:;
                                                            *(s32 *)frame.text_18 = ((T *)manager_manager)->rate_manager_candidate(person_2, club, (s32)((Club *)club)->manager, ((ShortlistSlot *)slot)->job_kind);
                                                            *(s64 *)frame.text_4 = ((Person *)person_2)->value;
                                                            manager_candidate_rating = *(s32 *)frame.text_18;
                                                            offer_rating = manager_candidate_rating;
                                                            go_on_11:;
                                                            if (offer_rating >= minimum_rating && offer_rating >= budget - 0x2710) {
                                                                slot_first_flag = ((Bits0_1 *)(slot + 36))->field;
                                                                if (slot_first_flag == 0) {
                                                                    club_5 = club_of(person_2);
                                                                    if (target_job == 11 && club_5 != 0 && ((T *)finance_manager)->get_club_finances(club_5) != 0 && *(s8 *)(((T *)finance_manager)->get_club_finances(club_5) + 357) == 1) {
                                                                        if (is_managed_by_human(club_5, 0, 1, 0, 0) != 0) {
                                                                            if (*(s64 *)frame.text_4 < ((T *)*(s32 *)&contract_manager_2)->calculate_player_value(person_2, club_5, 0, -1, 0)) {
                                                                                least = *(s64 *)frame.text_4;
                                                                            } else {
                                                                                least = ((T *)*(s32 *)&contract_manager_2)->calculate_player_value(person_2, club_5, 0, -1, 0);
                                                                            }
                                                                        } else {
                                                                            least = ((Person *)person_2)->value;
                                                                            if (*(s64 *)frame.text_4 < least) {
                                                                                least = *(s64 *)frame.text_4;
                                                                            }
                                                                        }
                                                                        *(s64 *)frame.text_4 = least;
                                                                    }
                                                                    if (*(s32 *)(frame.text_18 + 8) == 0) {
                                                                        *(s32 *)(frame.text_18 + 8) = ((T *)*(s32 *)&contract_manager_2)->find_contract(person_2);
                                                                    }
                                                                    if (target_job == 11) {
                                                                        if (((T *)self)->can_afford_to_approach(slot, *(s32 *)(frame.text_18 + 8), club, (u32)&frame.part_68) != 0) {
                                                                            *(s32 *)(frame.text_18 + 24) = 1;
                                                                        } else {
                                                                            *(s32 *)(frame.text_18 + 24) = 0;
                                                                        }
                                                                    } else {
                                                                        *(s32 *)(frame.text_18 + 24) = 0;
                                                                    }
                                                                    if (club_5 != 0 && *(s32 *)(frame.text_18 + 24) == 0) {
                                                                        if (target_job != 11) {
                                                                            asking_price_2 = ((Person *)person_2)->value;
                                                                        } else if (is_managed_by_human(club_5, 0, 1, 0, 0) != 0) {
                                                                            asking_price_2 = ((T *)*(s32 *)&contract_manager_2)->get_asking_price(club_5, club, person_2);
                                                                        } else {
                                                                            asking_price_2 = ((T *)*(s32 *)&contract_manager_2)->calculate_asking_price(club_5, club, person_2, 0, 1, 1);
                                                                        }
                                                                    } else {
                                                                        asking_price_2 = 0;
                                                                    }
                                                                    affordable_price = *&frame.part_68;
                                                                    *(s32 *)(frame.text_18 + 8) = asking_price_2;
                                                                    if (affordable_price != 0 && *(s32 *)(frame.text_18 + 24) != 0 && affordable_price < asking_price_2) {
                                                                        *(s32 *)(frame.text_18 + 8) = affordable_price;
                                                                        asking_price_2 = affordable_price;
                                                                    }
                                                                    if (target_job == 11) {
                                                                        if (club_of(person_2) != 0 && *(s32 *)(frame.text_18 + 24) == 0) {
                                                                            price_low_word = *(s32 *)(frame.text_18 + 8);
                                                                            value_high_part = *(s32 *)(frame.text_4 + 4);
                                                                            price_high_word = price_low_word >> 31;
                                                                            *(s32 *)(frame.text_4 + 12) = 0;
                                                                            if (price_high_word >= value_high_part && (price_high_word > value_high_part || (u32)price_low_word > *(u32 *)frame.text_4)) {
                                                                                bid_approach_code = ((ShortlistSlot *)slot)->squad_status_flags & 30;
                                                                                if (bid_approach_code == 10 || bid_approach_code == 8 && *(s8 *)(person_2 + 24) < 28) {
                                                                                    *(s32 *)(frame.text_4 + 12) = ((Club *)club)->reputation;
                                                                                    number_8 = ((double)*(s32 *)(frame.text_4 + 12) * 7.692307692307693e-05 + 0.5) * (double)*(s64 *)frame.text_4;
                                                                                    if (number_8 > 2500000.0) {
                                                                                        number_10 = 2500000.0;
                                                                                    } else {
                                                                                        number_10 = number_8;
                                                                                    }
                                                                                    number_9 = (double)(s64)((u64)(u32)(price_high_word - value_high_part - ((u32)price_low_word < *(u32 *)frame.text_4)) << 32 | price_low_word - *(u32 *)frame.text_4);
                                                                                    *(double *)text_2 = number_9;
                                                                                    if (number_10 > number_9) {
                                                                                        number_8 = *(double *)text_2;
                                                                                    } else if (number_8 > 2500000.0) {
                                                                                        number_8 = 2500000.0;
                                                                                    }
                                                                                    *(s32 *)(frame.text_4 + 12) = (s32)number_8;
                                                                                }
                                                                            }
                                                                            selling_club = club_of(person_2);
                                                                            if (((T *)self)->judge_transfer_bid(selling_club, person_2, (s64)(*(s32 *)(frame.text_4 + 12) + *(s32 *)frame.text_4), club, (s64)price_low_word, 0) != 2) {
                                                                                asking_price_2 = *(s32 *)(frame.text_18 + 8);
                                                                            } else {
                                                                                goto go_on_16;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (result_4 != -1 && asking_price_2 > result_4) {
                                                                        goto go_on_16;
                                                                    }
                                                                    if (target_job == 11) {
                                                                        *(s64 *)text = asking_price_2 - *(s64 *)frame.text_4;
                                                                        number_4 = 1.0 - (double)*(s64 *)text / ((double)*(s32 *)(frame.text_4 + 8) * number_5);
                                                                        if (number_4 > 1.0) {
                                                                            number_4 = number_4 * 0.3333333333333333 + 0.67;
                                                                        }
                                                                        if (number_4 < 0.01) {
                                                                            number_4 = 0.01;
                                                                        } else if (number_4 > 3.0) {
                                                                            number_4 = 3.0;
                                                                        }
                                                                        injury_manager_copy = injury_manager;
                                                                        *(s32 *)frame.text_18 = (s32)((double)*(s32 *)frame.text_18 * number_4);
                                                                        current_injury_2 = (PlayerInjury *)(((T *)injury_manager_copy)->get_current_injury(person_2));
                                                                        if (current_injury_2 != 0) {
                                                                            selling_injury_length = current_injury_2->days_remaining;
                                                                            if (selling_injury_length > 15) {
                                                                                *(s32 *)frame.text_18 -= (selling_injury_length - 15) * (selling_injury_length - 15);
                                                                            }
                                                                        }
                                                                    } else {
                                                                        goto go_on_13;
                                                                    }
                                                                } else if (((T *)self)->judge_transfer_bid((s32)((Person *)person_2)->club, person_2, *(s32 *)frame.text_4, *(s32 *)(frame.text_4 + 4), club, -1, -1, slot_first_flag) != 2) {
                                                                    current_injury = (PlayerInjury *)(((T *)injury_manager)->get_current_injury(person_2));
                                                                    if (current_injury != 0) {
                                                                        current_injury_length = current_injury->days_remaining;
                                                                        if (current_injury_length > 10) {
                                                                            *(s32 *)frame.text_18 += (-current_injury_length + 10) * (current_injury_length - 10) * 200;
                                                                        }
                                                                    }
                                                                } else {
                                                                    goto go_on_16;
                                                                }
                                                                if (target_job == 11 && ((T *)all_transfers)->can_person_be_approached(person_2, club, 0, 0) == 0) {
                                                                    goto go_on_16;
                                                                }
                                                                go_on_13:;
                                                                *(s32 *)(frame.text_4 + 12) = random_below(17) + 92;
                                                                randomised_rating = (s32)((double)*(s32 *)frame.text_18 * ((double)*(s32 *)(frame.text_4 + 12) * 0.01));
                                                                *(s32 *)frame.text_18 = randomised_rating;
                                                                if (randomised_rating > budget) {
                                                                    if (target_job == 11) {
                                                                        result_3 = ((T *)self)->rate_player_interest(person_2, club, 1, ((Bits0_1 *)(slot + 36))->field, ((Bits1_4 *)(slot + 36))->field, 0);
                                                                    } else {
                                                                        result_3 = ((T *)self)->rate_staff_job_interest(person_2, club, 1, ((ShortlistSlot *)slot)->job_kind, 0);
                                                                    }
                                                                    offer_slot_options = ((ShortlistSlot *)slot)->squad_status_flags;
                                                                    *(double *)(frame.text_18 + 8) = result_3;
                                                                    if ((s8)(offer_slot_options & 1) == 0 && target_job == 11) {
                                                                        *(s32 *)(frame.text_4 + 12) = random_below(20);
                                                                        if (3.15 - (double)*(s32 *)(frame.text_4 + 12) * 0.1 <= *(double *)(frame.text_18 + 8) && random_below(-(((Person *)person_2)->player->current_reputation / 150) + 79) == 0) {
                                                                            if (((Person *)person_2)->player->current_reputation <= random_below(2000) + 0x1388) {
                                                                                club_4 = (s32)((Person *)person_2)->club;
                                                                                if (club_4 == 0 || is_managed_by_human(club_4, 0, 1, 0, 0) == 0) {
                                                                                    goto go_on_14;
                                                                                }
                                                                            }
                                                                            fee = 0;
                                                                            if (*(s32 *)(frame.text_18 + 24) != 0) {
                                                                                *(s64 *)frame.text_4 = 0;
                                                                            } else {
                                                                                number_3 = (double)*(s64 *)frame.text_4;
                                                                                *(double *)text_3 = number_3;
                                                                                *(s32 *)(frame.text_4 + 12) = random_below((s32)(number_3 * 1.25));
                                                                                fee = (s32)((double)*(s32 *)(frame.text_4 + 12) + *(double *)text_3 * 0.75);
                                                                                *(s64 *)frame.text_4 = fee;
                                                                            }
                                                                            ((T *)media_manager)->add_transfer_bid_interest(person_2, club, fee, *(double *)(frame.text_18 + 8));
                                                                        }
                                                                    }
                                                                    go_on_14:;
                                                                    if (*(double *)(frame.text_18 + 8) >= 3.15) {
                                                                        slot_flag_byte = *(u8 *)(slot + 36);
                                                                        if ((s8)(slot_flag_byte & 1) == 0 && target_job == 11) {
                                                                            offer_high_word = *(s32 *)(frame.text_4 + 4);
                                                                            club_reputation_level = ((Club *)club)->reputation;
                                                                            if (*(s64 *)frame.text_4 > club_reputation_level * 1250 && (s8)(slot_flag_byte & 30) != 2) {
                                                                                *(s8 *)(frame.text_18 + 28) = 1;
                                                                            } else {
                                                                                value_threshold = club_reputation_level * 750;
                                                                                value_threshold_high_word = value_threshold >> 31;
                                                                                if (offer_high_word >= value_threshold_high_word && (offer_high_word > value_threshold_high_word || *(u32 *)frame.text_4 > (u32)value_threshold) && (u8)(slot_flag_byte & 30) < 4) {
                                                                                    *(s8 *)(frame.text_18 + 28) = 2;
                                                                                } else if ((s8)(slot_flag_byte & 30) == 10) {
                                                                                    prospect_player = (Player *)((s32)((Person *)person_2)->player);
                                                                                    if (prospect_player != 0) {
                                                                                        candidate_age = *(s8 *)(person_2 + 24);
                                                                                        if (candidate_age > 20 && candidate_age < 24 && ((Club *)club)->reputation < 0x109a && prospect_player->current_reputation - 750 > club_reputation_level) {
                                                                                            *(s8 *)(frame.text_18 + 28) = 3;
                                                                                        } else {
                                                                                            *(s8 *)(frame.text_18 + 28) = slot_flag_byte >> 1 & 15;
                                                                                        }
                                                                                    } else {
                                                                                        *(s8 *)(frame.text_18 + 28) = slot_flag_byte >> 1 & 15;
                                                                                    }
                                                                                } else {
                                                                                    *(s8 *)(frame.text_18 + 28) = slot_flag_byte >> 1 & 15;
                                                                                }
                                                                            }
                                                                            flags = *(s32 *)(frame.text_18 + 28);
                                                                            *(float *)(frame.text_4 + 12) = ((T *)(u32)(u8 *)&o_frame_5c)->calculate_demanded_wage(person_2, club, 0, flags, 11, 0);
                                                                            if (((T *)self)->rate_player_interest(person_2, club, 0, 0, ((Bits1_4 *)(slot + 36))->field, 0) < 0.1) {
                                                                                result_2 = 0.1;
                                                                            } else {
                                                                                result_2 = ((T *)self)->rate_player_interest(person_2, club, 0, 0, ((Bits1_4 *)(slot + 36))->field, 0);
                                                                            }
                                                                            number_2 = 3.5 / result_2;
                                                                            if (number_2 < 0.9) {
                                                                                number_2 = 0.8999999761581421;
                                                                            }
                                                                            wage_finance_manager = finance_manager;
                                                                            *(double *)text_4 = number_2 * *(float *)(frame.text_4 + 12);
                                                                            *(s32 *)(frame.text_4 + 12) = ((T *)((T *)wage_finance_manager)->get_club_finances(club))->get_wage_limit_for_person(person_2, flags);
                                                                            if ((double)*(s32 *)(frame.text_4 + 12) * 1.2 < *(double *)text_4) {
                                                                                goto go_on_16;
                                                                            }
                                                                        }
                                                                        budget = *(s32 *)frame.text_18;
                                                                        person = person_2;
                                                                    }
                                                                }
                                                                if (random_below((s32)((double)*(s32 *)frame.text_18 * 1.5)) > budget && target_job == 11 && *(s8 *)(person_2 + 24) < -random_below(6) + 28) {
                                                                    if (club_of(person_2) != 0 && (s32)((Person *)person_2)->club != 0) {
                                                                        watched_club = club_of(person_2);
                                                                        if (((Club *)club)->reputation > random_below(1000) + *(s16 *)(watched_club + 128) + 2000) {
                                                                            news_club = club_of(person_2);
                                                                            if (((T *)news_manager)->does_club_have_human_manager(news_club) != 0) {
                                                                                post_scout_watching_news(person_2, club);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    go_on_16:;
                                    next_candidate = *(s32 *)(frame.text_18 + 20) += 1;
                                } while (next_candidate < candidate_count);
                            }
                            result++;
                        } while (result <= (s8)last_position_index);
                        if (person != 0) {
                            ((ShortlistSlot *)slot)->target_person_id = *(s32 *)person;
                            ((T *)self)->add_shortlist_entry(person, club);
                            if (((Bits0_1 *)(slot + 36))->field == 0 && target_job == 11 && random_below(-(*(s16 *)(*(s32 *)(person + 97) + 11) / 300) + 37) == 0) {
                                if (*(s16 *)(*(s32 *)(person + 97) + 11) <= random_below(2000) + 0x1388) {
                                    club_3 = *(s32 *)(person + 57);
                                    if (club_3 == 0 || is_managed_by_human(club_3, 0, 1, 0, 0) == 0) {
                                        return;
                                    }
                                }
                                club_2 = club_unless_5(person);
                                contract = ((T *)*(s32 *)&contract_manager_2)->find_contract(person);
                                *(s32 *)(frame.text_18 + 24) = ((T *)self)->can_afford_to_approach(slot, contract, club, (u32)&frame.part_68);
                                if (club_2 != 0 && *(s32 *)(frame.text_18 + 24) == 0) {
                                    if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                                        asking_price = ((T *)*(s32 *)&contract_manager_2)->get_asking_price(club_2, club, person);
                                    } else {
                                        asking_price = ((T *)*(s32 *)&contract_manager_2)->calculate_asking_price(club_2, club, person, 0, 1, 1);
                                    }
                                } else {
                                    asking_price = 0;
                                }
                                affordable_final_price = *&frame.part_68;
                                if (affordable_final_price != 0 && *(s32 *)(frame.text_18 + 24) != 0 && affordable_final_price < asking_price) {
                                    asking_price = affordable_final_price;
                                }
                                ((T *)media_manager)->add_transfer_bid_interest(person, club, asking_price, ((T *)self)->rate_player_interest(person, club, 1, ((Bits0_1 *)(slot + 36))->field, ((Bits1_4 *)(slot + 36))->field, 0));
                            }
                            return;
                        }
                    }
                    if (window_open != 0) {
                        final_slot_options = ((ShortlistSlot *)slot)->squad_status_flags;
                        if ((s8)(final_slot_options & 1) == 0 && ((ShortlistSlot *)slot)->target_person_id == -1) {
                            final_approach_code = final_slot_options & 30;
                            if (final_approach_code == 4 || final_approach_code == 6) {
                                if ((double)((ShortlistSlot *)slot)->upgrade_need <= ((double)((Club *)club)->reputation * ((double)((Club *)club)->reputation * 4e-09) + 0.6) * (double)((ShortlistSlot *)slot)->required_rating && ((ShortlistSlot *)slot)->budget >= 0xc350) {
                                    if (*(s32 *)(s32)((Club *)club)->nation == ITALY && random_below(2) != 0) {
                                        rep = ((Club *)club)->reputation;
                                        if (rep <= 3000 || rep >= 0x1770) {
                                            ((ShortlistSlot *)slot)->target_person_id = -1;
                                            return;
                                        }
                                    } else {
                                        ((ShortlistSlot *)slot)->target_person_id = -1;
                                        return;
                                    }
                                }
                                if (((Club *)club)->nation->league_selected == 0) {
                                    roll = random_below(((Club *)club)->reputation);
                                    if (roll <= random_below(0x4e20)) {
                                        ((ShortlistSlot *)slot)->target_person_id = -1;
                                        return;
                                    }
                                }
                                ((ShortlistSlot *)slot)->squad_status_flags = ((ShortlistSlot *)slot)->squad_status_flags | 1;
                                ((T *)self)->bid_for_slot_target(slot, club, manager);
                                return;
                            }
                        }
                    }
                    ((ShortlistSlot *)slot)->target_person_id = -1;
                }
            }
        }
    }
}

// fn_00840d80 plays
struct T {
    s8 position_mask_to_index(s16);  // fn_0083bd00
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s16 estimate_player_ability(s32, s32, s32, s32, s32);  // fn_006e86d0
}

u32 ShortlistManager::calculate_transfer_offer(Club *club, Person *person, ShortlistSlot *slot, s32 asking_price, s32 budget, s32 cap_to_budget)
{
    double raised_price;
    double markup_price;
    s32 current_price;
    double offer_amount;
    double max_price_limit;
    s32 max_price;
    double position_factor;
    double raised_position_factor;
    double first_value_ratio;
    double budget_ratio;
    s32 first_floored_reputation;
    s16 first_club_reputation;
    double first_ratio_cap;
    double first_asking_amount;
    s16 first_judged_value;
    double second_value_ratio;
    double second_budget_ratio;
    s32 second_floored_reputation;
    s16 second_club_reputation;
    double second_ratio_cap;
    double second_asking_amount;
    s16 second_judged_value;
    double division_cap_real;
    s32 division_cap;
    s16 player_world_reputation;
    s32 division_cap_base;
    s32 cap_level;
    s32 club_reputation_level;
    s16 division_reputation;
    Competition *division;
    double age_price_cap;
    double high_reputation_cap;
    s16 cap_world_reputation;
    Player *player;
    double club_price_cap;
    s16 status_ten_reputation;
    double club_cap_root;
    s16 status_twelve_reputation;
    double position_price_scale;
    u32 price_base;
    double number_21;
    s32 current_asking_price;
    s32 slot_fee;
    double first_price_multiplier;
    double second_price_multiplier;
    double reputation_floor_share;
    s16 older_player_reputation;
    double age_factor;
    double years_over_real;
    s32 years_over_limit;
    s8 final_age_limit;
    s8 chosen_age_limit;
    s8 age_limit_after_break;
    s32 position_peak_age;
    s8 age_limit_case_five;
    s8 young_age_limit_case_two;
    s8 age_limit_case_two;
    s8 age_limit_raised_price;
    s8 young_age_limit_case_zero;
    s8 age_limit_case_zero;
    s8 age_limit_case_three;
    s8 age;
    double middle_reputation_cap;
    double low_reputation_cap;
    double number_29;
    double number_30;
    s32 club_nation_id;
    u32 age_index;
    s8 cap_status_bits;
    s8 older_slot_status_bits;
    s32 ignore_budget_check;
    u32 status_index;
    u32 position_index;
    double retirement_price;
    double retirement_price_cap;
    s32 rated_price;
    u8 retirement_level;
    s32 result;
    double boosted_price;
    double scaled_rating_price;
    s32 selection_rating;
    Person *rating_manager;
    Person *best_scout;
    Person *best_scout_found;
    Person **scouts;
    Person **scouts_2;
    s32 rating_limit;
    s32 budget_divisor;
    s32 flags;
    s32 search_flags;
    s32 ability_scouts_left;
    s8 best_ability_judgement;
    s8 ability_judgement;
    s8 manager_ability_judgement;
    s8 ability_scout_scope;
    NonPlayer *ability_scout_staff;
    Person *ability_scout;
    s8 ability_manager_scope;
    Person *club_manager;
    s32 potential_scouts_left;
    s8 best_judgement;
    s8 scout_judgement;
    s8 potential_scout_scope;
    NonPlayer *potential_scout_staff;
    Person *potential_scout;
    s8 potential_manager_scope;
    NonPlayer *manager_staff;
    double budget_real;
    s8 flag_scope;
    s8 status_eight_scope;
    s8 slot_status_bits;
    s32 non_player_index;
    max_price = slot->budget;
    best_scout_found = club->manager;
    best_scout = club->manager;
    rating_manager = club->manager;
    club_manager = club->manager;
    if (max_price <= 1) {
        max_price = 1;
    }
    budget_divisor = 4;
    ignore_budget_check = 0;
    if (club_manager != 0 && club_manager->non_player == 0) {
        non_player_index = random_below(non_player_count);
        club_manager->non_player = &non_players[non_player_index];
    }
    slot_status_bits = slot->squad_status_flags & 30;
    if (slot_status_bits != 4 && slot_status_bits != 6) {
        if (slot_status_bits == 8) {
            flags = 0x5982;
            search_flags = 0x5982;
            status_eight_scope = get_reputation_scope(person, club->manager);
            switch (status_eight_scope) {
            case 0:
                flags = 0x59c2;
                break;
            case 1:
                flags = 0x59d2;
                break;
            case 2:
                flags = 0x5992;
                break;
            case 3:
                flags = 0x59b2;
                break;
            case 4:
                flags = 0x59a2;
                break;
            default:
                goto go_on;
            }
        } else {
            flags = 0x5902;
        }
    } else {
        search_flags = 0x5882;
        flags = 0x5882;
        if (slot->target_person_id == person->id) {
            search_flags = 0x5882;
            flags = 0x5882;
            if (person->club == club) {
                search_flags = 0x5882;
                flags = 0x5882;
                if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                    search_flags = 0x815882;
                    flags = 0x815882;
                }
            }
        }
        flag_scope = get_reputation_scope(person, club->manager);
        switch (flag_scope) {
        case 0:
            flags = search_flags | 64;
            break;
        case 1:
            flags = search_flags | 80;
            break;
        case 2:
            flags = search_flags | 16;
            break;
        case 3:
            flags = search_flags | 48;
            break;
        case 4:
            flags = search_flags | 32;
            break;
        default:
            goto go_on;
        }
    }
    search_flags = flags;
    go_on:;
    if (((Bits0_1 *)&((Person *)slot)->national_job_nation)->field != 0) {
        budget_divisor = (u8)(has_contract_status_flags_database(person, 0) != 0 ? 16 : 6);
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, get_acting_manager(club)) != 0) {
            selection_rating = rate_player_for_selection(person, slot->position_mask, search_flags, club, -1, get_best_coach(club));
            *(s32 *)asking_price = selection_rating;
            boosted_price = (double)(selection_rating + 0x3a98);
            scaled_rating_price = (double)selection_rating * 1.5;
            if (boosted_price <= scaled_rating_price) {
                boosted_price = scaled_rating_price;
                result = (s32)boosted_price;
                *(s32 *)asking_price = result;
            } else {
                result = (s32)boosted_price;
                *(s32 *)asking_price = result;
            }
        } else {
            budget_real = (double)budget;
            result = rate_player_for_selection(person, slot->position_mask, search_flags, club, (s32)(budget_real * (budget_real * 2.5e-05) / (double)(s8)budget_divisor), get_best_coach(club));
            *(s32 *)asking_price = result;
        }
    } else {
        if ((search_flags & 256) != 0) {
            best_judgement = 0;
            best_judgement = 0;
            if (club_manager != 0) {
                manager_staff = club_manager->non_player;
                if (manager_staff != 0) {
                    best_judgement = scale_staff_attribute(manager_staff, 6);
                    potential_manager_scope = get_reputation_scope(person, club_manager);
                    switch (potential_manager_scope) {
                    case 4:
                        best_judgement -= 10;
                        break;
                    case 3:
                        best_judgement -= 5;
                        break;
                    default:
                        break;
                    }
                }
            }
            scouts_2 = club->scouts;
            for (potential_scouts_left = 7; potential_scouts_left != 0; scouts_2++, potential_scouts_left--) {
                potential_scout = *scouts_2;
                if (potential_scout != 0) {
                    potential_scout_staff = potential_scout->non_player;
                    if (potential_scout_staff != 0) {
                        scout_judgement = scale_staff_attribute(potential_scout_staff, 6);
                        potential_scout_scope = get_reputation_scope(person, *scouts_2);
                        switch (potential_scout_scope) {
                        case 4:
                            if (club->reputation >= 3500) {
                                scout_judgement -= 10;
                            } else {
                                continue;
                            }
                            break;
                        case 3:
                            if (club->reputation >= 3500) {
                                scout_judgement -= 5;
                            } else {
                                continue;
                            }
                            break;
                        }
                        if (scout_judgement > best_judgement) {
                            best_scout = *scouts_2;
                            best_judgement = scout_judgement;
                        }
                    }
                }
            }
            rating_manager = best_scout;
        } else if ((s8)(search_flags & 128) != 0) {
            best_ability_judgement = 0;
            if (club_manager != 0) {
                manager_ability_judgement = scale_staff_attribute(club_manager->non_player, 5);
                best_ability_judgement = manager_ability_judgement + 5;
                ability_manager_scope = get_reputation_scope(person, club_manager);
                switch (ability_manager_scope) {
                case 4:
                    manager_ability_judgement -= 5;
                    best_ability_judgement = manager_ability_judgement;
                    break;
                case 3:
                    best_ability_judgement = manager_ability_judgement;
                    break;
                }
            }
            ability_scouts_left = 7;
            scouts = club->scouts;
            do {
                ability_scout = *scouts;
                if (ability_scout != 0) {
                    ability_scout_staff = ability_scout->non_player;
                    if (ability_scout_staff != 0) {
                        ability_judgement = scale_staff_attribute(ability_scout_staff, 5);
                        ability_scout_scope = get_reputation_scope(person, *scouts);
                        switch (ability_scout_scope) {
                        case 4:
                            ability_judgement -= 10;
                            break;
                        case 3:
                            ability_judgement -= 5;
                            break;
                        }
                        if (ability_judgement > best_ability_judgement) {
                            best_scout_found = *scouts;
                            best_ability_judgement = ability_judgement;
                        }
                    }
                }
                scouts++;
                ability_scouts_left--;
                best_scout = best_scout_found;
            } while (ability_scouts_left != 0);
            rating_manager = best_scout;
        }
        rating_limit = -1;
        if (budget > -1) {
            rating_limit = (s32)((double)budget * ((double)budget * 2.5e-05) / (double)(s8)budget_divisor);
        }
        *(s32 *)asking_price = rate_player_for_selection(person, slot->position_mask, flags, club, rating_limit, rating_manager);
        if (club != person->club && has_contract_status_flags(person, 0) != 0) {
            boosted_price = (double)*(s32 *)asking_price * 1.05;
            result = (s32)boosted_price;
            *(s32 *)asking_price = result;
        }
    }
    rated_price = *(s32 *)asking_price;
    if (rated_price >= 0 && rated_price >= budget - 0x2710) {
        if (((Bits0_1 *)&((Person *)slot)->national_job_nation)->field == 0) {
            retirement_level = ((Bits0_4 *)&((PersonContractIndex *)person_contract_index)[person->id].retirement_flags)->field;
            if (retirement_level != 0) {
                retirement_price_cap = (double)(rated_price + 0x1388);
                retirement_price = (pow((double)retirement_level, 2.0) * 0.01 + 1.0) * (double)rated_price;
                if (retirement_price_cap < retirement_price) {
                    retirement_price = retirement_price_cap;
                }
                *(s32 *)asking_price = (s32)retirement_price;
            }
            position_index = ((T *)this)->position_mask_to_index(slot->position_mask) - 1;
            switch ((s32)position_index) {
            case 13:
            case 19:
                position_price_scale = 13000000.0;
                position_factor = 1.0;
                position_peak_age = 28;
                break;
            case 10:
            case 11:
            case 12:
            case 20:
                position_price_scale = 11000000.0;
                position_factor = 0.8;
                position_peak_age = 28;
                break;
            case 7:
            case 8:
            case 9:
            case 17:
                position_price_scale = 10000000.0;
                position_factor = 0.75;
                position_peak_age = 28;
                break;
            case 4:
            case 5:
            case 6:
            case 18:
                position_price_scale = 9000000.0;
                position_factor = 0.65;
                position_peak_age = 28;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 16:
                position_price_scale = 8000000.0;
                position_factor = 0.6;
                position_peak_age = 28;
                break;
            default:
                position_price_scale = 6000000.0;
                position_peak_age = 32;
                position_factor = 0.575;
                break;
            }
            age_limit_after_break = position_peak_age;
            age_limit_case_five = position_peak_age;
            young_age_limit_case_two = position_peak_age;
            age_limit_case_two = position_peak_age;
            age_limit_raised_price = position_peak_age;
            young_age_limit_case_zero = position_peak_age;
            age_limit_case_zero = position_peak_age;
            age_limit_case_three = position_peak_age;
            chosen_age_limit = position_peak_age;
            final_age_limit = position_peak_age;
            current_asking_price = *(s32 *)asking_price;
            if (current_asking_price >= 0x88b8) {
                slot_fee = slot->upgrade_need;
                if (slot_fee >= current_asking_price / 8 && slot->position_mask >= 128) {
                    ignore_budget_check = 1;
                    price_base = (s32)((((double)current_asking_price * 5e-05 - 1.0) * (double)current_asking_price + (double)slot_fee * 0.25) * 0.32);
                } else {
                    price_base = (s32)(((double)slot->upgrade_need * 0.25 + (double)current_asking_price * 0.75) * 0.32);
                }
            } else {
                price_base = (s32)(((double)slot->upgrade_need * 0.25 + (double)current_asking_price * 0.75) * 0.32);
            }
            if (price_base < 1) {
                price_base = 1;
            }
            age = *(s8 *)&person->age;
            status_index = (u8)((u8)slot->squad_status_flags >> 1 & 15) - 1;
            switch ((s32)status_index) {
            case 3:
                price_base = (s32)((double)price_base * 0.5);
                chosen_age_limit = age_limit_case_three;
                goto go_on_7;
            case 4:
                price_base = (s32)((double)price_base * 0.3333333333333333);
                chosen_age_limit = position_peak_age - 9;
                goto go_on_7;
            case 0:
            case 1:
                chosen_age_limit = age_limit_case_zero;
                if (age < 27) {
                    chosen_age_limit = young_age_limit_case_zero;
                    if (current_asking_price > 0x4e20) {
                        first_judged_value = here::estimate_player_ability((s32)club->manager, (s32)person, (s32)club, 1, current_asking_price / 4);
                        first_asking_amount = (double)*(s32 *)asking_price;
                        first_value_ratio = (double)first_judged_value * 220.0 / first_asking_amount;
                        first_ratio_cap = position_factor + 0.6;
                        if (first_value_ratio >= first_ratio_cap) {
                            first_value_ratio = first_ratio_cap;
                        }
                        switch (age) {
                        case 26:
                            first_value_ratio = first_value_ratio * 0.3 + 0.7;
                            break;
                        case 25:
                            first_value_ratio = (first_value_ratio + 1.0) * 0.5;
                            break;
                        case 24:
                            first_value_ratio = first_value_ratio * 0.7 + 0.3;
                            break;
                        }
                        if ((double)budget * 1.05 < first_asking_amount || ignore_budget_check != 0) {
                            if (first_value_ratio > 1.0) {
                                first_club_reputation = club->reputation;
                                if (first_club_reputation < 1000) {
                                    first_floored_reputation = 1000;
                                } else {
                                    first_floored_reputation = first_club_reputation;
                                }
                                budget_ratio = (double)this->club_budgets[club->id].spending_reputation / (double)first_floored_reputation;
                                if (budget_ratio < 1.0) {
                                    budget_ratio = 1.0;
                                } else if (budget_ratio > 1.2) {
                                    budget_ratio = 1.2;
                                }
                                first_value_ratio = first_value_ratio * budget_ratio;
                            } else {
                                break;
                            }
                        }
                        if (first_value_ratio > 1.0) {
                            position_factor = first_value_ratio * position_factor;
                            first_price_multiplier = (first_value_ratio + 1.0) * 0.5;
                            price_base = (s32)((double)price_base * first_price_multiplier);
                            *(s32 *)asking_price = (s32)(first_asking_amount * first_price_multiplier);
                            chosen_age_limit = age_limit_raised_price;
                            goto go_on_7;
                        }
                    } else {
                        goto go_on_7;
                    }
                } else {
                    goto go_on_7;
                }
                break;
            case 2:
                if (slot->position_mask < 128) {
                    number_21 = (double)price_base * 0.6666666666666666;
                } else {
                    number_21 = (double)price_base * 0.9090909090909091;
                }
                price_base = (s32)number_21;
                chosen_age_limit = age_limit_case_two;
                if (age < 27) {
                    chosen_age_limit = young_age_limit_case_two;
                    if (current_asking_price > 0x4e20) {
                        second_judged_value = here::estimate_player_ability((s32)club->manager, (s32)person, (s32)club, 1, current_asking_price / 4);
                        second_asking_amount = (double)*(s32 *)asking_price;
                        second_value_ratio = (double)second_judged_value * 220.0 / second_asking_amount;
                        second_ratio_cap = position_factor + 0.6;
                        if (second_value_ratio >= second_ratio_cap) {
                            second_value_ratio = second_ratio_cap;
                        }
                        switch (age) {
                        case 26:
                            second_value_ratio = second_value_ratio * 0.3 + 0.7;
                            break;
                        case 25:
                            second_value_ratio = (second_value_ratio + 1.0) * 0.5;
                            break;
                        case 24:
                            second_value_ratio = second_value_ratio * 0.7 + 0.3;
                            break;
                        }
                        if ((double)budget * 1.05 < second_asking_amount || ignore_budget_check != 0) {
                            if (second_value_ratio > 1.0) {
                                second_club_reputation = club->reputation;
                                if (second_club_reputation < 1000) {
                                    second_floored_reputation = 1000;
                                } else {
                                    second_floored_reputation = second_club_reputation;
                                }
                                second_budget_ratio = (double)this->club_budgets[club->id].spending_reputation / (double)second_floored_reputation;
                                if (second_budget_ratio < 1.0) {
                                    second_budget_ratio = 1.0;
                                } else if (second_budget_ratio > 1.2) {
                                    second_budget_ratio = 1.2;
                                }
                                second_value_ratio = second_value_ratio * second_budget_ratio;
                            } else {
                                break;
                            }
                        }
                        if (second_value_ratio > 1.0) {
                            position_factor = second_value_ratio * position_factor;
                            second_price_multiplier = (second_value_ratio + 1.0) * 0.5;
                            price_base = (s32)((double)price_base * second_price_multiplier);
                            *(s32 *)asking_price = (s32)(second_asking_amount * second_price_multiplier);
                            goto go_on_8;
                        }
                    } else {
                        goto go_on_7;
                    }
                } else {
                    goto go_on_7;
                }
                break;
            case 5:
                price_base = (s32)((double)price_base * 0.2);
                chosen_age_limit = age_limit_case_five;
                goto go_on_7;
            default:
                goto go_on_7;
            }
            chosen_age_limit = age_limit_after_break;
            go_on_7:;
            final_age_limit = chosen_age_limit;
            go_on_8:;
            if (age > final_age_limit) {
                years_over_limit = age - final_age_limit;
                older_player_reputation = person->player->world_reputation;
                reputation_floor_share = 0.0;
                years_over_real = (double)years_over_limit;
                age_factor = 1.0 / (years_over_real * 0.3 + 0.8);
                if (older_player_reputation > 0x1770) {
                    reputation_floor_share = (double)older_player_reputation * 0.00025 - 1.5;
                }
                if (is_foreign_player(person, club->nation, 1) != 0) {
                    age_factor = age_factor / (years_over_real * 0.15 + 0.9);
                } else if (age > final_age_limit + 2) {
                    older_slot_status_bits = slot->squad_status_flags & 30;
                    if ((older_slot_status_bits == 8 || older_slot_status_bits == 6) && person->player->current_reputation < club->reputation) {
                        age_factor = (1.0 - (double)(years_over_limit - 2) * 0.06666666666666667) * age_factor;
                    }
                }
                if ((s8)(slot->squad_status_flags & 30) == 10) {
                    *(s32 *)asking_price = (s32)(((1.0 - reputation_floor_share) * age_factor + reputation_floor_share) * (double)*(s32 *)asking_price);
                }
                price_base = (s32)(((1.0 - reputation_floor_share) * age_factor + reputation_floor_share) * (double)price_base);
            }
            player = person->player;
            cap_status_bits = slot->squad_status_flags & 30;
            offer_amount = (double)(u32)((s32)((1.0 - pow((double)player->injury_proneness, 2.0) * 0.00016666666666666666) * (double)price_base) * (s32)((1.0 - pow((double)player->injury_proneness, 2.0) * 0.00016666666666666666) * (double)price_base)) * position_price_scale * 1e-08;
            if (cap_status_bits == 12) {
                status_twelve_reputation = club->reputation;
                if (status_twelve_reputation > 0x1388) {
                    if (offer_amount > (double)(status_twelve_reputation - 0x1388) * 20.0 + 50000.0) {
                        club_price_cap = (double)(status_twelve_reputation - 0x186a0) + 50000.0;
                        offer_amount = club_price_cap;
                    }
                } else if (offer_amount > (double)(status_twelve_reputation * 10)) {
                    club_price_cap = (double)status_twelve_reputation * 10.0;
                    offer_amount = club_price_cap;
                }
            } else if (cap_status_bits == 10) {
                status_ten_reputation = club->reputation;
                if (status_ten_reputation > 0x1388) {
                    club_cap_root = (double)(status_ten_reputation - 0x1388) * 0.2 + 500.0;
                    club_price_cap = club_cap_root * club_cap_root;
                    if (offer_amount > club_price_cap) {
                        offer_amount = club_price_cap;
                    }
                } else {
                    club_price_cap = (double)status_ten_reputation * (double)status_ten_reputation * 0.010000000000000002;
                    if (offer_amount > club_price_cap) {
                        offer_amount = club_price_cap;
                    }
                }
            }
            cap_world_reputation = player->world_reputation;
            if (cap_world_reputation <= 0x1388) {
                low_reputation_cap = position_factor * 10000000.0;
                if (offer_amount > low_reputation_cap) {
                    offer_amount = low_reputation_cap;
                }
            } else if (cap_world_reputation <= 0x1f40) {
                middle_reputation_cap = (double)cap_world_reputation * position_factor * 1666.67 + 1650000.0;
                if (offer_amount > middle_reputation_cap) {
                    offer_amount = middle_reputation_cap;
                }
            } else {
                if (cap_world_reputation < 0x2328) {
                    high_reputation_cap = ((double)cap_world_reputation * 7500.0 - 45000000.0) * position_factor;
                    if (offer_amount > high_reputation_cap) {
                        offer_amount = high_reputation_cap;
                    }
                    raised_position_factor = position_factor * 1.5;
                } else {
                    offer_amount = 100000000.0;
                    raised_position_factor = position_factor * 2.5;
                }
                position_factor = raised_position_factor;
            }
            age_index = age - 16;
            switch ((s32)age_index) {
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
                age_price_cap = position_factor * 500000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 19:
                age_price_cap = position_factor * 750000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 18:
                age_price_cap = position_factor * 1000000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 17:
                age_price_cap = position_factor * 2500000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 16:
                age_price_cap = position_factor * 5000000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 14:
                age_price_cap = position_factor * 10000000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 13:
                age_price_cap = position_factor * 12000000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 12:
                age_price_cap = position_factor * 15000000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 0:
                age_price_cap = position_factor * 4500000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 1:
                age_price_cap = position_factor * 6000000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 2:
            case 15:
                age_price_cap = position_factor * 8000000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            case 3:
                age_price_cap = position_factor * 12000000.0;
                if (offer_amount > age_price_cap) {
                    offer_amount = age_price_cap;
                }
                break;
            default:
                break;
            }
            if (offer_amount > 1500000.0) {
                number_30 = (double)here::estimate_player_ability((s32)club->manager, (s32)person, (s32)club, 2, *(s32 *)asking_price / 4);
                if (number_30 < 145.0) {
                    number_29 = number_30 * 0.025 - 2.625;
                    if (number_29 < 0.0) {
                        number_29 = 0.0;
                    }
                    offer_amount = number_29 * (offer_amount - 1500000.0) + 1500000.0;
                }
            }
            division = club->division;
            if (division != 0) {
                division_reputation = division->reputation;
                if (division_reputation < 16) {
                    club_reputation_level = club->reputation / 500;
                    cap_level = division_reputation;
                    if (club_reputation_level > cap_level) {
                        cap_level = club_reputation_level;
                    }
                    division_cap_base = cap_level * 0xa3930;
                    division_cap = division_cap_base;
                    if (division_cap_base <= 0xf4240) {
                        division_cap_base = 0xf4240;
                        division_cap = 0xf4240;
                    }
                    player_world_reputation = person->player->world_reputation;
                    if (player_world_reputation > 0x1f40) {
                        division_cap = division_cap_base + player_world_reputation * 0x2710 - 0x4c4b400;
                    }
                    division_cap_real = (double)division_cap;
                    if (offer_amount > division_cap_real) {
                        if (1.0 < position_factor) {
                            position_factor = 1.0;
                        }
                        offer_amount = (double)(s32)(division_cap_real * position_factor);
                    }
                }
            }
            club_nation_id = club->nation->id;
            if (club_nation_id == PORTUGAL) {
                if (offer_amount < 6000000.0) {
                    {
                        double k = offer_amount * 1.6666666666666668e-07;
                        offer_amount = offer_amount * (k * 0.6 + 0.3);
                    }
                } else {
                    offer_amount = offer_amount * 0.9;
                }
            } else if (club_nation_id == FRANCE) {
                offer_amount = (double)(s32)(offer_amount * 0.8);
            }
            if (cap_to_budget != 0) {
                max_price_limit = (double)max_price;
                if (offer_amount > max_price_limit) {
                    offer_amount = max_price_limit;
                }
                offer_amount = (double)(s32)offer_amount;
            }
            return (s32)offer_amount;
        }
    } else if (((Bits0_1 *)&((Person *)slot)->national_job_nation)->field == 0) {
        return 0;
    }
    if (has_contract_status_flags_database(person, 0) != 0) {
        current_price = *(s32 *)asking_price;
        raised_price = (double)(current_price + 0x1388);
        markup_price = (double)current_price * 1.2;
        if (raised_price <= markup_price) {
            raised_price = markup_price;
        }
        *(s32 *)asking_price = (s32)raised_price;
    }
    return 0;
}

// fn_00842080 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

s8 ShortlistManager::is_on_shortlist(Person *person, Club *club)
{
    s32 values[2];
    char *entries;
    entries = this->interest_entries;
    if (entries == 0) {
        return 0;
    }
    values[0] = person->id;
    if (club != 0) {
        values[1] = club->id;
    } else {
        values[1] = -1;
    }
    s8 result = here::search_sorted_array((u32)values, (s32)entries, this->interest_count, 8, (u32)compare_interest_entries) != 0;
    return result;
}

// fn_008420e0 exact
namespace here {
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void ShortlistManager::collect_club_entries(Club *club, LinkedList *out)
{
    s32 values[2];
    s32 *match;
    s32 last;
    char *first;
    values[1] = club->id;
    values[0] = -1;
    match = (s32 *)here::search_sorted_array((u32)values, (s32)this->club_entries, this->entry_count, 8, (u32)compare_by_club_then_person);
    if (match != 0) {
        first = this->club_entries;
        last = (u32)first + this->entry_count * 8 - 8;
        while ((u32)match > (u32)first) {
            match -= 2;
            if (match[1] != club->id) {
                match += 2;
                break;
            }
        }
    L7_l:;
        ;
        if (match[1] == club->id) {
            while (1) {
                out->append_item((s32)match, 8);
                if ((u32)match == last) {
                    break;
                }
                match += 2;
                if (match[1] != club->id) {
                    break;
                }
            }
        }
    }
}

// fn_00842180 exact
struct T {
    void collect_person_interest(Person *, LinkedList *, s32, s8, s32);  // fn_00842180
};
namespace here {
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void T::collect_person_interest(Person *person, LinkedList *out, s32 include_full, s8 human_mode, s32 skip_entries)
{
    s32 values[2];
    s32 values_2[2];
    s32 *match;
    s32 last_entry;
    char *text;
    s32 club_id;
    Club *club;
    s32 offer;
    s32 j;
    s32 slots;
    s32 record;
    s16 i;
    Person *person_2;
    Person *manager;
    Person *people;
    Club *club_2;
    if (out != 0) {
        out->clear_list();
    }
    i = 0;
    while (i < 16) {
        if (human_mode == 3) {
            break;
        }
        people = persons;
        manager = &people[person_count - i - 1];
        person_2 = manager;
        if (manager->classification != 0) {
            club_2 = person_2->club;
            if (club_2 != 0 && (is_managed_by_current_human(club_2, 0, 1) == 0 || human_mode != 2) && ((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, person_2) != 0) {
                values[0] = person->id;
                values[1] = person_2->club->id;
                out->append_item((u32)values, 8);
            }
        }
        i++;
    }
    if (skip_entries == 0) {
        values_2[0] = person->id;
        values_2[1] = -1;
        match = (s32 *)here::search_sorted_array((u32)values_2, (s32)((ShortlistManager *)this)->interest_entries, ((ShortlistManager *)this)->interest_count, 8, (u32)compare_interest_entries);
        if (match != 0) {
            text = ((ShortlistManager *)this)->interest_entries;
            last_entry = (u32)text + ((ShortlistManager *)this)->interest_count * 8 - 8;
            while ((u32)match > (u32)text) {
                match -= 2;
                if (*match != person->id) {
                    match += 2;
                    break;
                }
            }
            if (*match == person->id) {
                while (1) {
                    club_id = match[1];
                    slots = ((ShortlistManager *)this)->club_budgets[club_id].shortlist_slots;
                    record = (s32)&((ShortlistManager *)this)->club_budgets[club_id];
                    j = 0;
                    while (j < 40) {
                        if (*(s32 *)(slots + 15 + j * 37) == person->id) {
                            offer = *(s32 *)(slots + j * 37 + 7);
                            goto go_on;
                        }
                        j++;
                    }
                    offer = *(s32 *)(slots + 7);
                go_on:;
                    if ((include_full != 0 || *(u8 *)(record + 8) < 100) && offer > person->value) {
                        club = person->club;
                        if (club == 0 || club->id != club_id) {
                            out->append_item((s32)match, 8);
                        }
                    }
                    if ((u32)match == last_entry) {
                        break;
                    }
                    match += 2;
                    if (*match != person->id) {
                        break;
                    }
                }
            }
        }
    }
}

// fn_00842320 exact
void ShortlistManager::unsettle_unwanted_player(Person *person, s32 add_interest_2)
{
    s32 roll;
    s8 ambition;
    s8 *contract;
    s8 bits;
    if (has_first_contract_flag(person, 0) == 0) {
        contract = (s8 *)contract_manager_2->find_contract(person);
        if (contract != 0) {
            bits = contract[79];
            contract[78] = contract[78] | 1;
            contract[79] = bits & 15 | 112;
            if (all_transfers->get_agreed_future_move(person, 0) == 0) {
                if (is_favourite_club(person, person->club) == 0) {
                    ambition = contract[68];
                    roll = random_below(100);
                    if (ambition <= roll - random_below(100)) {
                        goto go_on;
                    }
                }
                add_disliked_person(person, person->club->manager, 1);
            go_on:;
                if (add_interest_2 != 0) {
                    alert_clubs_to_player(person, 1);
                    contract_manager_2->post_transfer_interest_news(person, person->club);
                }
            }
        }
    }
}

// fn_008423f0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void ShortlistManager::add_shortlist_entry(Person *person, Club *club)
{
    s32 *self = (s32 *)this;
    s32 text[2];
    if (*self == 0) {
        s32 block = allocate(800);
        *self = block;
        if (block == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(shortlist_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1594);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        self[2] = 100;
    }
    if (self[1] == 0) {
        s32 block_2 = allocate(800);
        self[1] = block_2;
        if (block_2 == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(shortlist_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x159d);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        self[3] = 100;
    }
    s32 entries = *self;
    if (entries != 0) {
        text[0] = person->id;
        if (club != 0) {
            text[1] = club->id;
        } else {
            text[1] = -1;
        }
        if (here::search_sorted_array((u32)text, entries, self[4], 8, (u32)compare_interest_entries) != 0) {
            return;
        }
    }
    s32 capacity = self[2];
    if (capacity == self[4]) {
        s32 grown = resize_memory_block(*self, capacity * 8 + 800);
        *self = grown;
        if (grown == 0) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(shortlist_manager_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x15b5);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        self[2] += 100;
    }
    s32 capacity_2 = self[3];
    if (capacity_2 == self[5]) {
        s32 grown_2 = resize_memory_block(self[1], capacity_2 * 8 + 800);
        self[1] = grown_2;
        if (grown_2 == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(shortlist_manager_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 0x15be);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        self[3] += 100;
    }
    *(s32 *)(*self + self[4] * 8) = person->id;
    *(s32 *)(*self + self[4] * 8 + 4) = club->id;
    s32 primary_entries = *self;
    s32 count = self[4] += 1;
    here::sort_array(primary_entries, count, 8, (u32)compare_interest_entries);
    *(s32 *)(self[1] + self[5] * 8) = person->id;
    *(s32 *)(self[1] + self[5] * 8 + 4) = club->id;
    s32 entry_list = self[1];
    s32 count_2 = self[5] += 1;
    here::sort_array(entry_list, count_2, 8, (u32)compare_by_club_then_person);
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
        *(s8 *)(person->id * 79 + (s32)person_contract_index + 11) = (*(s8 *)(person->id * 79 + (s32)person_contract_index + 11) + 1 ^ *(s8 *)(person->id * 79 + (s32)person_contract_index + 11)) & 15 ^ *(s8 *)(person->id * 79 + (s32)person_contract_index + 11);
    }
}

// fn_00842740 plays
struct T {
    Date add_weeks_to_date(s32);  // fn_0054c770
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

u32 ShortlistManager::offer_loan_for_player(Person *person, Club *club)
{
    struct Frame {
        u8 unused[3];
        s8 value;
        s16 loan_end_year;
        s16 contract_end_year;
        char text[8];
        u8 unused_2[32];
    } frame;
    s8 wage_share;
    Club *target_club;
    s32 end_day;
    Nation *nation;
    Club *lending_club;
    Person *shortlist_slot;
    s32 offer;
    target_club = club;
    shortlist_slot = find_shortlist_slot(target_club, person, 0, 0);
    s32 owning_club = (s32)club_of(person);
    if (owning_club != 0) {
        if (all_transfers->player_search->rate_player_interest(person, target_club, 0, 1, ((Bits1_4 *)&shortlist_slot->national_job_nation)->field, 0) >= 3.5) {
            s8 month = ((DbFiles *)&game_date)->month_index();
            lending_club = club_of(person);
            all_transfers->get_loan_period(target_club, lending_club, person, (u32)&frame.value, (u32)&frame.contract_end_year, (u32)&club, (u32)&frame.loan_end_year);
            s16 current_year = game_year;
            s16 years_until_end = frame.loan_end_year - current_year;
            *(s32 *)frame.text = 1;
            s16 period_months = years_until_end * 12 + *(s8 *)&club - month;
            s8 italy_months = period_months;
            s8 portugal_months = period_months;
            s8 spain_months = period_months;
            s8 loan_months = period_months;
            s32 months_to_expiry = (u16)(frame.contract_end_year - current_year) * 12 + (u16)frame.value - (u16)month;
            if ((s16)months_to_expiry >= 1) {
                *(s32 *)frame.text = months_to_expiry;
            }
            if (*(s16 *)frame.text <= period_months) {
                nation = target_club->nation;
                if (!(nation != 0 && nation->id == NORWAY && (month >= 10 || month <= 2))) {
                    if (rate_player_interest(person, target_club, 0, 0, 1, 0) >= 2.75) {
                        s32 nation_id = target_club->nation->id;
                        loan_months = spain_months;
                        if (nation_id != SPAIN) {
                            loan_months = portugal_months;
                            if (nation_id != PORTUGAL) {
                                loan_months = italy_months;
                                if (nation_id != ITALY) {
                                    loan_months = frame.text[0];
                                }
                            }
                        }
                    }
                    s16 end_year = game_year;
                    s8 end_month = loan_months + month;
                    frame.text[0] = end_month;
                    if (end_month > 11) {
                        s32 years_added = (u32)end_month / 12;
                        end_year += years_added;
                        frame.text[0] = end_month + years_added * 244;
                    }
                    if (((DbFiles *)&game_date)->day_of_month() > 28) {
                        end_day = 28;
                    } else {
                        end_day = ((DbFiles *)&game_date)->day_of_month();
                    }
                    Date date(end_day, *(s32 *)frame.text, end_year, -1);
                    if (all_transfers->check_nation_signing_rules(target_club, person, 0, &date, 1) != 0) {
                        StaffContracts *contract = contract_manager_2->find_contract(person);
                        if (contract != 0) {
                            *(Words2 *)(s32)frame.text = *(Words2 *)((s32)contract + 45);
                            if (date_earlier((u32)frame.text, (u32)&date) == 0) {
                                s8 club_nation_slot = get_club_nation_slot(target_club);
                                s32 nation_slot_offset = club_nation_slot * 9;
                                *(s32 *)frame.text = *(s32 *)((u32)&nation_season_start_dates + nation_slot_offset * 8);
                                *(s32 *)&frame.text[4] = *(s32 *)((u32)nation_season_start_leap_flags + nation_slot_offset * 8);
                                if (date_later((u32)frame.text, (u32)&((T *)&date)->subtract_weeks_from_date(4)) == 0) {
                                    *(Words2 *)(s32)frame.text = *(Words2 *)&((T *)&game_date)->add_weeks_to_date(3);
                                    if (date_later((u32)frame.text, (u32)&date) == 0) {
                                        s32 reputation_gap = target_club->reputation - *(s16 *)(owning_club + 128);
                                        if (reputation_gap > 2500) {
                                            wage_share = 100;
                                        } else {
                                            wage_share = reputation_gap > -1500 ? 50 : 0;
                                        }
                                        offer = all_transfers->make_offer_for_player(person, target_club, (Date *)&date, wage_share, 1, 1);
                                        return offer;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else if (shortlist_slot != 0) {
        update_shortlist_entry(person, target_club, 1, 0);
    }
    offer = -1;
    return offer;
}

// fn_00842b00 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma pack(push, 1)
struct Item37 {
    u8 p0[15];
    s32 who;
    u8 p1[4];
    s32 when;
    u8 p2[10];
};
struct Row9 { Item37 *list; s32 other; s8 mark; };
#pragma pack(pop)

void ShortlistManager::withdraw_person_interest(Person *person, s8 clear_targets)
{
    u8 frame[4];
    LinkedList *interest = (LinkedList *)new ListObject();
    collect_person_interest(person, interest, 1, 3, 0);
    s16 count = interest->item_count;
    if (count != 0) {
        s32 i = 0;
        interest->current_node = interest->head_node;
        ShortlistManager *self_manager = this;
        if (count > 0) {
            do {
                s32 item = interest->next_item();
                if (item != 0) {
                    Row9 *row = &((Row9 *)self_manager->club_budgets)[*(s32 *)(item + 4)];
                    row->mark = 100;
                    if (clear_targets != 0) {
                        s32 j = 0;
                        for (s32 k = 40; k != 0; k--) {
                            if (row->list[j].who == person->id && row->list[j].when > -1) {
                                row->list[j].when = -1;
                            }
                            j++;
                        }
                        self_manager = this;
                    }
                }
                i++;
            } while (i < interest->item_count);
        }
    }
    if (interest != 0) {
        ((CompScreens *)interest)->delete_all_items();
        delete_object((s32)interest);
    }
}

// fn_00842c00 exact
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Bits0_4 {
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s32 get_player_position_mask(s32);  // fn_005b7d20
}

void ShortlistManager::alert_clubs_to_player(Person *person, s32 forced)
{
    Club *club;
    s32 *entry;
    Club *current_club;
    Nation *nation;
    Player *player;
    player = person->player;
    if (player != 0 && (forced != 0 || player->current_reputation >= 0x157c) && (s8)(((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 48) != 16 && person->club_job == 11 && (person->national_job_nation == 0 || person->national_job != 5)) {
        nation = person->nation;
        if ((nation == 0 || nation->id != SAUDI_ARABIA) && all_transfers->get_agreed_future_move(person, 0) == 0) {
            if (person->club != 0) {
                char text[8];
                *(Words2 *)text = *(Words2 *)&((T *)&game_date)->subtract_days_from_date(200);
                if (date_earlier((u32)text, (s32)&person->joined_club) != 0) {
                    StaffContracts *contract = contract_manager_2->find_contract(person);
                    if (contract != 0 && (s8)(contract->squad_status & 240) != 112 && contract->complaint_flags == 0) {
                        return;
                    }
                }
            }
            current_club = club_of(person);
            s8 interest_count = ((Bits0_4 *)&((PersonContractIndex *)person_contract_index)[person->id].retirement_flags)->field;
            s32 positions = here::get_player_position_mask((s32)person->player);
            if ((s8)(positions & 2) != 0) {
                positions = positions | 4;
            }
            if ((s8)(positions & 8) != 0) {
                positions = positions | 16;
            }
            if ((s8)(positions & 32) != 0) {
                positions = positions | 16;
            }
            if ((s8)(positions & 128) != 0) {
                positions = positions | 256;
            }
            if ((s16)(positions & 2048) != 0) {
                positions = positions | 1024;
            }
            s32 total = club_count;
            entry = (s32 *)sorted_club_ids;
            s32 count = 0;
            if (total > 0) {
                while (1) {
                    club = &clubs[*entry];
                    if (interest_count < 5) {
                        if (is_national_team(club) == 0 && current_club != club && person->club != club && try_club_interest(person, club, positions) != 0) {
                            interest_count++;
                        }
                        s32 club_count_2 = club_count;
                        count++;
                        entry++;
                        ;
                        if (count >= club_count_2) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
        }
    }
}

// fn_00842e10 plays
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s8 judge_transfer_bid(s32, s32, s64, s32, s64, s8);  // fn_0084af00
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
void before() {}

u32 ShortlistManager::try_club_interest(Person *person, Club *club, s16 positions)
{
    struct Frame {
        s32 target_bid_amount;
        u8 unused[16];
        s32 person_bid_amount;
        u8 unused_2[12];
        char text[24];
        u8 unused_3[4];
        s32 affordable_approach_price;
        u8 unused_4[92];
    } frame;
    Person *current_target;
    s32 target_id;
    ShortlistSlot *slot;
    s32 club_shortlist;
    s8 squad_status;
    Finance *finance;
    float demanded_wage;
    double wage_markup;
    double clamped_interest;
    u8 slot_flags;
    s32 outcome;
    s32 i;
    s32 saved_budget;
    s16 injury_measure;
    PlayerInjury *current_injury;
    Injury *injury;
    double bid_price_factor;
    s32 price_divisor_budget;
    Club *transfer_offer;
    Club *player_value;
    Club *asking_price;
    Club *approach_price;
    Club *contract_club;
    StaffContracts *contract;
    s32 approach_allowed;
    s32 slot_target_score;
    s16 target_injury_measure;
    PlayerInjury *target_injury;
    s32 adjusted_target_score;
    double target_price_factor;
    Club *target_offer;
    Club *target_asking_price;
    Club *target_club;
    double spend_limit;
    double available_funds;
    s32 score_based_budget;
    s8 permit_status_bits;
    s16 reputation_seen_by;
    Nation *nation;
    Club *current_club;
    s8 youth_status_bits;
    s32 date_second_word;
    s32 slot_target_id;
    s16 slot_positions;
    double reputation_scale;
    Finance3 *club_finances;
    Club *person_club;
    char *interest_list;
    s8 match_option;
    Search search;
    *(s32 *)&frame.text[8] = 0;
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && human_managers->get_holiday_value(get_acting_manager(club)) != 0) {
            if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, get_acting_manager(club)) != 0) {
                *(s32 *)&frame.text[8] = 1;
            }
            match_option = human_managers->get_match_option(4, get_acting_manager(club));
            switch (match_option) {
            case 2:
                if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, get_acting_manager(club)) == 0) {
                    outcome = 0;
                    return outcome;
                }
                break;
            case 1:
                outcome = 0;
                return outcome;
            }
        }
        club_shortlist = (s32)&this->club_budgets[club->id];
        contract = (StaffContracts *)contract_manager_2->find_contract(person);
        if (contract != 0) {
            contract_club = &clubs[(s32)contract->club_index];
        } else {
            contract_club = 0;
        }
        if (*(s8 *)(club_shortlist + 4) == 1 && *(u8 *)(club_shortlist + 8) < 100) {
            interest_list = this->interest_entries;
            if (interest_list != 0) {
                *(s32 *)frame.text = person->id;
                if (club != 0) {
                    *(s32 *)&frame.text[4] = club->id;
                } else {
                    *(s32 *)&frame.text[4] = -1;
                }
                if (here::search_sorted_array((u32)frame.text, (s32)interest_list, this->interest_count, 8, (u32)compare_interest_entries) != 0) {
                    outcome = 1;
                    return outcome;
                }
            }
            person_club = club_of(person);
            if (can_join_nation_club(person, person_club, club) != 0 && all_transfers->can_person_be_approached(person, club, 0, 0) != 0) {
                club_finances = (Finance3 *)finance_manager->get_club_finances(club);
                if (club_finances != 0) {
                    *(s32 *)&frame.text[12] = club_finances->get_transfer_funds(0, 0, 0, 1, 0);
                    if (*(s32 *)&frame.text[12] < 0) {
                        *(s32 *)&frame.text[12] = 0;
                    }
                    reputation_scale = (double)club->reputation * 0.0008;
                    *(double *)frame.text = reputation_scale;
                    if (reputation_scale <= 1.0) {
                        *(s32 *)frame.text = 0;
                        *(s32 *)&frame.text[4] = 0x3ff00000;
                    }
                    slot = (ShortlistSlot *)((Row9_157 *)club_shortlist)->shortlist_slots;
                    i = 0;
                    for (; i < 40; slot++, i++) {
                        saved_budget = -1;
                        if (((Bits0_1 *)&slot->squad_status_flags)->field == 0 && slot->job_kind == 11 && slot->offer_id == -1) {
                            slot_positions = slot->position_mask;
                            if (slot_positions != 0 && (s16)(slot_positions & positions) == slot_positions) {
                                approach_allowed = can_afford_to_approach(slot, contract, club, (u32)&frame.affordable_approach_price);
                                if (contract == 0 || approach_allowed != 0 || club->reputation >= 0x1b58 || (double)slot->budget * 1.3 >= (double)person->value || contract_club != 0 && is_managed_by_human(contract_club, 0, 1, 0, 0) != 0 && person->value - 0x16e360 < slot->budget && has_first_contract_flag(person, 0) != 0) {
                                    slot_target_id = slot->target_person_id;
                                    if (slot_target_id != slot->holder_person_id || slot_target_id == -1) {
                                        date_second_word = slot->field_1f;
                                        *(s32 *)&frame.text[16] = slot->field_1b;
                                        *(s32 *)&frame.text[20] = date_second_word;
                                        if (date_earlier((u32)&frame.text[16], (u32)&game_date) != 0) {
                                            youth_status_bits = slot->squad_status_flags & 30;
                                            if (youth_status_bits == 10) {
                                                if (*(s8 *)&person->age <= 24) {
                                                    if (youth_status_bits == youth_status_bits && *(s32 *)&frame.text[8] == 0) {
                                                        nation = club->nation;
                                                        if (nation != person->nation) {
                                                            current_club = person->club;
                                                            if (current_club == 0 || current_club->nation != nation) {
                                                                if (person->player->current_reputation >= 1000) {
                                                                    reputation_seen_by = get_reputation_seen_by(person, club->manager, 0);
                                                                    if (reputation_seen_by < random_below(2000) + 1000) {
                                                                        continue;
                                                                    }
                                                                } else {
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    continue;
                                                }
                                            }
                                            if (all_transfers->is_work_permit_needed(person, club, 1) != 0) {
                                                permit_status_bits = slot->squad_status_flags & 30;
                                                if (permit_status_bits != 2 && permit_status_bits != 4 && permit_status_bits != 6) {
                                                    continue;
                                                }
                                            }
                                            available_funds = (double)*(s32 *)&frame.text[12];
                                            if ((double)slot->budget <= available_funds * 0.2 && approach_allowed == 0) {
                                                saved_budget = slot->budget;
                                                score_based_budget = (s32)((double)slot->required_rating * ((double)slot->required_rating * 0.01536));
                                                spend_limit = available_funds * 0.8;
                                                slot->budget = score_based_budget;
                                                if (spend_limit < (double)score_based_budget) {
                                                    slot->budget = (s32)spend_limit;
                                                }
                                            }
                                            price_divisor_budget = slot->budget;
                                            if (price_divisor_budget <= 1) {
                                                price_divisor_budget = 1;
                                            }
                                            target_id = slot->target_person_id;
                                            if (target_id != -1) {
                                                current_target = &persons[target_id];
                                                if (current_target->player != 0) {
                                                    slot_target_score = slot->required_rating;
                                                    target_offer = (Club *)calculate_transfer_offer(club, current_target, slot, (u32)&frame.target_bid_amount, slot_target_score, 1);
                                                    target_club = club_of(current_target);
                                                    if (target_club != 0) {
                                                        if (is_managed_by_human(target_club, 0, 1, 0, 0) != 0) {
                                                            target_asking_price = (Club *)contract_manager_2->get_asking_price(target_club, club, current_target);
                                                        } else {
                                                            target_asking_price = contract_manager_2->calculate_asking_price(target_club, club, current_target, 0, 1, 1);
                                                        }
                                                    } else {
                                                        target_asking_price = 0;
                                                    }
                                                    target_price_factor = 1.0 - (double)((s32)target_asking_price - (s32)target_offer) / ((double)price_divisor_budget * *(double *)frame.text);
                                                    if (target_price_factor < 0.01) {
                                                        target_price_factor = 0.01;
                                                    } else if (target_price_factor > 3.0) {
                                                        target_price_factor = 3.0;
                                                        target_price_factor = target_price_factor * 0.3333333333333333 + 0.67;
                                                    } else if (!(target_price_factor <= 1.0)) {
                                                        target_price_factor = target_price_factor * 0.3333333333333333 + 0.67;
                                                    }
                                                    adjusted_target_score = (s32)((double)frame.target_bid_amount * target_price_factor);
                                                    frame.target_bid_amount = adjusted_target_score;
                                                    if (adjusted_target_score < slot->required_rating) {
                                                        if (adjusted_target_score <= slot_target_score) {
                                                            frame.target_bid_amount = slot_target_score;
                                                        }
                                                        target_injury = injury_manager->get_current_injury(current_target);
                                                        if (target_injury != 0) {
                                                            target_injury_measure = target_injury->days_remaining;
                                                            if (target_injury_measure > 15) {
                                                                frame.target_bid_amount -= (target_injury_measure - 15) * (target_injury_measure - 15);
                                                            }
                                                        }
                                                        goto go_on_2;
                                                    }
                                                    continue;
                                                }
                                            }
                                            slot_target_score = slot->required_rating;
                                            slot->target_person_id = -1;
                                            frame.target_bid_amount = slot_target_score;
                                            current_target = 0;
                                            go_on_2:;
                                            transfer_offer = (Club *)calculate_transfer_offer(club, person, slot, (u32)&frame.person_bid_amount, slot_target_score, 1);
                                            if (contract_club != 0) {
                                                if (finance_manager->get_club_finances(contract_club) != 0 && *(s8 *)((u32)finance_manager->get_club_finances(contract_club) + 357) == 1) {
                                                    if (is_managed_by_human(contract_club, 0, 1, 0, 0) != 0) {
                                                        if ((s32)transfer_offer >= ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)contract_club, 0, -1, 0)) {
                                                            player_value = (Club *)contract_manager_2->calculate_player_value(person, contract_club, 0, -1, 0);
                                                            transfer_offer = player_value;
                                                        }
                                                    } else {
                                                        player_value = (Club *)person->value;
                                                        if (!((s32)transfer_offer < (s32)player_value)) {
                                                            transfer_offer = player_value;
                                                        }
                                                    }
                                                }
                                                if (approach_allowed == 0) {
                                                    if (is_managed_by_human(contract_club, 0, 1, 0, 0) != 0) {
                                                        asking_price = (Club *)contract_manager_2->get_asking_price(contract_club, club, person);
                                                    } else {
                                                        asking_price = contract_manager_2->calculate_asking_price(contract_club, club, person, 0, 1, 1);
                                                    }
                                                } else {
                                                    asking_price = 0;
                                                }
                                            } else {
                                                asking_price = 0;
                                            }
                                            approach_price = (Club *)frame.affordable_approach_price;
                                            if (approach_price != 0 && approach_allowed != 0 && (s32)approach_price < (s32)asking_price) {
                                                asking_price = approach_price;
                                            }
                                            if (contract_club != 0 && approach_allowed == 0 && ((T *)this)->judge_transfer_bid((s32)contract_club, (s32)person, (s32)transfer_offer, (s32)club, (s32)asking_price, 0) == 2) {
                                                if (saved_budget == -1) {
                                                    continue;
                                                }
                                            } else {
                                                bid_price_factor = 1.0 - (double)((s32)asking_price - (s32)transfer_offer) / ((double)price_divisor_budget * *(double *)frame.text);
                                                if (bid_price_factor < 0.01) {
                                                    bid_price_factor = 0.01;
                                                } else if (bid_price_factor > 3.0) {
                                                    bid_price_factor = 3.0;
                                                    bid_price_factor = bid_price_factor * 0.3333333333333333 + 0.67;
                                                } else if (!(bid_price_factor <= 1.0)) {
                                                    bid_price_factor = bid_price_factor * 0.3333333333333333 + 0.67;
                                                }
                                                injury = injury_manager;
                                                frame.person_bid_amount = (s32)((double)frame.person_bid_amount * bid_price_factor);
                                                current_injury = injury->get_current_injury(person);
                                                if (current_injury != 0) {
                                                    injury_measure = current_injury->days_remaining;
                                                    if (injury_measure > 15) {
                                                        frame.person_bid_amount -= (injury_measure - 15) * (injury_measure - 15);
                                                    }
                                                }
                                                if (frame.person_bid_amount < frame.target_bid_amount) {
                                                    if (saved_budget == -1) {
                                                        continue;
                                                    }
                                                } else if (rate_player_interest(person, club, 1, 0, ((Bits1_4 *)&slot->squad_status_flags)->field, 0) < 3.15) {
                                                    if (saved_budget == -1) {
                                                        continue;
                                                    }
                                                } else {
                                                    slot_flags = slot->squad_status_flags;
                                                    if ((s8)(slot_flags & 1) == 0) {
                                                        demanded_wage = ((StaffContracts *)&search)->calculate_demanded_wage(person, club, 0, (s8)(slot_flags >> 1 & 15), 11, 0);
                                                        if (rate_player_interest(person, club, 0, 0, ((Bits1_4 *)&slot->squad_status_flags)->field, 0) < 0.1) {
                                                            clamped_interest = 0.1;
                                                        } else {
                                                            clamped_interest = rate_player_interest(person, club, 0, 0, ((Bits1_4 *)&slot->squad_status_flags)->field, 0);
                                                        }
                                                        wage_markup = 3.5 / clamped_interest;
                                                        if (wage_markup < 0.9) {
                                                            wage_markup = 0.8999999761581421;
                                                        }
                                                        finance = finance_manager;
                                                        squad_status = ((Bits1_4 *)&slot->squad_status_flags)->field;
                                                        *(double *)&frame.text[16] = wage_markup * demanded_wage;
                                                        if ((double)((T *)finance->get_club_finances(club))->get_wage_limit_for_person((s32)person, squad_status) * 1.2 < *(double *)&frame.text[16]) {
                                                            break;
                                                        }
                                                    }
                                                    slot->target_person_id = person->id;
                                                    if (current_target != 0) {
                                                        update_shortlist_entry(current_target, club, 3, 0);
                                                    }
                                                    add_shortlist_entry(person, club);
                                                    outcome = 1;
                                                    return outcome;
                                                }
                                            }
                                            slot->budget = saved_budget;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    outcome = 0;
    return outcome;
}

// fn_00843800 plays
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u32 ShortlistManager::try_match_open_slot(Person *person, Club *club, s32 asking_price, s32 commit)
{
    struct Frame {
        u8 unused[4];
        s32 held_bid_amount;
        u8 unused_2[4];
        s32 part_c;
        u8 unused_3[8];
        s32 values[2];
    } frame;
    Person *held_person;
    s32 held_person_id;
    ShortlistSlot *slot;
    ClubShortlist *shortlist_address;
    s32 i;
    s16 weeks;
    PlayerInjury *injury;
    Injury *injuries;
    double price_factor;
    s32 price_shortfall;
    s32 reputation_squared;
    Club *new_offer;
    Club *player_worth;
    Club *current_club;
    s32 budget;
    s16 held_injury_weeks;
    PlayerInjury *held_injury;
    s32 adjusted_held_amount;
    double held_price_factor;
    s32 held_price_gap;
    s32 held_reputation_squared;
    Club *held_asking_price;
    Club *held_club;
    StaffContracts *contract;
    ContractManager *contracts;
    Club *held_offer;
    s8 permit_slot_type;
    s16 reputation_seen_by;
    Nation *nation;
    Club *person_club;
    s8 slot_type;
    s32 slot_person_id;
    s16 positions;
    Club *person_current_club;
    char *interest_list;
    current_club = club_of(person);
    shortlist_address = (ClubShortlist *)((s32)&this->club_budgets[club->id]);
    positions = get_player_position_mask(person->player);
    if ((s8)(positions & 2) != 0) {
        positions = positions | 4;
    }
    if ((s8)(positions & 8) != 0) {
        positions = positions | 16;
    }
    if ((s8)(positions & 32) != 0) {
        positions = positions | 16;
    }
    if ((s8)(positions & 128) != 0) {
        positions = positions | 256;
    }
    if ((s16)(positions & 2048) != 0) {
        positions = positions | 1024;
    }
    if (shortlist_address->is_filled == 1 && *(u8 *)((s32)shortlist_address + 8) < 100) {
        interest_list = this->interest_entries;
        if (interest_list != 0) {
            frame.values[0] = person->id;
            if (club != 0) {
                frame.values[1] = club->id;
            } else {
                frame.values[1] = -1;
            }
            if (here::search_sorted_array((u32)frame.values, (s32)interest_list, this->interest_count, 8, (u32)compare_interest_entries) != 0) {
                return 1;
            }
        }
        person_current_club = club_of(person);
        if (can_join_nation_club(person, person_current_club, club) != 0 && all_transfers->can_person_be_approached(person, club, 0, 1) != 0) {
            slot = (ShortlistSlot *)(s32)shortlist_address->slots;
            i = 0;
            while (i < 40) {
                if (((Bits0_1 *)&slot->squad_status_flags)->field == 0 && slot->job_kind == 11 && slot->offer_id == -1 && (s16)(slot->position_mask & positions) == slot->position_mask) {
                    slot_person_id = slot->target_person_id;
                    if ((slot_person_id != slot->holder_person_id || slot_person_id == -1) && ((T *)&game_date)->is_date_after(slot->field_1b, slot->field_1f) != 0) {
                        slot_type = slot->squad_status_flags & 30;
                        if (slot_type == 10) {
                            if (*(s8 *)&person->age <= 24) {
                                if (slot_type == slot_type) {
                                    nation = club->nation;
                                    if (nation != person->nation) {
                                        person_club = person->club;
                                        if (person_club == 0 || person_club->nation != nation) {
                                            if (person->player->current_reputation >= 0x1388) {
                                                reputation_seen_by = get_reputation_seen_by(person, club->manager, 0);
                                                if (reputation_seen_by < random_below(1000) + 500) {
                                                    slot++;
                                                    i++;
                                                    continue;
                                                }
                                            } else {
                                                slot++;
                                                i++;
                                                continue;
                                            }
                                        }
                                    }
                                }
                            } else {
                                slot++;
                                i++;
                                continue;
                            }
                        }
                        if (all_transfers->is_work_permit_needed(person, club, 1) != 0) {
                            permit_slot_type = slot->squad_status_flags & 30;
                            if (permit_slot_type != 2 && permit_slot_type != 4 && permit_slot_type != 6) {
                                slot++;
                                i++;
                                continue;
                            }
                        }
                        held_person_id = slot->target_person_id;
                        if (held_person_id != -1) {
                            budget = slot->required_rating;
                            held_person = &persons[held_person_id];
                            held_offer = (Club *)calculate_transfer_offer(club, held_person, slot, (u32)&frame.held_bid_amount, budget, 1);
                            contracts = contract_manager_2;
                            frame.values[0] = (s32)held_offer;
                            contract = (StaffContracts *)contracts->find_contract(held_person);
                            found_contract = (PersonContract *)contract;
                            if (contract != 0) {
                                held_club = &clubs[(s32)contract->club_index];
                                if (held_club != 0) {
                                    if (is_managed_by_human(held_club, 0, 1, 0, 0) != 0) {
                                        held_asking_price = (Club *)contract_manager_2->get_asking_price(held_club, club, held_person);
                                    } else {
                                        held_asking_price = contract_manager_2->calculate_asking_price(held_club, club, held_person, 0, 1, 1);
                                    }
                                } else {
                                    held_asking_price = 0;
                                }
                            } else {
                                held_asking_price = 0;
                            }
                            held_reputation_squared = club->reputation * club->reputation;
                            frame.values[0] = (s32)held_asking_price - frame.values[0];
                            held_price_gap = frame.values[0];
                            frame.values[0] = held_reputation_squared / 10;
                            held_price_factor = 1.0 - (double)held_price_gap / (double)frame.values[0];
                            if (held_price_factor < 0.01) {
                                held_price_factor = 0.01;
                            } else if (held_price_factor > 3.0) {
                                held_price_factor = 3.0;
                                held_price_factor = held_price_factor * 0.3333333333333333 + 0.67;
                            } else if (!(held_price_factor <= 1.0)) {
                                held_price_factor = held_price_factor * 0.3333333333333333 + 0.67;
                            }
                            adjusted_held_amount = (s32)((double)frame.held_bid_amount * held_price_factor);
                            frame.held_bid_amount = adjusted_held_amount;
                            if (adjusted_held_amount < slot->required_rating) {
                                if (adjusted_held_amount <= budget) {
                                    frame.held_bid_amount = budget;
                                }
                                held_injury = injury_manager->get_current_injury(held_person);
                                if (held_injury != 0) {
                                    held_injury_weeks = held_injury->days_remaining;
                                    if (held_injury_weeks > 15) {
                                        frame.held_bid_amount -= (held_injury_weeks - 15) * (held_injury_weeks - 15);
                                    }
                                }
                            } else {
                                slot++;
                                i++;
                                continue;
                            }
                        } else {
                            budget = slot->required_rating;
                            held_person = 0;
                            frame.held_bid_amount = budget;
                        }
                        new_offer = (Club *)calculate_transfer_offer(club, person, slot, (u32)&frame.part_c, budget, 0);
                        if (current_club != 0 && finance_manager->get_club_finances(current_club) != 0 && *(s8 *)((u32)finance_manager->get_club_finances(current_club) + 357) == 1) {
                            if (is_managed_by_human(current_club, 0, 1, 0, 0) != 0) {
                                if ((s32)new_offer >= ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)current_club, 0, -1, 0)) {
                                    player_worth = (Club *)contract_manager_2->calculate_player_value(person, current_club, 0, -1, 0);
                                    new_offer = player_worth;
                                }
                            } else {
                                player_worth = (Club *)person->value;
                                if ((s32)new_offer >= (s32)player_worth) {
                                    new_offer = player_worth;
                                }
                            }
                        }
                        reputation_squared = club->reputation * club->reputation;
                        frame.values[0] = asking_price - (s32)new_offer;
                        price_shortfall = frame.values[0];
                        frame.values[0] = reputation_squared / 10;
                        price_factor = 1.0 - (double)price_shortfall / (double)frame.values[0];
                        if (price_factor < 0.01) {
                            price_factor = 0.01;
                        } else if (price_factor > 3.0) {
                            price_factor = 3.0;
                            price_factor = price_factor * 0.3333333333333333 + 0.67;
                        } else if (!(price_factor <= 1.0)) {
                            price_factor = price_factor * 0.3333333333333333 + 0.67;
                        }
                        injuries = injury_manager;
                        frame.part_c = (s32)((double)frame.part_c * price_factor);
                        injury = injuries->get_current_injury(person);
                        if (injury != 0) {
                            weeks = injury->days_remaining;
                            if (weeks > 15) {
                                frame.part_c -= (weeks - 15) * (weeks - 15);
                            }
                        }
                        if (frame.part_c >= frame.held_bid_amount && rate_player_interest(person, club, 1, 0, ((Bits1_4 *)&slot->squad_status_flags)->field, 0) >= 2.75) {
                            if (commit != 0) {
                                slot->target_person_id = person->id;
                                if (held_person != 0) {
                                    update_shortlist_entry(held_person, club, 3, 0);
                                }
                                add_shortlist_entry(person, club);
                            }
                            return 1;
                        }
                    }
                }
                slot++;
                i++;
            }
        }
    }
    return 0;
}

// fn_00843e10 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 game_date[];
extern "C" s32 person_contract_index;
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
extern "C" s32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_interest_entries();  // fn_00757ea0
void compare_by_club_then_person();  // fn_00844740
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 next_item();  // fn_0068d1b0
    void bid_for_slot_target(s32, s32, s32);  // fn_0083f3a0
    void collect_person_interest(s32, s32, s32, s32, s32);  // fn_00842180
    u32 update_shortlist_entry(s32, s32, s8, s8);  // fn_00843e10
};

u32 T::update_shortlist_entry(s32 person, s32 club, s8 action, s8 list_kind)
{
    ShortlistManager *self = (ShortlistManager *)((s32)this);
    u8 search_key[8];
    s32 result;
    s32 cancel_person_address;
    s32 cancel_slots_address;
    s32 held_other_address;
    s32 held_slots_address;
    s32 removed_other_address;
    s32 removed_slots_address;
    s32 missing;
    s8 kind;
    {
        List list;
        if (club == 0 || club == (s32)((Person *)person)->club) {
            kind = action;
            if (action == 4) {
                ((T *)(s32)self)->collect_person_interest(person, (u32)(u8 *)&list, 0, 3, 0);
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                s32 interest_item = ((T *)(u32)(u8 *)&list)->next_item();
                if (interest_item != 0) {
                    do {
                        ((T *)(s32)self)->update_shortlist_entry(person, *(s32 *)&clubs + *(s32 *)(interest_item + 4) * 581, 1, 2);
                        interest_item = ((T *)(u32)(u8 *)&list)->next_item();
                    } while (interest_item != 0);
                }
            }
        }
        kind = action;
        if (club != 0) {
            if (kind == 5 || kind != 4 && club != (s32)((Person *)person)->club) {
                s32 entries = (s32)self->interest_entries;
                if (entries == 0) {
                    result = 0;
                    return result;
                }
                if ((s32)self->club_entries == 0) {
                    result = 0;
                    return result;
                }
                s32 club_id = ((Club *)club)->id;
                *(s32 *)search_key = ((Person *)person)->id;
                s32 interest_total = self->interest_count;
                *(s32 *)(search_key + 4) = club_id;
                s32 match = search_sorted_array((u32)search_key, entries, interest_total, 8, (u32)compare_interest_entries);
                if (match != 0) {
                    s32 index = (u32)(match - (s32)self->interest_entries) >> 3;
                    if (index < self->interest_count - 1) {
                        do {
                            s32 interest_entries_address = (s32)self->interest_entries;
                            index++;
                            *(s32 *)(interest_entries_address + index * 8 - 8) = *(s32 *)(interest_entries_address + index * 8);
                            *(s32 *)(interest_entries_address + index * 8 - 4) = *(s32 *)(interest_entries_address + index * 8 + 4);
                        } while (index < self->interest_count - 1);
                    }
                    *(s32 *)((s32)self->interest_entries + self->interest_count * 8 - 4) = 0;
                    *(s32 *)((s32)self->interest_entries + self->interest_count * 8 - 8) = 0;
                    self->interest_count -= 1;
                    missing = 0;
                } else {
                    missing = 1;
                }
                s32 club_match = search_sorted_array((u32)search_key, (s32)self->club_entries, self->entry_count, 8, (u32)compare_by_club_then_person);
                if (club_match != 0) {
                    s32 club_entry_index = (u32)(club_match - (s32)self->club_entries) >> 3;
                    if (club_entry_index < self->entry_count - 1) {
                        do {
                            s32 club_entries_address = (s32)self->club_entries;
                            club_entry_index++;
                            *(s32 *)(club_entries_address + club_entry_index * 8 - 8) = *(s32 *)(club_entries_address + club_entry_index * 8);
                            *(s32 *)(club_entries_address + club_entry_index * 8 - 4) = *(s32 *)(club_entries_address + club_entry_index * 8 + 4);
                        } while (club_entry_index < self->entry_count - 1);
                    }
                    *(s32 *)((s32)self->club_entries + self->entry_count * 8 - 4) = 0;
                    *(s32 *)((s32)self->club_entries + self->entry_count * 8 - 8) = 0;
                    self->entry_count -= 1;
                } else {
                    missing = 1;
                }
                if (is_managed_by_human(club, 0, 1, 0, 0) == 0 && missing == 0) {
                    ((Bits0_4 *)(((Person *)person)->id * 79 + person_contract_index + 11))->field = *(s8 *)(((Person *)person)->id * 79 + person_contract_index + 11) - 1;
                }
            }
            Row9_157 *club_budget = (Row9_157 *)(((Club *)club)->id * 9 + (s32)self->club_budgets);
            s32 contract = ((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(person, club);
            s32 slot_offset = 0;
            for (s32 slots_left = 40; slots_left != 0; slots_left--, slot_offset += 37) {
                if (list_kind == 1 && *(s8 *)(slot_offset + club_budget->shortlist_slots) == 11 || list_kind == 0 && *(s8 *)(slot_offset + club_budget->shortlist_slots) != 11) {
                    continue;
                }
                s32 slots_address = club_budget->shortlist_slots;
                s32 slot_address = slot_offset + slots_address;
                s32 person_id = ((Person *)person)->id;
                if (*(s32 *)(slot_offset + slots_address + 15) == person_id || action == 4 && *(s32 *)(slot_address + 19) == person_id) {
                    u32 action_case = action - 1;
                    switch ((s32)action_case) {
                    case 0:
                        *(s32 *)(slot_address + 15) = -1;
                        *(s32 *)(slot_offset + club_budget->shortlist_slots + 23) = -1;
                        removed_slots_address = club_budget->shortlist_slots;
                        removed_other_address = slot_offset + removed_slots_address + 19;
                        if (*(s32 *)(slot_offset + removed_slots_address + 19) == ((Person *)person)->id) {
                            *(s32 *)removed_other_address = -1;
                        }
                        *(s8 *)(slot_offset + club_budget->shortlist_slots + 36) = *(s8 *)(slot_offset + club_budget->shortlist_slots + 36) & 254;
                        ((T *)(s32)self)->bid_for_slot_target(slot_offset + club_budget->shortlist_slots, club, person);
                        continue;
                    case 1:
                        ((T *)(slot_offset + club_budget->shortlist_slots + 27))->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date(120)));
                        break;
                    case 4:
                        ((T *)(slot_offset + club_budget->shortlist_slots + 27))->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date(14)));
                        break;
                    case 2:
                        *(s32 *)(slot_address + 15) = -1;
                        *(s32 *)(slot_offset + club_budget->shortlist_slots + 23) = -1;
                        ((T *)(slot_offset + club_budget->shortlist_slots + 27))->copy_date((u32)&(((Plain *)(u32)game_date)->subtract_days_from_date(120)));
                        held_slots_address = club_budget->shortlist_slots;
                        held_other_address = slot_offset + held_slots_address + 19;
                        if (*(s32 *)(slot_offset + held_slots_address + 19) == ((Person *)person)->id) {
                            *(s32 *)held_other_address = -1;
                        }
                        continue;
                    case 3:
                        if (*(s32 *)(slot_address + 19) == person_id) {
                            *(s32 *)(slot_address + 19) = -1;
                        }
                        cancel_slots_address = club_budget->shortlist_slots;
                        cancel_person_address = slot_offset + cancel_slots_address + 15;
                        if (*(s32 *)(slot_offset + cancel_slots_address + 15) == ((Person *)person)->id) {
                            *(s32 *)cancel_person_address = -1;
                            *(s32 *)(slot_offset + club_budget->shortlist_slots + 23) = -1;
                            ((T *)(slot_offset + club_budget->shortlist_slots + 27))->copy_date((u32)&(((Plain *)(u32)game_date)->subtract_days_from_date(120)));
                        }
                        continue;
                    default:
                        continue;
                    }
                    *(s32 *)(slot_offset + club_budget->shortlist_slots + 19) = ((Person *)person)->id;
                    *(s32 *)(slot_offset + club_budget->shortlist_slots + 23) = -1;
                    *(s32 *)(slot_offset + club_budget->shortlist_slots + 11) = 0;
                    *(s32 *)(slot_offset + club_budget->shortlist_slots + 7) = 0;
                    if (contract != 0) {
                        ((Bits4_4 *)(contract + 79))->field = ((Bits1_4 *)(slot_offset + club_budget->shortlist_slots + 36))->field;
                    }
                    club_budget->field_8 = 100;
                }
            }
        }
    }
    result = 1;
    return result;
}

// fn_00844280 exact
u8 ContractManager::clear_contract_flag_one(Person *argument)
{
    ContractManager *unused_this = this;
    Person *result;
    ContractManager *self = contract_manager_2;
    result = (Person *)self->find_contract(argument);
    if (!result) {
        return 0;
    }
    *(u8 *)&result->wage &= 0xfe;
    return 1;
}

// fn_008442b0 exact
u32 __stdcall set_contract_flag_two(u32 argument)  // fn_008442b0
{
    ContractManager *self;
    Person *result;
    self = contract_manager_2;
    result = (Person *)self->find_contract((Person *)argument);
    if (result != 0) {
        u8 wage_flags = *(u8 *)&result->wage;
        *(u8 *)&result->wage = wage_flags | 2u;
    }
    return (s32)result;
}

// fn_008442d0 exact
u8 ContractManager::clear_contract_flag_two(Person *argument)
{
    ContractManager *unused_this = this;
    Person *result;
    ContractManager *self = contract_manager_2;
    result = (Person *)self->find_contract(argument);
    if (!result) {
        return 0;
    }
    *(u8 *)&result->wage &= 0xfd;
    return 1;
}

// fn_00844300 plays
u32 ShortlistManager::fits_position_list(Person *person, s8 list)
{
    char unused[512];
    s8 *player;
    Club *club;
    player = (s8 *)person->player;
    if (player != 0 || list == 15) {
        switch (list) {
        case 0:
            if (player[15] >= 15) {
                return 1;
            }
            return 0;
        case 1:
            if (player[16] >= 15 && player[25] >= 15) {
                return 1;
            }
            return 0;
        case 2:
            if (player[17] >= 15 && player[24] >= 15) {
                return 1;
            }
            return 0;
        case 4:
            if (player[17] >= 15 && player[25] >= 15) {
                return 1;
            }
            return 0;
        case 3:
            if (player[17] >= 15 && player[23] >= 15) {
                return 1;
            }
            return 0;
        case 5:
            if (player[22] >= 15 && player[24] >= 15) {
                return 1;
            }
            return 0;
        case 6:
            if (player[18] >= 15 && player[25] >= 15) {
                return 1;
            }
            return 0;
        case 7:
            if (player[22] >= 15 && player[23] >= 15) {
                return 1;
            }
            return 0;
        case 8:
            if (player[19] >= 15 && player[24] >= 15) {
                return 1;
            }
            return 0;
        case 9:
            if (player[19] >= 15 && player[25] >= 15) {
                return 1;
            }
            return 0;
        case 10:
            if (player[19] >= 15 && player[23] >= 15) {
                return 1;
            }
            return 0;
        case 11:
            if (player[20] >= 15 && player[24] >= 15) {
                return 1;
            }
            return 0;
        case 12:
            if (player[20] >= 15 && player[25] >= 15) {
                return 1;
            }
            return 0;
        case 13:
            if (player[20] >= 15 && player[23] >= 15) {
                return 1;
            }
            return 0;
        case 14:
            if (player[21] >= 15) {
                return 1;
            }
            return 0;
        case 15:
            club = person->club;
            if (club != 0) {
                s8 job = person->club_job;
                if (job == 11 || job == 15 || job == 13) {
                    player = (s8 *)is_managed_by_human(club, 0, 1, 0, 0);
                    if (player != 0) {
                        return 0;
                    }
                }
            }
            player = (s8 *)person->non_player;
            if (player != 0) {
                player = (s8 *)(person_count - 16);
                if (person->id < (s32)player) {
                    return 1;
                }
            }
            return 0;
        default:
            {
                char file_name[256];
                char file_type[256];
                split_path(shortlist_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1c3f);
                player = (s8 *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 0;
        }
    }
    return 0;
}

// fn_00844540 exact
struct Words2 {
    u32 at[2];
};
struct T {
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
};

s8 ShortlistManager::count_pending_targets(Club *club, s8 kind)
{
    char text[8];
    char date_buffer[8];
    s8 count;
    s32 left;
    s32 offset;
    s32 record;
    s32 joined_date_ptr;
    s32 offset_date_address;
    count = 0;
    record = (s32)&this->club_budgets[club->id];
    for (left = 40, offset = 0; left != 0; left--, offset += 37) {
        if (*(s32 *)(*(s32 *)record + offset + 15) > -1 && *(s32 *)(*(s32 *)record + offset + 23) > -1 && (kind == -1 || *(s8 *)(*(s32 *)record + offset) == kind)) {
            if (*(s8 *)(record + 4) == 2 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                offset_date_address = ((T *)&game_date)->subtract_days_from_date((u32)date_buffer, 20);
                joined_date_ptr = (s32)&club->manager->joined_club;
                *(Words2 *)text = *(Words2 *)offset_date_address;
                if (date_later((u32)text, joined_date_ptr) != 0 && all_transfers->find_offers_for_player(&persons[*(s32 *)(*(s32 *)record + offset + 15)], 0, 0) == 0) {
                    *(s32 *)(*(s32 *)record + offset + 15) = -1;
                    *(s32 *)(*(s32 *)record + offset + 23) = -1;
                    continue;
                }
            }
            count++;
        }
    }
    return count;
}

// fn_00844660 plays
struct Bits0_6 {
    u8 field : 6;
};

void ShortlistManager::purge_shortlist_targets(Club *club, ClubShortlist *record)
{
    Person *person;
    Club *person_club;
    s32 offset = 0;
    for (s32 left = 40; left != 0; left--) {
        ShortlistEntry *slots_2 = record->slots;
        s32 slot_field = offset + (s32)slots_2 + 15;
        if (*(s32 *)(offset + (s32)slots_2 + 15) > person_count - 1) {
            *(s32 *)slot_field = -1;
        }
        s32 person_index = *(s32 *)(offset + (s32)record->slots + 15);
        if (person_index > -1) {
            person = &persons[person_index];
            person_club = club_unless_5(person);
            if (person_club != club && person->club != club) {
                ShortlistEntry *slots_3 = record->slots;
                ShortlistEntry *slot_ptr = (ShortlistEntry *)(offset + (s32)slots_3);
                if (*(s32 *)(offset + (s32)slots_3 + 23) == -1) {
                    update_shortlist_entry(person, club, 3, (s8)(slot_ptr->job_kind != 11));
                }
            }
        }
        offset += 37;
    }
}

// fn_00844740 exact
s32 compare_by_club_then_person(s32 left, s32 right)
{
    if (left == 0) {
        return -1;
    }
    if (right == 0) {
        return 1;
    }
    s32 left_key = *(s32 *)(left + 4);
    s32 right_key = *(s32 *)(right + 4);
    if (left_key == right_key) {
        left_key = *(s32 *)left;
        if (left_key != -1) {
            right_key = *(s32 *)right;
            if (right_key != -1) {
                return left_key - right_key;
            }
        }
        return 0;
    }
    return left_key - right_key;
}

// fn_00844780 plays
struct T {
    s32 get_wage_limit_for_job(s32);  // fn_00597db0
    s8 get_wealth_rating();  // fn_005986b0
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)
void before() {}
// number 0x00800000

double ShortlistManager::rate_staff_job_interest(Person *person, Club *club, s32 check_money, s32 job, Person *reasons)
{
    struct Frame {
        char text[32];
        u8 unused[104];
        char out[500];
        u8 unused_2[12];
    } frame;
    ShortlistManager *self = this;
    double number;
    double rating;
    double number_2;
    double number_3;
    double number_4;
    double number_5;
    s32 days_since_joined;
    u16 game_year_2;
    double number_6;
    double number_7;
    s32 short_name;
    Club *contract;
    s8 ambition;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    double language_level;
    double number_13;
    s32 joined_club;
    s32 club_score;
    float personality;
    float number_14;
    double ambition_2;
    float number_15;
    float number_16;
    double number_17;
    s16 reputation;
    double number_18;
    s16 league_standing;
    s32 reputation_9;
    s16 reputation_2;
    double number_19;
    double number_20;
    s8 name;
    City *city;
    Stadium *stadium;
    s16 reputation_seen_by;
    double number_21;
    double number_22;
    double number_23;
    s16 weighted_confidence;
    s16 secondary_rating;
    s16 *pointer;
    ManagerManager *manager_manager_2;
    s16 manager_confidence;
    double reputation_seen_by_2;
    double number_25;
    double number_26;
    double reputation_seen_by_3;
    s16 standing_blend;
    s32 division_blend;
    s32 reputation_3;
    Competition *division;
    s32 division_cap;
    s16 reputation_6;
    s32 division_ceiling;
    s32 europe_score;
    double number_28;
    Competition *competition;
    s32 euro_flag;
    s32 halved_part_time_score;
    s32 part_time_score;
    s32 caps_limited_score;
    s32 full_score;
    double number_29;
    double number_30;
    double number_31;
    s8 club_level_squared;
    s8 state_of_development;
    s32 floored_reputation;
    s16 reputation_4;
    Club *current_club;
    s32 national_job_nation;
    s16 current_standing_blend;
    s32 current_division_blend;
    s32 reputation_5;
    Competition *division_2;
    s32 reputation_7;
    s32 current_division_cap;
    s16 reputation_8;
    s32 current_division_ceiling;
    s8 current_level_squared;
    s8 state_of_development_2;
    Nation *nation;
    s8 state_of_development_3;
    double number_32;
    double number_33;
    s16 current_standing;
    s32 current_score;
    s32 current_halved_score;
    s32 current_part_time_score;
    s32 current_caps_limited_score;
    s32 current_full_score;
    double number_34;
    double number_35;
    s32 current_base_standing;
    double number_36;
    double number_37;
    s8 name_2;
    City *city_2;
    Stadium *stadium_2;
    s16 current_reputation;
    double number_38;
    double number_39;
    double number_40;
    s16 current_weighted_confidence;
    ManagerManager *manager_manager_3;
    double current_reputation_2;
    NonPlayer *non_player;
    Person *manager;
    double number_42;
    double number_43;
    double current_reputation_3;
    s32 current_europe_score;
    double number_45;
    Competition *competition_2;
    s32 euro_flag_2;
    double joined_club_2;
    double number_46;
    double number_47;
    double number_48;
    double language_level_2;
    double number_49;
    double number_50;
    double number_51;
    double number_52;
    double number_53;
    double number_54;
    double number_55;
    double number_56;
    double name_3;
    double number_57;
    Finance *finance;
    double wage;
    Continent *continent;
    s32 europe;
    Continent *continent_2;
    s32 flagged_reasons;
    s8 job_2;
    s8 current_job;
    s8 national_job;
    s8 job_3;
    Competition *division_3;
    Nation *nation_2;
    s8 professional_status;
    u32 current_wealth_case;
    Finance *club_finances;
    Club *club_2;
    s32 settled_weight;
    s32 loyalty_divisor;
    s32 loyalty;
    s32 days_squared;
    s32 days_at_club;
    u32 job_case;
    u32 nation_job_case;
    Nation *nation_3;
    Person *manager_2;
    Nation *nation_4;
    Nation *nation_5;
    s8 professional_status_2;
    u32 wealth_case;
    Finance *club_finances_2;
    Person *manager_3;
    ManagerManager *manager_manager_4;
    s32 reason_flags;
    u32 job_index;
    s32 nation_6;
    s32 nation_7;
    s32 nation_8;
    s32 glasgow_rangers;
    s32 current_club_id;
    s32 glasgow_celtic;
    s32 club_id;
    Club *club_3;
    s32 joined_club_3;
    u16 game_start_year_2;
    s32 joined_year;
    Person *person_2;
    Nation *nation_9;
    Nation *nation_10;
    s8 wanted_job;
    Nation *nation_11;
    Club *club_4;
    Club *club_5;
    Competition *division_4;
    Competition *division_5;
    s8 national_job_2;
    s8 club_job;
    Club *club_6;
    Nation *national_job_nation_2;
    NonPlayer *non_player_2;
    club_level_squared = 0;
    *(s32 *)&frame.text[20] = 0;
    *(s32 *)&frame.text[12] = 0;
    *(s32 *)&frame.text[24] = 0;
    *(s32 *)&frame.text[28] = 0x3ff00000;
    if (reasons != 0) {
        reasons->id = 0;
    }
    if (person->non_player != 0 && club->nation != 0 && person->nation != 0) {
        if (person != 0) {
            format_person_name(person, frame.out, 500, 1);
            if (strcmp(frame.out, rate_staff_job_interest_text_1) != 0) {
                format_person_name(person, frame.out, 500, 1);
                if (strcmp(frame.out, rate_staff_job_interest_text_2) != 0) {
                    format_person_name(person, frame.out, 500, 1);
                    if (strcmp(frame.out, rate_staff_job_interest_text_3) != 0) {
                        goto go_on;
                    }
                }
            }
            if (person->club != 0) {
                number = 0.0;
                return number;
            }
        }
        go_on:;
        club_job = person->club_job;
        if (club_job != 17) {
            national_job_2 = person->national_job;
            if (national_job_2 != 17) {
                wanted_job = job;
                if (wanted_job == 5 || person->id < person_count - 16) {
                    national_job_nation_2 = person->national_job_nation;
                    if (national_job_nation_2 == 0 || national_job_2 != 5) {
                        if (wanted_job != 0) {
                            if (wanted_job != 5 && (club_job == 5 || club_job == 12 || national_job_2 == 5 || national_job_2 == 12)) {
                                non_player_2 = person->non_player;
                                if (non_player_2->current_reputation <= 0x109a && non_player_2->current_ability <= 100) {
                                    wanted_job = job;
                                } else {
                                    number = 0.0;
                                    return number;
                                }
                            }
                            if ((wanted_job != 10 || club_job == wanted_job || club_job == 0) && (national_job_2 != 5 || national_job_nation_2 == 0)) {
                                if (wanted_job != 15 && wanted_job != 12 && wanted_job != 5) {
                                    if (person->player != 0 && club_job == 11) {
                                        club_6 = person->club;
                                        if (club_6 != 0 && club != club_6) {
                                            number = 0.0;
                                            return number;
                                        }
                                        wanted_job = job;
                                    }
                                }
                                if (wanted_job != 10 && club_job == 10) {
                                    number = 0.0;
                                    return number;
                                }
                            } else {
                                number = 0.0;
                                return number;
                            }
                        }
                        if (club != 0) {
                            if (wanted_job != 5 && (club_job == 5 || club_job == 12 || national_job_2 == 5 || national_job_2 == 12)) {
                                club_5 = person->club;
                                if (club_5 != 0) {
                                    division_4 = club->division;
                                    if (division_4 != 0) {
                                        division_5 = club_5->division;
                                        if (division_5 != 0 && division_5->reputation >= division_4->reputation) {
                                            number = 0.0;
                                            return number;
                                        }
                                    }
                                    if (club_5->reputation > club->reputation - 750) {
                                        number = 0.0;
                                        return number;
                                    }
                                }
                                wanted_job = job;
                            }
                            if (club->reputation < 2750) {
                                nation_11 = club->nation;
                                if (nation_11 != 0) {
                                    club_4 = person->club;
                                    if (club_4 != 0 && club_4->nation == nation_11 || is_foreign_player(person, nation_11, 1) != 0) {
                                        number = 0.0;
                                        return number;
                                    }
                                }
                                wanted_job = job;
                            }
                        }
                        *(s32 *)&frame.text[16] = 0x3f800000;
                        if (wanted_job == 5 || wanted_job == 12) {
                            *(s32 *)&frame.text[16] = 0;
                        }
                        ambition_2 = (double)person->ambition;
                        number_14 = (1.4 - ambition_2 * 0.025) - (double)person->professionalism * 0.025;
                        number_15 = ambition_2 * 0.02 + 0.8;
                        number_16 = ambition_2 * 0.05 + 0.5;
                        personality = ((((double)number_16 + number_15) + number_14) + *(float *)&frame.text[16]) + 1.0;
                        if (personality <= 0.0) {
                            personality = 0.5;
                        }
                        current_club = person->club;
                        current_job = person->club_job;
                        if (current_club == 0 || is_national_team(club) != 0) {
                            national_job_nation = (s32)person->national_job_nation;
                            if (national_job_nation != 0) {
                                national_job = person->national_job;
                                if (national_job != 11) {
                                    current_club = (Club *)national_job_nation;
                                    current_job = national_job;
                                }
                            }
                        }
                        if (current_club != 0 && current_club->nation == 0) {
                            return 3.5;
                        }
                        contract = (Club *)contract_manager_2->find_contract_with_club(person, current_club);
                        if (club != current_club) {
                            if (contract != 0 && current_club != 0) {
                                nation_9 = current_club->nation;
                                if (nation_9 != 0) {
                                    nation_10 = club->nation;
                                    if (nation_10 != 0 && nation_10->first_language == nation_9->first_language && (s8)(contract->short_name[13] & 32) != 0) {
                                        number = 0.0;
                                        return number;
                                    }
                                }
                            }
                            if ((s8)job != 5 && (s8)job != 12) {
                                rating = 1.5;
                            } else {
                                rating = 2.25;
                            }
                            if (current_club == 0) {
                                club_3 = (Club *)*(s32 *)&game_start_date;
                                person_2 = game_start_date_second_word;
                                game_year_2 = game_year;
                                *(s32 *)frame.text = (s32)club_3;
                                *(s32 *)&frame.text[4] = (s32)person_2;
                                if (date_later((u32)frame.text, (u32)&game_date) == 0) {
                                    game_start_year_2 = game_start_year;
                                    *(s32 *)frame.text = *(s32 *)&person->joined_club;
                                    *(s32 *)&frame.text[4] = person->joined_club.leap;
                                    joined_club_2 = *(double *)&person->joined_club;
                                    joined_club_3 = *(s32 *)&person->joined_club;
                                    joined_club = *(s32 *)&person->joined_club;
                                    joined_year = (u32)*(s32 *)&person->joined_club >> 16;
                                    if ((u16)joined_year < game_start_year_2 || (u16)joined_year <= game_start_year_2 && (s16)joined_club_3 < (s16)(s32)club_3) {
                                        ((ClubRecords2 *)frame.text)->copy_date(&game_start_date);
                                        game_year_2 = game_year;
                                    }
                                    days_since_joined = game_year_2 * 365 + game_date.day - (u16)*(s32 *)&frame.text[2] * 365 - *(s16 *)frame.text;
                                    if (days_since_joined > 500) {
                                        days_since_joined = 500;
                                    }
                                    number_5 = (double)(days_since_joined * days_since_joined) / ((double)person->non_player->current_reputation + 900.0);
                                    if (number_5 > 12.0) {
                                        number_5 = 12.0;
                                    }
                                    rating = number_5 + rating;
                                }
                            }
                        } else {
                            rating = 3.5;
                        }
                        if (is_disliked_club(person, club) != 0) {
                            rating = rating * 0.33;
                            if (reasons != 0) {
                                reasons->id = reasons->id | 2;
                            }
                        }
                        if (is_disliked_club(person, current_club) != 0) {
                            rating += rating;
                            if (reasons != 0) {
                                reasons->id = reasons->id | 4;
                            }
                        }
                        if (is_favourite_club(person, current_club) != 0) {
                            if (current_club->professional_status != 1 && club->professional_status == 1) {
                                number_6 = rating * 0.85;
                            } else {
                                number_6 = rating * 0.5;
                            }
                            rating = number_6;
                            if (reasons != 0 && contract != 0 && contract->short_name[17] == 0) {
                                reasons->id = reasons->id | 8;
                            }
                        }
                        if (is_favourite_club(person, club) != 0) {
                            if (reasons != 0) {
                                reasons->id = reasons->id | 16;
                            }
                            rating = rating * 3.0;
                        }
                        number = rating;
                        if (current_club != 0) {
                            number = rating;
                            if (current_club != club) {
                                if (club != current_club->rivals[0] && club != current_club->rivals[1] && club != current_club->rivals[2]) {
                                    number = rating;
                                    if (get_table_clash_type(club, current_club) == 0) {
                                        goto go_on_3;
                                    }
                                }
                                club_id = club->id;
                                glasgow_celtic = GLASGOW_CELTIC;
                                glasgow_rangers = GLASGOW_RANGERS;
                                if (club_id == glasgow_celtic || club_id == glasgow_rangers) {
                                    current_club_id = current_club->id;
                                    if (current_club_id == glasgow_celtic || current_club_id == glasgow_rangers) {
                                        number_4 = 0.5 - (double)person->loyalty * 0.025;
                                        goto go_on_2;
                                    }
                                }
                                if (club->nation->id == ITALY) {
                                    number_4 = 1.0 - (double)person->loyalty * 0.016666666666666666;
                                } else if ((club == current_club->rivals[0] || club == current_club->rivals[1] || club == current_club->rivals[2]) && club->division == current_club->division) {
                                    if (abs(club->reputation - current_club->reputation) < 1250) {
                                        number_4 = 0.75 - (double)person->loyalty * 0.025;
                                    } else {
                                        number_4 = 0.8 - (double)person->loyalty * 0.016666666666666666;
                                    }
                                } else {
                                    number_4 = 0.85 - (double)person->loyalty * 0.025;
                                }
                                go_on_2:;
                                rating = rating * number_4;
                                if (reasons != 0) {
                                    number = rating;
                                    if (number_4 < 0.7) {
                                        reasons->id = reasons->id | 32;
                                        number = rating;
                                    }
                                } else {
                                    number = rating;
                                }
                            } else {
                                go_on_3:;
                                nation_7 = CROATIA;
                                nation_8 = club->nation->id;
                                nation_6 = YUGOSLAVIA;
                                if (nation_8 != nation_6 || !(current_club->nation->id == nation_7 && person->nation->id == nation_7)) {
                                    if (nation_8 == nation_7 && current_club->nation->id == nation_6 && person->nation->id == nation_6) {
                                        rating = number * 0.1;
                                        number = rating;
                                        if (reasons != 0) {
                                            reasons->id = reasons->id | 2;
                                            number = rating;
                                        }
                                    }
                                } else {
                                    rating = number * 0.05;
                                    if (reasons != 0) {
                                        reasons->id = reasons->id | 2;
                                    }
                                    number = rating;
                                }
                            }
                        }
                        job_3 = job;
                        if (job_3 != 5 && job_3 != 12) {
                            if (is_favourite_person_of(club->manager, person) != 0) {
                                rating += rating;
                                if (reasons != 0) {
                                    reasons->id = reasons->id | 64;
                                }
                            }
                            job_3 = job;
                            number = rating;
                            if (job_3 != 12) {
                                if (is_disliked_person_of(club->manager, person) != 0) {
                                    rating = rating * 0.33;
                                    if (reasons != 0) {
                                        reasons->id = reasons->id | 128;
                                    }
                                }
                                job_3 = job;
                                number = rating;
                            }
                        }
                        if (current_club != 0) {
                            if (is_disliked_person_of(current_club->manager, person) != 0) {
                                rating += rating;
                                if (reasons != 0) {
                                    reasons->id = reasons->id | 256;
                                }
                            }
                            if (is_favourite_person_of(current_club->manager, person) != 0) {
                                rating = rating * 0.5;
                                if (reasons != 0) {
                                    reasons->id = reasons->id | 512;
                                }
                            }
                            job_3 = job;
                            number = rating;
                        }
                        if (person->player != 0) {
                            if (all_transfers->get_agreed_future_move(person, 0) != 0) {
                                if (reasons != 0) {
                                    reasons->id = reasons->id | 0x10000000;
                                }
                                number = 0.0;
                                return number;
                            }
                            job_3 = job;
                            number = rating;
                        }
                        if (contract == 0) {
                            if (club == current_club) {
                                current_job = job_3;
                            } else {
                                goto go_on_5;
                            }
                        } else {
                            short_name = contract->short_name[12];
                            if (club == current_club) {
                                number = number * ((double)short_name * 0.0025 + 1.0);
                                current_job = job_3;
                            } else {
                                number_7 = 1.0 - (double)short_name * 0.0025;
                                number = number * number_7;
                                if (reasons != 0 && (s8)(contract->short_name[22] & 8) == 0) {
                                    if (number_7 > 1.5) {
                                        reasons->id = reasons->id | 1024;
                                    } else if (number_7 < 0.5) {
                                        reasons->id = reasons->id | 2048;
                                    }
                                }
                            }
                            rating = number;
                        }
                        club_2 = current_club;
                        if (club == current_club) {
                            goto otherwise_2;
                        }
                        go_on_5:;
                        job_index = current_job - 1;
                        switch ((s32)job_index) {
                        case 0:
                            break;
                        case 4:
                        case 11:
                            if (current_club != 0) {
                                number = number * 0.45;
                                if (reasons != 0) {
                                    reason_flags = reasons->id | 0x4000000;
                                    goto go_on_6;
                                }
                                goto go_on_7;
                            }
                            number = number * 0.65;
                            goto go_on_7;
                        case 15:
                            ambition = person->ambition;
                            if (ambition > 1) {
                                number = number * (10.0 / (double)ambition);
                                goto go_on_7;
                            }
                            number = number * (10.0 / (double)1);
                            goto go_on_7;
                        case 1:
                        case 2:
                        case 3:
                            if (job_3 == 5 && club->reputation >= 0x1770) {
                                number = number * 0.5;
                                goto go_on_7;
                            }
                            break;
                        case 5:
                        case 12:
                            number = number * 1.5;
                            if (reasons != 0) {
                                if (job_3 != 5) {
                                    if (job_3 == 12) {
                                        goto otherwise;
                                    }
                                } else {
                                    goto otherwise;
                                }
                            }
                            goto go_on_7;
                        case 7:
                        case 14:
                            number = number * ((double)person->ambition * 0.05 + 0.8);
                            if (reasons != 0) {
                                if (job_3 != 5) {
                                    if (job_3 == 12) {
                                        goto otherwise;
                                    }
                                } else {
                                    goto otherwise;
                                }
                            }
                            goto go_on_7;
                        case 6:
                        case 13:
                            number = number * 2.2;
                            if (reasons != 0) {
                                if (job_3 != 5) {
                                    if (job_3 == 12) {
                                        goto otherwise;
                                    }
                                } else {
                                    goto otherwise;
                                }
                            }
                            goto go_on_7;
                        case 8:
                        case 9:
                            if (reasons != 0) {
                                if (job_3 != 5 && job_3 != 12 && job_3 != 6 && job_3 != 13 && job_3 != 14 && job_3 != 15 && job_3 != 7) {
                                    if (job_3 == 8) {
                                        goto otherwise;
                                    }
                                } else {
                                    goto otherwise;
                                }
                            }
                            goto go_on_7;
                        default:
                            number = number * 10.0;
                            if (reasons != 0) {
                                goto otherwise;
                            }
                            goto go_on_7;
                        }
                        number = number * 0.01;
                        goto go_on_7;
                        otherwise:;
                        reason_flags = reasons->id | 0x8000000;
                        go_on_6:;
                        reasons->id = reason_flags;
                        go_on_7:;
                        switch (job_3) {
                        case 1:
                            number_3 = number * 10.0;
                            goto go_on_10;
                        case 2:
                        case 3:
                        case 4:
                            number_3 = number * 1.1764705882352942;
                            goto go_on_10;
                        case 5:
                        case 12:
                            rating = number * 2.2222222222222223;
                            if (current_job != 5 && current_job != 12) {
                                goto go_on_11;
                            }
                            number_3 = rating * 1.5;
                            goto go_on_10;
                        case 6:
                        case 13:
                            number_9 = number * 0.5;
                            break;
                        case 7:
                        case 8:
                        case 14:
                        case 15:
                            number_9 = number * 0.4;
                            break;
                        case 9:
                        case 10:
                            if (current_job != 9 && current_job != 10) {
                                number_8 = number * 0.25;
                            } else {
                                number_8 = number * 0.4;
                            }
                            rating = number_8;
                            if (person->player == 0) {
                                goto go_on_8;
                            }
                            number_9 = rating * 0.25;
                            break;
                        default:
                            rating = number * 0.1;
                            if (current_job != 5 && current_job != 12) {
                                goto go_on_11;
                            }
                            goto go_on_9;
                        case 0:
                            number = 0.0;
                            return number;
                        }
                        rating = number_9;
                        go_on_8:;
                        if (current_job != 5) {
                            if (current_job != 12) {
                                goto go_on_11;
                            }
                        }
                        go_on_9:;
                        number_3 = rating * 0.4;
                        go_on_10:;
                        rating = number_3;
                        go_on_11:;
                        if (current_club != 0 && (current_job == 5 || current_job == 12)) {
                            manager_manager_4 = manager_manager;
                            if (manager_manager_4 != 0 && manager_manager_4->club_records[current_club->id].short_term_confidence + person->loyalty * 500 + person->determination * 500 + manager_manager_4->club_records[current_club->id].confidence_rating < 0x1f40) {
                                rating = rating * 1.4;
                            }
                        }
                        state_of_development = club->nation->state_of_development;
                        if (state_of_development < 1 || state_of_development > 3) {
                            state_of_development = 3;
                        }
                        club_level_squared = state_of_development * state_of_development;
                        stadium = club->stadium;
                        if (stadium != 0) {
                            city = stadium->city;
                            if (city != 0) {
                                name = city->name[47];
                                if (name == 0) {
                                    reputation_2 = club->reputation;
                                    reputation_9 = reputation_2;
                                    league_standing = reputation_9 / 2;
                                    goto go_on_13;
                                }
                                reputation_2 = club->reputation;
                                reputation_9 = reputation_2;
                                number_19 = (double)reputation_9 * 0.2857142857142857;
                                number_20 = (double)(name * reputation_9 / 15);
                                if (number_19 <= number_20) {
                                    number_19 = number_20;
                                }
                                league_standing = (s32)number_19;
                                goto go_on_13;
                            }
                        }
                        reputation_2 = club->reputation;
                        reputation_9 = reputation_2;
                        league_standing = (s32)((double)reputation_9 * 0.2857142857142857);
                        go_on_13:;
                        reputation_6 = reputation_9;
                        division = club->division;
                        if (division != 0) {
                            if (reputation_2 >= 0x1d4c && club->attendance > 0x88b8) {
                                division_ceiling = division->reputation * 500;
                                reputation_2 = division_ceiling;
                                if (division_ceiling <= reputation_9) {
                                    reputation_2 = reputation_6;
                                }
                            } else {
                                reputation_3 = division->reputation;
                                division_blend = reputation_9 / 2 + reputation_3 * 250;
                                standing_blend = division_blend;
                                division_cap = reputation_3 * 500;
                                reputation_2 = division_cap;
                                if (division_cap <= division_blend) {
                                    reputation_2 = standing_blend;
                                }
                            }
                        }
                        euro_flag = club->euro_flag;
                        if (euro_flag <= -1) {
                            euro_flag = ((ClubEuropeanStatus *)club_season_states)[club->id].european_competition_id;
                            if (euro_flag <= -1) {
                                goto go_on_14;
                            }
                        }
                        competition = &competitions[euro_flag];
                        *(s32 *)&frame.text[20] = (s32)competition;
                        if (competition != 0) {
                            europe_score = (u16)(competition->reputation * 600);
                        } else {
                            go_on_14:;
                            number_28 = (double)reputation_2 * 0.8;
                            if (number_28 >= 7000.0) {
                                number_28 = 7000.0;
                            }
                            europe_score = (s32)number_28;
                        }
                        manager_3 = club->manager;
                        if (manager_3 == 0) {
                            reputation_seen_by = 0;
                        } else if (manager_3->non_player == 0) {
                            reputation_seen_by = 0;
                        } else {
                            reputation_seen_by = get_reputation_seen_by(manager_3, person, 1);
                            manager_manager_2 = manager_manager;
                            if (manager_manager_2 != 0 && (s8)job != 5) {
                                if (club == 0) {
                                    manager_confidence = 0;
                                    secondary_rating = 0;
                                } else {
                                    pointer = (s16 *)&manager_manager_2->club_records[club->id];
                                    manager_confidence = pointer[3];
                                    secondary_rating = pointer[4];
                                }
                                weighted_confidence = (s32)((double)manager_confidence * 0.67 + (double)secondary_rating * 0.33);
                                if (weighted_confidence < 0x1388) {
                                    number_26 = 5.0 - (double)weighted_confidence * 0.0008;
                                    reputation_seen_by_3 = (double)reputation_seen_by;
                                    number_25 = reputation_seen_by_3 / number_26;
                                    number_21 = reputation_seen_by_3 - number_26 * 1000.0;
                                    if (number_25 > number_21) {
                                        number_21 = number_25;
                                    }
                                } else {
                                    number_23 = (double)weighted_confidence * 0.0001 + 0.5;
                                    reputation_seen_by_2 = (double)reputation_seen_by;
                                    number_22 = reputation_seen_by_2 * number_23;
                                    number_21 = number_23 * 1000.0 + reputation_seen_by_2;
                                    if (number_22 < number_21) {
                                        number_21 = number_22;
                                    }
                                }
                                reputation_seen_by = (s32)number_21;
                            }
                        }
                        reputation = club->reputation;
                        if (is_national_team(club) == 0) {
                            club_finances_2 = (Finance *)finance_manager->get_club_finances(club);
                            if (club_finances_2 != 0) {
                                wealth_case = ((T *)club_finances_2)->get_wealth_rating() + 2;
                                switch ((s32)wealth_case) {
                                case 4:
                                    reputation = (s32)((double)reputation * 1.5);
                                    if (reputation < 0x1676) {
                                        reputation = 0x1676;
                                    }
                                    goto go_on_16;
                                case 3:
                                    reputation = (s32)((double)reputation * 1.25);
                                    if (reputation < 0x109a) {
                                        reputation = 0x109a;
                                    }
                                    goto go_on_16;
                                case 1:
                                    number_18 = (double)reputation * 0.85;
                                    break;
                                case 0:
                                    number_18 = (double)reputation * 0.7;
                                    break;
                                default:
                                    goto go_on_16;
                                }
                                reputation = (s32)number_18;
                            }
                        }
                        go_on_16:;
                        if (is_national_team(club) != 0 && is_youth_national_team(club) == 0) {
                            number_17 = (double)reputation * 1.45;
                        } else {
                            number_17 = (double)self->club_budgets[club->id].spending_reputation * 0.4 + (double)reputation * 0.6;
                        }
                        club_score = (s32)((((((double)(s16)europe_score * number_16 + (double)reputation_2 * number_15) + (double)reputation_seen_by * *(float *)&frame.text[16]) + (double)league_standing * number_14) + (double)(s16)(s32)number_17) / personality);
                        if (is_national_team(club) != 0 && club->nation == person->nation) {
                            club_score = (s32)((double)(s16)club_score * 1.45);
                        }
                        if (is_national_team(club) == 0) {
                            professional_status_2 = club->professional_status;
                            if (professional_status_2 != 1) {
                                full_score = (s16)club_score;
                                caps_limited_score = full_score - (u8)person->international_caps * (u8)person->international_caps * 5 - 2000;
                                club_score = full_score / 2;
                                if (club_score >= caps_limited_score) {
                                    club_score = caps_limited_score;
                                }
                                if (professional_status_2 == 3) {
                                    part_time_score = (s16)club_score;
                                    club_score = part_time_score - 2000;
                                    halved_part_time_score = part_time_score / 2;
                                    if (halved_part_time_score < club_score) {
                                        club_score = halved_part_time_score;
                                    }
                                }
                            }
                        }
                        joined_club = (s32)((double)(s16)club_score * 1.5 - 5000.0);
                        nation_5 = club->nation;
                        if (nation_5 != 0) {
                            number_13 = (double)((s16)joined_club + 0x1388) * ((double)((s16)joined_club + 0x1388) * 6.666666666666667e-05);
                            if (person->player != 0) {
                                language_level = (double)((T *)player_stats)->get_language_level((s32)person, (s32)club, nation_5->first_language, 1);
                            } else {
                                language_level = 10.0;
                            }
                            number_12 = language_level * 0.1;
                            number_11 = number_13 / (12000.0 - language_level * 200.0);
                            if (number_12 > number_11) {
                                number_11 = number_12;
                            }
                            number_10 = number_11 + 0.2;
                            rating = number_10 * rating;
                            if (reasons != 0 && number_10 < 0.6) {
                                reasons->id = reasons->id | 0x10000;
                            }
                        }
                        number = rating;
                        if (current_club != 0) {
                            nation_4 = club->nation;
                            number = rating;
                            if (nation_4 != 0) {
                                if (is_foreign_player(person, nation_4, 1) != 0) {
                                    number = rating;
                                } else {
                                    number = rating;
                                    goto go_on_18;
                                }
                            }
                            if (current_club->nation == club->nation) {
                                goto go_on_18;
                            }
                        }
                        if ((s8)job != 5 && (s8)job != 12) {
                            manager_2 = club->manager;
                            if (manager_2 != 0) {
                                nation_3 = manager_2->nation;
                                if (nation_3 != 0) {
                                    if (is_foreign_player(person, nation_3, 1) == 0) {
                                        nation_job_case = job_3 - 2;
                                        switch ((s32)nation_job_case) {
                                        case 0:
                                        case 1:
                                        case 2:
                                            number_2 = rating * 0.85;
                                            goto go_on_17;
                                        case 4:
                                        case 11:
                                            number_2 = rating * 0.75;
                                            goto go_on_17;
                                        case 5:
                                        case 6:
                                        case 12:
                                        case 13:
                                            number_2 = rating * 0.65;
                                            goto go_on_17;
                                        case 7:
                                        case 8:
                                            number_2 = rating * 0.5;
                                            goto go_on_17;
                                        default:
                                            number_2 = rating * 0.01;
                                            goto go_on_17;
                                        }
                                    } else {
                                        number = rating;
                                    }
                                }
                            }
                        }
                        job_case = job_3 - 2;
                        switch ((s32)job_case) {
                        case 3:
                        case 10:
                            number_2 = number * 0.3;
                            break;
                        case 0:
                        case 1:
                        case 2:
                            number_2 = number * 0.25;
                            break;
                        case 4:
                        case 11:
                            number_2 = number * 0.225;
                            break;
                        case 5:
                            number_2 = number * 0.2;
                            break;
                        case 6:
                            number_2 = number * 0.2;
                            break;
                        case 7:
                            number_2 = number * 0.2;
                            break;
                        case 8:
                            number_2 = number * 0.2;
                            break;
                        case 12:
                            number_2 = number * 0.2;
                            break;
                        case 13:
                            number_2 = number * 0.2;
                            break;
                        default:
                            number_2 = number * 0.001;
                            break;
                        }
                        go_on_17:;
                        rating = number_2;
                        number = rating;
                        go_on_18:;
                        if (current_club == 0) {
                            number = number * 2.5;
                            rating = number;
                            state_of_development_3 = person->nation->state_of_development;
                            if (state_of_development_3 < 1 || state_of_development_3 > 3) {
                                state_of_development_3 = 3;
                            }
                            current_level_squared = state_of_development_3 * state_of_development_3;
                            current_standing = (s32)((double)(s16)((person->non_player->world_reputation + person->non_player->current_reputation + person->non_player->home_reputation) / 3) * 1.5 - 5000.0);
                            goto go_on_29;
                        }
                        loyalty = person->loyalty;
                        days_at_club = (u16)game_year * 365 + game_date.day - (u16)person->joined_club.year * 365 - person->joined_club.day;
                        if (days_at_club >= loyalty * 15 + 120) {
                            days_squared = days_at_club * days_at_club;
                            loyalty_divisor = loyalty + 6;
                            if (loyalty_divisor < 1) {
                                loyalty_divisor = 1;
                            }
                            settled_weight = days_squared / 20 / loyalty_divisor;
                            if (settled_weight >= 0) {
                                if (settled_weight > 400) {
                                    settled_weight = 400;
                                } else if (settled_weight == 0) {
                                    number = 0.0;
                                    return number;
                                }
                                *(double *)&frame.text[24] = (double)settled_weight * 0.0025;
                                club_2 = current_club;
                            } else {
                                number = 0.0;
                                return number;
                            }
                        } else {
                            number = 0.0;
                            return number;
                        }
                        otherwise_2:;
                        if (club_2 != 0) {
                            nation = current_club->nation;
                            if (nation != 0) {
                                state_of_development_2 = nation->state_of_development;
                                if (!(state_of_development_2 >= 1 && state_of_development_2 <= 3)) {
                                    state_of_development_2 = 3;
                                }
                            } else {
                                state_of_development_2 = 3;
                            }
                            current_level_squared = state_of_development_2 * state_of_development_2;
                            stadium_2 = current_club->stadium;
                            if (stadium_2 != 0) {
                                city_2 = stadium_2->city;
                                if (city_2 != 0) {
                                    name_2 = city_2->name[47];
                                    reputation_4 = current_club->reputation;
                                    reputation_7 = reputation_4;
                                    if (name_2 == 0) {
                                        current_base_standing = reputation_7 / 2;
                                        goto go_on_22;
                                    }
                                    number_36 = (double)reputation_7 * 0.2857142857142857;
                                    number_37 = (double)(name_2 * reputation_7 / 15);
                                    if (number_36 <= number_37) {
                                        number_36 = number_37;
                                    }
                                    goto go_on_21;
                                }
                            }
                            reputation_4 = current_club->reputation;
                            reputation_7 = reputation_4;
                            number_36 = (double)reputation_7 * 0.2857142857142857;
                            go_on_21:;
                            current_base_standing = (s32)number_36;
                            go_on_22:;
                            reputation_8 = reputation_7;
                            division_2 = current_club->division;
                            if (division_2 != 0) {
                                if (reputation_4 >= 0x1d4c && current_club->attendance > 0x88b8) {
                                    current_division_ceiling = division_2->reputation * 500;
                                    league_standing = current_division_ceiling;
                                    if (current_division_ceiling <= reputation_7) {
                                        league_standing = reputation_8;
                                    }
                                } else {
                                    reputation_5 = division_2->reputation;
                                    current_division_blend = reputation_7 / 2 + reputation_5 * 250;
                                    current_standing_blend = current_division_blend;
                                    current_division_cap = reputation_5 * 500;
                                    league_standing = current_division_cap;
                                    if (current_division_cap <= current_division_blend) {
                                        league_standing = current_standing_blend;
                                    }
                                }
                            } else {
                                league_standing = reputation_4;
                            }
                            euro_flag_2 = current_club->euro_flag;
                            if (euro_flag_2 <= -1 || euro_flag_2 == INTER_TOTO_CUP && reputation_4 >= 0x1388) {
                                euro_flag_2 = ((ClubEuropeanStatus *)club_season_states)[current_club->id].european_competition_id;
                                if (euro_flag_2 <= -1) {
                                    goto go_on_23;
                                }
                            }
                            competition_2 = &competitions[euro_flag_2];
                            *(s32 *)&frame.text[12] = (s32)competition_2;
                            if (competition_2 != 0) {
                                current_europe_score = (u16)(competition_2->reputation * 600);
                            } else {
                                go_on_23:;
                                number_45 = (double)league_standing * 0.8;
                                if (number_45 >= 7000.0) {
                                    number_45 = 7000.0;
                                }
                                current_europe_score = (s32)number_45;
                            }
                            manager = current_club->manager;
                            if (manager == 0) {
                                number_38 = (double)league_standing * 0.75;
                            } else {
                                non_player = manager->non_player;
                                if (non_player == 0) {
                                    number_38 = (double)league_standing * 0.75;
                                } else {
                                    manager_manager_3 = manager_manager;
                                    current_reputation = non_player->current_reputation;
                                    if (manager_manager_3 != 0 && (s8)job != 5) {
                                        current_weighted_confidence = (s32)((double)manager_manager_3->club_records[current_club->id].confidence_rating * 0.67 + (double)manager_manager_3->club_records[current_club->id].short_term_confidence * 0.33);
                                        if (current_weighted_confidence < 0x1388) {
                                            number_43 = 5.0 - (double)current_weighted_confidence * 0.0008;
                                            current_reputation_3 = (double)current_reputation;
                                            number_42 = current_reputation_3 / number_43;
                                            number_38 = current_reputation_3 - number_43 * 1000.0;
                                            if (number_42 > number_38) {
                                                number_38 = number_42;
                                            }
                                        } else {
                                            number_40 = (double)current_weighted_confidence * 0.0001 + 0.5;
                                            current_reputation_2 = (double)current_reputation;
                                            number_39 = current_reputation_2 * number_40;
                                            number_38 = number_40 * 1000.0 + current_reputation_2;
                                            if (number_39 < number_38) {
                                                number_38 = number_39;
                                            }
                                        }
                                    } else {
                                        goto go_on_25;
                                    }
                                }
                            }
                            current_reputation = (s32)number_38;
                            go_on_25:;
                            if (is_national_team(current_club) == 0) {
                                club_finances = (Finance *)finance_manager->get_club_finances(current_club);
                                if (club_finances != 0) {
                                    current_wealth_case = ((T *)club_finances)->get_wealth_rating() + 2;
                                    switch ((s32)current_wealth_case) {
                                    case 4:
                                        reputation_4 = (s32)((double)reputation_4 * 1.5);
                                        if (reputation_4 < 0x1676) {
                                            reputation_4 = 0x1676;
                                        }
                                        goto go_on_26;
                                    case 3:
                                        reputation_4 = (s32)((double)reputation_4 * 1.25);
                                        if (reputation_4 < 0x128e) {
                                            reputation_4 = 0x128e;
                                        }
                                        goto go_on_26;
                                    case 1:
                                        number_35 = (double)reputation_4 * 0.9;
                                        break;
                                    case 0:
                                        number_35 = (double)reputation_4 * 0.75;
                                        break;
                                    default:
                                        goto go_on_26;
                                    }
                                    reputation_4 = (s32)number_35;
                                }
                            }
                            go_on_26:;
                            if (is_national_team(current_club) != 0 && is_youth_national_team(current_club) == 0) {
                                number_34 = (double)reputation_4 * 1.35;
                            } else {
                                number_34 = (double)self->club_budgets[current_club->id].spending_reputation * 0.4 + (double)reputation_4 * 0.6;
                            }
                            current_score = (s32)((((((double)(s16)current_europe_score * number_16 + (double)league_standing * number_15) + (double)current_reputation * *(float *)&frame.text[16]) + (double)(s16)current_base_standing * number_14) + (double)(s16)(s32)number_34) / personality);
                            if (is_national_team(current_club) == 0) {
                                professional_status = current_club->professional_status;
                                if (professional_status != 1) {
                                    current_full_score = (s16)current_score;
                                    current_caps_limited_score = current_full_score - (u8)person->international_caps * (u8)person->international_caps * 5 - 2000;
                                    current_score = current_full_score / 2;
                                    if (current_score >= current_caps_limited_score) {
                                        current_score = current_caps_limited_score;
                                    }
                                    if (professional_status == 3) {
                                        current_part_time_score = (s16)current_score;
                                        current_score = current_part_time_score - 2000;
                                        current_halved_score = current_part_time_score / 2;
                                        if (current_halved_score < current_score) {
                                            current_score = current_halved_score;
                                        }
                                    }
                                }
                            }
                            current_standing = (s32)((double)(s16)current_score * 1.5 - 5000.0);
                            nation_2 = current_club->nation;
                            if (nation_2 != 0) {
                                if (club != current_club) {
                                    number_49 = (double)(current_standing + 0x1388) * ((double)(current_standing + 0x1388) * 6.666666666666667e-05);
                                    if (person->player != 0) {
                                        language_level_2 = (double)((T *)player_stats)->get_language_level((s32)person, (s32)current_club, nation_2->first_language, 1);
                                    } else {
                                        language_level_2 = 10.0;
                                    }
                                    number_48 = language_level_2 * 0.1;
                                    number_47 = number_49 / (12000.0 - language_level_2 * 200.0);
                                    if (number_48 > number_47) {
                                        number_47 = number_48;
                                    }
                                    number = rating / (number_47 + 0.2);
                                    rating = number;
                                    goto go_on_29;
                                }
                                number = rating;
                                goto go_on_32;
                            }
                            number = rating;
                        } else {
                            state_of_development_3 = person->nation->state_of_development;
                            if (state_of_development_3 < 1 || state_of_development_3 > 3) {
                                state_of_development_3 = 3;
                            }
                            current_level_squared = state_of_development_3 * state_of_development_3;
                            current_standing = (s32)((double)(s16)((person->non_player->world_reputation + person->non_player->current_reputation + person->non_player->home_reputation) / 3) * 1.5 - 5000.0);
                        }
                        go_on_29:;
                        if (club != current_club) {
                            division_3 = club->division;
                            if (division_3 == 0 || division_3->id == A_LOWER_DIVISION) {
                                number = number * 0.1;
                            }
                            number_29 = (double)(club->reputation - (person->non_player->world_reputation + person->non_player->current_reputation + person->non_player->home_reputation) / 3) * 0.000125 + 1.0;
                            if ((s16)joined_club > current_standing) {
                                number_33 = (double)((s16)joined_club - current_standing) * ((double)person->ambition * 0.08771929824561403 + 0.75);
                            } else if ((s8)job != 5 && (s8)job != 12) {
                                number_33 = (double)((s16)joined_club - current_standing) * 1.5;
                            } else if (number > 10.0) {
                                number_46 = 1.1 - number * 0.01;
                                number_46 = 0.1 > number_46 ? 0.1 : 1.0 < number_46 ? 1.0 : number_46;
                                number_33 = number_46 * (double)((s16)joined_club - current_standing);
                            } else {
                                number_33 = (double)((s16)joined_club - current_standing);
                            }
                            if (number_33 > 0.0 && *(double *)&frame.text[24] < 1.0) {
                                number_52 = number_33 * 0.02;
                                if (number_52 > 100.0) {
                                    number_52 = 100.0;
                                }
                                number_51 = (number_52 + (150.0 - number_52) * *(double *)&frame.text[24]) * 0.006666666666666667;
                                number = number * number_51;
                                if (reasons != 0) {
                                    if (number_51 < 0.6) {
                                        reasons->id = reasons->id | 0x100000;
                                    }
                                }
                            }
                            if (current_job != 5 && current_job != 12) {
                                job_2 = job;
                                if ((job_2 == 5 || job_2 == 12) && number_33 < 0.0) {
                                    if (current_job != 8 && current_job != 15 && current_job != 6) {
                                        number_53 = 1.0 - number * 0.1;
                                        if (number_53 < 0.2) {
                                            number_53 = 0.2;
                                        }
                                        number_33 = number_33 * number_53;
                                    } else {
                                        number_50 = 1.0 - number * 0.04;
                                        if (number_50 < 0.4) {
                                            number_50 = 0.4;
                                        }
                                        number_33 = number_33 * number_50;
                                    }
                                }
                            } else {
                                job_2 = job;
                            }
                            number_32 = number_33 * 0.00022222222222222223 + 1.0;
                            if (number_32 < 0.001) {
                                number_32 = 0.001;
                            }
                            number_30 = number * number_32;
                            if (reasons != 0) {
                                if (number_32 < 0.6) {
                                    if (number_16 > 1.2 && *(s32 *)&frame.text[12] != 0 && *(s32 *)&frame.text[20] == 0 && number_30 > 1.25 && (current_job == 5 || current_job == 12) && (contract == 0 || contract->short_name[17] == 0)) {
                                        flagged_reasons = reasons->id | 0x400000;
                                        reasons->id = flagged_reasons;
                                    } else {
                                        flagged_reasons = reasons->id | 0x800000;
                                        reasons->id = flagged_reasons;
                                    }
                                } else if (number_32 > 1.5 && number_16 > 1.2 && *(s32 *)&frame.text[12] == 0 && *(s32 *)&frame.text[20] != 0 && (job_2 == 5 || job_2 == 12) && (contract == 0 || contract->short_name[17] == 0)) {
                                    flagged_reasons = reasons->id | 0x200000;
                                    reasons->id = flagged_reasons;
                                }
                            }
                            if (current_club != 0) {
                                if (current_level_squared != club_level_squared) {
                                    if (league_standing > 500) {
                                        floored_reputation = league_standing;
                                    } else {
                                        floored_reputation = 500;
                                    }
                                    number_31 = ((double)current_level_squared * (double)reputation_2) / ((double)floored_reputation * (double)club_level_squared);
                                    if (number_31 < 0.01) {
                                        number_31 = 0.01;
                                    } else if (number_31 > 10.0) {
                                        number_31 = 10.0;
                                    }
                                    number_30 = number_30 * number_31;
                                    if (club->nation->continent != current_club->nation->continent) {
                                        if (number_31 < 1.0) {
                                            number_30 = number_30 * 0.2;
                                            if (reasons != 0) {
                                                reasons->id = reasons->id | 0x2000000;
                                            }
                                        }
                                    }
                                } else {
                                    continent_2 = person->nation->continent;
                                    if (continent_2 != 0) {
                                        europe = EUROPE;
                                        if (continent_2->id == europe) {
                                            continent = club->nation->continent;
                                            if (continent != 0 && continent->id != europe && continent != current_club->nation->continent) {
                                                number_30 = number_30 * 0.4;
                                                if (reasons != 0) {
                                                    reasons->id = reasons->id | 0x2000000;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            number = number_30 * number_29;
                            rating = number;
                            if (reasons != 0) {
                                rating = number;
                                if (number_29 < 0.6) {
                                    reasons->id = reasons->id | 0x800000;
                                    rating = number;
                                }
                            }
                        }
                        go_on_32:;
                        if (check_money != 0 && number >= 1.75) {
                            Search search;
                            finance = (Finance *)finance_manager->get_club_finances(club);
                            if (finance != 0) {
                                wage = ((StaffContracts *)&search)->calculate_demanded_wage(person, club, 0, -1, job, 0);
                                if (0.1 > rating) {
                                    number_55 = 0.1;
                                } else {
                                    number_55 = rating;
                                }
                                number_54 = 3.5 / number_55;
                                if (number_54 < 0.9) {
                                    number_54 = 0.9;
                                }
                                *(double *)&frame.text[24] = number_54 * wage;
                                *(double *)frame.text = (double)((T *)finance)->get_wage_limit_for_job(job);
                                if (*(double *)&frame.text[24] > *(double *)frame.text && *(double *)&frame.text[24] > 0.0) {
                                    rating = (*(double *)frame.text / *(double *)&frame.text[24]) * rating;
                                    number_57 = *(double *)frame.text;
                                } else {
                                    number_57 = *(double *)&frame.text[24];
                                }
                                if (contract != 0) {
                                    name_3 = (double)*(s32 *)&contract->name[8];
                                    if (name_3 < 10.0) {
                                        name_3 = 10.0;
                                    }
                                    number_56 = number_57 / name_3;
                                    if (number_56 >= 0.1) {
                                        if (number_56 > 10.0) {
                                            return rating * (10.0 / number_54);
                                        }
                                        if (number_56 >= 1.0) {
                                            return rating * (number_56 / number_54);
                                        }
                                    }
                                }
                                return rating;
                            }
                        } else {
                            return number;
                        }
                    }
                }
            }
        }
    }
    number = 0.0;
    return number;
}

// fn_00846920 plays
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
    double rate_player_interest(Person *, Club *, s32, s8, s32, Person *);  // fn_00846920
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" double fabs(double);
extern "C" double sqrt(double);
void before() {}
// number 0x00800000

double T::rate_player_interest(Person *person, Club *club, s32 is_signing, s8 check_status, s32 squad_status, Person *reasons)
{
    ShortlistManager *self = (ShortlistManager *)this;
    s32 days_since;
    double values[1];
    s32 squad_status_value;
    s32 scaled_ground_reputation;
    double values_2[1];
    double values_3[1];
    double values_4[1];
    u8 text[8];
    s32 adaptability_2;
    s32 ambition_2;
    s32 adaptability_3;
    s32 ambition_3;
    s32 adaptability_4;
    s32 ambition_4;
    s32 adaptability_5;
    s32 ambition_5;
    s32 adaptability_6;
    s32 ambition_6;
    s32 goalkeeper_years_left;
    s32 outfield_years_left;
    s32 happiness_3;
    s32 happiness_4;
    double rating;
    double number;
    double number_2;
    double number_3;
    double number_4;
    s32 mood;
    double number_5;
    StaffContracts *club_contract;
    double number_6;
    s8 loyalty_2;
    double number_7;
    s8 loyalty_3;
    s8 loyalty_4;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    double number_15;
    double number_16;
    double number_17;
    double language_level;
    double number_18;
    s32 club_pull;
    s32 club_appeal;
    s32 amateur_reduced_appeal;
    s32 appeal_before_amateur;
    s32 part_time_reduced_appeal;
    s32 appeal_before_part_time;
    float number_19;
    float number_20;
    double ambition_12;
    float number_22;
    float number_23;
    s16 reputation_seen_by;
    double number_24;
    double number_25;
    double reputation_seen_by_2;
    double number_27;
    s16 manager_standing;
    s16 board_confidence;
    s16 *pointer;
    char *text_2;
    ManagerManager *manager_manager_2;
    s32 club_index_scaled;
    s16 first_board_figure;
    s16 second_board_figure;
    double number_28;
    double number_29;
    double reputation_seen_by_3;
    s16 budget_reputation;
    s16 wealth_adjusted_reputation;
    double number_31;
    double number_32;
    double number_33;
    s32 ground_standing;
    s32 club_reputation;
    s16 club_reputation_2;
    double number_34;
    double number_35;
    s8 name;
    City *city;
    Stadium *stadium;
    s16 club_league_standing;
    s16 blended_standing_copy;
    s32 blended_league_standing;
    s32 reputation;
    Competition *competition;
    s32 scaled_league_reputation;
    s16 club_reputation_3;
    s32 division_ceiling;
    s32 continental_or_league_standing;
    double number_36;
    Competition *competition_2;
    s32 european_competition_index;
    u8 competition_placing;
    char *club_record;
    double number_37;
    double number_38;
    double number_39;
    City *city_2;
    Stadium *stadium_2;
    Club *current_club;
    StaffContracts *contract;
    City *city_3;
    Stadium *stadium_3;
    double number_40;
    double number_41;
    double number_42;
    double number_43;
    double number_44;
    City *city_4;
    Stadium *stadium_4;
    City *city_5;
    Stadium *stadium_5;
    double number_45;
    double number_46;
    double number_47;
    double number_48;
    double number_49;
    double number_50;
    double number_51;
    double language_level_2;
    double number_52;
    s16 current_club_pull;
    s16 link_adjusted_appeal;
    s32 current_appeal;
    s16 current_reputation;
    double number_53;
    double number_54;
    double number_55;
    s16 current_manager_standing;
    ManagerManager *manager_manager_3;
    double current_reputation_4;
    NonPlayer *non_player;
    Person *manager;
    double number_57;
    double number_58;
    double current_reputation_5;
    s32 reputation_10;
    s16 reputation_2;
    s16 reputation_3;
    s16 reputation_4;
    s32 scaled_division_reputation;
    s32 reputation_5;
    Competition *division;
    s32 reputation_11;
    s16 current_budget_reputation;
    s16 reputation_6;
    double number_60;
    double number_61;
    double number_62;
    double number_63;
    s16 current_continental_standing;
    double number_64;
    Competition *competition_3;
    s32 euro_flag;
    u8 current_competition_placing;
    char *club_record_2;
    s32 current_amateur_halved_appeal;
    s32 current_appeal_before_amateur;
    s32 current_part_time_halved_appeal;
    s32 current_appeal_before_part_time;
    double number_65;
    double number_66;
    s8 club_development_squared;
    s8 club_development_level;
    s32 standing_divisor;
    s8 current_development_squared;
    s8 state_of_development;
    Nation *nation;
    s8 current_development_level;
    double number_67;
    double number_68;
    s32 current_pull_for_gap;
    s32 club_pull_for_gap;
    s16 club_pull_copy;
    s32 value_67;
    double number_69;
    s32 o_frame_ac_2;
    s16 reputation_gap_allowance;
    s32 player_reputation;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    double number_70;
    double number_71;
    s8 morale;
    Player *player;
    double number_72;
    s32 pull_shortfall;
    double number_73;
    double number_74;
    s32 settled_score;
    s32 loyalty_divisor;
    s32 scaled_days_at_club;
    s32 days_at_club;
    s32 happiness;
    double number_75;
    double number_76;
    double number_77;
    double wage_ratio;
    double current_wage;
    double demand;
    double budget;
    double number_78;
    s8 happiness_2;
    double number_79;
    double number_80;
    double number_81;
    double number_82;
    s32 flags;
    Finance *club_finances;
    s8 age;
    s16 potential_ability_2;
    Continent *continent;
    s32 europe;
    Continent *continent_2;
    s32 unchecked_reason_flags;
    s8 player_happiness_level_2;
    s8 player_happiness_level_3;
    s32 player_happiness_level_4;
    s8 player_happiness_level;
    s8 player_happiness_level_5;
    s8 player_happiness_level_6;
    s8 player_happiness_level_7;
    s8 player_happiness_level_8;
    s32 standard_reason_flags;
    double number_83;
    Nation *nation_2;
    s8 league_standard;
    Nation *nation_3;
    Competition *division_2;
    s16 reputation_7;
    Competition *competition_4;
    Player *player_2;
    Nation *nation_4;
    s8 professional_status;
    s8 wealth_rating;
    Finance *club_finances_2;
    s32 competition_id_2;
    s32 current_ground_standing;
    double number_84;
    s8 name_2;
    City *city_6;
    Stadium *stadium_6;
    Competition *competition_5;
    s8 age_3;
    u32 minimum_happiness_case;
    s32 manager_joined_address;
    Person *person_2;
    u16 year;
    s32 cutoff_year;
    Club *has_contract_status_flags_3;
    s16 reputation_8;
    s8 ambition_7;
    s8 ambition_8;
    s8 ambition_9;
    u32 unchecked_status_case;
    Nation *nation_5;
    s8 ambition_10;
    s8 ambition_11;
    u32 reason_status_case;
    Nation *nation_6;
    Nation *nation_7;
    Person *person_3;
    Nation *nation_8;
    Competition *division_3;
    Nation *nation_9;
    Player *player_3;
    Club *club_2;
    Nation *nation_10;
    s8 professional_status_2;
    s8 wealth_rating_2;
    Finance *club_finances_3;
    Person *person_4;
    s32 competition_id;
    s8 age_2;
    u32 squad_status_case;
    s32 squad_status_2;
    s32 new_reason_flags;
    u32 happiness_case;
    s32 club_nation_id;
    s32 nation_11;
    s32 nation_12;
    s32 glasgow_rangers;
    s32 current_club_id;
    s32 glasgow_celtic;
    s32 club_id;
    s8 character_total;
    s16 current_reputation_2;
    Player *player_4;
    s16 reputation_9;
    s16 current_reputation_3;
    Nation *nation_13;
    Nation *nation_14;
    s8 loyalty_5;
    s32 person_id;
    club_development_squared = 0;
    Date date;
    Date o_frame_4c;
    number_74 = 1.0;
    if (reasons != 0) {
        reasons->id = 0;
    }
    if (person->player != 0 && club->nation != 0 && person->nation != 0 && all_transfers->get_agreed_future_move(person, 0) == 0 && (s8)(((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 48) == 0) {
        age = *(s8 *)&person->age;
        ambition_12 = (double)person->ambition;
        mood = person->professionalism;
        number_20 = (1.4 - ambition_12 * 0.025) - (double)mood * 0.025;
        number_22 = ambition_12 * 0.02 + 0.8;
        number_23 = ambition_12 * 0.05 + 0.5;
        contract = (StaffContracts *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract;
        if (contract != 0) {
            current_club = &clubs[(s32)contract->club_index];
            if (current_club != 0) {
                if (current_club->nation == 0) {
                    return 3.5;
                }
                if (((Bits0_6 *)&((Person *)contract_manager_2->find_contract(person))->nation_contract_expires.leap)->field == 5) {
                    current_club = 0;
                }
            }
        } else {
            current_club = 0;
        }
        club_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, current_club);
        if (club_contract != 0) {
            flags = club_contract->complaint_flags;
        } else {
            flags = 0;
        }
        if (club != 0) {
            if ((s32)club == (s32)current_club) {
                if (club_contract != 0) {
                    days_since = ((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
                    player_reputation = person->player->current_reputation;
                    mood = club->reputation - player_reputation;
                    reputation_gap_allowance = (s32)((double)mood * 0.5);
                    if ((s8)(flags & 16) != 0) {
                        mood = reputation_gap_allowance;
                        reputation_gap_allowance = (s32)((double)mood * 0.5);
                    }
                    if (reputation_gap_allowance < 0) {
                        reputation_gap_allowance = 0;
                    } else {
                        loyalty_5 = person->loyalty;
                        if (reputation_gap_allowance > loyalty_5 * 10 + 1125) {
                            reputation_gap_allowance = loyalty_5 * 10 + 1125;
                        }
                    }
                    if ((flags & 0x161a8) == 0) {
                        person_id = person->id;
                        if (days_since < person_id % 35 + 20 && ((Bits0_4 *)&((PersonContractIndex *)person_contract_index)[person_id].retirement_flags)->field == 0 && player_reputation + person->ambition * 20 < person->loyalty * 25 + reputation_gap_allowance + 0x109a) {
                            return 3.5;
                        }
                    }
                }
            } else {
                goto go_on_2;
            }
        }
        if ((s32)club == (s32)current_club) {
            if (club_contract != 0 && flags != 0 && flags != 2) {
                return 0.0;
            }
            rating = 3.5;
        } else {
            go_on_2:;
            if (club_contract != 0 && current_club != 0) {
                nation_13 = current_club->nation;
                if (nation_13 != 0) {
                    nation_14 = club->nation;
                    if (nation_14 != 0 && nation_14->first_language == nation_13->first_language && (s8)(flags & 32) != 0) {
                        return 0.0;
                    }
                }
            }
            if (age < 16) {
                if (is_foreign_player(person, club->nation, 1) != 0) {
                    return 0.0;
                }
            }
            rating = 2.75;
            if (club_contract != 0 && club_contract->wants_to_leave_confirmed != 0) {
                mood = club_contract->expiry_year * 365 + club_contract->expiry_date - (u16)game_year * 365 - *(s16 *)&game_date;
                number_5 = 1.1 - (double)mood * 0.002;
                if (reasons != 0) {
                    mood = person->pressure;
                    if (number_5 < (double)mood * 0.02 + 0.6) {
                        reasons->id = reasons->id | 1;
                    }
                }
                rating = number_5 * 2.75;
            } else if (current_club == 0) {
                mood = ((u16)game_year * 365 + *(s16 *)&game_date - (u16)person->joined_club.year * 365 - person->joined_club.day) * ((u16)game_year * 365 + *(s16 *)&game_date - (u16)person->joined_club.year * 365 - person->joined_club.day);
                number_4 = (double)mood * 0.0011111111111111111;
                if (number_4 > 12.0) {
                    number_4 = 12.0;
                }
                rating = number_4 + 2.75;
            }
        }
        if (check_status != 0) {
            player_4 = person->player;
            if (player_4 != 0 && player_4->world_reputation < 0x128e && club != 0 && current_club != 0 && (s32)club != (s32)current_club && (s8)(flags & 16) != 0) {
                reputation_9 = club->reputation;
                if (!(reputation_9 > current_club->reputation) || !(club->nation == current_club->nation || reputation_9 > 0x1676)) {
                    if (reputation_9 > 2750) {
                        if (club->nation == current_club->nation || reputation_9 > 0x1676) {
                            current_reputation_3 = player_4->current_reputation;
                            if (reputation_9 > current_reputation_3) {
                                if (current_reputation_3 <= 0x1c52 && has_contract_status_flags_database(person, 0) != 0) {
                                    number_3 = rating * 1.35;
                                    rating = number_3;
                                    goto go_on_6;
                                }
                                number_3 = rating * 1.15;
                                rating = number_3;
                                goto go_on_6;
                            }
                        }
                    }
                    if (reputation_9 > 0x109a && club->nation == current_club->nation) {
                        current_reputation_2 = player_4->current_reputation;
                        if (current_reputation_2 > 0x186a && reputation_9 < 0x1482) {
                            number_3 = rating * 1.025;
                        } else if (current_reputation_2 > 0x1c52 || has_contract_status_flags_database(person, 0) == 0) {
                            number_3 = rating * 1.1;
                        } else {
                            number_3 = rating * 1.25;
                        }
                    } else {
                        goto go_on_6;
                    }
                } else if (player_4->current_reputation <= 0x1c52 && has_contract_status_flags_database(person, 0) != 0) {
                    number_3 = rating * 1.5;
                } else {
                    number_3 = rating * 1.25;
                }
                rating = number_3;
            }
        }
        go_on_6:;
        if (is_disliked_club(person, club) != 0) {
            rating = rating * 0.33;
            if (reasons != 0) {
                reasons->id = reasons->id | 2;
            }
        }
        if (is_disliked_club(person, current_club) != 0) {
            character_total = person->pressure + person->loyalty + person->professionalism;
            if (character_total > 45) {
                number_2 = rating * 1.25;
            } else if (character_total > 25) {
                number_2 = rating * 1.5;
            } else {
                number_2 = rating + rating;
            }
            rating = number_2;
            if (reasons != 0) {
                reasons->id = reasons->id | 4;
            }
        }
        if (is_favourite_club(person, current_club) != 0 && has_contract_status_flags(person, current_club) == 0 && club_contract->wants_to_leave_confirmed == 0) {
            rating = rating * 0.5;
            if (reasons != 0) {
                reasons->id = reasons->id | 8;
            }
        }
        if (is_favourite_club(person, club) != 0) {
            if (reasons != 0) {
                reasons->id = reasons->id | 16;
            }
            rating = rating * 3.0;
        }
        if (age > 34 && (s32)current_club != (s32)club && club->nation != person->nation) {
            rating = rating * 0.75;
        }
        if (current_club != 0 && (s32)current_club != (s32)club) {
            glasgow_celtic = GLASGOW_CELTIC;
            glasgow_rangers = GLASGOW_RANGERS;
            club_id = club->id;
            if (club_id == glasgow_celtic || club_id == glasgow_rangers) {
                current_club_id = current_club->id;
                if (current_club_id == glasgow_celtic || current_club_id == glasgow_rangers) {
                    loyalty_4 = person->loyalty;
                    if (loyalty_4 < 1) {
                        mood = 1;
                    } else {
                        mood = loyalty_4;
                    }
                    rating = (0.025 / (double)mood) * rating;
                    if (reasons != 0) {
                        reasons->id = reasons->id | 32;
                    }
                    goto go_on_7;
                }
            }
            nation_12 = CROATIA;
            nation_11 = YUGOSLAVIA;
            club_nation_id = club->nation->id;
            if (club_nation_id != nation_11 || !(current_club->nation->id == nation_12 && person->nation->id == nation_12)) {
                if (club_nation_id == nation_12 && current_club->nation->id == nation_11 && person->nation->id == nation_11) {
                    rating = rating * 0.1;
                    if (reasons != 0) {
                        reasons->id = reasons->id | 2;
                    }
                } else {
                    if ((s32)club == (s32)current_club->rivals[0] || (s32)club == (s32)current_club->rivals[1] || (s32)club == (s32)current_club->rivals[2]) {
                        if (club_nation_id == ITALY) {
                            mood = person->loyalty;
                            number_6 = 1.0 - (double)mood * 0.02;
                        } else {
                            loyalty_2 = person->loyalty;
                            if (loyalty_2 < 1) {
                                mood = 1;
                            } else {
                                mood = loyalty_2;
                            }
                            number_6 = 0.2 / (double)mood;
                        }
                        rating = number_6 * rating;
                        if (reasons != 0) {
                            if (number_6 < 0.7) {
                                reasons->id = reasons->id | 32;
                            }
                        }
                    }
                    if (get_table_clash_type(club, current_club) != 0) {
                        if (club->nation->id == ITALY) {
                            mood = person->loyalty;
                            number_7 = 1.0 - (double)mood * 0.02;
                        } else {
                            loyalty_3 = person->loyalty;
                            if (loyalty_3 < 1) {
                                mood = 1;
                            } else {
                                mood = loyalty_3;
                            }
                            number_7 = 0.75 / (double)mood;
                        }
                        rating = number_7 * rating;
                        if (reasons != 0) {
                            if (number_7 < 0.7) {
                                reasons->id = reasons->id | 32;
                            }
                        }
                    }
                }
            } else {
                rating = rating * 0.05;
                if (reasons != 0) {
                    reasons->id = reasons->id | 2;
                }
            }
        }
        go_on_7:;
        if (is_favourite_person_of(club->manager, person) != 0) {
            rating += rating;
            if (reasons != 0) {
                reasons->id = reasons->id | 64;
            }
        }
        if (is_disliked_person_of(club->manager, person) != 0) {
            rating = rating * 0.33;
            if (reasons != 0) {
                reasons->id = reasons->id | 128;
            }
        }
        if (current_club != 0) {
            if (is_disliked_person_of(current_club->manager, person) != 0) {
                rating += rating;
                if (reasons != 0) {
                    reasons->id = reasons->id | 256;
                }
            }
            if (is_favourite_person_of(current_club->manager, person) != 0) {
                rating = rating * 0.5;
                if (reasons != 0 && (s8)(club_contract->flags & 8) == 0) {
                    reasons->id = reasons->id | 512;
                }
            }
        }
        if (club_contract == 0) {
            if ((s32)club == (s32)current_club) {
                player_happiness_level = squad_status;
                happiness = 0;
                player_happiness_level_4 = (u8)player_happiness_level;
            } else {
                player_happiness_level = 7;
                happiness = 156;
                player_happiness_level_4 = 7;
            }
        } else {
            mood = club_contract->mood;
            if ((s32)club == (s32)current_club) {
                rating = ((double)mood * 0.0025 + 1.0) * rating;
                if (club->manager != 0 && date_later((u32)&((T *)&game_date)->subtract_days_from_date(150), (s32)&club->manager->joined_club) != 0) {
                    player_happiness_level = contract_manager_2->get_player_happiness_level(person, club_contract);
                } else {
                    player_happiness_level = squad_status;
                }
            } else {
                number_8 = 1.0 - (double)mood * 0.0025;
                rating = number_8 * rating;
                if (number_8 > 1.01) {
                    rating = number_8 * rating;
                }
                if ((s8)(flags & 16) != 0) {
                    number_22 = number_22 * 1.5;
                }
                if ((flags & 256) != 0) {
                    number_22 = number_22 * 1.5;
                }
                if ((s8)(flags & 1) != 0) {
                    number_23 = number_23 * 1.5;
                }
                if (reasons != 0) {
                    if (number_8 > 1.5 && (s8)(club_contract->flags & 8) == 0) {
                        reasons->id = reasons->id | 1024;
                    } else if (number_8 < 0.5) {
                        reasons->id = reasons->id | 2048;
                    }
                }
                if (current_club != 0 && current_club->manager != 0 && date_later((u32)&((T *)&game_date)->subtract_days_from_date(150), (s32)&current_club->manager->joined_club) != 0) {
                    player_happiness_level = contract_manager_2->get_player_happiness_level(person, club_contract);
                } else {
                    player_happiness_level = (u8)club_contract->squad_status >> 4;
                }
                player_happiness_level_4 = (u8)player_happiness_level;
                if ((s8)(club_contract->flags & 8) != 0) {
                    if (player_happiness_level != 1) {
                        if (player_happiness_level > 1 && player_happiness_level <= 3) {
                            player_happiness_level = 4;
                        } else {
                            player_happiness_level = 7;
                        }
                    } else {
                        player_happiness_level = 3;
                    }
                } else {
                    goto go_on_8;
                }
            }
            player_happiness_level_4 = (u8)player_happiness_level;
            go_on_8:;
            happiness = *(u8 *)&club_contract->happiness;
        }
        player_happiness_level_5 = player_happiness_level_4;
        player_happiness_level_6 = player_happiness_level_4;
        player_happiness_level_7 = player_happiness_level_4;
        player_happiness_level_8 = player_happiness_level_4;
        player_happiness_level_3 = player_happiness_level_4;
        player_happiness_level_2 = player_happiness_level_4;
        if ((s32)club != (s32)current_club) {
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                number_11 = (double)club->manager->loyalty * 0.025 + 0.5;
                rating = number_11 * rating;
                if (reasons != 0) {
                    if (number_11 < 0.675) {
                        reasons->id = reasons->id | 0x20000000;
                    }
                }
            }
            happiness_case = player_happiness_level - 1;
            switch ((s32)happiness_case) {
            case 0:
                rating = rating * 0.65;
                if (reasons != 0 && club_contract->complaint_flags == 0) {
                    new_reason_flags = reasons->id | 0x1000;
                    goto otherwise;
                }
                goto go_on_9;
            case 1:
                rating = rating * 0.75;
                if (reasons != 0 && club_contract->complaint_flags == 0) {
                    new_reason_flags = reasons->id | 0x1000;
                    goto otherwise;
                }
                goto go_on_9;
            case 3:
                rating = rating * 1.8;
                if (reasons != 0) {
                    reasons->id = reasons->id | 0x2000;
                }
                if (age > 23) {
                    age_2 = age;
                    if (age < 32) {
                        rating += rating;
                    } else {
                        goto go_on_10;
                    }
                }
                age_2 = age;
                if (age < 32) {
                    if (person->international_caps == 0) {
                        age_2 = age;
                        goto go_on_10;
                    }
                    age_2 = age;
                } else {
                    goto go_on_10;
                }
                break;
            case 4:
                if (check_status == 0) {
                    rating = rating * 0.75;
                }
                age_2 = age;
                if (age < 32) {
                    if (person->international_caps == 0) {
                        age_2 = age;
                        goto go_on_10;
                    }
                    age_2 = age;
                } else {
                    goto go_on_10;
                }
                break;
            case 2:
                rating = rating * 0.9;
                goto go_on_9;
            case 5:
                rating = rating * 1.1;
                age_2 = age;
                if (age < 32) {
                    age_2 = age;
                    if (person->international_caps != 0) {
                        rating = rating * 4.0;
                        age_2 = age;
                    }
                }
                goto go_on_10;
            case 6:
                rating = rating * 7.0;
                if (reasons != 0) {
                    new_reason_flags = reasons->id | 0x2000;
                    goto otherwise;
                }
                goto go_on_9;
            default:
                goto go_on_9;
            }
            rating += rating;
            goto go_on_10;
            otherwise:;
            reasons->id = new_reason_flags;
            go_on_9:;
            age_2 = age;
            go_on_10:;
            squad_status_2 = (s8)squad_status;
            squad_status_value = squad_status_2;
            squad_status_case = squad_status_2 - 1;
            switch ((s32)squad_status_case) {
            case 0:
                if (club_contract != 0 && (s8)(*(s8 *)&club_contract->complaint_flags & 16) != 0) {
                    rating += rating;
                    if (reasons != 0) {
                        reasons->id = reasons->id | 0x4000;
                        number_23 = number_23 * 1.100000023841858;
                        goto go_on_12;
                    }
                } else {
                    rating = rating * 1.5384615384615383;
                }
                number_23 = number_23 * 1.100000023841858;
                goto go_on_12;
            case 1:
                if (club_contract != 0 && (s8)(*(s8 *)&club_contract->complaint_flags & 16) != 0) {
                    rating = rating * 1.6666666666666667;
                    if (reasons != 0) {
                        reasons->id = reasons->id | 0x4000;
                        number_23 = number_23 * 1.0499999523162842;
                        goto go_on_12;
                    }
                } else {
                    rating = rating * 1.3333333333333333;
                }
                number_23 = number_23 * 1.0499999523162842;
                goto go_on_12;
            case 2:
                if (club_contract == 0 || (s8)(*(s8 *)&club_contract->complaint_flags & 16) == 0) {
                    rating = rating * 1.1111111111111112;
                }
                if (person->player->goalkeeper == 20) {
                    number_10 = rating * 0.8;
                } else {
                    goto go_on_12;
                }
                break;
            case 3:
                if ((s8)(flags & 16) != 0) {
                    rating = rating * 0.175;
                    if (person->non_player != 0) {
                        number_14 = rating * 2.6666666666666665;
                        rating = number_14;
                    } else if (reasons != 0) {
                        reasons->id = reasons->id | 0x8000;
                    }
                } else if (person->player->goalkeeper == 20) {
                    number_14 = rating * 0.15;
                    rating = number_14;
                } else {
                    number_14 = rating * 0.375;
                    rating = number_14;
                }
                if (age_2 > 23) {
                    if (age_2 < 32) {
                        rating = rating * 0.5;
                    } else {
                        number_23 = number_23 * 0.800000011920929;
                        goto go_on_12;
                    }
                }
                if (age_2 < 32 && person->international_caps != 0) {
                    rating = rating * 0.5;
                }
                number_23 = number_23 * 0.800000011920929;
                goto go_on_12;
            case 4:
                if ((s8)(flags & 16) != 0) {
                    rating = rating * 0.03333333333333333;
                    if (reasons != 0) {
                        reasons->id = reasons->id | 0x8000;
                    }
                } else {
                    if (person->player->goalkeeper == 20) {
                        number_13 = rating * 0.2;
                    } else {
                        number_13 = rating * 0.4;
                    }
                    rating = number_13;
                }
                if (age_2 < 32 && person->international_caps != 0) {
                    rating = rating * 0.5;
                }
                number_23 = number_23 * 0.6700000166893005;
                goto go_on_12;
            case 5:
                if ((s8)(flags & 16) != 0) {
                    rating = rating * 0.02;
                    if (reasons != 0) {
                        reasons->id = reasons->id | 0x8000;
                    }
                } else {
                    if (person->player->goalkeeper == 20) {
                        number_12 = rating * 0.1;
                    } else {
                        number_12 = rating * 0.15;
                    }
                    rating = number_12;
                }
                if (age_2 < 32 && person->international_caps != 0) {
                    rating = rating * 0.25;
                }
                number_23 = number_23 * 0.5;
                goto go_on_12;
            case 6:
                number_10 = rating * 0.002;
                break;
            default:
                goto go_on_12;
            }
            rating = number_10;
            go_on_12:;
            club_development_level = club->nation->state_of_development;
            if (club_development_level < 1 || club_development_level > 3) {
                club_development_level = 3;
            }
            club_development_squared = club_development_level * club_development_level;
            stadium = club->stadium;
            if (stadium != 0) {
                city = stadium->city;
                if (city != 0) {
                    name = city->name[47];
                    if (name == 0) {
                        club_reputation_2 = club->reputation;
                        club_reputation = club_reputation_2;
                        ground_standing = club_reputation / 2;
                        goto go_on_14;
                    }
                    club_reputation_2 = club->reputation;
                    club_reputation = club_reputation_2;
                    number_34 = (double)club_reputation * 0.2857142857142857;
                    number_35 = (double)(name * club_reputation / 15);
                    if (number_34 <= number_35) {
                        number_34 = number_35;
                    }
                    ground_standing = (s32)number_34;
                    goto go_on_14;
                }
            }
            club_reputation_2 = club->reputation;
            club_reputation = club_reputation_2;
            ground_standing = (s32)((double)club_reputation * 0.2857142857142857);
            go_on_14:;
            club_reputation_3 = club_reputation;
            competition = club->division;
            if (competition != 0) {
                if (club_reputation_2 >= 0x1d4c && club->attendance > 0x88b8) {
                    division_ceiling = competition->reputation * 500;
                    club_league_standing = division_ceiling;
                    if (division_ceiling <= club_reputation) {
                        club_league_standing = club_reputation_3;
                    }
                } else {
                    reputation = competition->reputation;
                    blended_league_standing = club_reputation / 2 + reputation * 250;
                    blended_standing_copy = blended_league_standing;
                    scaled_league_reputation = reputation * 500;
                    club_league_standing = scaled_league_reputation;
                    if (scaled_league_reputation <= blended_league_standing) {
                        club_league_standing = blended_standing_copy;
                    }
                }
            } else {
                club_league_standing = club_reputation_2;
            }
            european_competition_index = club->euro_flag;
            if (european_competition_index <= -1 || european_competition_index == INTER_TOTO_CUP && club_reputation_2 >= 0x1388) {
                european_competition_index = ((ClubEuropeanStatus *)club_season_states)[club->id].european_competition_id;
                competition_2 = 0;
                if (european_competition_index <= -1) {
                    goto go_on_15;
                }
            }
            competition_2 = &competitions[european_competition_index];
            if (competition_2 != 0) {
                competition_id = competition_2->id;
                if (competition_id == EUROPEAN_CHAMPIONS_CUP) {
                    continental_or_league_standing = 0x3a98;
                } else {
                    continental_or_league_standing = (u16)(competition_2->reputation * 600);
                }
                club_record = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + competition_id * 4) + 8))->find_club_record(club);
                if (club_record != 0 && club_record[4] == 0) {
                    competition_placing = *(u8 *)(club_record + 114);
                    if (competition_placing >= 1 && competition_placing <= 16) {
                        number_36 = (1.32 - (double)competition_placing * 0.02) * (double)(s16)continental_or_league_standing;
                        goto go_on_16;
                    }
                }
                goto go_on_17;
            }
            go_on_15:;
            number_36 = (double)club_league_standing * 0.8;
            if (number_36 >= 7000.0) {
                number_36 = 7000.0;
            }
            go_on_16:;
            continental_or_league_standing = (s32)number_36;
            go_on_17:;
            person_4 = club->manager;
            if (person_4 == 0) {
                reputation_seen_by = 0;
            } else if (person_4->non_player == 0) {
                reputation_seen_by = 0;
            } else {
                reputation_seen_by = get_reputation_seen_by(person_4, person, 1);
                manager_manager_2 = manager_manager;
                if (manager_manager_2 != 0) {
                    if (club == 0) {
                        board_confidence = 0;
                        first_board_figure = 0;
                        second_board_figure = 0;
                    } else {
                        text_2 = (char *)manager_manager_2->club_records;
                        club_index_scaled = club->id * 73;
                        first_board_figure = ((ClubBoardStanding *)(club_index_scaled + (s32)text_2))->short_term_confidence;
                        pointer = (s16 *)(club_index_scaled + (s32)text_2);
                        board_confidence = pointer[3];
                        second_board_figure = pointer[5];
                    }
                    manager_standing = (s32)(((double)second_board_figure + (double)first_board_figure) * 0.25 + (double)board_confidence * 0.5);
                    if (manager_standing < 0x1388) {
                        number_29 = 5.0 - (double)manager_standing * 0.0008;
                        reputation_seen_by_3 = (double)reputation_seen_by;
                        number_28 = reputation_seen_by_3 / number_29;
                        number_24 = reputation_seen_by_3 - number_29 * 1000.0;
                        if (number_28 > number_24) {
                            number_24 = number_28;
                        }
                    } else {
                        number_27 = (double)manager_standing * 0.0001 + 0.5;
                        reputation_seen_by_2 = (double)reputation_seen_by;
                        number_25 = number_27 * reputation_seen_by_2;
                        number_24 = number_27 * 1000.0 + reputation_seen_by_2;
                        if (number_25 < number_24) {
                            number_24 = number_25;
                        }
                    }
                    reputation_seen_by = (s32)number_24;
                }
            }
            wealth_adjusted_reputation = club->reputation;
            club_finances_3 = (Finance *)finance_manager->get_club_finances(club);
            if (club_finances_3 != 0 && club_development_squared == 1) {
                wealth_rating_2 = club_finances_3->get_wealth_rating();
                switch (wealth_rating_2) {
                case 2:
                    number_31 = (double)wealth_adjusted_reputation * 1.5;
                    number_33 = (double)(wealth_adjusted_reputation + 1500);
                    if (number_31 <= number_33) {
                        number_31 = number_33;
                    }
                    break;
                case 1:
                    number_31 = (double)wealth_adjusted_reputation * 1.25;
                    number_32 = (double)(wealth_adjusted_reputation + 750);
                    if (number_31 <= number_32) {
                        number_31 = number_32;
                    }
                    break;
                default:
                    goto go_on_18;
                }
                wealth_adjusted_reputation = (s32)number_31;
            }
            go_on_18:;
            budget_reputation = self->club_budgets[club->id].spending_reputation;
            if (wealth_adjusted_reputation > budget_reputation) {
                budget_reputation = wealth_adjusted_reputation;
            }
            number_19 = (((double)number_23 + number_22) + number_20) + 2.0;
            if (number_19 <= 0.0) {
                number_19 = 0.5;
            }
            club_appeal = (s32)((((((double)(s16)continental_or_league_standing * number_23 + (double)club_league_standing * number_22) + (double)(s16)ground_standing * number_20) + (double)(s16)(s32)((double)wealth_adjusted_reputation * 0.65 + (double)budget_reputation * 0.35)) + (double)reputation_seen_by) / number_19);
            professional_status_2 = club->professional_status;
            if (professional_status_2 != 1) {
                if (club_contract == 0 || (s8)(*(s8 *)&club_contract->complaint_flags & 16) == 0 || person->international_caps != 0) {
                    appeal_before_part_time = (s16)club_appeal;
                    part_time_reduced_appeal = appeal_before_part_time - 2000;
                    club_appeal = appeal_before_part_time / 2;
                    if (club_appeal >= part_time_reduced_appeal) {
                        club_appeal = part_time_reduced_appeal;
                    }
                }
                if (professional_status_2 == 3) {
                    appeal_before_amateur = (s16)club_appeal;
                    amateur_reduced_appeal = appeal_before_amateur - 2000;
                    club_appeal = appeal_before_amateur / 2;
                    if (club_appeal >= amateur_reduced_appeal) {
                        club_appeal = amateur_reduced_appeal;
                    }
                }
            }
            club_pull = (s32)((double)(s16)club_appeal * 1.5 - 5000.0);
            nation_10 = club->nation;
            if (nation_10 != 0) {
                number_18 = (double)((s16)club_pull + 0x1388) * ((double)((s16)club_pull + 0x1388) * 6.666666666666667e-05);
                language_level = (double)((T *)player_stats)->get_language_level((s32)person, (s32)club, nation_10->first_language, 1);
                if (age < 18 && language_level < 5.0 && person->nation->continent != club->nation->continent) {
                    return 0.0;
                }
                number_16 = language_level * 0.1;
                number_17 = number_18 / (12000.0 - language_level * 200.0);
                if (number_16 <= number_17) {
                    number_16 = number_17;
                }
                number_15 = number_16 + 0.2;
                rating = number_15 * rating;
                if (reasons != 0) {
                    if (number_15 < 0.6) {
                        reasons->id = reasons->id | 0x10000;
                    }
                }
            }
            club_2 = person->club;
            if (club_2 != 0 && club_2->nation == club->nation) {
                if (check_status != 0) {
                    if (has_contract_status_flags_database(person, 0) != 0 && *(s8 *)&person->age < 24) {
                        player_3 = person->player;
                        if (player_3 != 0 && player_3->current_reputation < 0x109a && person->professionalism > 15 && person->pressure > 10 && club_contract != 0 && (s8)player_happiness_level_4 != 4 && (s8)player_happiness_level_4 != 1 && (s8)player_happiness_level_4 != 2 && (s8)player_happiness_level_4 != 3) {
                            rating = rating * 2.5;
                        }
                    }
                    if (current_club != 0) {
                        nation_9 = club->nation;
                        if (nation_9 != 0 && nation_9->id == ITALY && *(s8 *)&person->age < 24) {
                            division_3 = current_club->division;
                            if (division_3 != 0 && division_3->id == ITALIAN_SERIE_A) {
                                rating = rating * 3.0;
                            }
                        }
                    }
                    if (club != 0) {
                        stadium_5 = club->stadium;
                        if (stadium_5 != 0) {
                            city_5 = stadium_5->city;
                            if (city_5 != 0 && current_club != 0) {
                                stadium_4 = current_club->stadium;
                                if (stadium_4 != 0) {
                                    city_4 = stadium_4->city;
                                    if (city_4 != 0) {
                                        number_44 = *(double *)&city_5->name[39] - *(double *)&city_4->name[39];
                                        number_45 = *(double *)&city_5->name[31] - *(double *)&city_4->name[31];
                                        number_43 = sqrt(number_45 * number_45 + number_44 * number_44) * 55.0;
                                        if (number_43 < 40.0) {
                                            rating = rating * 2.9;
                                            if (reasons != 0) {
                                                reasons->id = reasons->id | 0x20000;
                                            }
                                            goto otherwise_4;
                                        }
                                        if (number_43 < 80.0) {
                                            number_42 = 4.5 - number_43 * 0.04;
                                            values[0] = number_42;
                                            rating = number_42 * rating;
                                            if (reasons != 0 && values[0] > 1.6) {
                                                reasons->id = reasons->id | 0x20000;
                                            }
                                            goto otherwise_4;
                                        }
                                        rating = rating * 1.3;
                                        goto otherwise_4;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    goto otherwise_3;
                }
            } else {
                nation_8 = club->nation;
                if (nation_8 != 0 && is_foreign_player(person, nation_8, 1) == 0) {
                    if (check_status != 0) {
                        if (current_club != 0) {
                            stadium_3 = club->stadium;
                            if (stadium_3 != 0) {
                                city_3 = stadium_3->city;
                                if (city_3 != 0) {
                                    stadium_2 = current_club->stadium;
                                    if (stadium_2 != 0) {
                                        city_2 = stadium_2->city;
                                        if (city_2 != 0) {
                                            number_39 = *(double *)&city_3->name[39] - *(double *)&city_2->name[39];
                                            number_40 = *(double *)&city_3->name[31] - *(double *)&city_2->name[31];
                                            number_38 = sqrt(number_40 * number_40 + number_39 * number_39) * 55.0;
                                            if (number_38 < 40.0) {
                                                rating = rating * 2.9;
                                                if (reasons != 0) {
                                                    reasons->id = reasons->id | 0x20000;
                                                }
                                                goto otherwise_4;
                                            }
                                            if (number_38 < 80.0) {
                                                number_37 = 4.5 - number_38 * 0.04;
                                                rating = number_37 * rating;
                                                if (reasons != 0) {
                                                    if (number_37 > 1.6) {
                                                        reasons->id = reasons->id | 0x20000;
                                                    }
                                                }
                                                goto otherwise_4;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            goto otherwise_4;
                        }
                    } else {
                        goto otherwise_3;
                    }
                } else {
                    person_3 = club->manager;
                    if (person_3 != 0) {
                        nation_7 = person_3->nation;
                        if (nation_7 != 0 && is_foreign_player(person, nation_7, 1) == 0) {
                            nation_6 = club->nation;
                            if (nation_6 != 0 && nation_6->id == GERMANY) {
                                rating = rating * 0.75;
                            }
                            if (check_status != 0) {
                                number_41 = rating * 0.45;
                                rating = number_41;
                                if (reasons != 0) {
                                    reasons->id = reasons->id | 0x40000;
                                }
                                goto otherwise_4;
                            }
                            reason_status_case = squad_status_value - 2;
                            switch ((s32)reason_status_case) {
                            case 2:
                                rating = rating * 0.5;
                                if (reasons != 0) {
                                    reasons->id = reasons->id | 0x80000;
                                }
                                goto otherwise_3;
                            case 3:
                                rating = rating * 0.4;
                                if (reasons != 0) {
                                    reasons->id = reasons->id | 0x80000;
                                }
                                goto otherwise_3;
                            case 0:
                                ambition_11 = person->ambition;
                                adaptability_2 = person->adaptability;
                                ambition_2 = ambition_11;
                                rating = (((double)adaptability_2 * 0.005 + (double)ambition_2 * 0.02) + 0.8) * rating;
                                goto otherwise_3;
                            case 1:
                                ambition_10 = person->ambition;
                                adaptability_3 = person->adaptability;
                                ambition_3 = ambition_10;
                                rating = (((double)adaptability_3 * 0.005 + (double)ambition_3 * 0.02) + 0.7) * rating;
                                goto otherwise_3;
                            case 4:
                                rating = rating * 0.2;
                                if (reasons != 0) {
                                    reasons->id = reasons->id | 0x80000;
                                }
                                goto otherwise_3;
                            default:
                                goto otherwise_3;
                            }
                        }
                    }
                    nation_5 = club->nation;
                    if (nation_5 != 0 && nation_5->id == GERMANY) {
                        rating = rating * 0.75;
                    }
                    if (check_status != 0) {
                        number_41 = rating * 0.08;
                    } else {
                        unchecked_status_case = squad_status_value - 2;
                        switch ((s32)unchecked_status_case) {
                        case 0:
                            ambition_9 = person->ambition;
                            adaptability_4 = person->adaptability;
                            ambition_4 = ambition_9;
                            rating = (((double)adaptability_4 + (double)ambition_4) * 0.01 + 0.7) * rating;
                            goto otherwise_3;
                        case 2:
                            rating = rating * 0.25;
                            if (reasons != 0) {
                                reasons->id = reasons->id | 0x80000;
                            }
                            goto otherwise_3;
                        case 3:
                            ambition_8 = person->ambition;
                            adaptability_6 = person->adaptability;
                            ambition_6 = ambition_8;
                            rating = (((double)adaptability_6 + (double)ambition_6) * 0.004 + 0.25) * rating;
                            if (reasons != 0) {
                                reasons->id = reasons->id | 0x80000;
                            }
                            goto otherwise_3;
                        case 1:
                            ambition_7 = person->ambition;
                            adaptability_5 = person->adaptability;
                            ambition_5 = ambition_7;
                            rating = (((double)adaptability_5 + (double)ambition_5) * 0.01 + 0.6) * rating;
                            goto otherwise_3;
                        case 4:
                            rating = rating * 0.025;
                            if (reasons != 0) {
                                reasons->id = reasons->id | 0x80000;
                            }
                            goto otherwise_3;
                        default:
                            goto otherwise_3;
                        }
                    }
                    rating = number_41;
                    if (reasons != 0) {
                        reasons->id = reasons->id | 0x40000;
                    }
                    goto otherwise_4;
                }
            }
            rating = rating * 1.3;
            goto otherwise_4;
            otherwise_3:;
            if ((club_contract == 0 || club_contract->wants_to_leave_confirmed == 0) && has_first_contract_flag(person, 0) == 0) {
                goto go_on_20;
            }
            rating = rating * 2.5;
            if (rating < 2.0) {
                reputation_8 = club->reputation;
                if (!(reputation_8 <= 0x1a5e && reputation_8 <= current_club->reputation)) {
                    number_49 = rating + 1.0;
                    if (number_49 > 2.0) {
                        rating = 2.0;
                    } else {
                        rating = number_49;
                    }
                }
            }
            goto go_on_20;
            otherwise_4:;
            if (has_contract_status_flags_database(person, 0) != 0) {
                happiness_4 = (s8)happiness;
                rating = (1.5 - (double)happiness_4 * 0.01) * rating;
            }
            happiness_3 = (s8)happiness;
            number_46 = 1.0 - (double)happiness_3 * 0.015;
            if (number_46 < 0.1) {
                number_46 = 0.1;
            }
            number_9 = number_46 * rating;
            if (reasons != 0) {
                if (number_46 < 0.6) {
                    reasons->id = reasons->id | 0x40000;
                }
            }
            if (person->player->goalkeeper == 20) {
                goalkeeper_years_left = -age + 33;
                number_48 = (double)goalkeeper_years_left;
            } else {
                outfield_years_left = -age + 28;
                number_48 = (double)outfield_years_left;
                if (number_48 < 0.0) {
                    number_48 = number_48 * 0.4;
                }
            }
            number_47 = fabs(number_48) * 0.08333333333333333 + 0.25;
            rating = number_47 * number_9;
            if (reasons != 0) {
                if (number_47 < 0.6) {
                    reasons->id = reasons->id | 0x40000;
                }
            }
            go_on_20:;
            if (current_club == 0) {
                rating = rating * 1.75;
                goto go_on_33;
            }
            has_contract_status_flags_3 = (Club *)has_contract_status_flags(person, 0);
            if (has_contract_status_flags_3 == 0) {
                player_happiness_level_3 = player_happiness_level_8;
                if (has_contract_status_flags_database(person, has_contract_status_flags_3) == 0) {
                    if (club_contract != 0) {
                        player_happiness_level_3 = player_happiness_level_7;
                        if (club_contract->wants_to_leave_confirmed != 0) {
                            goto go_on_25;
                        }
                    }
                    days_at_club = (u16)game_year * 365 + *(s16 *)&game_date - (u16)person->joined_club.year * 365 - person->joined_club.day;
                    if (check_status != 0) {
                        settled_score = (-((s8)happiness / 5) + 20) * days_at_club;
                    } else {
                        if (club_contract->complaint_flags == 0 && days_at_club < person->loyalty * 15 + 120) {
                            return 0.0;
                        }
                        loyalty_divisor = person->loyalty + 10;
                        scaled_days_at_club = days_at_club * 20;
                        if (loyalty_divisor < 1) {
                            loyalty_divisor = 1;
                        }
                        settled_score = scaled_days_at_club / loyalty_divisor;
                    }
                    if (settled_score < 0) {
                        return 0.0;
                    }
                    if (settled_score > 400) {
                        number_74 = (double)400 * 0.0025;
                        player_happiness_level_3 = player_happiness_level_6;
                    } else {
                        if (settled_score == 0) {
                            return 0.0;
                        }
                        number_74 = (double)settled_score * 0.0025;
                        player_happiness_level_3 = player_happiness_level_5;
                    }
                }
            }
        } else {
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                Date o_frame_ac = ((T *)&game_date)->subtract_days_from_date(150);
                o_frame_ac_2 = (u32)&o_frame_ac;
                number_69 = *(double *)o_frame_ac_2;
                value_67 = *(s32 *)(o_frame_ac_2 + 0);
                mood = *(s32 *)(o_frame_ac_2 + 0);
                value_71 = *(s32 *)(o_frame_ac_2 + 0);
                value_72 = *(s32 *)(o_frame_ac_2 + 0);
                value_73 = *(s32 *)(o_frame_ac_2 + 0);
                value_74 = *(s32 *)(o_frame_ac_2 + 0);
                club_pull = *(s32 *)(o_frame_ac_2 + 0);
                cutoff_year = (u32)*(s32 *)(o_frame_ac_2 + 0) >> 16;
                person_2 = club->manager;
                year = person_2->joined_club.year;
                manager_joined_address = (s32)&person_2->joined_club;
                if ((u16)cutoff_year <= year) {
                    if ((u16)cutoff_year >= year) {
                        mood = value_67;
                        if ((s16)*(s32 *)o_frame_ac_2 <= *(s16 *)manager_joined_address) {
                            club_pull = mood;
                            goto go_on_22;
                        }
                    } else {
                        club_pull = mood;
                        goto go_on_22;
                    }
                }
                if ((s8)happiness < (s8)(-50 - person->loyalty) && player_happiness_level != 5 && player_happiness_level != 6) {
                    player_happiness_level = 7;
                    player_happiness_level_4 = 7;
                } else {
                    if ((s8)happiness < 0) {
                        if (player_happiness_level < 4) {
                            player_happiness_level = 4;
                            player_happiness_level_4 = 4;
                            club_pull = value_74;
                            goto go_on_22;
                        }
                    } else if ((s8)happiness < 50) {
                        if (player_happiness_level < 3) {
                            player_happiness_level = 3;
                            player_happiness_level_4 = 3;
                            club_pull = value_73;
                            goto go_on_22;
                        }
                    } else if ((s8)happiness < 75) {
                        if (player_happiness_level < 2) {
                            player_happiness_level = 2;
                        }
                    } else if (player_happiness_level < 1) {
                        player_happiness_level = 1;
                        player_happiness_level_4 = 1;
                        club_pull = value_71;
                        goto go_on_22;
                    }
                    player_happiness_level_4 = (u8)player_happiness_level;
                    club_pull = value_72;
                }
            } else {
                club_pull = mood;
            }
            go_on_22:;
            player_happiness_level_3 = player_happiness_level_4;
            minimum_happiness_case = player_happiness_level - 1;
            switch ((s32)minimum_happiness_case) {
            case 0:
                number = rating * 1.2;
                rating = number;
                competition_2 = 0;
                goto go_on_25;
            case 3:
                rating = rating * 0.85;
                age_3 = age;
                if (age > 23) {
                    if (age < 32) {
                        rating = rating * 0.5;
                        age_3 = age;
                    } else {
                        competition_2 = 0;
                        goto go_on_25;
                    }
                }
                break;
            case 4:
                rating = rating * 0.75;
                age_3 = age;
                break;
            case 2:
                number = rating * 0.9;
                rating = number;
                competition_2 = 0;
                goto go_on_25;
            case 5:
                rating = rating * 0.7;
                if (age < 32 && person->international_caps != 0) {
                    number = rating * 0.25;
                    rating = number;
                    competition_2 = 0;
                    goto go_on_25;
                }
                competition_2 = 0;
                goto go_on_25;
            case 6:
                number = rating * 0.01;
                rating = number;
                competition_2 = 0;
                goto go_on_25;
            default:
                competition_2 = 0;
                goto go_on_25;
            }
            if (age_3 < 32 && person->international_caps != 0) {
                number = rating * 0.5;
                rating = number;
            }
            competition_2 = 0;
        }
        go_on_25:;
        player_happiness_level_2 = player_happiness_level_3;
        if (current_club != 0) {
            nation = current_club->nation;
            if (nation != 0) {
                state_of_development = nation->state_of_development;
                if (!(state_of_development >= 1 && state_of_development <= 3)) {
                    state_of_development = 3;
                }
            } else {
                state_of_development = 3;
            }
            current_development_squared = state_of_development * state_of_development;
            stadium_6 = current_club->stadium;
            if (stadium_6 != 0) {
                city_6 = stadium_6->city;
                if (city_6 != 0) {
                    name_2 = city_6->name[47];
                    if (name_2 == 0) {
                        reputation_3 = current_club->reputation;
                        reputation_10 = (u16)reputation_3;
                        reputation_11 = reputation_3;
                        current_ground_standing = reputation_11 / 2;
                        goto go_on_27;
                    }
                    reputation_4 = current_club->reputation;
                    reputation_10 = (u16)reputation_4;
                    reputation_11 = reputation_4;
                    number_84 = (double)reputation_11 * 0.2857142857142857;
                    scaled_ground_reputation = name_2 * reputation_11 / 15;
                    values_2[0] = (double)scaled_ground_reputation;
                    if (number_84 <= values_2[0]) {
                        number_84 = values_2[0];
                    }
                    *(s32 *)text = (s32)number_84;
                    goto go_on_28;
                }
            }
            reputation_2 = current_club->reputation;
            reputation_10 = (u16)reputation_2;
            reputation_11 = reputation_2;
            current_ground_standing = (s32)((double)reputation_11 * 0.2857142857142857);
            go_on_27:;
            *(s32 *)text = current_ground_standing;
            go_on_28:;
            division = current_club->division;
            if (division != 0) {
                if ((s16)reputation_10 >= 0x1d4c && current_club->attendance > 0x88b8) {
                    continental_or_league_standing = division->reputation * 500;
                    if (continental_or_league_standing <= reputation_11) {
                        continental_or_league_standing = reputation_11;
                    }
                } else {
                    reputation_5 = division->reputation;
                    continental_or_league_standing = reputation_11 / 2 + reputation_5 * 250;
                    scaled_division_reputation = reputation_5 * 500;
                    if (scaled_division_reputation > continental_or_league_standing) {
                        continental_or_league_standing = scaled_division_reputation;
                    }
                }
            } else {
                continental_or_league_standing = reputation_10;
            }
            euro_flag = current_club->euro_flag;
            if (euro_flag <= -1 || euro_flag == INTER_TOTO_CUP && (s16)reputation_10 >= 0x1388) {
                euro_flag = ((ClubEuropeanStatus *)club_season_states)[current_club->id].european_competition_id;
                competition_3 = 0;
                if (euro_flag <= -1) {
                    goto go_on_29;
                }
            }
            competition_3 = &competitions[euro_flag];
            if (competition_3 != 0) {
                competition_id_2 = competition_3->id;
                if (competition_id_2 == EUROPEAN_CHAMPIONS_CUP) {
                    current_continental_standing = 0x3a98;
                } else {
                    current_continental_standing = competition_3->reputation * 600;
                }
                club_record_2 = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + competition_id_2 * 4) + 8))->find_club_record(current_club);
                if (club_record_2 != 0 && club_record_2[4] == 0) {
                    current_competition_placing = *(u8 *)(club_record_2 + 114);
                    if (current_competition_placing >= 1 && current_competition_placing <= 16) {
                        current_continental_standing = (s32)((1.32 - (double)current_competition_placing * 0.02) * (double)current_continental_standing);
                    }
                }
            } else {
                go_on_29:;
                number_64 = (double)(s16)continental_or_league_standing * 0.8;
                if (number_64 >= 7000.0) {
                    number_64 = 7000.0;
                }
                current_continental_standing = (s32)number_64;
            }
            manager = current_club->manager;
            if (manager == 0) {
                number_53 = (double)(s16)continental_or_league_standing * 0.75;
            } else {
                non_player = manager->non_player;
                if (non_player == 0) {
                    number_53 = (double)(s16)continental_or_league_standing * 0.75;
                } else {
                    manager_manager_3 = manager_manager;
                    current_reputation = non_player->current_reputation;
                    if (manager_manager_3 != 0) {
                        current_manager_standing = (s32)(((double)manager_manager_3->club_records[current_club->id].medium_term_confidence + (double)manager_manager_3->club_records[current_club->id].short_term_confidence) * 0.25 + (double)manager_manager_3->club_records[current_club->id].confidence_rating * 0.5);
                        if (current_manager_standing < 0x1388) {
                            number_58 = 5.0 - (double)current_manager_standing * 0.0008;
                            current_reputation_5 = (double)current_reputation;
                            number_57 = current_reputation_5 / number_58;
                            number_53 = current_reputation_5 - number_58 * 1000.0;
                            if (number_57 > number_53) {
                                number_53 = number_57;
                            }
                        } else {
                            number_55 = (double)current_manager_standing * 0.0001 + 0.5;
                            current_reputation_4 = (double)current_reputation;
                            number_54 = current_reputation_4 * number_55;
                            number_53 = number_55 * 1000.0 + current_reputation_4;
                            if (number_54 < number_53) {
                                number_53 = number_54;
                            }
                        }
                    } else {
                        goto go_on_31;
                    }
                }
            }
            current_reputation = (s32)number_53;
            go_on_31:;
            reputation_6 = current_club->reputation;
            club_finances_2 = (Finance *)finance_manager->get_club_finances(current_club);
            if (club_finances_2 != 0 && current_development_squared == 1 && club_contract != 0 && club_contract->complaint_flags == 0) {
                wealth_rating = club_finances_2->get_wealth_rating();
                if (wealth_rating != -2) {
                    if (wealth_rating != 1) {
                        if (wealth_rating == 2) {
                            number_62 = (double)reputation_6 * 1.5;
                            number_63 = (double)(reputation_6 + 1500);
                            if (number_62 <= number_63) {
                                number_62 = number_63;
                            }
                            reputation_6 = (s32)number_62;
                        }
                    } else {
                        number_60 = (double)reputation_6 * 1.25;
                        number_61 = (double)(reputation_6 + 750);
                        if (number_60 <= number_61) {
                            number_60 = number_61;
                        }
                        reputation_6 = (s32)number_60;
                    }
                } else if (reasons != 0) {
                    reasons->id = reasons->id | 0x40000000;
                }
            }
            current_budget_reputation = self->club_budgets[current_club->id].spending_reputation;
            if (reputation_6 > current_budget_reputation) {
                current_budget_reputation = reputation_6;
            }
            current_appeal = (s32)((((((double)current_continental_standing * number_23 + (double)(s16)continental_or_league_standing * number_22) + (double)*(s16 *)text * number_20) + (double)(s16)(s32)((double)reputation_6 * 0.65 + (double)current_budget_reputation * 0.35)) + (double)current_reputation) / number_19);
            if (check_status == 0 && has_first_contract_flag(person, 0) != 0) {
                current_appeal = (s32)((double)(s16)current_appeal * 0.9);
            }
            professional_status = current_club->professional_status;
            if (professional_status != 1) {
                if (!(club_contract != 0 && (s8)(*(s8 *)&club_contract->complaint_flags & 16) != 0) || person->international_caps != 0) {
                    current_appeal_before_part_time = (s16)current_appeal;
                    current_appeal = current_appeal_before_part_time - 2000;
                    current_part_time_halved_appeal = current_appeal_before_part_time / 2;
                    if (current_part_time_halved_appeal < current_appeal) {
                        current_appeal = current_part_time_halved_appeal;
                    }
                }
                if (professional_status == 3) {
                    current_appeal_before_amateur = (s16)current_appeal;
                    current_appeal = current_appeal_before_amateur - 2000;
                    current_amateur_halved_appeal = current_appeal_before_amateur / 2;
                    if (current_amateur_halved_appeal < current_appeal) {
                        current_appeal = current_amateur_halved_appeal;
                    }
                }
            }
            link_adjusted_appeal = current_appeal;
            if (contract_manager_2->get_club_link_kind(person, current_club) == 3) {
                link_adjusted_appeal = (s32)((double)(s16)current_appeal * 0.7);
            }
            current_club_pull = (s32)((double)link_adjusted_appeal * 1.5 - 5000.0);
            nation_4 = current_club->nation;
            player_happiness_level_2 = player_happiness_level_3;
            if (nation_4 != 0) {
                if ((s32)club != (s32)current_club) {
                    number_52 = (double)(current_club_pull + 0x1388) * ((double)(current_club_pull + 0x1388) * 6.666666666666667e-05);
                    language_level_2 = (double)((T *)player_stats)->get_language_level((s32)person, (s32)current_club, nation_4->first_language, 1);
                    number_50 = language_level_2 * 0.1;
                    number_51 = number_52 / (12000.0 - language_level_2 * 200.0);
                    if (number_50 <= number_51) {
                        number_50 = number_51;
                    }
                    rating = rating / (number_50 + 0.2);
                    player_happiness_level_2 = player_happiness_level_3;
                } else {
                    goto go_on_43;
                }
            }
        } else {
            go_on_33:;
            current_development_level = person->nation->state_of_development;
            if (current_development_level < 1 || current_development_level > 3) {
                current_development_level = 3;
            }
            current_development_squared = current_development_level * current_development_level;
            current_club_pull = (s32)((double)(s16)((person->player->world_reputation + person->player->current_reputation + person->player->home_reputation) / 3) * 1.5 - 5000.0);
            competition_3 = 0;
        }
        if ((s32)club != (s32)current_club) {
            competition_5 = club->division;
            if (competition_5 != 0 && competition_5->id != A_LOWER_DIVISION) {
                if ((s32)person->club == (s32)club) {
                    player = person->player;
                    if (player != 0) {
                        morale = player->morale;
                        if (morale > 10) {
                            rating = (double)morale * rating;
                            rating = rating * 0.1;
                        }
                    }
                }
            } else {
                rating = rating * 0.1;
            }
            number_77 = (double)(club->reputation - (person->player->world_reputation + person->player->current_reputation + person->player->home_reputation) / 3) * 0.000125 + 1.0;
            if (check_status != 0 && (club_contract != 0 && (s8)(*(s8 *)&club_contract->complaint_flags & 16) != 0 || has_contract_status_flags_database(person, 0) != 0)) {
                player_2 = person->player;
                if (player_2->current_ability * 50 < current_club->reputation && person->international_caps == 0 && (age < 24 || age > 32) && club->reputation > 3500 && player_2->current_reputation < 0x157c) {
                    nation_3 = club->nation;
                    if (nation_3 != 0) {
                        competition_4 = club->division;
                        if (competition_4 != 0) {
                            division_2 = current_club->division;
                            if (division_2 != 0) {
                                reputation_7 = competition_4->reputation;
                                if (reputation_7 > 6 || reputation_7 > division_2->reputation - 3) {
                                    nation_2 = current_club->nation;
                                    if (nation_2 != 0) {
                                        league_standard = nation_3->league_standard;
                                        if (league_standard >= 10 || league_standard >= nation_2->league_standard) {
                                            club_pull_copy = club_pull;
                                            club_pull_for_gap = club_pull_copy;
                                            current_pull_for_gap = current_club_pull;
                                            number_68 = (double)(club_pull_for_gap - current_pull_for_gap) * 0.5;
                                            goto go_on_38;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (club_contract != 0 && (s8)(*(s8 *)&club_contract->complaint_flags & 16) != 0) {
                club_pull_copy = club_pull;
                if (club_pull_copy < current_club_pull) {
                    current_pull_for_gap = current_club_pull;
                    club_pull_for_gap = club_pull_copy;
                    pull_shortfall = current_pull_for_gap - club_pull_for_gap;
                    if (pull_shortfall < 0x1388) {
                        number_68 = (double)pull_shortfall * ((double)pull_shortfall * -0.0002);
                        goto go_on_38;
                    }
                } else {
                    if (club_pull_copy > current_club_pull) {
                        goto go_on_37;
                    }
                    goto otherwise_5;
                }
            } else {
                club_pull_copy = club_pull;
            }
            if (!(club_pull_copy <= current_club_pull)) {
                go_on_37:;
                if (club_contract != 0 && ((Bits0_1 *)&club_contract->complaint_flags)->field != 0) {
                    club_pull_for_gap = club_pull_copy;
                    current_pull_for_gap = current_club_pull;
                    number_68 = (double)(club_pull_for_gap - current_pull_for_gap) * 2.5;
                } else {
                    club_pull_for_gap = club_pull_copy;
                    current_pull_for_gap = current_club_pull;
                    number_68 = ((double)person->ambition * 0.08771929824561403 + 0.75) * (double)(club_pull_for_gap - current_pull_for_gap);
                }
            } else {
                otherwise_5:;
                if ((s8)squad_status > 3) {
                    club_pull_for_gap = club_pull_copy;
                    current_pull_for_gap = current_club_pull;
                    number_68 = (double)(club_pull_for_gap - current_pull_for_gap) * 1.5;
                } else if (rating > 10.0) {
                    if (current_club_pull > 0x1b58 && club_pull_copy < 2000 && check_status != 0) {
                        number_72 = 2.0 - (double)(current_club_pull - club_pull_copy) * 0.00019999999494757503;
                        if (rating < 50.0) {
                            number_83 = rating;
                        } else {
                            number_83 = 50.0;
                        }
                        if (number_72 * number_83 < 10.0) {
                            number_71 = 10.0 * 0.01;
                        } else if (rating < 50.0) {
                            number_71 = (number_72 * rating) * 0.01;
                        } else {
                            number_71 = (number_72 * 50.0) * 0.01;
                        }
                    } else {
                        number_71 = rating * 0.01;
                    }
                    number_70 = 1.1 - number_71;
                    number_70 = 0.1 > number_70 ? 0.1 : 1.0 < number_70 ? 1.0 : number_70;
                    club_pull_for_gap = club_pull_copy;
                    current_pull_for_gap = current_club_pull;
                    number_68 = number_70 * (double)(club_pull_for_gap - current_pull_for_gap);
                } else {
                    club_pull_for_gap = club_pull_copy;
                    current_pull_for_gap = current_club_pull;
                    number_68 = (double)(club_pull_for_gap - current_pull_for_gap);
                }
            }
            go_on_38:;
            if (number_68 > 0.0 && number_74 < 1.0) {
                number_75 = number_68 * 0.02;
                if (number_75 > 100.0) {
                    number_75 = 100.0;
                }
                number_73 = (number_75 + (100.0 - number_75) * number_74) * 0.01;
                rating = rating * number_73;
                if (reasons != 0) {
                    if (number_73 < 0.6) {
                        reasons->id = reasons->id | 0x100000;
                    }
                }
            }
            number_67 = number_68 * 0.00016129032258064516 + 1.0;
            if (number_67 < 0.001) {
                number_67 = 0.001;
            }
            if (club_contract != 0 && ((Bits0_1 *)((s32)club_contract + 70))->field != 0) {
                number_67 = number_67 * 1.5;
            }
            number_65 = number_67 * rating;
            if (reasons != 0) {
                if (number_67 < 0.6) {
                    if (number_23 > 1.2 && competition_3 != 0 && competition_2 == 0 && number_65 > 1.25 && player_happiness_level_2 < 4 && player_happiness_level_2 > 0 && (club_contract == 0 || club_contract->wants_to_leave_confirmed == 0)) {
                        standard_reason_flags = reasons->id | 0x400000;
                        reasons->id = standard_reason_flags;
                    } else {
                        standard_reason_flags = reasons->id | 0x800000;
                        reasons->id = standard_reason_flags;
                    }
                } else if (number_67 > 1.5 && number_23 > 1.2 && competition_3 == 0 && competition_2 != 0 && (current_club == 0 || current_club->reputation < 0x1d4c) && (s8)squad_status < 4 && (s8)squad_status > 0 && (club_contract == 0 || club_contract->wants_to_leave_confirmed == 0)) {
                    standard_reason_flags = reasons->id | 0x200000;
                    reasons->id = standard_reason_flags;
                }
            }
            if (check_status == 0) {
                number_65 = number_65 * number_67;
            }
            if (club_contract != 0 && ((Bits0_1 *)&club_contract->complaint_flags)->field != 0) {
                number_65 = number_65 * number_67;
                if (reasons != 0) {
                    if (number_67 < 0.8) {
                        if (number_23 > 1.2 && competition_3 != 0 && competition_2 == 0 && number_65 > 1.25 && player_happiness_level_2 < 4 && player_happiness_level_2 > 0 && club_contract->wants_to_leave_confirmed == 0) {
                            unchecked_reason_flags = reasons->id | 0x400000;
                            reasons->id = unchecked_reason_flags;
                        } else {
                            unchecked_reason_flags = reasons->id | 0x800000;
                            reasons->id = unchecked_reason_flags;
                        }
                    } else if (number_67 > 2.0 && number_23 > 1.2 && competition_3 == 0 && competition_2 != 0 && (current_club == 0 || current_club->reputation < 0x1d4c) && (s8)squad_status < 4 && (s8)squad_status > 0 && club_contract->wants_to_leave_confirmed == 0) {
                        unchecked_reason_flags = reasons->id | 0x200000;
                        reasons->id = unchecked_reason_flags;
                    }
                }
            }
            if (check_status != 0) {
                if (person->player->current_reputation > current_club_pull && current_club_pull > club_pull_copy) {
                    number_77 = ((double)(club_pull_for_gap - current_pull_for_gap) * 0.0002 + 1.0) * number_77;
                    if (number_77 < 0.1) {
                        number_77 = 0.1;
                    }
                }
                number_76 = (double)current_development_squared / (double)club_development_squared;
                number_65 = number_65 * number_76;
                if (reasons != 0) {
                    if (number_76 < 0.6) {
                        reasons->id = reasons->id | 0x1000000;
                    }
                }
            } else if (current_club != 0) {
                if (current_development_squared != club_development_squared) {
                    if ((s16)continental_or_league_standing > 500) {
                        standing_divisor = (s16)continental_or_league_standing;
                    } else {
                        standing_divisor = 500;
                    }
                    number_66 = ((double)current_development_squared * (double)club_league_standing) / ((double)standing_divisor * (double)club_development_squared);
                    if (number_66 < 0.01) {
                        number_66 = 0.01;
                    } else if (number_66 > 10.0) {
                        number_66 = 10.0;
                    }
                    number_65 = number_65 * number_66;
                    if (club->nation->continent != current_club->nation->continent) {
                        if (number_66 < 1.0) {
                            number_65 = number_65 * 0.2;
                            if (reasons != 0) {
                                reasons->id = reasons->id | 0x2000000;
                            }
                        }
                    }
                } else {
                    continent_2 = person->nation->continent;
                    if (continent_2 != 0) {
                        europe = EUROPE;
                        if (continent_2->id == europe) {
                            continent = club->nation->continent;
                            if (continent != 0 && continent->id != europe && continent != current_club->nation->continent) {
                                number_65 = number_65 * 0.4;
                                if (reasons != 0) {
                                    reasons->id = reasons->id | 0x2000000;
                                }
                            }
                        }
                    }
                }
            }
            rating = number_77 * number_65;
            if (reasons != 0 && number_77 < 0.6) {
                reasons->id = reasons->id | 0x800000;
            }
        }
        go_on_43:;
        if (current_club != 0 && (s32)current_club != (s32)club) {
            potential_ability_2 = person->player->potential_ability;
            if (potential_ability_2 > 130 && potential_ability_2 > current_club->reputation / 60 && age < 26 && get_club_season_dates(current_club, (ClubRecords2 *)&date, (ClubRecords2 *)&o_frame_4c) != 0 && (s8)happiness > 0 && club_contract != 0 && date_earlier((u32)&o_frame_4c, (s32)&club_contract->expiry_date) != 0 && club_contract->complaint_flags == 0 && club_contract->wants_to_leave_confirmed == 0 && (is_managed_by_human(club, 1, 1, 0, 0) == 0 || person->pressure > 15) && ((DbFiles *)&o_frame_4c)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 150) {
                if (reasons != 0) {
                    reasons->id = reasons->id | 0x80000000u;
                    return 0.0;
                }
                return 0.0;
            }
        }
        if (is_signing != 0 && check_status == 0 && rating >= 1.75) {
            Search o_frame_5c;
            club_finances = (Finance *)finance_manager->get_club_finances(club);
            if (club_finances != 0) {
                values_3[0] = ((StaffContracts *)&o_frame_5c)->calculate_demanded_wage(person, club, 0, squad_status, 11, 0);
                number_78 = 0.0;
                budget = (double)((T *)club_finances)->get_wage_limit_for_person((s32)person, squad_status);
                if (rating < 0.1) {
                    number_81 = 0.1;
                } else {
                    number_81 = rating;
                }
                number_80 = 3.5 / number_81;
                if (number_80 < 0.9) {
                    number_80 = 0.9;
                }
                demand = number_80 * values_3[0];
                values_4[0] = demand;
                if (club_contract != 0) {
                    number_78 = 0.0;
                    if ((flags & 256) != 0) {
                        number_78 = 10.0;
                    }
                    if (has_contract_status_flags(person, current_club) != 0) {
                        number_78 += 10.0;
                    }
                    happiness_2 = club_contract->happiness;
                    if (happiness_2 < 0) {
                        number_78 -= (double)happiness_2 * 0.2;
                    }
                    if (flags != 0) {
                        number_78 -= (double)club_contract->mood * 0.2;
                    }
                    if (0.0 > number_78) {
                        number_78 = 0.0;
                    } else if (20.0 < number_78) {
                        number_78 = 20.0;
                    }
                    demand = values_4[0];
                }
                if (demand * 0.65 <= budget) {
                    if (demand > budget) {
                        number_79 = demand * 0.5;
                        if (budget > number_79) {
                            number_79 = budget;
                        }
                        demand = (demand * (20.0 - number_78) + number_79 * number_78) * 0.05;
                    }
                    if (demand > budget && demand > 0.0) {
                        number_82 = budget / demand;
                        if (number_82 < 0.7) {
                            return 0.1;
                        }
                        rating = rating * number_82;
                        demand = budget;
                    }
                    if (club_contract != 0) {
                        current_wage = (double)club_contract->wage;
                        if (current_wage < 10.0) {
                            current_wage = 10.0;
                        }
                        if ((s32)current_club == (s32)club) {
                            wage_ratio = current_wage / demand;
                        } else {
                            wage_ratio = demand / current_wage;
                        }
                        if (wage_ratio < 0.1) {
                            wage_ratio = 0.1;
                        } else {
                            if (wage_ratio > 10.0) {
                                return rating * 10.0;
                            }
                            if (wage_ratio >= 1.0) {
                                return rating * wage_ratio;
                            }
                        }
                        rating = rating * ((((20.0 - number_78) * wage_ratio + number_78) * 0.05) / number_80);
                    }
                    return rating;
                }
            }
        } else {
            return rating;
        }
    }
    return 0.0;
}

// fn_00849ce0 plays
Person *ShortlistManager::find_shortlist_slot(Club *club, Person *person, s32 staff_slot, s32 check_reserve)
{
    s8 i;
    s32 slots;
    s32 slot;
    s32 person_id;
    slots = this->club_budgets[club->id].shortlist_slots;
    i = 0;
    person_id = person->id;
    while (i < 40) {
        slot = i * 37 + slots;
        if (*(s32 *)(slot + 15) == person_id || check_reserve != 0 && *(s32 *)(slot + 19) == person_id) {
            if (staff_slot != 0 && *(s8 *)slot != 11 || staff_slot == 0 && *(s8 *)slot == 11) {
                return (Person *)(slots + i * 37);
            }
        }
        i++;
    }
    return 0;
}

// fn_00849d60 plays
#pragma optimize("p", on)
namespace here {
    s32 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
}

u8 ShortlistManager::rate_new_squad_status(Person *person, Club *club)
{
    s32 ability;
    if ((s16)here::get_reputation_seen_by((s32)person, (s32)get_acting_manager(club), 0) > 1) {
        ability = here::get_reputation_seen_by((s32)person, (s32)get_acting_manager(club), 0);
    } else {
        ability = 1;
    }
    s16 judged = ability;
    s16 reputation = club->reputation;
    if (reputation <= 1) {
        reputation = 1;
    }
    if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, get_acting_manager(club)) != 0) {
        double number = (double)(s16)ability * 1.5;
        double reputation_floor = (double)reputation * 0.75;
        if (number <= reputation_floor) {
            number = reputation_floor;
        }
        judged = (s32)number;
    }
    s8 age = *(s8 *)&person->age;
    double ratio = (double)judged / (double)reputation;
    ratio = 0.1 > ratio ? 0.1 : 2.0 < ratio ? 2.0 : ratio;
    float ratio_float = ratio;
    if (ratio > 1.5) {
        return 1;
    }
    if (ratio_float > 1.2 && reputation < 0x2134) {
        return 2;
    }
    if (ratio_float <= 1.2 && judged <= 0x1964) {
        if (ratio_float > 0.6 && age < 23) {
            return 5;
        }
        if (age < 24) {
            return 6;
        }
        return 4;
    }
    return 3;
}

// fn_00849f00 exact
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
namespace here {
    s32 is_player_job(u8);  // fn_0053b620
}

u8 ShortlistManager::get_planned_squad_status(Person *person, Club *club, Person *job_out)
{
    Person *slot;
    Club *contract;
    Club *current_club;
    if (club == 0) {
        return 7;
    }
    slot = find_shortlist_slot(club, person, person->player == 0, 0);
    if (slot == 0 && person->non_player != 0) {
        slot = find_shortlist_slot(club, person, 1, 0);
    }
    if (slot == 0) {
        if (job_out != 0) {
            *(s8 *)job_out = person->club_job;
        }
        current_club = club_of(person);
        if (current_club == club) {
            contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
            if (contract != 0) {
                return ((Bits4_4 *)&contract->short_name[23])->field;
            }
            return 7;
        }
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && here::is_player_job(person->club_job) != 0) {
            return rate_new_squad_status(person, club);
        }
        if (person->club != club && person->club != get_linked_club(club, 0, 1)) {
            return 7;
        }
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            return ((Bits4_4 *)&contract->short_name[23])->field;
        }
        return 7;
    }
    if (job_out != 0) {
        *(s8 *)job_out = *(s8 *)slot;
    }
    return ((Bits1_4 *)&slot->national_job_nation)->field;
}

// fn_0084a020 plays alone
#include "match.h"
#include "classes.h"

/* A club goes through its list of forty wanted persons: makes an offer for each that it can afford, or takes one on loan. */
#pragma pack(push, 1)
struct Wanted {
    s8 kind;                        /* 11: any person who strengthens the side */
    s16 a;
    s32 b;
    s32 c;
    s32 money;
    s32 person, other, offer;
    u8 d[9];
    u8 loan : 1, level : 4, richer : 1;
};
struct Club_ { Wanted *list; s8 active; u8 a[3]; u8 waits; };
struct Offer {
    u8 a[0x20];
    s32 id, b;
    u8 c[0x1c];
    Offer *clear_offer();  // fn_008e5680
    void destroy_transfer_offer();  // fn_008e5710
    s32 set_up_offer(s32 person, s32 club, Wanted *row, s32, s32, s32 *);  // fn_008e5d60
};
struct Clock {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Rules {
    s32 get_holiday_value(s32);  // fn_005fd210
    s8 get_match_option(s32, s32);  // fn_005fea50
};
struct Chairmen {
    Chairmen *get_club_finances(s32);  // fn_005a0590
    s32 get_wage_limit_for_person(s32, u8);  // fn_005968d0
};
struct Transfers {
    s32 get_agreed_future_move(s32, s32);  // fn_008cca10
    s32 is_person_on_loan(s32, s32);  // fn_008c5450
    s32 can_person_be_approached(s32, s32, s16 *, s32);  // fn_008ce990
    s32 has_offer_from_club(s32, s32);  // fn_008cdc90
    s32 find_club_exchange_offers(s32, s32);  // fn_008c5e40
    s32 is_transfer_window_open(s32, Date *, s32, s32, s32, s16 *);  // fn_008ced40
    s32 is_person_wanted(s32, s32);  // fn_008cde70
    void add_transfer_offer(Offer *, s32);  // fn_008be300
    s32 can_loan_player(s32, s32, s32);  // fn_008d0040
};
struct Forms {
    s32 get_current_injury(s32);  // fn_0062ed70
};
struct Contracts {
    void add_contract_offer(s32, s32, s32, s32, s32, s32, s32);  // fn_004cc490
    s32 find_offer(s32, s32);  // fn_004cc9e0
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 find_contract(s32);  // fn_004cf5a0
    void offer_new_contract(s32, s32, s32, s32, double, s32);  // fn_004cda70
};
struct Look : Search {
    s32 set_offer_terms(s32, s32, s32, u8, s8, s32, s32);  // fn_0085fc50
};
struct T {
    s8 count_pending_targets(s32, s8);  // fn_00844540
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    s32 offer_loan_for_player(s32, s32);  // fn_00842740
    void update_shortlist_entry(s32, s32, s32, s32);  // fn_00843e10
    void act_on_shortlist_targets(s32);  // fn_0084a020
};
#pragma pack(pop)
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" Rules *human_managers;  // g_00b63c98
extern "C" Chairmen *finance_manager;  // g_00ae2a38
extern "C" Transfers *all_transfers;  // g_00de1f54
extern "C" Forms *injury_manager;  // g_00b63d28
extern "C" s32 persons;
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" s32 FRANCE;
s32 is_national_team(s32);  // fn_0053b900
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 get_acting_manager(s32);  // fn_0053ca90
s8 count_club_squad(s32, s32, s32);  // fn_0053c590
s32 random_below(s32);  // fn_0090cfc0
extern "C" void delete_object(s32);  // fn_00944c94
#define AT(p, n) (*(s32 *)((s32)(p) + (n)))
#define PERSON(id) (persons + (id) * 110)
#define REPUTATION (*(s16 *)(club + 0x80))
#define ABILITY(person) (*(u8 *)(person_contract_index + *(s32 *)(person) * 79 + 11))
#define BOOK (*(Contracts **)contract_manager_2)

inline s32 is_full(s32 club, s32 first, s32 places)
{
    for (s8 n = 0; n < places; n++) {
        if (AT(club, first + n * 4) == 0) {
            return 0;
        }
    }
    return 1;
}

inline double kept(double value, double most)
{
    return value < 1.0 ? 1.0 : value > most ? most : value;
}

void T::act_on_shortlist_targets(s32 club)
{
    Date in_a_week = ((Clock *)game_date)->add_days_to_date(7);
    Search unused;
    if (is_national_team(club) || is_managed_by_human(club, 0, 1, 0, 0)) {
        return;
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) && human_managers->get_holiday_value(get_acting_manager(club)) && human_managers->get_match_option(4, get_acting_manager(club)) == 1) {
        return;
    }
    Club_ *wants = (Club_ *)(AT(this, 0xdc) + *(s32 *)club * 9);
    if (wants->active != 1 || wants->waits >= 100 || !finance_manager->get_club_finances(club)) {
        return;
    }
    s8 bought = count_pending_targets(club, 11);
    bought += count_club_squad(club, 0, 0);
#define ROW (wants->list[k])
    for (s8 k = 0; k < 40; k++) {
        s32 any = ROW.kind == 11;
        s16 reason;
        if (bought >= 50 && any || ROW.person <= -1 || ROW.offer != -1) {
            continue;
        }
        s32 person = PERSON(ROW.person);
        if (club_of(person) == club) {
            continue;
        }
        if (!any) {
            s8 kind = ROW.kind;
            if (kind == 8 && is_full(club, 0x19f, 5) || kind == 9 && is_full(club, 0x1b3, 7) || kind == 10 && is_full(club, 0x1cf, 3)
                || (kind == 6 || kind == 7) && AT(club, 0xd3) != 0) {
                continue;
            }
        }
        if ((ABILITY(person) & 0x30) && any || all_transfers->get_agreed_future_move(person, 0) || all_transfers->is_person_on_loan(person, 0)
            || AT(person, 0x24) != 0 && *(s8 *)(person + 0x28) == 5) {
            continue;
        }
        if (!ROW.loan) {
            if (ROW.a <= -1 && any) {
                continue;
            }
            if (!all_transfers->can_person_be_approached(person, club, &reason, 0) && reason != 9) {
                continue;
            }
            if (all_transfers->has_offer_from_club(person, club) || all_transfers->find_club_exchange_offers(person, 0)) {
                continue;
            }
            s32 money = ROW.money;
            if (ROW.richer) {
                money *= 2;
                if (money <= 20000) {
                    money = 20000;
                }
            }
            s32 *league = *(s32 **)(club + 0x57);
            if (league != 0 && *league > -1 && *league < competition_count_2 && ((s32 *)competition_objects)[*league] != 0) {
                if (REPUTATION > 4750) {
                    if (bought < 25) {
                        money *= 3;
                    } else if (bought < 35) {
                        money *= 2;
                    }
                } else if (bought < 25) {
                    money *= 2;
                }
            }
            if (ROW.other > -1 && ROW.kind == 11) {
                if (!all_transfers->is_transfer_window_open(club, &in_a_week, person, club_of(person), 1, &reason) && reason != 9) {
                    money += ROW.money > 10000 ? ROW.money : 10000;
                }
                s32 other = PERSON(ROW.other);
                if (injury_manager->get_current_injury(other)) {
                    s32 first = *(s16 *)(injury_manager->get_current_injury(other) + 0x2c);
                    s32 second = *(s16 *)(injury_manager->get_current_injury(other) + 0x2c);
                    money += first * second * (REPUTATION / 500);
                }
                if (AT(other, 0x61) != 0) {
                    s32 years = *(s8 *)(AT(other, 0x61) + 0x45);
                    money += (s32)((1.5 - years * 0.03333333333333333) * money);
                }
                if (all_transfers->is_person_wanted(other, 0)) {
                    double more = ROW.money * 1.5;
                    money += (s32)(more > 10000.0 ? more : 10000.0);
                }
            }
            if (club_of(person) != 0 && any && (is_managed_by_human(club_of(person), 0, 1, 0, 0) || AT(person, 0x39) == club)) {
                Look look;
                s32 found = look.set_offer_terms(person, club, -1, ROW.level, ROW.kind, 0, 0);
                if ((double)found == 0.0) {
                    continue;
                }
                s32 worth = finance_manager->get_club_finances(club)->get_wage_limit_for_person(person, ROW.level);
                if (worth * 1.3 < (double)AT(&look, 12)) {
                    continue;
                }
            }
            s32 limit = random_below(REPUTATION * 2 + 1000);
            if (random_below(money) <= limit) {
                continue;
            }
            ROW.richer = 0;
            Offer offer;
            offer.clear_offer();
            s32 deal = 0;
            if (offer.set_up_offer(person, club, &ROW, *(s32 *)((s32)&ROW + 7), 0, &deal)) {
                all_transfers->add_transfer_offer(&offer, 0);
                if (deal != 0) {
                    BOOK->add_contract_offer(deal, offer.id, offer.b, ROW.kind, 0, 1, 0);
                    s32 seller = club_of(person), entry;
                    if (seller != 0 && !is_managed_by_human(seller, 0, 1, 0, 0) && !BOOK->find_offer(*(s32 *)person, *(s32 *)seller)
                        && (entry = BOOK->find_contract_with_club(person, seller)) != 0) {
                        double rate;
                        s32 least;
                        switch (*(u8 *)(entry + 0x4f) >> 4) {
                        case 1:
                        case 2:
                            if (find_shortlist_slot(seller, person, 0, 0)) {
                                least = REPUTATION < 1 ? 1 : REPUTATION;
                                rate = (ABILITY(person) & 15) * 0.1 + (double)REPUTATION / least;
                                BOOK->offer_new_contract(person, 0, 0, -1, kept(rate, 1.4), 2);
                            }
                            break;
                        case 3:
                        case 4:
                        case 5:
                            if (find_shortlist_slot(seller, person, 0, 0)) {
                                least = REPUTATION * 2 < 1 ? 1 : REPUTATION * 2;
                                rate = (ABILITY(person) & 15) * 0.1 + (double)REPUTATION / least + 0.5;
                                BOOK->offer_new_contract(person, 0, 0, -1, kept(rate, 1.2), 2);
                            }
                            break;
                        }
                    }
                    if (deal != 0) {
                        delete_object(deal);
                    }
                }
                ROW.offer = offer.id;
                if (any) {
                    bought++;
                }
            } else {
                update_shortlist_entry(person, club, 1, ROW.kind != 11);
            }
            offer.destroy_transfer_offer();
        } else {
            if (AT(club, 0x53) != 0 && *(s32 *)AT(club, 0x53) == FRANCE && *(s8 *)(club + 0x64) == 3) {
                continue;
            }
            if (!all_transfers->can_loan_player(club, person, 0)) {
                continue;
            }
            if (club_of(person) != 0 && is_managed_by_human(club_of(person), 0, 1, 0, 0) && !(*(u8 *)(BOOK->find_contract(person) + 0x4e) & 2)) {
                continue;
            }
            if (all_transfers->has_offer_from_club(person, club) || all_transfers->find_club_exchange_offers(person, 0)) {
                continue;
            }
            s32 limit = random_below(REPUTATION / 10);
            if (random_below(ROW.money) <= limit) {
                limit = random_below(REPUTATION * 2);
                if (random_below(ROW.money) <= limit) {
                    continue;
                }
            }
            ROW.offer = offer_loan_for_player(person, club);
            if (ROW.offer > -1) {
                bought++;
            } else {
                update_shortlist_entry(person, club, 1, ROW.kind != 11);
            }
        }
    }
}

// fn_0084abe0 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void ShortlistManager::rebuild_and_reprice_club(Club *club)
{
    Person *player_2;
    Person **squad_2;
    Person *player;
    Person **squad;
    Person *contract;
    char *club_entries;
    char *text;
    List list;
    if (is_national_team(club) != 0) {
        return;
    }
    purge_shortlist_targets(club, (ClubShortlist *)&this->club_budgets[club->id]);
    collect_club_entries(club, (LinkedList *)&list);
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    s32 item = ((LinkedList *)&list)->next_item();
    if (item != 0) {
        do {
            s32 match = here::search_sorted_array(item, (s32)this->interest_entries, this->interest_count, 8, (u32)compare_interest_entries);
            if (match != 0) {
                s32 index = (u32)(match - (s32)this->interest_entries) >> 3;
                if (index < this->interest_count - 1) {
                    do {
                        text = this->interest_entries;
                        index++;
                        *(s32 *)((s32)text + index * 8 - 8) = *(s32 *)((s32)text + index * 8);
                        *(s32 *)((s32)text + index * 8 - 4) = *(s32 *)((s32)text + index * 8 + 4);
                    } while (index < this->interest_count - 1);
                }
                *(s32 *)((s32)this->interest_entries + this->interest_count * 8 - 4) = 0;
                *(s32 *)((s32)this->interest_entries + this->interest_count * 8 - 8) = 0;
                this->interest_count--;
            }
            s32 match_2 = here::search_sorted_array(item, (s32)this->club_entries, this->entry_count, 8, (u32)compare_by_club_then_person);
            if (match_2 != 0) {
                s32 index_2 = (u32)(match_2 - (s32)this->club_entries) >> 3;
                if (index_2 < this->entry_count - 1) {
                    do {
                        club_entries = this->club_entries;
                        index_2++;
                        *(s32 *)((s32)club_entries + index_2 * 8 - 8) = *(s32 *)((s32)club_entries + index_2 * 8);
                        *(s32 *)((s32)club_entries + index_2 * 8 - 4) = *(s32 *)((s32)club_entries + index_2 * 8 + 4);
                    } while (index_2 < this->entry_count - 1);
                }
                *(s32 *)((s32)this->club_entries + this->entry_count * 8 - 4) = 0;
                *(s32 *)((s32)this->club_entries + this->entry_count * 8 - 8) = 0;
                this->entry_count--;
            }
            item = ((LinkedList *)&list)->next_item();
        } while (item != 0);
    }
    fill_club_shortlist((ClubShortlist *)&this->club_budgets[club->id], &clubs[club->id], 0, 1);
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
        allot_transfer_budget(club);
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        squad = club->squad;
        for (s32 i = 50; i != 0; i--) {
            player = *squad;
            if (player != 0 && player->id < person_count) {
                contract = (Person *)contract_manager_2->find_contract(player);
                if (human_managers->get_holiday_value(get_acting_manager(club)) == 0 || human_managers->get_match_option(0, get_acting_manager(club)) == 0 || contract == 0 || (s8)(*(s8 *)&contract->wage & 4) != 0) {
                    player->value = contract_manager_2->calculate_player_value(player, club, 0, -1, 1);
                }
            }
            squad++;
        }
    } else {
        squad_2 = club->squad;
        for (s32 j = 50; j != 0; j--) {
            player_2 = *squad_2;
            if (player_2 != 0 && player_2->id < person_count) {
                player_2->value = contract_manager_2->calculate_player_value(player_2, club, 0, -1, 0);
            }
            squad_2++;
        }
    }
}

// fn_0084aeb0 exact
void ShortlistManager::reset_target_slots(Club *source, Person *target)
{
    ShortlistManager *self = this;
    char *base;
    base = (char *)self->club_budgets;
    u32 index = source->id;
    u32 entry = (u32)base + index * 9u;
    u8 flag = *(u8 *)(entry + 4u);
    u32 result = index & 0xffffff00u | flag;
    if (flag == 1) {
        u32 offset = 0;
        for (u32 i = 0; i < 40u; ++i) {
            u32 item = *(u32 *)entry + offset;
            u32 id = *(u32 *)(item + 0x0fu);
            u32 desired = target->id;
            if (id == desired) {
                *(u32 *)(item + 0x17u) = 0xffffffffu;
            }
            result = item;
            offset += 0x25u;
        }
    }
    result;
}

// fn_0084af00 plays alone
#include "game.h"
struct T {
    s32 get_asking_price(s32, s32, s32);  // fn_004d42d0
    s32 has_active_release_clause();  // fn_00867b50
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)

u32 ShortlistManager::judge_transfer_bid(Club *club, Person *person, s64 bid, Club *buyer, s64 price, s8 check_willing)
{
    Club *contract;
    PersonContract *asking;
    Player *player;
    Club *is_managed_by_human_2;
    asking = (PersonContract *)(s32)price;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (club != 0) {
        s32 value = (s32)contract;
        if (contract != 0) {
            s8 short_name = contract->short_name[17];
            value = (u8)short_name;
            if (short_name != 0) {
                contract = (Club *)value;
                return 0;
            }
        }
        if (club->manager == person) {
            return 2;
        }
        if (contract != 0 && ((Bits0_6 *)&contract->name[49])->field == 2) {
            if (check_willing != 0) {
                is_managed_by_human_2 = (Club *)is_managed_by_human(club, 0, 1, 0, 0);
                if (is_managed_by_human_2 != 0) {
                    contract = is_managed_by_human_2;
                    return 0;
                }
                if (has_contract_status_flags_database(person, is_managed_by_human_2) != 0 && (double)person->player->current_reputation < (double)buyer->reputation * 1.25) {
                    return 0;
                }
                s8 contract_kind = contract->short_name[23] & 240;
                if (contract_kind != 96 && contract_kind != 112) {
                    player = person->player;
                    if (player->goalkeeper != 20) {
                        return 2;
                    }
                }
                if ((double)person->player->current_reputation * 0.75 < (double)buyer->reputation && contract->short_name[5] < -50) {
                    player = (Player *)EUROPEAN_CHAMPIONS_CUP;
                    contract = (Club *)player;
                    if (club->euro_flag != (s32)player) {
                        return 0;
                    }
                }
            } else {
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    asking = (PersonContract *)(s32)((double)((T *)contract_manager_2)->get_asking_price((s32)club, (s32)buyer, (s32)person) * 0.8);
                    if (((T *)contract)->has_active_release_clause() == 0 && human_managers->get_holiday_value(get_acting_manager(club)) != 0) {
                        s8 attitude = human_managers->get_match_option(0, get_acting_manager(club));
                        player = (Player *)(attitude - 1);
                        switch (attitude) {
                        case 1:
                            return 2;
                        case 2:
                            asking = (PersonContract *)person->value;
                            break;
                        default:
                            ;
                        }
                    }
                } else if (price <= -1) {
                    if (person->player == 0) {
                        asking = (PersonContract *)person->value;
                    } else {
                        asking = (PersonContract *)contract_manager_2->calculate_asking_price(club, buyer, person, 0, 1, 1);
                    }
                }
                contract = (Club *)asking;
                if (bid >= (s32)asking) {
                    return 0;
                }
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && (s32)asking - 0x16e360 < bid && has_first_contract_flag(person, 0) != 0) {
                    return 1;
                }
                if ((double)bid >= (double)(s32)asking * 0.7142857142857143) {
                    return 1;
                }
            }
            return 2;
        }
        if (check_willing != 0) {
            return 2;
        }
        return 0;
    }

    return 0;
}

// fn_0084b180 exact
s8 ShortlistManager::can_join_nation_club(Person *person, Club *from_club, Club *to_club)
{
    Nation *target_nation;
    Nation *nation;
    nation = person->nation;
    if (nation == 0) {
        return 0;
    }
    target_nation = to_club->nation;
    if (target_nation->actual_region == 14 && nation != target_nation && person->second_nation != target_nation && is_eu_person(person, target_nation) == 0) {
        if (person->national_job_nation == 0 && person->international_caps == 0) {
            return 0;
        }
        return all_transfers->is_work_permit_refused(person, to_club->nation, 0, 0, 0);
    }
    return 1;
}

// fn_0084b1f0 exact
namespace here {
    s32 get_player_position_mask(s32);  // fn_005b7d20
}

s32 ShortlistManager::get_position_club_value(Club *club, Person *person, s8 kind)
{
    Player *player;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            s32 positions = here::get_player_position_mask((s32)player);
            return reputation_times_job_factor(club, positions, kind);
        }
    }
    return -1;
}

// fn_0084b230 plays
s32 ShortlistManager::reputation_times_job_factor(Club *club, u16 positions, s8 kind)
{
    Nation *nation;
    s32 nation_id_2;
    u32 kind_case = kind - 1;
    switch ((s32)kind_case) {
    case 3:
        nation = club->nation;
        if (nation != 0 && (nation_id_2 = nation->id, nation_id_2 == ITALY || nation_id_2 == ENGLAND || nation_id_2 == SPAIN)) {
            return club->reputation * 550;
        }
        if (nation != 0) {
            s32 nation_id = nation->id;
            if (nation_id == GERMANY || nation_id == FRANCE) {
                return club->reputation * 475;
            }
        }
        return club->reputation * 330;
    case 4:
        return club->reputation * 550;
    case 5:
        return club->reputation * 110;
    case 0:
    case 2:
        return -1;
    default:
        return -1;
    }
}

// fn_0084b330 exact
char *ShortlistManager::format_squad_status(s8 status, char *out, s32 size)
{
    char file_type[256];
    char file_name[256];
    char *result;
    if (size < 30) {
        split_path(shortlist_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2dae);
        result = (char *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    u32 status_index = status - 1;
    switch ((s32)status_index) {
    case 0:
        return format_text(out, shortlist_manager_format_squad_status_text_1);
    case 1:
        return format_text(out, shortlist_manager_format_squad_status_text_2);
    case 2:
        return format_text(out, shortlist_manager_format_squad_status_text_3);
    case 3:
        return format_text(out, shortlist_manager_format_squad_status_text_4);
    case 4:
        return format_text(out, shortlist_manager_format_squad_status_text_5);
    case 5:
        return format_text(out, shortlist_manager_format_squad_status_text_6);
    case 6:
        return format_text(out, shortlist_manager_format_squad_status_text_7);
    case 7:
        return format_text(out, shortlist_manager_format_squad_status_text_8);
    default:
        return format_text(out, shortlist_manager_format_squad_status_text_9);
    }
}

// fn_0084b4d0 exact
u32 ShortlistManager::is_status_allowed_at_age(Person *person, s8 status)
{
    char file_type[256];
    char file_name[256];
    if (person->player == 0) {
        split_path(shortlist_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2de0);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (status != 6 && status != 5) {
        return 1;
    }
    return *(s8 *)&person->age < 24;
}

// fn_0084b580 plays alone
#include "game.h"
struct T {

};
void before() {}

void ShortlistManager::flag_interested_club_slots(Person *person, Club *excluded_club, LinkedList *offers)
{
    s32 item;
    Person *slot;
    Club *club;
    Person *offer;
    s32 offer_item;
    List list;
    collect_person_interest(person, (LinkedList *)&list, 0, 1, 0);
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    item = ((LinkedList *)&list)->next_item();
    if (item != 0) {
        offer = person;
        do {
            club = &clubs[*(s32 *)(item + 4)];
            if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                if (offers != 0) {
                    offers->current_node = offers->head_node;
                    offer_item = offers->next_item();
                    while (offer_item != 0) {
                        offer = all_transfers->get_offer_slot((Person *)*(s32 *)offer_item);
                        if (offer != 0 && *(s32 *)(offer->id + 8) == *(s32 *)(item + 4)) {
                            break;
                        }
                        offer_item = offers->next_item();
                    }
                    if (offer_item == 0) {
                        slot = find_shortlist_slot(club, person, *(s8 *)(offer->id + 17) != 11, 0);
                        if (slot == 0) {
                            break;
                        }
                        *(s8 *)&slot->national_job_nation = *(s8 *)&slot->national_job_nation | 32;
                    }
                } else if (club != excluded_club) {
                    slot = find_shortlist_slot(club, person, 0, 0);
                    if (slot == 0) {
                        slot = find_shortlist_slot(club, person, 1, (s32)slot);
                        if (slot == 0) {
                            break;
                        }
                    }
                    *(s8 *)&slot->national_job_nation = *(s8 *)&slot->national_job_nation | 32;
                }
            }
            item = ((LinkedList *)&list)->next_item();
        } while (item != 0);
    }
}

// fn_0084b6f0 exact
u32 ShortlistManager::can_afford_to_approach(ShortlistSlot *slot, StaffContracts *contract, Club *club, s32 price)
{
    *(s32 *)price = 0;
    if (contract != 0 && slot != 0 && contract->wants_to_leave_confirmed == 0) {
        s32 expiring = ((Person *)contract)->is_contract_protected(club, 0, 0);
        if (expiring == 0) {
            s32 price_now = all_transfers->get_compensation_amount(&persons[(s32)contract->person_id], club, expiring);
            *(s32 *)price = price_now;
            return price_now < persons[(s32)contract->person_id].value;
        }
        if (all_transfers->get_contract_nation_status(&persons[(s32)contract->person_id]) != 0) {
            s32 price_free = all_transfers->get_compensation_amount(&persons[(s32)contract->person_id], club, 1);
            *(s32 *)price = price_free;
            if (price_free <= persons[(s32)contract->person_id].value) {
                s8 status = contract->get_expiry_urgency();
                switch (status) {
                case 0:
                    return 0;
                case 1:
                case 2:
                    if ((float)slot->upgrade_need >= (float)slot->required_rating * 0.5) {
                        return 0;
                    }
                    return 1;
                case 3:
                case 4:
                    if ((float)slot->upgrade_need >= (float)slot->required_rating * 0.65) {
                        return 0;
                    }
                    return 1;
                case 5:
                case 6:
                    if ((float)slot->upgrade_need >= (float)slot->required_rating * 0.8) {
                        return 0;
                    }
                    return 1;
                case 7:
                case 8:
                    if ((float)slot->upgrade_need < (float)slot->required_rating * 0.9) {
                        return 1;
                    }
                    break;
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                    return 1;
                }
            }
        }
        return 0;
    }
    return 1;
}
