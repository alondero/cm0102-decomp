// contract_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004dcb30 exact
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
};

void build_transfer_request_page()
{
    s32 row_data;
    s32 club_panel_colour;
    s32 club_text_colour;
    char out[2000];
    char out_2[2000];
    char out_3[2000];
    Person *person;
    Club *club;
    *(s8 *)&row_data = 2;
    *(s8 *)((u8 *)&row_data + 1) = 1;
    *(s8 *)((u8 *)&row_data + 2) = 1;
    s32 club_index = screens.get_page_value(2);
    s32 person_index = screens.get_page_value(3);
    club = &clubs[club_index];
    person = &persons[person_index];
    set_person_background(person, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&club_text_colour, (u32)&club_panel_colour);
    format_person_name(person, text_buffer, 2000, 1);
    format_text(out, transfer_request_page_text_1, text_buffer);
    screens.draw_title_bar(club_panel_colour, club_text_colour, out);
    format_text(out_2, transfer_request_page_text_2);
    screens.draw_heading(out_2, 1);
    format_text(out_3, transfer_request_page_text_3, text_buffer);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, out_3, 0);
    s16 table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 3, (char *)&row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, back_label);
    ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 34, 0);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 33, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 32, 0);
}

// fn_004dcd70 exact
namespace here {
    s32 fn_0090cfc0(s32);
}
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}
inline s32 fails(s32 need, s32 mine) { s32 r = random_below(need); return random_below(mine) < r; }
inline void clamp_add(s8 *p, s8 inc) { if (*p + inc > 100) *p = 100; else if (*p + inc < -100) *p = -100; else *p += inc; }

s32 handle_transfer_request_button(s32 button_row)
{
    Club *contract;
    Person *person;
    Person *person_2;
    if (row_kind((u32)&screens, (s16)button_row) == 34) {
        return -9;
    }
    if (row_kind((u32)&screens, (s16)button_row) == 33) {
        person_2 = (Person *)screens.get_page_value(0);
        s32 page_value = screens.get_page_value(1);
        s32 club_index = screens.get_page_value(2);
        s32 person_index = screens.get_page_value(3);
        StaffContracts *contract_2 = (StaffContracts *)contract_manager_2->find_contract_with_club(&persons[person_index], &clubs[club_index]);
        if (contract_2 == 0) {
            return -9;
        }
        news_manager->set_news_value(person_2, page_value, 7, 1, 0);
        news_manager->set_news_value(person_2, page_value, 8, 0, 0);
        if ((contract_2->mood < -50 && person_2->loyalty < 6 && person_2->professionalism < 10) || fails((75 - person_2->professionalism - person_2->temperament) * 5, contract_2->mood + person_2->loyalty * 20 + 50)) {
            contract_2->add_complaint(0x10000, 0);
        }
        s8 inc = persons[person_index].loyalty * 5 + 56;
        if (contract_2->mood + inc > 100) contract_2->mood = 100;
        else if (contract_2->mood + inc < -100) contract_2->mood = -100;
        else contract_2->mood += inc;
        adjust_player_morale(&persons[person_index], -12, 0);
        return -9;
    }
    if (row_kind((u32)&screens, (s16)button_row) == 32) {
        person = (Person *)screens.get_page_value(0);
        s32 page_value_2 = screens.get_page_value(1);
        s32 page_value_3 = screens.get_page_value(2);
        s32 page_value_4 = screens.get_page_value(3);
        contract = (Club *)contract_manager_2->find_contract_with_club(&persons[page_value_4], &clubs[page_value_3]);
        if (contract == 0) {
            return -9;
        }
        news_manager->set_news_value(person, page_value_2, 7, 1, 0);
        news_manager->set_news_value(person, page_value_2, 8, 1, 0);
        if (has_contract_status_flags_database(person, 0) != 0) {
            ((ContractManager *)all_transfers->player_search)->clear_contract_flag_two(person);
        }
        if ((s8)(contract->short_name[22] & 2) != 0) {
            contract->short_name[22] = contract->short_name[22] & 253;
        }
        contract->short_name[22] = contract->short_name[22] | 8;
        adjust_player_morale(&persons[page_value_4], 12, 0);
        all_transfers->player_search->alert_clubs_to_player(&persons[page_value_4], 1);
        contract_manager_2->post_transfer_interest_news(&persons[page_value_4], &clubs[page_value_3]);
        return -9;
    }
    s32 result = run_menubar_action(button_row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(button_row);
        return result_2;
    }
    return result;
}

// fn_004dd0f0 plays
struct T {
    s32 is_same_date(s32, s32);  // fn_004a7f20
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void open_offer_page(s32, s32, s32, s32);  // fn_004de1f0
    void show_contract_offer_page(s32, s32, s32, s32, s32);  // fn_004de5d0
}

void open_contract_offer(Person *person, Person *agent, u32 via_agent, u32 value)
{
    struct Frame {
        s32 reasons;
        u8 unused[524];
    } frame;
    s32 agent_id;
    char *blocked_approach;
    s8 preferred_job;
    s8 status;
    s8 status_2;
    StaffContracts *contract;
    s8 offer_kind;
    double number;
    double result;
    double approach_threshold;
    Club *club;
    s32 page_manager;
    Player *player;
    Player *player_2;
    s16 current_reputation;
    Player *player_3;
    s8 status_3;
    s8 contract_count;
    s8 kind_index;
    offer_kind = -1;
    approach_threshold = (double)(person->loyalty + person->ambition + person->professionalism + 42) * 0.1 + 3.5;
    if (agent != 0) {
        via_agent = 1;
    }
    page_manager = page_managers[current_page].manager;
    if (page_manager == 0) {
        REPORT_ERROR(contract_screens_source, 403);
        return;
    }
    club = (Club *)*(s32 *)(page_manager + 57);
    if (club == 0) {
        REPORT_ERROR(contract_screens_source, 411);
        return;
    }
    contract_count = 0;
    for (kind_index = 0; kind_index <= 15; kind_index++) {
        if (contract_manager_2->is_suited_to_job(kind_index, person) != 0) {
            contract_count++;
        }
    }
    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
    preferred_job = contract_manager_2->pick_preferred_job(person);
    blocked_approach = contract_manager_2->find_blocked_approach(person, page_manager, club);
    if (blocked_approach != 0) {
        offer_kind = blocked_approach[20];
        if (offer_kind > -1 && ((T *)(blocked_approach + 12))->is_same_date(*(s32 *)&game_date, (s32)game_date_second_word) != 0 && contract_count < 2) {
            if (via_agent != 0) {
                here::show_contract_offer_page((s32)agent, (s32)person, offer_kind, preferred_job, 1);
                return;
            }
            here::open_offer_page((s32)person, offer_kind, preferred_job, 1);
            return;
        }
    }
    if (preferred_job != 11 && contract_count == 1) {
        if (via_agent != 0) {
            here::show_contract_offer_page((s32)agent, (s32)person, offer_kind, preferred_job, 1);
            return;
        }
        here::open_offer_page((s32)person, offer_kind, preferred_job, 1);
        return;
    }
    if (value == 0 && contract_count < 2 && contract != 0) {
        status_3 = (u8)contract->squad_status >> 4;
        if (status_3 < 7 && status_3 > 0) {
            if (club_is_5(person) == 0 && ((Bits0_6 *)&contract->contract_type)->field != 6) {
                if (agent != 0) {
                    if (offer_kind == -1) {
                        offer_kind = (u8)contract->squad_status >> 4;
                    }
                    here::show_contract_offer_page((s32)agent, (s32)person, offer_kind, preferred_job, 1);
                    return;
                }
                here::open_offer_page((s32)person, ((Bits4_4 *)&contract->squad_status)->field, preferred_job, 1);
                return;
            }
        }
    }
    if (screens.open_page((u32)build_squad_role_page, (char *)(u32)handle_squad_role_button, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)person, 0);
        status = 0;
        if (contract != 0 && contract->rate_contract_happiness(person) != 1) {
            status = (u8)contract->squad_status >> 4;
            if (status == 7 || status == 8 || person->player == 0 || all_transfers->player_search->is_status_allowed_at_age(person, status) == 0) {
                status = 0;
            }
        } else {
            status_2 = 1;
            number = 3.15;
            for (; status_2 < 8; status_2++) {
                player = person->player;
                if (player == 0) {
                    break;
                }
                if (status_2 != 7) {
                    if (status_2 != 1) {
                        if (contract != 0 && contract->rate_contract_happiness(person) == 1 && (s8)((Bits4_4 *)&contract->squad_status)->field <= status_2) {
                            continue;
                        }
                        if (status_2 == 2) {
                            if (*(s8 *)&person->age < 24) {
                                player_3 = person->player;
                                if (player_3 != 0) {
                                    if (player_3->current_reputation + person->ambition * 10 + person->professionalism * 20 + 750 < club->reputation) {
                                        continue;
                                    }
                                }
                            }
                        } else if (status_2 == 3 && *(s8 *)&person->age < 24) {
                            player_2 = person->player;
                            if (player_2 != 0) {
                                if (player_2->current_reputation + person->ambition * 10 + person->professionalism * 20 + 1250 < club->reputation) {
                                    continue;
                                }
                            }
                        }
                    } else {
                        if (*(s8 *)&person->age < 24) {
                            current_reputation = player->current_reputation;
                            if (current_reputation >= 3250) {
                                if (current_reputation + person->ambition * 10 + person->professionalism * 20 < club->reputation) {
                                    continue;
                                }
                            } else {
                                continue;
                            }
                        }
                        if (person->professionalism * 25 + player->current_reputation + person->ambition * 10 + 1750 < club->reputation) {
                            continue;
                        }
                    }
                    if (all_transfers->player_search->is_status_allowed_at_age(person, status_2) != 0) {
                        result = all_transfers->player_search->rate_player_interest(person, club, 1, 0, status_2, (Person *)&frame.reasons);
                        if (result <= approach_threshold && result > number && (frame.reasons & 0x8000) == 0) {
                            number = result;
                            status = status_2;
                        }
                    }
                }
            }
        }
        if (offer_kind > -1) {
            screens.set_page_value(1, offer_kind, 0);
            screens.set_page_value(6, offer_kind, 0);
        } else {
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(6, status, 0);
        }
        screens.set_page_value(2, (s32)agent, 0);
        screens.set_page_value(3, via_agent, 0);
        screens.set_page_value(4, preferred_job, 0);
        screens.set_page_value(5, (s32)blocked_approach, 0);
        if (agent != 0) {
            agent_id = agent->id;
            if (agent_id != 0) {
                screens.set_page_value(7, *(s32 *)(agent_id + 36), 0);
                return;
            }
        }
        screens.set_page_value(7, 0, 0);
    }
}

// fn_004dd6c0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 back_label[];
extern "C" u8 squad_role_page_text_11[];
extern "C" u8 squad_role_page_text_10[];
extern "C" u8 squad_role_page_text_9[];
extern "C" u8 squad_role_page_text_8[];
extern "C" u8 squad_role_page_text_7[];
extern "C" u8 squad_role_page_text_6[];
extern "C" u8 squad_role_page_text_5[];
extern "C" u8 squad_role_page_text_4[];
extern "C" u8 squad_role_page_text_3[];
extern "C" u8 squad_role_page_text_2[];
extern "C" u8 squad_role_page_text_1[];
extern "C" u8 empty_text[];
extern "C" s16 grey_colour;
extern "C" s16 light_grey_colour;
extern "C" s16 yellow_colour;
extern "C" u8 screens[];
extern "C" u8 page_managers[];
extern "C" u8 page_displays[];
extern "C" s16 current_page;
extern "C" s32 all_transfers;
extern "C" u8 text_buffer[];
void set_person_background(s32, s32, s32);  // fn_0041c790
s32 format_job_title(s32, s32, s32, s32);  // fn_0053ad00
s32 is_player_job(s32);  // fn_0053b620
void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
s32 get_font_height(s32);  // fn_005e5cd0
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_menubar(s32, s32);  // fn_0075db00
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 is_suited_to_job(s8, s32);  // fn_004cb990
    void format_long_day_month(s32, s32, s32);  // fn_0054bef0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
    void draw_heading(s32, s32);  // fn_00803f80
    s16 add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
    s32 get_position_club_value(s32, s32, s8);  // fn_0084b1f0
    void format_squad_status(s32, s32, s32);  // fn_0084b330
    s32 is_status_allowed_at_age(s32, s8);  // fn_0084b4d0
    s32 get_total_value(s32, s32, s32, s32);  // fn_008e7a70
};
#pragma pack(1)

s16 build_squad_role_page()  // fn_004dd6c0
{
    struct Frame {
        u8 unused_0[6];
        u8 bytes_6[6];
        u8 unused_c[2];
        char text_e[14];
        u8 unused_1c[4];
        s32 part_20;
        u8 unused_24[20];
        u8 bytes_38[7];
        u8 unused_3f[1];
        s32 part_40;
        char text_44[100];
        char text_a8[100];
        char text_10c[500];
    } frame;








    s16 bottom_table;
    Person *person;
    s8 offered_status;
    s32 row;
    s32 club;
    s8 too_expensive_seen;
    s32 too_expensive;
    s32 has_barred_status;
    s32 page_value;
    s32 current_status_listed;
    s8 current_status;
    s8 job_index;
    s16 option_table;
    s32 job_title;
    s8 suited_job_count;
    s8 status_index;
    s32 status_value;
    s32 offer;
    s32 visible_rows;
    s32 left_table;
    s32 player_2;
    s8 job_kind;
    *(s32 *)(frame.bytes_38 + 2) = 0;
    suited_job_count = 0;
    *(s8 *)frame.bytes_38 = 2;
    *(s8 *)(frame.bytes_38 + 1) = 41;
    *(s8 *)(frame.bytes_38 + 6) = 0;
    *(s8 *)frame.text_e = 3;
    *(s8 *)(frame.text_e + 1) = 1;
    *(s8 *)frame.bytes_6 = 2;
    *(s8 *)(frame.bytes_6 + 1) = 17;
    too_expensive = 0;
    person = (Person *)(((T *)(u32)screens)->get_page_value(0));
    offered_status = ((T *)(u32)screens)->get_page_value(1);
    offer = ((T *)(u32)screens)->get_page_value(2);
    *(s8 *)(frame.text_e + 6) = ((T *)(u32)screens)->get_page_value(4);
    page_value = ((T *)(u32)screens)->get_page_value(5);
    current_status = ((T *)(u32)screens)->get_page_value(6);
    if (offer != 0) {
        *(s32 *)(frame.text_e + 10) = ((T *)*(s32 *)offer)->get_total_value(0, 0, 1, 1);
    }
    for (job_kind = 0; job_kind <= 15; job_kind++) {
        if (((T *)*(s32 *)&contract_manager_2)->is_suited_to_job(job_kind, (s32)person) != 0) {
            suited_job_count++;
        }
    }
    club = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    set_person_background((s32)person, 0, 0);
    get_club_colours(club, 1, (u32)&frame.part_40, (u32)&frame.part_20);
    format_person_name((s32)person, (u32)frame.text_10c, 500, 1);
    ((T *)(u32)screens)->draw_title_bar(*&frame.part_20, *&frame.part_40, (u32)frame.text_10c);
    format_text((u32)text_buffer, (u32)squad_role_page_text_1);
    ((T *)(u32)screens)->draw_heading((u32)text_buffer, 1);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 125, 10, 790, 70, 0, 0, 1, 0, 0, 12, 7, 0, 0, 0, 2007, (s32)person, -1);
    *(s8 *)(frame.bytes_6 + 2) = 405 / get_font_height(3);
    visible_rows = *(s32 *)(frame.bytes_6 + 2);
    left_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, 140, 780, 545, 2, (u32)frame.bytes_38, visible_rows, 0, 2, 0, -1);
    player_2 = (s32)person->player;
    *(s32 *)(frame.text_e + 2) = left_table;
    row = 0;
    if (player_2 != 0) {
        format_text((u32)text_buffer, (u32)squad_role_page_text_2);
        ((T *)(u32)screens)->add_button(left_table, 1, 0, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0);
        row = 2;
    }
    option_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, 140, 780, 545, 2, (u32)frame.bytes_6, visible_rows, 0, 1, 0, -1);
    status_index = 1;
    has_barred_status = 0;
    current_status_listed = 0;
    while (status_index < 8) {
        too_expensive_seen = too_expensive;
        if ((s32)person->player == 0) {
            break;
        }
        if (status_index != 7) {
            ((T *)(s32)((TransferManager *)all_transfers)->player_search)->format_squad_status(status_index, (u32)frame.text_44, 2000);
            if (status_index == current_status) {
                print_to_text((u32)text_buffer, (u32)squad_role_page_text_3, (u32)frame.text_44);
                current_status_listed = 1;
            } else {
                strcpy((s8 *)text_buffer, (s8 *)(u32)frame.text_44);
            }
            *(s32 *)(frame.bytes_6 + 2) = ((T *)(s32)((TransferManager *)all_transfers)->player_search)->get_position_club_value(club, (s32)person, status_index);
            if (is_player_job(*(s32 *)(frame.text_e + 6)) == 0) {
                ((T *)(u32)screens)->add_label(option_table, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
            } else if (current_status != 0 && page_value != 0) {
                if (status_index == offered_status) {
                    ((T *)(u32)screens)->add_label(option_table, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer);
                } else {
                    ((T *)(u32)screens)->add_label(option_table, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
                }
            } else {
                if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->is_status_allowed_at_age((s32)person, status_index) != 0) {
                    status_value = *(s32 *)(frame.bytes_6 + 2);
                    if ((offer == 0 || *(s32 *)(frame.text_e + 10) <= status_value || status_value == -1) && (s32)person->player != 0) {
                        if (current_status != 0) {
                            if (status_index == offered_status) {
                                ((T *)(u32)screens)->add_button(option_table, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 3, status_index);
                            } else {
                                ((T *)(u32)screens)->add_button(option_table, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 3, status_index);
                            }
                        } else if (status_index == offered_status) {
                            ((T *)(u32)screens)->add_button(option_table, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 3, status_index);
                        } else {
                            ((T *)(u32)screens)->add_button(option_table, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 3, status_index);
                        }
                        row++;
                        too_expensive_seen = too_expensive;
                        status_index++;
                        continue;
                    }
                } else {
                    status_value = *(s32 *)(frame.bytes_6 + 2);
                }
                print_to_text((u32)text_buffer, (u32)squad_role_page_text_4, (u32)frame.text_44);
                has_barred_status = 1;
                if (offer != 0 && *(s32 *)(frame.text_e + 10) > status_value && status_value != -1 && (s32)person->player != 0) {
                    too_expensive = 1;
                }
                ((T *)(u32)screens)->add_label(option_table, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
            }
            row++;
        }
        too_expensive_seen = too_expensive;
        status_index++;
    }
    row++;
    if (suited_job_count > 1) {
        format_text((u32)text_buffer, (u32)squad_role_page_text_5);
        ((T *)(u32)screens)->add_button(*(s32 *)(frame.text_e + 2), 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0);
        row += 2;
        for (job_index = 0; job_index <= 15; job_index++) {
            if (((T *)*(s32 *)&contract_manager_2)->is_suited_to_job(job_index, (s32)person) != 0 && (job_index != 10 || (s32)person->non_player == 0 || (s32)person->player == 0)) {
                job_title = format_job_title(job_index, 0, 1, 0);
                strcpy((s8 *)text_buffer, (s8 *)job_title);
                if (*(s8 *)(frame.text_e + 6) == job_index) {
                    ((T *)(u32)screens)->add_button(option_table, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 47, job_index);
                } else {
                    ((T *)(u32)screens)->add_button(option_table, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 47, job_index);
                }
                row++;
            }
        }
    }
    if ((s32)person->non_player == 0 || (s32)person->player == 0) {
        if (current_status != 0 && current_status_listed != 0) {
            row++;
            if (page_value != 0) {
                ((T *)(page_value + 12))->format_long_day_month((u32)frame.text_a8, 100, 255);
                format_text((u32)text_buffer, (u32)squad_role_page_text_6, 100, (u32)frame.text_a8);
            } else {
                format_text((u32)text_buffer, (u32)squad_role_page_text_7);
            }
            ((T *)(u32)screens)->add_label(*(s32 *)(frame.text_e + 2), 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
        } else if (has_barred_status != 0) {
            row++;
            if (too_expensive_seen != 0 && (club == 0 || club != (s32)person->club)) {
                format_text((u32)text_buffer, (u32)squad_role_page_text_8);
            } else {
                format_text((u32)text_buffer, (u32)squad_role_page_text_9);
            }
            ((T *)(u32)screens)->add_label(*(s32 *)(frame.text_e + 2), 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
        }
        if ((s32)person->player != 0 && (s32)person->non_player == 0 && *(s8 *)((s32)person + 24) > 30) {
            format_text((u32)text_buffer, (u32)squad_role_page_text_10);
            ((T *)(u32)screens)->add_label(*(s32 *)(frame.text_e + 2), 1, row + 1, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
        }
    }
    draw_menubar(4, 0);
    bottom_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(100, 555, 790, 590, 2, (u32)frame.text_e, 1, 0, 1, *&frame.part_20, -1);
    format_text((u32)text_buffer, (u32)back_label);
    ((T *)(u32)screens)->add_button(bottom_table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text((u32)text_buffer, (u32)squad_role_page_text_11, (u32)empty_text);
    if ((offered_status >= 7 || offered_status <= 0) && (s32)person->player != 0 && is_player_job(*(s32 *)(frame.text_e + 6)) != 0) {
        return ((T *)(u32)screens)->add_label(bottom_table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
    return ((T *)(u32)screens)->add_button(bottom_table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}

// fn_004ddf20 exact
extern "C" s32 abs(s32);
namespace here {
    void open_offer_page(s32, s8, s8, s32);  // fn_004de1f0
    void show_contract_offer_page(s32, s32, s8, s8, s32);  // fn_004de5d0
}

s32 handle_squad_role_button(s32 button_row)
{
    Person *person;
    Person *agent;
    Person *offer_person;
    TransferOffer *offer;
    s32 role_code = row_first_or_usual((u32)&screens, (s16)button_row);
    if (role_code == 3) {
        s32 selected_person = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(1, selected_person, 0);
        return -11;
    }
    s32 offer_code = row_first_or_usual((u32)&screens, (s16)button_row);
    if (offer_code == 47) {
        s32 selected_offer = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(4, selected_offer, 0);
        return -11;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)button_row);
    if (row == 1) {
        return -9;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (row_2 == 2) {
        person = (Person *)screens.get_page_value(0);
        s8 n = abs((s8)screens.get_page_value(1));
        agent = (Person *)screens.get_page_value(2);
        if (agent != 0) {
            offer = (TransferOffer *)agent->id;
        } else {
            offer = 0;
        }
        s32 via_agent = screens.get_page_value(3);
        s8 kind = screens.get_page_value(4);
        contract_manager_2->add_blocked_approach(person, page_managers[current_page].manager, (Club *)*(s32 *)(page_managers[current_page].manager + 57), n);
        offer_person = (Person *)screens.get_page_value(7);
        if (offer != 0 && (offer->news_serial != offer_person || offer->status == 3 || offer->status == 2)) {
            open_offer_changed_screen(offer, offer_person);
            return -11;
        }
        if (via_agent != 0) {
            here::show_contract_offer_page((s32)agent, (s32)person, n, kind, 1);
            return -4;
        }
        here::open_offer_page((s32)person, n, kind, 1);
        return -4;
    }
    s32 result = run_menubar_action(button_row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(button_row);
        return result_2;
    }
    return result;
}

// fn_004de1f0 plays
struct T {

};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
#pragma optimize("p", on)

void open_offer_page(Person *person, OwnMoney offer, u32 value, u32 value_2)  // fn_004de1f0
{
    u8 frame[4];
    s32 contract_flags;
    double number;
    Club *club;
    Club *club_2;
    ContractManager *contract_manager_2_2;
    club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
    if (screens.open_page((u32)build_offer_page, (char *)(u32)handle_offer_button, 1, (char *)(u32)release_offer_page, 0) != 0) {
        screens.set_page_value(0, person->id, 0);
        screens.set_page_value(1, *(s16 *)((u8 *)&offer + 8), 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, 0, 0);
        s32 kind = *(s32 *)((u8 *)&offer + 4);
        screens.set_page_value(8, (s8)kind, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 1900, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 1900, 0);
        screens.set_page_value(13, *(s8 *)&offer, 0);
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 0, 0);
        s32 budget = ((Finance3 *)finance_manager->get_club_finances(club))->get_transfer_funds(person, 0, 0, 1, 0);
        if (budget < 0) {
            budget = 0;
        } else if (budget > 0x4c4b40) {
            budget = 0x4c4b40;
        }
        screens.set_page_value(21, budget, 0);
        screens.set_page_value(22, 0, 0);
        if (person->player != 0) {
            *(s32 *)&offer = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
            *(s32 *)&offer = (s32)((double)*(s32 *)&offer * 0.7);
            screens.set_page_value(23, ((Cash *)&offer)->step_amount_down(4), 0);
        } else {
            screens.set_page_value(23, 0, 0);
        }
        if ((s8)kind != 11 && (s8)kind != 12 && (s8)kind != 15 && (s8)kind != 13) {
            s32 wage_limit = ((Finance *)finance_manager->get_club_finances(club))->get_wage_limit_for_job(kind);
            contract_manager_2_2 = contract_manager_2;
            *(s32 *)((u8 *)&offer + 8) = wage_limit;
            number = (double)*(s32 *)((u8 *)&offer + 8);
            if (club_of(person) != 0) {
                club_2 = club_of(person);
                if (club_2 == club) {
                    *(s32 *)((u8 *)&offer + 8) = contract_manager_2->get_contract_wage(person);
                    double offer_amount = (double)*(s32 *)((u8 *)&offer + 8);
                    if (offer_amount > number) {
                        number = offer_amount;
                    }
                }
            }
        } else {
            *(s32 *)((u8 *)&offer + 8) = ((Finance *)finance_manager->get_club_finances(club))->get_wage_limit_for_person(person, -1);
            number = (double)*(s32 *)((u8 *)&offer + 8);
        }
        screens.set_page_value(24, (s32)number, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        StaffContracts *contract = contract_manager_2->find_contract(person);
        if (contract != 0) {
            contract_flags = contract->complaint_flags;
        } else {
            contract_flags = 0;
        }
        screens.set_page_value(27, contract_flags, 0);
        screens.set_page_value(28, 3, 0);
        screens.set_page_value(29, 0, 0);
    }
}

// fn_004de5d0 plays
struct T {
    s32 get_contract_wage(s32);  // fn_004d0c20
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 get_wage_limit_for_job(s32);  // fn_00597db0
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
#pragma optimize("p", on)

void show_contract_offer_page(s32 agent_offer, Person *person, s32 role, s32 kind, OwnMoney offer)  // fn_004de5d0
{
    u8 frame[4];
    Club *club;
    s32 contract_flags;
    double fee;
    Club *club_2;
    Club *person_club;
    club_2 = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
    if (screens.open_page((u32)build_offer_page, (char *)(u32)handle_offer_button, 1, (char *)(u32)release_offer_page, 0) != 0) {
        screens.set_page_value(1, *(s16 *)&offer, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, agent_offer, 0);
        screens.set_page_value(8, (s8)kind, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 1900, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 1900, 0);
        screens.set_page_value(13, (s8)role, 0);
        if (agent_offer != 0) {
            screens.set_page_value(0, person->id, 0);
            screens.set_page_value(7, *(s8 *)(*(s32 *)agent_offer + 45), 0);
            screens.set_page_value(4, *(s32 *)(*(s32 *)agent_offer + 32), 0);
            screens.set_page_value(5, *(s32 *)(*(s32 *)agent_offer + 36), 0);
            if (*(s32 *)(*(s32 *)agent_offer + 12) == person->id) {
                screens.set_page_value(6, 0, 0);
            } else {
                screens.set_page_value(6, 1, 0);
            }
        } else {
            screens.set_page_value(0, person->id, 0);
            screens.set_page_value(6, 0, 0);
            screens.set_page_value(7, 0, 0);
        }
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 0, 0);
        club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
        s32 budget = ((Finance3 *)finance_manager->get_club_finances(club))->get_transfer_funds(person, 0, 0, 1, 0);
        if (agent_offer != 0) {
            s32 agent = *(s32 *)agent_offer;
            if (agent != 0) {
                budget -= *(s32 *)(agent + 27);
            }
        }
        if (budget < 0) {
            budget = 0;
        } else if (budget > 0x4c4b40) {
            budget = 0x4c4b40;
        }
        screens.set_page_value(21, budget, 0);
        if (person->player != 0) {
            screens.set_page_value(22, contract_manager_2->get_minimum_wage_demand(person, club), 0);
        } else {
            screens.set_page_value(22, 0, 0);
        }
        if (person->player != 0) {
            *(s32 *)&offer = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)(page_managers[current_page].manager + 57), 1, -1, 0);
            *(s32 *)&offer = (s32)((double)*(s32 *)&offer * 0.7);
            screens.set_page_value(23, ((Cash *)&offer)->step_amount_down(4), 0);
        } else {
            screens.set_page_value(23, 0, 0);
        }
        if ((s8)kind != 11 && (s8)kind != 12 && (s8)kind != 15 && (s8)kind != 13) {
            fee = (double)((T *)finance_manager->get_club_finances(club_2))->get_wage_limit_for_job(kind);
            if (club_of(person) != 0) {
                person_club = club_of(person);
                if (person_club == club_2) {
                    double contract_wage = (double)((T *)contract_manager_2)->get_contract_wage((s32)person);
                    if (contract_wage > fee) {
                        fee = contract_wage;
                    }
                }
            }
        } else {
            fee = (double)((T *)finance_manager->get_club_finances(club_2))->get_wage_limit_for_person((s32)person, role);
        }
        screens.set_page_value(24, (s32)fee, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        StaffContracts *contract = contract_manager_2->find_contract(person);
        if (contract != 0) {
            contract_flags = contract->complaint_flags;
        } else {
            contract_flags = 0;
        }
        screens.set_page_value(27, contract_flags, 0);
        if (contract != 0 && (((Person *)contract)->is_contract_protected(club, 0, 0) != 0 || agent_offer != 0)) {
            screens.set_page_value(28, 3, 0);
        } else {
            screens.set_page_value(28, 0, 0);
            if (contract != 0 && person->player != 0) {
                screens.set_page_value(29, 1, 0);
                return;
            }
        }
        screens.set_page_value(29, 0, 0);
    }
}

// fn_004deac0 plays
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
struct BlankContractObject { u8 body[0x50]; BlankContractObject(); };  // fn_0085e410
#pragma optimize("p", on)
namespace here {
    void draw_offer_bonus_rows(s32, s32, s32, s32, s32);  // fn_004e30f0
    void draw_two_row_page_tabs(s32, s32, s32, s32, s32, s32);  // fn_005ed780
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void build_offer_page()
{
    u8 whole_frame[3832];
    u32 fee_limit_slot[1];
    char frame__318[16];
    s32 offered_job;
    s16 new_offer_buttons;
    s16 pending_offer_buttons;
    s16 slot_page_buttons;
    s8 pending_offer_type;
    Club *pending_offer;
    Person *offered_person;
    s32 person_index;
    s32 offer_slot_page;
    StaffContracts *base_offer;
    StaffContracts *draft_offer;
    s32 index;
    s32 preset_amount;
    s32 preset_menu_anchor;
    s32 lowest_preset_fee;
    s32 clause_table;
    s32 free_to_approach;
    s16 late_clause_index;
    s32 club_index;
    s16 amount_table;
    s16 minus_button;
    s32 lowest_release_fee;
    s32 clause;
    s32 next_clause_address;
    s32 clause_source_offset;
    s32 club_index_2;
    s32 draft_clause_address;
    s32 bottom;
    s32 clause_area_top;
    s32 font_height;
    s32 clause_area_height;
    ContractManager *contract_manager_2_2;
    s8 offer_page_tab;
    s32 button_alignment;
    s32 title_table;
    Club *person_club;
    Club *managed_club;
    s16 fallback_colour;
    s32 squad_places_left;
    s16 squad_menu;
    Person *squad_player;
    Person **squad;
    Club *contract_club;
    Person *current_contract;
    StaffContracts *held_contract;
    s32 base_amount_limit;
    ClubRecords2 *draft_start_date;
    s32 base_byte_bias;
    s8 *draft_byte_from_base;
    s32 base_offset_from_draft;
    s32 base_words_left;
    s32 *draft_word_from_base;
    Person *base_person;
    ContractOffer2 *existing_contract;
    s32 budget;
    Date *pending_start_date;
    s8 *draft_byte_from_pending;
    s32 pending_byte_bias;
    s32 pending_offset_from_draft;
    s32 pending_words_left;
    s32 *draft_word_from_pending;
    s8 pending_type_bits;
    Club *offering_club;
    s32 kind;
    s32 offer_slot_entry;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[40] = 2;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[40] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[40] + 2) = 1;
    *(s8 *)&whole_frame[46] = 3;
    *(s8 *)(&whole_frame[46] + 1) = 1;
    PageTabObject page_tabs[3];
    Text title_text_2(0);
    kind = -1;
    person_index = screens.get_page_value(0);
    offered_person = &persons[person_index];
    offer_slot_page = screens.get_page_value(3);
    kind = -1;
    if (offer_slot_page != 0) {
        offer_slot_entry = *(s32 *)offer_slot_page;
        if (offer_slot_entry != 0) {
            kind = *(s32 *)(offer_slot_entry + 32);
        }
    }
    *(s8 *)&offered_job = screens.get_page_value(8);
    if (offered_person == 0) {
        REPORT_ERROR(contract_screens_source, 1386);
    } else {
        base_offer = (StaffContracts *)screens.get_page_value(2);
        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4) = *(s32 *)(page_managers[current_page].manager + 57);
        draft_offer = human_managers->get_manager_contract(0);
        if (base_offer == 0) {
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12) = screens.get_page_value(13);
            base_offer = (StaffContracts *)new BlankContractObject();
            offering_club = (Club *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4);
            base_offer->set_offer_terms(offered_person, offering_club, kind, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12), *(s16 *)&offered_job, (Person *)&whole_frame[116], (u32)&whole_frame[108]);
            screens.set_page_value(25, *(s32 *)&whole_frame[116], 0);
            screens.set_page_value(26, (s32)(*(float *)&whole_frame[108] * 1000.0), 0);
            existing_contract = (ContractOffer2 *)contract_manager_2->find_offer((Club *)offered_person->id, (Club *)offering_club->id);
            if (existing_contract != 0) {
                pending_type_bits = ((Bits0_6 *)&existing_contract->contract_type)->field;
                if (pending_type_bits != 5 && pending_type_bits != 6) {
                    draft_offer->person_id = existing_contract->person_id;
                    draft_offer->club_index = existing_contract->club_id;
                    draft_offer->signing_on_fee = existing_contract->field_8;
                    draft_offer->wage = existing_contract->wage;
                    draft_word_from_pending = &draft_offer->goal_bonus;
                    pending_offset_from_draft = (s32)existing_contract - (s32)draft_offer;
                    pending_words_left = 3;
                    do {
                        *draft_word_from_pending = *(s32 *)(pending_offset_from_draft + (s32)draft_word_from_pending);
                        draft_word_from_pending = draft_word_from_pending + 1;
                        pending_words_left = pending_words_left - 1;
                    } while (pending_words_left != 0);
                    draft_byte_from_pending = &draft_offer->non_promotion_release_clause;
                    pending_byte_bias = -(s32)draft_offer - 28;
                    do {
                        *draft_byte_from_pending = *(s8 *)((s32)draft_byte_from_pending + pending_offset_from_draft);
                        draft_byte_from_pending = draft_byte_from_pending + 1;
                    } while ((u32)(pending_byte_bias + (s32)draft_byte_from_pending) < 5);
                    pending_start_date = (Date *)&existing_contract->start_date;
                    draft_offer->release_fee = existing_contract->field_21;
                    ((ClubRecords2 *)&draft_offer->start_date)->copy_date(pending_start_date);
                    ((ClubRecords2 *)&draft_offer->expiry_date)->copy_date((Date *)&existing_contract->expiry_date);
                    ((SBits0_6 *)&draft_offer->contract_type)->field = ((SBits0_6 *)&existing_contract->contract_type)->field;
                    ((SBits6_1 *)&draft_offer->contract_type)->field = ((SBits6_1 *)&existing_contract->contract_type)->field;
                    ((Bits7_1 *)&draft_offer->contract_type)->field = ((Bits7_1 *)&existing_contract->contract_type)->field;
                    draft_offer->field_36 = existing_contract->field_36;
                    draft_offer->squad_number = existing_contract->field_3a;
                    draft_offer->club_appearances = existing_contract->field_3b;
                    draft_offer->happiness = existing_contract->happiness;
                    draft_offer->consecutive_matches_missed = existing_contract->field_3e;
                    draft_offer->consecutive_matches_played = existing_contract->field_3f;
                    draft_offer->concerns = existing_contract->concerns;
                    draft_offer->mood = existing_contract->mood;
                    draft_offer->complaint_flags = existing_contract->field_45;
                    draft_offer->wants_to_leave_confirmed = existing_contract->field_49;
                    draft_offer->offer_id = existing_contract->field_4a;
                    draft_offer->flags = existing_contract->offer_flags;
                    ((Bits0_4 *)&draft_offer->squad_status)->field = ((Bits0_4 *)((s32)existing_contract + 79))->field;
                    ((Bits4_4 *)&draft_offer->squad_status)->field = ((Bits4_4 *)((s32)existing_contract + 79))->field;
                    budget = screens.get_page_value(21);
                    if (draft_offer->signing_on_fee > budget) {
                        draft_offer->signing_on_fee = budget;
                    }
                    screens.set_page_value(8, existing_contract->job, 0);
                    *(s8 *)&offered_job = existing_contract->job;
                    goto go_on;
                }
            }
            base_person = base_offer->person_id;
            if (draft_offer->person_id != base_person || draft_offer->club_index != base_offer->club_index) {
                draft_offer->person_id = base_person;
                draft_offer->club_index = base_offer->club_index;
                draft_offer->signing_on_fee = base_offer->signing_on_fee;
                draft_offer->wage = base_offer->wage;
                draft_word_from_base = &draft_offer->goal_bonus;
                base_offset_from_draft = (s32)base_offer - (s32)draft_offer;
                base_words_left = 3;
                do {
                    *draft_word_from_base = *(s32 *)(base_offset_from_draft + (s32)draft_word_from_base);
                    draft_word_from_base = draft_word_from_base + 1;
                    base_words_left = base_words_left - 1;
                } while (base_words_left != 0);
                draft_byte_from_base = &draft_offer->non_promotion_release_clause;
                base_byte_bias = -(s32)draft_offer - 28;
                do {
                    *draft_byte_from_base = *(s8 *)((s32)draft_byte_from_base + base_offset_from_draft);
                    draft_byte_from_base = draft_byte_from_base + 1;
                } while ((u32)((s32)draft_byte_from_base + base_byte_bias) < 5);
                draft_start_date = (ClubRecords2 *)&draft_offer->start_date;
                draft_offer->release_fee = base_offer->release_fee;
                draft_start_date->copy_date((Date *)&base_offer->start_date);
                ((ClubRecords2 *)&draft_offer->expiry_date)->copy_date((Date *)&base_offer->expiry_date);
                ((SBits0_6 *)&draft_offer->contract_type)->field = ((SBits0_6 *)&base_offer->contract_type)->field;
                ((SBits6_1 *)&draft_offer->contract_type)->field = ((SBits6_1 *)&base_offer->contract_type)->field;
                ((Bits7_1 *)&draft_offer->contract_type)->field = ((Bits7_1 *)&base_offer->contract_type)->field;
                draft_offer->field_36 = base_offer->field_36;
                draft_offer->squad_number = base_offer->squad_number;
                draft_offer->club_appearances = base_offer->club_appearances;
                draft_offer->happiness = base_offer->happiness;
                draft_offer->consecutive_matches_missed = base_offer->consecutive_matches_missed;
                draft_offer->consecutive_matches_played = base_offer->consecutive_matches_played;
                draft_offer->concerns = base_offer->concerns;
                draft_offer->mood = base_offer->mood;
                draft_offer->complaint_flags = base_offer->complaint_flags;
                draft_offer->wants_to_leave_confirmed = base_offer->wants_to_leave_confirmed;
                draft_offer->offer_id = base_offer->offer_id;
                draft_offer->flags = base_offer->flags;
                ((Bits0_4 *)&draft_offer->squad_status)->field = ((Bits0_4 *)&base_offer->squad_status)->field;
                ((Bits4_4 *)&draft_offer->squad_status)->field = ((Bits4_4 *)&base_offer->squad_status)->field;
                contract_manager_2->match_offer_total_value(base_offer);
                base_amount_limit = screens.get_page_value(21);
                if (draft_offer->signing_on_fee > base_amount_limit) {
                    draft_offer->signing_on_fee = base_amount_limit;
                }
            }
        go_on:;
            held_contract = contract_manager_2->find_contract(offered_person);
            if (held_contract != 0 && held_contract->club_index == draft_offer->club_index) {
                screens.set_page_value(9, ((DbFiles *)&held_contract->expiry_date)->month_index(), 0);
                screens.set_page_value(10, held_contract->expiry_year, 0);
            } else {
                screens.set_page_value(9, ((DbFiles *)&((T *)&game_date)->subtract_days_from_date(32))->month_index(), 0);
                ;
                screens.set_page_value(10, *(u16 *)&(&((T *)&game_date)->subtract_days_from_date(32))->year, 0);
            }
            screens.set_page_value(2, (s32)base_offer, 0);
            screens.set_page_value(11, ((DbFiles *)&base_offer->expiry_date)->month_index(), 0);
            screens.set_page_value(12, base_offer->expiry_year, 0);
        }
        offer_page_tab = screens.get_page_value(1);
        set_person_background(offered_person, 0, 0);
        current_contract = (Person *)contract_manager_2->find_contract(offered_person);
        found_contract = (PersonContract *)current_contract;
        if (current_contract != 0 && ((Bits0_6 *)&current_contract->nation_contract_expires.leap)->field != 5) {
            contract_club = &clubs[(s32)current_contract->first_name];
            if (contract_club != 0 && (s32)contract_club == *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4) && is_player_job(offered_person->club_job) != 0) {
                get_club_colours(contract_club, 1, (u32)&whole_frame[56], (u32)*(u8 (*)[7])(s32)&whole_frame[16]);
                squad_menu = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], 12, 1, *(s32 *)&whole_frame[56], 0, 0, 0));
                squad = contract_club->squad;
                here::sort_array((s32)squad, 50, 4, (u32)compare_player_ratings);
                here::sort_array((s32)squad, 20, 4, (u32)compare_people_by_surname);
                *(s32 *)((u8 *)&frame__318 + 12) = 20;
                do {
                    squad_player = *squad;
                    if (squad_player != 0 && squad_player != offered_person) {
                        format_person_name(squad_player, text_buffer, 2000, 4);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, squad_player->id, squad_menu);
                    }
                    squad = squad + 1;
                    squad_places_left = *(s32 *)((u8 *)&frame__318 + 12) -= 1;
                } while (squad_places_left != 0);
            } else {
                fallback_colour = light_grey_colour;
                *(s16 *)&whole_frame[56] = blue_colour;
                *(s16 *)*(u8 (*)[7])(s32)&whole_frame[16] = fallback_colour;
            }
        } else {
            fallback_colour = light_grey_colour;
            *(s16 *)&whole_frame[56] = blue_colour;
            *(s16 *)*(u8 (*)[7])(s32)&whole_frame[16] = fallback_colour;
        }
        managed_club = (Club *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4);
        if (managed_club != 0) {
            get_club_colours(managed_club, 1, (u32)&whole_frame[56], (u32)*(u8 (*)[7])(s32)&whole_frame[16]);
        }
        format_person_name(offered_person, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[1820], 2000, 1);
        person_club = offered_person->club;
        if (person_club != 0) {
            print_to_text(text_buffer, two_text_format_3, (u32)*(u8 (*)[2000])(s32)&whole_frame[1820], person_club->short_name);
            ((CompText *)&title_text_2)->set_text(text_buffer);
            ((CompText *)&title_text_2)->add_replacement(offered_person->club->short_name, 2005, (s32)offered_person->club);
        } else {
            strcpy(text_buffer, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[1820]);
            ((CompText *)&title_text_2)->set_text(text_buffer);
        }
        title_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(100, 10, 790, 70, 1, 0, 1, 0, 48, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
        *(s32 *)&whole_frame[120] = 0;
        ((CompText *)&title_text_2)->draw_wrapped_text(title_table, 100, 790, (u32)&whole_frame[120], 7, *(s32 *)&whole_frame[56], 1, 0);
        format_text(text_buffer, offer_contract_label);
        screens.draw_heading(text_buffer, 1);
        if (fifa_transfer_rules_mode == 1 && screens.get_page_value(29) != 0) {
            format_text(text_buffer, offer_page_text_1, empty_text);
            button_alignment = 12;
            screens.draw_button(730, 85, 785, 105, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 49, 0);
        } else {
            button_alignment = 12;
        }
        *(s32 *)&whole_frame[52] = 140;
        *(s32 *)*(u8 (*)[16])(s32)&whole_frame[60] = 545;
        if (is_player_job(*(s16 *)&offered_job) != 0) {
            format_text((char *)((u8 *)&page_tabs + 4), offer_page_text_2);
            *(s32 *)((u8 *)&page_tabs + 204) = button_alignment;
            *(s32 *)((u8 *)&page_tabs + 208) = 1;
            format_text((char *)((u8 *)&page_tabs + 216), offer_page_text_3);
            *(s32 *)((u8 *)&page_tabs + 416) = button_alignment;
            *(s32 *)((u8 *)&page_tabs + 420) = 2;
            format_text((char *)((u8 *)&page_tabs + 428), offer_page_text_4);
            *(s32 *)((u8 *)&page_tabs + 628) = button_alignment;
            *(s32 *)((u8 *)&page_tabs + 632) = 3;
            here::draw_two_row_page_tabs((u32)&page_tabs, 3, offer_page_tab, (u32)&whole_frame[52], (u32)*(u8 (*)[16])(s32)&whole_frame[60], 1);
        }
        switch (offer_page_tab) {
        default:
            REPORT_ERROR(contract_screens_source, 1634);
            break;
        case 3:
            bottom = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[60];
            clause_area_top = *(s32 *)&whole_frame[52];
            *(s32 *)whole_frame = 0;
            *(s32 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 16) = -1;
            *(s8 *)*(u8 (*)[3])(s32)&whole_frame[48] = 2;
            *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[48] + 1) = 1;
            *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[48] + 2) = 36;
            *(s8 *)*(u8 (*)[20])(s32)&whole_frame[76] = 2;
            *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 1) = 1;
            *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 2) = 14;
            *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 3) = 2;
            *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 4) = 8;
            *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 5) = 2;
            *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 6) = 2;
            *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 7) = 2;
            *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 8) = 6;
            {
                Text text(0);
                *(s32 *)&frame__318 = 0;
                {
                    Money money(0);
                    contract_manager_2_2 = contract_manager_2;
                    *(s32 *)*(u8 (*)[36])(s32)&whole_frame[124] = 0;
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[124] + 4) = 0x186a0;
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[124] + 8) = 0x3d090;
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[124] + 12) = 0x7a120;
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[124] + 16) = 0xf4240;
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[124] + 20) = 0x2625a0;
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[124] + 24) = 0x4c4b40;
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[124] + 28) = 10000000;
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[124] + 32) = 0xe4e1c0;
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12) = contract_manager_2_2->is_free_to_approach(base_offer);
                    font_height = get_font_height(3);
                    clause_area_height = bottom - clause_area_top;
                    *(s16 *)&offered_job = light_grey_colour;
                    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 12) = clause_area_height / font_height;
                    clause_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, clause_area_top, 780, bottom, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[48], *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 12), 0, 2, *(s16 *)&offered_job, -1);
                    *(s16 *)&offered_job = light_grey_colour;
                    amount_table = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, clause_area_top, 780, bottom, 9, (char *)((u32)*(u8 (*)[20])(s32)&whole_frame[76]), *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 12), 0, 1, *(s16 *)&offered_job, -1);
                    format_text(text_buffer, offer_page_text_5);
                    ((CompText *)&text)->set_text(text_buffer);
                    clause = 0;
                    ((CompText *)&text)->draw_wrapped_text(clause_table, 120, 770, (u32)whole_frame, 3, light_grey_colour, 0, 0);
                    clause_source_offset = (s32)base_offer - (s32)draft_offer;
                    *(s32 *)whole_frame += 2;
                    draft_clause_address = (s32)&draft_offer->non_promotion_release_clause;
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 8) = 0;
                    *(s32 *)((u8 *)&frame__318 + 8) = draft_clause_address;
                    do {
                        if ((s16)clause != 4) {
                            club_index_2 = (s32)draft_offer->club_index;
                            if (club_index_2 != -1 && is_clause_allowed(offered_person, &clubs[club_index_2], clause) != 0) {
                                if (*(s8 *)(clause_source_offset + *(s32 *)((u8 *)&frame__318 + 8)) != 0 && *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12) != 0) {
                                    ((SearchEditSession *)&screens)->add_label(clause_table, 1, *(s32 *)whole_frame, 1, 0, 12, 3, orange_colour, asterisk_text);
                                }
                                if (*(s8 *)*(s32 *)((u8 *)&frame__318 + 8) == 1) {
                                    get_release_clause_name(clause, text_buffer);
                                    ((SearchEditSession *)&screens)->add_button(clause_table, 2, *(s32 *)whole_frame, 1, 0, 1, 3, light_grey_colour, text_buffer, 19, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 8));
                                    *(s32 *)&frame__318 = 1;
                                } else {
                                    get_release_clause_name(clause, text_buffer);
                                    ((SearchEditSession *)&screens)->add_button(clause_table, 2, *(s32 *)whole_frame, 1, 0, 1, 3, grey_colour, text_buffer, 18, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 8));
                                }
                                *(s32 *)whole_frame += 1;
                            }
                        }
                        clause = clause + 1;
                        next_clause_address = *(s32 *)((u8 *)&frame__318 + 8) + 1;
                        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 8) += 1;
                        *(s32 *)((u8 *)&frame__318 + 8) = next_clause_address;
                    } while ((s16)clause < 5);
                    *(s32 *)whole_frame += 1;
                    if (*(s32 *)&frame__318 != 0) {
                        Money money_2((s32)draft_offer->release_fee);
                        format_text(text_buffer, offer_page_text_6);
                        ((SearchEditSession *)&screens)->add_label(clause_table, 2, *(s32 *)whole_frame, 1, 0, 1, 3, light_grey_colour, text_buffer);
                        if (draft_offer->minimum_fee_release_clause == 1) {
                            lowest_release_fee = screens.get_page_value(23);
                        } else {
                            lowest_release_fee = 5;
                        }
                        *(s32 *)&fee_limit_slot = lowest_release_fee;
                        if (*(s32 *)&money_2 <= lowest_release_fee) {
                            minus_button = ((SearchEditSession *)&screens)->add_label(amount_table, 3, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, dash_text);
                        } else {
                            minus_button = ((SearchEditSession *)&screens)->add_button(amount_table, 3, *(s32 *)whole_frame, 48, navy_colour, 12, 3, light_grey_colour, dash_text, 40, 0);
                        }
                        screens.set_page_value(14, minus_button, 0);
                        format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(6), 6);
                        if (strlen(text_buffer) > 8) {
                            format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(5), 5);
                        }
                        *(s32 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 16) = ((ClubScreens *)&screens)->add_menu_anchor(((SearchEditSession *)&screens)->add_button(amount_table, 4, *(s32 *)whole_frame, 1, 0, 12, 3, light_grey_colour, text_buffer, 0, 0));
                        if (*(s32 *)&money_2 >= 0x2faf080) {
                            ((SearchEditSession *)&screens)->add_label(amount_table, 5, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, plus_sign_text);
                        } else {
                            ((SearchEditSession *)&screens)->add_button(amount_table, 5, *(s32 *)whole_frame, 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 39, 0);
                        }
                        ((SearchEditSession *)&screens)->add_button(amount_table, 6, *(s32 *)whole_frame, 48, navy_colour, 12, 3, light_grey_colour, equals_sign_text, 41, 0);
                    } else {
                        format_text(text_buffer, offer_page_text_6);
                        ((SearchEditSession *)&screens)->add_label(clause_table, 2, *(s32 *)whole_frame, 1, 0, 1, 3, grey_colour, text_buffer);
                        ((SearchEditSession *)&screens)->add_label(amount_table, 3, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, dash_text);
                        *(s32 *)&fee_limit_slot = (s32)draft_offer->release_fee;
                        ((Cash *)&fee_limit_slot)->format_amount(text_buffer, 2000, 6);
                        if (strlen(text_buffer) > 8) {
                            ((Cash *)&fee_limit_slot)->format_amount(text_buffer, 2000, 5);
                        }
                        ((SearchEditSession *)&screens)->add_label(amount_table, 4, *(s32 *)whole_frame, 1, 0, 44, 3, light_grey_colour, text_buffer);
                        ((SearchEditSession *)&screens)->add_label(amount_table, 5, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, plus_sign_text);
                        ((SearchEditSession *)&screens)->add_label(amount_table, 6, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, equals_sign_text);
                    }
                    *(s32 *)whole_frame += 2;
                    format_text(text_buffer, offer_page_text_7);
                    ((CompText *)&text)->set_text(text_buffer);
                    ((CompText *)&text)->draw_wrapped_text(clause_table, 120, 770, (u32)whole_frame, 3, light_grey_colour, 0, 0);
                    free_to_approach = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12);
                    *(s32 *)whole_frame += 2;
                    late_clause_index = 0;
                    do {
                        if (late_clause_index == 4) {
                            club_index = (s32)draft_offer->club_index;
                            if (club_index != -1 && is_clause_allowed(offered_person, &clubs[club_index], 4) != 0) {
                                if (base_offer->manager_job_release_clause != 0 && free_to_approach != 0) {
                                    ((SearchEditSession *)&screens)->add_label(clause_table, 1, *(s32 *)whole_frame, 1, 0, 12, 3, orange_colour, asterisk_text);
                                }
                                if (draft_offer->manager_job_release_clause == 1) {
                                    get_release_clause_name(4, text_buffer);
                                    ((SearchEditSession *)&screens)->add_button(clause_table, 2, *(s32 *)whole_frame, 1, 0, 1, 3, light_grey_colour, text_buffer, 19, 4);
                                } else {
                                    get_release_clause_name(4, text_buffer);
                                    ((SearchEditSession *)&screens)->add_button(clause_table, 2, *(s32 *)whole_frame, 1, 0, 1, 3, grey_colour, text_buffer, 18, 4);
                                }
                                *(s32 *)whole_frame += 1;
                            }
                        }
                        late_clause_index = late_clause_index + 1;
                    } while (late_clause_index < 5);
                    *(s32 *)whole_frame += 1;
                    if (free_to_approach != 0) {
                        *(s32 *)whole_frame = *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 12) - 1;
                        format_text(text_buffer, offer_page_text_8);
                        ((CompText *)&text)->set_text(text_buffer);
                        ((CompText *)&text)->draw_wrapped_text(clause_table, 120, 770, (u32)whole_frame, 3, orange_colour, 0, 0);
                    }
                    if (*(s16 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 16) != -1) {
                        lowest_preset_fee = *(s32 *)&fee_limit_slot;
                        preset_menu_anchor = *(s32 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 16);
                        index = 0;
                        do {
                            ((Cash *)&money)->set_from_table(index, (u32)*(u8 (*)[36])(s32)&whole_frame[124], 9);
                            ((Cash *)&money)->format_amount(text_buffer, 2000, 5);
                            preset_amount = *(s32 *)&money;
                            if (preset_amount < lowest_preset_fee) {
                                ((ContractScreens *)&screens)->draw_offer_text_box(preset_menu_anchor, text_buffer);
                            } else {
                                ((AwardScreens *)&screens)->add_tab(preset_menu_anchor, text_buffer, 38, preset_amount);
                            }
                            index = index + 1;
                        } while ((s16)index < 9);
                    }
                }
                break;
            }
        case 2:
            here::draw_offer_bonus_rows((s32)draft_offer, (s32)base_offer, (s32)offered_person, *(s32 *)&whole_frame[52], *(s32 *)*(u8 (*)[16])(s32)&whole_frame[60]);
            break;
        case 1:
            draw_offer_details(draft_offer, base_offer, offered_person, *(s32 *)&whole_frame[52], *(s32 *)*(u8 (*)[16])(s32)&whole_frame[60]);
            break;
        }
        draw_menubar(4, 0);
        if (offer_slot_page != 0) {
            slot_page_buttons = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(100, 555, 790, 590, 3, (char *)((u32)*(u8 (*)[3])(s32)&whole_frame[40]), 1, 0, 1, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
            format_text(text_buffer, back_label);
            ((SearchEditSession *)&screens)->add_button(slot_page_buttons, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
            format_text(text_buffer, cancel_label);
            ((SearchEditSession *)&screens)->add_button(slot_page_buttons, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
            format_text(text_buffer, offer_label);
            ((SearchEditSession *)&screens)->add_button(slot_page_buttons, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        } else {
            pending_offer = contract_manager_2->find_offer((Club *)offered_person->id, (Club *)*(s32 *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4));
            if (pending_offer != 0) {
                pending_offer_type = pending_offer->short_name[24];
                if (pending_offer_type != 4 && pending_offer_type != 1) {
                    pending_offer_buttons = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(100, 555, 790, 590, 3, (char *)((u32)*(u8 (*)[3])(s32)&whole_frame[40]), 1, 0, 1, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
                    format_text(text_buffer, back_label);
                    ((SearchEditSession *)&screens)->add_button(pending_offer_buttons, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
                    format_text(text_buffer, cancel_label);
                    ((SearchEditSession *)&screens)->add_button(pending_offer_buttons, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                    format_text(text_buffer, offer_label);
                    ((SearchEditSession *)&screens)->add_button(pending_offer_buttons, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
                    return;
                }
            }
            new_offer_buttons = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(100, 555, 790, 590, 2, (char *)&whole_frame[46], 1, 0, 1, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
            format_text(text_buffer, cancel_label);
            ((SearchEditSession *)&screens)->add_button(new_offer_buttons, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
            format_text(text_buffer, offer_label);
            ((SearchEditSession *)&screens)->add_button(new_offer_buttons, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        }
    }
}

// fn_004e0180 exact

u32 ContractScreens::draw_offer_text_box(s32 area, char *text)
{
    return ((Display *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text, 0, 0, 0, area);
}

// fn_004e01e0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void destroy_transfer_offer();  // fn_008e5710
};

s32 handle_offer_button(s32 button_row)
{
    char text[8];
    char new_expiry[8];
    s32 result;
    s32 result_2;
    s32 result_3;
    s32 result_4;
    s32 result_5;
    s8 page_value;
    s32 page_value_2;
    s8 page_value_3;
    s8 page_value_4;
    TransferOffer *transfer_offer;
    Block50 *page_value_5;
    Person *page_value_6;
    s8 status;
    StaffContracts *manager_contract;
    s32 page_value_7;
    s8 page_value_8;
    s32 start_day_of_month;
    DbFiles *start_date;
    s32 button_code;
    s32 row;
    s32 offer_slot;
    Person *offer_person;
    TransferOffer *offer;
    char *offer_object;
    s8 offer_state;
    s32 row_2;
    s32 row_3;
    s32 clicked_person_index;
    s32 row_4;
    s32 clicked_value;
    s32 row_5;
    row_5 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (row_5 == 12) {
        clicked_value = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(1, clicked_value, 0);
        return -11;
    }
    row_4 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (row_4 == 3) {
        clicked_person_index = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(0, clicked_person_index, 0);
        screens.set_page_value(2, 0, 0);
        return -11;
    }
    row_3 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (row_3 == 49) {
        open_transfer_rules_screen(0, 0);
        return -4;
    }
    row_2 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (row_2 == 2) {
        offer_slot = screens.get_page_value(3);
        offer = 0;
        if (offer_slot != 0) {
            offer = (TransferOffer *)*(s32 *)offer_slot;
        }
        if (screens.get_page_value(6) != 0) {
            offer_person = (Person *)screens.get_page_value(5);
            if (offer != 0 && (offer->news_serial != offer_person || (offer_state = offer->status) == 3 || offer_state == 2)) {
                offer_object = (char *)*(s32 *)offer_slot;
                if (offer_object != 0) {
                    ((T *)offer_object)->destroy_transfer_offer();
                    delete_object((s32)offer_object);
                }
                *(s32 *)offer_slot = 0;
                open_offer_changed_screen(offer, offer_person);
                return -11;
            }
            open_remove_exchange_screen(offer_slot, human_managers->get_manager_contract(0)->person_id);
            return -4;
        }
        if (offer_slot != 0) {
            open_offer_confirm_screen(offer_slot, 2, offer_slot);
            return -4;
        }
        open_contract_offer_page(0, 0, 11, 1, 0, 3);
        return -4;
    }
    row = row_first_or_usual((u32)&screens, (s16)button_row);
    if (row == 27) {
        human_managers->get_manager_contract(0)->person_id = (Person *)-1;
        return -10;
    }
    button_code = row_first_or_usual((u32)&screens, (s16)button_row);
    if (button_code == 1) {
        manager_contract = human_managers->get_manager_contract(0);
        page_value_5 = (Block50 *)screens.get_page_value(3);
        transfer_offer = 0;
        if (page_value_5 != 0) {
            transfer_offer = page_value_5->field_0;
            page_value_4 = transfer_offer->is_public;
        } else {
            page_value_4 = screens.get_page_value(7);
        }
        page_value_3 = screens.get_page_value(8);
        page_value = screens.get_page_value(28);
        page_value_2 = screens.get_page_value(29);
        page_value_8 = screens.get_page_value(11);
        page_value_7 = screens.get_page_value(12);
        start_date = (DbFiles *)&manager_contract->start_date;
        if (start_date->day_of_month() > 28) {
            start_day_of_month = 28;
        } else {
            start_day_of_month = start_date->day_of_month();
        }
        ((T *)&manager_contract->expiry_date)->copy_date((u32)new_expiry, (s32)((Date *)text)->set_date(start_day_of_month, page_value_8, page_value_7, -1));
        page_value_6 = (Person *)screens.get_page_value(5);
        if (transfer_offer != 0 && (transfer_offer->news_serial != page_value_6 || (status = transfer_offer->status) == 3 || status == 2)) {
            open_offer_changed_screen(transfer_offer, page_value_6);
            return -11;
        }
        open_contract_offer_page(page_value_5, page_value_4, page_value_3, 0, page_value_2, page_value);
        return -4;
    }
    result_5 = handle_contract_edit_button(button_row);
    if (result_5 == 0) {
        result_4 = handle_bonus_button(button_row);
        if (result_4 == 0) {
            result_3 = handle_offer_term_button(button_row);
            if (result_3 == 0) {
                result_2 = run_menubar_action(button_row);
                if (result_2 == 0) {
                    result = follow_screen_link(button_row);
                    return result;
                }
                return result_2;
            }
            return result_3;
        }
        return result_4;
    }
    return result_5;
}

// fn_004e06a0 exact
struct T {
    void do_nothing();  // fn_005a53c0
};

void release_offer_page()
{
    TrainingScreens *page_value;
    page_value = (TrainingScreens *)screens.get_page_value(2);
    if (page_value != 0) {
        ((T *)page_value)->do_nothing();
        delete_object((s32)page_value);
        screens.set_page_value(2, 0, 0);
    }
}

// fn_004e06e0 plays
struct T {
    s32 step_amount_up(s32);  // fn_0043f4e0
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void draw_offer_details(StaffContracts *offered_contract, StaffContracts *requested_contract, Person *person, s32 top_edge, s32 bottom_edge)
{
    struct Frame {
        char text_0[20];
        u8 unused_14[40];
        u8 part_3c[7];
        u8 unused_43[37];
        s32 list_68[8];
        s32 list_88[8];
        char text_a8[400];
        u8 unused_238[80];
        char text_288[200];
        char text_350[100];
        char text_3b4[400];
        char text_544[200];
        char text_60c[400];
        char text_79c[200];
        u8 unused_864[12];
    } frame;
    char record_3c[20];
    u8 frame__1c[4];
    u8 offer_flags[8];
    s32 asking_wage;
    s32 chosen_year_copy;
    s32 show_expiry_notes[4];
    s32 wage_button[4];
    double wage_limit[1];
    s32 panel;
    s8 v2;
    Club *offering_club_index;
    Club *approach_notice_club;
    Club *today_day_and_year;
    Person *notice_second_word;
    Club *notice_club;
    s32 fee_step_index;
    s16 fee_menu;
    s32 fee_button;
    s32 fee_steps_left;
    s32 capped_fee_limit;
    s32 fee_limit;
    s32 fee_step_number;
    s32 fee_step_address;
    s32 next_fee_step_address;
    s32 wage_step_index;
    s16 wage_menu;
    s32 wage_steps_left;
    s32 wage_step_number;
    s32 *wage_step_slot;
    s32 offer_slot_value;
    Club *person_club;
    s8 contract_kind;
    s32 shown_start_year;
    s16 start_minus_button;
    s8 start_month;
    s32 chosen_start_year;
    s32 earliest_start_year;
    u16 previous_month_year;
    s8 previous_month;
    s32 next_start_year;
    s32 chosen_start_year_number;
    Date *offer_start_date;
    Person *today_second_word;
    s32 v36;
    s16 fee_minus_button;
    s64 stepped_wage_amount;
    s16 wage_minus_button;
    s32 game_options;
    s16 divider_colour;
    s32 divider_row;
    s32 v43;
    double wage_limit_copy;
    s32 wage_ceiling;
    Club *bidding_club;
    Club *favoured_club;
    Player *player_2;
    s8 refusal_reasons;
    u32 reply_status_case;
    s32 offering_club_address;
    double page_ratio;
    s32 reason_flags;
    s32 offering_manager_id;
    s32 offering_manager;
    s32 current_manager_id;
    Person *current_manager;
    Club *current_contract_club;
    Person *current_contract;
    s32 existing_contract_flags;
    StaffContracts *existing_contract;
    s8 contract_type_3;
    s16 status_wage_floor;
    double wage_floor_value;
    double reputation_value;
    s32 requested_wage;
    s8 text;
    s16 case_four_reputation;
    s32 reputation_club;
    s16 case_two_reputation;
    s16 case_one_reputation;
    s16 case_zero_reputation;
    u32 floor_status_case;
    current_contract_club = 0;
    *(s32 *)frame.text_0 = 0;
    *(s8 *)frame.part_3c = 2;
    *(s8 *)&frame.part_3c[1] = 14;
    *(s8 *)&frame.part_3c[2] = 2;
    *(s8 *)&frame.part_3c[3] = 14;
    *(s8 *)&frame.part_3c[4] = 2;
    *(s8 *)&frame.part_3c[5] = 2;
    *(s8 *)&frame.part_3c[6] = 2;
    Text comp_text(0);
    Search scratch_contract;
    *(s32 *)&frame.text_0[8] = 0;
    frame.list_68[0] = 0;
    frame.list_68[1] = 0xc350;
    frame.list_68[2] = 0x186a0;
    frame.list_68[3] = 0x3d090;
    frame.list_68[4] = 0x7a120;
    frame.list_68[5] = 0xf4240;
    frame.list_68[6] = 0x1e8480;
    frame.list_68[7] = 0x2dc6c0;
    *(s8 *)(u8 (*)[400])(s32)frame.text_60c = 0;
    v2 = screens.get_page_value(28);
    fee_limit = screens.get_page_value(21);
    offer_slot_value = screens.get_page_value(3);
    frame.text_0[14] = screens.get_page_value(8);
    frame.text_0[15] = screens.get_page_value(13);
    show_expiry_notes[2] = screens.get_page_value(29);
    wage_limit[0] = (double)((T *)&screens)->get_page_value(24);
    reason_flags = screens.get_page_value(25);
    *(float *)&frame.text_0[16] = (double)((T *)&screens)->get_page_value(26) * 0.0010000000474974513;
    *(s32 *)offer_flags = screens.get_page_value(27);
    offering_club_index = requested_contract->club_index;
    if ((s32)offering_club_index > 0 && (s32)offering_club_index < club_count) {
        *(s32 *)&frame.text_0[8] = (s32)&clubs[(s32)offering_club_index];
    }
    frame.text_0[4] = (bottom_edge - top_edge) / here::get_font_height(3);
    panel = ((T *)page_displays[current_page].display)->create_area(110, top_edge, 780, bottom_edge, 7, (u32)frame.part_3c, *(s32 *)&frame.text_0[4], 0, 2, 0, -1);
    current_contract = (Person *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)current_contract;
    if (current_contract != 0 && ((Bits0_6 *)&current_contract->nation_contract_expires.leap)->field != 5) {
        current_contract_club = &clubs[(s32)current_contract->first_name];
    }
    reputation_club = *(s32 *)&frame.text_0[8];
    status_wage_floor = 0;
    status_wage_floor = 0;
    if (reputation_club != 0) {
        floor_status_case = (s8)((Bits4_4 *)&requested_contract->squad_status)->field - 1;
        switch ((s32)floor_status_case) {
        case 0:
            case_zero_reputation = *(s16 *)(reputation_club + 128);
            if (case_zero_reputation > 0x1c52) {
                *(s32 *)&frame.text_0[4] = case_zero_reputation;
                wage_floor_value = (double)*(s32 *)&frame.text_0[4] * 1.25 + 10000.0;
                status_wage_floor = (s32)wage_floor_value;
                goto go_on_2;
            }
            if (case_zero_reputation > 0x186a) {
                *(s32 *)&frame.text_0[4] = case_zero_reputation;
                wage_floor_value = (double)*(s32 *)&frame.text_0[4] + 7500.0;
                status_wage_floor = (s32)wage_floor_value;
                goto go_on_2;
            }
            if (case_zero_reputation > 0x128e) {
                *(s32 *)&frame.text_0[4] = case_zero_reputation;
                wage_floor_value = (double)*(s32 *)&frame.text_0[4] * 0.75 + 2500.0;
                status_wage_floor = (s32)wage_floor_value;
            }
            goto go_on_2;
        case 1:
            case_one_reputation = *(s16 *)(reputation_club + 128);
            if (case_one_reputation > 0x1c52) {
                *(s32 *)&frame.text_0[4] = case_one_reputation;
                wage_floor_value = (double)*(s32 *)&frame.text_0[4] + 7500.0;
                status_wage_floor = (s32)wage_floor_value;
                goto go_on_2;
            }
            if (case_one_reputation > 0x186a) {
                *(s32 *)&frame.text_0[4] = case_one_reputation;
                wage_floor_value = (double)*(s32 *)&frame.text_0[4] * 0.75 + 5000.0;
                status_wage_floor = (s32)wage_floor_value;
                goto go_on_2;
            }
            if (case_one_reputation > 0x128e) {
                *(s32 *)&frame.text_0[4] = case_one_reputation;
                wage_floor_value = (double)*(s32 *)&frame.text_0[4] * 0.5;
                status_wage_floor = (s32)wage_floor_value;
            }
            goto go_on_2;
        case 2:
            case_two_reputation = *(s16 *)(reputation_club + 128);
            if (case_two_reputation > 0x1c52) {
                *(s32 *)&frame.text_0[4] = case_two_reputation;
                wage_floor_value = (double)*(s32 *)&frame.text_0[4] * 0.75 + 5000.0;
                status_wage_floor = (s32)wage_floor_value;
                goto go_on_2;
            }
            if (case_two_reputation > 0x186a) {
                *(s32 *)&frame.text_0[4] = case_two_reputation;
                wage_floor_value = (double)*(s32 *)&frame.text_0[4] * 0.5 + 2500.0;
                status_wage_floor = (s32)wage_floor_value;
                goto go_on_2;
            }
            if (case_two_reputation > 0x128e) {
                *(s32 *)&frame.text_0[4] = case_two_reputation;
                reputation_value = (double)*(s32 *)&frame.text_0[4];
            } else {
                goto go_on_2;
            }
            break;
        case 4:
            case_four_reputation = *(s16 *)(reputation_club + 128);
            if (case_four_reputation > 0x1c52) {
                *(s32 *)&frame.text_0[4] = case_four_reputation;
                wage_floor_value = (double)*(s32 *)&frame.text_0[4] * 0.5;
                status_wage_floor = (s32)wage_floor_value;
                goto go_on_2;
            }
            if (case_four_reputation > 0x186a) {
                *(s32 *)&frame.text_0[4] = case_four_reputation;
                reputation_value = (double)*(s32 *)&frame.text_0[4];
            } else {
                goto go_on_2;
            }
            break;
        default:
            goto go_on_2;
        }
        wage_floor_value = reputation_value * 0.25;
        status_wage_floor = (s32)wage_floor_value;
    }
    go_on_2:;
    if (contract_manager_2->is_free_to_approach(requested_contract) != 0) {
        requested_wage = requested_contract->wage;
        *(s32 *)&frame.text_0[4] = requested_wage;
        if ((double)*(s32 *)&frame.text_0[4] < wage_limit[0] * 1.5) {
            if (*(float *)&frame.text_0[16] <= 2.75 && ((s32)current_contract_club != *(s32 *)&frame.text_0[8] || (s8)(*(s8 *)offer_flags & 2) == 0)) {
                text = frame.text_0[14];
                if ((text != 8 && text != 10 && text != 9 || requested_wage >= 3200) && (*(s8 *)&person->age >= 24 || requested_wage >= status_wage_floor + 3250)) {
                    goto go_on_3;
                }
            }
            format_person_name(person, frame.text_a8, 2000, 1);
            requested_contract->format_wage(frame.text_3b4, 2, 2);
            {
                Money requested_fee_money(requested_contract->signing_on_fee);
                format_money_amount(frame.text_350, 2000, ((Cash *)&requested_fee_money)->get_converted_amount(6), 6);
                contract_type_3 = requested_contract->contract_type;
                if ((s8)(contract_type_3 & 63) == 1) {
                    if ((s8)(contract_type_3 & 128) != 0) {
                        format_text((char *)&text_buffer, (char *)&offer_details_text_1, frame.text_a8, frame.text_3b4);
                    } else {
                        format_text((char *)&text_buffer, (char *)&offer_details_text_2, frame.text_a8, frame.text_3b4);
                    }
                } else {
                    requested_contract->format_expiry_short(frame.text_288, 1);
                    if ((s8)(requested_contract->contract_type & 128) != 0) {
                        format_text((char *)&text_buffer, (char *)&offer_details_text_3, 100, frame.text_a8, frame.text_3b4, frame.text_288);
                    } else if (requested_contract->signing_on_fee != 0) {
                        if (person->id % 2 != 0) {
                            format_text((char *)&text_buffer, (char *)&offer_details_text_4, 100, frame.text_a8, frame.text_3b4, frame.text_288, frame.text_350);
                        } else if (person->professionalism > 10 && person->loyalty > 10) {
                            format_text((char *)&text_buffer, (char *)&offer_details_text_5, 100, frame.text_a8, frame.text_3b4, frame.text_288, frame.text_350);
                        } else {
                            format_text((char *)&text_buffer, (char *)&offer_details_text_6, 100, frame.text_a8, frame.text_3b4, frame.text_288, frame.text_350);
                        }
                    } else {
                        format_text((char *)&text_buffer, (char *)&offer_details_text_7, 100, frame.text_a8, frame.text_3b4, frame.text_288);
                    }
                    ((CompText *)&comp_text)->add_replacement(frame.text_288, 11, 0);
                }
                ((CompText *)&comp_text)->set_text((char *)&text_buffer);
                ((CompText *)&comp_text)->add_replacement(frame.text_a8, 2010, (s32)person);
                ((CompText *)&comp_text)->add_replacement(frame.text_3b4, 6, 0);
            }
            goto go_on_6;
        }
    }
    go_on_3:;
    format_person_name(person, frame.text_a8, 2000, 1);
    requested_contract->format_wage(frame.text_3b4, 2, 2);
    current_manager_id = -1;
    offering_manager_id = -1;
    current_manager_id = -1;
    if (current_contract_club != 0) {
        if ((s32)current_contract_club == *(s32 *)&frame.text_0[8]) {
            existing_contract = contract_manager_2->find_contract(person);
            if (existing_contract != 0) {
                existing_contract_flags = existing_contract->complaint_flags;
                if ((s8)(existing_contract_flags & 2) != 0 && requested_contract->wage < 0x61a8 && existing_contract->wage > 2100) {
                    format_text((char *)&text_buffer, (char *)&offer_details_text_8, frame.text_a8);
                    goto go_on_5;
                }
                if ((existing_contract_flags & 0x6214) != 0) {
                    format_text((char *)&text_buffer, (char *)&offer_details_text_9, frame.text_a8);
                    goto go_on_5;
                }
                if ((s8)(existing_contract_flags & 2) != 0) {
                    if (frame.text_0[15] == 1) {
                        format_text((char *)&text_buffer, (char *)&offer_details_text_8, frame.text_a8);
                        goto go_on_5;
                    }
                    format_text((char *)&text_buffer, (char *)&offer_details_text_10, frame.text_a8);
                    goto go_on_5;
                }
            }
            format_text((char *)&text_buffer, (char *)&offer_details_text_11, frame.text_a8);
            goto go_on_5;
        }
        current_manager = current_contract_club->manager;
        if (current_manager != 0) {
            current_manager_id = current_manager->id;
        }
    }
    offering_manager = *(s32 *)(*(s32 *)&frame.text_0[8] + 207);
    if (offering_manager != 0) {
        offering_manager_id = *(s32 *)offering_manager;
    }
    page_ratio = *(float *)&frame.text_0[16];
    if (current_contract_club != 0) {
        refusal_reasons = all_transfers->build_refusal_reasons(current_contract_club->id, *(s32 *)*(s32 *)&frame.text_0[8], current_manager_id, offering_manager_id, reason_flags, page_ratio, frame.text_60c);
        offering_club_address = *(s32 *)&frame.text_0[8];
    } else {
        offering_club_address = *(s32 *)&frame.text_0[8];
        refusal_reasons = all_transfers->build_refusal_reasons(-1, *(s32 *)offering_club_address, current_manager_id, offering_manager_id, reason_flags, page_ratio, frame.text_60c);
    }
    asking_wage = screens.get_page_value(22);
    if ((double)asking_wage > wage_limit[0] * 1.5) {
        if (*(float *)&frame.text_0[16] >= 3.15 && requested_contract->wage < 0x2ab98 && ((Bits0_6 *)&requested_contract->contract_type)->field != 1) {
            requested_contract->format_expiry_short(frame.text_288, 1);
            if ((s8)(requested_contract->contract_type & 128) != 0) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_3, 100, frame.text_a8, frame.text_3b4, frame.text_288);
            } else {
                format_text((char *)&text_buffer, (char *)&offer_details_text_7, 100, frame.text_a8, frame.text_3b4, frame.text_288);
            }
            ((CompText *)&comp_text)->add_replacement(frame.text_288, 11, 0);
        } else if (refusal_reasons == 0) {
            if (*(float *)&frame.text_0[16] < 0.75) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_12, *(s8 *)(offering_club_address + 55), *(s8 *)(offering_club_address + 55), frame.text_a8, offering_club_address + 4);
            } else {
                format_text((char *)&text_buffer, (char *)&offer_details_text_13, frame.text_a8);
            }
        } else {
            format_text((char *)&text_buffer, (char *)&offer_details_text_23, frame.text_a8, frame.text_60c);
        }
    } else {
        reply_status_case = (s8)((Bits4_4 *)&requested_contract->squad_status)->field - 1;
        switch ((s32)reply_status_case) {
        case 0:
        case 1:
            if (refusal_reasons == 0 || *(float *)&frame.text_0[16] <= 1.25) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_13, frame.text_a8);
                goto go_on_5;
            }
            break;
        case 2:
            if (refusal_reasons != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_14, frame.text_a8, frame.text_60c);
                goto go_on_5;
            }
            format_text((char *)&text_buffer, (char *)&offer_details_text_15, frame.text_a8);
            goto go_on_5;
        case 3:
            if (refusal_reasons != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_16, frame.text_a8, frame.text_60c);
                goto go_on_5;
            }
            format_text((char *)&text_buffer, (char *)&offer_details_text_17, frame.text_a8);
            goto go_on_5;
        case 4:
            if (refusal_reasons != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_18, frame.text_a8, frame.text_60c);
                goto go_on_5;
            }
            format_text((char *)&text_buffer, (char *)&offer_details_text_19, frame.text_a8);
            goto go_on_5;
        case 5:
            if (refusal_reasons != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_20, frame.text_a8, frame.text_60c);
                goto go_on_5;
            }
            format_text((char *)&text_buffer, (char *)&offer_details_text_21, frame.text_a8);
            goto go_on_5;
        default:
            if (person->non_player != 0) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_22, frame.text_a8);
            }
            goto go_on_5;
        }
        format_text((char *)&text_buffer, (char *)&offer_details_text_23, frame.text_a8, frame.text_60c);
    }
    go_on_5:;
    ((CompText *)&comp_text)->set_text((char *)&text_buffer);
    ((CompText *)&comp_text)->add_replacement(frame.text_a8, 2010, (s32)person);
    go_on_6:;
    ((CompText *)&comp_text)->draw_wrapped_text(panel, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
    ((CompUtil *)&comp_text)->clear_comp_text();
    wage_limit_copy = wage_limit[0];
    *(s32 *)frame.text_0 += 2;
    v43 = (s32)wage_limit_copy;
    *(s32 *)((u8 *)&scratch_contract + 12) = v43;
    Money o_frame_34(v43);
    ((StaffContracts *)&scratch_contract)->format_wage(frame.text_544, 2, 2);
    if (person != 0) {
        bidding_club = (Club *)*(s32 *)&frame.text_0[8];
        if (bidding_club != 0) {
            player_2 = person->player;
            if (player_2 != 0 && bidding_club->reputation < player_2->current_reputation + 750) {
                if (is_favourite_person_of(person, bidding_club->chairman) != 0) {
                    favoured_club = club_unless_5(person);
                    if (favoured_club == bidding_club) {
                        format_text((char *)&text_buffer, (char *)&offer_details_text_24, frame.text_544);
                    } else {
                        format_text((char *)&text_buffer, (char *)&offer_details_text_25, frame.text_544);
                    }
                } else {
                    format_text((char *)&text_buffer, (char *)&offer_details_text_26, frame.text_544);
                }
            } else {
                format_text((char *)&text_buffer, (char *)&offer_details_text_26, frame.text_544);
            }
        } else {
            format_text((char *)&text_buffer, (char *)&offer_details_text_26, frame.text_544);
        }
    } else {
        format_text((char *)&text_buffer, (char *)&offer_details_text_26, frame.text_544);
    }
    wage_ceiling = *(s32 *)&o_frame_34;
    if (offered_contract->wage > wage_ceiling) {
        offered_contract->wage = wage_ceiling;
    }
    ((CompText *)&comp_text)->set_text((char *)&text_buffer);
    ((CompText *)&comp_text)->add_replacement(frame.text_544, 7, v43);
    ((CompText *)&comp_text)->draw_wrapped_text(panel, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
    divider_colour = light_grey_colour;
    divider_row = *(s32 *)frame.text_0 += 1;
    ((SearchEditSession *)&screens)->add_label(panel, 0, divider_row, 1, 0, 12, 3, divider_colour, 0);
    *(s32 *)frame.text_0 += 1;
    game_options = game_settings->options;
    if ((game_options & 0x200000) != 0) {
        format_text((char *)&text_buffer, (char *)&offer_details_text_27);
    } else if ((game_options & 0x400000) != 0) {
        format_text((char *)&text_buffer, (char *)&offer_details_text_28);
    } else {
        format_text((char *)&text_buffer, (char *)&offer_details_text_29);
    }
    ((SearchEditSession *)&screens)->add_button(panel, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    if (offered_contract->wage <= 100) {
        wage_minus_button = ((SearchEditSession *)&screens)->add_label(panel, 2, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&dash_text);
    } else {
        wage_minus_button = ((SearchEditSession *)&screens)->add_button(panel, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&dash_text, 5, 0);
    }
    (&screens)->set_page_value(15, wage_minus_button, 0);
    offered_contract->format_wage(frame.text_3b4, 0, 2);
    wage_button[0] = ((SearchEditSession *)&screens)->add_button(panel, 3, *(s32 *)frame.text_0, 1, black_colour, 12, 3, light_grey_colour, frame.text_3b4, 0, 0);
    Money stepped_wage(offered_contract->wage);
    ((Cash *)&stepped_wage)->step_amount_up(8);
    stepped_wage_amount = ((Cash *)&stepped_wage)->get_converted_amount(8);
    if (stepped_wage_amount > ((Cash *)(u8 *)&o_frame_34)->get_converted_amount(8)) {
        ((SearchEditSession *)&screens)->add_label(panel, 4, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&plus_sign_text);
    } else {
        ((SearchEditSession *)&screens)->add_button(panel, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&plus_sign_text, 4, 0);
    }
    ((SearchEditSession *)&screens)->add_button(panel, 5, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&equals_sign_text, 6, 0);
    *(s32 *)frame.text_0 += 1;
    format_text((char *)&text_buffer, (char *)&offer_details_text_30);
    ((SearchEditSession *)&screens)->add_button(panel, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    if (offered_contract->signing_on_fee == 0) {
        fee_minus_button = ((SearchEditSession *)&screens)->add_label(panel, 2, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&dash_text);
    } else {
        fee_minus_button = ((SearchEditSession *)&screens)->add_button(panel, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&dash_text, 24, 0);
    }
    (&screens)->set_page_value(16, fee_minus_button, 0);
    Money fee_money(offered_contract->signing_on_fee);
    format_money_amount((char *)&text_buffer, 2000, ((Cash *)&fee_money)->get_converted_amount(6), 6);
    if (strlen((char *)&text_buffer) > 8) {
        format_money_amount((char *)&text_buffer, 2000, ((Cash *)&fee_money)->get_converted_amount(5), 5);
    }
    fee_button = ((SearchEditSession *)&screens)->add_button(panel, 3, *(s32 *)frame.text_0, 1, black_colour, 12, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    Money stepped_fee(offered_contract->signing_on_fee);
    if (((T *)&stepped_fee)->step_amount_up(4) > fee_limit) {
        ((SearchEditSession *)&screens)->add_label(panel, 4, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&plus_sign_text);
    } else {
        ((SearchEditSession *)&screens)->add_button(panel, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&plus_sign_text, 23, 0);
    }
    ((SearchEditSession *)&screens)->add_button(panel, 5, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&equals_sign_text, 22, 0);
    v36 = *(s32 *)&game_date;
    today_second_word = game_date_second_word;
    offer_start_date = (Date *)&offered_contract->start_date;
    *(s32 *)frame.text_0 += 1;
    Money o_frame_18(v36);
    *(s32 *)&frame__1c = (s32)today_second_word;
    if (date_earlier((u32)(u8 *)&o_frame_18, (s32)offer_start_date) != 0) {
        format_text((char *)&text_buffer, (char *)&offer_details_text_31);
        ((SearchEditSession *)&screens)->add_button(panel, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
        offer_start_date->format_short_numeric_date((char *)&text_buffer, 2000, 255);
        ((SearchEditSession *)&screens)->add_button(panel, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
        *(s32 *)frame.text_0 += 1;
    }
    format_text((char *)&text_buffer, (char *)&offer_details_text_32);
    ((SearchEditSession *)&screens)->add_button(panel, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    frame.text_0[14] = screens.get_page_value(9);
    *(s32 *)&frame.text_0[4] = screens.get_page_value(10);
    start_month = screens.get_page_value(11);
    frame.text_0[16] = start_month;
    chosen_start_year = screens.get_page_value(12);
    chosen_start_year_number = (u16)chosen_start_year;
    next_start_year = offered_contract->start_year + 1;
    frame.text_0[15] = start_month;
    chosen_year_copy = chosen_start_year;
    *(s32 *)&frame.text_0[8] = chosen_start_year_number;
    if ((chosen_start_year_number != next_start_year || start_month <= ((DbFiles *)&offered_contract->start_date)->month_index()) && *(s32 *)&frame.text_0[8] <= offered_contract->start_year + 1) {
        previous_month = start_month - 1;
        if (previous_month < 0) {
            previous_month_year = chosen_start_year - 1;
            previous_month = 11;
        } else {
            previous_month_year = chosen_year_copy;
        }
    } else {
        previous_month = frame.text_0[15];
        previous_month_year = chosen_start_year - 1;
    }
    earliest_start_year = *(s32 *)&frame.text_0[4];
    if (previous_month_year == (u16)earliest_start_year) {
        if (previous_month > frame.text_0[14]) {
            if (previous_month_year < (u16)earliest_start_year) {
                goto go_on_8;
            }
        } else {
            goto go_on_8;
        }
    } else if (previous_month_year < (u16)earliest_start_year) {
        goto go_on_8;
    }
    if (((Bits0_6 *)&offered_contract->contract_type)->field != 1 && ((s16)chosen_start_year == (s16)offered_contract->start_year && start_month == ((DbFiles *)&offered_contract->start_date)->month_index() + 1 || *(s32 *)&frame.text_0[8] == offered_contract->start_year + 1 && start_month == 0 && ((DbFiles *)&offered_contract->start_date)->month_index() == 11)) {
        start_minus_button = ((SearchEditSession *)&screens)->add_button(panel, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&dash_text, 29, 0);
    } else if (((Bits0_6 *)&offered_contract->contract_type)->field != 1) {
        start_minus_button = ((SearchEditSession *)&screens)->add_button(panel, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&dash_text, 10, 0);
    } else {
        go_on_8:;
        start_minus_button = ((SearchEditSession *)&screens)->add_label(panel, 2, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&dash_text);
    }
    (&screens)->set_page_value(17, start_minus_button, 0);
    if (((Bits0_6 *)&offered_contract->contract_type)->field == 1) {
        format_text((char *)&text_buffer, (char *)&offer_details_text_33);
        shown_start_year = *(s32 *)&frame.text_0[8];
    } else {
        shown_start_year = *(s32 *)&frame.text_0[8];
        format_text((char *)&text_buffer, (char *)&month_year_format, get_short_month_name(*(s32 *)&frame.text_0[16]), shown_start_year);
    }
    ((SearchEditSession *)&screens)->add_button(panel, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    contract_kind = ((Bits0_6 *)&offered_contract->contract_type)->field;
    if (contract_kind == 2 && shown_start_year - *(s8 *)&max_contract_years >= (u16)game_year) {
        ((SearchEditSession *)&screens)->add_label(panel, 4, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&plus_sign_text);
    } else if (contract_kind == 1) {
        ((SearchEditSession *)&screens)->add_button(panel, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&plus_sign_text, 29, 0);
    } else {
        ((SearchEditSession *)&screens)->add_button(panel, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&plus_sign_text, 9, 0);
    }
    ((SearchEditSession *)&screens)->add_button(panel, 5, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&equals_sign_text, 11, 0);
    *(s32 *)frame.text_0 += 1;
    format_text((char *)&text_buffer, (char *)&offer_details_text_34);
    ((SearchEditSession *)&screens)->add_label(panel, 1, *(s32 *)frame.text_0, 1, 0, 1, 3, light_grey_colour, (char *)&text_buffer);
    if ((s8)(offered_contract->contract_type & 128) != 0) {
        format_text((char *)&text_buffer, (char *)&offer_details_text_35);
    } else {
        format_text((char *)&text_buffer, (char *)&offer_details_text_36, (u8 *)&empty_text);
    }
    ((SearchEditSession *)&screens)->add_button(panel, 3, *(s32 *)frame.text_0, 1, dark_green_colour, 12, 3, light_grey_colour, (char *)&text_buffer, 30, 0);
    person_club = person->club;
    *(s32 *)frame.text_0 += 1;
    if ((person_club == 0 || person_club->id != (s32)offering_club_index) && offer_slot_value == 0) {
        format_text((char *)&text_buffer, (char *)&offer_details_text_37);
        ((SearchEditSession *)&screens)->add_button(panel, 1, *(s32 *)frame.text_0, 1, 0, 1, 3, light_grey_colour, (char *)&text_buffer, 26, 0);
        if ((s8)screens.get_page_value(7) == 0) {
            format_text((char *)&text_buffer, (char *)&no_label);
            ((SearchEditSession *)&screens)->add_button(panel, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 26, 1);
        } else {
            format_text((char *)&text_buffer, (char *)&yes_label);
            ((SearchEditSession *)&screens)->add_button(panel, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 26, 0);
        }
    }
    *(s32 *)&frame.text_0[8] = 1;
    wage_steps_left = 8;
    wage_step_slot = frame.list_88;
    do {
        wage_step_number = *(s32 *)&frame.text_0[8];
        *wage_step_slot = (s32)((double)*(s32 *)&frame.text_0[8] * wage_limit[0] * 0.125);
        wage_step_slot++;
        wage_steps_left--;
        *(s32 *)&frame.text_0[8] = wage_step_number + 1;
    } while (wage_steps_left != 0);
    if (frame.list_88[0] > 100) {
        wage_menu = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, wage_button[0]);
        for (wage_step_index = 0; (s16)wage_step_index < 8; wage_step_index++) {
            *(s32 *)((u8 *)&scratch_contract + 12) = ((Cash *)&fee_money)->set_from_table(wage_step_index, (u32)frame.list_88, 8);
            ((StaffContracts *)&scratch_contract)->format_wage((char *)&text_buffer, 0, 2);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, 0, 8, *(s32 *)((u8 *)&scratch_contract + 12), wage_menu);
        }
    }
    if ((s16)fee_button != -1) {
        fee_step_number = 0;
        fee_steps_left = 8;
        fee_step_address = (u32)frame.list_68;
        do {
            capped_fee_limit = fee_limit;
            if (fee_limit >= 0x2dc6c0) {
                capped_fee_limit = 0x2dc6c0;
            }
            next_fee_step_address = fee_step_address + 4;
            *(s32 *)fee_step_address = fee_step_number++ * capped_fee_limit / 7;
            fee_steps_left--;
            fee_step_address = next_fee_step_address;
        } while (fee_steps_left != 0);
        if (frame.list_68[1] - frame.list_68[0] > 1000) {
            fee_menu = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, fee_button);
            if (fee_menu != -1) {
                for (fee_step_index = 0; (s16)fee_step_index < 8; fee_step_index++) {
                    ((Cash *)&fee_money)->set_from_table(fee_step_index, (u32)frame.list_68, 8);
                    format_money_amount((char *)&text_buffer, 2000, ((Cash *)&fee_money)->get_converted_amount(5), 5);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, 0, 25, *(s32 *)&fee_money, fee_menu);
                }
            }
        }
    }
    *(s32 *)frame.text_0 += 2;
    if (show_expiry_notes[2] != 0) {
        if (contract_manager_2->find_contract(person) != 0 && contract_manager_2->find_contract(person)->get_expiry_urgency() == 0) {
            Date window_first_date;
            Date &o_frame_3c = *(new (record_3c) Date);
            notice_club = person->club;
            if (notice_club != 0 && notice_club->id == (s32)offering_club_index) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_38);
            } else {
                format_text((char *)&text_buffer, (char *)&offer_details_text_39);
            }
            ((CompText *)&comp_text)->set_text((char *)&text_buffer);
            all_transfers->get_transfer_window_dates((ClubRecords2 *)&window_first_date, (ClubRecords2 *)(u8 *)&o_frame_3c);
            today_day_and_year = (Club *)*(s32 *)&game_date;
            notice_second_word = game_date_second_word;
            *(s32 *)(u8 (*)[12])(s32)&record_3c[8] = (s32)today_day_and_year;
            *(s32 *)((u8 *)(u8 (*)[12])(s32)&record_3c[8] + 4) = (s32)notice_second_word;
            if (*(s16 *)((u8 *)(u8 (*)[12])(s32)&record_3c[8] + 2) == window_first_date.year && (s16)(s32)today_day_and_year == window_first_date.day) {
                ((Date *)(u8 *)&o_frame_3c)->format_long_weekday_date(frame.text_79c, 200, 255);
                format_text((char *)&text_buffer, (char *)&offer_details_text_40, frame.text_79c);
            } else {
                window_first_date.format_long_weekday_date(frame.text_79c, 200, 255);
                format_text((char *)&text_buffer, (char *)&offer_details_text_41, frame.text_79c);
            }
            ((CompText *)&comp_text)->append_text((char *)&text_buffer);
            ((CompText *)&comp_text)->draw_wrapped_text(panel, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
        } else if (contract_manager_2->find_contract(person) != 0 && contract_manager_2->find_contract(person)->get_expiry_urgency() != 0) {
            approach_notice_club = person->club;
            if (approach_notice_club != 0 && approach_notice_club->id == (s32)offering_club_index) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_42);
            } else {
                format_text((char *)&text_buffer, (char *)&offer_details_text_43);
            }
            ((CompText *)&comp_text)->set_text((char *)&text_buffer);
            ((CompText *)&comp_text)->draw_wrapped_text(panel, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
            *(s32 *)frame.text_0 += 2;
            format_text((char *)&text_buffer, (char *)&offer_details_text_44);
            ((SearchEditSession *)&screens)->add_label(panel, 1, *(s32 *)frame.text_0, 1, 0, 1, 3, light_grey_colour, (char *)&text_buffer);
            if (v2 == 3) {
                format_text((char *)&text_buffer, (char *)&offer_details_text_45);
                ((SearchEditSession *)&screens)->add_button(panel, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 48, 0);
            } else {
                format_text((char *)&text_buffer, (char *)&offer_details_text_46);
                ((SearchEditSession *)&screens)->add_button(panel, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 48, 3);
            }
            *(s32 *)frame.text_0 += 1;
        }
    }
}

// fn_004e2280 plays
struct T {
    s32 step_amount_up(s32);  // fn_0043f4e0
    s32 get_contract_wage(s32);  // fn_004d0c20
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

u32 handle_contract_edit_button(s16 button_row)
{
    struct Frame {
        s32 part_0;
        s32 part_4;
        u8 unused_8[528];
    } frame;
    u8 frame__44[4];
    u8 frame__3c[4];
    char frame__20[20];
    char frame__4[24];
    StaffContracts *offer;
    StaffContracts *draft_offer;
    u8 old_squad_status;
    u32 status_case;
    s8 job_choice;
    Person *person;
    Club *club;
    double contract_wage;
    Club *person_club;
    s32 wage_limit;
    s32 job;
    s32 clicked_value;
    s32 page_seven_choice;
    s32 result;
    s16 date_up_control;
    s16 date_text_control;
    s16 earlier_date_down_control;
    s16 type_date_down_control;
    s16 later_date_up_control;
    s16 later_date_down_control;
    s16 fee_up_control;
    s16 lower_fee_down_control;
    s16 raise_fee_down_control;
    s16 lower_wage_up_control;
    s16 lower_wage_down_control;
    s16 raise_wage_up_control;
    s16 raise_wage_down_control;
    s32 new_expiry_year;
    s32 expiry_year_choice;
    u16 earliest_expiry_year;
    u16 previous_month_year;
    s8 earliest_expiry_month;
    s8 previous_month;
    s32 next_start_year;
    s32 month_value;
    s8 stepped_month;
    s32 current_year_choice;
    u16 shown_expiry_year;
    u16 next_expiry_year;
    s16 later_date_text_control;
    s8 next_month;
    s32 next_game_year;
    s32 chosen_year;
    s8 toggled_contract_type;
    s8 current_contract_type;
    s32 type_expiry_year;
    s16 type_date_text_control;
    s16 lower_fee_text_control;
    s16 raise_fee_text_control;
    s32 restored_fee_ceiling;
    s32 offered_fee;
    s32 fee_ceiling;
    s32 chosen_fee;
    s16 lower_wage_text_control;
    s64 converted_amount;
    s16 raise_wage_text_control;
    u32 button_case;
    s32 button_kind;
    s32 offer_slot_entry;
    s32 offer_slot;
    s32 person_index;
    HumanManager *managers;
    managers = human_managers;
    *(s32 *)((u8 *)&frame__4 + 16) = -1;
    draft_offer = managers->get_manager_contract(0);
    if (draft_offer == 0) {
        REPORT_ERROR(contract_screens_source, 2868);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    person_index = (&screens)->get_page_value(0);
    *(s32 *)((u8 *)&frame__4 + 4) = (s32)&persons[person_index];
    *(s32 *)&frame__20 = *(s32 *)(page_managers[current_page].manager + 57);
    offer = (StaffContracts *)(&screens)->get_page_value(2);
    *(s32 *)((u8 *)&frame__4 + 20) = (&screens)->get_page_value(21);
    *(s32 *)((u8 *)&frame__20 + 16) = draft_offer->wage;
    Money fee_money(draft_offer->signing_on_fee);
    offer_slot = (&screens)->get_page_value(3);
    if (offer_slot != 0) {
        offer_slot_entry = *(s32 *)offer_slot;
        if (offer_slot_entry != 0) {
            *(s32 *)((u8 *)&frame__4 + 16) = *(s32 *)(offer_slot_entry + 32);
        }
    }
    earliest_expiry_month = (&screens)->get_page_value(9);
    earliest_expiry_year = (&screens)->get_page_value(10);
    Money expiry_month((&screens)->get_page_value(11));
    expiry_year_choice = (&screens)->get_page_value(12);
    next_expiry_year = expiry_year_choice;
    shown_expiry_year = expiry_year_choice;
    button_kind = row_first_or_usual((u32)&screens, button_row);
    button_case = button_kind - 4;
    switch ((s32)button_case) {
    case 3:
    case 4:
        draft_offer->wage = row_second((u32)&screens, button_row);
        result = -11;
        return result;
    case 0:
        (&screens)->get_page_value(8);
        draft_offer->round_wage_to_currency();
        {
            Money limit_money((&screens)->get_page_value(24));
            raise_wage_down_control = (&screens)->get_page_value(15);
            (&screens)->send_control_number(raise_wage_down_control, 2);
            (&screens)->send_control_long(raise_wage_down_control, 12);
            (&screens)->send_control_dword(raise_wage_down_control, 5);
            raise_wage_text_control = raise_wage_down_control + 1;
            {
                Money raised_wage_money(draft_offer->wage);
                draft_offer->format_wage((char *)&text_buffer, 0, 2);
                (&screens)->send_control_text(raise_wage_text_control, (char *)&text_buffer);
                raise_wage_up_control = raise_wage_down_control + 2;
                ((Cash *)&raised_wage_money)->step_amount_up(8);
                converted_amount = ((Cash *)&raised_wage_money)->get_converted_amount(8);
                if (converted_amount > ((Cash *)&limit_money)->get_converted_amount(8)) {
                    (&screens)->send_control_dword(raise_wage_up_control, 6);
                    (&screens)->send_control_long(raise_wage_up_control, 44);
                    (&screens)->send_control_dword(raise_wage_up_control, 0);
                    (&screens)->send_refresh_packet(0, 0);
                    result = 0;
                    return result;
                }
                (&screens)->send_control_dword(raise_wage_up_control, 2);
                (&screens)->send_control_long(raise_wage_up_control, 12);
                (&screens)->send_control_dword(raise_wage_up_control, 4);
                (&screens)->send_refresh_packet(0, 0);
                result = 0;
                return result;
            }
        }
    case 1:
        draft_offer->round_wage_down_to_currency();
        lower_wage_down_control = (&screens)->get_page_value(15);
        if (draft_offer->wage <= 100) {
            (&screens)->send_control_dword(lower_wage_down_control, 6);
            (&screens)->send_control_long(lower_wage_down_control, 44);
            (&screens)->send_control_dword(lower_wage_down_control, 0);
        } else {
            (&screens)->send_control_dword(lower_wage_down_control, 2);
            (&screens)->send_control_long(lower_wage_down_control, 12);
            (&screens)->send_control_dword(lower_wage_down_control, 5);
        }
        lower_wage_text_control = lower_wage_down_control + 1;
        draft_offer->format_wage((char *)&text_buffer, 0, 2);
        (&screens)->send_control_text(lower_wage_text_control, (char *)&text_buffer);
        lower_wage_up_control = lower_wage_down_control + 2;
        (&screens)->send_control_number(lower_wage_up_control, 2);
        (&screens)->send_control_long(lower_wage_up_control, 12);
        (&screens)->send_control_dword(lower_wage_up_control, 4);
        (&screens)->send_refresh_packet(0, 0);
        result = 0;
        return result;
    case 2:
        result = -11;
        draft_offer->wage = offer->wage;
        return result;
    case 21:
        chosen_fee = row_second((u32)&screens, button_row);
        fee_ceiling = *(s32 *)((u8 *)&frame__4 + 20);
        draft_offer->signing_on_fee = chosen_fee;
        if (chosen_fee > fee_ceiling) {
            draft_offer->signing_on_fee = fee_ceiling;
        }
        result = -11;
        return result;
    case 18:
        offered_fee = offer->signing_on_fee;
        restored_fee_ceiling = *(s32 *)((u8 *)&frame__4 + 20);
        draft_offer->signing_on_fee = offered_fee;
        if (offered_fee > restored_fee_ceiling) {
            draft_offer->signing_on_fee = restored_fee_ceiling;
        }
        result = -11;
        return result;
    case 19:
        ((Cash *)&fee_money)->step_amount_up(4);
        draft_offer->signing_on_fee = *(s32 *)&fee_money;
        raise_fee_down_control = (&screens)->get_page_value(16);
        (&screens)->send_control_number(raise_fee_down_control, 2);
        (&screens)->send_control_long(raise_fee_down_control, 12);
        (&screens)->send_control_dword(raise_fee_down_control, 24);
        raise_fee_text_control = raise_fee_down_control + 1;
        *(s32 *)&expiry_month = draft_offer->signing_on_fee;
        format_money_amount((char *)&text_buffer, 200, ((Cash *)&expiry_month)->get_converted_amount(6), 6);
        if (strlen((char *)&text_buffer) > 8) {
            format_money_amount((char *)&text_buffer, 200, ((Cash *)&expiry_month)->get_converted_amount(5), 5);
        }
        (&screens)->send_control_text(raise_fee_text_control, (char *)&text_buffer);
        fee_up_control = raise_fee_down_control + 2;
        if (((T *)&expiry_month)->step_amount_up(4) > *(s32 *)((u8 *)&frame__4 + 20)) {
            (&screens)->send_control_dword(fee_up_control, 6);
            (&screens)->send_control_long(fee_up_control, 44);
            (&screens)->send_control_dword(fee_up_control, 0);
            (&screens)->send_refresh_packet(0, 0);
            result = 0;
            return result;
        }
        (&screens)->send_control_dword(fee_up_control, 2);
        break;
    case 20:
        ((Cash *)&fee_money)->step_amount_down(4);
        draft_offer->signing_on_fee = *(s32 *)&fee_money;
        lower_fee_down_control = (&screens)->get_page_value(16);
        if (draft_offer->signing_on_fee == 0) {
            (&screens)->send_control_dword(lower_fee_down_control, 6);
            (&screens)->send_control_long(lower_fee_down_control, 44);
            (&screens)->send_control_dword(lower_fee_down_control, 0);
        } else {
            (&screens)->send_control_dword(lower_fee_down_control, 2);
            (&screens)->send_control_long(lower_fee_down_control, 12);
            (&screens)->send_control_dword(lower_fee_down_control, 24);
        }
        lower_fee_text_control = lower_fee_down_control + 1;
        {
            Money lowered_fee_money(draft_offer->signing_on_fee);
            format_money_amount((char *)&text_buffer, 200, ((Cash *)&lowered_fee_money)->get_converted_amount(6), 6);
            if (strlen((char *)&text_buffer) > 8) {
                format_money_amount((char *)&text_buffer, 200, ((Cash *)&lowered_fee_money)->get_converted_amount(5), 5);
            }
            (&screens)->send_control_text(lower_fee_text_control, (char *)&text_buffer);
            fee_up_control = lower_fee_down_control + 2;
            (&screens)->send_control_number(fee_up_control, 2);
            break;
        }
    case 25:
        type_date_down_control = (&screens)->get_page_value(17);
        current_contract_type = draft_offer->contract_type;
        if ((s8)(current_contract_type & 63) == 1) {
            draft_offer->contract_type = current_contract_type & 194 | 2;
            (&screens)->send_control_number(type_date_down_control, 2);
            (&screens)->send_control_long(type_date_down_control, 12);
            (&screens)->send_control_dword(type_date_down_control, 10);
            type_expiry_year = (u16)expiry_year_choice;
            type_date_text_control = type_date_down_control + 1;
            format_text((char *)&text_buffer, (char *)&month_year_format, get_short_month_name(*(s32 *)&expiry_month), type_expiry_year);
            (&screens)->send_control_text(type_date_text_control, (char *)&text_buffer);
            date_up_control = type_date_down_control + 2;
            if (type_expiry_year - *(s8 *)&max_contract_years >= (u16)game_year) {
                (&screens)->send_control_number(date_up_control, 6);
                (&screens)->send_control_long(date_up_control, 44);
                (&screens)->send_control_dword(date_up_control, 0);
                (&screens)->send_refresh_packet(0, 0);
                result = 0;
                return result;
            }
            (&screens)->send_control_number(date_up_control, 2);
            (&screens)->send_control_long(date_up_control, 12);
            (&screens)->send_control_dword(date_up_control, 9);
            (&screens)->send_refresh_packet(0, 0);
            result = 0;
            return result;
        }
        draft_offer->contract_type = current_contract_type & 193 | 1;
        (&screens)->send_control_number(type_date_down_control, 3);
        (&screens)->send_control_long(type_date_down_control, 44);
        (&screens)->send_control_dword(type_date_down_control, 0);
        date_text_control = type_date_down_control + 1;
        format_text((char *)&text_buffer, (char *)&offer_details_text_33);
        goto otherwise;
    case 5:
        toggled_contract_type = draft_offer->contract_type;
        if ((s8)(toggled_contract_type & 63) == 1) {
            draft_offer->contract_type = toggled_contract_type & 194 | 2;
        } else {
            next_month = *(s8 *)&expiry_month;
            draft_offer->contract_type = toggled_contract_type & 194 | 2;
            chosen_year = (u16)expiry_year_choice;
            next_game_year = (u16)game_year + 1;
            if ((chosen_year != next_game_year || next_month < earliest_expiry_month) && chosen_year <= next_game_year) {
                next_month++;
                *(s8 *)&expiry_month = next_month;
                if (next_month > 11) {
                    next_expiry_year = expiry_year_choice + 1;
                    next_month = 0;
                    *(s8 *)&expiry_month = 0;
                }
            } else {
                next_expiry_year = expiry_year_choice + 1;
            }
            (&screens)->set_page_value(11, next_month, 0);
            (&screens)->set_page_value(12, next_expiry_year, 0);
            shown_expiry_year = next_expiry_year;
        }
        later_date_down_control = (&screens)->get_page_value(17);
        (&screens)->send_control_number(later_date_down_control, 2);
        (&screens)->send_control_long(later_date_down_control, 12);
        (&screens)->send_control_dword(later_date_down_control, 10);
        later_date_text_control = later_date_down_control + 1;
        format_text((char *)&text_buffer, (char *)&month_year_format, get_short_month_name(*(s32 *)&expiry_month), shown_expiry_year);
        (&screens)->send_control_text(later_date_text_control, (char *)&text_buffer);
        later_date_up_control = later_date_down_control + 2;
        if (shown_expiry_year - *(s8 *)&max_contract_years >= (u16)game_year) {
            (&screens)->send_control_number(later_date_up_control, 6);
            (&screens)->send_control_long(later_date_up_control, 44);
            (&screens)->send_control_dword(later_date_up_control, 0);
            (&screens)->send_refresh_packet(0, 0);
            result = 0;
            return result;
        }
        (&screens)->send_control_number(later_date_up_control, 2);
        (&screens)->send_control_long(later_date_up_control, 12);
        (&screens)->send_control_dword(later_date_up_control, 9);
        (&screens)->send_refresh_packet(0, 0);
        result = 0;
        return result;
    case 6:
        current_year_choice = (u16)expiry_year_choice;
        if ((current_year_choice != (u16)game_year + 1 || *(s8 *)&expiry_month <= ((DbFiles *)&game_date)->month_index()) && current_year_choice <= (u16)game_year + 1) {
            stepped_month = *(s8 *)&expiry_month -= 1;
            if (stepped_month < 0) {
                expiry_year_choice += 0xffff;
                *(s8 *)&expiry_month = 11;
            }
        } else {
            expiry_year_choice += 0xffff;
        }
        month_value = *(s8 *)&expiry_month;
        *(s32 *)&frame__3c = month_value;
        (&screens)->set_page_value(11, month_value, 0);
        new_expiry_year = (u16)expiry_year_choice;
        (&screens)->set_page_value(12, new_expiry_year, 0);
        earlier_date_down_control = (&screens)->get_page_value(17);
        previous_month = *(s8 *)&expiry_month;
        next_start_year = draft_offer->start_year + 1;
        *(s32 *)&frame__44 = expiry_year_choice;
        if ((new_expiry_year != next_start_year || *(s8 *)&expiry_month <= ((DbFiles *)&draft_offer->start_date)->month_index()) && new_expiry_year <= draft_offer->start_year + 1) {
            previous_month = *(s8 *)&expiry_month - 1;
            if (previous_month < 0) {
                previous_month_year = expiry_year_choice - 1;
                previous_month = 11;
            } else {
                previous_month_year = *(s32 *)&frame__44;
            }
        } else {
            previous_month_year = expiry_year_choice - 1;
        }
        if (previous_month_year == earliest_expiry_year) {
            if (previous_month > earliest_expiry_month) {
                if (previous_month_year < earliest_expiry_year) {
                    goto go_on;
                }
            } else {
                goto go_on;
            }
        } else if (previous_month_year < earliest_expiry_year) {
            goto go_on;
        }
        if ((s16)expiry_year_choice == (s16)draft_offer->start_year && *(s32 *)&frame__3c == ((DbFiles *)&draft_offer->start_date)->month_index() + 1 || new_expiry_year == draft_offer->start_year + 1 && *(s8 *)&expiry_month == 0 && ((DbFiles *)&draft_offer->start_date)->month_index() == 11) {
            (&screens)->send_control_number(earlier_date_down_control, 2);
            (&screens)->send_control_long(earlier_date_down_control, 12);
            (&screens)->send_control_dword(earlier_date_down_control, 29);
        } else if (((Bits0_6 *)&draft_offer->contract_type)->field != 1) {
            (&screens)->send_control_number(earlier_date_down_control, 2);
            (&screens)->send_control_long(earlier_date_down_control, 12);
            (&screens)->send_control_dword(earlier_date_down_control, 10);
        } else {
            go_on:;
            (&screens)->send_control_number(earlier_date_down_control, 6);
            (&screens)->send_control_long(earlier_date_down_control, 44);
            (&screens)->send_control_dword(earlier_date_down_control, 0);
        }
        date_text_control = earlier_date_down_control + 1;
        format_text((char *)&text_buffer, (char *)&month_year_format, get_short_month_name(*(s32 *)&expiry_month), new_expiry_year);
        goto otherwise;
    default:
        result = 0;
        return result;
    case 7:
        (&screens)->set_page_value(11, ((DbFiles *)&offer->expiry_date)->month_index(), 0);
        (&screens)->set_page_value(12, offer->expiry_year, 0);
        ((SBits0_6 *)&draft_offer->contract_type)->field = ((SBits0_6 *)&offer->contract_type)->field;
        result = -11;
        return result;
    case 22:
        page_seven_choice = row_second((u32)&screens, button_row);
        (&screens)->set_page_value(7, page_seven_choice, 0);
        result = -11;
        return result;
    case 44:
        clicked_value = row_second((u32)&screens, button_row);
        (&screens)->set_page_value(28, clicked_value, 0);
        result = -11;
        return result;
    case 24:
        job_choice = (&screens)->get_page_value(8);
        person = (Person *)*(s32 *)((u8 *)&frame__4 + 4);
        club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
        if (person->player != 0) {
            job_choice = job_choice == 11 ? 15 : 11;
        } else {
            do {
                job_choice++;
                *(s8 *)((u8 *)&frame__4 + 4) = job_choice;
                if (job_choice == 11) {
                    job_choice = 0;
                    *(s8 *)((u8 *)&frame__4 + 4) = 0;
                }
                job = *(s32 *)((u8 *)&frame__4 + 4);
            } while (contract_manager_2->is_suited_to_job(job, person) == 0);
            if (job_choice != 11 && job_choice != 12 && job_choice != 15 && job_choice != 13) {
                wage_limit = ((Finance *)finance_manager->get_club_finances(club))->get_wage_limit_for_job(job);
                *(double *)&frame__20 = (double)wage_limit;
                if (club_of(person) != 0) {
                    person_club = (Club *)(s32)club_of(person);
                    if (person_club == club) {
                        contract_wage = (double)((T *)contract_manager_2)->get_contract_wage((s32)person);
                        if (contract_wage > *(double *)&frame__20) {
                            *(double *)&frame__20 = contract_wage;
                        }
                    }
                }
            } else {
                *(double *)&frame__20 = (double)((T *)finance_manager->get_club_finances(club))->get_wage_limit_for_person((s32)person, -1);
            }
            (&screens)->set_page_value(24, (s32)*(double *)&frame__20, 0);
        }
        (&screens)->set_page_value(8, job_choice, 0);
        result = -11;
        return result;
    case 26:
        ((Bits7_1 *)&draft_offer->contract_type)->field = (s8)(draft_offer->contract_type & 128) == 0;
        result = -11;
        return result;
    case 27:
        old_squad_status = draft_offer->squad_status;
        status_case = (s8)(old_squad_status >> 4) - 1;
        switch ((s32)status_case) {
        case 0:
            if (*(s8 *)(*(s32 *)((u8 *)&frame__4 + 4) + 24) < 24) {
                draft_offer->squad_status = old_squad_status & 15 | 80;
                break;
            }
            draft_offer->squad_status = old_squad_status & 15 | 64;
            break;
        case 1:
            draft_offer->squad_status = old_squad_status & 15 | 16;
            break;
        case 2:
            draft_offer->squad_status = old_squad_status & 15 | 32;
            break;
        case 3:
            draft_offer->squad_status = old_squad_status & 15 | 48;
            break;
        case 4:
            draft_offer->squad_status = old_squad_status & 15 | 64;
            break;
        }
        offer->set_offer_terms((Person *)*(s32 *)((u8 *)&frame__4 + 4), (Club *)*(s32 *)&frame__20, *(s32 *)((u8 *)&frame__4 + 16), ((Bits4_4 *)&draft_offer->squad_status)->field, 11, (Person *)&frame.part_0, (u32)&frame.part_4);
        (&screens)->set_page_value(25, frame.part_0, 0);
        (&screens)->set_page_value(26, (s32)(*(float *)&frame.part_4 * 1000.0), 0);
        result = -11;
        return result;
    }
    (&screens)->send_control_long(fee_up_control, 12);
    (&screens)->send_control_dword(fee_up_control, 23);
    (&screens)->send_refresh_packet(0, 0);
    result = 0;
    return result;
    otherwise:;
    (&screens)->send_control_text(date_text_control, (char *)&text_buffer);
    date_up_control = date_text_control + 1;
    (&screens)->send_control_number(date_up_control, 2);
    (&screens)->send_control_long(date_up_control, 12);
    (&screens)->send_control_dword(date_up_control, 9);
    (&screens)->send_refresh_packet(0, 0);
    result = 0;
    return result;
}

// fn_004e30f0 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
};
#pragma pack(1)
void before() {}

void draw_offer_bonus_rows(s32 edited_contract, s32 demanded_contract, s32 person, s32 top, Money bottom_then_amount)  // fn_004e30f0
{
    struct Frame {
        u8 unused[4];
        s32 row;
        u8 unused_2[28];
        char text[8];
        u8 unused_3[8];
        char row_data[9];
        u8 unused_4[3];
        char table[20];
        char out[32];
        u8 unused_5[12];
    } frame;
    s16 *saved_control_reader;
    s16 *saved_control;
    s16 dash_control;
    s32 *bonus_pointer;
    ContractManager *contracts_manager;
    s32 bonus_index = 0;
    frame.row = 0;
    frame.row_data[0] = 2;
    frame.row_data[1] = 1;
    frame.row_data[2] = 14;
    frame.row_data[3] = 2;
    frame.row_data[4] = 8;
    frame.row_data[5] = 2;
    frame.row_data[6] = 2;
    frame.row_data[7] = 2;
    frame.row_data[8] = 6;
    Text wrapped_text(0);
    Money money(0);
    contracts_manager = contract_manager_2;
    *(s32 *)frame.text = -1;
    *(s16 *)&frame.text[4] = -1;
    s32 free_to_approach = contracts_manager->is_free_to_approach((StaffContracts *)demanded_contract);
    s32 line_height = get_font_height(3);
    s32 list_bottom = *(s32 *)&bottom_then_amount;
    s8 line_count = (list_bottom - top) / line_height;
    s32 panel = ((T *)page_displays[current_page].display)->create_area(110, top, 780, list_bottom, 9, (u32)frame.row_data, line_count, 0, 2, light_grey_colour, -1);
    format_text(text_buffer, contract_offer_text_bonus_heading);
    ((CompText *)&wrapped_text)->set_text(text_buffer);
    ((CompText *)&wrapped_text)->draw_wrapped_text(panel, 120, 770, (u32)&frame.row, 3, light_grey_colour, 0, 0);
    Club *club_index = ((StaffContracts *)demanded_contract)->club_index;
    frame.row += 2;
    s32 bonus_slot = 0;
    s32 bonus_limit = ((T *)finance_manager->get_club_finances(&clubs[(s32)club_index]))->get_wage_limit_for_person(person, -1) / 10;
    bonus_pointer = (s32 *)(edited_contract + 16);
    s32 bonus_offset = demanded_contract - edited_contract;
    *(s32 *)&bottom_then_amount = 0;
    saved_control = (s16 *)frame.text;
    do {
        if (is_valid_clean_sheet_bonus((Person *)person, bonus_index) != 0) {
            if (*bonus_pointer > bonus_limit) {
                *bonus_pointer = bonus_limit;
            }
            s32 bonus_amount = *(s32 *)(bonus_offset + (s32)bonus_pointer);
            if (bonus_amount > -1 && free_to_approach != 0 && bonus_amount <= bonus_limit) {
                ((SearchEditSession *)&screens)->add_label(panel, 1, frame.row, 1, 0, 12, 3, orange_colour, asterisk_text);
                Money demanded_money(*(s32 *)(bonus_offset + (s32)bonus_pointer));
                format_money_amount(text_buffer, 2000, ((Cash *)&demanded_money)->get_converted_amount(10), 10);
                if (strlen(text_buffer) > 8) {
                    format_money_amount(text_buffer, 2000, ((Cash *)&demanded_money)->get_converted_amount(9), 9);
                }
                print_to_text(frame.out, text_format_2, text_buffer);
            } else {
                frame.out[0] = 0;
            }
            s32 bonus_value = *bonus_pointer;
            if (bonus_value > -1) {
                *(s32 *)&bottom_then_amount = bonus_value;
                get_bonus_name(bonus_index, text_buffer);
                ((SearchEditSession *)&screens)->add_button(panel, 2, frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 14, bonus_slot);
                if (*(s32 *)&bottom_then_amount <= 5) {
                    dash_control = ((SearchEditSession *)&screens)->add_label(panel, 3, frame.row, 48, navy_colour, 44, 3, light_grey_colour, dash_text);
                } else {
                    dash_control = ((SearchEditSession *)&screens)->add_button(panel, 3, frame.row, 48, navy_colour, 12, 3, light_grey_colour, dash_text, 16, bonus_slot);
                }
                screens.set_page_value(bonus_slot + 18, dash_control, 0);
                format_money_amount(text_buffer, 2000, ((Cash *)&bottom_then_amount)->get_converted_amount(10), 10);
                if (strlen(text_buffer) > 8) {
                    format_money_amount(text_buffer, 2000, ((Cash *)&bottom_then_amount)->get_converted_amount(9), 9);
                }
                *saved_control = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(panel, 4, frame.row, 1, 0, 12, 3, light_grey_colour, text_buffer, 0, 0));
                if (*(s32 *)&bottom_then_amount >= bonus_limit) {
                    ((SearchEditSession *)&screens)->add_label(panel, 5, frame.row, 48, navy_colour, 44, 3, light_grey_colour, plus_sign_text);
                } else {
                    ((SearchEditSession *)&screens)->add_button(panel, 5, frame.row, 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 15, bonus_slot);
                }
                ((SearchEditSession *)&screens)->add_button(panel, 6, frame.row, 48, navy_colour, 12, 3, light_grey_colour, equals_sign_text, 17, bonus_slot);
                if (frame.out[0] != 0) {
                    ((SearchEditSession *)&screens)->add_button(panel, 8, frame.row, 1, 0, 1, 3, orange_colour, frame.out, 17, bonus_slot);
                }
            } else {
                get_bonus_name(bonus_index, text_buffer);
                ((SearchEditSession *)&screens)->add_button(panel, 2, frame.row, 1, 0, 1, 3, grey_colour, text_buffer, 13, bonus_slot);
                ((SearchEditSession *)&screens)->add_button(panel, 3, frame.row, 48, navy_colour, 44, 3, light_grey_colour, dash_text, 13, bonus_slot);
                if (frame.out[0] != 0) {
                    strcpy(text_buffer, frame.out);
                    bonus_index = *(s32 *)&bottom_then_amount;
                } else {
                    Money default_bonus_money(((StaffContracts *)edited_contract)->wage / 10);
                    format_money_amount(text_buffer, 2000, ((Cash *)&default_bonus_money)->get_converted_amount(10), 10);
                    if (strlen(text_buffer) > 8) {
                        format_money_amount(text_buffer, 2000, ((Cash *)&default_bonus_money)->get_converted_amount(9), 9);
                    }
                }
                ((SearchEditSession *)&screens)->add_button(panel, 4, frame.row, 1, 0, 44, 3, light_grey_colour, text_buffer, 13, bonus_slot);
                ((SearchEditSession *)&screens)->add_button(panel, 5, frame.row, 48, navy_colour, 44, 3, light_grey_colour, plus_sign_text, 13, bonus_slot);
                ((SearchEditSession *)&screens)->add_button(panel, 6, frame.row, 48, navy_colour, 44, 3, light_grey_colour, equals_sign_text, 13, bonus_slot);
                if (frame.out[0] != 0) {
                    ((SearchEditSession *)&screens)->add_button(panel, 8, frame.row, 1, 0, 33, 3, orange_colour, frame.out, 13, bonus_slot);
                }
            }
            frame.row++;
        }
        bonus_index++;
        bonus_slot++;
        bonus_pointer++;
        saved_control++;
        *(s32 *)&bottom_then_amount = bonus_index;
    } while ((s16)bonus_index < 3);
    if (free_to_approach != 0) {
        frame.row = line_count - 1;
        format_text(text_buffer, offer_page_text_8);
        ((CompText *)&wrapped_text)->set_text(text_buffer);
        ((CompText *)&wrapped_text)->draw_wrapped_text(panel, 120, 770, (u32)&frame.row, 3, orange_colour, 0, 0);
    }
    s32 steps_left = 5;
    s32 limit_step_pointer = (u32)frame.table;
    s32 limit_multiple = bonus_limit;
    do {
        s32 next_step_pointer = limit_step_pointer + 4;
        s32 next_multiple = limit_multiple + bonus_limit;
        steps_left--;
        *(s32 *)limit_step_pointer = limit_multiple / 5;
        limit_step_pointer = next_step_pointer;
        limit_multiple = next_multiple;
    } while (steps_left != 0);
    s32 popup_value_slot = 42;
    saved_control_reader = (s16 *)frame.text;
    for (s32 left = 3; left != 0; left--) {
        s16 target_control = *saved_control_reader;
        if (target_control != -1) {
            s32 choice_index = 0;
            do {
                ((Cash *)&money)->set_from_table(choice_index, (u32)frame.table, 5);
                format_money_amount(text_buffer, 2000, ((Cash *)&money)->get_converted_amount(10), 10);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, popup_value_slot, *(s32 *)&money, target_control);
                choice_index++;
            } while ((s16)choice_index < 5);
        }
        saved_control_reader++;
        popup_value_slot++;
    }
}

// fn_004e39c0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 contract_screens_source[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" s32 finance_manager;
extern "C" s32 human_managers;
extern "C" u8 left_button_down[];
extern "C" u8 screens[];
extern "C" u8 page_displays[];
extern "C" s16 current_page;
extern "C" s16 fallback_widget_id;
extern "C" u8 text_buffer[];
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" u32 strlen(s8 *);
struct T {
    s64 get_converted_amount(s32);  // fn_0043f460
    void step_amount_up(s32);  // fn_0043f4e0
    void step_amount_down(s32);  // fn_0043f580
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 get_club_finances(s32);  // fn_005a0590
    s32 get_manager_contract(s32);  // fn_005fd930
    s32 get_page_value(s32);  // fn_007ff010
    void send_control_number(s32, s32);  // fn_00800580
    void send_control_long(s32, s32);  // fn_00801350
    void send_control_text(u16, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_control_value(s16, s32);  // fn_008022d0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void set_bonus(s32, s32);  // fn_0085f7d0
    void clear_bonus(s32);  // fn_0085f7f0
};

u32 handle_bonus_button(s16 button_row)  // fn_004e39c0
{
    s32 bonus_number_byte;
    s32 draft_offer;
    s16 clear_widget_id;
    s32 clear_widget_raw;
    s32 page_bonus;
    s32 set_bonus_number;
    s32 page_contract;
    s16 set_widget_id;
    s32 set_widget_raw;
    s32 bonus_limit;
    s32 bonus_field_offset;
    s32 reset_bonus_number;
    s32 person;
    s32 reset_page_bonus;
    s16 reset_widget_id;
    s32 reset_widget_raw;
    s16 button_control;
    s16 raise_value_control;
    s32 limit_person;
    s16 raise_text_control;
    s32 bonus_index;
    s32 raise_bonus_number;
    s16 raise_widget_id;
    s32 raise_widget_raw;
    s32 result;
    s32 lower_bonus_number;
    s16 lower_value_control;
    s16 lower_text_control;
    s16 lower_widget_id;
    s32 lower_widget_raw;
    s32 row_amount;
    s32 page_row_address;
    s16 field_widget_id;
    s32 field_widget_raw;
    s16 high_widget_id;
    s32 high_widget_raw;
    s32 button_kind;
    page_contract = ((T *)(u32)screens)->get_page_value(2);
    draft_offer = ((T *)human_managers)->get_manager_contract(0);
    if (draft_offer == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)contract_screens_source, draft_offer, draft_offer, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3787);
            show_message((u32)error_title, (u32)message_text, draft_offer);
            *(s32 *)left_button_down = draft_offer;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    button_kind = row_first_or_usual((u32)screens, button_row);
    if (button_kind >= 42) {
        high_widget_raw = row_first((u32)screens, button_row);
        high_widget_id = high_widget_raw;
        if ((s16)high_widget_raw == 0) {
            high_widget_id = fallback_widget_id;
        }
        if (high_widget_id <= 45) {
            if (button_row != -1) {
                page_row_address = *(s32 *)((u32)page_displays + current_page * 768) + button_row * 396;
                row_amount = *(s32 *)(page_row_address + 0xba9a6);
                field_widget_raw = *(s32 *)(page_row_address + 0xba966);
            } else {
                row_amount = 0;
                field_widget_raw = 0;
            }
            field_widget_id = field_widget_raw;
            if ((s16)field_widget_raw == 0) {
                field_widget_id = fallback_widget_id;
            }
            result = -11;
            *(s32 *)(draft_offer + field_widget_id * 4 - 152) = row_amount;
            return result;
        }
    }
    lower_widget_raw = row_first((u32)screens, button_row);
    lower_widget_id = lower_widget_raw;
    if ((s16)lower_widget_raw == 0) {
        lower_widget_id = fallback_widget_id;
    }
    if (lower_widget_id == 16) {
        lower_bonus_number = row_second((u32)screens, button_row);
        bonus_index = (s8)lower_bonus_number;
        Money money(*(s32 *)(draft_offer + bonus_index * 4 + 16));
        ((T *)(u32)(u8 *)&money)->step_amount_down(8);
        *(s32 *)(draft_offer + bonus_index * 4 + 16) = *(s32 *)&money;
        lower_value_control = ((T *)(u32)screens)->get_page_value(bonus_index + 18);
        if (*(s32 *)&money <= 5) {
            ((T *)(u32)screens)->send_control_number(lower_value_control, 6);
            ((T *)(u32)screens)->send_control_long(lower_value_control, 44);
            ((T *)(u32)screens)->send_control_dword(lower_value_control, 0);
            ((T *)(u32)screens)->send_control_value(lower_value_control, 0);
        } else {
            ((T *)(u32)screens)->send_control_number(lower_value_control, 2);
            ((T *)(u32)screens)->send_control_long(lower_value_control, 12);
            ((T *)(u32)screens)->send_control_dword(lower_value_control, 16);
            ((T *)(u32)screens)->send_control_value(lower_value_control, bonus_index);
        }
        lower_text_control = lower_value_control + 1;
        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(10), 10);
        if (strlen((s8 *)text_buffer) > 8) {
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(9), 9);
        }
        ((T *)(u32)screens)->send_control_text(lower_text_control, (u32)text_buffer);
        button_control = lower_value_control + 2;
        ((T *)(u32)screens)->send_control_number(button_control, 2);
        ((T *)(u32)screens)->send_control_long(button_control, 12);
        ((T *)(u32)screens)->send_control_dword(button_control, 15);
        ((T *)(u32)screens)->send_control_value(button_control, bonus_index);
    } else {
        raise_widget_raw = row_first((u32)screens, button_row);
        raise_widget_id = raise_widget_raw;
        if ((s16)raise_widget_raw == 0) {
            raise_widget_id = fallback_widget_id;
        }
        if (raise_widget_id == 15) {
            raise_bonus_number = row_second((u32)screens, button_row);
            bonus_index = (s8)raise_bonus_number;
            Money money_2(*(s32 *)(draft_offer + bonus_index * 4 + 16));
            ((T *)(u32)(u8 *)&money_2)->step_amount_up(8);
            *(s32 *)(draft_offer + bonus_index * 4 + 16) = *(s32 *)&money_2;
            raise_value_control = ((T *)(u32)screens)->get_page_value(bonus_index + 18);
            ((T *)(u32)screens)->send_control_number(raise_value_control, 2);
            ((T *)(u32)screens)->send_control_long(raise_value_control, 12);
            ((T *)(u32)screens)->send_control_dword(raise_value_control, 16);
            ((T *)(u32)screens)->send_control_value(raise_value_control, bonus_index);
            raise_text_control = raise_value_control + 1;
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(10), 10);
            if (strlen((s8 *)text_buffer) > 8) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(9), 9);
            }
            ((T *)(u32)screens)->send_control_text(raise_text_control, (u32)text_buffer);
            button_control = raise_value_control + 2;
            limit_person = *(s32 *)persons + *(s32 *)page_contract * 110;
            if (*(s32 *)&money_2 >= ((T *)((T *)finance_manager)->get_club_finances(*(s32 *)&clubs + *(s32 *)(page_contract + 4) * 581))->get_wage_limit_for_person(limit_person, -1) / 10) {
                ((T *)(u32)screens)->send_control_number(button_control, 6);
                ((T *)(u32)screens)->send_control_long(button_control, 44);
                ((T *)(u32)screens)->send_control_dword(button_control, 0);
                ((T *)(u32)screens)->send_control_value(button_control, 0);
            } else {
                ((T *)(u32)screens)->send_control_number(button_control, 2);
                ((T *)(u32)screens)->send_control_long(button_control, 12);
                ((T *)(u32)screens)->send_control_dword(button_control, 15);
                ((T *)(u32)screens)->send_control_value(button_control, bonus_index);
            }
        } else {
            reset_widget_raw = row_first((u32)screens, button_row);
            reset_widget_id = reset_widget_raw;
            if ((s16)reset_widget_raw == 0) {
                reset_widget_id = fallback_widget_id;
            }
            if (reset_widget_id == 17) {
                reset_bonus_number = row_second((u32)screens, button_row);
                bonus_field_offset = (s8)reset_bonus_number * 4 + 16;
                reset_page_bonus = *(s32 *)(bonus_field_offset + page_contract);
                if (reset_page_bonus > -1) {
                    *(s32 *)(bonus_field_offset + draft_offer) = reset_page_bonus;
                } else {
                    *(s32 *)(bonus_field_offset + draft_offer) = *(s32 *)(page_contract + 12) / 10;
                }
                person = *(s32 *)persons + *(s32 *)page_contract * 110;
                bonus_limit = ((T *)((T *)finance_manager)->get_club_finances(*(s32 *)&clubs + *(s32 *)(page_contract + 4) * 581))->get_wage_limit_for_person(person, -1) / 10;
                if (*(s32 *)(bonus_field_offset + draft_offer) > bonus_limit) {
                    *(s32 *)(bonus_field_offset + draft_offer) = bonus_limit;
                }
                result = -11;
                return result;
            }
            set_widget_raw = row_first((u32)screens, button_row);
            set_widget_id = set_widget_raw;
            if ((s16)set_widget_raw == 0) {
                set_widget_id = fallback_widget_id;
            }
            if (set_widget_id == 13) {
                set_bonus_number = row_second((u32)screens, button_row);
                *(s8 *)&bonus_number_byte = set_bonus_number;
                page_bonus = *(s32 *)(page_contract + (s8)set_bonus_number * 4 + 16);
                if (page_bonus > -1) {
                    ((T *)draft_offer)->set_bonus(*(s8 *)&bonus_number_byte, page_bonus);
                    result = -11;
                    return result;
                }
                ((T *)draft_offer)->set_bonus(*(s8 *)&bonus_number_byte, ((StaffContracts *)draft_offer)->wage / 10);
                result = -11;
                return result;
            }
            clear_widget_raw = row_first((u32)screens, button_row);
            clear_widget_id = clear_widget_raw;
            if ((s16)clear_widget_raw == 0) {
                clear_widget_id = fallback_widget_id;
            }
            if (clear_widget_id == 14) {
                ((T *)draft_offer)->clear_bonus(row_second((u32)screens, button_row));
                result = -11;
                return result;
            }
            result = 0;
            return result;
        }
    }
    ((T *)(u32)screens)->send_refresh_packet(0, 0);
    result = 0;
    return result;
}

// fn_004e4160 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 contract_screens_source[];
extern "C" u8 message_text[];
extern "C" s32 human_managers;
extern "C" u8 left_button_down[];
extern "C" u8 screens[];
extern "C" u8 text_buffer[];
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" u32 strlen(s8 *);
struct T {
    s64 get_converted_amount(s32);  // fn_0043f460
    void step_amount_up(s32);  // fn_0043f4e0
    void step_amount_down(s32);  // fn_0043f580
    s32 get_manager_contract(s32);  // fn_005fd930
    s32 get_page_value(s32);  // fn_007ff010
    void send_control_number(s32, s32);  // fn_00800580
    void send_control_long(s32, s32);  // fn_00801350
    void send_control_text(u16, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_control_value(s16, s32);  // fn_008022d0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void set_release_clause(s8);  // fn_0085f7a0
    void clear_release_clause(s32);  // fn_0085f7e0
};

u32 handle_offer_term_button(s16 button_row)  // fn_004e4160
{
    s32 clause_flag;
    s32 edited_offer;
    s32 original_offer;
    s32 revert_action;
    s16 button_control;
    s16 raised_fee_control;
    s16 raised_amount_control;
    s32 raise_action;
    s32 redraw_code;
    s16 lowered_fee_control;
    s16 lowered_amount_control;
    s32 lowest_fee;
    s32 lower_action;
    s32 clear_clause_action;
    s32 minimum_fee;
    s32 clause_choice;
    s32 set_clause_action;
    s32 clicked_action;
    original_offer = ((T *)(u32)screens)->get_page_value(2);
    edited_offer = ((T *)human_managers)->get_manager_contract(0);
    if (edited_offer == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)contract_screens_source, edited_offer, edited_offer, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x10a1);
            show_message((u32)error_title, (u32)message_text, edited_offer);
            *(s32 *)left_button_down = edited_offer;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    clicked_action = row_first_or_usual((u32)screens, button_row);
    if (clicked_action == 38) {
        *(s32 *)(edited_offer + 33) = row_second((u32)screens, button_row);
        redraw_code = -11;
    } else {
        set_clause_action = row_first_or_usual((u32)screens, button_row);
        if (set_clause_action == 18) {
            clause_choice = row_second((u32)screens, button_row);
            *(s8 *)&clause_flag = clause_choice;
            if ((s8)clause_choice == 1) {
                minimum_fee = ((T *)(u32)screens)->get_page_value(23);
                if ((s32)((StaffContracts *)edited_offer)->release_fee < minimum_fee) {
                    *(s32 *)(edited_offer + 33) = minimum_fee;
                }
            }
            ((T *)edited_offer)->set_release_clause(*(s8 *)&clause_flag);
            redraw_code = -11;
        } else {
            clear_clause_action = row_first_or_usual((u32)screens, button_row);
            if (clear_clause_action == 19) {
                ((T *)edited_offer)->clear_release_clause(row_second((u32)screens, button_row));
                redraw_code = -11;
            } else {
                lower_action = row_first_or_usual((u32)screens, button_row);
                if (lower_action == 40) {
                    Money lowered_fee((s32)((StaffContracts *)edited_offer)->release_fee);
                    ((T *)(u32)(u8 *)&lowered_fee)->step_amount_down(4);
                    *(s32 *)(edited_offer + 33) = *(s32 *)&lowered_fee;
                    lowered_fee_control = ((T *)(u32)screens)->get_page_value(14);
                    if (((StaffContracts *)edited_offer)->minimum_fee_release_clause == 1) {
                        lowest_fee = ((T *)(u32)screens)->get_page_value(23);
                    } else {
                        lowest_fee = 5;
                    }
                    if (*(s32 *)&lowered_fee <= lowest_fee) {
                        ((T *)(u32)screens)->send_control_number(lowered_fee_control, 6);
                        ((T *)(u32)screens)->send_control_long(lowered_fee_control, 44);
                        ((T *)(u32)screens)->send_control_dword(lowered_fee_control, 0);
                    } else {
                        ((T *)(u32)screens)->send_control_number(lowered_fee_control, 2);
                        ((T *)(u32)screens)->send_control_long(lowered_fee_control, 12);
                        ((T *)(u32)screens)->send_control_dword(lowered_fee_control, 40);
                    }
                    ((T *)(u32)screens)->send_control_value(lowered_fee_control, 0);
                    lowered_amount_control = lowered_fee_control + 1;
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&lowered_fee)->get_converted_amount(6), 6);
                    if (strlen((s8 *)text_buffer) > 8) {
                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&lowered_fee)->get_converted_amount(5), 5);
                    }
                    ((T *)(u32)screens)->send_control_text(lowered_amount_control, (u32)text_buffer);
                    button_control = lowered_fee_control + 2;
                    ((T *)(u32)screens)->send_control_number(button_control, 2);
                    ((T *)(u32)screens)->send_control_long(button_control, 12);
                    ((T *)(u32)screens)->send_control_dword(button_control, 39);
                    ((T *)(u32)screens)->send_control_value(button_control, 0);
                    ((T *)(u32)screens)->send_refresh_packet(0, 0);
                    redraw_code = 0;
                } else {
                    raise_action = row_first_or_usual((u32)screens, button_row);
                    if (raise_action == 39) {
                        Money raised_fee((s32)((StaffContracts *)edited_offer)->release_fee);
                        ((T *)(u32)(u8 *)&raised_fee)->step_amount_up(4);
                        *(s32 *)(edited_offer + 33) = *(s32 *)&raised_fee;
                        raised_fee_control = ((T *)(u32)screens)->get_page_value(14);
                        ((T *)(u32)screens)->send_control_number(raised_fee_control, 2);
                        ((T *)(u32)screens)->send_control_long(raised_fee_control, 12);
                        ((T *)(u32)screens)->send_control_dword(raised_fee_control, 40);
                        ((T *)(u32)screens)->send_control_value(raised_fee_control, 0);
                        raised_amount_control = raised_fee_control + 1;
                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&raised_fee)->get_converted_amount(6), 6);
                        if (strlen((s8 *)text_buffer) > 8) {
                            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&raised_fee)->get_converted_amount(5), 5);
                        }
                        ((T *)(u32)screens)->send_control_text(raised_amount_control, (u32)text_buffer);
                        button_control = raised_fee_control + 2;
                        if (*(s32 *)&raised_fee >= 0x2faf080) {
                            ((T *)(u32)screens)->send_control_number(button_control, 6);
                            ((T *)(u32)screens)->send_control_long(button_control, 44);
                            ((T *)(u32)screens)->send_control_dword(button_control, 0);
                        } else {
                            ((T *)(u32)screens)->send_control_number(button_control, 2);
                            ((T *)(u32)screens)->send_control_long(button_control, 12);
                            ((T *)(u32)screens)->send_control_dword(button_control, 39);
                        }
                        ((T *)(u32)screens)->send_control_value(button_control, 0);
                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                        redraw_code = 0;
                    } else {
                        revert_action = row_first_or_usual((u32)screens, button_row);
                        if (revert_action == 41) {
                            *(s32 *)(edited_offer + 33) = *(s32 *)(original_offer + 33);
                            if (((StaffContracts *)edited_offer)->minimum_fee_release_clause == 1 && (s32)((StaffContracts *)edited_offer)->release_fee < ((T *)(u32)screens)->get_page_value(23)) {
                                *(s32 *)(edited_offer + 33) = ((T *)(u32)screens)->get_page_value(23);
                            }
                            redraw_code = -11;
                            return redraw_code;
                        }
                        redraw_code = 0;
                    }
                }
            }
        }
    }
    return redraw_code;
}

// fn_004e4730 exact
void open_contract_offer_page(Block50 *offer_ref, s8 offer_slot, s8 kind, s32 amount, s32 start_date, s8 timing)
{
    if (screens.open_page((u32)build_contract_offer_page, (char *)(u32)handle_contract_offer_button, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)offer_ref, 0);
        screens.set_page_value(3, offer_slot, 0);
        screens.set_page_value(4, kind, 0);
        screens.set_page_value(5, amount, 0);
        screens.set_page_value(6, timing, 0);
        screens.set_page_value(7, start_date, 0);
        if (offer_ref != 0) {
            TransferOffer *offer_record = offer_ref->field_0;
            if (offer_record != 0) {
                screens.set_page_value(1, (s32)offer_record->offer_id, 0);
                screens.set_page_value(2, (s32)offer_ref->field_0->news_serial, 0);
                return;
            }
        }
        screens.set_page_value(1, -1, 0);
        screens.set_page_value(2, -1, 0);
    }
}

// fn_004e4820 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
#pragma pack(push, 1)
struct Marks { u8 mark[2]; s32 amount; };
#pragma pack(pop)
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}
void before() {}

void build_contract_offer_page()
{
    char compensation_text[200];
    char extra_sentence[500];
    char person_name[300];
    Marks marks;
    s32 panel_colour;
    u8 local_670[8];
    s32 name_colour;
    s32 title_row;
    char window_date_text[100];
    s16 button_panel;
    Person *person;
    s32 manager_person_id;
    s8 line_count;
    Club *compensation_club;
    Club *contract_club;
    Person *contract;
    s8 page_value;
    s32 today_day_word;
    s32 v11;
    s32 ignore_type;
    Club *offering_club;
    s32 list;
    Club *current_club;
    s16 blue_colour_2;
    blue_colour_2 = blue_colour;
    contract_club = 0;
    *(s16 *)&panel_colour = light_grey_colour;
    *(s16 *)&name_colour = blue_colour_2;
    marks.mark[0] = 3;
    marks.mark[1] = 1;
    marks.amount = 0;
    Text page_title(0);
    Date window_date;
    manager_person_id = (s32)human_managers->get_manager_contract(0)->person_id;
    offering_club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
    if (manager_person_id == -1) {
        REPORT_ERROR(contract_screens_source, 0x11a0);
        return;
    }
    person = &persons[manager_person_id];
    contract = (Person *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
        contract_club = &clubs[(s32)contract->first_name];
    }
    v11 = screens.get_page_value(5);
    Money o_frame_0(v11);
    page_value = screens.get_page_value(6);
    *(s32 *)local_670 = screens.get_page_value(7);
    set_person_background(person, 0, 0);
    get_club_colours(offering_club, 1, (u32)&name_colour, (u32)&panel_colour);
    format_person_name(person, person_name, 300, 1);
    current_club = person->club;
    if (current_club != 0) {
        print_to_text(text_buffer, two_text_format_3, person_name, current_club->short_name);
        ((CompText *)&page_title)->set_text(text_buffer);
        ((CompText *)&page_title)->add_replacement(person->club->short_name, 2005, (s32)offering_club);
        compensation_club = contract_club;
    } else {
        strcpy(text_buffer, person_name);
        ((CompText *)&page_title)->set_text(text_buffer);
        v11 = *(s32 *)&o_frame_0;
        compensation_club = contract_club;
    }
    list = ((T *)page_displays[current_page].display)->create_area(100, 10, 790, 70, 1, 0, 1, 0, 48, panel_colour, -1);
    title_row = 0;
    ((CompText *)&page_title)->draw_wrapped_text(list, 100, 790, (u32)&title_row, 7, name_colour, 1, 0);
    if (v11 != 0) {
        format_text(text_buffer, contract_offer_page_text_1);
    } else {
        format_text(text_buffer, offer_contract_label);
    }
    screens.draw_heading(text_buffer, 1);
    line_count = 405 / here::get_font_height(3);
    marks.amount = 0;
    if (compensation_club != 0) {
        marks.amount = 0;
        if (compensation_club != offering_club) {
            marks.amount = 0;
            if (screens.get_page_value(0) == 0) {
                if (*(s32 *)local_670 != 0 && page_value == 0) {
                    ignore_type = 0;
                } else {
                    ignore_type = 1;
                }
                marks.amount = all_transfers->get_compensation_amount(person, offering_club, ignore_type);
                if (marks.amount > 0) {
                    Money compensation_money(marks.amount);
                    format_money_amount(compensation_text, 200, ((Cash *)&compensation_money)->get_converted_amount(6), 6);
                }
            }
        }
    }
    if (v11 != 0) {
        format_text(text_buffer, contract_offer_page_text_2, person_name);
    } else {
        format_text(text_buffer, contract_offer_page_text_3, person_name);
        if (marks.amount != 0) {
            format_text(extra_sentence, contract_offer_page_text_4, compensation_club->short_name_gender, compensation_club->short_name_gender, compensation_club->short_name, compensation_text);
            strcat(text_buffer, extra_sentence);
            compensation_club = contract_club;
        }
    }
    if (*(s32 *)local_670 != 0) {
        if (page_value == 0) {
            all_transfers->get_transfer_window_dates((ClubRecords2 *)&window_date, 0);
            *(Words2 *)local_670 = *(Words2 *)&game_date;
            today_day_word = *(s32 *)local_670;
            if (*(s16 *)&local_670[2] != window_date.year || (s16)today_day_word != window_date.day) {
                window_date.format_long_weekday_date(window_date_text, 100, 255);
                format_text(extra_sentence, contract_offer_page_text_5, window_date_text);
            } else {
                format_text(extra_sentence, contract_offer_page_text_6);
            }
        } else if (page_value == 3) {
            format_text(extra_sentence, contract_offer_page_text_7);
        }
        if (page_value == 0 || page_value == 3) {
            strcat(text_buffer, extra_sentence);
            compensation_club = contract_club;
        }
    }
    if (marks.amount != 0 && compensation_club != 0) {
        draw_formatted_cell(110, 140, 780, 545, 2, 0, line_count, 3, light_grey_colour, text_buffer, person_name, 2010, person, compensation_club->short_name, 2005, compensation_club, 0);
    } else {
        draw_formatted_cell(110, 140, 780, 545, 2, 0, line_count, 3, light_grey_colour, text_buffer, person_name, 2010, person, 0);
    }
    draw_menubar(4, 0);
    button_panel = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&marks, 1, 0, 1, panel_colour, -1);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(button_panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 21, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(button_panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 20, 0);
}

// fn_004e4ea0 plays
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct T {
    void construct_transfer_offer(s32, s32, s32, s32, s32);  // fn_008e56a0
    void destroy_transfer_offer();  // fn_008e5710
};
inline void *operator new(unsigned int, void *place) { return place; }

s32 handle_contract_offer_button(s32 button_row)
{
    char text[12];
    u32 offer_ref_storage[2];
    char new_offer[68];
    StaffContracts *draft_offer;
    TransferOffer *transfer_offer;
    TransferManager *transfer_manager;
    s8 new_timing_flags;
    Person *person;
    s8 timing_flags;
    ContractManager *saved_contract_manager;
    Club *page_club;
    Club *current_club;
    TransferOffer *offer;
    char *dropped_offer;
    s8 status;
    s32 button_kind = row_first_or_usual((u32)&screens, (s16)button_row);
    if (button_kind == 20) {
        s32 page_value_2 = -1;
        s32 offer_club = -1;
        draft_offer = human_managers->get_manager_contract(0);
        s32 page_record = page_managers[current_page].manager;
        person = &persons[(s32)draft_offer->person_id];
        text[8] = screens.get_page_value(4);
        s32 withdraw_flag = screens.get_page_value(5);
        s8 page_value_4 = screens.get_page_value(6);
        s32 page_value = screens.get_page_value(7);
        if (withdraw_flag != 0) {
            contract_manager_2->remove_offer(person, (Club *)*(s32 *)(page_record + 57));
            return -10;
        }
        s32 offer_ref = screens.get_page_value(0);
        *(s32 *)&offer_ref_storage = offer_ref;
        if (offer_ref != 0) {
            offer = (TransferOffer *)*(s32 *)offer_ref;
            page_value_2 = screens.get_page_value(1);
            offer_club = screens.get_page_value(2);
            u32 squad_status_index = (s8)((Bits4_4 *)&draft_offer->squad_status)->field - 2;
            switch ((s32)squad_status_index) {
            case 0:
                draft_offer->happiness = 75;
                break;
            case 1:
                draft_offer->happiness = 50;
                break;
            case 2:
            case 3:
                draft_offer->happiness = 0;
                break;
            }
            if ((s32)offer->news_serial != offer_club || (status = offer->status) == 3 || status == 2) {
                s32 offer_ref_copy = *(s32 *)&offer_ref_storage;
                dropped_offer = (char *)*(s32 *)offer_ref_copy;
                if (dropped_offer != 0) {
                    ((T *)dropped_offer)->destroy_transfer_offer();
                    delete_object((s32)dropped_offer);
                }
                *(s32 *)offer_ref_copy = 0;
                open_offer_changed_screen(offer, (Person *)offer_club);
                return -11;
            }
            offer_ref = *(s32 *)&offer_ref_storage;
        } else {
            current_club = club_unless_5(person);
            page_club = (Club *)*(s32 *)(page_record + 57);
            if (page_club != current_club) {
                Date &date = *(new (text) Date(*&game_date));
                ((T *)&new_offer)->construct_transfer_offer((s32)person, (s32)page_club, 0, -1, 1);
                s8 club_job = person->club_job;
                s8 offered_job = *(s8 *)(u8 (*)[4])(s32)&text[8];
                *(s8 *)((u8 *)&new_offer + 17) = offered_job;
                if (is_player_job(club_job) != 0 && club_unless_5(person) != 0) {
                    if (page_value != 0 && page_value_4 == 0) {
                        *(s32 *)((u8 *)&new_offer + 27) = all_transfers->get_compensation_amount(person, (Club *)*(s32 *)(page_record + 57), 0);
                        timing_flags = *(s8 *)((u8 *)&new_offer + 48) & 245 | 5;
                        *(s8 *)((u8 *)&new_offer + 48) = timing_flags;
                    } else {
                        if (((Bits0_6 *)&((Person *)contract_manager_2->find_contract(person))->nation_contract_expires.leap)->field != 1) {
                            saved_contract_manager = contract_manager_2;
                            *(s8 *)((u8 *)&new_offer + 48) = *(s8 *)((u8 *)&new_offer + 48) & 243 | 3;
                            ((ClubRecords2 *)(u8 *)&date)->copy_date((Date *)&((Person *)saved_contract_manager->find_contract(person))->joined_nation.leap);
                        }
                        timing_flags = *(s8 *)((u8 *)&new_offer + 48);
                    }
                } else {
                    timing_flags = *(s8 *)((u8 *)&new_offer + 48);
                }
                if (person->player != 0 && (s8)(timing_flags & 15) != 5 && (offered_job == 11 || offered_job == 13 || offered_job == 15)) {
                    s32 person_club = (s32)club_unless_5(person);
                    if (all_transfers->is_transfer_window_open((Club *)*(s32 *)(page_record + 57), (Date *)(u8 *)&date, person, person_club, 0, 0) == 0) {
                        s8 old_timing_flags = *(s8 *)((u8 *)&new_offer + 48);
                        if ((s8)(old_timing_flags & 15) == 0) {
                            new_timing_flags = old_timing_flags & 241 | 1;
                        } else {
                            new_timing_flags = old_timing_flags & 244 | 4;
                        }
                        *(s8 *)((u8 *)&new_offer + 48) = new_timing_flags;
                    }
                }
                s8 page_value_3 = screens.get_page_value(3);
                transfer_manager = all_transfers;
                *(s8 *)((u8 *)&new_offer + 45) = page_value_3;
                transfer_manager->add_transfer_offer((TransferOffer *)&new_offer, 0);
                page_value_2 = *(s32 *)((u8 *)&new_offer + 32);
                offer_club = *(s32 *)((u8 *)&new_offer + 36);
                ((T *)&new_offer)->destroy_transfer_offer();
            }
        }
        contract_manager_2->add_contract_offer(draft_offer, page_value_2, offer_club, *(s32 *)(u8 (*)[4])(s32)&text[8], 0, 1, 0);
        if (offer_ref != 0) {
            transfer_offer = (TransferOffer *)*(s32 *)offer_ref;
            if ((s32)transfer_offer->person_id == (s32)draft_offer->person_id) {
                transfer_offer->amended_by_manager = 1;
                draft_offer->person_id = (Person *)-1;
                return -10;
            }
            transfer_offer->exchange_list->current_node = transfer_offer->exchange_list->head_node;
            s32 item = ((TransferOffer *)*(s32 *)offer_ref)->exchange_list->next_item();
            if (item != 0) {
                do {
                    if (*(s32 *)item == (s32)draft_offer->person_id) {
                        *(s8 *)(item + 4) = 1;
                    }
                    item = ((TransferOffer *)*(s32 *)offer_ref)->exchange_list->next_item();
                } while (item != 0);
            }
        }
        draft_offer->person_id = (Person *)-1;
        return -10;
    }
    s32 other_button_kind = row_first_or_usual((u32)&screens, (s16)button_row);
    if (other_button_kind == 21) {
        return -9;
    }
    s32 result = run_menubar_action(button_row);
    if (result == 0) {
        result = follow_screen_link(button_row);
    }
    return result;
}

// fn_004e53e0 exact
u32 open_terminate_contract_page(Person *argument)
{
    u32 result = screens.open_page((u32)build_terminate_contract_page, (char *)(u32)handle_terminate_contract_button, 1, 0, 0);
    if (result) {
        result = screens.set_page_value(0, (s32)argument, 0);
    }
    return result;
}

// fn_004e5420 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void build_terminate_contract_page()
{
    s16 column_spec;
    s32 colour;
    s32 blue_colour_2;
    char out[300];
    Person *person;
    Club *club;
    s16 light_grey_colour_2 = light_grey_colour;
    *(s16 *)&blue_colour_2 = blue_colour;
    s16 current_page_2 = current_page;
    *(s16 *)&colour = light_grey_colour_2;
    *(s8 *)&column_spec = 3;
    *(s8 *)((u8 *)&column_spec + 1) = 1;
    club = (Club *)*(s32 *)(page_managers[current_page_2].manager + 57);
    person = (Person *)screens.get_page_value(0);
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&blue_colour_2, (u32)&colour);
    format_person_name(person, out, 300, 1);
    screens.draw_title_bar(colour, blue_colour_2, out);
    format_text(text_buffer, terminate_contract_page_text_1);
    screens.draw_heading(text_buffer, 1);
    u8 window_colour = 405 / here::get_font_height(3);
    format_text(text_buffer, terminate_contract_page_text_2, 100, out);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)window_colour, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    s32 result = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&column_spec, 1, 0, 1, colour, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
}

// fn_004e5610 exact
s32 handle_terminate_contract_button(s32 button_row)
{
    Club *club;
    Person *person;
    s32 button_kind = row_first_or_usual((u32)&screens, (s16)button_row);
    if (button_kind == 1) {
        person = (Person *)screens.get_page_value(0);
        s8 job = person->club_job;
        club = person->club;
        contract_manager_2->clear_first_contract(person);
        remove_person_from_club(person->club, person, 0, 1, 0);
        all_transfers->release_player(person, club, 0, 0, 1);
        if (job == 9 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(club->manager);
        }
        if (club != 0 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            training_manager->update_coach_assignments(club, 0);
        }
        return -10;
    }
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)button_row);
    if (row_kind == 2) {
        return -9;
    }
    s32 result = run_menubar_action(button_row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(button_row);
        return result_2;
    }
    return result;
}

// fn_004e5770 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

void open_offer_from_news(Person *person, u32 club)
{
    Person *result;
    Person *player;
    Message o_local_area(0u, 0u);
    news_manager->find_news(person, club, (NewsObject2 *)&o_local_area);
    u32 status = ((NewsObject *)&o_local_area)->get_value(0u);
    if (*(u32 *)&o_local_area == 0x0fa4u) {
        result = (Person *)((NewsObject *)&o_local_area)->get_value(7u);
        result = all_transfers->get_offer_slot(result);
        player = &persons[status];
        open_contract_offer(player, result, 1u, 0u);
    } else {
        player = &persons[status];
        open_contract_offer(player, (Person *)0u, 0u, 0u);
    }
}

// fn_004e5850 exact
s32 compare_player_ratings(s32 left, s32 right)
{
    Player *player;
    Player *player_2;
    s32 left_entry = *(s32 *)left;
    s32 right_entry = *(s32 *)right;
    float left_rating = 0.0f;
    left_rating = 0.0f;
    if (left_entry != 0) {
        player_2 = (Player *)*(s32 *)(left_entry + 97);
        if (player_2 != 0) {
            left_rating = player_stats->get_weighted_stat(player_2, 6, 1, 6.5f);
        }
    }
    float right_rating = 0.0f;
    right_rating = 0.0f;
    if (right_entry != 0) {
        player = (Player *)*(s32 *)(right_entry + 97);
        if (player != 0) {
            right_rating = player_stats->get_weighted_stat(player, 6, 1, 6.5f);
        }
    }
    if (left_rating < right_rating) {
        return 1;
    }
    if (left_rating > right_rating) {
        return -1;
    }
    s16 home_reputation_2 = 0;
    home_reputation_2 = 0;
    if (left_entry != 0) {
        Player *left_player = (Player *)*(s32 *)(left_entry + 97);
        if (left_player != 0) {
            home_reputation_2 = left_player->home_reputation;
        }
    }
    s16 home_reputation_3 = 0;
    home_reputation_3 = 0;
    if (right_entry != 0) {
        Player *right_player = (Player *)*(s32 *)(right_entry + 97);
        if (right_player != 0) {
            home_reputation_3 = right_player->home_reputation;
        }
    }
    if (home_reputation_2 < home_reputation_3) {
        return 1;
    }
    return home_reputation_2 <= home_reputation_3 ? 0 : -1;
}

// fn_004e5920 exact
namespace here {
    void draw_game_credits();  // fn_00513180
}

u32 open_credits_page()
{
    u32 result = screens.open_page((u32)here::draw_game_credits, (char *)(u32)respond_to_credits_input, 0, 0, 0);
    if (result) {
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(1, 0, 0);
        result = screens.set_page_value(2, 0, 0);
    }
    return result;
}

// fn_004e5970 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_company()
{
    strcpy(text_buffer, developer_name);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 text_width = get_text_width(3, text_buffer);
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, text_width + 130, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, chairman_title);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)coach_news_text_text_4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, chairman_title);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)coach_news_text_text_6, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_company_text_1, empty_text);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_company_text_2, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)coach_news_text_text_1, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)coach_news_text_text_8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)marc_vaughan_name, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)coach_news_text_text_17, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)coach_news_text_text_21, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_company_text_3, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_company_text_4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, coach_news_text_text_25);
    format_text(credits_text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)credits_text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_company_text_5);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)coach_news_text_text_12, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_company_text_5);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_company_text_6, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_company_text_7);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)coach_news_text_text_10, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_company_text_8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_company_text_9, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_company_text_10);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_company_text_11, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_company_text_12);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_company_text_13, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}

// fn_004e6a70 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_consultants()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_consultants_text_1);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, credits_consultants_text_2);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_consultants_text_3, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}

// fn_004e6dc0 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_research()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_1);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 text_width = get_text_width(3, text_buffer);
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, text_width + 130, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, argentina_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_2, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_3);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_5);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_6, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, belgium_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_7, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, belgium_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_9);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_10, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, china_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_11, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_12);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_13, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_14);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_15, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_16);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_17, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_18);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_19, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_20);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_21, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_22);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_23, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_24);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_25, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, holland_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_26, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, holland_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_27, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_28);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_29, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, japan_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_30, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, south_korea_name);
    format_text(credits_text_buffer, credits_research_text_31);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_buffer, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_32);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_33, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_34);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_35, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, norway_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_36, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, norway_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_37, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_38);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_39, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_40);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_41, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_42);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_43, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, russia_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_44, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, russia_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_45, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_46);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_47, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, south_korea_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_48, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_49);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_50, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, spain_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_51, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, spain_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_52, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, sweden_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_53, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, sweden_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_54, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_55);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_56, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_57);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_58, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_59);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_60, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_61);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_62, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_research_text_63);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_64, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}

// fn_004e92f0 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_testing()
{
    s32 credits_scroll_row_2;
    s32 credits_panel_2;
    s16 yellow_colour_2;
    s32 credits_box_2;
    s32 bottom;
    s32 credits_panel_3;
    s16 yellow_colour_3;
    s32 credits_box_3;
    s32 text_width;
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_testing_text_1);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        yellow_colour_3 = yellow_colour;
        credits_panel_3 = *(s32 *)&credits_panel;
        credits_box_3 = credits_box;
        text_width = get_text_width(3, text_buffer);
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, text_width + 130, 0, 0, credits_box_3, 1, 0, 0, 1, 3, yellow_colour_3, text_buffer, 0, 0, 0, credits_panel_3);
        yellow_colour_2 = yellow_colour;
        credits_panel_2 = *(s32 *)&credits_panel;
        credits_box_2 = credits_box;
        bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    credits_scroll_row_2 = 0;
    credits_scroll_row = 0;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_2, 0, 0, 0, credits_panel);
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
        if (credits_scroll_row_2 != 0) {
            goto go_on;
        }
    }
    credits_line++;
go_on:;
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_3, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_3, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_5, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_5, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_6, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_6, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_7, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_7, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)tom_sheldon_name, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)tom_sheldon_name, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_9, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_9, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_10, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_10, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_11, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_11, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_12, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_12, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_13, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_13, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_14, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_14, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_15, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_15, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_16, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_16, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_17, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_17, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_18, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_18, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_19, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_19, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_21, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_21, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_22, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_22, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_23, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_23, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_24, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_24, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_25, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_25, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_26, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_26, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_27, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_27, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_28, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_28, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_29, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_29, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_testing_text_30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 != 0) {
        credits_box++;
    }
    credits_line++;
}

// fn_004eb110 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_feral()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    strcpy(text_buffer, credits_feral_text_1);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, credits_feral_text_2);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_feral_text_3, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}

// fn_004eb480 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_eidos()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    strcpy(text_buffer, credits_eidos_text_1);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, credits_feral_text_2);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_2, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_3);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_5);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_6, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_7);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_9);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_10, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_11);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_12, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_13);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_14, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_13);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_15, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_16);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_17, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_company_text_12);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_18, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_19);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_20, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_21);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_22, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_23, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_24, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_25, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_26, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_27, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_28, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_29, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_30, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_31, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_32);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_33, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_eidos_text_34);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_35, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    if (get_current_language() == 0) {
        print_to_text(text_buffer, credits_eidos_text_36);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_eidos_text_37, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
    }
}

// fn_004eccd0 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_translation()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_1);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, credits_translation_text_2);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_translation_text_3, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_2);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_translation_text_4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_5);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_translation_text_6, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_7);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_21, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_translation_text_9, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_translation_text_10, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_11);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_29, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_12);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_37, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_12);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_36, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_13);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_41, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_14);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_51, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_15);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_research_text_53, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_translation_text_15);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_translation_text_16, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}

// fn_004eda90 exact
struct T {
    void draw_page_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, s16, u16, s32, s32, s32, s32, u16);  // fn_0045cb60
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_additional()
{
    s32 credits_scroll_row_2;
    s32 credits_panel_2;
    s16 yellow_colour_2;
    s32 credits_box_2;
    s32 bottom;
    s32 credits_panel_3;
    s16 yellow_colour_3;
    s32 credits_box_3;
    s32 bottom_2;
    format_text(text_buffer, credits_additional_text_1);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        yellow_colour_3 = yellow_colour;
        credits_panel_3 = *(s32 *)&credits_panel;
        credits_box_3 = credits_box;
        bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 1, 0, 0, 1, 3, yellow_colour_3, (u32)text_buffer, 0, 0, 0, credits_panel_3);
        yellow_colour_2 = yellow_colour;
        credits_panel_2 = *(s32 *)&credits_panel;
        credits_box_2 = credits_box;
        bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    credits_scroll_row_2 = 0;
    credits_scroll_row = 0;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_2, 0, 0, 0, credits_panel);
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
        if (credits_scroll_row_2 != 0) {
            goto go_on;
        }
    }
    credits_line++;
go_on:;
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_3, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_3, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_5, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_5, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_6, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_6, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_7, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_7, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_9, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_9, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_10, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_10, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_11, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_11, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_12, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_12, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_13, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_13, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_14, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_14, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_15, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_15, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_16, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_16, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_17, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_17, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_18, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_18, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_19, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_19, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_21, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_21, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_22, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_22, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_23, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_23, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_24, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_24, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_25, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_25, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_26, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_26, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_27, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_27, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_28, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_28, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_29, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_29, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_31, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_31, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_32, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_32, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_33, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_33, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_34, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_34, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_35, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_35, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_36, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_36, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_37, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_37, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_38, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_38, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_39, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_39, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_40, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_40, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_41, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_41, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_42, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_42, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_43, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_43, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_44, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_44, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_10, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_10, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_45, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_45, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_46, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_46, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_47, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_47, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_48, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_48, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_49, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_49, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_50, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_50, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_51, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_51, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_52, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_52, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_53, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_53, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_54, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_54, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_55, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_55, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_56, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_56, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_57, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_57, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_58, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_58, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_59, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_59, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_60, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_60, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_61, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_61, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_62, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_62, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_63, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_63, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_64, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_64, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_65, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_65, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_66, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_66, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_67, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_67, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_68, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_68, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_69, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_69, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_70, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_70, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_71, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_71, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_72, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_72, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_73, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_73, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_74, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_74, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_75, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_75, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_76, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_76, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_77, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_77, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_78, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_78, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_79, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_79, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_80, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_80, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_81, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_81, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_82, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_82, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_83, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_83, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_84, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_84, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_85, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_85, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_86, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_86, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_87, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_87, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_88, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_88, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_89, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_89, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_90, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_90, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_91, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_91, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_92, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_92, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_93, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_93, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_94, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_94, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_95, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_95, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_96, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_96, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_97, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_97, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_98, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_98, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_99, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_99, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_100, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_100, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_101, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_101, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_102, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_102, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_103, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_103, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_104, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_104, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_105, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_105, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_106, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_106, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_107, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_107, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_108, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_108, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_109, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_109, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_110, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_110, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_111, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_111, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_112, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_112, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_113, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_113, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_114, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_114, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_115, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_115, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_116, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_116, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_117, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_117, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_118, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_118, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_119, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_119, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_120, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_120, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_121, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_121, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_122, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_122, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_123, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_123, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_124, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_124, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_125, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_125, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_126, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_126, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_127, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_127, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_128, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_128, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_129, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_129, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_130, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_130, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_131, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_131, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_132, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_132, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_133, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_133, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_134, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_134, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_135, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_135, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_136, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_136, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_137, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_137, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_138, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_138, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_139, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_139, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_140, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_140, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_141, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_141, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_142, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_142, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_143, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_143, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_144, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_144, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_145, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_145, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_146, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_146, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_147, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_147, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_148, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_148, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_149, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_149, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_150, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_150, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_151, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_151, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_152, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_152, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_153, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_153, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_154, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_154, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_155, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_155, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_156, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_156, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_157, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_157, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_158, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_158, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_159, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_159, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_160, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_160, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_161, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_161, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_162, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_162, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_163, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_163, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_164, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_164, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_165, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_165, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_166, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_166, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_167, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_167, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_168, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_168, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_169, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_169, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_170, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_170, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_171, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_171, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_172, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_172, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_173, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_173, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_174, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_174, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_175, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_175, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_176, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_176, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_177, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_177, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_178, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_178, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_179, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_179, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_180, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_180, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_181, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_181, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_182, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_182, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_183, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_183, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_184, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_184, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_185, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_185, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_186, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_186, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_187, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_187, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_188, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_188, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_189, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_189, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_190, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_190, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_191, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_191, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_192, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_192, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_193, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_193, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_194, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_194, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_195, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_195, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_196, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_196, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_197, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_197, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_198, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_198, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_199, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_199, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_200, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_200, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_201, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_201, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_202, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_202, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_203, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_203, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_204, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_204, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_205, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_205, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_206, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_206, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_207, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_207, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_208, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_208, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_209, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_209, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_210, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_210, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_211, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_211, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_212, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_212, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_213, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_213, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_214, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_214, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_215, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_215, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_216, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_216, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_217, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_217, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_218, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_218, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_219, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_219, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_220, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_220, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_221, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_221, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_222, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_222, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_223, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_223, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_224, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_224, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_225, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_225, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_226, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_226, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_227, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_227, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_228, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_228, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_229, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_229, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_230, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_230, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_231, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_231, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_232, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_232, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_233, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_233, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_234, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_234, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_235, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_235, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_236, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_236, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_237, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_237, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_238, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_238, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_239, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_239, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_240, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_240, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_241, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_241, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_242, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_242, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_243, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_243, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_244, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_244, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_245, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_245, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_246, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_246, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_247, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_247, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_248, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_248, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_249, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_249, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_250, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_250, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_251, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_251, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_252, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_252, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_253, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_253, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_254, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_254, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_255, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_255, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_256, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_256, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_257, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_257, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_258, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_258, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_259, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_259, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_260, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_260, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_261, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_261, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_262, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_262, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_263, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_263, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_264, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_264, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_265, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_265, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_266, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_266, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_267, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_267, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_268, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_268, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_269, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_269, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_270, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_270, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_271, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_271, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_272, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_272, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_273, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_273, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_274, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_274, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_275, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_275, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_276, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_276, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_277, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_277, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_278, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_278, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_279, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_279, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_280, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_280, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_281, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_281, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_282, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_282, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_283, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_283, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_284, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_284, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_285, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_285, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_286, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_286, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_287, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_287, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_288, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_288, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_289, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_289, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_290, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_290, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_291, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_291, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_292, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_292, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_293, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_293, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_294, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_294, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_295, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_295, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_296, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_296, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_297, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_297, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_298, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_298, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_299, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_299, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_300, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_300, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_301, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_301, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_302, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_302, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_303, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_303, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_304, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_304, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_305, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_305, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_306, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_306, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_307, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_307, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_308, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_308, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_309, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_309, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_310, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_310, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_311, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_311, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_312, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_312, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_313, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_313, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_9, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_9, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_7, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_7, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_6, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_6, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_5, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_5, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_3, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_3, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_314, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_314, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_315, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_315, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_316, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_316, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_317, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_317, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_318, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_318, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_319, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_319, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_320, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_320, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_321, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_321, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_322, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_322, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_323, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_323, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_324, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_324, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_325, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_325, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_326, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_326, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_327, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_327, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_328, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_328, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_329, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_329, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_330, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_330, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_331, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_331, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_332, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_332, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_333, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_333, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_334, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_334, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_335, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_335, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_336, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_336, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_337, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_337, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_338, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_338, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_339, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_339, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_340, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_340, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_341, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_341, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_342, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_342, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_343, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_343, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_344, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_344, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_345, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_345, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_346, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_346, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_347, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_347, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_348, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_348, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_349, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_349, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_350, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_350, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_351, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_351, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_352, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_352, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_353, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_353, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_354, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_354, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_355, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_355, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_356, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_356, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_357, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_357, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_358, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_358, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_359, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_359, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_360, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_360, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_361, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_361, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_362, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_362, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_363, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_363, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_364, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_364, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_365, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_365, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_366, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_366, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_367, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_367, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_368, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_368, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_369, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_369, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_370, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_370, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_371, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_371, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_372, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_372, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_373, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_373, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_374, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_374, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_375, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_375, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_376, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_376, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_377, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_377, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_378, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_378, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_379, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_379, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_380, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_380, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_381, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_381, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_382, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_382, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_383, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_383, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_384, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_384, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_385, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_385, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_386, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_386, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_387, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_387, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_388, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_388, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_389, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_389, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_390, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_390, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_391, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_391, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_392, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_392, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_393, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_393, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_394, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_394, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_395, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_395, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_396, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_396, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_397, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_397, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_398, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_398, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_399, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_399, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_400, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_400, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_401, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_401, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_402, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_402, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_403, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_403, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_404, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_404, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_405, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_405, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_406, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_406, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_407, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_407, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_408, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_408, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_409, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_409, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_410, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_410, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_411, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_411, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_412, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_412, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_413, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_413, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_414, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_414, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_415, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_415, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_416, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_416, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_417, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_417, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_418, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_418, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_419, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_419, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_420, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_420, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_421, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_421, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_422, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_422, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_423, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_423, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_424, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_424, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_425, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_425, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_426, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_426, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_427, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_427, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_2, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_2, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_428, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_428, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_429, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_429, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_430, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_430, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_431, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_431, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_432, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_432, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_433, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_433, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_434, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_434, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_435, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_435, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_436, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_436, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_437, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_437, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_438, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_438, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_439, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_439, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_440, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_440, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_441, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_441, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_442, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_442, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_443, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_443, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_444, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_444, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_445, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_445, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_446, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_446, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_447, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_447, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_448, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_448, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_449, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_449, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_450, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_450, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_451, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_451, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_452, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_452, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_453, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_453, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_454, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_454, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_455, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_455, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_456, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_456, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_457, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_457, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_458, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_458, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_459, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_459, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_460, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_460, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_461, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_461, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_462, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_462, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_463, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_463, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_464, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_464, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_465, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_465, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_466, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_466, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_467, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_467, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_468, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_468, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_469, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_469, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_470, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_470, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_471, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_471, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_472, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_472, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_473, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_473, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_474, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_474, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_475, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_475, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_476, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_476, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_477, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_477, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_478, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_478, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)jamie_wire_name, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)jamie_wire_name, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_479, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_479, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_480, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_480, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_481, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_481, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_482, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_482, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_483, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_483, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_484, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_484, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_485, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_485, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_486, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_486, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_487, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_487, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_488, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_488, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_489, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_489, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_490, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_490, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_491, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_491, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_492, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_492, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_493, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_493, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_494, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_494, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_495, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_495, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_496, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_496, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_497, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_497, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_498, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_498, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_499, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_499, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_500, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_500, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_501, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_501, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_502, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_502, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_503, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_503, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_504, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_504, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_505, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_505, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_506, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_506, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_507, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_507, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_508, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_508, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_509, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_509, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_510, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_510, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_511, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_511, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_512, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_512, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_513, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_513, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_514, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_514, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_515, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_515, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_516, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_516, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_517, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_517, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_518, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_518, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_519, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_519, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_520, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_520, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_521, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_521, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_522, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_522, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_523, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_523, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_524, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_524, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_525, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_525, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_526, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_526, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_527, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_527, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_528, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_528, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_529, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_529, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_530, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_530, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_531, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_531, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_532, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_532, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_533, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_533, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_534, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_534, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_535, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_535, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_536, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_536, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_537, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_537, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_538, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_538, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_539, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_539, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_540, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_540, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_541, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_541, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_542, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_542, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_543, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_543, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_544, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_544, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_545, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_545, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_546, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_546, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_547, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_547, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_548, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_548, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_549, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_549, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_550, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_550, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_551, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_551, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_552, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_552, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_553, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_553, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_554, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_554, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_555, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_555, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_556, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_556, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_557, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_557, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_558, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_558, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_559, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_559, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_560, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_560, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_561, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_561, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_562, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_562, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_563, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_563, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_564, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_564, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_565, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_565, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_566, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_566, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_567, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_567, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_568, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_568, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_569, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_569, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_570, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_570, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_571, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_571, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_572, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_572, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_573, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_573, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_574, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_574, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_575, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_575, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_576, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_576, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_577, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_577, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_578, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_578, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_579, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_579, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_580, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_580, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_581, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_581, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_582, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_582, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_583, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_583, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_584, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_584, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_585, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_585, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_586, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_586, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_587, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_587, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_588, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_588, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_589, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_589, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_590, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_590, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_591, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_591, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_592, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_592, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_593, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_593, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_594, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_594, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_595, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_595, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_596, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_596, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_597, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_597, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_598, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_598, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_599, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_599, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_600, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_600, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_601, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_601, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_602, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_602, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_603, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_603, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_604, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_604, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_605, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_605, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_606, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_606, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_607, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_607, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_608, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_608, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_609, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_609, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_610, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_610, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_611, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_611, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_612, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_612, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_613, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_613, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_614, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_614, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_615, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_615, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_616, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_616, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_617, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_617, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_618, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_618, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_619, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_619, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_620, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_620, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_621, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_621, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_622, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_622, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_623, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_623, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_624, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_624, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_625, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_625, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_626, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_626, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_627, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_627, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_628, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_628, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_629, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_629, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_630, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_630, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_631, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_631, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_632, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_632, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_633, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_633, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_634, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_634, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_635, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_635, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_636, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_636, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_637, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_637, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_638, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_638, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_639, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_639, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_640, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_640, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_641, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_641, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_642, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_642, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_643, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_643, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_644, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_644, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_645, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_645, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_646, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_646, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_647, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_647, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_648, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_648, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_649, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_649, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_650, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_650, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_651, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_651, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_652, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_652, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_653, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_653, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_654, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_654, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_655, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_655, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_656, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_656, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_657, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_657, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_658, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_658, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_659, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_659, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_660, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_660, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_661, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_661, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_662, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_662, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_663, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_663, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_664, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_664, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_665, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_665, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_666, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_666, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_667, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_667, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_668, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_668, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_669, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_669, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_670, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_670, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_671, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_671, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_672, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_672, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_673, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_673, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_674, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_674, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_675, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_675, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_676, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_676, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_677, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_677, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_678, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_678, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_679, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_679, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_680, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_680, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_681, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_681, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_682, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_682, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_683, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_683, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_684, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_684, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_685, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_685, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_686, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_686, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_687, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_687, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_688, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_688, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_689, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_text_689, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 != 0) {
        credits_box++;
    }
    credits_line++;
}
