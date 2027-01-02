// player_regen.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007a5090 plays
char *read_quoted_field(char *text, s32 out_field)
{
    s32 length = 0;
    s32 pos = 0;
    s8 in_quotes = 0;
    while (1) {
        s8 letter = *(s8 *)(pos + (s32)text);
        pos++;
        if (letter == 34) {
            if (in_quotes == 0) {
                in_quotes = 1;
            } else {
                break;
            }
        } else if (letter != 32 && letter != 13 || length != 0) {
            if (letter == 10) {
                if (length == 0) {
                    continue;
                }
            } else if (letter == 0) {
                break;
            }
            if (in_quotes != 0) {
                *(s8 *)(length + out_field) = letter;
                length++;
            }
        }
    }
    *(s8 *)(length + out_field) = 0;
    return (char *)(pos + (s32)text + 1);
}

// fn_007a50f0 exact
namespace here {
    s32 compare_text_prefix(s32, s32, s32) throw();  // fn_00946fa0
}

Person *find_person_by_names(char *first_name, char *common_name, char *second_name, Person *club_name, s8 search_squad)
{
    Person *person;
    s32 count;
    PersonName *common_name_2;
    PersonName *second_name_2;
    PersonName *first_name_2;
    Club *club;
    s32 i;
    s32 name_difference;
    Person *manager;
    s32 slot;
    Person *manager_2;
    s32 *entry;
    s32 player;
    if (club_name != 0 && *(s8 *)club_name != 0) {
        for (i = 0; i < club_count; i++) {
            if (here::compare_text_prefix((s32)get_club_name(&clubs[i]), (s32)club_name, 51) == 0) {
                club = &clubs[i];
                if (club != 0) {
                    if (search_squad == 1) {
                        slot = 0;
                        entry = (s32 *)club->squad;
                        while (slot < 50) {
                            player = *entry;
                            if (player != 0 && (*first_name == 0 || here::compare_text_prefix(*(s32 *)(player + 4), (s32)first_name, 26) == 0) && (*second_name == 0 || here::compare_text_prefix(*(s32 *)(*entry + 8), (s32)second_name, 26) == 0) && (*common_name == 0 || here::compare_text_prefix(*(s32 *)(*entry + 12), (s32)common_name, 26) == 0)) {
                                return club->squad[slot];
                            }
                            slot++;
                            entry++;
                        }
                        manager_2 = club->manager;
                        if (manager_2 == 0 || *first_name != 0 && here::compare_text_prefix((s32)manager_2->first_name, (s32)first_name, 26) != 0 || *second_name != 0 && here::compare_text_prefix((s32)club->manager->second_name, (s32)second_name, 26) != 0) {
                            break;
                        }
                        if (*common_name == 0) {
                            goto done;
                        }
                        name_difference = here::compare_text_prefix((s32)club->manager->common_name, (s32)common_name, 26);
                    } else {
                        manager = club->manager;
                        if (manager == 0 || *first_name != 0 && here::compare_text_prefix((s32)manager->first_name, (s32)first_name, 26) != 0 || *second_name != 0 && here::compare_text_prefix((s32)club->manager->second_name, (s32)second_name, 26) != 0) {
                            break;
                        }
                        if (*common_name == 0) {
                            goto done;
                        }
                        name_difference = here::compare_text_prefix((s32)club->manager->common_name, (s32)common_name, 26);
                    }
                    if (name_difference != 0) {
                        break;
                    }
                done:;
                    return club->manager;
                }
                break;
            }
        }
    } else {
        person = persons;
        count = 0;
        if (person_count > 0) {
            for (; count < person_count; count++, person++) {
                if (*first_name != 0) {
                    first_name_2 = person->first_name;
                    if (first_name_2 != 0 && here::compare_text_prefix((s32)first_name_2, (s32)first_name, 26) != 0) {
                        continue;
                    }
                }
                if (*second_name != 0) {
                    second_name_2 = person->second_name;
                    if (second_name_2 != 0 && here::compare_text_prefix((s32)second_name_2, (s32)second_name, 26) != 0) {
                        continue;
                    }
                }
                if (*common_name == 0) {
                    return person;
                }
                common_name_2 = person->common_name;
                if (common_name_2 == 0 || here::compare_text_prefix((s32)common_name_2, (s32)common_name, 26) == 0) {
                    return person;
                }
            }
            return 0;
        }
    }
    return 0;
}

// fn_007a5380 exact
struct T {
    s32 set_up_player_regen(s32);  // fn_007a5380
};
#include "disc.h"
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

s32 T::set_up_player_regen(s32 save_file)
{
    char unused[256];
    char unused_2[256];
    char unused_3[200];
    char unused_4[260];
    char unused_5[276];
    check_disc();
    ;
    ((PlayerRegen *)this)->retirements = (PendingRetirement *)allocate(0x1964);
    ((PlayerRegen *)this)->retirement_capacity = 250;
    ((PlayerRegen *)this)->retirement_count = 0;
    ((PlayerRegen *)this)->rebirth_queue = (Row12_437 *)allocate(3000);
    ((PlayerRegen *)this)->queue_capacity = 250;
    ((PlayerRegen *)this)->queue_count = 0;
    ((PlayerRegen *)this)->staff_pool = (char *)allocate(4000);
    ((PlayerRegen *)this)->staff_pool_capacity = 250;
    ((PlayerRegen *)this)->staff_pool_count = 0;
    ((PlayerRegen *)this)->player_pool = (char *)allocate(4000);
    ((PlayerRegen *)this)->player_pool_capacity = 250;
    ((PlayerRegen *)this)->player_pool_count = 0;
    ((PlayerRegen *)this)->build_club_lists();
    if (save_file == 0) {
        ((PlayerRegen *)this)->schedule_initial_retirements();
        for (s32 i = 0; i < 10; i++) {
            ((PlayerRegen *)this)->add_pooled_staff(non_player_count - i - 1, -1, -1);
        }
    } else {
        ((PlayerRegen *)this)->load_retirements((char *)save_file);
    }
    if (((PlayerRegen *)this)->retirements == 0) {
        REPORT_ERROR(player_regen_source, 127);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (((PlayerRegen *)this)->rebirth_queue == 0) {
        REPORT_ERROR(player_regen_source, 131);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (((PlayerRegen *)this)->staff_pool == 0) {
        REPORT_ERROR(player_regen_source, 135);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (((PlayerRegen *)this)->player_pool == 0) {
        REPORT_ERROR(player_regen_source, 139);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    return (s32)this;
}

// fn_007a56f0 exact
void PlayerRegen::free_lists()
{
    s32 *pointer = (s32 *)this;
    CompScreens *iVar1;
    if (pointer[1] != 0) {
        free_memory((u32)pointer[1]);
        pointer[1] = 0;
    }
    if (pointer[4] != 0) {
        free_memory((u32)pointer[4]);
        pointer[4] = 0;
    }
    if (pointer[7] != 0) {
        free_memory((u32)pointer[7]);
        pointer[7] = 0;
    }
    if (pointer[0xf] != 0) {
        free_memory((u32)pointer[0xf]);
        pointer[0xf] = 0;
    }
    if (pointer[0] != 0) {
        s32 iVar2 = 0;
        if (0 < nation_count) {
            do {
                iVar1 = (CompScreens *)((s32 *)pointer[0])[(u32)iVar2];
                if (iVar1 != 0) {
                    iVar1->delete_all_items();
                    delete_object((s32)iVar1);
                }
                iVar2++;
            } while (iVar2 < nation_count);
        }
        free_memory((u32)pointer[0]);
        pointer[0] = 0;
    }
}

// fn_007a5790 plays alone
#include "game.h"
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held8x10t1c {
    u8 gap[0x8];
    Date date;
    Date date_10;
    u8 rest[0x4];
    Held8x10t1c() {}
    ~Held8x10t1c() {}
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void PlayerRegen::collect_retiring_people()
{
    Person *end;
    Person *person;
    StaffContracts *contract;
    s32 count;
    s32 i;
    s32 person_id;
    PendingRetirement *record;
    Competition *division;
    Club *club;
    {
        Held8x10t1c retirement_record;
        Held4 unused;
        person = persons;
        end = &person[person_count];
        for (; (u32)person < (u32)end; person++) {
            if (*(s8 *)&person->age < 30) {
                club = person->club;
                if (club != 0) {
                    division = club->division;
                    if (division != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0) {
                        continue;
                    }
                }
            }
            person_id = person->id;
            if (person_id < person_count - 16 && (s8)(((PersonContractIndex *)person_contract_index)[person_id].retirement_flags & 48) == 0) {
                i = 0;
                count = 0;
                if (person != 0) {
                    count = this->retirement_count;
                    if (count != 0) {
                        record = this->retirements;
                        for (; i < count; i = i + 1, record = record + 1) {
                            if (record->person_id == person_id) {
                                break;
                            }
                        }
                    }
                }
                if (i >= count) {
                    contract = contract_manager_2->find_contract(person);
                    if (contract == 0 || contract->wants_to_leave_confirmed == 0) {
                        if (decide_retirement(person, (PendingRetirement *)&retirement_record) != 0) {
                            add_retirement((PendingRetirement *)&retirement_record);
                        } else if (decide_unused_retirement(person, (PendingRetirement *)&retirement_record) != 0) {
                            add_retirement((PendingRetirement *)&retirement_record);
                        }
                    }
                }
            }
        }
    }
    here::sort_array((s32)this->retirements, this->retirement_count, 26, (u32)compare_retirements);
}

// fn_007a58f0 exact
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held8x10t1c {
    u8 gap[0x8];
    Date date;
    Date date_10;
    u8 rest[0x4];
    Held8x10t1c() {}
    ~Held8x10t1c() {}
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void PlayerRegen::schedule_initial_retirements()
{
    Person *person;
    {
        Held8x10t1c o_frame_c;
        Held4 unused;
        person = persons;
        for (s32 i = 0; i < person_count; i = i + 1, person = person + 1) {
            s32 person_id = person->id;
            if (person_id < person_count - 16 && (s8)(((PersonContractIndex *)person_contract_index)[person_id].retirement_flags & 48) == 0) {
                StaffContracts *contract = contract_manager_2->find_contract(person);
                if ((contract == 0 || contract->wants_to_leave_confirmed == 0) && decide_initial_retirement(person, (PendingRetirement *)&o_frame_c) != 0) {
                    add_retirement((PendingRetirement *)&o_frame_c);
                }
            }
        }
    }
    here::sort_array((s32)this->retirements, this->retirement_count, 26, (u32)compare_retirements);
}

// fn_007a59e0 exact alone
#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };

struct Bits0_4 {
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 awol_manager[];
extern "C" u8 nation_count[];
extern "C" u8 persons[];
extern "C" u8 non_players[];
extern "C" u8 discipline_manager[];
extern "C" u8 dispute_manager[];
extern "C" u8 game_date[];
extern "C" u8 game_year[];
extern "C" u8 person_contract_index[];
extern "C" u8 injury_manager[];
extern "C" u8 competition_manager[];
extern "C" u8 player_stats[];
extern "C" u8 staff_records[];
extern "C" u8 all_transfers[];
void balance_staff_attributes(s32);  // fn_00539490
s32 has_contract_status_flags(s32, s32);  // fn_00544520
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" double pow(double, double);
void compare_queue_entries();  // fn_007ae240
void compare_retirements();  // fn_007ae2a0
struct T {
    void return_from_awol(s32);  // fn_004196a0
    void end_unfit_spell(s32);  // fn_004197c0
    void remove_all_offers(s32);  // fn_004ccbf0
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_second_contract(s32);  // fn_004cf6d0
    void clear_first_contract(s32);  // fn_004d0b50
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void clear_ban_history(s32);  // fn_0055e1d0
    void remove_dispute(s32);  // fn_0056a090
    void free_injury_history(s32);  // fn_00631f90
    void remove_from_candidates(s32);  // fn_00775ba0
    void process_due_retirements();  // fn_007a59e0
    void remove_pooled_staff(s32);  // fn_007a82b0
    void add_pooled_player(s32, s32, s32);  // fn_007a8350
    void remove_retirement(s32);  // fn_007a8690
    void queue_person_for_rebirth(s32);  // fn_007a87d0
    void send_retirement_news(s32, u8, u8);  // fn_007a92e0
    void send_retirement_announcement(s32, s8);  // fn_007aa340
    void remove_from_squads(s32);  // fn_007aace0
    void remove_from_jobs(s32);  // fn_007aaeb0
    void turn_player_into_staff(s32);  // fn_007ab340
    void clear_player_stats(s32);  // fn_007c6650
    void withdraw_person_interest(s32, u8);  // fn_00842b00
    void update_shortlist_entry(s32, s32, s32, s32);  // fn_00843e10
    void set_new_contract(s32, s32);  // fn_0085e960
    void clear_clauses_and_bonuses();  // fn_0085f800
    void clear_staff_record(s32);  // fn_0086fc20
    s32 is_person_wanted(s32, s32);  // fn_008cde70
};

inline s32 add_i(s16 a, double b) { return (s32)(a + b); }
inline double tq(double x) { return x * 0.75; }
struct R9 { u8 a[8]; s8 f; };
struct K9 { s32 id; };
struct X9 { u8 g[220]; R9 *tab; void set(s32 i, s8 v) { tab[i].f = v; } R9 &at(s32 i) { return tab[i]; } };
void T::process_due_retirements()
{
    s32 self = (s32)this;
    u8 today_words[8];
    u8 notice_today_words[8];
    s32 retirement_total;
    s32 retirement_index;
    s32 retirement_entry;
    s32 announced_person_id;
    s32 retiring_person_address;
    s32 v8;
    s16 retirement_day;
    s8 job_for_random_case;
    s8 job_at_human_club;
    s32 retiring_club;
    s32 retiring_staff_record;
    s32 retiring_contract;
    s32 nation_record;
    s32 second_nation_record;
    s16 player_reputation;
    s8 goalkeeper_coaching_rating;
    s32 staff_record;
    s8 coaching_rating;
    s32 v65;
    s32 market_lists;
    s32 v67;
    s32 current_contract;
    s32 retirement_club_id;
    s32 current_club;
    Held4 o_frame;
    sort_array(*(s32 *)(self + 4), *(s32 *)(self + 8), 26, (u32)compare_retirements);
    retirement_total = *(s32 *)(self + 8);
    retirement_entry = *(s32 *)(self + 4);
    for (retirement_index = 0; retirement_index < retirement_total; retirement_index++) {
        *(Words2 *)today_words = *(Words2 *)game_date;
        if (date_later((u32)today_words, retirement_entry + 16) != 0) {
            v8 = *(s32 *)persons;
            retiring_person_address = *(s32 *)retirement_entry * 110 + v8;
            v8 = retiring_person_address;
            if (*(s8 *)(retiring_person_address + 24) < 30 && *(s8 *)(retirement_entry + 24) != 8 && (*(s32 *)(v8 + 57) != 0 || ((Bits0_4 *)(*(s32 *)v8 * 79 + *(s32 *)person_contract_index + 11))->field != 0)) {
                ((T *)self)->remove_retirement(retirement_entry);
            } else {
                if (((T *)*(s32 *)&contract_manager_2)->find_second_contract(v8) != 0) {
                    *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) & 207;
                    ((T *)self)->remove_retirement(retirement_entry);
                } else {
                    if (((T *)*(s32 *)all_transfers)->is_person_wanted(v8, 0) != 0) {
                        *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) & 207;
                        ((T *)self)->remove_retirement(retirement_entry);
                    } else {
                        retirement_club_id = *(s32 *)(retirement_entry + 4);
                        if ((retirement_club_id != -1 || *(s32 *)(v8 + 57) == 0) && ((current_club = *(s32 *)(v8 + 57)) == 0 || *(s32 *)current_club == retirement_club_id)
                        || !(((T *)(u32)game_date)->get_days_since(*(s32 *)(v8 + 62), *(s32 *)(v8 + 66)) < 210 && *(s8 *)(v8 + 24) < 38)) {
                            if (*(s32 *)(v8 + 57) == 0 && *(s32 *)(retirement_entry + 4) != -1) {
                                *(s32 *)(retirement_entry + 4) = -1;
                            }
                        } else {
                            current_contract = ((T *)*(s32 *)&contract_manager_2)->find_contract(v8);
                            if (current_contract != 0 && has_contract_status_flags(v8, 0) == 0 && *(s32 *)(current_contract + 69) == 0) {
                                *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) & 207;
                                ((T *)self)->remove_retirement(retirement_entry);
                                continue;
                            }
                        }
                        ((T *)self)->send_retirement_news(v8, *(s8 *)(retirement_entry + 24), *(s8 *)(retirement_entry + 25));
                        ((T *)*(s32 *)&contract_manager_2)->remove_all_offers(v8);
                        if (*(s32 *)(v8 + 97) != 0 && *(s32 *)(v8 + 105) != 0) {
                            if (((T *)*(s32 *)&contract_manager_2)->find_contract(v8) != 0) {
                                ((T *)((T *)*(s32 *)&contract_manager_2)->find_contract(v8))->clear_clauses_and_bonuses();
                            }
                        } else {
                            ((T *)*(s32 *)&contract_manager_2)->clear_first_contract(v8);
                        }
                        ((T *)*(s32 *)competition_manager)->remove_from_candidates(v8);
                        market_lists = *(s32 *)(*(s32 *)all_transfers + 2134);
                        if (market_lists != 0) {
                            v67 = *(s32 *)(v8 + 57);
                            if (v67 != 0) {
                                ((T *)market_lists)->update_shortlist_entry(v8, v67, 4, 2);
                            }
                            ((T *)market_lists)->withdraw_person_interest(v8, 0);
                            v65 = *(s32 *)(v8 + 57);
                            if (v65 != 0) {
                                ((R9 *)*(s32 *)(market_lists + 220))[*(u32 *)v65].f = 100;
                            }
                        }
                        if (*(s32 *)(v8 + 97) != 0) {
                            ((T *)self)->remove_from_squads(v8);
                            if (*(s32 *)(v8 + 57) == 0) {
                                ((T *)*(s32 *)&contract_manager_2)->clear_first_contract(v8);
                            }
                            ((T *)*(s32 *)awol_manager)->return_from_awol(v8);
                            ((T *)*(s32 *)awol_manager)->end_unfit_spell(v8);
                            ((T *)*(s32 *)dispute_manager)->remove_dispute(v8);
                            if (*(s32 *)(v8 + 97) != 0) {
                                if (*(s32 *)(v8 + 105) != 0) {
                                    goto L125_l;
                                }
                                if (random_below(*(s8 *)(v8 + 91)) > random_below(100)) {
                                    if ((random_below(add_i(*(s16 *)(*(s32 *)(v8 + 97) + 11), pow((float)*(u8 *)(v8 + 34), 3.0))) >random_below(0xc350) || *(s16 *)(*(s32 *)(v8 + 26) + 142) * *(u8 *)(v8 + 34) > random_below(0x30d40) + 0x30d40) && *(s32 *)(self + 32) > 2) {
                                        *(s32 *)(v8 + 105) = *(s32 *)non_players + *(s32 *)*(s32 *)(self + 28) * 68;
                                        ((T *)self)->remove_pooled_staff(*(s32 *)*(s32 *)(self + 28));
                                        if (*(s8 *)(*(s32 *)(v8 + 97) + 15) == 20) {
                                            staff_record = *(s32 *)(v8 + 105);
                                            coaching_rating = *(s8 *)(staff_record + 16);
                                            goalkeeper_coaching_rating = *(s8 *)(staff_record + 17);
                                            if (coaching_rating > goalkeeper_coaching_rating) {
                                                *(s8 *)(staff_record + 17) = coaching_rating;
                                                *(s8 *)(*(s32 *)(v8 + 105) + 16) = goalkeeper_coaching_rating;
                                                if (random_below(4) == 0) {
                                                    *(s8 *)(*(s32 *)(v8 + 105) + 17) = random_below(50) + 50;
                                                }
                                            }
                                        }
                                        balance_staff_attributes(v8);
#define MX(a, b) ((a) > (b) ? (a) : (b))
#define MN(a, b) ((a) < (b) ? (a) : (b))
#define PW pow((float)*(u8 *)(v8 + 34), 2.0)
#define OLD(o) (double)*(s16 *)(*(s32 *)(v8 + 97) + (o))
#define NEW(o) *(s16 *)(*(s32 *)(v8 + 105) + (o))
                                        player_reputation = *(s16 *)(*(s32 *)(v8 + 97) + 11);
                                        if (player_reputation > 0x1d4c) {
                                            NEW(10) = (s32)MN(MX(PW, (double)player_reputation) * 0.9, 7500.0);
                                            NEW(8) = (s32)MN(MX(PW, OLD(9)) * 0.9, 7500.0);
                                            NEW(12) = (s32)MN(MX(tq(PW), OLD(13)) * 0.9, 5750.0);
                                        } else if (random_below(*(s8 *)(v8 + 87)) != 0) {
                                            NEW(10) = (s32)MN(MX(PW, OLD(11)) * 0.75, 6000.0);
                                            NEW(8) = (s32)MN(MX(PW, OLD(9)) * 0.75, 6000.0);
                                            NEW(12) = (s32)MN(MX(tq(PW), OLD(13)) * 0.75, 3750.0);
                                        } else {
                                            NEW(10) = (s32)MN(MX(PW, OLD(11)) * 0.5, 4500.0);
                                            NEW(8) = (s32)MN(MX(PW, OLD(9)) * 0.5, 4500.0);
                                            NEW(12) = (s32)MN(MX(tq(PW), OLD(13)) * 0.5, 1.0);
                                        }
                                    }
                                }
                            }
                        }
                        if (*(s32 *)(v8 + 105) == 0) {
                            goto L137_l;
                        }
                    L125_l:;
                        ;
                        if (*(s32 *)(v8 + 97) != 0) {
                            ((T *)*(s32 *)player_stats)->clear_player_stats(v8);
                            ((T *)*(s32 *)discipline_manager)->clear_ban_history(v8);
                            ((T *)*(s32 *)injury_manager)->free_injury_history(v8);
                            nation_record = *(s32 *)(v8 + 26);
                            if (nation_record != 0) {
                                second_nation_record = *(s32 *)(v8 + 30);
                                if (second_nation_record != 0) {
                                    ((T *)self)->add_pooled_player(*(s32 *)v8, *(s32 *)nation_record, *(s32 *)second_nation_record);
                                } else {
                                    ((T *)self)->add_pooled_player(*(s32 *)v8, *(s32 *)nation_record, -1);
                                }
                            } else {
                                ((T *)self)->add_pooled_player(*(s32 *)v8, random_below(*(s32 *)nation_count), -1);
                            }
                            *(s32 *)(v8 + 97) = 0;
                            *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) & 207;
                            *(s8 *)(v8 + 95) = 1;
                            if (*(s32 *)(v8 + 57) != 0) {
                                retiring_contract = ((T *)*(s32 *)&contract_manager_2)->find_contract(v8);
                                if (retiring_contract != 0) {
                                    ((T *)retiring_contract)->set_new_contract(v8, 0);
                                    ((T *)self)->remove_retirement(retirement_entry);
                                    continue;
                                }
                            }
                            goto L160_l;
                        }
                    L137_l:;
                        ;
                        *(s32 *)&o_frame = *(s32 *)retirement_entry;
                        if (*(s8 *)(v8 + 24) < 30) {
                            *(s16 *)((u8 *)&o_frame + 4) = *(s16 *)game_date;
                            *(s16 *)((u8 *)&o_frame + 6) = *(s16 *)game_year;
                        } else {
                            retirement_day = random_below(65) + *(s32 *)game_date + 1;
                            *(s16 *)((u8 *)&o_frame + 4) = retirement_day;
                            if (retirement_day > 365) {
                                *(s16 *)((u8 *)&o_frame + 4) = random_below(35);
                                *(s16 *)((u8 *)&o_frame + 6) = *(s16 *)game_year + 1;
                            } else {
                                *(s16 *)((u8 *)&o_frame + 6) = *(s16 *)game_year;
                            }
                        }
                        *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) & 239 | 32;
                        retiring_staff_record = *(s32 *)(v8 + 105);
                        if (retiring_staff_record != 0) {
                            ((T *)*(s32 *)staff_records)->clear_staff_record(retiring_staff_record);
                            retiring_club = *(s32 *)(v8 + 57);
                            if (retiring_club != 0 && *(s8 *)(v8 + 61) != 5) {
                                if (is_managed_by_human(retiring_club, 1, 1, 0, 0) != 0) {
                                    job_at_human_club = *(s8 *)(v8 + 61);
                                    if (job_at_human_club != 1 && job_at_human_club != 3 && job_at_human_club != 2 && job_at_human_club != 4) {
                                        goto L158_l;
                                    }
                                }
                                if (random_below(4) == 0) {
                                    job_for_random_case = *(s8 *)(v8 + 61);
                                    if (job_for_random_case != 1 && job_for_random_case != 3 && job_for_random_case != 2 && job_for_random_case != 4 && job_for_random_case != 10 && job_for_random_case != 9) {
                                        goto L158_l;
                                    }
                                }
                                ((T *)self)->turn_player_into_staff(v8);
                                ((T *)self)->remove_retirement(retirement_entry);
                                continue;
                            }
                        L158_l:;
                            ;
                            ((T *)self)->remove_from_jobs(v8);
                            ((T *)self)->queue_person_for_rebirth((u32)(u8 *)&o_frame);
                            ((T *)self)->remove_retirement(retirement_entry);
                            continue;
                        }
                        ((T *)self)->queue_person_for_rebirth((u32)(u8 *)&o_frame);
                    L160_l:;
                        ;
                        ((T *)self)->remove_retirement(retirement_entry);
                    }
                }
            }
        } else {
            if (*(s8 *)(retirement_entry + 25) != 0) {
                break;
            }
            *(Words2 *)notice_today_words = *(Words2 *)game_date;
            if (date_later((u32)notice_today_words, retirement_entry + 8) == 0) {
                break;
            }
            announced_person_id = *(s32 *)retirement_entry;
            if ((s8)(*(s8 *)(announced_person_id * 79 + *(s32 *)person_contract_index + 11) & 48) != 16) {
                ((T *)self)->send_retirement_announcement(*(s32 *)persons + announced_person_id * 110, *(s8 *)(retirement_entry + 24));
            }
            *(s8 *)(retirement_entry + 25) = 1;
            *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)retirement_entry * 79 + *(s32 *)person_contract_index + 11) & 223 | 16;
            retirement_entry += 26;
        }
    }
    sort_array(*(s32 *)(self + 16), *(s32 *)(self + 20), 12, (u32)compare_queue_entries);
}

// fn_007a65d0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 player_regen_source[];
extern "C" u8 reborn_staff_text_1[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" s32 non_players;
extern "C" u8 message_text[];
extern "C" s32 game_date;
extern "C" s32 game_date_second_word;
extern "C" u8 left_button_down[];
extern "C" u8 text_buffer[];
void balance_staff_attributes(s32);  // fn_00539490
s8 count_club_coaches(s32);  // fn_0053c8d0
s32 get_assistant_manager(s32);  // fn_0053cb80
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" double pow(double, double);
struct T {
    s32 is_date_before(s32, s32);  // fn_00456770
    void create_reborn_staff();  // fn_007a65d0
    s32 find_best_new_staff(s32);  // fn_007a6e60
    void remove_pooled_staff(s32);  // fn_007a82b0
    void copy_queue_entry(s32);  // fn_007a8b70
    void rebirth_as_new_player(s32);  // fn_007abac0
};

#pragma optimize("p", on)
void T::create_reborn_staff()
{
    char unused[512];
    PlayerRegen *self = (PlayerRegen *)((s32)this);


    s32 wanted;
    s32 staff_count;
    s32 made;
    s16 new_world_reputation;
    double middle_world_caps_floor;
    double middle_world_player_value;
    Person *person;
    double low_world_caps_floor;
    double number_4;
    double low_world_larger;
    double low_home_result;
    double low_home_caps_floor;
    double number_8;
    double low_home_larger;
    double low_current_result;
    double low_current_caps_floor;
    double number_12;
    double low_current_larger;
    double middle_world_larger;
    double middle_home_result;
    double middle_home_caps_floor;
    double number_17;
    double middle_home_larger;
    double middle_current_result;
    double middle_current_caps_floor;
    double number_21;
    double middle_current_larger;
    double high_world_caps_floor;
    double number_24;
    double high_world_larger;
    double high_home_result;
    double high_home_caps_floor;
    double high_home_player_value;
    double high_home_larger;
    double high_current_result;
    double high_current_caps_floor;
    double number_32;
    s16 player_current_reputation;
    double high_current_larger;
    Club *assistant_club;
    Row12_437 *entry;
    s32 left;
    s32 coach_slot_address;
    s32 employer_base_address;
    s32 coach_slot_offset;
    Club *coach_club;
    s32 employer_address;
    s8 goalkeeper_coaching;
    NonPlayer *staff_data;
    s8 outfield_coaching;
    Player *player_data;
    s32 queue_limit;
    s32 queue_count_at_start;
    s32 done;
    s32 shift_offset;
    s32 person_id;
    done = 0;
    queue_count_at_start = self->queue_count;
    entry = (Row12_437 *)((s32)self->rebirth_queue);
    queue_limit = queue_count_at_start;
    if (queue_count_at_start > 0) {
        made = 0;
        while (1) {
            if (((T *)((s32)entry + 4))->is_date_before(game_date, game_date_second_word) != 0 && self->player_pool_count != made) {
                person_id = entry->field_0;
                if (person_id >= made && person_id <= *(s32 *)person_count) {
                    ((T *)(s32)self)->rebirth_as_new_player(*(s32 *)persons + person_id * 110);
                    if (self->queue_count - 1 > 0) {
                        shift_offset = 0;
                        do {
                            ((T *)(shift_offset + (s32)self->rebirth_queue))->copy_queue_entry(shift_offset + (s32)self->rebirth_queue + 12);
                            made++;
                            shift_offset += 12;
                        } while (made < self->queue_count - 1);
                        made = 0;
                        queue_limit = queue_count_at_start;
                    }
                    *(s32 *)((s32)self->rebirth_queue + self->queue_count * 12 - 12) = -1;
                    *(s16 *)((s32)self->rebirth_queue + self->queue_count * 12 - 8) = made;
                    *(s16 *)((s32)self->rebirth_queue + self->queue_count * 12 - 6) = made;
                    done++;
                    self->queue_count -= 1;
                    if (done >= queue_limit) {
                        break;
                    }
                } else {
                    print_to_text((u32)text_buffer, (u32)reborn_staff_text_1, entry->field_0);
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)player_regen_source, made, made, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 878);
                        show_message((u32)error_title, (u32)message_text, made);
                        *(s32 *)left_button_down = made;
                    }
                    return;
                }
            } else {
                break;
            }
        }
    } else {
        made = 0;
    }
    staff_count = self->staff_pool_count;
    if (staff_count > 2) {
        wanted = staff_count - 2;
        if (wanted > made) {
            do {
                person = (Person *)(((T *)(s32)self)->find_best_new_staff(*(s32 *)((s32)self->staff_pool + 4)));
                if (person == 0) {
                    break;
                }
                player_data = (Player *)((s32)person->player);
                staff_data = (NonPlayer *)(non_players + *(s32 *)(s32)self->staff_pool * 68);
                *(s32 *)((s32)person + 105) = (s32)staff_data;
                if (player_data != 0) {
                    if (player_data->goalkeeper == 20) {
                        outfield_coaching = staff_data->coaching;
                        goalkeeper_coaching = staff_data->coaching_goalkeepers;
                        if (outfield_coaching > goalkeeper_coaching) {
                            staff_data->coaching_goalkeepers = outfield_coaching;
                            person->non_player->coaching = goalkeeper_coaching;
                            if (random_below(4) == 0) {
                                person->non_player->coaching_goalkeepers = random_below(50) + 50;
                            }
                        }
                    }
                    balance_staff_attributes((s32)person);
                    employer_address = (s32)person->club;
                    if (employer_address != 0 && is_managed_by_human(employer_address, 1, 1, 0, 0) == 0) {
                        coach_club = (Club *)((s32)person->club);
                        if ((double)person->player->current_reputation < (double)coach_club->reputation * 0.5 && count_club_coaches((s32)coach_club) < 5) {
                            coach_slot_offset = 0;
                            for (left = 5; left != 0; left--) {
                                employer_base_address = (s32)person->club;
                                coach_slot_address = coach_slot_offset + employer_base_address + 415;
                                if (*(s32 *)(coach_slot_offset + employer_base_address + 415) == 0) {
                                    *(s32 *)coach_slot_address = (s32)person;
                                    person->club_job = 15;
                                }
                                coach_slot_offset += 4;
                            }
                            if (person->club_job != 15 && get_assistant_manager((s32)person->club) == 0) {
                                *(s32 *)((s32)person->club + 211) = (s32)person;
                                person->club_job = 13;
                            }
                        } else {
                            assistant_club = (Club *)((s32)person->club);
                            if ((double)person->player->current_reputation < (double)assistant_club->reputation * 0.75 && get_assistant_manager((s32)assistant_club) == 0) {
                                *(s32 *)((s32)person->club + 211) = (s32)person;
                                person->club_job = 13;
                            }
                        }
                    }
                    player_current_reputation = person->player->current_reputation;
                    if (player_current_reputation > 0x1d4c) {
                        high_current_caps_floor = pow((double)*(u8 *)((s32)person + 34), 2.0);
                        number_32 = (double)player_current_reputation;
                        if (high_current_caps_floor > number_32) {
                            high_current_larger = high_current_caps_floor;
                        } else {
                            high_current_larger = number_32;
                        }
                        if (high_current_larger * 0.9 < 7500.0) {
                            if (high_current_caps_floor <= number_32) {
                                high_current_caps_floor = number_32;
                            }
                            high_current_result = high_current_caps_floor * 0.9;
                        } else {
                            high_current_result = 7500.0;
                        }
                        person->non_player->current_reputation = (s32)high_current_result;
                        high_home_caps_floor = pow((double)*(u8 *)((s32)person + 34), 2.0);
                        high_home_player_value = (double)person->player->home_reputation;
                        if (high_home_caps_floor > high_home_player_value) {
                            high_home_larger = high_home_caps_floor;
                        } else {
                            high_home_larger = high_home_player_value;
                        }
                        if (high_home_larger * 0.9 < 7500.0) {
                            if (high_home_caps_floor <= high_home_player_value) {
                                high_home_caps_floor = high_home_player_value;
                            }
                            high_home_result = high_home_caps_floor * 0.9;
                        } else {
                            high_home_result = 7500.0;
                        }
                        person->non_player->home_reputation = (s32)high_home_result;
                        high_world_caps_floor = pow((double)*(u8 *)((s32)person + 34), 2.0) * 0.75;
                        number_24 = (double)person->player->world_reputation;
                        if (high_world_caps_floor > number_24) {
                            high_world_larger = high_world_caps_floor;
                        } else {
                            high_world_larger = number_24;
                        }
                        if (high_world_larger * 0.9 < 7500.0) {
                            if (high_world_caps_floor <= number_24) {
                                high_world_caps_floor = number_24;
                            }
                            person->non_player->world_reputation = (s32)(high_world_caps_floor * 0.9);
                        } else {
                            person->non_player->world_reputation = (s32)7500.0;
                        }
                    } else if (random_below(person->ambition) != 0) {
                        middle_current_caps_floor = pow((double)*(u8 *)((s32)person + 34), 2.0);
                        number_21 = (double)person->player->current_reputation;
                        if (middle_current_caps_floor > number_21) {
                            middle_current_larger = middle_current_caps_floor;
                        } else {
                            middle_current_larger = number_21;
                        }
                        if (middle_current_larger * 0.75 < 6000.0) {
                            if (middle_current_caps_floor <= number_21) {
                                middle_current_caps_floor = number_21;
                            }
                            middle_current_result = middle_current_caps_floor * 0.75;
                        } else {
                            middle_current_result = 6000.0;
                        }
                        person->non_player->current_reputation = (s32)middle_current_result;
                        middle_home_caps_floor = pow((double)*(u8 *)((s32)person + 34), 2.0);
                        number_17 = (double)person->player->home_reputation;
                        if (middle_home_caps_floor > number_17) {
                            middle_home_larger = middle_home_caps_floor;
                        } else {
                            middle_home_larger = number_17;
                        }
                        if (middle_home_larger * 0.75 < 6000.0) {
                            if (middle_home_caps_floor <= number_17) {
                                middle_home_caps_floor = number_17;
                            }
                            middle_home_result = middle_home_caps_floor * 0.75;
                        } else {
                            middle_home_result = 6000.0;
                        }
                        person->non_player->home_reputation = (s32)middle_home_result;
                        middle_world_caps_floor = pow((double)*(u8 *)((s32)person + 34), 2.0) * 0.75;
                        middle_world_player_value = (double)person->player->world_reputation;
                        if (middle_world_caps_floor > middle_world_player_value) {
                            middle_world_larger = middle_world_caps_floor;
                        } else {
                            middle_world_larger = middle_world_player_value;
                        }
                        if (middle_world_larger * 0.75 < 6000.0) {
                            if (middle_world_caps_floor <= middle_world_player_value) {
                                middle_world_caps_floor = middle_world_player_value;
                            }
                            new_world_reputation = (s32)(middle_world_caps_floor * 0.75);
                        } else {
                            new_world_reputation = (s32)6000.0;
                        }
                        person->non_player->world_reputation = new_world_reputation;
                    } else {
                        low_current_caps_floor = pow((double)*(u8 *)((s32)person + 34), 2.0);
                        number_12 = (double)person->player->current_reputation;
                        if (low_current_caps_floor > number_12) {
                            low_current_larger = low_current_caps_floor;
                        } else {
                            low_current_larger = number_12;
                        }
                        if (low_current_larger * 0.5 < 4500.0) {
                            if (low_current_caps_floor <= number_12) {
                                low_current_caps_floor = number_12;
                            }
                            low_current_result = low_current_caps_floor * 0.5;
                        } else {
                            low_current_result = 4500.0;
                        }
                        person->non_player->current_reputation = (s32)low_current_result;
                        low_home_caps_floor = pow((double)*(u8 *)((s32)person + 34), 2.0);
                        number_8 = (double)person->player->home_reputation;
                        if (low_home_caps_floor > number_8) {
                            low_home_larger = low_home_caps_floor;
                        } else {
                            low_home_larger = number_8;
                        }
                        if (low_home_larger * 0.5 < 4500.0) {
                            if (low_home_caps_floor <= number_8) {
                                low_home_caps_floor = number_8;
                            }
                            low_home_result = low_home_caps_floor * 0.5;
                        } else {
                            low_home_result = 4500.0;
                        }
                        person->non_player->home_reputation = (s32)low_home_result;
                        low_world_caps_floor = pow((double)*(u8 *)((s32)person + 34), 2.0) * 0.75;
                        number_4 = (double)person->player->world_reputation;
                        if (low_world_caps_floor > number_4) {
                            low_world_larger = low_world_caps_floor;
                        } else {
                            low_world_larger = number_4;
                        }
                        if (low_world_larger * 0.5 < 4500.0) {
                            if (low_world_caps_floor <= number_4) {
                                low_world_caps_floor = number_4;
                            }
                            person->non_player->world_reputation = (s32)(low_world_caps_floor * 0.5);
                        } else {
                            person->non_player->world_reputation = (s32)4500.0;
                        }
                    }
                } else {
                    person->non_player->home_reputation = random_below(1500) + 1;
                    person->non_player->current_reputation = random_below(1500) + 1;
                    new_world_reputation = random_below(500) + 1;
                    person->non_player->world_reputation = new_world_reputation;
                }
                ((T *)(s32)self)->remove_pooled_staff(*(s32 *)(s32)self->staff_pool);
                made++;
            } while (made < wanted);
        }
    }
}

// fn_007a6e20 exact
s8 PlayerRegen::has_pooled_staff()
{
    s8 result = this->staff_pool_count != 0;
    return result;
}

// fn_007a6e30 exact
void PlayerRegen::take_first_pooled_staff(u32 first, u32 second, u32 third)
{
    PlayerRegen *self = this;
    char **source;
    source = (char **)self->staff_pool;
    *(u32 *)first = (u32)*source;
    source = (char **)self->staff_pool;
    *(u32 *)second = (u32)source[1];
    source = (char **)self->staff_pool;
    *(u32 *)third = (u32)source[2];
    self->remove_pooled_staff((char *)*(u32 *)first);
}

// fn_007a6e60 exact
Person *PlayerRegen::find_best_new_staff(Club *nation)
{
    PlayerRegen *player_regen_2 = this;
    Person *base;
    Person *best;
    s32 result;
    Nation *q;
    best = 0;
    s32 index = 0;
    s32 best_value = 0xfffffc18u;
    s32 count = (s32)((u32)person_count - 0x10u);
    base = persons;
    if (count > 0) {
        do {
            q = base->nation;
            if (q != 0 && (u32)q->id == (u32)nation) {
                result = (s32)player_regen_2->rate_as_future_staff(base);
                if (result > best_value && result > 0) {
                    best_value = result;
                    best = base;
                }
            }
            index++;
            base++;
            count = (s32)((u32)person_count - 0x10u);
        } while (index < count);
    }
    if (best == 0) {
        base = persons;
        count = (s32)((u32)person_count - 0x10u);
        index = 0;
        best_value = 0xffffc568u;
        if (count > 0) {
            do {
                result = (s32)player_regen_2->rate_as_future_staff(base);
                if (result > best_value && result > 0) {
                    best_value = result;
                    best = base;
                }
                index++;
                base++;
            } while (index < (s32)((u32)person_count - 0x10u));
        }
    }
    return best;
}

// fn_007a6f10 exact
struct Bits0_4 {
    u8 field : 4;
};
namespace here {
    void set_playing_squad_status(s32, u8);  // fn_00540980
}

s8 PlayerRegen::place_player_at_club(Person *person, Club *club)
{
    s32 *entry;
    s32 slot = 0;
    entry = (s32 *)club->squad;
    while (slot < 50) {
        if (*entry == 0) {
            break;
        }
        slot++;
        entry++;
    }
    if (slot == 50) {
        return 0;
    }
    club->squad[slot] = person;
    person->club = club;
    person->wage = 0;
    person->value = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
    here::set_playing_squad_status((s32)person, 1);
    if (random_below(4) == 0) {
        add_favourite_club(person, club, 0);
    }
    if (club->professional_status == 3 && person->value > 0x1388) {
        person->value = 0x1388;
    }
    if (*(s8 *)&person->age < 19) {
        ((ClubRecords2 *)&person->club_contract_expires)->copy_date((Date *)(u32)&Date((s8)(random_below(28) + 1), contract_manager_2->get_days_of_contract_period(club), (s16)(year_of(&game_date) + 2), -1));
    } else {
        ((ClubRecords2 *)&person->club_contract_expires)->copy_date((Date *)(u32)&Date((s8)(random_below(28) + 1), contract_manager_2->get_days_of_contract_period(club), (s16)(random_below(6) + year_of(&game_date) + 1), -1));
    }
    contract_manager_2->add_staff_contract(person, person->value);
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        contract_manager_2->recall_if_at_reserve_link(person, club);
        StaffContracts *contract = contract_manager_2->find_contract(person);
        contract->squad_status = ((Bits0_4 *)&contract->squad_status)->field | 96;
        s32 contract_2 = (s32)contract_manager_2->find_contract(person);
        *(u8 *)(contract_2 += 53) = *(u8 *)contract_2 & 193 | 1;
    }
    StaffContracts *contract_3 = contract_manager_2->find_contract(person);
    if (contract_3 != 0) {
        contract_3->set_demanded_wage((s32 *)person);
        contract_3->squad_number = 0;
        if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
            u16 player_value = game_year + 5;
            if (contract_3->expiry_year > player_value) {
                contract_3->expiry_year = player_value;
                contract_3->expiry_date = 0;
            }
        }
    }
    if (squad_numbers->has_numbered_squad(club, 0) != 0) {
        squad_numbers->give_free_squad_number(club, 0);
    }
    return 1;
}

// fn_007a7150 plays
extern "C" double pow(double, double);
#pragma optimize("p", on)

u32 PlayerRegen::rate_as_future_staff(Person *person)
{
    Club *club;
    Player *player;
    Club *club_2;
    Player *player_2;
    Player *player_3;
    if (person->non_player != 0) {
        return -0x2710;
    }
    if ((s8)(((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 48) != 0) {
        return -0x2710;
    }
    s8 age = *(s8 *)&person->age;
    if (age < 31) {
        return -0x2710;
    }
    s32 score = random_below(age * 150 - 0x122a);
    club = person->club;
    if (club != 0) {
        s16 reputation = club->reputation;
        if (reputation != 0) {
            player = person->player;
            if (player != 0) {
                score += player->current_reputation / reputation * 250;
            }
        }
    }
    player_3 = person->player;
    if (player_3 != 0) {
        score += random_below((s32)pow((double)(player_3->leadership / 2), 3.0));
        player_2 = person->player;
        if (player_2->world_reputation > 0x1d4c) {
            score += 100;
        }
        if (player_2->current_reputation > 0x1d4c) {
            score += 50;
        }
    }
    s32 total = person->temperament * 15 + person->pressure * 15 + person->loyalty * 10 + person->determination * 10 + person->adaptability * 5 + score + (s32)pow((double)person->professionalism, 2.0) + (s32)pow((double)person->ambition, 2.0);
    club_2 = person->club;
    if (club_2 != 0) {
        if (club_2->manager == 0) {
            return random_below(total + 75);
        }
    } else {
        total += (u8)person->international_caps * (u8)person->international_caps;
        if (person->player->world_reputation > random_below(0x2710)) {
            total = total * 2;
        }
    }
    return random_below(total);
}

// fn_007a7310 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Words2 {
    u32 at[2];
};
#pragma optimize("p", on)

u8 PlayerRegen::decide_retirement(Person *person, PendingRetirement *retirement)
{
    s32 scratch_words[2];
    s8 retires;
    s8 saved_retires;
    s32 retire_flag;
    s16 retire_day;
    s16 next_year;
    s16 early_year_day;
    s32 first_date_address;
    s32 second_date_address;
    s16 second_year;
    s32 nation_offset;
    s8 nation_slot;
    s16 second_day;
    s16 first_day;
    s16 first_year;
    Nation *nation;
    Club *club;
    Player *player_record;
    Club *current_club;
    s8 happiness_value;
    s32 morale;
    StaffContracts *contract;
    s16 reputation;
    s32 peak_age_value;
    s8 age;
    s16 current_ability;
    Nation *home_nation;
    Competition *division;
    s32 late_age_limit;
    s8 peak_age;
    s8 lowered_peak_age;
    Player *player_data;
    s8 loyalty;
    Club *person_club;
    s32 retiring_id;
    s8 retire_age;
    u32 job_case;
    s8 job;
    Club *contract_club;
    retires = 0;
    contract_club = club_of(person);
    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, contract_club);
    if (contract == 0) {
        morale = 156;
    } else {
        morale = *(u8 *)&contract->happiness;
    }
    player_data = person->player;
    age = *(s8 *)&person->age;
    if (player_data == 0) {
        if (person->non_player != 0) {
            job = person->club_job;
            if (job == 0) {
                job = person->national_job;
                if (job == 0) {
                    job = (s32)retirement;
                }
            }
            job_case = job - 1;
            switch ((s32)job_case) {
            case 7:
            case 8:
                if (age <= (s8)(random_below(5) + 60)) {
                    return retires;
                }
                break;
            case 0:
            case 1:
            case 3:
                if (age <= (s8)(random_below(10) + 70)) {
                    return retires;
                }
                break;
            default:
                if (person->club == 0 && person->national_job_nation == 0) {
                    retire_age = random_below(10) + 55;
                } else {
                    retire_age = random_below(5) + 61;
                }
                if (age <= retire_age) {
                    return retires;
                }
                break;
            }
        } else if (player_data != 0) {
            goto otherwise;
        }
        retirement->reason = 32;
    } else {
        goto otherwise;
    }
again:;
    retire_flag = 1;
again_2:;
    saved_retires = retire_flag;
    retires = retire_flag;
    retiring_id = person->id;
    retirement->is_announced = 0;
    retirement->person_id = retiring_id;
    person_club = person->club;
    if (person_club != 0) {
        retirement->club_id = person_club->id;
    } else {
        retirement->club_id = -1;
    }
    club = person->club;
    if (club == 0 && person->nation == 0) {
        retirement->announcement_day = *(s32 *)&game_date + 1;
        retirement->announcement_year = game_year;
        retirement->retirement_day = *(s32 *)&game_date + 1;
        retirement->retirement_year = game_year;
        return retires;
    }
    if (club == 0) {
        nation = person->nation;
        if (nation != 0) {
            nation_slot = find_nation_slot_key_nation(nation);
        } else {
            nation_slot = -1;
        }
    } else {
        nation_slot = get_club_nation_slot(club);
    }
    if (nation_slot >= 0 && nation_slot < 35) {
        first_day = random_below(95) + *(s32 *)&game_date + 1;
        if (first_day > 365) {
            first_day = random_below(60);
            first_year = game_year + 1;
        } else {
            first_year = game_year;
        }
        first_date_address = (s32)&retirement->announcement_day;
        retirement->announcement_year = first_year;
        *(s16 *)first_date_address = first_day;
        nation_offset = nation_slot * 72;
        second_day = random_below(30) + *(s16 *)((u32)nation_award_days + nation_offset);
        second_date_address = (s32)&retirement->retirement_day;
        *(s16 *)second_date_address = second_day;
        if (second_day > 365) {
            *(s16 *)second_date_address = random_below(30);
            if (*(s8 *)((u32)retirement_flags + nation_offset) != 0) {
                second_year = game_year + 2;
            } else {
                second_year = game_year + 1;
            }
        } else {
            if (*(s8 *)((u32)retirement_flags + nation_offset) != 0) {
                second_year = game_year + 1;
            } else {
                second_year = game_year;
            }
        }
        retirement->retirement_year = second_year;
        *(Words2 *)scratch_words = *(Words2 *)second_date_address;
        if (date_earlier((u32)scratch_words, first_date_address) != 0) {
            ((T *)second_date_address)->copy_date((u32)scratch_words, first_date_address);
            return retire_flag;
        }
        if (((DbFiles *)second_date_address)->get_days_since((Club *)*(s32 *)first_date_address, (Person *)*(s32 *)(first_date_address + 4)) < 45) {
            ((T *)first_date_address)->copy_date((u32)scratch_words, second_date_address);
            return retire_flag;
        }
        return retires;
    }
    retire_day = random_below(20) + *(s32 *)&game_date;
    if (retire_day > 365) {
        early_year_day = random_below(10);
        retirement->retirement_day = early_year_day;
        next_year = game_year + 1;
        retirement->retirement_year = next_year;
        retirement->announcement_day = early_year_day;
        retirement->announcement_year = next_year;
        return retire_flag;
    }
    retirement->announcement_day = retire_day;
    retirement->announcement_year = game_year;
    retirement->retirement_day = retire_day;
    retirement->retirement_year = game_year;
    retires = saved_retires;
    return retires;
otherwise:;
    if (player_data->goalkeeper >= 15) {
        peak_age = 34;
    } else if (player_data->attacker < 15 && player_data->attacking_midfielder < 15) {
        peak_age = 31;
    } else {
        peak_age = 30;
    }
    if (age > peak_age) {
        if (age > 33 && (contract == 0 || contract->complaint_flags != 0 && (player_data->attacker == 20 || player_data->attacking_midfielder == 20 || (s8)(contract->squad_status & 240) == 112))) {
            peak_age--;
        }
        if (person->club != 0 && contract != 0) {
            loyalty = person->loyalty;
            if (contract->wage > loyalty * 750 + 0x1d4c && contract->expiry_year > (u16)game_year) {
                lowered_peak_age = peak_age - 1;
                if (loyalty < 6) {
                    peak_age -= 2;
                } else {
                    peak_age = lowered_peak_age;
                }
            }
        }
        scratch_words[0] = peak_age;
        peak_age_value = scratch_words[0];
        scratch_words[0] = player_data->current_reputation;
        reputation = (s32)((1.0 - ((double)age - (double)peak_age_value) * 0.075) * (double)scratch_words[0]);
        if (age > 45) {
            retire_flag = 1;
            retirement->reason = 1;
            goto again_2;
        }
        if (age > 34 && person->club == 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 65) {
            retire_flag = 1;
            retirement->reason = 1;
            goto again_2;
        }
        if (age > peak_age + 2 && age > 31) {
            if (contract != 0 && contract->consecutive_matches_missed > 5) {
                retire_flag = 1;
                retirement->reason = 1;
                goto again_2;
            }
        }
        late_age_limit = peak_age + 3;
        if (age > late_age_limit && person->club == 0) {
            retire_flag = 1;
            retirement->reason = 1;
            goto again_2;
        }
        happiness_value = morale;
        if (age > late_age_limit && contract != 0 && ((T *)contract)->get_days_until_expiry() < 300) {
            if (happiness_value < 50 && (person->non_player != 0 || person->ambition > random_below(20) && (double)person->player->current_ability < (double)person->player->potential_ability * 0.85)) {
                retire_flag = 1;
                retirement->reason = 1;
                goto again_2;
            }
        }
        if (reputation > 0x157c) {
            return 0;
        }
        current_club = person->club;
        if (current_club != 0) {
            division = current_club->division;
            if (division != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0) {
                goto otherwise_2;
            }
        } else {
            home_nation = person->nation;
            if (home_nation == 0 || home_nation->league_selected != 0) {
                goto otherwise_2;
            }
        }
        if (random_below(3) == 0) {
            retire_flag = 1;
            retirement->reason = 1;
            goto again_2;
        }
        if (person->club != 0 && happiness_value < 0) {
            retire_flag = 1;
            retirement->reason = 1;
            goto again_2;
        }
        if (reputation < 3500) {
            retire_flag = 1;
            retirement->reason = 1;
            goto again_2;
        }
        return retires;
    otherwise_2:;
        player_record = person->player;
        current_ability = player_record->current_ability;
        if (current_ability > 100) {
            return 0;
        }
        if (current_ability < 10) {
            retire_flag = 1;
            retirement->reason = 1;
            goto again_2;
        }
        if (reputation < 1500) {
            retire_flag = 1;
            retirement->reason = 1;
            goto again_2;
        }
        if (current_club != 0 && happiness_value < 0) {
            retire_flag = 1;
            retirement->reason = 1;
            goto again_2;
        }
        if (current_club == 0) {
            if (random_below(player_record->stamina * 25) == 0) {
                retirement->reason = 2;
                goto again;
            }
        }
    }
    return retires;
}

// fn_007a79c0 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Words2 {
    u32 at[2];
};
#pragma optimize("p", on)

u8 PlayerRegen::decide_initial_retirement(Person *person, PendingRetirement *out_record)
{
    s32 values[2];
    s8 nation_slot;
    s16 retire_year;
    Club *employer_club;
    Player *player_data;
    Club *current_club;
    s8 contract_happiness;
    Club *contract;
    Nation *home_nation;
    s8 peak_age;
    Club *record_club;
    s8 retire_age;
    Club *person_club;
    s8 result = 0;
    if (person->club == 0) {
        return 0;
    }
    person_club = club_of(person);
    contract = (Club *)contract_manager_2->find_contract_with_club(person, person_club);
    if (contract == 0) {
        contract_happiness = -100;
    } else {
        contract_happiness = contract->short_name[5];
    }
    s8 age = *(s8 *)&person->age;
    player_data = person->player;
    if (player_data == 0) {
        if (person->non_player != 0) {
            s8 job = person->club_job;
            if (job == 0) {
                job = person->national_job;
                if (job == 0) {
                    job = (s32)out_record;
                }
            }
            u32 job_index = job - 1;
            switch ((s32)job_index) {
            case 7:
            case 8:
                if (age <= (s8)(random_below(5) + 60)) {
                    return result;
                }
                break;
            case 0:
            case 1:
            case 3:
                if (age <= (s8)(random_below(10) + 70)) {
                    return result;
                }
                break;
            default:
                if (person->club == 0 && person->national_job_nation == 0) {
                    retire_age = random_below(10) + 55;
                } else {
                    retire_age = random_below(5) + 61;
                }
                if (age <= retire_age) {
                    return result;
                }
                break;
            }
        }
        out_record->reason = 32;
    } else {
        if (player_data->goalkeeper >= 15) {
            peak_age = 34;
        } else if (player_data->attacker < 15 && player_data->attacking_midfielder < 15) {
            peak_age = 31;
        } else {
            peak_age = 30;
        }
        if (age <= peak_age) {
            return result;
        }
        values[0] = age;
        s32 age_value = values[0];
        values[0] = peak_age;
        s16 current_reputation = player_data->current_reputation;
        values[0] = (s16)(s32)(1.0 - ((double)age_value - (double)values[0]) * 0.1);
        s32 decline_factor = values[0];
        values[0] = current_reputation;
        s16 adjusted_reputation = (s32)((double)decline_factor * (double)values[0]);
        if (age > 45) {
            out_record->reason = 1;
        } else {
            current_club = person->club;
            if (current_club != 0 ? current_club->division == 0 : (home_nation = person->nation) != 0 && home_nation->league_selected == 0) {
                if (random_below(3) != 0 || person->club != 0 && contract_happiness < 0) {
                    out_record->reason = 1;
                } else {
                    return result;
                }
            } else {
                if (adjusted_reputation >= 0x1388) {
                    return 0;
                }
                s16 current_ability = player_data->current_ability;
                if (current_ability > 80) {
                    return 0;
                }
                if (current_ability < 10 || adjusted_reputation < 1500 || current_club != 0 && contract_happiness < 0) {
                    out_record->reason = 1;
                } else if (current_club == 0 && random_below(player_data->stamina * 25) == 0) {
                    out_record->reason = 2;
                } else {
                    return result;
                }
            }
        }
    }
    s32 retire_result = 1;
    s8 retire_flag = retire_result;
    result = retire_result;
    s32 retiring_person_id = person->id;
    out_record->is_announced = 0;
    out_record->person_id = retiring_person_id;
    record_club = person->club;
    if (record_club != 0) {
        out_record->club_id = record_club->id;
    } else {
        out_record->club_id = -1;
    }
    employer_club = person->club;
    if (employer_club == 0 && person->nation == 0) {
        out_record->announcement_day = *(s32 *)&game_date + 1;
        out_record->announcement_year = game_year;
        out_record->retirement_day = *(s32 *)&game_date + 1;
        out_record->retirement_year = game_year;
        return retire_result;
    }
    if (employer_club == 0) {
        nation_slot = find_nation_slot_key_nation(person->nation);
    } else {
        nation_slot = get_club_nation_slot(employer_club);
    }
    if (nation_slot >= 0 && nation_slot < 35) {
        s16 retire_day = random_below(95) + *(s32 *)&game_date + 1;
        if (retire_day > 365) {
            retire_day = random_below(60);
            retire_year = game_year + 1;
        } else {
            retire_year = game_year;
        }
        s32 date_slot = (s32)&out_record->announcement_day;
        out_record->announcement_year = retire_year;
        *(s16 *)date_slot = retire_day;
        s32 nation_offset = nation_slot * 72;
        s16 second_day = random_below(30) + *(s16 *)((u32)nation_award_days + nation_offset);
        s32 second_date_slot = (s32)&out_record->retirement_day;
        *(s16 *)second_date_slot = second_day;
        if (second_day > 365) {
            *(s16 *)second_date_slot = random_below(30);
            if (*(s8 *)((u32)retirement_flags + nation_offset) != 0) {
                out_record->retirement_year = game_year + 2;
            } else {
                out_record->retirement_year = game_year + 1;
            }
        } else if (*(s8 *)((u32)retirement_flags + nation_offset) != 0) {
            out_record->retirement_year = game_year + 1;
        } else {
            out_record->retirement_year = game_year;
        }
        *(Words2 *)values = *(Words2 *)second_date_slot;
        if (date_earlier((u32)values, date_slot) != 0) {
            ((T *)second_date_slot)->copy_date((u32)values, date_slot);
            return retire_result;
        }
        if (((DbFiles *)second_date_slot)->get_days_since((Club *)*(s32 *)date_slot, (Person *)*(s32 *)(date_slot + 4)) < 45) {
            ((T *)date_slot)->copy_date((u32)values, second_date_slot);
            return retire_result;
        }
        return result;
    }
    out_record->announcement_day = *(s32 *)&game_date + 1;
    out_record->announcement_year = game_year;
    out_record->retirement_day = *(s32 *)&game_date + 1;
    out_record->retirement_year = game_year;
    result = retire_flag;
    return result;
}

// fn_007a7eb0 exact
struct Bits4_2 {
    u8 before : 4;
    u8 field : 2;
};

s8 PlayerRegen::get_retirement_flags(Person *person)
{
    return ((Bits4_2 *)&((PersonContractIndex *)person_contract_index)[person->id].retirement_flags)->field;
}

// fn_007a7ed0 exact
PendingRetirement *PlayerRegen::find_retirement(Person *person, s32 international_only)
{
    PendingRetirement *record;
    s32 i;
    record = this->retirements;
    i = 0;
    if (this->retirement_count > 0) {
        while (i < this->retirement_count) {
            if (person->id == record->person_id) {
                if (international_only != 0) {
                    if (record->reason == 8) {
                        return record;
                    }
                } else if (record->is_announced != 0) {
                    return record;
                }
                return 0;
            }
            i++;
            record++;
        }
        return 0;
    }
    return 0;
}

// fn_007a7f20 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held8x10t1a {
    u8 gap[0x8];
    Date date;
    Date date_10;
    u8 rest[0x2];
    Held8x10t1a() {}
    ~Held8x10t1a() {}
};

extern "C" u8 game_date[];
s16 random_below(s32);  // fn_0090cfc0
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s16);  // fn_0054c5b0
    void schedule_international_retirement(Person *, s16);  // fn_007a7f20
    void add_retirement(s32);  // fn_007a8510
    void remove_retirement(s32);  // fn_007a8690
};

void T::schedule_international_retirement(Person *person, s16 max_days)
{
    PlayerRegen *self = (PlayerRegen *)((s32)this);
    Club *club;
    s32 j;
    s32 i;
    Held8x10t1a held8x10t1a;
    if (person != 0 && self->retirement_count != 0) {
        for (i = 0; i < self->retirement_count; i++) {
            if (((PendingRetirement *)((s32)self->retirements + i * 26))->person_id == person->id) {
                if (self->retirement_count != 0) {
                    for (j = 0; j < self->retirement_count; j++) {
                        if (((PendingRetirement *)((s32)self->retirements + j * 26))->person_id == person->id) {
                            ((T *)(s32)self)->remove_retirement((s32)self->retirements + j * 26);
                            break;
                        }
                    }
                }
                break;
            }
        }
    }
    club = (Club *)((s32)person->club);
    *(s32 *)&held8x10t1a = person->id;
    if (club != 0) {
        *(s32 *)((u8 *)&held8x10t1a + 4) = club->id;
    } else {
        *(s32 *)((u8 *)&held8x10t1a + 4) = -1;
    }
    ((T *)(u32)((u8 *)&held8x10t1a + 8))->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date((s16)(random_below(max_days / 2) + 1))));
    ((T *)(u32)((u8 *)&held8x10t1a + 16))->copy_date((u32)((u8 *)&held8x10t1a + 8));
    *(s8 *)((u8 *)&held8x10t1a + 24) = 8;
    *(s8 *)((u8 *)&held8x10t1a + 25) = 0;
    ((T *)(s32)self)->add_retirement((u32)(u8 *)&held8x10t1a);
}

// fn_007a8050 plays
u8 PlayerRegen::decide_unused_retirement(Person *person, PendingRetirement *out_record)
{
    Club *club;
    s8 retires;
    NonPlayer *staff_data;
    retires = 0;
    if (all_transfers->player_search->is_on_shortlist(person, 0) == 0) {
        staff_data = person->non_player;
        if (staff_data == 0) {
            if (person->player == 0) {
                retires = 1;
            } else {
                if (all_transfers->player_search->is_on_shortlist(person, 0) != 0) {
                    return 0;
                }
                if (person->club == 0 && person->national_job_nation == 0
                    && (u16)game_year * 365 + *(s16 *)&game_date - (u16)person->joined_club.year * 365 - person->joined_club.day > 365
                    && random_below(person->player->current_reputation) < 750) {
                    retires = 1;
                }
            }
            if (retires == 0) {
                return 0;
            }
        } else if (person->club != 0 || person->national_job_nation != 0 || staff_data->current_reputation >= 50 || random_below(5) != 0) {
            return 0;
        }
        out_record->person_id = person->id;
        out_record->reason = 16;
        out_record->is_announced = 0;
        club = person->club;
        if (club != 0) {
            out_record->club_id = club->id;
        } else {
            out_record->club_id = -1;
        }
        out_record->announcement_day = *(s16 *)&game_date;
        out_record->announcement_year = game_year;
        out_record->retirement_day = *(s16 *)&game_date;
        out_record->retirement_year = game_year;
        return 1;
    }
    return 0;
}

// fn_007a81a0 exact
struct T {
    void add_pooled_staff(s32, s32, s32);  // fn_007a81a0
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void T::add_pooled_staff(s32 staff_index, s32 nation, s32 extra)
{
    char file_type[256];
    char file_name[256];
    if (((PlayerRegen *)this)->player_pool_count == ((PlayerRegen *)this)->player_pool_capacity - 1) {
        s32 grown = resize_memory_block((s32)((PlayerRegen *)this)->staff_pool, ((PlayerRegen *)this)->staff_pool_capacity * 16 + 4000);
        s32 old_staff_pool_capacity = ((PlayerRegen *)this)->staff_pool_capacity;
        ((PlayerRegen *)this)->staff_pool = (char *)grown;
        ((PlayerRegen *)this)->staff_pool_capacity = old_staff_pool_capacity + 250;
        if (grown == 0) {
            split_path(player_regen_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 2500);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    }
    *(s32 *)(((PlayerRegen *)this)->staff_pool_count * 16 + (s32)((PlayerRegen *)this)->staff_pool) = staff_index;
    *(s32 *)(((PlayerRegen *)this)->staff_pool_count * 16 + (s32)((PlayerRegen *)this)->staff_pool + 4) = nation;
    *(s32 *)(((PlayerRegen *)this)->staff_pool_count * 16 + (s32)((PlayerRegen *)this)->staff_pool + 8) = extra;
    ((PlayerRegen *)this)->staff_pool_count += 1;
}

// fn_007a82b0 plays
void PlayerRegen::remove_pooled_staff(char *staff_index)
{
    s32 *pointer;
    char *staff_pool;
    s32 *dest_entry;
    char **entry;
    s32 count = this->staff_pool_count;
    entry = (char **)this->staff_pool;
    for (s32 i = 0; i < count; i = i + 1, entry = entry + 4) {
        if (*entry == staff_index) {
            if (i < count - 1) {
                s32 entry_offset = i * 16;
                do {
                    staff_pool = this->staff_pool;
                    pointer = (s32 *)(entry_offset + (s32)staff_pool + 16);
                    dest_entry = (s32 *)((s32)staff_pool + entry_offset);
                    i++;
                    entry_offset += 16;
                    *dest_entry = *pointer;
                    dest_entry[1] = pointer[1];
                    dest_entry[2] = pointer[2];
                    dest_entry[3] = pointer[3];
                } while (i < this->staff_pool_count - 1);
            }
            *(s32 *)(this->staff_pool_count * 16 + (s32)this->staff_pool - 16) = -1;
            *(s32 *)(this->staff_pool_count * 16 + (s32)this->staff_pool - 12) = -1;
            *(s32 *)(this->staff_pool_count * 16 + (s32)this->staff_pool - 8) = -1;
            this->staff_pool_count--;
            return;
        }
    }
}

// fn_007a8350 exact
struct T {
    void add_pooled_player(s32, s32, s32);  // fn_007a8350
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void T::add_pooled_player(s32 person_index, s32 nation, s32 extra)
{
    char file_type[256];
    char file_name[256];
    s32 old_player_pool_capacity = ((PlayerRegen *)this)->player_pool_capacity;
    if (((PlayerRegen *)this)->player_pool_count == old_player_pool_capacity - 1) {
        s32 grown = resize_memory_block((s32)((PlayerRegen *)this)->player_pool, old_player_pool_capacity * 16 + 4000);
        s32 player_pool_capacity_2 = ((PlayerRegen *)this)->player_pool_capacity;
        ((PlayerRegen *)this)->player_pool = (char *)grown;
        ((PlayerRegen *)this)->player_pool_capacity = player_pool_capacity_2 + 250;
        if (grown == 0) {
            split_path(player_regen_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 2570);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    }
    *(s32 *)(((PlayerRegen *)this)->player_pool_count * 16 + (s32)((PlayerRegen *)this)->player_pool) = persons[person_index].player->id;
    *(s32 *)(((PlayerRegen *)this)->player_pool_count * 16 + (s32)((PlayerRegen *)this)->player_pool + 4) = nation;
    *(s32 *)(((PlayerRegen *)this)->player_pool_count * 16 + (s32)((PlayerRegen *)this)->player_pool + 8) = extra;
    ((PlayerRegen *)this)->player_pool_count += 1;
}

// fn_007a8470 plays
void PlayerRegen::remove_pooled_player(s32 player_index)
{
    s32 *pointer;
    char *player_pool;
    s32 *target_entry;
    s32 *entry;
    s32 count = this->player_pool_count;
    entry = (s32 *)this->player_pool;
    for (s32 i = 0; i < count; i = i + 1, entry = entry + 4) {
        if (*entry == player_index) {
            if (i < count - 1) {
                s32 entry_offset = i * 16;
                do {
                    player_pool = this->player_pool;
                    pointer = (s32 *)(entry_offset + (s32)player_pool + 16);
                    target_entry = (s32 *)((s32)player_pool + entry_offset);
                    i++;
                    entry_offset += 16;
                    *target_entry = *pointer;
                    target_entry[1] = pointer[1];
                    target_entry[2] = pointer[2];
                    target_entry[3] = pointer[3];
                } while (i < this->player_pool_count - 1);
            }
            *(s32 *)(this->player_pool_count * 16 + (s32)this->player_pool - 16) = -1;
            *(s32 *)(this->player_pool_count * 16 + (s32)this->player_pool - 12) = -1;
            *(s32 *)(this->player_pool_count * 16 + (s32)this->player_pool - 8) = -1;
            this->player_pool_count--;
            return;
        }
    }
}

// fn_007a8510 exact
struct T {
    void add_retirement(PendingRetirement *);  // fn_007a8510
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void T::add_retirement(PendingRetirement *record)
{
    char file_type[256];
    char file_name[256];
    s32 old_retirement_capacity = ((PlayerRegen *)this)->retirement_capacity;
    if (((PlayerRegen *)this)->retirement_count == old_retirement_capacity - 1) {
        PendingRetirement *grown = (PendingRetirement *)resize_memory_block((s32)((PlayerRegen *)this)->retirements, old_retirement_capacity * 26 + 0x1964);
        s32 retirement_capacity_2 = ((PlayerRegen *)this)->retirement_capacity;
        ((PlayerRegen *)this)->retirements = grown;
        ((PlayerRegen *)this)->retirement_capacity = retirement_capacity_2 + 250;
        if (grown == 0) {
            split_path(player_regen_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 2643);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    }
    ((PlayerRegen *)this)->retirements[((PlayerRegen *)this)->retirement_count].person_id = record->person_id;
    ((PlayerRegen *)this)->retirements[((PlayerRegen *)this)->retirement_count].club_id = record->club_id;
    ((PlayerRegen *)this)->retirements[((PlayerRegen *)this)->retirement_count].reason = record->reason;
    ((PlayerRegen *)this)->retirements[((PlayerRegen *)this)->retirement_count].announcement_day = record->announcement_day;
    ((PlayerRegen *)this)->retirements[((PlayerRegen *)this)->retirement_count].announcement_year = record->announcement_year;
    ((PlayerRegen *)this)->retirements[((PlayerRegen *)this)->retirement_count].retirement_day = record->retirement_day;
    ((PlayerRegen *)this)->retirements[((PlayerRegen *)this)->retirement_count].retirement_year = record->retirement_year;
    ((PlayerRegen *)this)->retirements[((PlayerRegen *)this)->retirement_count].is_announced = record->is_announced;
    ((PlayerRegen *)this)->retirement_count += 1;
}

// fn_007a8690 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void PlayerRegen::remove_retirement(PendingRetirement *record)
{
    s32 found = here::search_sorted_array((s32)record, (s32)this->retirements, this->retirement_count, 26, (u32)compare_retirements);
    if (found != 0) {
        s32 index = (u32)(found - (s32)this->retirements) / 26;
        if (index < this->retirement_count - 1) {
            do {
                ((PlayerRegen2 *)&this->retirements[index])->copy_record((PlayerRegen2 *)&this->retirements[index + 1]);
                index++;
            } while (index < this->retirement_count - 1);
        }
        this->retirements[this->retirement_count - 1].person_id = -1;
        this->retirements[this->retirement_count - 1].reason = 0;
        this->retirements[this->retirement_count - 1].announcement_day = 0;
        this->retirements[this->retirement_count - 1].announcement_year = 0;
        this->retirements[this->retirement_count - 1].retirement_day = 0;
        this->retirements[this->retirement_count - 1].retirement_year = 0;
        this->retirement_count--;
    }
}

// fn_007a8780 exact alone
#include "match.h"
#include "records.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_record(PlayerRegen2 *);  // fn_007a8780
};

u32 T::copy_record(PlayerRegen2 *source)  // fn_007a8780
{
    u32 self = (u32)this;
    u32 scratch[2];
    u32 copied_word = source->field_0;
    *(u32 *)self = copied_word;
    copied_word = source->field_4;
    *(u32 *)(self + 4) = copied_word;
    ((T *)(u32 *)(self + 8))->copy_date(scratch, (u16 *)((s32)source + 8));
    ((T *)(u32 *)(self + 0x10))->copy_date(scratch, (u16 *)((s32)source + 0x10));
    u8 byte = source->field_18;
    *(u8 *)(self + 0x18) = byte;
    byte = source->field_19;
    *(u8 *)(self + 0x19) = byte;
    return self;
}

// fn_007a87d0 exact
struct T {
    void queue_person_for_rebirth(s32);  // fn_007a87d0
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void T::queue_person_for_rebirth(s32 entry)
{
    char unused[256];
    char unused_2[256];
    s32 person_id = *(s32 *)entry;
    if (person_id < 0 || person_id > person_count) {
        REPORT_ERROR(player_regen_source, 2717);
    } else {
        s32 person = (s32)&persons[person_id];
        s32 old_queue_capacity = ((PlayerRegen *)this)->queue_capacity;
        if (((PlayerRegen *)this)->queue_count == old_queue_capacity - 1) {
            Row12_437 *drive = (Row12_437 *)resize_memory_block((s32)((PlayerRegen *)this)->rebirth_queue, old_queue_capacity * 12 + 3000);
            ((PlayerRegen *)this)->rebirth_queue = drive;
            ((PlayerRegen *)this)->queue_capacity += 250;
            if (drive == 0) {
                REPORT_ERROR(player_regen_source, 2732);
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
        }
        ((PlayerRegen *)this)->rebirth_queue[((PlayerRegen *)this)->queue_count].field_0 = *(s32 *)entry;
        ((PlayerRegen *)this)->rebirth_queue[((PlayerRegen *)this)->queue_count].field_4 = *(s16 *)(entry + 4);
        ((PlayerRegen *)this)->rebirth_queue[((PlayerRegen *)this)->queue_count].field_6 = *(s16 *)(entry + 6);
        ((PlayerRegen *)this)->queue_count += 1;
        if (*(s32 *)(person + 105) != 0) {
            s32 staff_pool_capacity_2 = ((PlayerRegen *)this)->staff_pool_capacity;
            if (((PlayerRegen *)this)->staff_pool_count == staff_pool_capacity_2 - 1) {
                s32 staff_pool_2 = resize_memory_block((s32)((PlayerRegen *)this)->staff_pool, staff_pool_capacity_2 * 16 + 4000);
                ((PlayerRegen *)this)->staff_pool = (char *)staff_pool_2;
                ((PlayerRegen *)this)->staff_pool_capacity += 250;
                if (staff_pool_2 == 0) {
                    REPORT_ERROR(player_regen_source, 2757);
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
            }
            *(s32 *)(((PlayerRegen *)this)->staff_pool_count * 16 + (s32)((PlayerRegen *)this)->staff_pool) = *(s32 *)*(s32 *)(person + 105);
            s32 person_nation = *(s32 *)(person + 26);
            if (person_nation != 0) {
                *(s32 *)(((PlayerRegen *)this)->staff_pool_count * 16 + (s32)((PlayerRegen *)this)->staff_pool + 4) = *(s32 *)person_nation;
            } else {
                *(s32 *)(((PlayerRegen *)this)->staff_pool_count * 16 + (s32)((PlayerRegen *)this)->staff_pool + 4) = random_below(nation_count);
            }
            *(s32 *)(((PlayerRegen *)this)->staff_pool_count * 16 + (s32)((PlayerRegen *)this)->staff_pool + 12) = *(s32 *)person;
            ((PlayerRegen *)this)->staff_pool_count += 1;
        }
        if (*(s32 *)(person + 97) != 0) {
            s32 player_pool_capacity_2 = ((PlayerRegen *)this)->player_pool_capacity;
            s32 player_pool_count_2 = ((PlayerRegen *)this)->player_pool_count;
            if (player_pool_count_2 == player_pool_capacity_2 - 1) {
                ((PlayerRegen *)this)->player_pool = (char *)resize_memory_block((s32)((PlayerRegen *)this)->player_pool, player_pool_capacity_2 * 16 + 4000);
                player_pool_count_2 = ((PlayerRegen *)this)->player_pool_count;
                ((PlayerRegen *)this)->player_pool_capacity += 250;
                if (player_pool_count_2 == 0) {
                    REPORT_ERROR(player_regen_source, 2793);
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
            }
            *(s32 *)(player_pool_count_2 * 16 + (s32)((PlayerRegen *)this)->player_pool) = *(s32 *)*(s32 *)(person + 97);
            *(s32 *)(((PlayerRegen *)this)->player_pool_count * 16 + (s32)((PlayerRegen *)this)->player_pool + 4) = *(s32 *)*(s32 *)(person + 26);
            *(s32 *)(((PlayerRegen *)this)->player_pool_count * 16 + (s32)((PlayerRegen *)this)->player_pool + 12) = *(s32 *)person;
            ((PlayerRegen *)this)->player_pool_count += 1;
            return;
        }
    }
}

// fn_007a8b70 exact alone
#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_queue_entry(u8 *);  // fn_007a8b70
};

u32 T::copy_queue_entry(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    *(u32 *)self = *(u32 *)source;
    ((T *)(u32 *)(self + 4))->copy_date(temporary, (u16 *)(source + 4));
    return (u32)self;
}

// fn_007a8ba0 plays alone
#include "game.h"
struct T {

};
#pragma optimize("p", on)
void before() {}

void PlayerRegen::send_youth_signing_news(Person *person, Club *club)
{
    s8 ability_level;
    s8 potential_level;
    Person *reporter;
    Person *person_2;
    Person *coach;
    s8 coach_slot;
    s32 coach_index;
    s32 reputation;
    s16 result;
    s32 threshold;
    s32 known_percent_2;
    s32 known_percent;
    reporter = 0;
    potential_level = 0;
    ability_level = 0;
    if (person != 0 && club != 0) {
        Message message(3022, 0);
        ((NewsObject *)&message)->set_value(0, person->id);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        ((NewsObject *)&message)->set_value(3, person->common_name->id);
        ((NewsObject *)&message)->set_value(4, club->id);
        ((NewsObject *)&message)->set_value(5, *(s8 *)&person->age);
        ((NewsObject *)&message)->set_value(6, club->training > 15);
        coach_slot = -1;
        coach_index = 255;
        person_2 = 0;
        while (coach_slot < 5) {
            if (reporter != 0) {
                break;
            }
            if (coach_slot == -1) {
                coach = club->assistant_manager;
            } else {
                coach = club->coaches[coach_slot];
            }
            if (coach != 0) {
                known_percent = estimate_player_ability(coach, person, club, 2, (s32)((double)(random_below(2500) + club->reputation / 2) + (double)club->training * 12.5));
                result = estimate_player_ability(coach, person, club, 1, known_percent);
                reputation = club->reputation;
                known_percent_2 = (s16)known_percent;
                threshold = reputation / 50 + 75;
                if (known_percent_2 > threshold) {
                    potential_level = 2;
                    person_2 = coach;
                } else if (known_percent_2 > reputation / 100 + 50) {
                    potential_level = 1;
                    person_2 = coach;
                }
                if (result > threshold) {
                    ability_level = 2;
                    person_2 = coach;
                } else if (result > reputation / 100 + 50) {
                    ability_level = 1;
                    person_2 = coach;
                }
                reporter = person_2;
            }
            coach_slot = coach_index + 1;
            coach_index = (u8)coach_slot;
        }
        if (reporter == 0) {
            ((NewsObject *)&message)->set_value(7, -1);
            ((NewsObject *)&message)->set_value(8, -1);
            ((NewsObject *)&message)->set_value(9, -1);
            ((NewsObject *)&message)->set_value(10, -1);
            ((NewsObject *)&message)->set_value(11, -1);
            ((NewsObject *)&message)->set_value(12, -1);
            ((NewsObject *)&message)->set_value(13, -1);
        } else {
            if (reporter == club->assistant_manager) {
                ((NewsObject *)&message)->set_value(7, 1);
            } else {
                ((NewsObject *)&message)->set_value(7, 0);
            }
            ((NewsObject *)&message)->set_value(8, reporter->id);
            ((NewsObject *)&message)->set_value(9, reporter->first_name->id);
            ((NewsObject *)&message)->set_value(10, reporter->second_name->id);
            ((NewsObject *)&message)->set_value(11, reporter->common_name->id);
            ((NewsObject *)&message)->set_value(12, potential_level);
            ((NewsObject *)&message)->set_value(13, ability_level);
        }
        news_manager->send_to_scope((char *)&message, club, 0, 0, 0, 0);
    }
}

// fn_007a8eb0 exact
void PlayerRegen::write_youth_signing_news(NewsObject *news_item, s32 part, CompText *comp_text)
{
    s32 out_info;
    char arguments[400];
    char *subject_common_name;
    Club *second_club;
    Club *first_club;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s32 person_index = news_item->get_value(0);
    first_club = (Club *)news_item->get_value(1);
    second_club = (Club *)news_item->get_value(2);
    subject_common_name = (char *)news_item->get_value(3);
    s32 club_index = news_item->get_value(4);
    news_item->get_value(5);
    s32 has_good_training = news_item->get_value(6);
    s32 reporter_is_assistant = news_item->get_value(7);
    s32 coach_index = news_item->get_value(8);
    first_index = (Club *)news_item->get_value(9);
    second_index = (Club *)news_item->get_value(10);
    common_index = (char *)news_item->get_value(11);
    s32 potential_level = news_item->get_value(12);
    s32 ability_level = news_item->get_value(13);
    if (part == 0) {
        {
            char arguments_2[400];
            format_name_by_indexes(first_club, second_club, subject_common_name, arguments_2, 400, 5, person_index);
            if (has_good_training != 0) {
                format_text(text_buffer, youth_signing_news_text_1, arguments_2);
            } else {
                format_text(text_buffer, youth_signing_news_text_2, arguments_2);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_club, second_club, subject_common_name, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2007, (s32)&persons[person_index]);
                return;
            }
        }
    } else {
        {
            char text[400];
            format_name_by_indexes(first_club, second_club, subject_common_name, text, 400, 1, person_index);
            if (has_good_training != 0) {
                if (get_linked_club(&clubs[club_index], (Person *)&out_info, 1) != 0) {
                    format_text(text_buffer, youth_signing_news_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, text, clubs[club_index].short_name);
                } else {
                    format_text(text_buffer, youth_signing_news_text_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, text, clubs[club_index].short_name);
                }
            } else {
                if (get_linked_club(&clubs[club_index], (Person *)&out_info, 1) != 0) {
                    format_text(text_buffer, youth_signing_news_text_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, text, clubs[club_index].short_name);
                } else {
                    format_text(text_buffer, youth_signing_news_text_6, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, text, clubs[club_index].short_name);
                }
            }
            comp_text->set_text(text_buffer);
            if (coach_index > -1) {
                format_name_by_indexes(first_index, second_index, common_index, arguments, 400, 1, coach_index);
                if (potential_level == 2) {
                    if (reporter_is_assistant != 0) {
                        format_text(text_buffer, youth_signing_news_text_7, arguments);
                    } else {
                        format_text(text_buffer, youth_signing_news_text_8, arguments);
                    }
                } else {
                    if (potential_level == 1) {
                        if (ability_level == 2) {
                            if (reporter_is_assistant != 0) {
                                format_text(text_buffer, youth_signing_news_text_9, arguments);
                            } else {
                                format_text(text_buffer, youth_signing_news_text_10, arguments);
                            }
                        } else {
                            if (reporter_is_assistant != 0) {
                                format_text(text_buffer, youth_signing_news_text_11, arguments);
                            } else {
                                format_text(text_buffer, youth_signing_news_text_12, arguments);
                            }
                        }
                    } else {
                        if (reporter_is_assistant != 0) {
                            format_text(text_buffer, youth_signing_news_text_13, arguments);
                        } else {
                            format_text(text_buffer, youth_signing_news_text_14, arguments);
                        }
                    }
                }
                comp_text->append_text(text_buffer);
                if (matches_person_identity(&persons[coach_index], first_index, second_index, common_index, 0) != 0) {
                    comp_text->add_replacement(arguments, 2007, (s32)&persons[coach_index]);
                }
            }
            if (club_index > -1) {
                comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
            }
            if (matches_person_identity(&persons[person_index], first_club, second_club, subject_common_name, 0) != 0) {
                comp_text->add_replacement(text, 2007, (s32)&persons[person_index]);
            }
        }
    }
}

// fn_007a92e0 exact
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

void PlayerRegen::send_retirement_news(Person *person, s8 reason, s8 is_expected)
{
    char out_clubs[120];
    Club *club;
    StaffContracts *contract;
    Player *player;
    s32 count;
    s8 result;
    Club **club_2;
    Club *club_3;
    Player *player_2;
    Competition *division;
    Nation *nation;
    Club *club_4;
    Nation *nation_2;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    Player *player_3;
    TransferManager *transfer_manager;
    s8 club_job;
    Club *club_5;
    Club *club_6;
    s8 club_job_2;
    if (person != 0) {
        if (person->player != 0) {
            club_job_2 = person->club_job;
            if (club_job_2 == 8 || club_job_2 == 5) {
                return;
            }
        }
        club_6 = person->club;
        if (club_6 != 0 && ((T *)news_manager)->does_club_have_human_manager((s32)club_6) != 0) {
            Message message(3002, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, reason);
            ((NewsObject *)&message)->set_value(5, is_expected);
            club_5 = person->club;
            if (club_5 != 0) {
                ((NewsObject *)&message)->set_value(6, club_5->id);
            } else {
                ((NewsObject *)&message)->set_value(6, -1);
            }
            if (person->international_caps != 0) {
                ((NewsObject *)&message)->set_value(7, person->nation->id);
            } else {
                ((NewsObject *)&message)->set_value(7, -1);
            }
            club_job = person->club_job;
            if (club_job == 15) {
                club_job = 8;
            } else {
                if (club_job == 13) {
                    club_job = 6;
                }
            }
            ((NewsObject *)&message)->set_value(8, club_job);
            ((NewsObject *)&message)->set_value(9, (u8)person->international_caps);
            ((NewsObject *)&message)->set_value(10, person->national_job);
            if (person->player != 0 && person->non_player != 0) {
                ((NewsObject *)&message)->set_value(11, 1);
            } else {
                ((NewsObject *)&message)->set_value(11, 0);
            }
            ((NewsObject *)&message)->set_value(12, *(s8 *)&person->age);
            if (person->non_player != 0) {
                ((NewsObject *)&message)->set_value(13, 1);
            } else {
                ((NewsObject *)&message)->set_value(13, 0);
            }
            if (person->player != 0) {
                ((NewsObject *)&message)->set_value(14, 1);
            } else {
                ((NewsObject *)&message)->set_value(14, 0);
            }
            transfer_manager = all_transfers;
            if (transfer_manager != 0 && person->player != 0) {
                result = transfer_manager->collect_clubs_for_person(person, 10, (u32)out_clubs, 30);
            } else {
                result = 0;
            }
            nation_2 = person->nation;
            if (nation_2 != 0 && nation_2->league_standard > 8
                    && ((player_3 = person->player) != 0 && player_3->world_reputation > 0x2134
                        || (non_player_2 = person->non_player) != 0 && non_player_2->world_reputation > 0x222e && person->club_job == 5)) {
                news_manager->send_to_all((char *)&message);
            } else if (((player_2 = person->player) == 0 || player_2->world_reputation <= 0x1d4c)
                    && ((non_player = person->non_player) == 0 || non_player->current_reputation <= 0x1c52 || person->club_job != 5)) {
                club_3 = person->club;
                if (club_3 != 0 && (division = club_3->division) != 0 && person->club_job == 5) {
                    news_manager->send_to_division((char *)&message, division);
                } else if (player_2 == 0) {
                    news_manager->send_to_club((char *)&message, club_3);
                } else if (result > 0) {
                    count = result;
                    club_2 = (Club **)out_clubs;
                    do {
                        news_manager->send_to_club((char *)&message, *club_2);
                        club_2++;
                        count--;
                    } while (count != 0);
                }
            } else {
                news_manager->send_to_nation((char *)&message, nation_2);
                club_4 = person->club;
                if (club_4 != 0) {
                    nation = club_4->nation;
                    if (nation != person->nation) {
                        news_manager->send_to_nation((char *)&message, nation);
                    }
                }
            }
            if (reason == 8) {
                player = person->player;
                if (player != 0 && player->current_reputation > 0x109a) {
                    contract = (StaffContracts *)contract_manager_2->find_contract(person);
                    found_contract = (PersonContract *)contract;
                    if (contract != 0) {
                        club = &clubs[(s32)contract->club_index];
                        if (club != 0) {
                            post_compensation_news((u32 *)club, (u32 *)person, person->value);
                        }
                    }
                }
            }
        }
    }
}

// fn_007a9650 plays alone
#include "game.h"
#pragma pack(1)

void PlayerRegen::write_retirement_news(NewsObject *news_item, s32 part, CompText *comp_text)
{
    struct Frame {
        s8 arguments;
        char out_flag[11];
        u8 unused[20];
        char arguments_2[400];
    } frame;
    char *staff_title;
    char *retiree_common_name;
    Club *retiree_second_name;
    Club *retiree_first_name;
    char *held_job_title;
    Nation *nation;
    char *club_role_title;
    char *dual_role_job_name;
    char *no_job_title;
    char *unattached_job_title;
    char *nation_job_title;
    char *club_job_title;
    Club *subject_second_name;
    Club *subject_first_name;
    if (part == 0) {
        s32 subject_person_index = news_item->get_value(0);
        subject_first_name = (Club *)news_item->get_value(1);
        subject_second_name = (Club *)news_item->get_value(2);
        *(s32 *)&frame.out_flag[3] = news_item->get_value(3);
        frame.out_flag[2] = news_item->get_value(4);
        frame.out_flag[1] = news_item->get_value(5);
        {
            format_name_by_indexes(subject_first_name, subject_second_name, (char *)*(s32 *)&frame.out_flag[3], frame.arguments_2, 400, 5, subject_person_index);
            if (frame.out_flag[2] != 8) {
                if (frame.out_flag[1] != 0) {
                    format_text(text_buffer, retirement_news_text_1, frame.arguments_2);
                } else {
                    format_text(text_buffer, retirement_news_text_2, frame.arguments_2);
                }
            } else {
                format_text(text_buffer, retirement_news_text_3, frame.arguments_2);
            }
            comp_text->set_text(text_buffer);
            s32 person_offset = subject_person_index * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), subject_first_name, subject_second_name, (char *)*(s32 *)&frame.out_flag[3], 0) != 0) {
                comp_text->add_replacement(frame.arguments_2, 2007, person_offset + (s32)persons);
                return;
            }
        }
    } else {
        *(s32 *)&frame.out_flag[3] = news_item->get_value(0);
        retiree_first_name = (Club *)news_item->get_value(1);
        retiree_second_name = (Club *)news_item->get_value(2);
        retiree_common_name = (char *)news_item->get_value(3);
        frame.out_flag[2] = news_item->get_value(4);
        frame.arguments = news_item->get_value(5);
        s32 club_index = news_item->get_value(6);
        s32 nation_index = news_item->get_value(7);
        s8 retiree_job = news_item->get_value(8);
        frame.out_flag[7] = retiree_job;
        frame.out_flag[1] = news_item->get_value(9);
        s32 is_player_and_staff = news_item->get_value(11);
        frame.out_flag[0] = news_item->get_value(12);
        s32 has_staff_record = news_item->get_value(13);
        s32 has_player_record = news_item->get_value(14);
        {
            char arguments_3[400];
            format_name_by_indexes(retiree_first_name, retiree_second_name, retiree_common_name, arguments_3, 400, 1, *(s32 *)&frame.out_flag[3]);
            if (frame.out_flag[2] != 8) {
                format_text(text_buffer, retirement_news_format, arguments_3);
                if (frame.arguments != 0) {
                    if (has_staff_record != 0 && has_player_record == 0) {
                        if (club_index != -1) {
                            club_job_title = format_job_title(*(s32 *)&frame.out_flag[7], has_player_record, has_player_record, (u32)&frame.arguments);
                            format_text(text_buffer, retirement_news_text_4, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.arguments, frame.arguments, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.arguments, frame.arguments, clubs[club_index].name, club_job_title, arguments_3, clubs[club_index].name, club_job_title);
                        } else if (nation_index != -1) {
                            nation_job_title = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)&frame.arguments);
                            format_text(text_buffer, retirement_news_text_4, nations[nation_index].name_gender, nations[nation_index].name_gender, frame.arguments, frame.arguments, nations[nation_index].name_gender, nations[nation_index].name_gender, frame.arguments, frame.arguments, (s32)nations[nation_index].name, nation_job_title, arguments_3, (s32)nations[nation_index].name, nation_job_title);
                        } else if (retiree_job != 0) {
                            unattached_job_title = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)&frame.arguments);
                            format_text(text_buffer, retirement_news_text_5, frame.arguments, frame.arguments, unattached_job_title, arguments_3);
                        } else {
                            no_job_title = format_job_title(0, 0, 0, (u32)&frame.arguments);
                            format_text(text_buffer, retirement_news_text_6, frame.arguments, frame.arguments, no_job_title, arguments_3);
                        }
                    } else if (is_player_and_staff != 0) {
                        if (frame.out_flag[1] != 0) {
                            if (nation_index != -1) {
                                if (club_index != -1) {
                                    if (retiree_job != 0 && retiree_job != 16 && retiree_job != 11) {
                                        dual_role_job_name = get_staff_job_name(*(s32 *)&frame.out_flag[7], (u32)&frame.arguments);
                                        format_text(text_buffer, retirement_news_text_7, nations[nation_index].name_gender, nations[nation_index].name_gender, frame.arguments, frame.arguments, clubs[club_index].name_gender, clubs[club_index].name_gender, (s32)nations[nation_index].name, arguments_3, dual_role_job_name, clubs[club_index].name);
                                    } else if (random_below(2) != 0) {
                                        format_text(text_buffer, retirement_news_text_8, nations[nation_index].name_gender, nations[nation_index].name_gender, (s32)nations[nation_index].name, arguments_3);
                                    } else {
                                        format_text(text_buffer, retirement_news_text_9, nations[nation_index].name_gender, nations[nation_index].name_gender, (s32)nations[nation_index].name, arguments_3);
                                    }
                                } else if (retiree_job != 0 && retiree_job != 16 && retiree_job != 11 && retiree_job != 12 && retiree_job != 15 && retiree_job != 13) {
                                    staff_title = get_staff_job_name(*(s32 *)&frame.out_flag[7], (u32)&frame.arguments);
                                    format_text(text_buffer, retirement_news_text_10, nations[nation_index].name_gender, nations[nation_index].name_gender, frame.arguments, frame.arguments, (s32)nations[nation_index].name, arguments_3, staff_title);
                                } else {
                                    format_text(text_buffer, retirement_news_text_11, nations[nation_index].name_gender, nations[nation_index].name_gender, (s32)nations[nation_index].name, arguments_3);
                                }
                            } else if (retiree_job != 0 && retiree_job != 16 && retiree_job != 11) {
                                staff_title = get_staff_job_name(*(s32 *)&frame.out_flag[7], (u32)&frame.arguments);
                                format_text(text_buffer, retirement_news_text_12, frame.arguments, frame.arguments, arguments_3, staff_title);
                            } else {
                                format_text(text_buffer, retirement_news_text_13, arguments_3);
                            }
                        } else {
                            s8 current_club_job = persons[*(s32 *)&frame.out_flag[3]].club_job;
                            if (current_club_job != 0 && current_club_job != 16) {
                                staff_title = get_staff_job_name(*(s32 *)&frame.out_flag[7], (u32)&frame.arguments);
                                format_text(text_buffer, retirement_news_text_14, frame.arguments, frame.arguments, arguments_3, staff_title);
                            } else {
                                format_text(text_buffer, retirement_news_text_15, arguments_3);
                            }
                        }
                    } else if (frame.out_flag[1] != 0) {
                        if (nation_index != -1) {
                            if (club_index != -1) {
                                format_text(text_buffer, retirement_news_text_16, clubs[club_index].name_gender, clubs[club_index].name_gender, nations[nation_index].name_gender, nations[nation_index].name_gender, clubs[club_index].name, (s32)nations[nation_index].name, arguments_3);
                            } else {
                                format_text(text_buffer, retirement_news_text_17, nations[nation_index].name_gender, nations[nation_index].name_gender, (s32)nations[nation_index].name, arguments_3);
                            }
                        } else {
                            format_text(text_buffer, retirement_news_format, arguments_3);
                        }
                    } else {
                        format_text(text_buffer, retirement_news_format, arguments_3);
                    }
                } else {
                    s8 out_flag_2 = frame.out_flag[2];
                    if (out_flag_2 == 16) {
                        if (frame.out_flag[0] < 27) {
                            format_text(text_buffer, retirement_news_text_18, arguments_3);
                        } else {
                            format_text(text_buffer, retirement_news_text_19, arguments_3);
                        }
                    } else if (out_flag_2 == 32 && (retiree_job == 10 || retiree_job == 8 || retiree_job == 6 || retiree_job == 9 || retiree_job == 1 || retiree_job == 2 || retiree_job == 3 || retiree_job == 4)) {
                        club_role_title = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)frame.out_flag);
                        if (club_index != -1) {
                            format_text(text_buffer, retirement_news_text_20, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.out_flag[0], frame.out_flag[0], arguments_3, clubs[club_index].name, club_role_title);
                        } else {
                            format_text(text_buffer, retirement_news_text_21, arguments_3);
                        }
                    } else {
                        if (has_staff_record != 0 && retiree_job != 0 && retiree_job != 16 && retiree_job != 11) {
                            if (frame.out_flag[1] != 0) {
                                if (nation_index != -1) {
                                    s32 person_index = *(s32 *)&frame.out_flag[3];
                                    if (club_index != -1) {
                                        s32 club_and_nation_job = persons[person_index].club_job;
                                        switch (club_and_nation_job) {
                                        default:
                                            nation = &nations[nation_index];
                                            format_text(text_buffer, retirement_news_text_22, nation->name_gender, nation->name_gender, nation->name, arguments_3);
                                            break;
                                        case 15:
                                            format_text(text_buffer, retirement_news_text_23, nations[nation_index].name_gender, nations[nation_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name_gender, (s32)nations[nation_index].name, arguments_3, clubs[club_index].name);
                                            break;
                                        case 13:
                                            format_text(text_buffer, retirement_news_text_24, nations[nation_index].name_gender, nations[nation_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name_gender, (s32)nations[nation_index].name, arguments_3, clubs[club_index].name);
                                            break;
                                        case 12:
                                            format_text(text_buffer, retirement_news_text_25, nations[nation_index].name_gender, nations[nation_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name_gender, (s32)nations[nation_index].name, arguments_3, clubs[club_index].name);
                                            break;
                                        }
                                    } else {
                                        s32 nation_only_job = persons[person_index].club_job;
                                        switch (nation_only_job) {
                                        default:
                                            format_text(text_buffer, retirement_news_text_26, arguments_3);
                                            break;
                                        case 15:
                                            format_text(text_buffer, retirement_news_text_27, arguments_3);
                                            break;
                                        case 13:
                                            format_text(text_buffer, retirement_news_text_28, arguments_3);
                                            break;
                                        case 12:
                                            format_text(text_buffer, retirement_news_text_28, arguments_3);
                                            break;
                                        }
                                    }
                                } else {
                                    s32 no_nation_job = persons[*(s32 *)&frame.out_flag[3]].club_job;
                                    switch (no_nation_job) {
                                    default:
                                        format_text(text_buffer, retirement_news_text_29, arguments_3);
                                        break;
                                    case 15:
                                        format_text(text_buffer, retirement_news_text_30, arguments_3);
                                        break;
                                    case 13:
                                        format_text(text_buffer, retirement_news_text_31, arguments_3);
                                        break;
                                    case 12:
                                        format_text(text_buffer, retirement_news_text_32, arguments_3);
                                        break;
                                    }
                                }
                            } else {
                                if (club_index != -1) {
                                    staff_title = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)frame.out_flag);
                                    format_text(text_buffer, retirement_news_text_33, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.out_flag[0], frame.out_flag[0], arguments_3, clubs[club_index].name, staff_title);
                                } else {
                                    staff_title = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)frame.out_flag);
                                    format_text(text_buffer, retirement_news_text_34, frame.out_flag[0], frame.out_flag[0], arguments_3, staff_title);
                                }
                            }
                        } else if (frame.out_flag[1] != 0) {
                            if (nation_index != -1) {
                                nation = &nations[nation_index];
                                format_text(text_buffer, retirement_news_text_22, nation->name_gender, nation->name_gender, nation->name, arguments_3);
                            } else {
                                format_text(text_buffer, retirement_news_text_29, arguments_3);
                            }
                        } else {
                            format_text(text_buffer, retirement_news_text_35, arguments_3);
                        }
                    }
                }
            } else {
                if (frame.out_flag[1] != 0 && nation_index != -1 && club_index != 1) {
                    s8 retiree_present_job = persons[*(s32 *)&frame.out_flag[3]].club_job;
                    if (retiree_present_job != 0 && retiree_present_job != 16 && retiree_present_job != 11) {
                        held_job_title = format_job_title(*(s32 *)&frame.out_flag[7], 0, 0, (u32)frame.out_flag);
                        format_text(text_buffer, retirement_news_text_36, clubs[club_index].name_gender, clubs[club_index].name_gender, nations[nation_index].name_gender, nations[nation_index].name_gender, frame.out_flag[0], frame.out_flag[0], clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, (s32)nations[nation_index].name, arguments_3, held_job_title, clubs[club_index].name);
                    } else {
                        format_text(text_buffer, retirement_news_text_37, nations[nation_index].name_gender, nations[nation_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name_gender, (s32)nations[nation_index].name, clubs[club_index].name, arguments_3);
                    }
                } else if (frame.out_flag[1] != 0 && nation_index == -1) {
                    format_text(text_buffer, retirement_news_text_38, *(s8 *)((s32)nations - 235), *(s8 *)((s32)nations - 235), (s32)nations - 286, arguments_3);
                } else if (frame.out_flag[1] == 0 && persons[*(s32 *)&frame.out_flag[3]].club != 0) {
                    format_text(text_buffer, retirement_news_text_39, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, arguments_3);
                } else {
                    format_text(text_buffer, retirement_news_text_40, arguments_3);
                }
            }
            comp_text->set_text(text_buffer);
            s32 retiree_person_offset = *(s32 *)&frame.out_flag[3] * 110;
            if (matches_person_identity((Person *)(retiree_person_offset + (s32)persons), retiree_first_name, retiree_second_name, retiree_common_name, 0) != 0) {
                comp_text->add_replacement(arguments_3, 2007, retiree_person_offset + (s32)persons);
            }
        }
    }
}

// fn_007aa340 exact
struct Bits0_6 {
    u8 field : 6;
};

void PlayerRegen::send_retirement_announcement(Person *person, s8 reason)
{
    char out_clubs[120];
    s8 club_count_2;
    TransferManager *transfer_manager;
    if (person != 0) {
        if (person->player != 0) {
            s8 club_job = person->club_job;
            if (club_job == 8 || club_job == 5) {
                return;
            }
        }
        Message message(3003, 0);
        ((NewsObject *)&message)->set_value(0, person->id);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        ((NewsObject *)&message)->set_value(3, person->common_name->id);
        ((NewsObject *)&message)->set_value(4, reason);
        s32 retirement_club = (s32)club_unless_5(person);
        if (retirement_club != 0) {
            ((NewsObject *)&message)->set_value(5, *(s32 *)retirement_club);
        } else {
            ((NewsObject *)&message)->set_value(5, -1);
        }
        ((NewsObject *)&message)->set_value(6, *(s8 *)&person->age);
        transfer_manager = all_transfers;
        if (transfer_manager != 0) {
            club_count_2 = transfer_manager->collect_clubs_for_person(person, 10, (u32)out_clubs, 30);
        } else {
            club_count_2 = 0;
        }
        for (s8 i = 0; i < club_count_2; i++) {
            news_manager->send_to_club((char *)&message, (Club *)((s32 *)out_clubs)[i]);
        }
    }
}

// fn_007aa4c0 plays alone
#include "game.h"
#pragma pack(1)

char *PlayerRegen::write_retirement_announcement(NewsObject *news_item, s32 part, CompText *comp_text)
{
    struct Frame {
        u8 unused[7];
        s8 arguments;
        u8 unused_2[16];
        char arguments_2[400];
    } frame;
    char *job_title;
    char *result;
    char *identity_match;
    char *other_common_name_id;
    Club *other_second_name_id;
    Club *other_first_name_id;
    Club *club;
    Person *persons_base;
    Person *retiring_person;
    Person *retiring_entry;
    s8 club_job;
    Person *person_4;
    Person *person_5;
    Person *person_6;
    Person *person_7;
    Person *person_8;
    Person *person_9;
    Person *person_10;
    Person *person_11;
    Person *person_12;
    Person *manager;
    char *common_name_id;
    Club *second_name_id;
    Club *first_name_id;
    if (part == 0) {
        s32 person_index_2 = news_item->get_value(0);
        first_name_id = (Club *)news_item->get_value(1);
        second_name_id = (Club *)news_item->get_value(2);
        common_name_id = (char *)news_item->get_value(3);
        {
            format_name_by_indexes(first_name_id, second_name_id, common_name_id, frame.arguments_2, 400, 5, person_index_2);
            format_text(text_buffer, retirement_announcement_text_1, frame.arguments_2);
            comp_text->set_text(text_buffer);
            s32 person_offset_3 = person_index_2 * 110;
            identity_match = (char *)matches_person_identity((Person *)(person_offset_3 + (s32)persons), first_name_id, second_name_id, common_name_id, 0);
            if (identity_match != 0) {
                return comp_text->add_replacement(frame.arguments_2, 2007, person_offset_3 + (s32)persons);
            }
        }
        return identity_match;
    }
    s32 person_index = news_item->get_value(0);
    other_first_name_id = (Club *)news_item->get_value(1);
    other_second_name_id = (Club *)news_item->get_value(2);
    other_common_name_id = (char *)news_item->get_value(3);
    s8 retirement_kind = news_item->get_value(4);
    s32 club_index = news_item->get_value(5);
    s32 retiree_age = news_item->get_value(6);
    club = 0;
    if (club_index != -1) {
        club = &clubs[club_index];
    }
    {
        char arguments_3[400];
        format_name_by_indexes(other_first_name_id, other_second_name_id, other_common_name_id, arguments_3, 400, 1, person_index);
        if (club != 0 && (manager = club->manager) != 0 && (s32)manager == page_managers[current_page].manager) {
            if (retirement_kind == 16) {
                person_12 = &persons[person_index];
                if (person_12->non_player != 0) {
                    s8 club_job_5 = person_12->club_job;
                    if (club_job_5 != 0 && club_job_5 != retirement_kind) {
                        switch (club_job_5) {
                        default:
                            format_text(text_buffer, retirement_announcement_text_2, arguments_3);
                            break;
                        case 15:
                            format_text(text_buffer, retirement_announcement_text_3, arguments_3);
                            break;
                        case 13:
                            format_text(text_buffer, retirement_announcement_text_4, arguments_3);
                            break;
                        case 12:
                            format_text(text_buffer, retirement_announcement_text_5, arguments_3);
                            break;
                        }
                    } else {
                        format_text(text_buffer, retirement_announcement_text_6, arguments_3);
                    }
                } else {
                    if (*(s8 *)&person_12->age < 27) {
                        format_text(text_buffer, retirement_announcement_text_7, arguments_3);
                    } else {
                        format_text(text_buffer, retirement_announcement_text_8, arguments_3);
                    }
                }
            } else if (retirement_kind == 1) {
                person_11 = persons;
                person_10 = &person_11[person_index];
                person_9 = person_10;
                if (person_10->non_player != 0) {
                    s8 club_job_4 = person_9->club_job;
                    if (club_job_4 != 0 && club_job_4 != 16) {
                        switch (club_job_4) {
                        default:
                            if (retiree_age > 27) {
                                format_text(text_buffer, retirement_announcement_text_9, arguments_3);
                                break;
                            }
                            format_text(text_buffer, retirement_announcement_text_10, arguments_3);
                            break;
                        case 15:
                            format_text(text_buffer, retirement_announcement_text_11, arguments_3);
                            break;
                        case 13:
                            format_text(text_buffer, retirement_announcement_text_12, arguments_3);
                            break;
                        case 12:
                            format_text(text_buffer, retirement_announcement_text_13, arguments_3);
                            break;
                        case 11:
                            format_text(text_buffer, retirement_announcement_text_14, arguments_3);
                            break;
                        }
                    } else {
                        format_text(text_buffer, retirement_announcement_text_14, arguments_3);
                    }
                } else {
                    format_text(text_buffer, retirement_announcement_text_15, arguments_3);
                }
            } else {
                if (retirement_kind == 32) {
                    person_8 = persons;
                    s32 person_offset_2 = person_index * 110;
                    s8 current_club_job = ((Person *)(person_offset_2 + (s32)person_8))->club_job;
                    s32 club_job_address = person_offset_2 + (s32)person_8 + 61;
                    if (current_club_job != 0 && current_club_job != 16 && (s32)((Person *)(person_offset_2 + (s32)person_8))->club != 0) {
                        job_title = format_job_title(*(s8 *)club_job_address, 0, 0, (u32)&frame.arguments);
                        format_text(text_buffer, retirement_announcement_text_16, frame.arguments, frame.arguments, arguments_3, job_title);
                    } else {
                        s8 current_national_job = ((Person *)(person_offset_2 + (s32)person_8))->national_job;
                        s32 national_job_address = person_offset_2 + (s32)person_8 + 40;
                        if (current_national_job != 0 && current_national_job != 16 && (s32)((Person *)(person_offset_2 + (s32)person_8))->national_job_nation != 0) {
                            job_title = format_job_title(*(s8 *)national_job_address, 0, 0, (u32)&frame.arguments);
                            format_text(text_buffer, retirement_announcement_text_17, ((Person *)(person_offset_2 + (s32)persons))->national_job_nation->name_gender, ((Person *)(person_offset_2 + (s32)persons))->national_job_nation->name_gender, frame.arguments, frame.arguments, arguments_3, (s32)((Person *)(person_offset_2 + (s32)persons))->national_job_nation + 4, job_title);
                        } else {
                            format_text(text_buffer, retirement_announcement_text_18, arguments_3);
                        }
                    }
                } else if (retirement_kind == 2) {
                    format_text(text_buffer, retirement_announcement_text_19, arguments_3);
                }
            }
        } else if (retirement_kind == 16) {
            person_7 = persons;
            person_6 = &person_7[person_index];
            person_5 = person_6;
            if (person_6->non_player != 0) {
                s8 club_job_3 = person_5->club_job;
                if (club_job_3 != 0 && club_job_3 != retirement_kind) {
                    if (club_job_3 != 12) {
                        if (club_job_3 != 13) {
                            s32 short_name_gender_3 = club->short_name_gender;
                            if (club_job_3 != 15) {
                                format_text(text_buffer, retirement_announcement_text_20, short_name_gender_3, short_name_gender_3, club->short_name, arguments_3);
                            } else {
                                format_text(text_buffer, retirement_announcement_text_21, short_name_gender_3, short_name_gender_3, club->short_name, arguments_3);
                            }
                        } else {
                            format_text(text_buffer, retirement_announcement_text_22, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                        }
                    } else {
                        format_text(text_buffer, retirement_announcement_text_23, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                    }
                } else {
                    format_text(text_buffer, retirement_announcement_text_24, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                }
            } else {
                s32 short_name_gender_2 = club->short_name_gender;
                if (*(s8 *)&person_5->age < 27) {
                    format_text(text_buffer, retirement_announcement_text_25, short_name_gender_2, short_name_gender_2, club->short_name, arguments_3);
                } else {
                    format_text(text_buffer, retirement_announcement_text_26, short_name_gender_2, short_name_gender_2, club->short_name, arguments_3);
                }
            }
        } else if (retirement_kind == 1) {
            person_4 = &persons[person_index];
            if (person_4->non_player != 0) {
                s8 club_job_2 = person_4->club_job;
                if (club_job_2 != 0 && club_job_2 != 16 && club_job_2 != 11 && club != 0) {
                    if (club_job_2 != 12) {
                        if (club_job_2 != 13) {
                            s32 short_name_gender = club->short_name_gender;
                            if (club_job_2 != 15) {
                                format_text(text_buffer, retirement_announcement_text_27, short_name_gender, short_name_gender, club->short_name, arguments_3);
                            } else {
                                format_text(text_buffer, retirement_announcement_text_28, short_name_gender, short_name_gender, club->short_name, arguments_3);
                            }
                        } else {
                            format_text(text_buffer, retirement_announcement_text_29, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                        }
                    } else {
                        format_text(text_buffer, retirement_announcement_text_30, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                    }
                } else {
                    format_text(text_buffer, retirement_announcement_text_14, arguments_3);
                }
            } else {
                if (club != 0) {
                    format_text(text_buffer, retirement_announcement_text_31, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
                } else {
                    format_text(text_buffer, retirement_announcement_text_15, arguments_3);
                }
            }
        } else if (retirement_kind == 32) {
            persons_base = persons;
            if (club != 0) {
                retiring_entry = &persons_base[person_index];
                retiring_person = retiring_entry;
                club_job = retiring_entry->club_job;
            }
            if (club != 0 && club_job != 0 && club_job != 16 && retiring_person->club != 0) {
                job_title = format_job_title(retiring_person->club_job, 0, 0, (u32)&frame.arguments);
                format_text(text_buffer, retirement_announcement_text_32, club->short_name_gender, club->short_name_gender, frame.arguments, frame.arguments, club->short_name, arguments_3, job_title);
            } else {
                s32 person_offset = person_index * 110;
                s8 former_national_job = ((Person *)(person_offset + (s32)persons_base))->national_job;
                s32 former_job_address = person_offset + (s32)persons_base + 40;
                if (former_national_job != 0 && former_national_job != 16 && (s32)((Person *)(person_offset + (s32)persons_base))->national_job_nation != 0) {
                    job_title = format_job_title(*(s8 *)former_job_address, 0, 0, (u32)&frame.arguments);
                    format_text(text_buffer, retirement_announcement_text_17, ((Person *)(person_offset + (s32)persons))->national_job_nation->name_gender, ((Person *)(person_offset + (s32)persons))->national_job_nation->name_gender, frame.arguments, frame.arguments, arguments_3, (s32)((Person *)(person_offset + (s32)persons))->national_job_nation + 4, job_title);
                } else {
                    format_text(text_buffer, retirement_announcement_text_33, arguments_3);
                }
            }
        } else if (retirement_kind == 2) {
            if (club != 0) {
                format_text(text_buffer, retirement_announcement_text_34, club->short_name_gender, club->short_name_gender, club->short_name, arguments_3);
            } else {
                format_text(text_buffer, retirement_announcement_text_19, arguments_3);
            }
        }
        comp_text->set_text(text_buffer);
        s32 matched_person_offset = person_index * 110;
        result = (char *)matches_person_identity((Person *)(matched_person_offset + (s32)persons), other_first_name_id, other_second_name_id, other_common_name_id, 0);
        if (result != 0) {
            return comp_text->add_replacement(arguments_3, 2007, matched_person_offset + (s32)persons);
        }
    }
    return result;
}

// fn_007aace0 exact
void PlayerRegen::remove_from_squads(Person *person)
{
    s8 keeps_national_job;
    s8 keeps_club;
    Nation *national_job_nation;
    Club *club;
    Club *club_2;
    club_2 = person->club;
    if (club_2 != 0) {
        tactics_manager->remove_player_from_tactics(club_2, person, 0, 1);
        tactics_manager->remove_player_from_tactics(person->club, person, 1, 1);
        club = person->club;
        s8 count_2 = 0;
        while (count_2 < 50) {
            if (club->squad[count_2] == person) {
                club->squad[count_2] = 0;
                break;
            }
            count_2++;
        }
    }
    s32 nation_team = (s32)person->national_job_nation;
    if (nation_team != 0) {
        tactics_manager->remove_player_from_tactics((Club *)nation_team, person, 0, 1);
        tactics_manager->remove_player_from_tactics((Club *)person->national_job_nation, person, 1, 1);
        national_job_nation = person->national_job_nation;
        s8 count = 0;
        while (count < 50) {
            if (*(s32 *)((s32)national_job_nation + count * 4 + 215) == (s32)person) {
                *(s32 *)((s32)national_job_nation + count * 4 + 215) = 0;
                break;
            }
            count++;
        }
    }
    u32 club_job = person->club_job;
    switch ((s32)club_job) {
    case 12:
        person->club_job = 5;
        keeps_club = 1;
        break;
    case 13:
        person->club_job = 6;
        keeps_club = 1;
        break;
    case 15:
        person->club_job = 8;
        keeps_club = 1;
        break;
    case 16:
        print_to_text(text_buffer, remove_from_squads_text_1, person->first_name, person->second_name, person->id);
        keeps_club = 0;
        break;
    default:
        person->club_job = 16;
        keeps_club = 0;
        break;
    case 0:
        keeps_club = 0;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        return;
    }
    u32 national_job = person->national_job;
    switch ((s32)national_job) {
    case 12:
        person->club_job = 5;
        keeps_national_job = 1;
        break;
    case 13:
        person->club_job = 6;
        keeps_national_job = 1;
        break;
    case 15:
        person->club_job = 8;
        keeps_national_job = 1;
        break;
    case 16:
        print_to_text(text_buffer, remove_from_squads_text_1, person->first_name, person->second_name, person->id);
        keeps_national_job = 0;
        break;
    default:
        person->national_job = 16;
        keeps_national_job = 0;
        break;
    case 0:
        keeps_national_job = 0;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        return;
    }
    if (keeps_club == 0) {
        person->club = 0;
    }
    if (keeps_national_job == 0) {
        person->national_job_nation = 0;
    }
}

// fn_007aaeb0 plays
struct T {

};

void PlayerRegen::remove_from_jobs(Person *person)
{
    s32 nation_physios_left;
    Nation *physio_team;
    s32 nation_physio_offset;
    s32 nation_scouts_left;
    Nation *scout_team;
    s32 nation_scout_offset;
    s32 nation_other_coaches_left;
    Nation *other_coach_team;
    s32 nation_other_coach_offset;
    Club *nation_team;
    s32 nation_coaches_left;
    Nation *coach_team;
    s32 nation_coach_offset;
    Person *nation_manager;
    s32 nation_directors_left;
    Nation *director_team;
    s32 nation_director_offset;
    s32 physios_left;
    Club *physio_club;
    s32 physio_offset;
    Club *former_club;
    s32 scouts_left;
    Club *scout_club;
    s32 scout_offset;
    s32 other_coaches_left;
    Club *other_coach_club;
    s32 other_coach_offset;
    Club *current_club;
    s32 coaches_left;
    Club *coach_club;
    s32 coach_offset;
    Person *club_manager;
    s32 directors_left;
    Club *director_club;
    s32 director_offset;
    current_club = person->club;
    if (current_club != 0) {
        u32 job_index = person->club_job - 1;
        switch ((s32)job_index) {
        case 0:
            current_club->chairman = 0;
            break;
        case 1:
            director_offset = 0;
            for (directors_left = 3; directors_left != 0; directors_left--) {
                director_club = person->club;
                s32 director_slot_address = director_offset + (s32)director_club + 195;
                if (*(s32 *)(director_offset + (s32)director_club + 195) == (s32)person) {
                    *(s32 *)director_slot_address = 0;
                }
                director_offset += 4;
            }
            break;
        case 4:
            club_manager = current_club->manager;
            if (club_manager == person) {
                if (club_manager->id >= person_count - 16) {
                    all_transfers->cancel_club_offers(current_club);
                }
                manager_manager->remove_manager(current_club, 3, 0, 0);
                if (is_in_running_competition(current_club) != 0) {
                    manager_manager->open_manager_vacancy(current_club, person);
                }
            }
            person->club = 0;
            break;
        case 5:
            current_club->assistant_manager = 0;
            break;
        case 11:
            if (current_club->manager == person) {
                manager_manager->remove_manager(current_club, 3, 0, 0);
                if (is_in_running_competition(current_club) != 0) {
                    manager_manager->open_manager_vacancy(current_club, person);
                }
            }
            person->club = 0;
            break;
        case 14:
            if (is_managed_by_human(current_club, 1, 1, 0, 0) != 0) {
                training_manager->update_coach_assignments(person->club, 0);
            }
            coach_offset = 0;
            for (coaches_left = 5; coaches_left != 0; coaches_left--) {
                coach_club = person->club;
                s32 coach_slot_address = coach_offset + (s32)coach_club + 415;
                if (*(s32 *)(coach_offset + (s32)coach_club + 415) == (s32)person) {
                    *(s32 *)coach_slot_address = 0;
                }
                coach_offset += 4;
            }
            break;
        case 7:
            if (is_managed_by_human(current_club, 1, 1, 0, 0) != 0) {
                training_manager->update_coach_assignments(person->club, 0);
            }
            other_coach_offset = 0;
            for (other_coaches_left = 5; other_coaches_left != 0; other_coaches_left--) {
                other_coach_club = person->club;
                s32 other_coach_slot_address = other_coach_offset + (s32)other_coach_club + 415;
                if (*(s32 *)(other_coach_offset + (s32)other_coach_club + 415) == (s32)person) {
                    *(s32 *)other_coach_slot_address = 0;
                }
                other_coach_offset += 4;
            }
            break;
        case 8:
            scout_offset = 0;
            for (scouts_left = 7; scouts_left != 0; scouts_left--) {
                scout_club = person->club;
                s32 scout_slot_address = scout_offset + (s32)scout_club + 435;
                if (*(s32 *)(scout_offset + (s32)scout_club + 435) == (s32)person) {
                    *(s32 *)scout_slot_address = 0;
                }
                scout_offset += 4;
            }
            if (is_managed_by_human(person->club, 1, 1, 0, 0) != 0) {
                former_club = person->club;
                person->club = 0;
                ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(former_club->manager);
            }
            break;
        case 9:
            physio_offset = 0;
            for (physios_left = 3; physios_left != 0; physios_left--) {
                physio_club = person->club;
                s32 physio_slot_address = physio_offset + (s32)physio_club + 463;
                if (*(s32 *)(physio_offset + (s32)physio_club + 463) == (s32)person) {
                    *(s32 *)physio_slot_address = 0;
                }
                physio_offset += 4;
            }
            break;
        default:
            break;
        }
        person->club = 0;
    }
    nation_team = (Club *)person->national_job_nation;
    if (nation_team != 0) {
        u32 national_job_index = person->national_job - 1;
        switch ((s32)national_job_index) {
        case 0:
            nation_team->chairman = 0;
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 1:
            nation_director_offset = 0;
            for (nation_directors_left = 3; nation_directors_left != 0; nation_directors_left--) {
                director_team = person->national_job_nation;
                s32 nation_director_slot_address = nation_director_offset + (s32)director_team + 195;
                if (*(s32 *)(nation_director_offset + (s32)director_team + 195) == (s32)person) {
                    *(s32 *)nation_director_slot_address = 0;
                }
                nation_director_offset += 4;
            }
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 4:
            nation_manager = nation_team->manager;
            if (nation_manager == person) {
                if (nation_manager->id >= person_count - 16) {
                    all_transfers->cancel_club_offers(nation_team);
                }
                manager_manager->remove_manager(nation_team, 3, 0, 0);
                if (is_in_running_competition(nation_team) != 0) {
                    manager_manager->open_manager_vacancy(nation_team, person);
                }
                person->national_job_nation = 0;
            }
            break;
        case 5:
            nation_team->assistant_manager = 0;
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 11:
            if (nation_team->manager == person) {
                manager_manager->remove_manager(nation_team, 3, 0, 0);
                if (is_in_running_competition(nation_team) != 0) {
                    manager_manager->open_manager_vacancy(nation_team, person);
                }
                person->national_job_nation = 0;
            }
            break;
        case 14:
            if (is_managed_by_human(nation_team, 1, 1, 0, 0) != 0) {
                training_manager->update_coach_assignments((Club *)person->national_job_nation, 0);
            }
            nation_coach_offset = 0;
            for (nation_coaches_left = 5; nation_coaches_left != 0; nation_coaches_left--) {
                coach_team = person->national_job_nation;
                s32 nation_coach_slot_address = nation_coach_offset + (s32)coach_team + 415;
                if (*(s32 *)(nation_coach_offset + (s32)coach_team + 415) == (s32)person) {
                    *(s32 *)nation_coach_slot_address = 0;
                }
                nation_coach_offset += 4;
            }
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 7:
            if (is_managed_by_human(nation_team, 1, 1, 0, 0) != 0) {
                training_manager->update_coach_assignments((Club *)person->national_job_nation, 0);
            }
            nation_other_coach_offset = 0;
            for (nation_other_coaches_left = 5; nation_other_coaches_left != 0; nation_other_coaches_left--) {
                other_coach_team = person->national_job_nation;
                s32 nation_other_coach_slot_address = nation_other_coach_offset + (s32)other_coach_team + 415;
                if (*(s32 *)(nation_other_coach_offset + (s32)other_coach_team + 415) == (s32)person) {
                    *(s32 *)nation_other_coach_slot_address = 0;
                }
                nation_other_coach_offset += 4;
            }
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 8:
            nation_scout_offset = 0;
            for (nation_scouts_left = 7; nation_scouts_left != 0; nation_scouts_left--) {
                scout_team = person->national_job_nation;
                s32 nation_scout_slot_address = nation_scout_offset + (s32)scout_team + 435;
                if (*(s32 *)(nation_scout_offset + (s32)scout_team + 435) == (s32)person) {
                    *(s32 *)nation_scout_slot_address = 0;
                }
                nation_scout_offset += 4;
            }
            if (is_managed_by_human((Club *)person->national_job_nation, 1, 1, 0, 0) != 0) {
                Nation *former_team = (Nation *)((s32)person->national_job_nation);
                person->national_job_nation = 0;
                ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches((Person *)*(s32 *)((s32)former_team + 207));
                person->national_job_nation = 0;
                person->club_job = 0;
                person->national_job = 0;
                return;
            }
            break;
        case 9:
            nation_physio_offset = 0;
            for (nation_physios_left = 3; nation_physios_left != 0; nation_physios_left--) {
                physio_team = person->national_job_nation;
                s32 nation_physio_slot_address = nation_physio_offset + (s32)physio_team + 463;
                if (*(s32 *)(nation_physio_offset + (s32)physio_team + 463) == (s32)person) {
                    *(s32 *)nation_physio_slot_address = 0;
                }
                nation_physio_offset += 4;
            }
            break;
        default:
            break;
        }
        person->national_job_nation = 0;
    }
    person->club_job = 0;
    person->national_job = 0;
}

// fn_007ab340 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
#pragma optimize("p", on)
#pragma pack(1)

void PlayerRegen::turn_player_into_staff(Person *person)
{
    struct Frame {
        char text[8];
        char text_2[8];
    } frame;
    s8 age;
    s8 result;
    s8 result_2;
    Club *club;
    s8 club_job;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    NonPlayer *non_player_3;
    NonPlayer *non_player_4;
    NonPlayer *non_player_5;
    ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags = ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 207;
    person->classification = 1;
    staff_records->delete_person_history(person);
    person->international_caps = 0;
    person->international_goals = 0;
    ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags = ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 240;
    ((PersonContractIndex *)person_contract_index)[person->id].offer_count = 0;
    ((PersonContractIndex *)person_contract_index)[person->id].field_9 = -100;
    person->first_name = pick_first_name(person->nation);
    person->second_name = pick_second_name(person->nation);
    person->common_name = pick_common_name(person->nation);
    human_managers->remove_note_from_all_managers(person);
    person->joined_club.year = game_year;
    person->joined_club.day = game_date.day;
    for (s8 i = 1; i <= 64; i++) {
        ((PlayerStats *)player_stats)->remove_language_record(person, i);
    }
    contract_manager_2->remove_blocked_approaches(person, 0, 0);
    s16 language_threshold = -(person->adaptability * 10) + 200;
    for (s8 j = 1; j <= 64; j++) {
        s16 native_language_score = ((PlayerStats *)player_stats)->get_native_language_score(person, j);
        if (native_language_score != 0 && native_language_score >= language_threshold) {
            s32 language_excess = native_language_score - language_threshold;
            frame.text[0] = 10;
            s32 language_level = language_excess / 75;
            if (language_level <= 10) {
                frame.text[0] = language_level;
            }
            ((PlayerStats *)player_stats)->add_language_record(person, j, *(s32 *)frame.text, 1);
        }
    }
    person->non_player->current_ability = random_below((s32)((double)person->non_player->potential_ability * 0.75)) + 1;
    non_player = person->non_player;
    s16 ability = non_player->current_ability;
    double current_ability = (double)non_player->potential_ability * 0.5;
    if (current_ability > (double)ability) {
        non_player->current_ability = (s32)current_ability;
    }
    non_player_5 = person->non_player;
    non_player_5->home_reputation = random_below(750) + non_player_5->current_ability * 25 + 1;
    non_player_4 = person->non_player;
    non_player_4->world_reputation = random_below(200) + non_player_4->current_ability * 15 + 1;
    non_player_3 = person->non_player;
    s16 world_reputation = non_player_3->world_reputation;
    if (non_player_3->home_reputation < world_reputation) {
        non_player_3->home_reputation = world_reputation + 10;
        person->non_player->world_reputation = 1;
    }
    non_player_2 = person->non_player;
    non_player_2->current_reputation = random_below(50) + non_player_2->home_reputation;
    if (person->club != 0) {
        club_job = person->club_job;
    } else if (person->national_job_nation != 0) {
        club_job = person->national_job;
    } else {
        club_job = ability;
    }
    u32 job_index = club_job - 1;
    switch ((s32)job_index) {
    case 0:
        result = random_below(20);
        club = person->club;
        age = result + 36;
        if (club != 0 && person->non_player != 0) {
            s16 reputation = club->reputation;
            if (reputation > 0x186a) {
                if (club->is_plc != 0) {
                    person->non_player->business = random_below(11) + 10;
                    person->non_player->directness = random_below(20) + 1;
                    person->non_player->discipline = random_below(20) + 1;
                    person->non_player->interference = random_below(20) + 1;
                    s8 result_3 = random_below(100);
                    person->non_player->man_handling = result_3 - random_below(100);
                    person->non_player->patience = random_below(20) + 1;
                    person->non_player->motivating = random_below(20) + 1;
                    person->non_player->resources = random_below(15) + 6;
                } else {
                    person->non_player->business = random_below(20) + 1;
                    person->non_player->directness = random_below(20) + 1;
                    person->non_player->discipline = random_below(20) + 1;
                    person->non_player->interference = random_below(20) + 1;
                    s8 result_4 = random_below(100);
                    person->non_player->man_handling = result_4 - random_below(100);
                    person->non_player->patience = random_below(20) + 1;
                    person->non_player->motivating = random_below(20) + 1;
                    person->non_player->resources = random_below(11) + 10;
                }
            } else {
                if (reputation > 3250) {
                    person->non_player->business = random_below(20) + 1;
                    person->non_player->directness = random_below(20) + 1;
                    person->non_player->discipline = random_below(20) + 1;
                    person->non_player->interference = random_below(20) + 1;
                    s8 result_5 = random_below(100);
                    person->non_player->man_handling = result_5 - random_below(100);
                    if (random_below(5) != 0) {
                        person->non_player->patience = random_below(16) + 5;
                    } else {
                        person->non_player->patience = random_below(20) + 1;
                    }
                    person->non_player->motivating = random_below(20) + 1;
                    if (random_below(10) != 0) {
                        person->non_player->resources = random_below(15) + 1;
                        break;
                    }
                    result_2 = random_below(15);
                } else {
                    person->non_player->business = random_below(20) + 1;
                    person->non_player->directness = random_below(20) + 1;
                    person->non_player->discipline = random_below(20) + 1;
                    person->non_player->interference = random_below(20) + 1;
                    s8 result_6 = random_below(100);
                    person->non_player->man_handling = result_6 - random_below(100);
                    if (random_below(10) != 0) {
                        person->non_player->patience = random_below(15) + 6;
                    } else {
                        person->non_player->patience = random_below(20) + 1;
                    }
                    s8 result_7 = random_below(100);
                    person->non_player->motivating = result_7 - random_below(100);
                    if (random_below(100) != 0) {
                        result_2 = random_below(15);
                    } else {
                        person->non_player->resources = random_below(10) + 1;
                        break;
                    }
                }
                person->non_player->resources = result_2 + 6;
            }
        }
        break;
    case 1:
    case 2:
        age = random_below(25) + 40;
        break;
    case 3:
        age = random_below(10) + 37;
        break;
    case 5:
    case 6:
        age = random_below(15) + 35;
        break;
    case 7:
        age = random_below(15) + 32;
        break;
    case 9:
        age = random_below(25) + 35;
        break;
    default:
        age = random_below(15) + 39;
        break;
    }
    person->date_of_birth.year = game_year - age;
    person->date_of_birth.day = random_below(365);
    person->age = get_age_on_date(person, (u32)&game_date);
    s8 result_8 = random_below(125);
    if (result_8 < 34) {
        person->non_player->job_type = 0;
    } else if (result_8 < 40) {
        person->non_player->job_type = 1;
    } else if (result_8 < 60) {
        person->non_player->job_type = 2;
    } else if (result_8 < 90) {
        person->non_player->job_type = 3;
    } else if (result_8 < 94) {
        person->non_player->job_type = 4;
    } else if (result_8 < 96) {
        person->non_player->job_type = 5;
    } else if (result_8 < 108) {
        person->non_player->job_type = 6;
    } else if (result_8 < 111) {
        person->non_player->job_type = 7;
    } else if (result_8 < 121) {
        person->non_player->job_type = 8;
    } else {
        person->non_player->job_type = 9;
    }
    if (person->club != 0 && person->non_player != 0 && contract_manager_2->is_suited_to_job(person->club_job, 0) != 0) {
        contract_manager_2->clear_first_contract(person);
        person->wage = 0;
        s16 game_year_2 = game_year;
        s16 year = random_below(6) + game_year_2 + 1;
        s8 days = contract_manager_2->get_days_of_contract_period(person->club);
        ((T *)&person->club_contract_expires)->copy_date((u32)frame.text_2, (s32)((Date *)frame.text)->set_date((s8)(random_below(28) + 1), days, year, -1));
        StaffContracts *contract = contract_manager_2->find_contract(person);
        if (contract != 0) {
            contract->set_new_contract(person, 0);
        }
    }
    balance_staff_attributes(person);
}

// fn_007abac0 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
struct Bits0_7 {
    u8 field : 7;
};
#pragma optimize("p", on)

void PlayerRegen::rebirth_as_new_player(Person *person)
{
    s8 flag_byte;
    char *flag_table;
    s32 offset;
    s32 flag_address;
    Player *player;
    Player *player_2;
    s8 age;
    Club *other_club;
    Nation *nation;
    Person *chairman;
    Club *club;
    Nation *nation_2;
    s8 result;
    Player *player_3;
    s32 limit;
    s8 leadership;
    Player *player_4;
    Player *player_5;
    Player *player_6;
    Player *player_7;
    Player *player_8;
    Player *player_9;
    s8 result_2;
    Player *player_10;
    s8 leadership_2;
    Player *player_11;
    Player *player_12;
    Player *player_13;
    s8 leadership_3;
    s8 result_3;
    Player *player_14;
    s8 important_matches;
    Player *player_15;
    Player *player_16;
    Player *player_17;
    Player *player_18;
    s8 strength;
    s8 result_4;
    Player *player_19;
    s8 strength_2;
    s8 strength_3;
    s8 strength_4;
    Player *player_20;
    s8 stamina;
    s8 result_5;
    Player *player_21;
    s8 stamina_2;
    s8 stamina_3;
    s8 stamina_4;
    s8 work_rate;
    s8 result_6;
    Player *player_22;
    s8 work_rate_2;
    s8 natural_fitness;
    Player *player_23;
    s8 natural_fitness_2;
    s32 jumping;
    s8 jumping_2;
    Player *player_24;
    s8 result_7;
    s8 jumping_bonus;
    Player *player_25;
    s8 agility;
    Player *player_26;
    s8 agility_2;
    s8 pace;
    s8 acceleration;
    s8 acceleration_2;
    s8 result_8;
    Player *player_27;
    s8 acceleration_3;
    s8 acceleration_4;
    Player *player_28;
    Player *player_29;
    s32 current_ability;
    s32 result_9;
    s32 current_ability_2;
    s32 result_10;
    s32 current_ability_3;
    s32 result_11;
    Player *player_30;
    s16 world_reputation;
    Player *player_31;
    Player *player_32;
    Player *player_33;
    s32 result_12;
    double number;
    double potential_ability;
    Player *player_34;
    Player *player_35;
    double result_13;
    s16 current_reputation;
    Player *player_36;
    s16 home_reputation;
    Player *player_37;
    s16 current_reputation_2;
    Player *player_38;
    s16 home_reputation_2;
    Player *player_39;
    Player *player_40;
    s16 world_reputation_2;
    Player *player_41;
    s16 world_reputation_3;
    Player *player_42;
    s16 current_ability_4;
    Player *player_43;
    Player *player_44;
    Player *player_45;
    Player *player_46;
    double number_2;
    double potential_ability_2;
    Player *player_47;
    double result_14;
    s32 potential_ability_3;
    s32 result_15;
    s32 number_of_staff;
    Nation *nation_3;
    s8 language;
    s8 level;
    s32 language_level;
    s16 language_threshold;
    s16 native_language_score;
    s8 language_2;
    s32 second_nation_index;
    s32 *pool_entry;
    s32 nation_index;
    Nation *nation_4;
    Nation *nation_5;
    s32 random_nation_index;
    Nation *nation_6;
    Nation *nation_7;
    s32 nation_offset;
    FogOfWar *fog_of_war_2;
    s32 player_offset;
    s32 player_index;
    Player *players_2;
    flag_table = person_contract_index;
    offset = person->id * 79;
    flag_byte = *(s8 *)(offset + (s32)flag_table + 11);
    flag_address = offset + (s32)flag_table + 11;
    if ((s8)(flag_byte & 48) != 0 && person->club == 0) {
        competition_manager->remove_from_candidates(person);
        pool_entry = (s32 *)this->player_pool;
        player_index = *pool_entry;
        nation_index = pool_entry[1];
        second_nation_index = pool_entry[2];
        remove_pooled_player(player_index);
        players_2 = players;
        player_offset = player_index * 7;
        person->classification = 2;
        person->player = (Player *)((s32)players_2 + player_offset * 10);
        ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags = ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags | 64;
        ((PersonContractIndex *)person_contract_index)[person->id].field_d = 0;
        ((PersonContractIndex *)person_contract_index)[person->id].fitness_and_cap_flags = ((PersonContractIndex *)person_contract_index)[person->id].fitness_and_cap_flags & 253;
        ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags = ((Bits0_7 *)&((PersonContractIndex *)person_contract_index)[person->id].retirement_flags)->field;
        ((PersonContractIndex *)person_contract_index)[person->id].fitness_and_cap_flags = ((PersonContractIndex *)person_contract_index)[person->id].fitness_and_cap_flags & 254;
        ((PersonContractIndex *)person_contract_index)[person->id].field_9 = -100;
        fog_of_war_2 = (FogOfWar *)*(s32 *)&fog_of_war;
        if (fog_of_war_2 != 0 && is_fog_enabled != 0) {
            fog_of_war_2->clear_fog_for_person(person);
        }
        ((PlayerStats *)player_stats)->clear_player_stats(person);
        staff_records->delete_person_history(person);
        discipline_manager->clear_ban_history(person);
        injury_manager->free_injury_history(person);
        dispute_manager->remove_dispute(person);
        discipline_manager->clear_person_bans(person->id);
        injury_manager->reset_player_fitness(person->id);
        contract_manager_2->clear_first_contract(person);
        contract_manager_2->clear_second_contract(person);
        person->international_caps = 0;
        person->international_goals = 0;
        if (person->non_player != 0) {
            person->non_player = 0;
        }
        ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags = ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 240;
        ((PersonContractIndex *)person_contract_index)[person->id].offer_count = 0;
        nation_offset = nation_index * 144;
        ((PersonContractIndex *)person_contract_index)[person->id].field_9 = -100;
        nation_7 = (Nation *)((s32)nations + nation_offset * 2 + nation_index * 2);
        person->nation = nation_7;
        if (nation_7->number_of_staff < 100 && random_below(4) == 0) {
            random_nation_index = random_below(nation_count);
            nation_6 = nations;
            nation_5 = &nation_6[random_nation_index];
            nation_4 = nation_5;
            if (nation_5->continent != 0 && nation_4->number_of_staff < 100) {
                person->nation = nation_4;
            }
        }
        if (second_nation_index > 0 && second_nation_index < nation_count) {
            if (!(nation_index == SPAIN && random_below(100) == 0)) {
                if (second_nation_index == PAYS_BASQUE || random_below(3) == 0) {
                    person->second_nation = &nations[second_nation_index];
                } else {
                    person->second_nation = 0;
                }
            }
        } else {
            person->second_nation = 0;
        }
        person->first_name = pick_first_name(person->nation);
        person->second_name = pick_second_name(person->nation);
        person->common_name = pick_common_name(person->nation);
        human_managers->remove_note_from_all_managers(person);
        language_2 = 1;
        person->joined_club.year = game_year;
        person->joined_club.day = game_date.day;
        person->club = 0;
        person->national_job_nation = 0;
        person->wage = 0;
        person->value = 0;
        do {
            ((PlayerStats *)player_stats)->remove_language_record(person, language_2);
            language_2++;
        } while (language_2 <= 64);
        language_threshold = -(person->adaptability * 10) + 200;
        language = 1;
        do {
            native_language_score = ((PlayerStats *)player_stats)->get_native_language_score(person, language);
            if (native_language_score != 0 && native_language_score >= language_threshold) {
                level = 10;
                language_level = (native_language_score - language_threshold) / 75;
                if (language_level <= 10) {
                    level = language_level;
                }
                ((PlayerStats *)player_stats)->add_language_record(person, language, level, 1);
            }
            language++;
        } while (language <= 64);
        person->club_job = 11;
        person->national_job = 11;
        ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags = ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 207;
        nation_3 = person->nation;
        if (nation_3 != 0 && nation_3->league_selected == 0) {
            number_of_staff = nation_3->number_of_staff;
            if (number_of_staff < 350) {
                result_15 = random_below(number_of_staff);
                if (result_15 < random_below(1000)) {
                    age = random_below(5) + 23;
                } else {
                    age = random_below(7) + 17;
                }
                if (age > 20) {
                    player_47 = person->player;
                    result_14 = (double)random_below((s32)((double)player_47->potential_ability * 0.55));
                    potential_ability_2 = (double)player_47->potential_ability;
                } else {
                    if (age > 26) {
                        player_47 = person->player;
                        result_14 = (double)random_below((s32)((double)player_47->potential_ability * 0.2));
                        number_2 = (double)player_47->potential_ability * 0.6;
                        goto go_on_2;
                    }
                    player_47 = person->player;
                    potential_ability_3 = player_47->potential_ability;
                    if (age > 23) {
                        result_14 = (double)random_below((s32)((double)potential_ability_3 * 0.375));
                        number_2 = (double)player_47->potential_ability * 0.425;
                        goto go_on_2;
                    }
                    result_14 = (double)random_below((s32)((double)potential_ability_3 * 0.6));
                    potential_ability_2 = (double)player_47->potential_ability;
                }
                number_2 = potential_ability_2 * 0.25;
                go_on_2:;
                player_47->current_ability = (s32)(result_14 + number_2);
                player_46 = person->player;
                player_46->home_reputation = random_below(750) + player_46->current_ability * 30 + 250;
                player_45 = person->player;
                if (player_45->potential_ability > 140 && player_45->current_ability > 100 && player_45->home_reputation < 0x1964) {
                    if (age > 18) {
                        if (age < 22 && random_below(4) != 0) {
                            person->player->home_reputation = (s32)((double)person->player->home_reputation * 1.2);
                        }
                    } else {
                        goto go_on_3;
                    }
                }
                if (age > 18) {
                    player_43 = person->player;
                    current_ability_4 = player_43->current_ability;
                    if (current_ability_4 < 120) {
                        player_43->world_reputation = random_below(200) + player_43->current_ability * 15 + 1;
                        goto go_on_5;
                    }
                    if (age > 21 && current_ability_4 > 120) {
                        player_44 = person->player;
                        player_44->world_reputation = random_below(200) + player_44->current_ability * 25 + 250;
                        goto go_on_5;
                    }
                    player_42 = person->player;
                    if (current_ability_4 < 140) {
                        world_reputation_3 = random_below(200) + player_42->current_ability * 20 + 1;
                    } else {
                        world_reputation_3 = random_below(200) + player_42->current_ability * 20 + 250;
                    }
                } else {
                    go_on_3:;
                    player_42 = person->player;
                    if (player_42->current_ability < 140) {
                        world_reputation_3 = random_below(200) + player_42->current_ability * 5 + 1;
                    } else {
                        world_reputation_3 = random_below(200) + player_42->current_ability * 10 + 250;
                    }
                }
                player_42->world_reputation = world_reputation_3;
                go_on_5:;
                if (person->player->home_reputation < 2250) {
                    person->player->world_reputation = random_below(5) + 1;
                }
                player_41 = person->player;
                world_reputation_2 = player_41->world_reputation;
                if (player_41->home_reputation < world_reputation_2) {
                    player_41->home_reputation = world_reputation_2 + 10;
                    person->player->world_reputation = 1;
                }
                player_40 = person->player;
                player_40->current_reputation = random_below(50) + player_40->home_reputation;
                if (age > 23) {
                    player_39 = person->player;
                    home_reputation_2 = player_39->home_reputation;
                    if (home_reputation_2 < 0x1770) {
                        player_39->home_reputation = (s32)((double)home_reputation_2 * 1.35);
                    }
                    player_38 = person->player;
                    current_reputation_2 = player_38->current_reputation;
                    if (current_reputation_2 < 0x1770) {
                        player_38->current_reputation = (s32)((double)current_reputation_2 * 1.35);
                    }
                    if (person->player->current_ability < (s16)(s32)((double)person->player->current_ability * 0.65) && random_below(4) != 0) {
                        person->player->current_ability = (s32)((double)person->player->current_ability * 0.65);
                    }
                    goto go_on_7;
                }
                player_37 = person->player;
                if (age < 20) {
                    if (player_37->current_ability < (s16)(s32)((double)player_37->potential_ability * 0.5) && random_below(4) != 0) {
                        person->player->current_ability = (s32)((double)person->player->potential_ability * 0.5);
                    }
                    if (age < 18) {
                        if (person->player->current_ability > 120 && random_below(150) != 0) {
                            person->player->current_ability = 120;
                        }
                        goto go_on_7;
                    }
                    if (person->player->current_ability > 120 && random_below(50) != 0) {
                        person->player->current_ability = 120;
                    }
                    goto go_on_7;
                }
                home_reputation = player_37->home_reputation;
                if (home_reputation < 0x1676) {
                    player_37->home_reputation = (s32)((double)home_reputation * 1.25);
                }
                player_36 = person->player;
                current_reputation = player_36->current_reputation;
                if (current_reputation < 0x1676) {
                    player_36->current_reputation = (s32)((double)current_reputation * 1.25);
                }
                if (person->player->current_ability < (s16)(s32)((double)person->player->potential_ability * 0.6) && random_below(4) != 0) {
                    person->player->current_ability = (s32)((double)person->player->potential_ability * 0.6);
                }
                if (person->player->current_ability > 140 && random_below(50) != 0) {
                    person->player->current_ability = 140;
                }
                goto go_on_7;
            }
        }
        player_35 = person->player;
        if (player_35->attacker == 20) {
            result_13 = (double)random_below((s32)((double)player_35->potential_ability * 0.6));
            number = (double)player_35->potential_ability * 0.3;
        } else {
            if (player_35->defender != 20 && player_35->sweeper != 20) {
                player_34 = person->player;
                if (player_35->goalkeeper == 20) {
                    result_13 = (double)random_below((s32)((double)player_34->potential_ability * 0.5));
                    potential_ability = (double)player_34->potential_ability;
                } else {
                    result_13 = (double)random_below((s32)((double)player_34->potential_ability * 0.6));
                    potential_ability = (double)player_34->potential_ability;
                }
            } else {
                player_34 = person->player;
                result_13 = (double)random_below((s32)((double)player_34->potential_ability * 0.55));
                potential_ability = (double)player_34->potential_ability;
            }
            number = potential_ability * 0.25;
            player_35 = player_34;
        }
        player_35->current_ability = (s32)(result_13 + number);
        result_12 = random_below(250);
        player_32 = person->player;
        if (result_12 != 0) {
            player_32->home_reputation = random_below(750) + player_32->current_ability * 20 + 250;
            player_33 = person->player;
            player_33->world_reputation = random_below(20) + player_33->current_ability * 5 + 1;
        } else {
            player_32->home_reputation = random_below(750) + player_32->current_ability * 15 + 125;
            person->player->world_reputation = 1;
        }
        player_31 = person->player;
        world_reputation = player_31->world_reputation;
        if (player_31->home_reputation < world_reputation) {
            player_31->home_reputation = world_reputation + 10;
            person->player->world_reputation = 1;
        }
        player_30 = person->player;
        player_30->current_reputation = random_below(50) + player_30->home_reputation;
        result_9 = random_below(0x2710);
        if (result_9 == 0) {
            age = random_below(4) + 15;
            if (age == 15) {
                current_ability_3 = 80;
                if (person->player->current_ability > 80) {
                    result_11 = random_below(250);
                } else {
                    goto go_on_7;
                }
            } else {
                current_ability_2 = 100;
                if (person->player->current_ability > 100) {
                    result_10 = random_below(150);
                    goto otherwise;
                }
                goto go_on_7;
            }
        } else {
            if (result_9 < 0x1388) {
                age = random_below(3) + 16;
                if (age < 18) {
                    current_ability = 80;
                    if (person->player->current_ability <= 80 || random_below(250) == 0) {
                        goto go_on_7;
                    }
                } else {
                    current_ability_3 = 100;
                    if (person->player->current_ability > 100) {
                        result_11 = random_below(150);
                        if (result_11 != 0) {
                            person->player->current_ability = current_ability_3;
                        }
                    }
                    goto go_on_7;
                }
            } else {
                if (result_9 > 0x26f7) {
                    age = random_below(6) + 21;
                    goto go_on_7;
                }
                age = random_below(4) + 17;
                if (age == 17) {
                    current_ability_2 = 90;
                    if (person->player->current_ability > 90) {
                        result_10 = random_below(250);
                        goto otherwise;
                    }
                    goto go_on_7;
                }
                current_ability = 110;
                if (person->player->current_ability <= 110 || random_below(150) == 0) {
                    goto go_on_7;
                }
            }
            person->player->current_ability = current_ability;
            goto go_on_7;
        }
        if (result_11 != 0) {
            person->player->current_ability = current_ability_3;
        }
        goto go_on_7;
        otherwise:;
        if (result_10 != 0) {
            person->player->current_ability = current_ability_2;
        }
        go_on_7:;
        if (is_one_of_six_nations(person->nation) == 0) {
            if (age < 25) {
                player_29 = person->player;
                if (player_29->current_ability < 120) {
                    player_29->world_reputation = 1;
                } else {
                    person->player->world_reputation = (s32)((double)person->player->world_reputation * 0.65);
                }
            } else {
                person->player->world_reputation = (s32)((double)person->player->world_reputation * 0.65);
            }
        }
        person->date_of_birth.year = game_year - age;
        person->date_of_birth.day = random_below(365);
        person->age = get_age_on_date(person, (u32)&game_date);
        player_28 = person->player;
        if (player_28->potential_ability > 100 && (player_28->attacker >= 15 || player_28->attacking_midfielder >= 15)) {
            if (random_below(3) != 0) {
                acceleration_4 = random_below(11) + 10;
                goto go_on_9;
            }
            if (random_below(3) == 0) {
                person->player->acceleration = random_below(7) + 14;
                goto go_on_10;
            }
        } else if (random_below(4) != 0) {
            person->player->acceleration = random_below(10) + 8;
            goto go_on_10;
        }
        acceleration_4 = random_below(16) + 5;
        go_on_9:;
        person->player->acceleration = acceleration_4;
        go_on_10:;
        player_27 = person->player;
        acceleration_3 = player_27->acceleration;
        if (acceleration_3 > 15) {
            acceleration_2 = player_27->acceleration - random_below(5);
        } else {
            if (acceleration_3 < 5) {
                player_27 = person->player;
                result_8 = random_below(10);
            } else if (acceleration_3 < 10) {
                player_27 = person->player;
                result_8 = random_below(8);
            } else {
                goto go_on_11;
            }
            acceleration_2 = player_27->acceleration + result_8;
        }
        player_27->acceleration = acceleration_2;
        go_on_11:;
        acceleration = person->player->acceleration;
        if (acceleration > 15) {
            pace = random_below(11) + 10;
        } else {
            if (acceleration > 10) {
                person->player->pace = random_below(10) + 8;
                goto go_on_12;
            }
            if (acceleration < 5) {
                pace = random_below(10) + 1;
            } else {
                if (random_below(4) != 0) {
                    person->player->pace = random_below(16) + 5;
                    goto go_on_12;
                }
                pace = random_below(10) + 5;
            }
        }
        person->player->pace = pace;
        go_on_12:;
        if (person->player->goalkeeper == 20 && random_below(5) != 0) {
            if (person->player->potential_ability > random_below(20) + 100) {
                person->player->agility = random_below(11) + 10;
            } else {
                person->player->agility = random_below(16) + 5;
            }
        } else {
            person->player->agility = random_below(20) + 1;
            player_26 = person->player;
            agility_2 = player_26->agility;
            if (agility_2 > 15) {
                agility = player_26->agility - random_below(6);
                player_26->agility = agility;
            } else if (agility_2 < 5) {
                player_26 = person->player;
                agility = player_26->agility + random_below(6);
                player_26->agility = agility;
            }
        }
        player_25 = person->player;
        jumping_bonus = -5;
        if (player_25->defender >= 15) {
            jumping_bonus = 0;
            if (player_25->central >= 15) {
                jumping_bonus = 5;
            }
        } else if ((player_25->midfielder >= 15 || player_25->defensive_midfielder >= 15) && player_25->central >= 15 || player_25->goalkeeper >= 15 || player_25->attacker >= 15) {
            jumping_bonus = 0;
        }
        result_7 = random_below(jumping_bonus * 3);
        person->player->jumping = result_7 + random_below(20);
        player_24 = person->player;
        jumping_2 = player_24->jumping;
        if (jumping_2 < 1) {
            jumping = 1;
        } else if (jumping_2 > 20) {
            jumping = 20;
        } else {
            jumping = jumping_2;
        }
        player_24->jumping = jumping;
        person->player->natural_fitness = random_below(20) + 1;
        natural_fitness_2 = person->player->natural_fitness;
        if (natural_fitness_2 > 15) {
            player_23 = person->player;
            natural_fitness = player_23->natural_fitness - random_below(6);
            player_23->natural_fitness = natural_fitness;
        } else if (natural_fitness_2 < 8) {
            player_23 = person->player;
            natural_fitness = player_23->natural_fitness + random_below(10);
            player_23->natural_fitness = natural_fitness;
        }
        person->player->work_rate = random_below(20) + 1;
        if (person->player->work_rate > 15 && random_below(3) != 0) {
            player_22 = person->player;
            limit = 5;
            work_rate = player_22->work_rate - random_below(5);
        } else {
            limit = 5;
            work_rate_2 = person->player->work_rate;
            if (work_rate_2 < 5) {
                player_22 = person->player;
                result_6 = random_below(10);
            } else if (work_rate_2 < 10) {
                player_22 = person->player;
                result_6 = random_below(5);
            } else {
                goto go_on_15;
            }
            work_rate = player_22->work_rate + result_6;
        }
        player_22->work_rate = work_rate;
        go_on_15:;
        if (age < 18) {
            person->player->stamina = random_below(20) + 1;
            player_21 = person->player;
            stamina_4 = player_21->stamina;
            if (stamina_4 > 15) {
                stamina = player_21->stamina - random_below(8);
                goto go_on_17;
            }
            if (stamina_4 >= (s8)limit) {
                if (stamina_4 < 10) {
                    player_21 = person->player;
                    result_5 = random_below(6);
                    goto go_on_16;
                }
                goto go_on_18;
            }
        } else {
            if (age < 24) {
                person->player->stamina = random_below(18) + 3;
                player_21 = person->player;
                stamina_3 = player_21->stamina;
                if (stamina_3 > 15) {
                    stamina = player_21->stamina - random_below(limit);
                    goto go_on_17;
                }
                if (stamina_3 < (s8)limit) {
                    player_21 = person->player;
                    result_5 = random_below(10);
                    goto go_on_16;
                }
                if (stamina_3 < 10) {
                    player_21 = person->player;
                    result_5 = random_below(limit);
                    goto go_on_16;
                }
                goto go_on_18;
            }
            person->player->stamina = random_below(15) + 6;
            player_21 = person->player;
            stamina_2 = player_21->stamina;
            if (stamina_2 > 15) {
                stamina = player_21->stamina - random_below(3);
                goto go_on_17;
            }
            if (stamina_2 >= 10) {
                goto go_on_18;
            }
        }
        player_21 = person->player;
        result_5 = random_below(8);
        go_on_16:;
        stamina = player_21->stamina + result_5;
        go_on_17:;
        player_21->stamina = stamina;
        go_on_18:;
        player_20 = person->player;
        if (player_20->stamina < 10 && player_20->work_rate > 15) {
            player_20->stamina += random_below(limit);
        }
        if (age < 18) {
            person->player->strength = random_below(20) + 1;
            player_19 = person->player;
            strength_4 = player_19->strength;
            if (strength_4 > 15) {
                strength = player_19->strength - random_below(10);
                goto go_on_19;
            }
            if (strength_4 < (s8)limit) {
                player_19 = person->player;
                result_4 = random_below(6);
            } else {
                goto go_on_20;
            }
        } else if (age < 24) {
            person->player->strength = random_below(20) + 1;
            player_19 = person->player;
            strength_3 = player_19->strength;
            if (strength_3 > 15) {
                strength = player_19->strength - random_below(8);
                goto go_on_19;
            }
            if (strength_3 < (s8)limit) {
                player_19 = person->player;
                result_4 = random_below(8);
            } else {
                goto go_on_20;
            }
        } else {
            person->player->strength = random_below(20) + 1;
            player_19 = person->player;
            strength_2 = player_19->strength;
            if (strength_2 > 15) {
                strength = player_19->strength - random_below(limit);
                goto go_on_19;
            }
            if (strength_2 < (s8)limit) {
                player_19 = person->player;
                result_4 = random_below(10);
            } else {
                goto go_on_20;
            }
        }
        strength = player_19->strength + result_4;
        go_on_19:;
        player_19->strength = strength;
        go_on_20:;
        player_18 = person->player;
        if ((player_18->defender == 20 || player_18->defensive_midfielder == 20) && player_18->strength < 10) {
            player_17 = person->player;
            player_17->strength += random_below(limit);
        }
        player_16 = person->player;
        if (player_16->jumping > 15 && player_16->strength < 10) {
            player_16->strength += random_below(limit);
        }
        if (age < 24) {
            player_13 = person->player;
            if (age < 18) {
                player_13->anticipation -= random_below(40);
                player_15 = person->player;
                player_15->decisions -= random_below(40);
                important_matches = person->player->important_matches;
                if (important_matches > 15) {
                    player_14 = person->player;
                    result_3 = random_below(8);
                    player_14->important_matches -= result_3;
                } else if (important_matches > 10) {
                    player_14 = person->player;
                    result_3 = random_below(limit);
                    player_14->important_matches -= result_3;
                }
                player_10 = person->player;
                leadership_3 = player_10->leadership;
                if (leadership_3 > 15) {
                    result_2 = random_below(10);
                    player_10->leadership -= result_2;
                } else if (leadership_3 > 10) {
                    player_10 = person->player;
                    result_2 = random_below(8);
                    player_10->leadership -= result_2;
                }
            } else {
                player_13->anticipation -= random_below(20);
                player_12 = person->player;
                player_12->decisions -= random_below(20);
                player_11 = person->player;
                if (player_11->important_matches > 15) {
                    player_11->important_matches -= random_below(limit);
                }
                leadership_2 = person->player->leadership;
                if (leadership_2 > 15) {
                    player_10 = person->player;
                    result_2 = random_below(8);
                    player_10->leadership -= result_2;
                } else if (leadership_2 > 10) {
                    player_10 = person->player;
                    result_2 = random_below(limit);
                    player_10->leadership -= result_2;
                }
            }
            player_3 = person->player;
            if (player_3->leadership > 15) {
                result = random_below(8);
                player_3->leadership -= result;
            }
        } else if (age > 25 && age < 29) {
            player_9 = person->player;
            if (player_9->strength < (s8)limit) {
                player_9->strength += random_below(8);
            }
            player_8 = person->player;
            if (player_8->consistency < (s8)limit) {
                player_8->consistency += random_below(8);
            }
            player_7 = person->player;
            if (player_7->stamina < (s8)limit) {
                player_7->stamina += random_below(8);
            }
            player_6 = person->player;
            player_6->anticipation -= random_below(10);
            player_5 = person->player;
            player_5->decisions -= random_below(10);
            player_4 = person->player;
            if (player_4->important_matches < (s8)limit) {
                player_4->important_matches += random_below(8);
            }
            leadership = person->player->leadership;
            if (leadership > 15) {
                player_3 = person->player;
                result = random_below(limit);
                player_3->leadership -= result;
            } else if (leadership > 10) {
                player_3 = person->player;
                result = random_below(3);
                player_3->leadership -= result;
            }
        }
        if (age < 19) {
            nation_2 = person->nation;
            if (nation_2 != 0 && nation_2->league_selected != 0 && random_below(4) != 0) {
                club = find_best_youth_club(person);
                if (club != 0 && place_player_at_club(person, club) != 0) {
                    if (((T *)news_manager)->does_club_have_human_manager((s32)club) != 0) {
                        send_youth_signing_news(person, club);
                    }
                    if (person->player->potential_ability > 80) {
                        chairman = club->chairman;
                        if (chairman != 0 && chairman->non_player != 0 && chairman->non_player->interference > random_below(100)) {
                            add_favourite_person(chairman, person, 0);
                        }
                    }
                }
                goto go_on_24;
            }
        }
        nation = person->nation;
        if (nation != 0 && nation->league_selected == 0 && random_below(15) != 0 || random_below(10) == 0) {
            other_club = pick_club_in_nation(person);
            if (other_club != 0) {
                place_player_at_club(person, other_club);
            }
        }
        go_on_24:;
        if (person->club == 0 && age < 20) {
            player_2 = person->player;
            if (player_2->current_reputation > 1250) {
                player_2->current_reputation = 1250;
            }
            player = person->player;
            if (player->home_reputation > 1250) {
                player->home_reputation = 1250;
            }
            person->player->world_reputation = 1;
        }
        balance_player_attributes(person);
        refine_player_attributes(person);
        return;
    }
    *(s8 *)flag_address = flag_byte & 207;
}

// fn_007acfc0 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020

u32 PlayerRegen::build_club_lists()
{
    PlayerRegen *self = this;
    u8 frame[4];
    s32 club_count_2;
    s32 j;
    Nation *nation;
    Club *club;
    s32 club_id;
    s8 league_selected;
    s32 i;
    LinkedList *club_list;
    self->nation_club_lists = allocate(nation_count * 14);
    i = 0;
    if (nation_count > 0) {
        do {
            club_list = (LinkedList *)new ListObject();
            i++;
            ((s32 *)self->nation_club_lists)[i - 1] = (s32)club_list;
        } while (i < nation_count);
    }
    club_count_2 = club_count;
    club = clubs;
    j = 0;
    if (club_count_2 > 0) {
        do {
            if (is_national_team(club) == 0) {
                nation = club->nation;
                if (nation != 0 && nation->continent != 0) {
                    league_selected = nation->league_selected;
                    if ((nation->league_selected != 0 && club->reputation <= 2 && club->division != 0) || (league_selected == 0 && club->division != 0)) {
                        club_id = club->id;
                        if (club_id != MLS_ALL_STARS_EAST && club_id != MLS_ALL_STARS_WEST) {
                            ((LinkedList *)((s32 *)self->nation_club_lists)[nation->id])->append_item((s32)club, 4);
                        }
                    }
                }
            }
            club_count_2 = club_count;
            j++;
            club++;
        } while (j < club_count_2);
    }
    return club_count_2;
}

// fn_007ad0e0 exact
Club *PlayerRegen::find_best_youth_club(Person *person)
{
    s32 found;
    s32 flag;
    Club *club;
    Club *best_club;
    Club *club_2;
    s32 i;
    s32 best_score;
    s32 score;
    Person *person_2;
    s8 club_squad_count;
    TransferManager *transfer_manager;
    s32 club_id;
    Nation *second_nation;
    best_score = -0x61a8;
    best_club = 0;
    club = 0;
    i = 0;
    club_2 = clubs;
    if (club_count - nation_count * 2 > 0) {
        person_2 = person;
        do {
            if (is_foreign_player(person_2, club_2->nation, 1) == 0 && (get_linked_club(club_2, (Person *)&found, 1) == 0 || found != 0)) {
                second_nation = person_2->second_nation;
                if (second_nation == 0 || second_nation->id != PAYS_BASQUE || (club_id = club_2->id) == ATHLETIC_CLUB_DE_BILBAO || club_id == ATHLETIC_CLUB_DE_BILBAO_B || club_id == REAL_SOCIEDAD_C_F || club_id == REAL_SOCIEDAD_C_F_B || club_id == C_D_ALAVES) {
                    club_squad_count = count_club_squad(club_2, 0, 0);
                    transfer_manager = all_transfers;
                    *(s8 *)&flag = club_squad_count;
                    if (transfer_manager->can_person_be_approached(person_2, club_2, (u32)&person, 0) != 0 && club_squad_count < 50) {
                        score = rate_youth_club(person_2, club_2, flag);
                        if ((s16)score > (s16)best_score) {
                            best_club = club_2;
                            best_score = score;
                        }
                    }
                }
            }
            i++;
            club_2++;
        } while (i < club_count - nation_count * 2);
        club = best_club;
    }
    return club;
}

// fn_007ad220 plays alone
#include "game.h"
extern "C" s32 abs(s32);
namespace here {
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
}

s32 PlayerRegen::rate_youth_club(Person *person, Club *club, s8 squad_size)
{
    s16 score;
    s8 training;
    s16 reputation;
    s8 judging_rating;
    s16 reputation_2;
    s32 scotland_id;
    s32 person_nation_id;
    Nation *person_nation;
    s32 wales_id;
    Nation *club_nation;
    s32 person_nation_id_2;
    s32 club_id;
    Person *manager;
    s16 reputation_3;
    s8 youth_rating;
    char *text;
    Competition *division;
    s32 result;
    s8 training_2;
    score = club->reputation - abs(person->player->current_reputation - club->reputation) - abs((s16)(person->player->potential_ability * 50) - club->reputation) - abs((s16)(person->player->current_ability * 50) - club->reputation) + 0x1388;
    if (person->player->potential_ability > random_below(20) + 100) {
        training_2 = club->training;
        if (training_2 == 20) {
            score = score + club->reputation / 2 + 0x1b58;
        } else {
            result = random_below(training_2);
            if (result > random_below(20)) {
                score = club->reputation / 2 + score + club->training * 50 + 0x1388;
            }
        }
    }
    if (person->player->potential_ability > 50) {
        division = club->division;
        if (division != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0) {
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                text = club_season_states;
                if (text != 0 && person->player->potential_ability > 120) {
                    youth_rating = *(s8 *)((s32)text + club->id * 6 + 4);
                    if (youth_rating < 0) {
                        score += 500;
                    } else if (youth_rating == 0) {
                        score += 250;
                    }
                }
            }
            reputation_3 = club->reputation;
            if (reputation_3 > 0x1676) {
                if (squad_size < 40) {
                    score += 1000;
                } else if (squad_size < 45) {
                    score += 750;
                } else {
                    score += 250;
                }
            } else if (reputation_3 > 0x109a) {
                if (squad_size < 35) {
                    score += 750;
                } else if (squad_size < 40) {
                    score += 500;
                } else {
                    score += 250;
                }
            } else {
                score += 250;
            }
        }
    }
    manager = club->manager;
    if (manager != 0 && manager->non_player != 0 && is_managed_by_human(club, 1, 1, 0, 0) == 0) {
        score = score + club->manager->non_player->youngsters * 30 - 300;
        if (person->player->potential_ability > random_below(75) + 100) {
            judging_rating = here::scale_staff_attribute((s32)club->manager->non_player, club->manager->non_player->judging_potential);
            score = score + judging_rating * 60 - 600;
        }
        if (here::scale_staff_attribute((s32)club->manager->non_player, club->manager->non_player->judging_potential) + club->manager->non_player->youngsters + club->training > 40) {
            reputation_2 = club->reputation;
            if (reputation_2 > 0x109a && person->player->potential_ability > 80) {
                if (score < reputation_2) {
                    score = reputation_2;
                } else {
                    score += 250;
                }
            }
        }
    } else if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        score += 200;
        if (person->player->potential_ability > 120) {
            training = club->training;
            if (training == 20) {
                reputation = club->reputation;
                if (score < reputation) {
                    score = reputation;
                }
            }
            score = training * 25 + score;
        }
    }
    person_nation = person->nation;
    club_nation = club->nation;
    if (person_nation == club_nation) {
        score += 1000;
    }
    club_id = club->id;
    wales_id = WALES;
    if (club_id == SWANSEA_CITY || club_id == CARDIFF_CITY || club_id == WREXHAM && person_nation != 0) {
        person_nation_id_2 = person_nation->id;
        if (person_nation_id_2 == wales_id) {
            score += 1000;
        } else if (person_nation_id_2 == ENGLAND) {
            score -= 750;
        }
    }
    scotland_id = SCOTLAND;
    if (club_nation->id == scotland_id) {
        person_nation_id = person_nation->id;
        if (person_nation_id == wales_id) {
            return random_below((s16)(score - 750));
        }
        if (person_nation_id == ENGLAND) {
            return random_below((s16)(score - 750));
        }
        if (person_nation_id == scotland_id) {
            score += 1000;
        }
    }
    return random_below(score);
}

// fn_007ad590 plays
extern "C" s32 abs(s32);
#pragma pack(1)
struct T {

};

Club *PlayerRegen::pick_club_in_nation(Person *person)
{
    struct Frame {
        u8 unused[6];
        s16 approach_result;
        u8 unused_2[512];
    } frame;
    Club *best_club;
    Club *club;
    s32 item;
    LinkedList *list;
    s32 nation_slot;
    s32 nation_index;
    s16 i;
    s32 best_score;
    s32 score;
    s32 club_id;
    Nation *second_nation;
    LinkedList *club_list;
    nation_index = person->nation->id;
    i = 0;
    best_score = -0x61a8;
    if (nation_index == WALES || nation_index == REPUBLIC_OF_IRELAND || nation_index == NORTHERN_IRELAND && random_below(5) < 2) {
        nation_index = ENGLAND;
    }
    club_list = (LinkedList *)((s32 *)this->nation_club_lists)[nation_index];
    if (club_list != 0 && club_list->item_count != 0) {
        club_list->current_node = club_list->head_node;
        list = (LinkedList *)((s32 *)this->nation_club_lists)[nation_index];
        nation_slot = nation_index;
        if (list->item_count > 0) {
            best_club = 0;
            do {
                item = list->next_item();
                if (item == 0) {
                    REPORT_ERROR(player_regen_source, 0x19e9);
                    return 0;
                }
                second_nation = person->second_nation;
                club = &clubs[*(s32 *)item];
                if (second_nation == 0 || second_nation->id != PAYS_BASQUE || (club_id = club->id) == ATHLETIC_CLUB_DE_BILBAO || club_id == ATHLETIC_CLUB_DE_BILBAO_B || club_id == REAL_SOCIEDAD_C_F || club_id == REAL_SOCIEDAD_C_F_B || club_id == C_D_ALAVES) {
                    if (all_transfers->can_person_be_approached(person, club, (u32)&frame.approach_result, 0) != 0 && count_club_squad(club, 0, 0) < 50) {
                        score = random_below((s16)(club->reputation - abs(person->player->current_reputation - club->reputation) - abs(person->player->potential_ability * 50 - club->reputation) - abs(person->player->current_ability * 50 - club->reputation) + 0x1388));
                        if ((s16)score > (s16)best_score) {
                            best_club = club;
                            best_score = score;
                        }
                        nation_slot = nation_index;
                    }
                }
                i++;
                list = (LinkedList *)((s32 *)this->nation_club_lists)[nation_slot];
            } while (i < list->item_count);
        } else {
            best_club = 0;
        }
        return best_club;
    }
    return 0;
}

// fn_007ad7c0 exact
struct S1 {
    s32 stream;
    u8 buffers[512];
};
namespace here {
    void close_buffered_file(s32 *);  // fn_00932b00
}

void PlayerRegen::save_retirements(char *save_file)
{
    u32 *pointer = (u32 *)this;
    S1 frame;
    if (save_file == 0) {
        split_path(player_regen_source, 0, 0, (char *)(frame.buffers + 256), (char *)(void *)frame.buffers);
        print_to_text(message_text, error_format, version_text(), (u32)(frame.buffers + 256), (u32)frame.buffers, 0x1a46u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    frame.stream = (s32)open_zip_entry(save_file, save_retirements_text_1, 1, 0x16, 4);
    if (frame.stream == 0) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a4eu);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered((char *)(pointer + 2), 4, 1, (BufferedFile *)(u32)frame.stream) != 1) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a55u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        here::close_buffered_file(&frame.stream);
    }
    if (pointer[2] != 0) {
        if (write_buffered((char *)pointer[1], 0x1a, pointer[2], (BufferedFile *)(u32)frame.stream) != pointer[2]) {
            split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(frame.buffers + 256));
            print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a5cu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            here::close_buffered_file(&frame.stream);
        }
    }
    if (write_buffered((char *)(pointer + 5), 4, 1, (BufferedFile *)(u32)frame.stream) != 1) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a63u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        here::close_buffered_file(&frame.stream);
    }
    if (pointer[5] != 0) {
        if (write_buffered((char *)pointer[4], 0xc, pointer[5], (BufferedFile *)(u32)frame.stream) != pointer[5]) {
            split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(frame.buffers + 256));
            print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a6au);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            here::close_buffered_file(&frame.stream);
        }
    }
    if (write_buffered((char *)(pointer + 8), 4, 1, (BufferedFile *)(u32)frame.stream) != 1) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a71u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        here::close_buffered_file(&frame.stream);
    }
    if (pointer[8] != 0) {
        if (write_buffered((char *)pointer[7], 0x10, pointer[8], (BufferedFile *)(u32)frame.stream) != pointer[8]) {
            split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(frame.buffers + 256));
            print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a78u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            here::close_buffered_file(&frame.stream);
        }
    }
    if (write_buffered((char *)(pointer + 16), 4, 1, (BufferedFile *)(u32)frame.stream) != 1) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a7fu);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        here::close_buffered_file(&frame.stream);
    }
    if (pointer[16] != 0) {
        if (write_buffered((char *)pointer[15], 0x10, pointer[16], (BufferedFile *)(u32)frame.stream) != pointer[16]) {
            split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(frame.buffers + 256));
            print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a86u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            here::close_buffered_file(&frame.stream);
        }
    }
    here::close_buffered_file(&frame.stream);
}

// fn_007adcd0 exact
u32 PlayerRegen::load_retirements(char *save_file)
{
    char *player_pool;
    char *staff_pool;
    char *rebirth_queue;
    char *retirements;
    char *file;
    if (save_file == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(player_regen_source, 0x1a9d);
                return 0;
            }
        }
    }
    file = open_zip_entry(save_file, save_retirements_text_1, 0, 22, 4);
    ZipArchive *file_handle = (ZipArchive *)file;
    if (file == 0) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(player_regen_source, 0x1aa5);
                return 0;
            }
        }
    }
    s32 out = (s32)&this->retirement_count;
    if (read_buffered((char *)out, 4, 1, (ZipArchive *)file) != 1) {
        {
            char unused_5[256];
            {
                char unused_6[256];
                REPORT_ERROR(player_regen_source, 0x1aac);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 retirement_capacity = *(s32 *)out + 250;
    this->retirement_capacity = retirement_capacity;
    retirements = (char *)resize_memory_block((s32)this->retirements, retirement_capacity * 26);
    this->retirements = (PendingRetirement *)retirements;
    if (retirements == 0) {
        {
            char unused_7[256];
            {
                char unused_8[256];
                REPORT_ERROR(player_regen_source, 0x1ab6);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 count = *(s32 *)out;
    if (count != 0 && read_buffered(retirements, 26, count, file_handle) != *(s32 *)out) {
        {
            char unused_9[256];
            {
                char unused_10[256];
                REPORT_ERROR(player_regen_source, 0x1abe);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 out_2 = (s32)&this->queue_count;
    if (read_buffered((char *)out_2, 4, 1, file_handle) != 1) {
        {
            char unused_11[256];
            {
                char unused_12[256];
                REPORT_ERROR(player_regen_source, 0x1ac7);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 queue_capacity = *(s32 *)out_2 + 250;
    this->queue_capacity = queue_capacity;
    rebirth_queue = (char *)resize_memory_block((s32)this->rebirth_queue, queue_capacity * 12);
    this->rebirth_queue = (Row12_437 *)rebirth_queue;
    if (rebirth_queue == 0) {
        {
            char unused_13[256];
            {
                char unused_14[256];
                REPORT_ERROR(player_regen_source, 0x1ad1);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 count_2 = *(s32 *)out_2;
    if (count_2 != 0 && read_buffered(rebirth_queue, 12, count_2, file_handle) != *(s32 *)out_2) {
        {
            char unused_15[256];
            {
                char unused_16[256];
                REPORT_ERROR(player_regen_source, 0x1ad9);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 out_3 = (s32)&this->staff_pool_count;
    if (read_buffered((char *)out_3, 4, 1, file_handle) != 1) {
        {
            char unused_17[256];
            {
                char unused_18[256];
                REPORT_ERROR(player_regen_source, 0x1ae2);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 staff_pool_capacity = *(s32 *)out_3 + 250;
    this->staff_pool_capacity = staff_pool_capacity;
    staff_pool = (char *)resize_memory_block((s32)this->staff_pool, staff_pool_capacity * 16);
    this->staff_pool = staff_pool;
    if (staff_pool == 0) {
        {
            char unused_19[256];
            {
                char unused_20[256];
                REPORT_ERROR(player_regen_source, 0x1aec);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 count_3 = *(s32 *)out_3;
    if (count_3 != 0 && read_buffered(staff_pool, 16, count_3, file_handle) != *(s32 *)out_3) {
        {
            char unused_21[256];
            {
                char unused_22[256];
                REPORT_ERROR(player_regen_source, 0x1af4);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 out_4 = (s32)&this->player_pool_count;
    if (read_buffered((char *)out_4, 4, 1, file_handle) != 1) {
        {
            char unused_23[256];
            {
                char unused_24[256];
                REPORT_ERROR(player_regen_source, 0x1afd);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 player_pool_capacity = *(s32 *)out_4 + 250;
    this->player_pool_capacity = player_pool_capacity;
    player_pool = (char *)resize_memory_block((s32)this->player_pool, player_pool_capacity * 16);
    this->player_pool = player_pool;
    if (player_pool == 0) {
        {
            char unused_25[256];
            {
                char unused_26[256];
                REPORT_ERROR(player_regen_source, 0x1b07);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    s32 count_4 = *(s32 *)out_4;
    if (count_4 != 0 && read_buffered(player_pool, 16, count_4, file_handle) != *(s32 *)out_4) {
        {
            char unused_27[256];
            {
                char unused_28[256];
                REPORT_ERROR(player_regen_source, 0x1b0f);
                close_buffered_file((u32)&file_handle);
                return 0;
            }
        }
    }
    close_buffered_file((u32)&file_handle);
    return 1;
}
