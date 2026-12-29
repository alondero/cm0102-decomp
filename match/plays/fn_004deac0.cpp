#include "game.h"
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
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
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
    s32 unused;
    s32 contract_2;
    s32 page_value_3;
    ClubRecords2 *start_date;
    s32 value_12;
    s8 *pointer;
    s32 value_13;
    s32 value_14;
    s32 *pointer_2;
    Person *person_3;
    s32 existing_contract;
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
    s32 unused_2;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[40] = 2;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[40] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[40] + 2) = 1;
    *(s8 *)&whole_frame[46] = 3;
    *(s8 *)(&whole_frame[46] + 1) = 1;
    fn_004568f0_005a53c0 o_frame_9c[3];
    Text o_frame_5c(0);
    kind = -1;
    person_index = screens.get_page_value(0);
    person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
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
        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4) = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
        draft_offer = ((HumanManager *)(T *)g_00b63c98)->get_manager_contract(0);
        if (offer_2 == 0) {
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12) = screens.get_page_value(13);
            offer_2 = (StaffContracts *)(u32)(new fn_0085e410());
            club_4 = (Club *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4);
            offer_2->set_offer_terms(person, club_4, kind, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 12), *(s16 *)&value, (Person *)&whole_frame[116], (u32)&whole_frame[108]);
            screens.set_page_value(25, *(s32 *)&whole_frame[116], 0);
            screens.set_page_value(26, (s32)(*(float *)&whole_frame[108] * 1000.0), 0);
            existing_contract = (s32)contract_manager_2->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)club_4);
            if (existing_contract != 0) {
                value_18 = ((Bits0_6 *)(existing_contract + 53))->field;
                if (value_18 != 5 && value_18 != 6) {
                    *(s32 *)draft_offer = *(s32 *)existing_contract;
                    draft_offer->club_index = (Club *)*(s32 *)(existing_contract + 4);
                    draft_offer->field_8 = *(s32 *)(existing_contract + 8);
                    draft_offer->wage = *(s32 *)(existing_contract + 12);
                    pointer_4 = &draft_offer->field_10;
                    value_16 = existing_contract - (s32)draft_offer;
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
                    date = (Date *)(existing_contract + 37);
                    draft_offer->field_21 = (Club *)*(s32 *)(existing_contract + 33);
                    ((ClubRecords2 *)&draft_offer->start_date)->copy_date(date);
                    ((ClubRecords2 *)&draft_offer->expiry_date)->copy_date((Date *)(existing_contract + 45));
                    ((SBits0_6 *)(s32)&draft_offer->contract_type)->field = ((SBits0_6 *)(existing_contract + 53))->field;
                    ((SBits6_1 *)(s32)&draft_offer->contract_type)->field = ((SBits6_1 *)(existing_contract + 53))->field;
                    ((Bits7_1 *)(s32)&draft_offer->contract_type)->field = ((Bits7_1 *)(existing_contract + 53))->field;
                    draft_offer->field_36 = *(s32 *)(existing_contract + 54);
                    draft_offer->field_3a = *(s8 *)(existing_contract + 58);
                    draft_offer->field_3b = *(s16 *)(existing_contract + 59);
                    draft_offer->happiness = *(s8 *)(existing_contract + 61);
                    draft_offer->field_3e = *(s8 *)(existing_contract + 62);
                    draft_offer->field_3f = *(s8 *)(existing_contract + 63);
                    draft_offer->concerns = *(s32 *)(existing_contract + 64);
                    draft_offer->mood = *(s8 *)(existing_contract + 68);
                    draft_offer->field_45 = *(s32 *)(existing_contract + 69);
                    draft_offer->field_49 = *(s8 *)(existing_contract + 73);
                    draft_offer->field_4a = (Person *)*(s32 *)(existing_contract + 74);
                    draft_offer->flags = *(s8 *)(existing_contract + 78);
                    ((Bits0_4 *)(s32)&draft_offer->squad_status)->field = ((Bits0_4 *)(existing_contract + 79))->field;
                    ((Bits4_4 *)(s32)&draft_offer->squad_status)->field = ((Bits4_4 *)(existing_contract + 79))->field;
                    budget = screens.get_page_value(21);
                    if (draft_offer->field_8 > budget) {
                        draft_offer->field_8 = budget;
                    }
                    screens.set_page_value(8, *(s8 *)(existing_contract + 97), 0);
                    *(s8 *)&value = *(s8 *)(existing_contract + 97);
                    goto L27_l;
                }
            }
            person_3 = (Person *)*(s32 *)offer_2;
            if (*(s32 *)draft_offer != (s32)person_3 || draft_offer->club_index != offer_2->club_index) {
                *(s32 *)draft_offer = (s32)person_3;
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
                ((SBits0_6 *)(s32)&draft_offer->contract_type)->field = ((SBits0_6 *)(s32)&offer_2->contract_type)->field;
                ((SBits6_1 *)(s32)&draft_offer->contract_type)->field = ((SBits6_1 *)(s32)&offer_2->contract_type)->field;
                ((Bits7_1 *)(s32)&draft_offer->contract_type)->field = ((Bits7_1 *)(s32)&offer_2->contract_type)->field;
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
                draft_offer->field_4a = offer_2->field_4a;
                draft_offer->flags = offer_2->flags;
                ((Bits0_4 *)(s32)&draft_offer->squad_status)->field = ((Bits0_4 *)(s32)&offer_2->squad_status)->field;
                ((Bits4_4 *)(s32)&draft_offer->squad_status)->field = ((Bits4_4 *)(s32)&offer_2->squad_status)->field;
                contract_manager_2->match_offer_total_value(offer_2);
                page_value_3 = screens.get_page_value(21);
                if (draft_offer->field_8 > page_value_3) {
                    draft_offer->field_8 = page_value_3;
                }
            }
        L27_l:;
            ;
            contract_2 = (s32)contract_manager_2->find_contract(person);
            if (contract_2 != 0 && *(s32 *)(contract_2 + 4) == (s32)draft_offer->club_index) {
                screens.set_page_value(9, ((DbFiles *)(contract_2 + 45))->month_index(), 0);
                screens.set_page_value(10, *(u16 *)(contract_2 + 47), 0);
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
        contract = contract_manager_2->find_contract(person);
        found_contract = contract;
        if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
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
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, *(s32 *)person_2, result_4);
                    }
                    squad = squad + 1;
                    value_11 = *(s32 *)((u8 *)&frame__318 + 12) -= 1;
                } while (value_11 != 0);
                goto L44_l;
            }
        }
        light_grey_colour_2 = light_grey_colour;
        *(s16 *)&whole_frame[56] = g_00aebdf0;
        *(s16 *)*(u8 (*)[7])(s32)&whole_frame[16] = light_grey_colour_2;
    L44_l:;
        ;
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
            strcpy(text_buffer, (char *)(s8 *)(u32)*(u8 (*)[2000])(s32)&whole_frame[1820]);
            ((CompText *)&o_frame_5c)->set_text(text_buffer);
        }
        result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
        *(s32 *)&whole_frame[120] = 0;
        ((T *)&o_frame_5c)->draw_wrapped_text(result_3, 100, 790, (u32)&whole_frame[120], 7, *(s32 *)&whole_frame[56], 1, 0);
        format_text(text_buffer, g_009aff10);
        screens.draw_heading(text_buffer, 1);
        if (g_00ae233c == 1 && screens.get_page_value(29) != 0) {
            format_text(text_buffer, g_009afed4, empty_text);
            value_10 = 12;
            screens.draw_button(730, 85, 785, 105, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 49, 0);
        } else {
            value_10 = 12;
        }
        *(s32 *)&whole_frame[52] = 140;
        *(s32 *)*(u8 (*)[16])(s32)&whole_frame[60] = 545;
        if (is_player_job(*(s16 *)&value) != 0) {
            format_text((char *)(u32)((u8 *)&o_frame_9c + 4), g_009afecc);
            *(s32 *)((u8 *)&o_frame_9c + 204) = value_10;
            *(s32 *)((u8 *)&o_frame_9c + 208) = 1;
            format_text((char *)(u32)((u8 *)&o_frame_9c + 216), g_009afec4);
            *(s32 *)((u8 *)&o_frame_9c + 416) = value_10;
            *(s32 *)((u8 *)&o_frame_9c + 420) = 2;
            format_text((char *)(u32)((u8 *)&o_frame_9c + 428), g_009afebc);
            *(s32 *)((u8 *)&o_frame_9c + 628) = value_10;
            *(s32 *)((u8 *)&o_frame_9c + 632) = 3;
            here::fn_005ed780((u32)(u8 *)&o_frame_9c, 3, page_value_2, (u32)&whole_frame[52], (u32)*(u8 (*)[16])(s32)&whole_frame[60], 1);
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
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)whole_frame, 1, 0, 12, 3, orange_colour, g_00989ad8);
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
                if (draft_offer->field_1d == 1) {
                    page_value = screens.get_page_value(23);
                } else {
                    page_value = 5;
                }
                *(s32 *)&o_frame_8_plain = page_value;
                if (*(s32 *)&money_2 <= page_value) {
                    result_2 = ((SearchEditSession *)&screens)->add_label(table_4, 3, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, g_0098ba0c);
                } else {
                    result_2 = ((SearchEditSession *)&screens)->add_button(table_4, 3, *(s32 *)whole_frame, 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 40, 0);
                }
                screens.set_page_value(14, result_2, 0);
                format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(6), 6);
                if (strlen(text_buffer) > 8) {
                    format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(5), 5);
                }
                *(s32 *)(*(u8 (*)[20])(s32)&whole_frame[76] + 16) = ((ClubScreens *)&screens)->add_menu_anchor(((SearchEditSession *)&screens)->add_button(table_4, 4, *(s32 *)whole_frame, 1, 0, 12, 3, light_grey_colour, text_buffer, 0, 0));
                if (*(s32 *)&money_2 >= 0x2faf080) {
                    ((SearchEditSession *)&screens)->add_label(table_4, 5, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, g_009afe7c);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_4, 5, *(s32 *)whole_frame, 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 39, 0);
                }
                ((SearchEditSession *)&screens)->add_button(table_4, 6, *(s32 *)whole_frame, 48, navy_colour, 12, 3, light_grey_colour, g_009afe78, 41, 0);
            } else {
                format_text(text_buffer, g_009afe80);
                ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)whole_frame, 1, 0, 1, 3, grey_colour, text_buffer);
                ((SearchEditSession *)&screens)->add_label(table_4, 3, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, g_0098ba0c);
                *(s32 *)&o_frame_8_plain = (s32)draft_offer->field_21;
                ((Cash *)(u8 *)&o_frame_8_plain)->format_amount(text_buffer, 2000, 6);
                if (strlen(text_buffer) > 8) {
                    ((Cash *)(u8 *)&o_frame_8_plain)->format_amount(text_buffer, 2000, 5);
                }
                ((SearchEditSession *)&screens)->add_label(table_4, 4, *(s32 *)whole_frame, 1, 0, 44, 3, light_grey_colour, text_buffer);
                ((SearchEditSession *)&screens)->add_label(table_4, 5, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, g_009afe7c);
                ((SearchEditSession *)&screens)->add_label(table_4, 6, *(s32 *)whole_frame, 48, navy_colour, 44, 3, light_grey_colour, g_009afe78);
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
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)whole_frame, 1, 0, 12, 3, orange_colour, g_00989ad8);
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
            format_text(text_buffer, g_009880a8);
            ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
            format_text(text_buffer, g_0098a1a0);
            ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
            format_text(text_buffer, g_0098e6e8);
            ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        } else {
            offer = contract_manager_2->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[60] + 4));
            if (offer != 0) {
                short_name = offer->short_name[24];
                if (short_name != 4 && short_name != 1) {
                    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[40], 1, 0, 1, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
                    format_text(text_buffer, g_009880a8);
                    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
                    format_text(text_buffer, g_0098a1a0);
                    ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                    format_text(text_buffer, g_0098e6e8);
                    ((SearchEditSession *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
                    goto L127_l;
                }
            }
            result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&whole_frame[46], 1, 0, 1, *(s32 *)*(u8 (*)[7])(s32)&whole_frame[16], -1);
            format_text(text_buffer, g_0098a1a0);
            ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
            format_text(text_buffer, g_0098e6e8);
            ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        }
    L127_l:;
        ;
    }
}
