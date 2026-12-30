// contract_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004dcb30 exact
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};

void build_transfer_request_page()
{
    s32 row_data;
    s32 value;
    s32 value_2;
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
    get_club_colours(club, 1, (u32)&value_2, (u32)&value);
    format_person_name(person, text_buffer, 2000, 1);
    format_text(out, g_009afc6c, text_buffer);
    screens.draw_title_bar(value, value_2, out);
    format_text(out_2, g_009afc58);
    screens.draw_heading(out_2, 1);
    format_text(out_3, g_009afc0c, text_buffer);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, out_3, 0);
    s16 table = ((Display *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 3, (char *)&row_data, 1, 0, 1, 0, -1);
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
    s32 fn_004a7f20(s32, s32);
    s32 is_suited_to_job(s32, s32);  // fn_004cb990
    s32 is_status_allowed_at_age(s32, s32);  // fn_0084b4d0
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
    void fn_004de1f0(s32, s32, s32, s32);
    void fn_004de5d0(s32, s32, s32, s32, s32);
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
    page_manager = page_managers[current_page].field_0;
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
        if (((T *)contract_manager_2)->is_suited_to_job(kind_index, (s32)person) != 0) {
            contract_count++;
        }
    }
    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
    preferred_job = contract_manager_2->pick_preferred_job(person);
    blocked_approach = contract_manager_2->find_blocked_approach(person, page_manager, club);
    if (blocked_approach != 0) {
        offer_kind = blocked_approach[20];
        if (offer_kind > -1 && ((T *)(blocked_approach + 12))->fn_004a7f20(*(s32 *)&game_date, (s32)game_date_second_word) != 0 && contract_count < 2) {
            if (via_agent != 0) {
                here::fn_004de5d0((s32)agent, (s32)person, offer_kind, preferred_job, 1);
                return;
            }
            here::fn_004de1f0((s32)person, offer_kind, preferred_job, 1);
            return;
        }
    }
    if (preferred_job != 11 && contract_count == 1) {
        if (via_agent != 0) {
            here::fn_004de5d0((s32)agent, (s32)person, offer_kind, preferred_job, 1);
            return;
        }
        here::fn_004de1f0((s32)person, offer_kind, preferred_job, 1);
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
                    here::fn_004de5d0((s32)agent, (s32)person, offer_kind, preferred_job, 1);
                    return;
                }
                here::fn_004de1f0((s32)person, ((Bits4_4 *)&contract->squad_status)->field, preferred_job, 1);
                return;
            }
        }
    }
    if (screens.open_page((u32)build_squad_role_page, (char *)(u32)handle_squad_role_button, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)person, 0);
        status = 0;
        if (contract != 0 && contract->rate_contract_happiness(person) != 1) {
            status = (u8)contract->squad_status >> 4;
            if (status == 7 || status == 8 || person->player == 0 || ((T *)all_transfers->player_search)->is_status_allowed_at_age((s32)person, status) == 0) {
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
                            if (*(s8 *)&person->year_of_birth < 24) {
                                player_3 = person->player;
                                if (player_3 != 0) {
                                    if (player_3->current_reputation + person->ambition * 10 + person->professionalism * 20 + 750 < club->reputation) {
                                        continue;
                                    }
                                }
                            }
                        } else if (status_2 == 3 && *(s8 *)&person->year_of_birth < 24) {
                            player_2 = person->player;
                            if (player_2 != 0) {
                                if (player_2->current_reputation + person->ambition * 10 + person->professionalism * 20 + 1250 < club->reputation) {
                                    continue;
                                }
                            }
                        }
                    } else {
                        if (*(s8 *)&person->year_of_birth < 24) {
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
                    if (((T *)all_transfers->player_search)->is_status_allowed_at_age((s32)person, status_2) != 0) {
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

extern "C" u8 back_label[];  // g_009880a8
extern "C" u8 g_009afcc0[];
extern "C" u8 g_009afce8[];
extern "C" u8 g_009afd2c[];
extern "C" u8 g_009afd60[];
extern "C" u8 g_009afd9c[];
extern "C" u8 g_009afdb8[];
extern "C" u8 g_009afdfc[];
extern "C" u8 g_009afe0c[];
extern "C" u8 g_009afe14[];
extern "C" u8 g_009afe1c[];
extern "C" u8 g_009afe2c[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 all_transfers;  // g_00de1f54
extern "C" u8 text_buffer[];  // g_00de1f64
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
    s32 is_suited_to_job(s32, s32);  // fn_004cb990
    void format_long_day_month(s32, s32, s32);  // fn_0054bef0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
    void draw_title_bar(s32, s32, s32);  // fn_00803f30
    void draw_heading(s32, s32);  // fn_00803f80
    s16 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
    s32 get_position_club_value(s32, s32, s32);  // fn_0084b1f0
    void fn_0084b330(s32, s32, s32);  // format_squad_status
    s32 is_status_allowed_at_age(s32, s32);  // fn_0084b4d0
    s32 get_total_value(s32, s32, s32, s32);  // fn_008e7a70
};

s16 fn_004dd6c0()
{
    u8 whole_frame[768];








    s16 table;
    s32 person;
    s8 offer_kind;
    s32 row;
    s32 club;
    s8 value;
    s32 value_2;
    s32 value_3;
    s32 page_value;
    s32 value_4;
    s8 current_role;
    s8 i;
    s16 table_2;
    s32 result;
    s8 contract_count;
    s8 role_index;
    s32 value_5;
    s32 offer;
    s32 columns;
    s32 result_2;
    s32 value_6;
    s8 kind_index;
    *(s32 *)((*(u8 (*)[7])(whole_frame + 56)) + 2) = 0;
    contract_count = 0;
    *(s8 *)(*(u8 (*)[7])(whole_frame + 56)) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 56)) + 1) = 41;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 56)) + 6) = 0;
    *(s8 *)(*(u8 (*)[14])(whole_frame + 14)) = 3;
    *(s8 *)((*(u8 (*)[14])(whole_frame + 14)) + 1) = 1;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 6)) = 2;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 1) = 17;
    value_2 = 0;
    person = ((T *)(u32)screens)->get_page_value(0);
    offer_kind = ((T *)(u32)screens)->get_page_value(1);
    offer = ((T *)(u32)screens)->get_page_value(2);
    *(s8 *)((*(u8 (*)[14])(whole_frame + 14)) + 6) = ((T *)(u32)screens)->get_page_value(4);
    page_value = ((T *)(u32)screens)->get_page_value(5);
    current_role = ((T *)(u32)screens)->get_page_value(6);
    if (offer != 0) {
        *(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 10) = ((T *)*(s32 *)offer)->get_total_value(0, 0, 1, 1);
    }
    for (kind_index = 0; kind_index <= 15; kind_index++) {
        if (((T *)*(s32 *)contract_manager_2)->is_suited_to_job(kind_index, person) != 0) {
            contract_count++;
        }
    }
    club = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&(*(s32 *)(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 32)));
    format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 268)), 500, 1);
    ((T *)(u32)screens)->draw_title_bar(*&(*(s32 *)(whole_frame + 32)), *&(*(s32 *)(whole_frame + 64)), (u32)(*(u8 (*)[500])(whole_frame + 268)));
    format_text((u32)text_buffer, (u32)g_009afe2c);
    ((T *)(u32)screens)->draw_heading((u32)text_buffer, 1);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 125, 10, 790, 70, 0, 0, 1, 0, 0, 12, 7, 0, 0, 0, 2007, person, -1);
    *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = 405 / get_font_height(3);
    columns = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
    result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 2, (u32)(*(u8 (*)[7])(whole_frame + 56)), columns, 0, 2, 0, -1);
    value_6 = *(s32 *)(person + 97);
    *(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2) = result_2;
    row = 0;
    if (value_6 != 0) {
        format_text((u32)text_buffer, (u32)g_009afe1c);
        ((T *)(u32)screens)->add_button(result_2, 1, 0, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0);
        row = 2;
    }
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 2, (u32)(*(u8 (*)[6])(whole_frame + 6)), columns, 0, 1, 0, -1);
    role_index = 1;
    value_3 = 0;
    value_4 = 0;
    while (role_index < 8) {
        value = value_2;
        if (*(s32 *)(person + 97) == 0) {
            break;
        }
        if (role_index != 7) {
            ((T *)*(s32 *)(all_transfers + 2134))->fn_0084b330(role_index, (u32)(*(u8 (*)[100])(whole_frame + 68)), 2000);
            if (role_index == current_role) {
                print_to_text((u32)text_buffer, (u32)g_009afe14, (u32)(*(u8 (*)[100])(whole_frame + 68)));
                value_4 = 1;
            } else {
                strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[100])(whole_frame + 68)));
            }
            *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = ((T *)*(s32 *)(all_transfers + 2134))->get_position_club_value(club, person, role_index);
            if (is_player_job(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 6)) == 0) {
                ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
            } else if (current_role != 0 && page_value != 0) {
                if (role_index == offer_kind) {
                    ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer);
                } else {
                    ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
                }
            } else {
                if (((T *)*(s32 *)(all_transfers + 2134))->is_status_allowed_at_age(person, role_index) != 0) {
                    value_5 = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
                    if ((offer == 0 || *(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 10) <= value_5 || value_5 == -1) && *(s32 *)(person + 97) != 0) {
                        if (current_role != 0) {
                            if (role_index == offer_kind) {
                                ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 3, role_index);
                            } else {
                                ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 3, role_index);
                            }
                        } else if (role_index == offer_kind) {
                            ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 3, role_index);
                        } else {
                            ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 3, role_index);
                        }
                        row++;
                        value = value_2;
                        role_index++;
                        continue;
                    }
                } else {
                    value_5 = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
                }
                print_to_text((u32)text_buffer, (u32)g_009afe0c, (u32)(*(u8 (*)[100])(whole_frame + 68)));
                value_3 = 1;
                if (offer != 0 && *(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 10) > value_5 && value_5 != -1 && *(s32 *)(person + 97) != 0) {
                    value_2 = 1;
                }
                ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
            }
            row++;
        }
        value = value_2;
        role_index++;
    }
    row++;
    if (contract_count > 1) {
        format_text((u32)text_buffer, (u32)g_009afdfc);
        ((T *)(u32)screens)->add_button(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2), 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0);
        row += 2;
        for (i = 0; i <= 15; i++) {
            if (((T *)*(s32 *)contract_manager_2)->is_suited_to_job(i, person) != 0 && (i != 10 || *(s32 *)(person + 105) == 0 || *(s32 *)(person + 97) == 0)) {
                result = format_job_title(i, 0, 1, 0);
                strcpy((s8 *)text_buffer, (s8 *)result);
                if (*(s8 *)((*(u8 (*)[14])(whole_frame + 14)) + 6) == i) {
                    ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 47, i);
                } else {
                    ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 47, i);
                }
                row++;
            }
        }
    }
    if (*(s32 *)(person + 105) == 0 || *(s32 *)(person + 97) == 0) {
        if (current_role != 0 && value_4 != 0) {
            row++;
            if (page_value != 0) {
                ((T *)(page_value + 12))->format_long_day_month((u32)(*(u8 (*)[100])(whole_frame + 168)), 100, 255);
                format_text((u32)text_buffer, (u32)g_009afdb8, 100, (u32)(*(u8 (*)[100])(whole_frame + 168)));
            } else {
                format_text((u32)text_buffer, (u32)g_009afd9c);
            }
            ((T *)(u32)screens)->add_label(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2), 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
        } else if (value_3 != 0) {
            row++;
            if (value != 0 && (club == 0 || club != *(s32 *)(person + 57))) {
                format_text((u32)text_buffer, (u32)g_009afd60);
            } else {
                format_text((u32)text_buffer, (u32)g_009afd2c);
            }
            ((T *)(u32)screens)->add_label(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2), 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
        }
        if (*(s32 *)(person + 97) != 0 && *(s32 *)(person + 105) == 0 && *(s8 *)(person + 24) > 30) {
            format_text((u32)text_buffer, (u32)g_009afce8);
            ((T *)(u32)screens)->add_label(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2), 1, row + 1, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
        }
    }
    draw_menubar(4, 0);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)(*(u8 (*)[14])(whole_frame + 14)), 1, 0, 1, *&(*(s32 *)(whole_frame + 32)), -1);
    format_text((u32)text_buffer, (u32)back_label);
    ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text((u32)text_buffer, (u32)g_009afcc0, (u32)empty_text);
    if ((offer_kind >= 7 || offer_kind <= 0) && *(s32 *)(person + 97) != 0 && is_player_job(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 6)) != 0) {
        return ((T *)(u32)screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
    return ((T *)(u32)screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}

// fn_004ddf20 exact
extern "C" s32 abs(s32);
namespace here {
    void fn_004de1f0(s32, s8, s8, s32);
    void fn_004de5d0(s32, s32, s8, s8, s32);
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
    s32 value_5 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_5 == 1) {
        return -9;
    }
    s32 value_6 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_6 == 2) {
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
        contract_manager_2->add_blocked_approach(person, page_managers[current_page].field_0, (Club *)*(s32 *)(page_managers[current_page].field_0 + 57), n);
        offer_person = (Person *)screens.get_page_value(7);
        if (offer != 0 && (offer->field_24 != offer_person || offer->status == 3 || offer->status == 2)) {
            open_offer_changed_screen(offer, offer_person);
            return -11;
        }
        if (via_agent != 0) {
            here::fn_004de5d0((s32)agent, (s32)person, n, kind, 1);
            return -4;
        }
        here::fn_004de1f0((s32)person, n, kind, 1);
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

void fn_004de1f0(s32 person, OwnMoney offer, u32 value, u32 value_2)
{
    u8 frame[4];
    s32 value_3;
    double number;
    Club *club;
    Club *club_2;
    ContractManager *contract_manager_2_2;
    club = (Club *)*(s32 *)(page_managers[current_page].field_0 + 57);
    if (screens.open_page((u32)build_offer_page, (char *)(u32)handle_offer_button, 1, (char *)(u32)release_offer_page, 0) != 0) {
        screens.set_page_value(0, ((Person *)person)->id, 0);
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
        s32 budget = ((Finance3 *)finance_manager->get_club_finances(club))->get_transfer_funds((Person *)person, 0, 0, 1, 0);
        if (budget < 0) {
            budget = 0;
        } else if (budget > 0x4c4b40) {
            budget = 0x4c4b40;
        }
        screens.set_page_value(21, budget, 0);
        screens.set_page_value(22, 0, 0);
        if (((Person *)person)->player != 0) {
            *(s32 *)&offer = contract_manager_2->calculate_player_value((Person *)person, club, 1, -1, 0);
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
            if (club_of((Person *)person) != 0) {
                club_2 = club_of((Person *)person);
                if (club_2 == club) {
                    *(s32 *)((u8 *)&offer + 8) = contract_manager_2->get_contract_wage((Person *)person);
                    double offer_amount = (double)*(s32 *)((u8 *)&offer + 8);
                    if (offer_amount > number) {
                        number = offer_amount;
                    }
                }
            }
        } else {
            *(s32 *)((u8 *)&offer + 8) = ((Finance *)finance_manager->get_club_finances(club))->get_wage_limit_for_person((Person *)person, -1);
            number = (double)*(s32 *)((u8 *)&offer + 8);
        }
        screens.set_page_value(24, (s32)number, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        StaffContracts *contract = contract_manager_2->find_contract((Person *)person);
        if (contract != 0) {
            value_3 = contract->field_45;
        } else {
            value_3 = 0;
        }
        screens.set_page_value(27, value_3, 0);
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

void fn_004de5d0(s32 agent_offer, s32 person, s32 role, s32 kind, OwnMoney offer)
{
    u8 frame[4];
    Club *club;
    s32 value;
    double fee;
    Club *club_2;
    Club *person_club;
    club_2 = (Club *)*(s32 *)(page_managers[current_page].field_0 + 57);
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
            screens.set_page_value(0, ((Person *)person)->id, 0);
            screens.set_page_value(7, *(s8 *)(*(s32 *)agent_offer + 45), 0);
            screens.set_page_value(4, *(s32 *)(*(s32 *)agent_offer + 32), 0);
            screens.set_page_value(5, *(s32 *)(*(s32 *)agent_offer + 36), 0);
            if (*(s32 *)(*(s32 *)agent_offer + 12) == ((Person *)person)->id) {
                screens.set_page_value(6, 0, 0);
            } else {
                screens.set_page_value(6, 1, 0);
            }
        } else {
            screens.set_page_value(0, ((Person *)person)->id, 0);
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
        club = (Club *)*(s32 *)(page_managers[current_page].field_0 + 57);
        s32 budget = ((Finance3 *)finance_manager->get_club_finances(club))->get_transfer_funds((Person *)person, 0, 0, 1, 0);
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
        if (((Person *)person)->player != 0) {
            screens.set_page_value(22, contract_manager_2->get_minimum_wage_demand((Person *)person, club), 0);
        } else {
            screens.set_page_value(22, 0, 0);
        }
        if (((Person *)person)->player != 0) {
            *(s32 *)&offer = contract_manager_2->calculate_player_value((Person *)person, (Club *)*(s32 *)(page_managers[current_page].field_0 + 57), 1, -1, 0);
            *(s32 *)&offer = (s32)((double)*(s32 *)&offer * 0.7);
            screens.set_page_value(23, ((Cash *)&offer)->step_amount_down(4), 0);
        } else {
            screens.set_page_value(23, 0, 0);
        }
        if ((s8)kind != 11 && (s8)kind != 12 && (s8)kind != 15 && (s8)kind != 13) {
            fee = (double)((T *)finance_manager->get_club_finances(club_2))->get_wage_limit_for_job(kind);
            if (club_of((Person *)person) != 0) {
                person_club = club_of((Person *)person);
                if (person_club == club_2) {
                    double contract_wage = (double)((T *)contract_manager_2)->get_contract_wage(person);
                    if (contract_wage > fee) {
                        fee = contract_wage;
                    }
                }
            }
        } else {
            fee = (double)((T *)finance_manager->get_club_finances(club_2))->get_wage_limit_for_person(person, role);
        }
        screens.set_page_value(24, (s32)fee, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        StaffContracts *contract = contract_manager_2->find_contract((Person *)person);
        if (contract != 0) {
            value = contract->field_45;
        } else {
            value = 0;
        }
        screens.set_page_value(27, value, 0);
        if (contract != 0 && (((Person *)contract)->is_recently_joined(club, 0, 0) != 0 || agent_offer != 0)) {
            screens.set_page_value(28, 3, 0);
        } else {
            screens.set_page_value(28, 0, 0);
            if (contract != 0 && ((Person *)person)->player != 0) {
                screens.set_page_value(29, 1, 0);
                return;
            }
        }
        screens.set_page_value(29, 0, 0);
    }
}

// fn_004deac0 plays
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    Date fn_0054c8e0(s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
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
struct fn_0085e410 { u8 body[0x50]; fn_0085e410(); };
#pragma optimize("p", on)
namespace here {
    void fn_004e30f0(s32, s32, s32, s32, s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void build_offer_page()
{
    u8 whole_frame[3832];
    u32 o_frame_8_plain[1];
    char frame__318[16];
    s32 value;
    s16 result;
    s16 table;
    s16 table_2;
    s8 short_name;
    Club *offer;
    Person *person;
    s32 person_index;
    s32 offer_slot_page;
    StaffContracts *offer_2;
    StaffContracts *draft_offer;
    s32 value_2;
    s32 value_3;
    s32 tab_bar;
    s32 o_frame_8_plain_2;
    s32 table_3;
    s32 value_4;
    s16 value_5;
    s32 club_index;
    s16 table_4;
    s16 result_2;
    s32 page_value;
    s32 clause;
    s32 value_6;
    s32 value_7;
    s32 club_index_2;
    s32 value_8;
    s32 bottom;
    s32 whole_frame_2;
    s32 font_height;
    s32 value_9;
    ContractManager *contract_manager_2_2;
    s8 page_value_2;
    s32 value_10;
    s32 result_3;
    Club *club;
    Club *club_2;
    s16 light_grey_colour_2;
    s32 value_11;
    s16 result_4;
    Person *person_2;
    Person **squad;
    Club *club_3;
    Person *contract;
    StaffContracts *contract_2;
    s32 page_value_3;
    ClubRecords2 *start_date;
    s32 value_12;
    s8 *pointer;
    s32 value_13;
    s32 value_14;
    s32 *pointer_2;
    Person *person_3;
    ContractOffer2 *existing_contract;
    s32 budget;
    Date *date;
    s8 *pointer_3;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 *pointer_4;
    s8 value_18;
    Club *club_4;
    s32 kind;
    s32 value_19;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[40] = 2;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[40] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[40] + 2) = 1;
    *(s8 *)&whole_frame[46] = 3;
    *(s8 *)(&whole_frame[46] + 1) = 1;
    fn_004568f0_005a53c0 o_frame_9c[3];
    Text o_frame_5c(0);
    kind = -1;
    person_index = screens.get_page_value(0);
    person = &persons[person_index];
    offer_slot_page = screens.get_page_value(3);
    kind = -1;
    if (offer_slot_page != 0) {
        value_19 = *(s32 *)offer_slot_page;
        if (value_19 != 0) {
            kind = *(s32 *)(value_19 + 32);
        }
    }
    *(s8 *)&value = screens.get_page_value(8);
    if (person == 0) {
        REPORT_ERROR(contract_screens_source, 1386);
    } else {
        offer_2 = (StaffContracts *)screens.get_page_value(2);
        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4) = *(s32 *)(page_managers[current_page].field_0 + 57);
        draft_offer = human_managers->get_manager_contract(0);
        if (offer_2 == 0) {
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12) = screens.get_page_value(13);
            offer_2 = (StaffContracts *)new fn_0085e410();
            club_4 = (Club *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4);
            offer_2->set_offer_terms(person, club_4, kind, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12), *(s16 *)&value, (Person *)&whole_frame[116], (u32)&whole_frame[108]);
            screens.set_page_value(25, *(s32 *)&whole_frame[116], 0);
            screens.set_page_value(26, (s32)(*(float *)&whole_frame[108] * 1000.0), 0);
            existing_contract = (ContractOffer2 *)contract_manager_2->find_offer((Club *)person->id, (Club *)club_4->id);
            if (existing_contract != 0) {
                value_18 = ((Bits0_6 *)&existing_contract->contract_type)->field;
                if (value_18 != 5 && value_18 != 6) {
                    draft_offer->person_id = existing_contract->person_id;
                    draft_offer->club_index = existing_contract->club_id;
                    draft_offer->field_8 = existing_contract->field_8;
                    draft_offer->wage = existing_contract->wage;
                    pointer_4 = &draft_offer->field_10;
                    value_16 = (s32)existing_contract - (s32)draft_offer;
                    value_17 = 3;
                    do {
                        *pointer_4 = *(s32 *)(value_16 + (s32)pointer_4);
                        pointer_4 = pointer_4 + 1;
                        value_17 = value_17 - 1;
                    } while (value_17 != 0);
                    pointer_3 = &draft_offer->field_1c;
                    value_15 = -(s32)draft_offer - 28;
                    do {
                        *pointer_3 = *(s8 *)((s32)pointer_3 + value_16);
                        pointer_3 = pointer_3 + 1;
                    } while ((u32)(value_15 + (s32)pointer_3) < 5);
                    date = (Date *)&existing_contract->start_date;
                    draft_offer->field_21 = existing_contract->field_21;
                    ((ClubRecords2 *)&draft_offer->start_date)->copy_date(date);
                    ((ClubRecords2 *)&draft_offer->expiry_date)->copy_date((Date *)&existing_contract->expiry_date);
                    ((SBits0_6 *)&draft_offer->contract_type)->field = ((SBits0_6 *)&existing_contract->contract_type)->field;
                    ((SBits6_1 *)&draft_offer->contract_type)->field = ((SBits6_1 *)&existing_contract->contract_type)->field;
                    ((Bits7_1 *)&draft_offer->contract_type)->field = ((Bits7_1 *)&existing_contract->contract_type)->field;
                    draft_offer->field_36 = existing_contract->field_36;
                    draft_offer->field_3a = existing_contract->field_3a;
                    draft_offer->field_3b = existing_contract->field_3b;
                    draft_offer->happiness = existing_contract->happiness;
                    draft_offer->field_3e = existing_contract->field_3e;
                    draft_offer->field_3f = existing_contract->field_3f;
                    draft_offer->concerns = existing_contract->concerns;
                    draft_offer->mood = existing_contract->mood;
                    draft_offer->field_45 = existing_contract->field_45;
                    draft_offer->field_49 = existing_contract->field_49;
                    draft_offer->offer_id = existing_contract->field_4a;
                    draft_offer->flags = existing_contract->offer_flags;
                    ((Bits0_4 *)&draft_offer->squad_status)->field = ((Bits0_4 *)((s32)existing_contract + 79))->field;
                    ((Bits4_4 *)&draft_offer->squad_status)->field = ((Bits4_4 *)((s32)existing_contract + 79))->field;
                    budget = screens.get_page_value(21);
                    if (draft_offer->field_8 > budget) {
                        draft_offer->field_8 = budget;
                    }
                    screens.set_page_value(8, existing_contract->job, 0);
                    *(s8 *)&value = existing_contract->job;
                    goto go_on;
                }
            }
            person_3 = offer_2->person_id;
            if (draft_offer->person_id != person_3 || draft_offer->club_index != offer_2->club_index) {
                draft_offer->person_id = person_3;
                draft_offer->club_index = offer_2->club_index;
                draft_offer->field_8 = offer_2->field_8;
                draft_offer->wage = offer_2->wage;
                pointer_2 = &draft_offer->field_10;
                value_13 = (s32)offer_2 - (s32)draft_offer;
                value_14 = 3;
                do {
                    *pointer_2 = *(s32 *)(value_13 + (s32)pointer_2);
                    pointer_2 = pointer_2 + 1;
                    value_14 = value_14 - 1;
                } while (value_14 != 0);
                pointer = &draft_offer->field_1c;
                value_12 = -(s32)draft_offer - 28;
                do {
                    *pointer = *(s8 *)((s32)pointer + value_13);
                    pointer = pointer + 1;
                } while ((u32)((s32)pointer + value_12) < 5);
                start_date = (ClubRecords2 *)&draft_offer->start_date;
                draft_offer->field_21 = offer_2->field_21;
                start_date->copy_date((Date *)&offer_2->start_date);
                ((ClubRecords2 *)&draft_offer->expiry_date)->copy_date((Date *)&offer_2->expiry_date);
                ((SBits0_6 *)&draft_offer->contract_type)->field = ((SBits0_6 *)&offer_2->contract_type)->field;
                ((SBits6_1 *)&draft_offer->contract_type)->field = ((SBits6_1 *)&offer_2->contract_type)->field;
                ((Bits7_1 *)&draft_offer->contract_type)->field = ((Bits7_1 *)&offer_2->contract_type)->field;
                draft_offer->field_36 = offer_2->field_36;
                draft_offer->field_3a = offer_2->field_3a;
                draft_offer->field_3b = offer_2->field_3b;
                draft_offer->happiness = offer_2->happiness;
                draft_offer->field_3e = offer_2->field_3e;
                draft_offer->field_3f = offer_2->field_3f;
                draft_offer->concerns = offer_2->concerns;
                draft_offer->mood = offer_2->mood;
                draft_offer->field_45 = offer_2->field_45;
                draft_offer->field_49 = offer_2->field_49;
                draft_offer->offer_id = offer_2->offer_id;
                draft_offer->flags = offer_2->flags;
                ((Bits0_4 *)&draft_offer->squad_status)->field = ((Bits0_4 *)&offer_2->squad_status)->field;
                ((Bits4_4 *)&draft_offer->squad_status)->field = ((Bits4_4 *)&offer_2->squad_status)->field;
                contract_manager_2->match_offer_total_value(offer_2);
                page_value_3 = screens.get_page_value(21);
                if (draft_offer->field_8 > page_value_3) {
                    draft_offer->field_8 = page_value_3;
                }
            }
        go_on:;
            contract_2 = contract_manager_2->find_contract(person);
            if (contract_2 != 0 && contract_2->club_index == draft_offer->club_index) {
                screens.set_page_value(9, ((DbFiles *)&contract_2->expiry_date)->month_index(), 0);
                screens.set_page_value(10, contract_2->expiry_year, 0);
            } else {
                screens.set_page_value(9, ((DbFiles *)&((T *)&game_date)->fn_0054c8e0(32))->month_index(), 0);
                ;
                screens.set_page_value(10, *(u16 *)&(&((T *)&game_date)->fn_0054c8e0(32))->year, 0);
            }
            screens.set_page_value(2, (s32)offer_2, 0);
            screens.set_page_value(11, ((DbFiles *)&offer_2->expiry_date)->month_index(), 0);
            screens.set_page_value(12, offer_2->expiry_year, 0);
        }
        page_value_2 = screens.get_page_value(1);
        set_person_background(person, 0, 0);
        contract = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract;
        if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
            club_3 = &clubs[(s32)contract->first_name];
            if (club_3 != 0 && (s32)club_3 == *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4) && is_player_job(person->club_job) != 0) {
                get_club_colours(club_3, 1, (u32)&whole_frame[56], (u32)*(u8 (*)[7])(s32)&whole_frame[16]);
                result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], 12, 1, *(s32 *)&whole_frame[56], 0, 0, 0));
                squad = club_3->squad;
                here::fn_00945333((s32)squad, 50, 4, (u32)compare_player_ratings);
                here::fn_00945333((s32)squad, 20, 4, (u32)compare_people_by_surname);
                *(s32 *)((u8 *)&frame__318 + 12) = 20;
                do {
                    person_2 = *squad;
                    if (person_2 != 0 && person_2 != person) {
                        format_person_name(person_2, text_buffer, 2000, 4);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, person_2->id, result_4);
                    }
                    squad = squad + 1;
                    value_11 = *(s32 *)((u8 *)&frame__318 + 12) -= 1;
                } while (value_11 != 0);
            } else {
                light_grey_colour_2 = light_grey_colour;
                *(s16 *)&whole_frame[56] = blue_colour;
                *(s16 *)*(u8 (*)[7])(s32)&whole_frame[16] = light_grey_colour_2;
            }
        } else {
            light_grey_colour_2 = light_grey_colour;
            *(s16 *)&whole_frame[56] = blue_colour;
            *(s16 *)*(u8 (*)[7])(s32)&whole_frame[16] = light_grey_colour_2;
        }
        club_2 = (Club *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4);
        if (club_2 != 0) {
            get_club_colours(club_2, 1, (u32)&whole_frame[56], (u32)*(u8 (*)[7])(s32)&whole_frame[16]);
        }
        format_person_name(person, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[1820], 2000, 1);
        club = person->club;
        if (club != 0) {
            print_to_text(text_buffer, two_text_format_3, (u32)*(u8 (*)[2000])(s32)&whole_frame[1820], club->short_name);
            ((CompText *)&o_frame_5c)->set_text(text_buffer);
            ((CompText *)&o_frame_5c)->add_replacement(person->club->short_name, 2005, (s32)person->club);
        } else {
            strcpy(text_buffer, (char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[1820]);
            ((CompText *)&o_frame_5c)->set_text(text_buffer);
        }
        result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
        *(s32 *)&whole_frame[120] = 0;
        ((T *)&o_frame_5c)->draw_wrapped_text(result_3, 100, 790, (u32)&whole_frame[120], 7, *(s32 *)&whole_frame[56], 1, 0);
        format_text(text_buffer, offer_contract_label);
        screens.draw_heading(text_buffer, 1);
        if (fifa_transfer_rules_mode == 1 && screens.get_page_value(29) != 0) {
            format_text(text_buffer, g_009afed4, empty_text);
            value_10 = 12;
            screens.draw_button(730, 85, 785, 105, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 49, 0);
        } else {
            value_10 = 12;
        }
        *(s32 *)&whole_frame[52] = 140;
        *(s32 *)*(u8 (*)[16])(s32)&whole_frame[60] = 545;
        if (is_player_job(*(s16 *)&value) != 0) {
            format_text((char *)((u8 *)&o_frame_9c + 4), g_009afecc);
            *(s32 *)((u8 *)&o_frame_9c + 204) = value_10;
            *(s32 *)((u8 *)&o_frame_9c + 208) = 1;
            format_text((char *)((u8 *)&o_frame_9c + 216), g_009afec4);
            *(s32 *)((u8 *)&o_frame_9c + 416) = value_10;
            *(s32 *)((u8 *)&o_frame_9c + 420) = 2;
            format_text((char *)((u8 *)&o_frame_9c + 428), g_009afebc);
            *(s32 *)((u8 *)&o_frame_9c + 628) = value_10;
            *(s32 *)((u8 *)&o_frame_9c + 632) = 3;
            here::fn_005ed780((u32)&o_frame_9c, 3, page_value_2, (u32)&whole_frame[52], (u32)*(u8 (*)[16])(s32)&whole_frame[60], 1);
        }
        switch (page_value_2) {
        default:
            REPORT_ERROR(contract_screens_source, 1634);
            break;
        case 3:
            bottom = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[60];
            whole_frame_2 = *(s32 *)&whole_frame[52];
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
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12) = contract_manager_2_2->is_free_to_approach(offer_2);
                    font_height = get_font_height(3);
                    value_9 = bottom - whole_frame_2;
                    *(s16 *)&value = light_grey_colour;
                    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 12) = value_9 / font_height;
                    table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, whole_frame_2, 780, bottom, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[48], *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 12), 0, 2, *(s16 *)&value, -1);
                    *(s16 *)&value = light_grey_colour;
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, whole_frame_2, 780, bottom, 9, (u32)*(u8 (*)[20])(s32)&whole_frame[76], *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 12), 0, 1, *(s16 *)&value, -1);
                    format_text(text_buffer, g_009afe94);
                    ((CompText *)&text)->set_text(text_buffer);
                    clause = 0;
                    ((T *)&text)->draw_wrapped_text(table_3, 120, 770, (u32)whole_frame, 3, light_grey_colour, 0, 0);
                    value_7 = (s32)offer_2 - (s32)draft_offer;
                    *(s32 *)whole_frame += 2;
                    value_8 = (s32)&draft_offer->field_1c;
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 8) = 0;
                    *(s32 *)((u8 *)&frame__318 + 8) = value_8;
                    do {
                        if ((s16)clause != 4) {
                            club_index_2 = (s32)draft_offer->club_index;
                            if (club_index_2 != -1 && is_clause_allowed(person, &clubs[club_index_2], clause) != 0) {
                                if (*(s8 *)(value_7 + *(s32 *)((u8 *)&frame__318 + 8)) != 0 && *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12) != 0) {
                                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)whole_frame, 1, 0, 12, 3, orange_colour, asterisk_text);
                                }
                                if (*(s8 *)*(s32 *)((u8 *)&frame__318 + 8) == 1) {
                                    get_release_clause_name(clause, text_buffer);
                                    ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)whole_frame, 1, 0, 1, 3, light_grey_colour, text_buffer, 19, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 8));
                                    *(s32 *)&frame__318 = 1;
                                } else {
                                    get_release_clause_name(clause, text_buffer);
                                    ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)whole_frame, 1, 0, 1, 3, grey_colour, text_buffer, 18, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 8));
                                }
                                *(s32 *)whole_frame += 1;
                            }
                        }
                        clause = clause + 1;
                        value_6 = *(s32 *)((u8 *)&frame__318 + 8) + 1;
                        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 8) += 1;
                        *(s32 *)((u8 *)&frame__318 + 8) = value_6;
                    } while ((s16)clause < 5);
                    *(s32 *)whole_frame += 1;
                    if (*(s32 *)&frame__318 != 0) {
                        Money money_2((s32)draft_offer->field_21);
                        format_text(text_buffer, g_009afe80);
                        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)whole_frame, 1, 0, 1, 3, light_grey_colour, text_buffer);
                        if (draft_offer->minimum_fee_release_clause == 1) {
                            page_value = screens.get_page_value(23);
                        } else {
                            page_value = 5;
                        }
                        *(s32 *)&o_frame_8_plain = page_value;
                        if (*(s32 *)&money_2 <= page_value) {
                            result_2 = ((SearchEditSession *)&screens)->add_label(table_4, 3, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, dash_text);
                        } else {
                            result_2 = ((SearchEditSession *)&screens)->add_button(table_4, 3, *(s32 *)whole_frame, 48, navy_colour, 12, 3, light_grey_colour, dash_text, 40, 0);
                        }
                        screens.set_page_value(14, result_2, 0);
                        format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(6), 6);
                        if (strlen(text_buffer) > 8) {
                            format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(5), 5);
                        }
                        *(s32 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 16) = ((ClubScreens *)&screens)->add_menu_anchor(((SearchEditSession *)&screens)->add_button(table_4, 4, *(s32 *)whole_frame, 1, 0, 12, 3, light_grey_colour, text_buffer, 0, 0));
                        if (*(s32 *)&money_2 >= 0x2faf080) {
                            ((SearchEditSession *)&screens)->add_label(table_4, 5, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, plus_sign_text);
                        } else {
                            ((SearchEditSession *)&screens)->add_button(table_4, 5, *(s32 *)whole_frame, 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 39, 0);
                        }
                        ((SearchEditSession *)&screens)->add_button(table_4, 6, *(s32 *)whole_frame, 48, navy_colour, 12, 3, light_grey_colour, equals_sign_text, 41, 0);
                    } else {
                        format_text(text_buffer, g_009afe80);
                        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)whole_frame, 1, 0, 1, 3, grey_colour, text_buffer);
                        ((SearchEditSession *)&screens)->add_label(table_4, 3, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, dash_text);
                        *(s32 *)&o_frame_8_plain = (s32)draft_offer->field_21;
                        ((Cash *)&o_frame_8_plain)->format_amount(text_buffer, 2000, 6);
                        if (strlen(text_buffer) > 8) {
                            ((Cash *)&o_frame_8_plain)->format_amount(text_buffer, 2000, 5);
                        }
                        ((SearchEditSession *)&screens)->add_label(table_4, 4, *(s32 *)whole_frame, 1, 0, 44, 3, light_grey_colour, text_buffer);
                        ((SearchEditSession *)&screens)->add_label(table_4, 5, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, plus_sign_text);
                        ((SearchEditSession *)&screens)->add_label(table_4, 6, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, equals_sign_text);
                    }
                    *(s32 *)whole_frame += 2;
                    format_text(text_buffer, g_009afe5c);
                    ((CompText *)&text)->set_text(text_buffer);
                    ((T *)&text)->draw_wrapped_text(table_3, 120, 770, (u32)whole_frame, 3, light_grey_colour, 0, 0);
                    value_4 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12);
                    *(s32 *)whole_frame += 2;
                    value_5 = 0;
                    do {
                        if (value_5 == 4) {
                            club_index = (s32)draft_offer->club_index;
                            if (club_index != -1 && is_clause_allowed(person, &clubs[club_index], 4) != 0) {
                                if (offer_2->field_20 != 0 && value_4 != 0) {
                                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)whole_frame, 1, 0, 12, 3, orange_colour, asterisk_text);
                                }
                                if (draft_offer->field_20 == 1) {
                                    get_release_clause_name(4, text_buffer);
                                    ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)whole_frame, 1, 0, 1, 3, light_grey_colour, text_buffer, 19, 4);
                                } else {
                                    get_release_clause_name(4, text_buffer);
                                    ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)whole_frame, 1, 0, 1, 3, grey_colour, text_buffer, 18, 4);
                                }
                                *(s32 *)whole_frame += 1;
                            }
                        }
                        value_5 = value_5 + 1;
                    } while (value_5 < 5);
                    *(s32 *)whole_frame += 1;
                    if (value_4 != 0) {
                        *(s32 *)whole_frame = *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 12) - 1;
                        format_text(text_buffer, g_009afe40);
                        ((CompText *)&text)->set_text(text_buffer);
                        ((T *)&text)->draw_wrapped_text(table_3, 120, 770, (u32)whole_frame, 3, orange_colour, 0, 0);
                    }
                    if (*(s16 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 16) != -1) {
                        o_frame_8_plain_2 = *(s32 *)&o_frame_8_plain;
                        tab_bar = *(s32 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 16);
                        value_2 = 0;
                        do {
                            ((Cash *)&money)->set_from_table(value_2, (u32)*(u8 (*)[36])(s32)&whole_frame[124], 9);
                            ((Cash *)&money)->format_amount(text_buffer, 2000, 5);
                            value_3 = *(s32 *)&money;
                            if (value_3 < o_frame_8_plain_2) {
                                ((ContractScreens *)&screens)->draw_offer_text_box(tab_bar, text_buffer);
                            } else {
                                ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 38, value_3);
                            }
                            value_2 = value_2 + 1;
                        } while ((s16)value_2 < 9);
                    }
                }
                break;
            }
        case 2:
            here::fn_004e30f0((s32)draft_offer, (s32)offer_2, (s32)person, *(s32 *)&whole_frame[52], *(s32 *)*(u8 (*)[16])(s32)&whole_frame[60]);
            break;
        case 1:
            draw_offer_details(draft_offer, offer_2, person, *(s32 *)&whole_frame[52], *(s32 *)*(u8 (*)[16])(s32)&whole_frame[60]);
            break;
        }
        draw_menubar(4, 0);
        if (offer_slot_page != 0) {
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[40], 1, 0, 1, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
            format_text(text_buffer, back_label);
            ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
            format_text(text_buffer, cancel_label);
            ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
            format_text(text_buffer, offer_label);
            ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        } else {
            offer = contract_manager_2->find_offer((Club *)person->id, (Club *)*(s32 *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4));
            if (offer != 0) {
                short_name = offer->short_name[24];
                if (short_name != 4 && short_name != 1) {
                    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[40], 1, 0, 1, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
                    format_text(text_buffer, back_label);
                    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
                    format_text(text_buffer, cancel_label);
                    ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                    format_text(text_buffer, offer_label);
                    ((SearchEditSession *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
                    return;
                }
            }
            result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&whole_frame[46], 1, 0, 1, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
            format_text(text_buffer, cancel_label);
            ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
            format_text(text_buffer, offer_label);
            ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        }
    }
}

// fn_004e0180 exact
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
};

u32 ContractScreens::draw_offer_text_box(s32 area, char *text)
{
    return ((T *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (s32)text, 0, 0, 0, area);
}

// fn_004e01e0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void fn_008e5710();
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
    s32 result_6;
    DbFiles *start_date;
    s32 button_code;
    s32 value_2;
    s32 offer_slot;
    Person *offer_person;
    TransferOffer *offer;
    char *offer_object;
    s8 offer_state;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    value_8 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_8 == 12) {
        value_7 = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(1, value_7, 0);
        return -11;
    }
    value_6 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_6 == 3) {
        value_5 = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(0, value_5, 0);
        screens.set_page_value(2, 0, 0);
        return -11;
    }
    value_4 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_4 == 49) {
        open_transfer_rules_screen(0, 0);
        return -4;
    }
    value_3 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_3 == 2) {
        offer_slot = screens.get_page_value(3);
        offer = 0;
        if (offer_slot != 0) {
            offer = (TransferOffer *)*(s32 *)offer_slot;
        }
        if (screens.get_page_value(6) != 0) {
            offer_person = (Person *)screens.get_page_value(5);
            if (offer != 0 && (offer->field_24 != offer_person || (offer_state = offer->status) == 3 || offer_state == 2)) {
                offer_object = (char *)*(s32 *)offer_slot;
                if (offer_object != 0) {
                    ((T *)offer_object)->fn_008e5710();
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
    value_2 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_2 == 27) {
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
            page_value_4 = transfer_offer->field_2d;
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
            result_6 = 28;
        } else {
            result_6 = start_date->day_of_month();
        }
        ((T *)&manager_contract->expiry_date)->copy_date((u32)new_expiry, (s32)((Date *)text)->set_date(result_6, page_value_8, page_value_7, -1));
        page_value_6 = (Person *)screens.get_page_value(5);
        if (transfer_offer != 0 && (transfer_offer->field_24 != page_value_6 || (status = transfer_offer->status) == 3 || status == 2)) {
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
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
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
    s32 fn_005e5cd0(s32);
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void draw_offer_details(StaffContracts *a1, StaffContracts *a2, Person *a3, s32 a4, s32 a5)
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
    u8 local_100040[8];
    s32 local_100038;
    s32 local_100030;
    s32 local_100028[4];
    s32 local_100018[4];
    double local_100008[1];
    s32 v1;
    s8 v2;
    Club *v3;
    Club *v4;
    Club *v5;
    Person *v6;
    Club *v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 *v21;
    s32 v22;
    Club *v23;
    s8 v24;
    s32 v25;
    s16 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    u16 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    Date *v34;
    Person *v35;
    s32 v36;
    s16 v37;
    s64 v38;
    s16 v39;
    s32 v40;
    s16 v41;
    s32 v42;
    s32 v43;
    double v44;
    s32 v45;
    Club *v46;
    Club *v47;
    Player *v49;
    s8 v50;
    u32 v51;
    s32 v52;
    double v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    Person *v58;
    Club *v59;
    Person *v60;
    s32 v61;
    StaffContracts *v62;
    s8 v63;
    s16 v64;
    double v65;
    double v66;
    s32 v67;
    s8 v68;
    s16 v69;
    s32 v70;
    s16 v71;
    s16 v72;
    s16 v73;
    u32 v74;
    v59 = 0;
    *(s32 *)frame.text_0 = 0;
    *(s8 *)frame.part_3c = 2;
    *(s8 *)&frame.part_3c[1] = 14;
    *(s8 *)&frame.part_3c[2] = 2;
    *(s8 *)&frame.part_3c[3] = 14;
    *(s8 *)&frame.part_3c[4] = 2;
    *(s8 *)&frame.part_3c[5] = 2;
    *(s8 *)&frame.part_3c[6] = 2;
    Text o_frame_0(0);
    Search o_frame_224;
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
    v2 = ((T *)&screens)->get_page_value(28);
    v13 = ((T *)&screens)->get_page_value(21);
    v22 = ((T *)&screens)->get_page_value(3);
    frame.text_0[14] = ((T *)&screens)->get_page_value(8);
    frame.text_0[15] = ((T *)&screens)->get_page_value(13);
    local_100028[2] = ((T *)&screens)->get_page_value(29);
    local_100008[0] = (double)((T *)&screens)->get_page_value(24);
    v54 = ((T *)&screens)->get_page_value(25);
    *(float *)&frame.text_0[16] = (double)((T *)&screens)->get_page_value(26) * 0.0010000000474974513;
    *(s32 *)local_100040 = ((T *)&screens)->get_page_value(27);
    v3 = a2->club_index;
    if ((s32)v3 > 0 && (s32)v3 < club_count) {
        *(s32 *)&frame.text_0[8] = (s32)&clubs[(s32)v3];
    }
    frame.text_0[4] = (a5 - a4) / here::fn_005e5cd0(3);
    v1 = ((T *)page_displays[current_page].display)->draw_text(110, a4, 780, a5, 7, (u32)frame.part_3c, *(s32 *)&frame.text_0[4], 0, 2, 0, -1);
    v60 = (Person *)contract_manager_2->find_contract(a3);
    found_contract = (PersonContract *)v60;
    if (v60 != 0 && ((Bits0_6 *)&v60->nation_contract_expires.leap)->field != 5) {
        v59 = &clubs[(s32)v60->first_name];
    }
    v70 = *(s32 *)&frame.text_0[8];
    v64 = 0;
    v64 = 0;
    if (v70 != 0) {
        v74 = (s8)((Bits4_4 *)&a2->squad_status)->field - 1;
        switch ((s32)v74) {
        case 0:
            v73 = *(s16 *)(v70 + 128);
            if (v73 > 0x1c52) {
                *(s32 *)&frame.text_0[4] = v73;
                v65 = (double)*(s32 *)&frame.text_0[4] * 1.25 + 10000.0;
                goto go_on;
            }
            if (v73 > 0x186a) {
                *(s32 *)&frame.text_0[4] = v73;
                v65 = (double)*(s32 *)&frame.text_0[4] + 7500.0;
                goto go_on;
            }
            if (v73 > 0x128e) {
                *(s32 *)&frame.text_0[4] = v73;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.75 + 2500.0;
                goto go_on;
            }
            goto go_on_2;
        case 1:
            v72 = *(s16 *)(v70 + 128);
            if (v72 > 0x1c52) {
                *(s32 *)&frame.text_0[4] = v72;
                v65 = (double)*(s32 *)&frame.text_0[4] + 7500.0;
                goto go_on;
            }
            if (v72 > 0x186a) {
                *(s32 *)&frame.text_0[4] = v72;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.75 + 5000.0;
                goto go_on;
            }
            if (v72 > 0x128e) {
                *(s32 *)&frame.text_0[4] = v72;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.5;
                goto go_on;
            }
            goto go_on_2;
        case 2:
            v71 = *(s16 *)(v70 + 128);
            if (v71 > 0x1c52) {
                *(s32 *)&frame.text_0[4] = v71;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.75 + 5000.0;
                goto go_on;
            }
            if (v71 > 0x186a) {
                *(s32 *)&frame.text_0[4] = v71;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.5 + 2500.0;
                goto go_on;
            }
            if (v71 > 0x128e) {
                *(s32 *)&frame.text_0[4] = v71;
                v66 = (double)*(s32 *)&frame.text_0[4];
            } else {
                goto go_on_2;
            }
            break;
        case 4:
            v69 = *(s16 *)(v70 + 128);
            if (v69 > 0x1c52) {
                *(s32 *)&frame.text_0[4] = v69;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.5;
                goto go_on;
            }
            if (v69 > 0x186a) {
                *(s32 *)&frame.text_0[4] = v69;
                v66 = (double)*(s32 *)&frame.text_0[4];
            } else {
                goto go_on_2;
            }
            break;
        default:
            goto go_on_2;
        }
        v65 = v66 * 0.25;
    go_on:;
        v64 = (s32)v65;
    }
go_on_2:;
    if (contract_manager_2->is_free_to_approach(a2) != 0) {
        v67 = a2->wage;
        *(s32 *)&frame.text_0[4] = v67;
        if ((double)*(s32 *)&frame.text_0[4] < local_100008[0] * 1.5) {
            if (*(float *)&frame.text_0[16] <= 2.75 && ((s32)v59 != *(s32 *)&frame.text_0[8] || (s8)(*(s8 *)local_100040 & 2) == 0)) {
                v68 = frame.text_0[14];
                if ((v68 != 8 && v68 != 10 && v68 != 9 || v67 >= 3200) && (*(s8 *)&a3->year_of_birth >= 24 || v67 >= v64 + 3250)) {
                    goto go_on_3;
                }
            }
            format_person_name(a3, frame.text_a8, 2000, 1);
            a2->format_wage(frame.text_3b4, 2, 2);
            {
                Money o_local_100048(a2->field_8);
                format_money_amount(frame.text_350, 2000, ((Cash *)&o_local_100048)->get_converted_amount(6), 6);
                v63 = a2->contract_type;
                if ((s8)(v63 & 63) == 1) {
                    if ((s8)(v63 & 128) != 0) {
                        format_text((char *)&text_buffer, (char *)&g_009b0e4c, frame.text_a8, frame.text_3b4);
                    } else {
                        format_text((char *)&text_buffer, (char *)&g_009b0de4, frame.text_a8, frame.text_3b4);
                    }
                } else {
                    a2->format_expiry_short(frame.text_288, 1);
                    if ((s8)(a2->contract_type & 128) != 0) {
                        format_text((char *)&text_buffer, (char *)&g_009b0d58, 100, frame.text_a8, frame.text_3b4, frame.text_288);
                    } else {
                        if (a2->field_8 != 0) {
                            if (a3->id % 2 != 0) {
                                format_text((char *)&text_buffer, (char *)&g_009b0cb8, 100, frame.text_a8, frame.text_3b4, frame.text_288, frame.text_350);
                            } else {
                                if (a3->professionalism > 10 && a3->loyalty > 10) {
                                    format_text((char *)&text_buffer, (char *)&g_009b0c08, 100, frame.text_a8, frame.text_3b4, frame.text_288, frame.text_350);
                                } else {
                                    format_text((char *)&text_buffer, (char *)&g_009b0b58, 100, frame.text_a8, frame.text_3b4, frame.text_288, frame.text_350);
                                }
                            }
                        } else {
                            format_text((char *)&text_buffer, (char *)&g_009b0ae8, 100, frame.text_a8, frame.text_3b4, frame.text_288);
                        }
                    }
                    ((CompText *)&o_frame_0)->add_replacement(frame.text_288, 11, 0);
                }
                ((CompText *)&o_frame_0)->set_text((char *)&text_buffer);
                ((CompText *)&o_frame_0)->add_replacement(frame.text_a8, 2010, (s32)a3);
                ((CompText *)&o_frame_0)->add_replacement(frame.text_3b4, 6, 0);
            }
            goto go_on_6;
        }
    }
go_on_3:;
    format_person_name(a3, frame.text_a8, 2000, 1);
    a2->format_wage(frame.text_3b4, 2, 2);
    v57 = -1;
    v55 = -1;
    v57 = -1;
    if (v59 != 0) {
        if ((s32)v59 == *(s32 *)&frame.text_0[8]) {
            v62 = contract_manager_2->find_contract(a3);
            if (v62 != 0) {
                v61 = v62->field_45;
                if ((s8)(v61 & 2) != 0 && a2->wage < 0x61a8 && v62->wage > 2100) {
                    format_text((char *)&text_buffer, (char *)&g_009b0a94, frame.text_a8);
                    goto go_on_4;
                }
                if ((v61 & 0x6214) != 0) {
                    format_text((char *)&text_buffer, (char *)&g_009b0a30, frame.text_a8);
                    goto go_on_4;
                }
                if ((s8)(v61 & 2) != 0) {
                    if (frame.text_0[15] == 1) {
                        format_text((char *)&text_buffer, (char *)&g_009b0a94, frame.text_a8);
                        goto go_on_4;
                    }
                    format_text((char *)&text_buffer, (char *)&g_009b09c8, frame.text_a8);
                    goto go_on_4;
                }
            }
            format_text((char *)&text_buffer, (char *)&g_009b0964, frame.text_a8);
            goto go_on_4;
        }
        v58 = v59->manager;
        if (v58 != 0) {
            v57 = v58->id;
        }
    }
    v56 = *(s32 *)(*(s32 *)&frame.text_0[8] + 207);
    if (v56 != 0) {
        v55 = *(s32 *)v56;
    }
    v53 = *(float *)&frame.text_0[16];
    if (v59 != 0) {
        v50 = all_transfers->build_refusal_reasons(v59->id, *(s32 *)*(s32 *)&frame.text_0[8], v57, v55, v54, v53, frame.text_60c);
        v52 = *(s32 *)&frame.text_0[8];
    } else {
        v52 = *(s32 *)&frame.text_0[8];
        v50 = all_transfers->build_refusal_reasons(-1, *(s32 *)v52, v57, v55, v54, v53, frame.text_60c);
    }
    local_100038 = ((T *)&screens)->get_page_value(22);
    if ((double)local_100038 > local_100008[0] * 1.5) {
        if (*(float *)&frame.text_0[16] >= 3.15 && a2->wage < 0x2ab98 && ((Bits0_6 *)&a2->contract_type)->field != 1) {
            a2->format_expiry_short(frame.text_288, 1);
            if ((s8)(a2->contract_type & 128) != 0) {
                format_text((char *)&text_buffer, (char *)&g_009b0d58, 100, frame.text_a8, frame.text_3b4, frame.text_288);
            } else {
                format_text((char *)&text_buffer, (char *)&g_009b0ae8, 100, frame.text_a8, frame.text_3b4, frame.text_288);
            }
            ((CompText *)&o_frame_0)->add_replacement(frame.text_288, 11, 0);
            goto go_on_5;
        }
        if (v50 == 0) {
            if (*(float *)&frame.text_0[16] < 0.75) {
                format_text((char *)&text_buffer, (char *)&g_009b08f8, *(s8 *)(v52 + 55), *(s8 *)(v52 + 55), frame.text_a8, v52 + 4);
                goto go_on_5;
            }
            format_text((char *)&text_buffer, (char *)&g_009b08ac, frame.text_a8);
            goto go_on_4;
        }
    } else {
        v51 = (s8)((Bits4_4 *)&a2->squad_status)->field - 1;
        switch ((s32)v51) {
        case 0:
        case 1:
            if (v50 == 0 || *(float *)&frame.text_0[16] <= 1.25) {
                format_text((char *)&text_buffer, (char *)&g_009b08ac, frame.text_a8);
                goto go_on_4;
            }
            break;
        case 2:
            if (v50 != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)&text_buffer, (char *)&g_009b07c4, frame.text_a8, frame.text_60c);
                goto go_on_5;
            }
            format_text((char *)&text_buffer, (char *)&g_009b075c, frame.text_a8);
            goto go_on_4;
        case 3:
            if (v50 != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)&text_buffer, (char *)&g_009b06e4, frame.text_a8, frame.text_60c);
                goto go_on_5;
            }
            format_text((char *)&text_buffer, (char *)&g_009b0684, frame.text_a8);
            goto go_on_4;
        case 4:
            if (v50 != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)&text_buffer, (char *)&g_009b05fc, frame.text_a8, frame.text_60c);
                goto go_on_5;
            }
            format_text((char *)&text_buffer, (char *)&g_009b0590, frame.text_a8);
            goto go_on_4;
        case 5:
            if (v50 != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)&text_buffer, (char *)&g_009b0514, frame.text_a8, frame.text_60c);
                goto go_on_5;
            }
            format_text((char *)&text_buffer, (char *)&g_009b04b0, frame.text_a8);
            goto go_on_4;
        default:
            if (a3->non_player != 0) {
                format_text((char *)&text_buffer, (char *)&g_009b0450, frame.text_a8);
                goto go_on_4;
            }
            goto go_on_5;
        }
    }
    format_text((char *)&text_buffer, (char *)&g_009b0844, frame.text_a8, frame.text_60c);
go_on_4:;
go_on_5:;
    ((CompText *)&o_frame_0)->set_text((char *)&text_buffer);
    ((CompText *)&o_frame_0)->add_replacement(frame.text_a8, 2010, (s32)a3);
go_on_6:;
    ((T *)&o_frame_0)->draw_wrapped_text(v1, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
    ((CompUtil *)&o_frame_0)->clear_comp_text();
    v44 = local_100008[0];
    *(s32 *)frame.text_0 += 2;
    v43 = (s32)v44;
    *(s32 *)((u8 *)&o_frame_224 + 12) = v43;
    Money o_frame_34(v43);
    ((StaffContracts *)&o_frame_224)->format_wage(frame.text_544, 2, 2);
    if (a3 != 0) {
        v46 = (Club *)*(s32 *)&frame.text_0[8];
        if (v46 != 0) {
            v49 = a3->player;
            if (v49 != 0 && v46->reputation < v49->current_reputation + 750) {
                if (is_favourite_person_of(a3, v46->chairman) != 0) {
                    v47 = club_unless_5(a3);
                    if (v47 == v46) {
                        format_text((char *)&text_buffer, (char *)&g_009b03d8, frame.text_544);
                        goto go_on_7;
                    }
                    format_text((char *)&text_buffer, (char *)&g_009b036c, frame.text_544);
                    goto go_on_7;
                }
                format_text((char *)&text_buffer, (char *)&g_009b0324, frame.text_544);
                goto go_on_7;
            }
        }
    }
    format_text((char *)&text_buffer, (char *)&g_009b0324, frame.text_544);
go_on_7:;
    v45 = *(s32 *)&o_frame_34;
    if (a1->wage > v45) {
        a1->wage = v45;
    }
    ((CompText *)&o_frame_0)->set_text((char *)&text_buffer);
    ((CompText *)&o_frame_0)->add_replacement(frame.text_544, 7, v43);
    ((T *)&o_frame_0)->draw_wrapped_text(v1, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
    v41 = light_grey_colour;
    v42 = *(s32 *)frame.text_0 += 1;
    ((SearchEditSession *)&screens)->add_label(v1, 0, v42, 1, 0, 12, 3, v41, 0);
    *(s32 *)frame.text_0 += 1;
    v40 = game_settings->options;
    if ((v40 & 0x200000) != 0) {
        format_text((char *)&text_buffer, (char *)&g_009b0318);
    } else if ((v40 & 0x400000) != 0) {
        format_text((char *)&text_buffer, (char *)&g_009b0308);
    } else {
        format_text((char *)&text_buffer, (char *)&g_009b02fc);
    }
    ((SearchEditSession *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    if (a1->wage <= 100) {
        v39 = ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&dash_text);
    } else {
        v39 = ((SearchEditSession *)&screens)->add_button(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&dash_text, 5, 0);
    }
    (&screens)->set_page_value(15, v39, 0);
    a1->format_wage(frame.text_3b4, 0, 2);
    local_100018[0] = ((SearchEditSession *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, black_colour, 12, 3, light_grey_colour, frame.text_3b4, 0, 0);
    Money o_frame_38(a1->wage);
    ((T *)&o_frame_38)->step_amount_up(8);
    v38 = ((Cash *)&o_frame_38)->get_converted_amount(8);
    if (v38 > ((Cash *)(u8 *)&o_frame_34)->get_converted_amount(8)) {
        ((SearchEditSession *)&screens)->add_label(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&plus_sign_text);
    } else {
        ((SearchEditSession *)&screens)->add_button(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&plus_sign_text, 4, 0);
    }
    ((SearchEditSession *)&screens)->add_button(v1, 5, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&equals_sign_text, 6, 0);
    *(s32 *)frame.text_0 += 1;
    format_text((char *)&text_buffer, (char *)&g_009b02ec);
    ((SearchEditSession *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    if (a1->field_8 == 0) {
        v37 = ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&dash_text);
    } else {
        v37 = ((SearchEditSession *)&screens)->add_button(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&dash_text, 24, 0);
    }
    (&screens)->set_page_value(16, v37, 0);
    Money o_frame_10(a1->field_8);
    format_money_amount((char *)&text_buffer, 2000, ((Cash *)&o_frame_10)->get_converted_amount(6), 6);
    if (strlen((char *)&text_buffer) > 8) {
        format_money_amount((char *)&text_buffer, 2000, ((Cash *)&o_frame_10)->get_converted_amount(5), 5);
    }
    v10 = ((SearchEditSession *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, black_colour, 12, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    Money o_frame_50(a1->field_8);
    if (((T *)&o_frame_50)->step_amount_up(4) > v13) {
        ((SearchEditSession *)&screens)->add_label(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&plus_sign_text);
    } else {
        ((SearchEditSession *)&screens)->add_button(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&plus_sign_text, 23, 0);
    }
    ((SearchEditSession *)&screens)->add_button(v1, 5, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&equals_sign_text, 22, 0);
    v36 = *(s32 *)&game_date;
    v35 = game_date_second_word;
    v34 = (Date *)&a1->start_date;
    *(s32 *)frame.text_0 += 1;
    Money o_frame_18(v36);
    *(s32 *)&frame__1c = (s32)v35;
    if (date_earlier((u32)(u8 *)&o_frame_18, (s32)v34) != 0) {
        format_text((char *)&text_buffer, (char *)&g_009b02d8);
        ((SearchEditSession *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
        v34->format_short_numeric_date((char *)&text_buffer, 2000, 255);
        ((SearchEditSession *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
        *(s32 *)frame.text_0 += 1;
    }
    format_text((char *)&text_buffer, (char *)&g_009b02c4);
    ((SearchEditSession *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    frame.text_0[14] = ((T *)&screens)->get_page_value(9);
    *(s32 *)&frame.text_0[4] = ((T *)&screens)->get_page_value(10);
    v27 = ((T *)&screens)->get_page_value(11);
    frame.text_0[16] = v27;
    v28 = ((T *)&screens)->get_page_value(12);
    v33 = (u16)v28;
    v32 = a1->start_year + 1;
    frame.text_0[15] = v27;
    local_100030 = v28;
    *(s32 *)&frame.text_0[8] = v33;
    if ((v33 != v32 || v27 <= ((DbFiles *)&a1->start_date)->month_index()) && *(s32 *)&frame.text_0[8] <= a1->start_year + 1) {
        v31 = v27 - 1;
        if (v31 < 0) {
            v30 = v28 - 1;
            v31 = 11;
        } else {
            v30 = local_100030;
        }
    } else {
        v31 = frame.text_0[15];
        v30 = v28 - 1;
    }
    v29 = *(s32 *)&frame.text_0[4];
    if (v30 == (u16)v29) {
        if (v31 > frame.text_0[14]) {
            if (v30 < (u16)v29) {
                goto go_on_8;
            }
        } else {
            goto go_on_8;
        }
    } else if (v30 < (u16)v29) {
        goto go_on_8;
    }
    if (((Bits0_6 *)&a1->contract_type)->field != 1 && ((s16)v28 == (s16)a1->start_year && v27 == ((DbFiles *)&a1->start_date)->month_index() + 1 || *(s32 *)&frame.text_0[8] == a1->start_year + 1 && v27 == 0 && ((DbFiles *)&a1->start_date)->month_index() == 11)) {
        v26 = ((SearchEditSession *)&screens)->add_button(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&dash_text, 29, 0);
        goto go_on_9;
    }
    if (((Bits0_6 *)&a1->contract_type)->field != 1) {
        v26 = ((SearchEditSession *)&screens)->add_button(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&dash_text, 10, 0);
        goto go_on_9;
    }
go_on_8:;
    v26 = ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&dash_text);
go_on_9:;
    (&screens)->set_page_value(17, v26, 0);
    if (((Bits0_6 *)&a1->contract_type)->field == 1) {
        format_text((char *)&text_buffer, (char *)&g_009b02b4);
        v25 = *(s32 *)&frame.text_0[8];
    } else {
        v25 = *(s32 *)&frame.text_0[8];
        format_text((char *)&text_buffer, (char *)&month_year_format, get_short_month_name(*(s32 *)&frame.text_0[16]), v25);
    }
    ((SearchEditSession *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 0, 0);
    v24 = ((Bits0_6 *)&a1->contract_type)->field;
    if (v24 == 2 && v25 - *(s8 *)&max_contract_years >= (u16)game_year) {
        ((SearchEditSession *)&screens)->add_label(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)&plus_sign_text);
    } else if (v24 == 1) {
        ((SearchEditSession *)&screens)->add_button(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&plus_sign_text, 29, 0);
    } else {
        ((SearchEditSession *)&screens)->add_button(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&plus_sign_text, 9, 0);
    }
    ((SearchEditSession *)&screens)->add_button(v1, 5, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)&equals_sign_text, 11, 0);
    *(s32 *)frame.text_0 += 1;
    format_text((char *)&text_buffer, (char *)&g_009b0278);
    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)frame.text_0, 1, 0, 1, 3, light_grey_colour, (char *)&text_buffer);
    if ((s8)(a1->contract_type & 128) != 0) {
        format_text((char *)&text_buffer, (char *)&g_009b026c);
    } else {
        format_text((char *)&text_buffer, (char *)&g_009b0244, (u8 *)&empty_text);
    }
    ((SearchEditSession *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, dark_green_colour, 12, 3, light_grey_colour, (char *)&text_buffer, 30, 0);
    v23 = a3->club;
    *(s32 *)frame.text_0 += 1;
    if ((v23 == 0 || v23->id != (s32)v3) && v22 == 0) {
        format_text((char *)&text_buffer, (char *)&g_009b0230);
        ((SearchEditSession *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, 0, 1, 3, light_grey_colour, (char *)&text_buffer, 26, 0);
        if ((s8)((T *)&screens)->get_page_value(7) == 0) {
            format_text((char *)&text_buffer, (char *)&no_label);
            ((SearchEditSession *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 26, 1);
        } else {
            format_text((char *)&text_buffer, (char *)&yes_label);
            ((SearchEditSession *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 26, 0);
        }
    }
    *(s32 *)&frame.text_0[8] = 1;
    v19 = 8;
    v21 = frame.list_88;
    do {
        v20 = *(s32 *)&frame.text_0[8];
        *v21 = (s32)((double)*(s32 *)&frame.text_0[8] * local_100008[0] * 0.125);
        v21++;
        v19--;
        *(s32 *)&frame.text_0[8] = v20 + 1;
    } while (v19 != 0);
    if (frame.list_88[0] > 100) {
        v18 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, local_100018[0]);
        for (v17 = 0; (s16)v17 < 8; v17++) {
            *(s32 *)((u8 *)&o_frame_224 + 12) = ((Cash *)&o_frame_10)->set_from_table(v17, (u32)frame.list_88, 8);
            ((StaffContracts *)&o_frame_224)->format_wage((char *)&text_buffer, 0, 2);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, 0, 8, *(s32 *)((u8 *)&o_frame_224 + 12), v18);
        }
    }
    if ((s16)v10 != -1) {
        v14 = 0;
        v11 = 8;
        v15 = (u32)frame.list_68;
        do {
            v12 = v13;
            if (v13 >= 0x2dc6c0) {
                v12 = 0x2dc6c0;
            }
            v16 = v15 + 4;
            *(s32 *)v15 = v14++ * v12 / 7;
            v11--;
            v15 = v16;
        } while (v11 != 0);
        if (frame.list_68[1] - frame.list_68[0] > 1000) {
            v9 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, v10);
            if (v9 != -1) {
                for (v8 = 0; (s16)v8 < 8; v8++) {
                    ((Cash *)&o_frame_10)->set_from_table(v8, (u32)frame.list_68, 8);
                    format_money_amount((char *)&text_buffer, 2000, ((Cash *)&o_frame_10)->get_converted_amount(5), 5);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, 0, 25, *(s32 *)&o_frame_10, v9);
                }
            }
        }
    }
    *(s32 *)frame.text_0 += 2;
    if (local_100028[2] != 0) {
        if (contract_manager_2->find_contract(a3) != 0 && contract_manager_2->find_contract(a3)->get_expiry_urgency() == 0) {
            Date o_frame_20;
            Date &o_frame_3c = *(new (record_3c) Date);
            v7 = a3->club;
            if (v7 != 0 && v7->id == (s32)v3) {
                format_text((char *)&text_buffer, (char *)&g_009b01c4);
            } else {
                format_text((char *)&text_buffer, (char *)&g_009b00f4);
            }
            ((CompText *)&o_frame_0)->set_text((char *)&text_buffer);
            all_transfers->get_transfer_window_dates((ClubRecords2 *)&o_frame_20, (ClubRecords2 *)(u8 *)&o_frame_3c);
            v5 = (Club *)*(s32 *)&game_date;
            v6 = game_date_second_word;
            *(s32 *)(u8 (*)[12])(s32)&record_3c[8] = (s32)v5;
            *(s32 *)((u8 *)(u8 (*)[12])(s32)&record_3c[8] + 4) = (s32)v6;
            if (*(s16 *)((u8 *)(u8 (*)[12])(s32)&record_3c[8] + 2) == o_frame_20.year && (s16)(s32)v5 == o_frame_20.day) {
                ((Date *)(u8 *)&o_frame_3c)->format_long_weekday_date(frame.text_79c, 200, 255);
                format_text((char *)&text_buffer, (char *)&g_009b00c0, frame.text_79c);
            } else {
                o_frame_20.format_long_weekday_date(frame.text_79c, 200, 255);
                format_text((char *)&text_buffer, (char *)&g_009b0090, frame.text_79c);
            }
            ((CompText *)&o_frame_0)->append_text((char *)&text_buffer);
            ((T *)&o_frame_0)->draw_wrapped_text(v1, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
        } else if (contract_manager_2->find_contract(a3) != 0 && contract_manager_2->find_contract(a3)->get_expiry_urgency() != 0) {
            v4 = a3->club;
            if (v4 != 0 && v4->id == (s32)v3) {
                format_text((char *)&text_buffer, (char *)&g_009b0028);
            } else {
                format_text((char *)&text_buffer, (char *)&g_009aff4c);
            }
            ((CompText *)&o_frame_0)->set_text((char *)&text_buffer);
            ((T *)&o_frame_0)->draw_wrapped_text(v1, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
            *(s32 *)frame.text_0 += 2;
            format_text((char *)&text_buffer, (char *)&g_009aff3c);
            ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)frame.text_0, 1, 0, 1, 3, light_grey_colour, (char *)&text_buffer);
            if (v2 == 3) {
                format_text((char *)&text_buffer, (char *)&g_009aff2c);
                ((SearchEditSession *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 48, 0);
            } else {
                format_text((char *)&text_buffer, (char *)&g_009aff20);
                ((SearchEditSession *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)&text_buffer, 48, 3);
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
extern "C" __declspec(noreturn) void fn_00945934(s32);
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
    u8 value_2;
    u32 value_3;
    s8 page_value;
    Person *person;
    Club *club;
    double contract_wage;
    Club *value_4;
    s32 wage_limit;
    s32 job;
    s32 value_5;
    s32 value_6;
    s32 result;
    s16 control;
    s16 control_2;
    s16 control_3;
    s16 control_4;
    s16 control_5;
    s16 control_6;
    s16 control_7;
    s16 control_8;
    s16 control_9;
    s16 control_10;
    s16 control_11;
    s16 control_12;
    s16 control_13;
    s32 value_7;
    s32 page_value_2;
    u16 page_value_3;
    u16 frame__44_2;
    s8 page_value_4;
    s8 value_8;
    s32 value_9;
    s32 frame__3c_2;
    s8 value_10;
    s32 value_11;
    u16 value_12;
    u16 value_13;
    s16 control_14;
    s8 count;
    s32 value_14;
    s32 value_15;
    s8 value_16;
    s8 value_17;
    s32 value_18;
    s16 control_15;
    s16 control_16;
    s16 control_17;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 chosen_value;
    s16 control_18;
    s64 converted_amount;
    s16 control_19;
    u32 value_22;
    s32 button_kind;
    s32 value_23;
    s32 offer_slot;
    s32 person_index;
    HumanManager *value_24;
    value_24 = (HumanManager *)(s32)human_managers;
    *(s32 *)((u8 *)&frame__4 + 16) = -1;
    draft_offer = value_24->get_manager_contract(0);
    if (draft_offer == 0) {
        REPORT_ERROR(contract_screens_source, 2868);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    person_index = (&screens)->get_page_value(0);
    *(s32 *)((u8 *)&frame__4 + 4) = (s32)persons + person_index * 110;
    *(s32 *)&frame__20 = *(s32 *)(page_managers[current_page].field_0 + 57);
    offer = (StaffContracts *)(&screens)->get_page_value(2);
    *(s32 *)((u8 *)&frame__4 + 20) = (&screens)->get_page_value(21);
    *(s32 *)((u8 *)&frame__20 + 16) = draft_offer->wage;
    Money o_frame_1c(draft_offer->field_8);
    offer_slot = (&screens)->get_page_value(3);
    if (offer_slot != 0) {
        value_23 = *(s32 *)offer_slot;
        if (value_23 != 0) {
            *(s32 *)((u8 *)&frame__4 + 16) = *(s32 *)(value_23 + 32);
        }
    }
    page_value_4 = (&screens)->get_page_value(9);
    page_value_3 = (&screens)->get_page_value(10);
    Money money((&screens)->get_page_value(11));
    page_value_2 = (&screens)->get_page_value(12);
    value_13 = page_value_2;
    value_12 = page_value_2;
    button_kind = row_first_or_usual((u32)&screens, button_row);
    value_22 = button_kind - 4;
    switch ((s32)value_22) {
    case 3:
    case 4:
        draft_offer->wage = row_second((u32)&screens, button_row);
        result = -11;
        return result;
    case 0:
        (&screens)->get_page_value(8);
        draft_offer->round_wage_to_currency();
        {
            Money money_2((&screens)->get_page_value(24));
            control_13 = (&screens)->get_page_value(15);
            (&screens)->send_control_number(control_13, 2);
            (&screens)->send_control_long(control_13, 12);
            (&screens)->send_control_dword(control_13, 5);
            control_19 = control_13 + 1;
            {
                Money money_3(draft_offer->wage);
                draft_offer->format_wage((char *)&text_buffer, 0, 2);
                (&screens)->send_control_text(control_19, (char *)&text_buffer);
                control_12 = control_13 + 2;
                ((T *)&money_3)->step_amount_up(8);
                converted_amount = ((Cash *)&money_3)->get_converted_amount(8);
                if (converted_amount > ((Cash *)&money_2)->get_converted_amount(8)) {
                    (&screens)->send_control_dword(control_12, 6);
                    (&screens)->send_control_long(control_12, 44);
                    (&screens)->send_control_dword(control_12, 0);
                    (&screens)->send_refresh_packet(0, 0);
                    result = 0;
                    return result;
                }
                (&screens)->send_control_dword(control_12, 2);
                (&screens)->send_control_long(control_12, 12);
                (&screens)->send_control_dword(control_12, 4);
                (&screens)->send_refresh_packet(0, 0);
                result = 0;
                return result;
            }
        }
    case 1:
        draft_offer->round_wage_to_currency_2();
        control_11 = (&screens)->get_page_value(15);
        if (draft_offer->wage <= 100) {
            (&screens)->send_control_dword(control_11, 6);
            (&screens)->send_control_long(control_11, 44);
            (&screens)->send_control_dword(control_11, 0);
        } else {
            (&screens)->send_control_dword(control_11, 2);
            (&screens)->send_control_long(control_11, 12);
            (&screens)->send_control_dword(control_11, 5);
        }
        control_18 = control_11 + 1;
        draft_offer->format_wage((char *)&text_buffer, 0, 2);
        (&screens)->send_control_text(control_18, (char *)&text_buffer);
        control_10 = control_11 + 2;
        (&screens)->send_control_number(control_10, 2);
        (&screens)->send_control_long(control_10, 12);
        (&screens)->send_control_dword(control_10, 4);
        (&screens)->send_refresh_packet(0, 0);
        result = 0;
        return result;
    case 2:
        result = -11;
        draft_offer->wage = offer->wage;
        return result;
    case 21:
        chosen_value = row_second((u32)&screens, button_row);
        value_21 = *(s32 *)((u8 *)&frame__4 + 20);
        draft_offer->field_8 = chosen_value;
        if (chosen_value > value_21) {
            draft_offer->field_8 = value_21;
        }
        result = -11;
        return result;
    case 18:
        value_20 = offer->field_8;
        value_19 = *(s32 *)((u8 *)&frame__4 + 20);
        draft_offer->field_8 = value_20;
        if (value_20 > value_19) {
            draft_offer->field_8 = value_19;
        }
        result = -11;
        return result;
    case 19:
        ((T *)&o_frame_1c)->step_amount_up(4);
        draft_offer->field_8 = *(s32 *)&o_frame_1c;
        control_9 = (&screens)->get_page_value(16);
        (&screens)->send_control_number(control_9, 2);
        (&screens)->send_control_long(control_9, 12);
        (&screens)->send_control_dword(control_9, 24);
        control_17 = control_9 + 1;
        *(s32 *)&money = draft_offer->field_8;
        format_money_amount((char *)&text_buffer, 200, ((Cash *)&money)->get_converted_amount(6), 6);
        if (strlen((char *)&text_buffer) > 8) {
            format_money_amount((char *)&text_buffer, 200, ((Cash *)&money)->get_converted_amount(5), 5);
        }
        (&screens)->send_control_text(control_17, (char *)&text_buffer);
        control_7 = control_9 + 2;
        if (((T *)&money)->step_amount_up(4) > *(s32 *)((u8 *)&frame__4 + 20)) {
            (&screens)->send_control_dword(control_7, 6);
            (&screens)->send_control_long(control_7, 44);
            (&screens)->send_control_dword(control_7, 0);
            (&screens)->send_refresh_packet(0, 0);
            result = 0;
            return result;
        }
        (&screens)->send_control_dword(control_7, 2);
        break;
    case 20:
        ((Cash *)&o_frame_1c)->step_amount_down(4);
        draft_offer->field_8 = *(s32 *)&o_frame_1c;
        control_8 = (&screens)->get_page_value(16);
        if (draft_offer->field_8 == 0) {
            (&screens)->send_control_dword(control_8, 6);
            (&screens)->send_control_long(control_8, 44);
            (&screens)->send_control_dword(control_8, 0);
        } else {
            (&screens)->send_control_dword(control_8, 2);
            (&screens)->send_control_long(control_8, 12);
            (&screens)->send_control_dword(control_8, 24);
        }
        control_16 = control_8 + 1;
        {
            Money money_4(draft_offer->field_8);
            format_money_amount((char *)&text_buffer, 200, ((Cash *)&money_4)->get_converted_amount(6), 6);
            if (strlen((char *)&text_buffer) > 8) {
                format_money_amount((char *)&text_buffer, 200, ((Cash *)&money_4)->get_converted_amount(5), 5);
            }
            (&screens)->send_control_text(control_16, (char *)&text_buffer);
            control_7 = control_8 + 2;
            (&screens)->send_control_number(control_7, 2);
            break;
        }
    case 25:
        control_4 = (&screens)->get_page_value(17);
        value_17 = draft_offer->contract_type;
        if ((s8)(value_17 & 63) == 1) {
            draft_offer->contract_type = value_17 & 194 | 2;
            (&screens)->send_control_number(control_4, 2);
            (&screens)->send_control_long(control_4, 12);
            (&screens)->send_control_dword(control_4, 10);
            value_18 = (u16)page_value_2;
            control_15 = control_4 + 1;
            format_text((char *)&text_buffer, (char *)&month_year_format, get_short_month_name(*(s32 *)&money), value_18);
            (&screens)->send_control_text(control_15, (char *)&text_buffer);
            control = control_4 + 2;
            if (value_18 - *(s8 *)&max_contract_years >= (u16)game_year) {
                (&screens)->send_control_number(control, 6);
                (&screens)->send_control_long(control, 44);
                (&screens)->send_control_dword(control, 0);
                (&screens)->send_refresh_packet(0, 0);
                result = 0;
                return result;
            }
            (&screens)->send_control_number(control, 2);
            (&screens)->send_control_long(control, 12);
            (&screens)->send_control_dword(control, 9);
            (&screens)->send_refresh_packet(0, 0);
            result = 0;
            return result;
        }
        draft_offer->contract_type = value_17 & 193 | 1;
        (&screens)->send_control_number(control_4, 3);
        (&screens)->send_control_long(control_4, 44);
        (&screens)->send_control_dword(control_4, 0);
        control_2 = control_4 + 1;
        format_text((char *)&text_buffer, (char *)&g_009b02b4);
        goto otherwise;
    case 5:
        value_16 = draft_offer->contract_type;
        if ((s8)(value_16 & 63) == 1) {
            draft_offer->contract_type = value_16 & 194 | 2;
        } else {
            count = *(s8 *)&money;
            draft_offer->contract_type = value_16 & 194 | 2;
            value_15 = (u16)page_value_2;
            value_14 = (u16)game_year + 1;
            if ((value_15 != value_14 || count < page_value_4) && value_15 <= value_14) {
                count++;
                *(s8 *)&money = count;
                if (count > 11) {
                    value_13 = page_value_2 + 1;
                    count = 0;
                    *(s8 *)&money = 0;
                }
            } else {
                value_13 = page_value_2 + 1;
            }
            (&screens)->set_page_value(11, count, 0);
            (&screens)->set_page_value(12, value_13, 0);
            value_12 = value_13;
        }
        control_6 = (&screens)->get_page_value(17);
        (&screens)->send_control_number(control_6, 2);
        (&screens)->send_control_long(control_6, 12);
        (&screens)->send_control_dword(control_6, 10);
        control_14 = control_6 + 1;
        format_text((char *)&text_buffer, (char *)&month_year_format, get_short_month_name(*(s32 *)&money), value_12);
        (&screens)->send_control_text(control_14, (char *)&text_buffer);
        control_5 = control_6 + 2;
        if (value_12 - *(s8 *)&max_contract_years >= (u16)game_year) {
            (&screens)->send_control_number(control_5, 6);
            (&screens)->send_control_long(control_5, 44);
            (&screens)->send_control_dword(control_5, 0);
            (&screens)->send_refresh_packet(0, 0);
            result = 0;
            return result;
        }
        (&screens)->send_control_number(control_5, 2);
        (&screens)->send_control_long(control_5, 12);
        (&screens)->send_control_dword(control_5, 9);
        (&screens)->send_refresh_packet(0, 0);
        result = 0;
        return result;
    case 6:
        value_11 = (u16)page_value_2;
        if ((value_11 != (u16)game_year + 1 || *(s8 *)&money <= ((DbFiles *)&game_date)->month_index()) && value_11 <= (u16)game_year + 1) {
            value_10 = *(s8 *)&money -= 1;
            if (value_10 < 0) {
                page_value_2 += 0xffff;
                *(s8 *)&money = 11;
            }
        } else {
            page_value_2 += 0xffff;
        }
        frame__3c_2 = *(s8 *)&money;
        *(s32 *)&frame__3c = frame__3c_2;
        (&screens)->set_page_value(11, frame__3c_2, 0);
        value_7 = (u16)page_value_2;
        (&screens)->set_page_value(12, value_7, 0);
        control_3 = (&screens)->get_page_value(17);
        value_8 = *(s8 *)&money;
        value_9 = draft_offer->start_year + 1;
        *(s32 *)&frame__44 = page_value_2;
        if ((value_7 != value_9 || *(s8 *)&money <= ((DbFiles *)&draft_offer->start_date)->month_index()) && value_7 <= draft_offer->start_year + 1) {
            value_8 = *(s8 *)&money - 1;
            if (value_8 < 0) {
                frame__44_2 = page_value_2 - 1;
                value_8 = 11;
            } else {
                frame__44_2 = *(s32 *)&frame__44;
            }
        } else {
            frame__44_2 = page_value_2 - 1;
        }
        if (frame__44_2 == page_value_3) {
            if (value_8 > page_value_4) {
                if (frame__44_2 < page_value_3) {
                    goto go_on;
                }
            } else {
                goto go_on;
            }
        } else if (frame__44_2 < page_value_3) {
            goto go_on;
        }
        if ((s16)page_value_2 == (s16)draft_offer->start_year && *(s32 *)&frame__3c == ((DbFiles *)&draft_offer->start_date)->month_index() + 1 || value_7 == draft_offer->start_year + 1 && *(s8 *)&money == 0 && ((DbFiles *)&draft_offer->start_date)->month_index() == 11) {
            (&screens)->send_control_number(control_3, 2);
            (&screens)->send_control_long(control_3, 12);
            (&screens)->send_control_dword(control_3, 29);
            goto go_on_2;
        }
        if (((Bits0_6 *)&draft_offer->contract_type)->field != 1) {
            (&screens)->send_control_number(control_3, 2);
            (&screens)->send_control_long(control_3, 12);
            (&screens)->send_control_dword(control_3, 10);
            goto go_on_2;
        }
    go_on:;
        (&screens)->send_control_number(control_3, 6);
        (&screens)->send_control_long(control_3, 44);
        (&screens)->send_control_dword(control_3, 0);
    go_on_2:;
        control_2 = control_3 + 1;
        format_text((char *)&text_buffer, (char *)&month_year_format, get_short_month_name(*(s32 *)&money), value_7);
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
        value_6 = row_second((u32)&screens, button_row);
        (&screens)->set_page_value(7, value_6, 0);
        result = -11;
        return result;
    case 44:
        value_5 = row_second((u32)&screens, button_row);
        (&screens)->set_page_value(28, value_5, 0);
        result = -11;
        return result;
    case 24:
        page_value = (&screens)->get_page_value(8);
        person = (Person *)*(s32 *)((u8 *)&frame__4 + 4);
        club = (Club *)*(s32 *)(page_managers[current_page].field_0 + 57);
        if (person->player != 0) {
            page_value = page_value == 11 ? 15 : 11;
        } else {
            do {
                page_value++;
                *(s8 *)((u8 *)&frame__4 + 4) = page_value;
                if (page_value == 11) {
                    page_value = 0;
                    *(s8 *)((u8 *)&frame__4 + 4) = 0;
                }
                job = *(s32 *)((u8 *)&frame__4 + 4);
            } while (contract_manager_2->is_suited_to_job(job, person) == 0);
            if (page_value != 11 && page_value != 12 && page_value != 15 && page_value != 13) {
                wage_limit = ((Finance *)((Finance *)(T *)finance_manager)->get_club_finances(club))->get_wage_limit_for_job(job);
                *(double *)&frame__20 = (double)wage_limit;
                if (club_of(person) != 0) {
                    value_4 = (Club *)(s32)club_of(person);
                    if (value_4 == club) {
                        contract_wage = (double)((T *)contract_manager_2)->get_contract_wage((s32)person);
                        if (contract_wage > *(double *)&frame__20) {
                            *(double *)&frame__20 = contract_wage;
                        }
                    }
                }
            } else {
                *(double *)&frame__20 = (double)((T *)((Finance *)(T *)finance_manager)->get_club_finances(club))->get_wage_limit_for_person((s32)person, -1);
            }
            (&screens)->set_page_value(24, (s32)*(double *)&frame__20, 0);
        }
        (&screens)->set_page_value(8, page_value, 0);
        result = -11;
        return result;
    case 26:
        ((Bits7_1 *)&draft_offer->contract_type)->field = (s8)(draft_offer->contract_type & 128) == 0;
        result = -11;
        return result;
    case 27:
        value_2 = draft_offer->squad_status;
        value_3 = (s8)(value_2 >> 4) - 1;
        switch ((s32)value_3) {
        case 0:
            if (*(s8 *)(*(s32 *)((u8 *)&frame__4 + 4) + 24) < 24) {
                draft_offer->squad_status = value_2 & 15 | 80;
                break;
            }
            draft_offer->squad_status = value_2 & 15 | 64;
            break;
        case 1:
            draft_offer->squad_status = value_2 & 15 | 16;
            break;
        case 2:
            draft_offer->squad_status = value_2 & 15 | 32;
            break;
        case 3:
            draft_offer->squad_status = value_2 & 15 | 48;
            break;
        case 4:
            draft_offer->squad_status = value_2 & 15 | 64;
            break;
        }
        offer->set_offer_terms((Person *)*(s32 *)((u8 *)&frame__4 + 4), (Club *)*(s32 *)&frame__20, *(s32 *)((u8 *)&frame__4 + 16), ((Bits4_4 *)&draft_offer->squad_status)->field, 11, (Person *)&frame.part_0, (u32)&frame.part_4);
        (&screens)->set_page_value(25, frame.part_0, 0);
        (&screens)->set_page_value(26, (s32)(*(float *)&frame.part_4 * 1000.0), 0);
        result = -11;
        return result;
    }
    (&screens)->send_control_long(control_7, 12);
    (&screens)->send_control_dword(control_7, 23);
    (&screens)->send_refresh_packet(0, 0);
    result = 0;
    return result;
otherwise:;
    (&screens)->send_control_text(control_2, (char *)&text_buffer);
    control = control_2 + 1;
    (&screens)->send_control_number(control, 2);
    (&screens)->send_control_long(control, 12);
    (&screens)->send_control_dword(control, 9);
    (&screens)->send_refresh_packet(0, 0);
    result = 0;
    return result;
}

// fn_004e30f0 plays
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
};
#pragma pack(1)
void before() {}

void fn_004e30f0(s32 bonus_values, s32 offer, s32 person, s32 top, Money bottom)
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
    s16 *count;
    s16 *count_2;
    s16 result;
    s32 *count_3;
    ContractManager *contract_manager_2_2;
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
    Text text_2(0);
    Money money(0);
    contract_manager_2_2 = contract_manager_2;
    *(s32 *)frame.text = -1;
    *(s16 *)&frame.text[4] = -1;
    s32 requested = contract_manager_2_2->is_free_to_approach((StaffContracts *)offer);
    s32 line_height = get_font_height(3);
    s32 bottom_2 = *(s32 *)&bottom;
    s8 line_count = (bottom_2 - top) / line_height;
    s32 panel = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom_2, 9, (u32)frame.row_data, line_count, 0, 2, light_grey_colour, -1);
    format_text(text_buffer, g_009b0eb4);
    ((CompText *)&text_2)->set_text(text_buffer);
    ((T *)&text_2)->draw_wrapped_text(panel, 120, 770, (u32)&frame.row, 3, light_grey_colour, 0, 0);
    Club *club_index = ((StaffContracts *)offer)->club_index;
    frame.row += 2;
    s32 page_index = 0;
    s32 bonus_limit = ((T *)finance_manager->get_club_finances(&clubs[(s32)club_index]))->get_wage_limit_for_person(person, -1) / 10;
    count_3 = (s32 *)(bonus_values + 16);
    s32 bonus_offset = offer - bonus_values;
    *(s32 *)&bottom = 0;
    count_2 = (s16 *)frame.text;
    do {
        if (is_valid_clean_sheet_bonus((Person *)person, bonus_index) != 0) {
            if (*count_3 > bonus_limit) {
                *count_3 = bonus_limit;
            }
            s32 bonus_amount = *(s32 *)(bonus_offset + (s32)count_3);
            if (bonus_amount > -1 && requested != 0 && bonus_amount <= bonus_limit) {
                ((SearchEditSession *)&screens)->add_label(panel, 1, frame.row, 1, 0, 12, 3, orange_colour, asterisk_text);
                Money money_2(*(s32 *)(bonus_offset + (s32)count_3));
                format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(10), 10);
                if (strlen(text_buffer) > 8) {
                    format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(9), 9);
                }
                print_to_text(frame.out, text_format_2, text_buffer);
            } else {
                frame.out[0] = 0;
            }
            s32 value_3 = *count_3;
            if (value_3 > -1) {
                *(s32 *)&bottom = value_3;
                get_bonus_name(bonus_index, text_buffer);
                ((SearchEditSession *)&screens)->add_button(panel, 2, frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 14, page_index);
                if (*(s32 *)&bottom <= 5) {
                    result = ((SearchEditSession *)&screens)->add_label(panel, 3, frame.row, 48, navy_colour, 44, 3, light_grey_colour, dash_text);
                } else {
                    result = ((SearchEditSession *)&screens)->add_button(panel, 3, frame.row, 48, navy_colour, 12, 3, light_grey_colour, dash_text, 16, page_index);
                }
                screens.set_page_value(page_index + 18, result, 0);
                format_money_amount(text_buffer, 2000, ((Cash *)&bottom)->get_converted_amount(10), 10);
                if (strlen(text_buffer) > 8) {
                    format_money_amount(text_buffer, 2000, ((Cash *)&bottom)->get_converted_amount(9), 9);
                }
                *count_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(panel, 4, frame.row, 1, 0, 12, 3, light_grey_colour, text_buffer, 0, 0));
                if (*(s32 *)&bottom >= bonus_limit) {
                    ((SearchEditSession *)&screens)->add_label(panel, 5, frame.row, 48, navy_colour, 44, 3, light_grey_colour, plus_sign_text);
                } else {
                    ((SearchEditSession *)&screens)->add_button(panel, 5, frame.row, 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 15, page_index);
                }
                ((SearchEditSession *)&screens)->add_button(panel, 6, frame.row, 48, navy_colour, 12, 3, light_grey_colour, equals_sign_text, 17, page_index);
                if (frame.out[0] != 0) {
                    ((SearchEditSession *)&screens)->add_button(panel, 8, frame.row, 1, 0, 1, 3, orange_colour, frame.out, 17, page_index);
                }
            } else {
                get_bonus_name(bonus_index, text_buffer);
                ((SearchEditSession *)&screens)->add_button(panel, 2, frame.row, 1, 0, 1, 3, grey_colour, text_buffer, 13, page_index);
                ((SearchEditSession *)&screens)->add_button(panel, 3, frame.row, 48, navy_colour, 44, 3, light_grey_colour, dash_text, 13, page_index);
                if (frame.out[0] != 0) {
                    strcpy(text_buffer, frame.out);
                    bonus_index = *(s32 *)&bottom;
                } else {
                    Money money_3(*(s32 *)(bonus_values + 12) / 10);
                    format_money_amount(text_buffer, 2000, ((Cash *)&money_3)->get_converted_amount(10), 10);
                    if (strlen(text_buffer) > 8) {
                        format_money_amount(text_buffer, 2000, ((Cash *)&money_3)->get_converted_amount(9), 9);
                    }
                }
                ((SearchEditSession *)&screens)->add_button(panel, 4, frame.row, 1, 0, 44, 3, light_grey_colour, text_buffer, 13, page_index);
                ((SearchEditSession *)&screens)->add_button(panel, 5, frame.row, 48, navy_colour, 44, 3, light_grey_colour, plus_sign_text, 13, page_index);
                ((SearchEditSession *)&screens)->add_button(panel, 6, frame.row, 48, navy_colour, 44, 3, light_grey_colour, equals_sign_text, 13, page_index);
                if (frame.out[0] != 0) {
                    ((SearchEditSession *)&screens)->add_button(panel, 8, frame.row, 1, 0, 33, 3, orange_colour, frame.out, 13, page_index);
                }
            }
            frame.row++;
        }
        bonus_index++;
        page_index++;
        count_3++;
        count_2++;
        *(s32 *)&bottom = bonus_index;
    } while ((s16)bonus_index < 3);
    if (requested != 0) {
        frame.row = line_count - 1;
        format_text(text_buffer, g_009afe40);
        ((CompText *)&text_2)->set_text(text_buffer);
        ((T *)&text_2)->draw_wrapped_text(panel, 120, 770, (u32)&frame.row, 3, orange_colour, 0, 0);
    }
    s32 count_4 = 5;
    s32 value_4 = (u32)frame.table;
    s32 value_5 = bonus_limit;
    do {
        s32 value_6 = value_4 + 4;
        s32 value_7 = value_5 + bonus_limit;
        count_4--;
        *(s32 *)value_4 = value_5 / 5;
        value_4 = value_6;
        value_5 = value_7;
    } while (count_4 != 0);
    s32 param_b = 42;
    count = (s16 *)frame.text;
    for (s32 left = 3; left != 0; left--) {
        s16 area = *count;
        if (area != -1) {
            s32 count_5 = 0;
            do {
                ((Cash *)&money)->set_from_table(count_5, (u32)frame.table, 5);
                format_money_amount(text_buffer, 2000, ((Cash *)&money)->get_converted_amount(10), 10);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b, *(s32 *)&money, area);
                count_5++;
            } while ((s16)count_5 < 5);
        }
        count++;
        param_b++;
    }
}

// fn_004e39c0 plays alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 contract_screens_source[];  // g_009afc8c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 persons[];  // g_00ae23bc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 finance_manager;  // g_00ae2a38
extern "C" s32 human_managers;  // g_00b63c98
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s16 fallback_widget_id;  // g_00dd6bde
extern "C" u8 text_buffer[];  // g_00de1f64
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void do_nothing_finland_awards();  // fn_005a8f60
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
    void send_control_text(s32, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_control_value(s32, s32);  // fn_008022d0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void set_bonus(s32, s32);  // fn_0085f7d0
    void clear_bonus(s32);  // fn_0085f7f0
};

u32 fn_004e39c0(s16 button_row)
{
    s32 value;
    s32 draft_offer;
    s16 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 page_value;
    s16 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 person;
    s32 value_11;
    s16 value_12;
    s32 value_13;
    s16 control;
    s16 control_2;
    s32 person_2;
    s16 control_3;
    s32 bonus_index;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s32 result;
    s32 value_17;
    s16 control_4;
    s16 control_5;
    s16 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s16 value_22;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    s32 button_kind;
    page_value = ((T *)(u32)screens)->get_page_value(2);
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
        do_nothing_finland_awards();
        exit_program(-1);
    }
    button_kind = row_first_or_usual((u32)screens, button_row);
    if (button_kind >= 42) {
        value_25 = row_first((u32)screens, button_row);
        value_24 = value_25;
        if ((s16)value_25 == 0) {
            value_24 = fallback_widget_id;
        }
        if (value_24 <= 45) {
            if (button_row != -1) {
                value_21 = *(s32 *)((u32)page_displays + current_page * 768) + button_row * 396;
                value_20 = *(s32 *)(value_21 + 0xba9a6);
                value_23 = *(s32 *)(value_21 + 0xba966);
            } else {
                value_20 = 0;
                value_23 = 0;
            }
            value_22 = value_23;
            if ((s16)value_23 == 0) {
                value_22 = fallback_widget_id;
            }
            result = -11;
            *(s32 *)(draft_offer + value_22 * 4 - 152) = value_20;
            return result;
        }
    }
    value_19 = row_first((u32)screens, button_row);
    value_18 = value_19;
    if ((s16)value_19 == 0) {
        value_18 = fallback_widget_id;
    }
    if (value_18 == 16) {
        value_17 = row_second((u32)screens, button_row);
        bonus_index = (s8)value_17;
        Money money(*(s32 *)(draft_offer + bonus_index * 4 + 16));
        ((T *)(u32)(u8 *)&money)->step_amount_down(8);
        *(s32 *)(draft_offer + bonus_index * 4 + 16) = *(s32 *)&money;
        control_4 = ((T *)(u32)screens)->get_page_value(bonus_index + 18);
        if (*(s32 *)&money <= 5) {
            ((T *)(u32)screens)->send_control_number(control_4, 6);
            ((T *)(u32)screens)->send_control_long(control_4, 44);
            ((T *)(u32)screens)->send_control_dword(control_4, 0);
            ((T *)(u32)screens)->send_control_value(control_4, 0);
        } else {
            ((T *)(u32)screens)->send_control_number(control_4, 2);
            ((T *)(u32)screens)->send_control_long(control_4, 12);
            ((T *)(u32)screens)->send_control_dword(control_4, 16);
            ((T *)(u32)screens)->send_control_value(control_4, bonus_index);
        }
        control_5 = control_4 + 1;
        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(10), 10);
        if (strlen((s8 *)text_buffer) > 8) {
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(9), 9);
        }
        ((T *)(u32)screens)->send_control_text(control_5, (u32)text_buffer);
        control = control_4 + 2;
        ((T *)(u32)screens)->send_control_number(control, 2);
        ((T *)(u32)screens)->send_control_long(control, 12);
        ((T *)(u32)screens)->send_control_dword(control, 15);
        ((T *)(u32)screens)->send_control_value(control, bonus_index);
    } else {
        value_16 = row_first((u32)screens, button_row);
        value_15 = value_16;
        if ((s16)value_16 == 0) {
            value_15 = fallback_widget_id;
        }
        if (value_15 == 15) {
            value_14 = row_second((u32)screens, button_row);
            bonus_index = (s8)value_14;
            Money money_2(*(s32 *)(draft_offer + bonus_index * 4 + 16));
            ((T *)(u32)(u8 *)&money_2)->step_amount_up(8);
            *(s32 *)(draft_offer + bonus_index * 4 + 16) = *(s32 *)&money_2;
            control_2 = ((T *)(u32)screens)->get_page_value(bonus_index + 18);
            ((T *)(u32)screens)->send_control_number(control_2, 2);
            ((T *)(u32)screens)->send_control_long(control_2, 12);
            ((T *)(u32)screens)->send_control_dword(control_2, 16);
            ((T *)(u32)screens)->send_control_value(control_2, bonus_index);
            control_3 = control_2 + 1;
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(10), 10);
            if (strlen((s8 *)text_buffer) > 8) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(9), 9);
            }
            ((T *)(u32)screens)->send_control_text(control_3, (u32)text_buffer);
            control = control_2 + 2;
            person_2 = *(s32 *)persons + *(s32 *)page_value * 110;
            if (*(s32 *)&money_2 >= ((T *)((T *)finance_manager)->get_club_finances(*(s32 *)clubs + *(s32 *)(page_value + 4) * 581))->get_wage_limit_for_person(person_2, -1) / 10) {
                ((T *)(u32)screens)->send_control_number(control, 6);
                ((T *)(u32)screens)->send_control_long(control, 44);
                ((T *)(u32)screens)->send_control_dword(control, 0);
                ((T *)(u32)screens)->send_control_value(control, 0);
            } else {
                ((T *)(u32)screens)->send_control_number(control, 2);
                ((T *)(u32)screens)->send_control_long(control, 12);
                ((T *)(u32)screens)->send_control_dword(control, 15);
                ((T *)(u32)screens)->send_control_value(control, bonus_index);
            }
        } else {
            value_13 = row_first((u32)screens, button_row);
            value_12 = value_13;
            if ((s16)value_13 == 0) {
                value_12 = fallback_widget_id;
            }
            if (value_12 == 17) {
                value_10 = row_second((u32)screens, button_row);
                value_9 = (s8)value_10 * 4 + 16;
                value_11 = *(s32 *)(value_9 + page_value);
                if (value_11 > -1) {
                    *(s32 *)(value_9 + draft_offer) = value_11;
                } else {
                    *(s32 *)(value_9 + draft_offer) = *(s32 *)(page_value + 12) / 10;
                }
                person = *(s32 *)persons + *(s32 *)page_value * 110;
                value_8 = ((T *)((T *)finance_manager)->get_club_finances(*(s32 *)clubs + *(s32 *)(page_value + 4) * 581))->get_wage_limit_for_person(person, -1) / 10;
                if (*(s32 *)(value_9 + draft_offer) > value_8) {
                    *(s32 *)(value_9 + draft_offer) = value_8;
                }
                result = -11;
                return result;
            }
            value_7 = row_first((u32)screens, button_row);
            value_6 = value_7;
            if ((s16)value_7 == 0) {
                value_6 = fallback_widget_id;
            }
            if (value_6 == 13) {
                value_5 = row_second((u32)screens, button_row);
                *(s8 *)&value = value_5;
                value_4 = *(s32 *)(page_value + (s8)value_5 * 4 + 16);
                if (value_4 > -1) {
                    ((T *)draft_offer)->set_bonus(*(s8 *)&value, value_4);
                    result = -11;
                    return result;
                }
                ((T *)draft_offer)->set_bonus(*(s8 *)&value, *(s32 *)(draft_offer + 12) / 10);
                result = -11;
                return result;
            }
            value_3 = row_first((u32)screens, button_row);
            value_2 = value_3;
            if ((s16)value_3 == 0) {
                value_2 = fallback_widget_id;
            }
            if (value_2 == 14) {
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
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 contract_screens_source[];  // g_009afc8c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 human_managers;  // g_00b63c98
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 text_buffer[];  // g_00de1f64
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void do_nothing_finland_awards();  // fn_005a8f60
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
    void send_control_text(s32, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_control_value(s32, s32);  // fn_008022d0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void set_release_clause(s32);  // fn_0085f7a0
    void clear_release_clause(s32);  // fn_0085f7e0
};

u32 fn_004e4160(s16 button_row)
{
    s32 value;
    s32 draft_offer;
    s32 offer;
    s32 value_2;
    s16 control;
    s16 control_2;
    s16 control_3;
    s32 value_3;
    s32 result;
    s16 control_4;
    s16 control_5;
    s32 page_value;
    s32 value_4;
    s32 value_5;
    s32 page_value_2;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    offer = ((T *)(u32)screens)->get_page_value(2);
    draft_offer = ((T *)human_managers)->get_manager_contract(0);
    if (draft_offer == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)contract_screens_source, draft_offer, draft_offer, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x10a1);
            show_message((u32)error_title, (u32)message_text, draft_offer);
            *(s32 *)left_button_down = draft_offer;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value_8 = row_first_or_usual((u32)screens, button_row);
    if (value_8 == 38) {
        *(s32 *)(draft_offer + 33) = row_second((u32)screens, button_row);
        result = -11;
    } else {
        value_7 = row_first_or_usual((u32)screens, button_row);
        if (value_7 == 18) {
            value_6 = row_second((u32)screens, button_row);
            *(s8 *)&value = value_6;
            if ((s8)value_6 == 1) {
                page_value_2 = ((T *)(u32)screens)->get_page_value(23);
                if (*(s32 *)(draft_offer + 33) < page_value_2) {
                    *(s32 *)(draft_offer + 33) = page_value_2;
                }
            }
            ((T *)draft_offer)->set_release_clause(*(s8 *)&value);
            result = -11;
        } else {
            value_5 = row_first_or_usual((u32)screens, button_row);
            if (value_5 == 19) {
                ((T *)draft_offer)->clear_release_clause(row_second((u32)screens, button_row));
                result = -11;
            } else {
                value_4 = row_first_or_usual((u32)screens, button_row);
                if (value_4 == 40) {
                    Money money(*(s32 *)(draft_offer + 33));
                    ((T *)(u32)(u8 *)&money)->step_amount_down(4);
                    *(s32 *)(draft_offer + 33) = *(s32 *)&money;
                    control_4 = ((T *)(u32)screens)->get_page_value(14);
                    if (*(s8 *)(draft_offer + 29) == 1) {
                        page_value = ((T *)(u32)screens)->get_page_value(23);
                    } else {
                        page_value = 5;
                    }
                    if (*(s32 *)&money <= page_value) {
                        ((T *)(u32)screens)->send_control_number(control_4, 6);
                        ((T *)(u32)screens)->send_control_long(control_4, 44);
                        ((T *)(u32)screens)->send_control_dword(control_4, 0);
                    } else {
                        ((T *)(u32)screens)->send_control_number(control_4, 2);
                        ((T *)(u32)screens)->send_control_long(control_4, 12);
                        ((T *)(u32)screens)->send_control_dword(control_4, 40);
                    }
                    ((T *)(u32)screens)->send_control_value(control_4, 0);
                    control_5 = control_4 + 1;
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(6), 6);
                    if (strlen((s8 *)text_buffer) > 8) {
                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(5), 5);
                    }
                    ((T *)(u32)screens)->send_control_text(control_5, (u32)text_buffer);
                    control = control_4 + 2;
                    ((T *)(u32)screens)->send_control_number(control, 2);
                    ((T *)(u32)screens)->send_control_long(control, 12);
                    ((T *)(u32)screens)->send_control_dword(control, 39);
                    ((T *)(u32)screens)->send_control_value(control, 0);
                    ((T *)(u32)screens)->send_refresh_packet(0, 0);
                    result = 0;
                } else {
                    value_3 = row_first_or_usual((u32)screens, button_row);
                    if (value_3 == 39) {
                        Money money_2(*(s32 *)(draft_offer + 33));
                        ((T *)(u32)(u8 *)&money_2)->step_amount_up(4);
                        *(s32 *)(draft_offer + 33) = *(s32 *)&money_2;
                        control_2 = ((T *)(u32)screens)->get_page_value(14);
                        ((T *)(u32)screens)->send_control_number(control_2, 2);
                        ((T *)(u32)screens)->send_control_long(control_2, 12);
                        ((T *)(u32)screens)->send_control_dword(control_2, 40);
                        ((T *)(u32)screens)->send_control_value(control_2, 0);
                        control_3 = control_2 + 1;
                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(6), 6);
                        if (strlen((s8 *)text_buffer) > 8) {
                            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(5), 5);
                        }
                        ((T *)(u32)screens)->send_control_text(control_3, (u32)text_buffer);
                        control = control_2 + 2;
                        if (*(s32 *)&money_2 >= 0x2faf080) {
                            ((T *)(u32)screens)->send_control_number(control, 6);
                            ((T *)(u32)screens)->send_control_long(control, 44);
                            ((T *)(u32)screens)->send_control_dword(control, 0);
                        } else {
                            ((T *)(u32)screens)->send_control_number(control, 2);
                            ((T *)(u32)screens)->send_control_long(control, 12);
                            ((T *)(u32)screens)->send_control_dword(control, 39);
                        }
                        ((T *)(u32)screens)->send_control_value(control, 0);
                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                        result = 0;
                    } else {
                        value_2 = row_first_or_usual((u32)screens, button_row);
                        if (value_2 == 41) {
                            *(s32 *)(draft_offer + 33) = *(s32 *)(offer + 33);
                            if (*(s8 *)(draft_offer + 29) == 1 && *(s32 *)(draft_offer + 33) < ((T *)(u32)screens)->get_page_value(23)) {
                                *(s32 *)(draft_offer + 33) = ((T *)(u32)screens)->get_page_value(23);
                            }
                            result = -11;
                            return result;
                        }
                        result = 0;
                    }
                }
            }
        }
    }
    return result;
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
                screens.set_page_value(2, (s32)offer_ref->field_0->field_24, 0);
                return;
            }
        }
        screens.set_page_value(1, -1, 0);
        screens.set_page_value(2, -1, 0);
    }
}

// fn_004e4820 plays
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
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
    s32 fn_005e5cd0(s16);
}
void before() {}

void build_contract_offer_page()
{
    char local_2d4__0[200];
    char local_4c8__0[500];
    char local_658__0[300];
    Marks marks;
    s32 local_67c;
    u8 local_670[8];
    s32 local_668;
    s32 local_65c;
    char local_52c[100];
    s16 v1;
    Person *v2;
    s32 v3;
    s8 v4;
    Club *v5;
    Club *v6;
    Person *v7;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    Club *v13;
    s32 v14;
    Club *v15;
    s16 v16;
    v16 = blue_colour;
    v6 = 0;
    *(s16 *)&local_67c = light_grey_colour;
    *(s16 *)&local_668 = v16;
    marks.mark[0] = 3;
    marks.mark[1] = 1;
    marks.amount = 0;
    Text o_frame_8(0);
    Date o_frame_1c;
    v3 = (s32)human_managers->get_manager_contract(0)->person_id;
    v13 = (Club *)*(s32 *)(page_managers[current_page].field_0 + 57);
    if (v3 == -1) {
        REPORT_ERROR(contract_screens_source, 0x11a0);
        return;
    }
    v2 = &persons[v3];
    v7 = (Person *)contract_manager_2->find_contract(v2);
    found_contract = (PersonContract *)v7;
    if (v7 != 0 && ((Bits0_6 *)&v7->nation_contract_expires.leap)->field != 5) {
        v6 = &clubs[(s32)v7->first_name];
    }
    v11 = screens.get_page_value(5);
    Money o_frame_0(v11);
    v9 = screens.get_page_value(6);
    *(s32 *)local_670 = screens.get_page_value(7);
    set_person_background(v2, 0, 0);
    get_club_colours(v13, 1, (u32)&local_668, (u32)&local_67c);
    format_person_name(v2, local_658__0, 300, 1);
    v15 = v2->club;
    if (v15 != 0) {
        print_to_text(text_buffer, two_text_format_3, local_658__0, v15->short_name);
        ((CompText *)&o_frame_8)->set_text(text_buffer);
        ((CompText *)&o_frame_8)->add_replacement(v2->club->short_name, 2005, (s32)v13);
        v5 = v6;
    } else {
        strcpy(text_buffer, local_658__0);
        ((CompText *)&o_frame_8)->set_text(text_buffer);
        v11 = *(s32 *)&o_frame_0;
        v5 = v6;
    }
    v14 = ((T *)page_displays[current_page].display)->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, local_67c, -1);
    local_65c = 0;
    ((CompText *)&o_frame_8)->draw_wrapped_text(v14, 100, 790, (u32)&local_65c, 7, local_668, 1, 0);
    if (v11 != 0) {
        format_text(text_buffer, g_009b109c);
    } else {
        format_text(text_buffer, offer_contract_label);
    }
    screens.draw_heading(text_buffer, 1);
    v4 = 405 / here::fn_005e5cd0(3);
    marks.amount = 0;
    if (v5 != 0) {
        marks.amount = 0;
        if (v5 != v13) {
            marks.amount = 0;
            if (screens.get_page_value(0) == 0) {
                if (*(s32 *)local_670 != 0 && v9 == 0) {
                    v12 = 0;
                } else {
                    v12 = 1;
                }
                marks.amount = all_transfers->get_compensation_amount(v2, v13, v12);
                if (marks.amount > 0) {
                    Money o_frame_24(marks.amount);
                    format_money_amount(local_2d4__0, 200, ((Cash *)&o_frame_24)->get_converted_amount(6), 6);
                }
            }
        }
    }
    if (v11 != 0) {
        format_text(text_buffer, g_009b1054, local_658__0);
    } else {
        format_text(text_buffer, g_009b1018, local_658__0);
        if (marks.amount != 0) {
            format_text(local_4c8__0, g_009b0fb8, v5->short_name_gender, v5->short_name_gender, v5->short_name, local_2d4__0);
            strcat(text_buffer, local_4c8__0);
            v5 = v6;
        }
    }
    if (*(s32 *)local_670 != 0) {
        if (v9 == 0) {
            all_transfers->get_transfer_window_dates((ClubRecords2 *)&o_frame_1c, 0);
            *(Words2 *)local_670 = *(Words2 *)&game_date;
            v10 = *(s32 *)local_670;
            if (*(s16 *)&local_670[2] != o_frame_1c.year || (s16)v10 != o_frame_1c.day) {
                o_frame_1c.format_long_weekday_date(local_52c, 100, 255);
                format_text(local_4c8__0, g_009b0f78, local_52c);
            } else {
                format_text(local_4c8__0, g_009b0f24);
            }
        } else if (v9 == 3) {
            format_text(local_4c8__0, g_009b0edc);
        }
        if (v9 == 0 || v9 == 3) {
            strcat(text_buffer, local_4c8__0);
            v5 = v6;
        }
    }
    if (marks.amount != 0 && v5 != 0) {
        draw_formatted_cell(110, 140, 780, 545, 2, 0, v4, 3, light_grey_colour, text_buffer, local_658__0, 2010, v2, v5->short_name, 2005, v5, 0);
    } else {
        draw_formatted_cell(110, 140, 780, 545, 2, 0, v4, 3, light_grey_colour, text_buffer, local_658__0, 2010, v2, 0);
    }
    draw_menubar(4, 0);
    v1 = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (u32)&marks, 1, 0, 1, local_67c, -1);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(v1, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 21, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(v1, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 20, 0);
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
    void fn_008e56a0(s32, s32, s32, s32, s32);
    void fn_008e5710();
};
inline void *operator new(unsigned int, void *place) { return place; }

s32 handle_contract_offer_button(s32 button_row)
{
    char text[12];
    u32 o_frame_0_plain[2];
    char frame__14[68];
    s32 page_value;
    s32 result;
    s32 value;
    StaffContracts *draft_offer;
    s32 item;
    s32 offer_ref;
    TransferOffer *transfer_offer;
    s32 offer_club;
    s32 page_value_2;
    TransferManager *transfer_manager;
    s8 page_value_3;
    s8 value_2;
    s8 value_3;
    s32 person_club;
    Person *person;
    s32 page_record;
    s8 value_6;
    s8 value_7;
    ContractManager *contract_manager_2_2;
    s8 page_value_4;
    s8 club_job;
    Club *club;
    Club *club_2;
    TransferOffer *offer;
    s32 o_frame_0_plain_2;
    char *offer_object;
    s8 status;
    u32 value_8;
    s32 withdraw_flag;
    s32 button_kind;
    button_kind = row_first_or_usual((u32)&screens, (s16)button_row);
    if (button_kind == 20) {
        page_value_2 = -1;
        offer_club = -1;
        draft_offer = human_managers->get_manager_contract(0);
        page_record = page_managers[current_page].field_0;
        person = &persons[(s32)draft_offer->person_id];
        text[8] = screens.get_page_value(4);
        withdraw_flag = screens.get_page_value(5);
        page_value_4 = screens.get_page_value(6);
        page_value = screens.get_page_value(7);
        if (withdraw_flag != 0) {
            contract_manager_2->remove_offer(person, (Club *)*(s32 *)(page_record + 57));
            return -10;
        }
        offer_ref = screens.get_page_value(0);
        *(s32 *)&o_frame_0_plain = offer_ref;
        if (offer_ref != 0) {
            offer = (TransferOffer *)*(s32 *)offer_ref;
            page_value_2 = screens.get_page_value(1);
            offer_club = screens.get_page_value(2);
            value_8 = (s8)((Bits4_4 *)&draft_offer->squad_status)->field - 2;
            switch ((s32)value_8) {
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
            if ((s32)offer->field_24 != offer_club || (status = offer->status) == 3 || status == 2) {
                o_frame_0_plain_2 = *(s32 *)&o_frame_0_plain;
                offer_object = (char *)*(s32 *)o_frame_0_plain_2;
                if (offer_object != 0) {
                    ((T *)offer_object)->fn_008e5710();
                    delete_object((s32)offer_object);
                }
                *(s32 *)o_frame_0_plain_2 = 0;
                open_offer_changed_screen(offer, (Person *)offer_club);
                return -11;
            }
            offer_ref = *(s32 *)&o_frame_0_plain;
        } else {
            club_2 = club_unless_5(person);
            club = (Club *)*(s32 *)(page_record + 57);
            if (club != club_2) {
                Date &date = *(new (text) Date(*&game_date));
                ((T *)&frame__14)->fn_008e56a0((s32)person, (s32)club, 0, -1, 1);
                club_job = person->club_job;
                value_6 = *(s8 *)(u8 (*)[4])(s32)&text[8];
                *(s8 *)((u8 *)&frame__14 + 17) = value_6;
                if (is_player_job(club_job) != 0 && club_unless_5(person) != 0) {
                    if (page_value != 0 && page_value_4 == 0) {
                        *(s32 *)((u8 *)&frame__14 + 27) = all_transfers->get_compensation_amount(person, (Club *)*(s32 *)(page_record + 57), 0);
                        value_7 = *(s8 *)((u8 *)&frame__14 + 48) & 245 | 5;
                        *(s8 *)((u8 *)&frame__14 + 48) = value_7;
                    } else {
                        if (((Bits0_6 *)&((Person *)contract_manager_2->find_contract(person))->nation_contract_expires.leap)->field != 1) {
                            contract_manager_2_2 = contract_manager_2;
                            *(s8 *)((u8 *)&frame__14 + 48) = *(s8 *)((u8 *)&frame__14 + 48) & 243 | 3;
                            ((ClubRecords2 *)(u8 *)&date)->copy_date((Date *)&((Person *)contract_manager_2_2->find_contract(person))->joined_nation.leap);
                        }
                        value_7 = *(s8 *)((u8 *)&frame__14 + 48);
                    }
                } else {
                    value_7 = *(s8 *)((u8 *)&frame__14 + 48);
                }
                if (person->player != 0 && (s8)(value_7 & 15) != 5 && (value_6 == 11 || value_6 == 13 || value_6 == 15)) {
                    person_club = (s32)club_unless_5(person);
                    if (all_transfers->is_transfer_window_open((Club *)*(s32 *)(page_record + 57), (Date *)(u8 *)&date, person, person_club, 0, 0) == 0) {
                        value_3 = *(s8 *)((u8 *)&frame__14 + 48);
                        if ((s8)(value_3 & 15) == 0) {
                            value_2 = value_3 & 241 | 1;
                        } else {
                            value_2 = value_3 & 244 | 4;
                        }
                        *(s8 *)((u8 *)&frame__14 + 48) = value_2;
                    }
                }
                page_value_3 = screens.get_page_value(3);
                transfer_manager = all_transfers;
                *(s8 *)((u8 *)&frame__14 + 45) = page_value_3;
                transfer_manager->add_transfer_offer((TransferOffer *)&frame__14, 0);
                page_value_2 = *(s32 *)((u8 *)&frame__14 + 32);
                offer_club = *(s32 *)((u8 *)&frame__14 + 36);
                ((T *)&frame__14)->fn_008e5710();
            }
        }
        contract_manager_2->add_contract_offer(draft_offer, page_value_2, offer_club, *(s32 *)(u8 (*)[4])(s32)&text[8], 0, 1, 0);
        if (offer_ref != 0) {
            transfer_offer = (TransferOffer *)*(s32 *)offer_ref;
            if ((s32)transfer_offer->person_id == (s32)draft_offer->person_id) {
                transfer_offer->field_10 = 1;
                draft_offer->person_id = (Person *)-1;
                return -10;
            }
            transfer_offer->exchange_list->current_node = transfer_offer->exchange_list->head_node;
            item = ((TransferOffer *)*(s32 *)offer_ref)->exchange_list->next_item();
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
    value = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value == 21) {
        return -9;
    }
    result = run_menubar_action(button_row);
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
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 fn_005e5cd0(s16);
}

void build_terminate_contract_page()
{
    s16 value;
    s32 colour;
    s32 value_2;
    char out[300];
    Person *person;
    Club *club;
    s16 light_grey_colour_2 = light_grey_colour;
    *(s16 *)&value_2 = blue_colour;
    s16 current_page_2 = current_page;
    *(s16 *)&colour = light_grey_colour_2;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    club = (Club *)*(s32 *)(page_managers[current_page_2].field_0 + 57);
    person = (Person *)screens.get_page_value(0);
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&value_2, (u32)&colour);
    format_person_name(person, out, 300, 1);
    screens.draw_title_bar(colour, value_2, out);
    format_text(text_buffer, g_009b10f4);
    screens.draw_heading(text_buffer, 1);
    u8 window_colour = 405 / here::fn_005e5cd0(3);
    format_text(text_buffer, g_009b10b4, 100, out);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)window_colour, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    s32 result = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, colour, -1);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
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
    s16 value_3 = 0;
    value_3 = 0;
    if (left_entry != 0) {
        Player *value_4 = (Player *)*(s32 *)(left_entry + 97);
        if (value_4 != 0) {
            value_3 = value_4->home_reputation;
        }
    }
    s16 value_5 = 0;
    value_5 = 0;
    if (right_entry != 0) {
        Player *value_6 = (Player *)*(s32 *)(right_entry + 97);
        if (value_6 != 0) {
            value_5 = value_6->home_reputation;
        }
    }
    if (value_3 < value_5) {
        return 1;
    }
    return value_3 <= value_5 ? 0 : -1;
}

// fn_004e5920 exact
namespace here {
    void fn_00513180();
}

u32 open_credits_page()
{
    u32 result = screens.open_page((u32)here::fn_00513180, (char *)(u32)respond_to_credits_input, 0, 0, 0);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, text_width + 130, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, chairman_title);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099b240, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, chairman_title);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099b170, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b11f0, empty_text);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b11e8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099b3d4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099b074, 0, 0, 0, credits_panel);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099acbc, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099ab28, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b11c0, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b11b4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_0099a960);
    format_text(credits_text_buffer, design_programming_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)credits_text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b119c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099aebc, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b119c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b118c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1174);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099af88, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1164);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1154, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1138);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1124, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1118);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1108, 0, 0, 0, credits_panel);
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
    format_text(text_buffer, g_009b127c);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, g_009b1260);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1254, 0, 0, 0, credits_panel);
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
    format_text(text_buffer, g_009b16a4);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, text_width + 130, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, argentina_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1688, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b167c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b166c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1664);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1654, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, belgium_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1638, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, belgium_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1628, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1620);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1610, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, china_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b15fc, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b15f4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b15e0, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b15d0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b15c0, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b15b8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b15a4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b159c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b158c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1584);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1570, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1568);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1558, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1550);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b153c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, holland_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1524, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, holland_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1514, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b150c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b14f4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, japan_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b14dc, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, south_korea_name);
    format_text(credits_text_buffer, g_009b14c4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_buffer, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b14bc);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b14a8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1494);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1484, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, norway_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b146c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, norway_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1458, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1450);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b143c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1430);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1418, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1404);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b13f4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, russia_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b13dc, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, russia_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b13c8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b13bc);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b13ac, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, south_korea_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1394, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1384);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1374, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, spain_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1358, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, spain_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b133c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, sweden_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1328, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, sweden_name);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1310, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1304);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b12f4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b12ec);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b12dc, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b12d4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b12c8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b12c0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b12b0, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b12a4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1290, 0, 0, 0, credits_panel);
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
    format_text(text_buffer, g_009b18dc);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, text_width + 130, 0, 0, credits_box_3, 1, 0, 0, 1, 3, yellow_colour_3, (u32)text_buffer, 0, 0, 0, credits_panel_3);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18d0, 0, 0, 0, credits_panel);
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
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18a4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18a4, 0, 0, 0, credits_panel);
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
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1888, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1888, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b187c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b187c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1868, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1868, 0, 0, 0, credits_panel);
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
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1850, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1850, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b182c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b182c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b181c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b181c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1810, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1810, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17fc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17fc, 0, 0, 0, credits_panel);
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
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17ec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17ec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17dc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17dc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b179c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b179c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1790, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1790, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1780, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1780, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1770, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1770, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1758, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1758, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1748, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1748, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1738, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1738, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b172c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b172c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b171c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b171c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1708, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1708, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16f0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16f0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16d4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16d4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16bc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16bc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16b0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16b0, 0, 0, 0, credits_panel);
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
    strcpy(text_buffer, g_009b1900);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, g_009b18f4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18e4, 0, 0, 0, credits_panel);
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
    strcpy(text_buffer, g_009b1b80);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, g_009b18f4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1b70, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1b5c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1b50, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1b3c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1b28, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1b1c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1b0c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1af4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ae4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1ac8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ab8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1aa8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1a98, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1aa8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1a88, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1a6c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1a5c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1118);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1a4c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1a34);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1a28, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1a18);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1b50, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1a08, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b19f8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b19e4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b19d8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b19cc, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b19c0, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b19b0, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b19a0, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1990, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, quality_assurance_heading);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1980, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1970);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1960, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1954);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1944, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    if (get_current_language() == 0) {
        print_to_text(text_buffer, g_009b1928);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1914, 0, 0, 0, credits_panel);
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
    format_text(text_buffer, g_009b1c40);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, g_009b1c38);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c30, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1c38);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c20, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1c18);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c00, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bf8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1570, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bf0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1be4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bf0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1bd4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bcc);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b14f4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bc0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1458, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bc0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b146c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bb4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1418, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bac);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1358, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1ba4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1328, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1ba4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1b94, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}

// fn_004eda90 exact
struct T {
    void draw_page_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, s32, u16, s32, s32, s32, s32, u16);  // fn_0045cb60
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
    format_text(text_buffer, g_009b4b1c);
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
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b0c, 0, 0, 0, credits_panel);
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
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4afc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4afc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4aec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4aec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4adc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4adc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ac8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ac8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ab8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ab8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4aac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4aac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a98, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a98, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a88, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a88, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a78, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a78, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a6c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a6c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a5c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a5c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a4c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a4c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a38, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a38, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a24, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a24, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a14, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a14, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a04, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4a04, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b49f0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b49f0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b49d4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b49d4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b49bc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b49bc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b49a0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b49a0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4984, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4984, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4974, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4974, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4958, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4958, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4940, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4940, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b492c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b492c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b491c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b491c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b490c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b490c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48fc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48fc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48ec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48ec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48cc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48cc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48b8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48b8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48a8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b48a8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4898, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4898, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4884, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4884, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4870, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4870, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4864, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4864, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4854, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4854, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4840, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4840, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4830, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4830, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4824, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4824, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4818, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4818, 0, 0, 0, credits_panel);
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
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47e0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47e0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47cc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47cc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47b0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47b0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47a0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b47a0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4790, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4790, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4784, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4784, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4770, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4770, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4760, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4760, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b474c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b474c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4740, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4740, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4730, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4730, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4720, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4720, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b470c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b470c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b46f8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b46f8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b46e4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b46e4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b46cc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b46cc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b46b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b46b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b469c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b469c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4688, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4688, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4674, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4674, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4660, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4660, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b464c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b464c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b463c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b463c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b462c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b462c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4618, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4618, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4608, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4608, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b45f0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b45f0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b45d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b45d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b45c8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b45c8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b45b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b45b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4598, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4598, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b458c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b458c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4580, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4580, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4570, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4570, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4564, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4564, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4554, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4554, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4548, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4548, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b453c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b453c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b452c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b452c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b451c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b451c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b450c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b450c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4500, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4500, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44f0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44f0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44e4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44e4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44cc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44cc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44bc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44bc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44ac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b44ac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4494, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4494, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4484, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4484, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4470, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4470, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4464, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4464, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4450, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4450, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4440, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4440, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b442c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b442c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4420, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4420, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b440c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b440c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4400, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4400, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43f0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43f0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43e0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43e0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43d4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43d4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43c8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43c8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43b8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43b8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43ac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b43ac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4394, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4394, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b437c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b437c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b436c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b436c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b435c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b435c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b434c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b434c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4338, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4338, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4328, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4328, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4318, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4318, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4304, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4304, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42e4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42e4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42d4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42d4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42b0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b42b0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b429c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b429c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b428c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b428c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4280, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4280, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b426c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b426c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b425c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b425c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4248, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4248, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4238, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4238, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4228, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4228, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4218, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4218, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4204, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4204, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41e4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41e4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41d0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41d0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41a8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b41a8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4198, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4198, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4184, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4184, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4174, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4174, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4164, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4164, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4154, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4154, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4140, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4140, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4134, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4134, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4128, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4128, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b411c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b411c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b410c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b410c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40f8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40f8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40e8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40e8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40d0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40d0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40c4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40c4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40a4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b40a4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4094, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4094, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4084, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4084, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4070, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4070, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b405c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b405c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b404c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b404c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b403c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b403c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4028, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4028, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4018, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4018, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4000, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4000, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3fec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3fec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3fd8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3fd8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3fc0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3fc0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3fa4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3fa4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f94, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f94, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f84, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f84, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f70, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f70, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f5c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f5c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f50, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f50, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f44, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f44, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f2c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f2c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f18, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f18, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f08, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3f08, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ef4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ef4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3edc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3edc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ecc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ecc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ec0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ec0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3eb4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3eb4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ea0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ea0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e88, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e88, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e74, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e74, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e64, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e64, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e54, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e54, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e44, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e44, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e10, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3e10, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3df4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3df4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3de8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3de8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3dd4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3dd4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3dc4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3dc4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3db4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3db4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3da8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3da8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d98, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d98, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d78, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d78, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d68, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d68, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d58, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d58, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d44, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d44, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d00, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3d00, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ce8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ce8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3cd8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3cd8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3cc4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3cc4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ca8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ca8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c94, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c94, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c80, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c80, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c6c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c6c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c54, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c54, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c44, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c44, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c24, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c24, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c04, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3c04, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3bf4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3bf4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3bd4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3bd4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3bbc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3bbc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3bac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3bac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b9c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b9c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b80, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b80, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b68, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b68, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b58, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b58, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b48, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b48, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b38, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b38, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b28, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b28, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b18, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b18, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b00, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3b00, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ae8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ae8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ad4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ad4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ac0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3ac0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3aa0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3aa0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a90, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a90, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a80, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a80, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a6c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a6c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a5c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a5c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a4c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a4c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a3c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a3c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a2c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a2c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a1c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a1c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a0c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3a0c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39f8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39f8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39e8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39e8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39cc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39cc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39bc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39bc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39ac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b39ac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b399c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b399c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b398c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b398c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b397c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b397c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b396c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b396c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3954, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3954, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3940, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3940, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3928, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3928, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3914, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3914, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3904, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3904, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b38e8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b38e8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b38d0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b38d0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b38c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b38c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b38b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b38b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b389c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b389c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b388c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b388c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3874, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3874, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3864, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3864, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3854, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3854, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b383c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b383c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3820, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3820, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3810, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3810, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3800, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3800, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37e4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37e4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37c4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37c4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37a8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b37a8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3794, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3794, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3784, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3784, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3768, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3768, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3754, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3754, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3740, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3740, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3730, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3730, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b371c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b371c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3704, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3704, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36dc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36dc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36d0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36d0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36bc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36bc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36b0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36b0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36a0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b36a0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3694, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3694, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3680, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3680, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3670, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3670, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3658, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3658, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3648, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3648, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3638, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3638, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b362c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b362c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b361c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b361c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b360c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b360c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35ec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35ec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35c4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35c4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35a4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b35a4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3590, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3590, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b357c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b357c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b356c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b356c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b355c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b355c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3548, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3548, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3538, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3538, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3524, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3524, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3508, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3508, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b34f8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b34f8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b34e8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b34e8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b34d4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b34d4, 0, 0, 0, credits_panel);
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
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b344c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b344c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b343c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b343c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3428, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3428, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3414, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3414, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33fc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33fc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33e4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33e4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33d4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33d4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33b0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33b0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33a4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b33a4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3398, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3398, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b338c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b338c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b337c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b337c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3368, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3368, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3358, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3358, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3348, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3348, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b333c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b333c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b332c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b332c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b331c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b331c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3308, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3308, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32fc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32fc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32e8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32e8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32c8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32c8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32b8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32b8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32a8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b32a8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3298, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3298, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3284, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3284, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3274, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3274, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b325c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b325c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b324c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b324c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3234, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3234, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3228, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3228, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3218, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3218, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3208, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3208, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31c8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31c8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31b8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31b8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31a0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b31a0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3190, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3190, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b317c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b317c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3168, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3168, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3158, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3158, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b314c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b314c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3134, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3134, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3124, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3124, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3114, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3114, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3100, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3100, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30f0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30f0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30e0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30e0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30d0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30d0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30b8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30b8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30a8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b30a8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3098, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3098, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3088, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3088, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3074, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3074, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3060, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3060, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3048, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3048, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3038, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3038, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3024, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3024, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3014, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3014, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3000, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b3000, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ff0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ff0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2fdc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2fdc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2fcc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2fcc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2fb4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2fb4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2fa4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2fa4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f94, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f94, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f84, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f84, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f74, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f74, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f60, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f60, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f4c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f4c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f3c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f3c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f2c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f2c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f18, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f18, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f04, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2f04, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ef4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ef4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ee0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ee0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ed0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ed0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ec4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ec4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2eb4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2eb4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ea4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ea4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e94, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e94, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e80, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e80, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e70, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e70, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e60, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e60, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e50, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e50, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e40, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e40, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e14, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e14, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e00, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2e00, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2dec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2dec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ddc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ddc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2dcc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2dcc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2dbc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2dbc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2dac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2dac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d9c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d9c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d8c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d8c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d7c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d7c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d68, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d68, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d58, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d58, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d48, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d48, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d3c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d3c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d24, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d24, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d14, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d14, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d00, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2d00, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ce8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ce8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ccc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ccc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2cb8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2cb8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ca0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ca0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c88, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c88, 0, 0, 0, credits_panel);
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
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c64, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c64, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c50, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c50, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c40, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c40, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c10, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c10, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c04, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2c04, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2bf4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2bf4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2be8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2be8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2bd8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2bd8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2bc4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2bc4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2bb0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2bb0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b9c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b9c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b88, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b88, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b78, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b78, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b64, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b64, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b54, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b54, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b40, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b40, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b0c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2b0c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2af8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2af8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ae8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ae8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ad8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2ad8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2acc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2acc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2abc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2abc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2aa8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2aa8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a98, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a98, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a88, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a88, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a78, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a78, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a6c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a6c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a60, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a60, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a54, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a54, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a44, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a44, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a24, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a24, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a18, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a18, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a08, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2a08, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29fc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29fc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29ec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29ec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29dc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29dc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29cc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29cc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29bc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29bc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29ac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29ac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29a0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b29a0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2990, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2990, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2984, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2984, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2974, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2974, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2968, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2968, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2958, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2958, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b294c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b294c, 0, 0, 0, credits_panel);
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
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b292c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b292c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b291c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b291c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b290c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b290c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28ec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28ec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28dc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28dc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28cc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28cc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28b8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28b8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28a8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b28a8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2890, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2890, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b287c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b287c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2868, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2868, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b285c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b285c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2848, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2848, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2838, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2838, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2828, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2828, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2814, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2814, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2804, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2804, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27e0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27e0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27d4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27d4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27ac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b27ac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b279c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b279c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2788, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2788, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2778, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2778, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2768, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2768, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2758, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2758, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2744, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2744, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2734, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2734, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2720, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2720, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b270c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b270c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26fc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26fc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26ec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26ec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26c4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26c4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26a4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b26a4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2694, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2694, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2684, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2684, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2674, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2674, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b265c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b265c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b264c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b264c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2640, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2640, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b262c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b262c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b261c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b261c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2608, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2608, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25fc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25fc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25f0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25f0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25e4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25e4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25c8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25c8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25bc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25bc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25ac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25ac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25a0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b25a0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2594, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2594, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2584, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2584, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2570, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2570, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2560, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2560, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2554, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2554, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2544, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2544, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2534, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2534, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2520, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2520, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2514, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2514, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2504, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2504, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24f8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24f8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24e8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24e8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24c8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24c8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24b8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24b8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24ac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b24ac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b249c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b249c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2490, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2490, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2480, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2480, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2470, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2470, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b245c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b245c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b244c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b244c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b243c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b243c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2430, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2430, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2420, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2420, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2410, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2410, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2404, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2404, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23e4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23e4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23d4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23d4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23c4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23c4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23a4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b23a4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2398, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2398, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b238c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b238c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2380, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2380, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b236c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b236c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b235c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b235c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2350, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2350, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2344, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2344, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2334, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2334, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2328, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2328, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b231c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b231c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2310, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2310, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2304, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2304, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22e4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22e4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22d0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22d0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22c4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22c4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22b8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22b8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22ac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b22ac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b229c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b229c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2290, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2290, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2280, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2280, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2274, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2274, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2260, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2260, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2250, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2250, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2244, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2244, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2238, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2238, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b222c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b222c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b221c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b221c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b220c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b220c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2200, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2200, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21e8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21e8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21dc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21dc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21d0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21d0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21c4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21c4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21a4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b21a4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2198, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2198, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b218c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b218c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b217c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b217c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b216c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b216c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b215c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b215c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b214c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b214c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2140, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2140, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2130, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2130, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2120, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2120, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b210c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b210c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2100, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2100, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20f4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20f4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20e8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20e8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20d8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20d8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20c8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20c8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20bc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20bc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20b0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20b0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20a0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b20a0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2090, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2090, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2084, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2084, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2074, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2074, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2064, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2064, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2054, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2054, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2048, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2048, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2038, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2038, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2028, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2028, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b201c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b201c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b200c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b200c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2000, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2000, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ff0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ff0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fe4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fe4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fd4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fd4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fc8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fc8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fbc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fbc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fac, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1fac, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f9c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f9c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f90, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f90, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f80, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f80, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f74, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f74, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f64, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f64, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f50, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f50, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f40, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f40, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f10, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f10, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f00, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1f00, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ef4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ef4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ee4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ee4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ed8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ed8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ec8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ec8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ebc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ebc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ea8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ea8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e94, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e94, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e88, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e88, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e7c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e7c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e70, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e70, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e5c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e5c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e44, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e44, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e34, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e34, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e08, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1e08, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1dfc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1dfc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1dec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1dec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1dd8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1dd8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1dc4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1dc4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1db8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1db8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1da0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1da0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d90, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d90, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d80, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d80, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d70, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d70, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d60, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d60, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d50, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d50, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d3c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d3c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d2c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d2c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d1c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d1c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d08, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1d08, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1cf8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1cf8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ce8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ce8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1cd8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1cd8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1cc8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1cc8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1cb4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1cb4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ca8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1ca8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c98, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c98, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c8c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c8c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c80, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c80, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c74, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c74, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)&screens)->draw_page_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c60, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)&screens)->draw_page_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c60, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 != 0) {
        credits_box++;
    }
    credits_line++;
}
