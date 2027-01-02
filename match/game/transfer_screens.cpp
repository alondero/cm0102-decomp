// transfer_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008e8e50 exact
u32 ItalyRules::is_window_open(Date *date, s32 out_window)
{
    for (s8 i = 0; i < this->window_count; i++) {
        if (is_date_in_window(date, (Block223 *)((s32)this->transfer_windows + i * 12)) != 0) {
            if (out_window != 0) {
                *(s32 *)out_window = (s32)this->transfer_windows + i * 12;
            }
            return 1;
        }
    }
    s8 window_count = this->window_count;
    if (window_count == 0) {
        if (out_window != 0) {
            *(s32 *)out_window = 0;
        }
        return 1;
    }
    return 0;
}

// fn_008e8ed0 plays
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Words2 {
    u32 at[2];
};
void before() {}

u32 ItalyRules::days_until_window_closes()
{
    u8 text[8];
    s32 value;
    s8 count;
    s8 window_count;
    s8 window_count_2;
    ArgentinaRules *argentina_rules;
    s32 closes_later;
    Date date;
    window_count_2 = this->window_count;
    value = (u8)window_count_2;
    count = 0;
    if (window_count_2 > 0) {
        do {
            if (is_date_in_window(&game_date, (Block223 *)((s32)this->transfer_windows + count * 12)) != 0) {
                if (text != 0) {
                    value = (s32)this->transfer_windows + count * 12;
                    goto go_on_2;
                }
                goto go_on;
            }
            window_count = this->window_count;
            value = (u8)window_count;
            count++;
        } while (count < window_count);
    }
    if (this->window_count == 0) {
        value = (u32)text;
        if (text != 0) {
            return 365;
        }
    } else {
        return 365;
    }
go_on:;
    value = *(s32 *)text;
go_on_2:;
    if (value != 0) {
        argentina_rules = (ArgentinaRules *)(value + 6);
        *(s16 *)text = game_year;
        closes_later = (*(Words2 *)text = *(Words2 *)&argentina_rules->get_date_in_year(*(s32 *)text), date_later((u32)text, (u32)&((T *)&game_date)->subtract_days_from_date(1)));
        if (closes_later != 0) {
            *(s16 *)text = game_year;
            ((ClubRecords2 *)&date)->copy_date(&argentina_rules->get_date_in_year(*(s32 *)text));
        } else {
            *(s16 *)text = game_year;
            ((ClubRecords2 *)&date)->copy_date(&argentina_rules->get_date_in_year((s16)(*(s32 *)text + 1)));
        }
        return ((DbFiles *)&date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
    }
    return 365;
}

// fn_008e9080 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

Club *TransferScreens::post_deadline_news(u32 arg_object, u32 arg_byte, u32 arg_dword)
{
    TransferScreens *self = this;
    Club *callee_result;
    Date o_scratch_0 = ((ArgentinaRules *)arg_object)->get_date_in_year(arg_dword);
    Message o_scratch_8(0x0fb2u, 0u);
    u32 deadline_value = (u32)(s32)(s8)self->field_9;
    ((NewsObject *)&o_scratch_8)->set_value(0u, deadline_value);
    deadline_value = (u32)(s32)(s8)(u8)arg_byte;
    ((NewsObject *)&o_scratch_8)->set_value(1u, deadline_value);
    deadline_value = (u32)(s32)(s8)*(u8 *)(arg_object + 1u);
    ((NewsObject *)&o_scratch_8)->set_value(2u, deadline_value);
    deadline_value = (u32)(s32)(s16)*(u16 *)&o_scratch_0;
    ((NewsObject *)&o_scratch_8)->set_value(3u, deadline_value);
    deadline_value = *(u32 *)&o_scratch_0.year & 0xffffu;
    ((NewsObject *)&o_scratch_8)->set_value(4u, deadline_value);
    u32 pointer = self->field_a;
    if (pointer != 0) {
        deadline_value = *(u32 *)pointer;
    } else {
        deadline_value = 0xffffffffu;
    }
    ((NewsObject *)&o_scratch_8)->set_value(5u, deadline_value);
    pointer = self->field_a;
    if (pointer != 0) {
        callee_result = news_manager->send_to_nation_clubs((char *)&o_scratch_8, (Nation *)pointer);
    } else {
        pointer = self->field_e;
        if (pointer != 0) {
            callee_result = (Club *)news_manager->send_to_continent((char *)&o_scratch_8, (Continent *)pointer);
        } else {
            callee_result = (Club *)news_manager->send_to_all((char *)&o_scratch_8);
        }
    }
    return callee_result;
}

// fn_008e91b0 exact
void AsiaClubChamp::compose_deadline_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    s8 stage = news->get_value(1);
    if (full_text != 0) {
        s32 nation_id = news->get_value(5);
        if (stage == 0) {
            {
                char out[100];
                get_nation_adjective(&nations[nation_id], out, 100, 2);
                format_text(text_buffer, window_news_text_3, 100, 100, out);
            }
        } else {
            if (stage == 1) {
                {
                    char out_2[100];
                    get_nation_adjective(&nations[nation_id], out_2, 100, 2);
                    format_text(text_buffer, window_news_text_6, 100, 100, out_2);
                }
            } else {
                if (stage == 2) {
                    {
                        char out_3[100];
                        get_nation_adjective(&nations[nation_id], out_3, 100, 2);
                        format_text(text_buffer, window_news_format, 100, 100, out_3);
                    }
                } else {
                    if (stage != 3) {
                        return;
                    }
                    {
                        char out_4[100];
                        get_nation_adjective(&nations[nation_id], out_4, 100, 2);
                        format_text(text_buffer, window_news_format_2, 100, 100, out_4);
                    }
                }
            }
        }
    } else {
        if (stage == 0) {
            format_text(text_buffer, compose_deadline_news_text_1);
        } else {
            if (stage == 1) {
                format_text(text_buffer, compose_deadline_news_text_2);
            } else {
                if (stage == 2) {
                    format_text(text_buffer, compose_deadline_news_text_3);
                } else {
                    if (stage != 3) {
                        return;
                    }
                    format_text(text_buffer, compose_deadline_news_text_4);
                }
            }
        }
    }
    comp_text->set_text(text_buffer);
}

// fn_008e9350 exact
struct Bits0_6 {
    u8 field : 6;
};
namespace here {
    void on_transfer_offer_click();  // fn_008ec420
}

void open_transfer_offer_screen(Person *person, Person *offer)
{
    s8 offer_status;
    s32 offer_id;
    s32 own_club;
    Club *manager_club;
    s32 offer_serial;
    s32 offer_id_2;
    offer_serial = -1;
    offer_serial = -1;
    if (offer != 0) {
        offer_id_2 = offer->id;
        if (offer_id_2 != 0) {
            offer_serial = *(s32 *)(offer_id_2 + 36);
        }
    }
    if (screens.open_page((u32)draw_transfer_offer_screen, (char *)(u32)here::on_transfer_offer_click, 1, (char *)(u32)end_if, 0) != 0) {
        screens.set_page_value(0, person->id, 0);
        screens.set_page_value(1, (s32)offer, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, offer_serial, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 1, 0);
        own_club = (s32)club_unless_5(person);
        manager_club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
        screens.set_page_value(8, 0, 0);
        if (all_transfers->is_transfer_window_open(manager_club, &game_date, person, own_club, 1, 0) != 0) {
            screens.set_page_value(9, 1, 0);
        } else {
            screens.set_page_value(9, 0, 0);
        }
        if (offer != 0 && (offer_id = offer->id) != 0 && (offer_status = *(s8 *)(offer_id + 44)) >= 5 && offer_status != 16) {
            screens.set_page_value(7, 1, 0);
        } else {
            screens.set_page_value(7, 0, 0);
        }
        screens.set_page_value(15, -1, 0);
        screens.set_page_value(16, -1, 0);
        screens.set_page_value(17, -1, 0);
        screens.set_page_value(18, -1, 0);
        screens.set_page_value(19, -1, 0);
        screens.set_page_value(20, -1, 0);
        screens.set_page_value(21, -1, 0);
        screens.set_page_value(22, -1, 0);
    }
}

// fn_008e9550 exact
namespace here {
    void on_transfer_offer_click();  // fn_008ec420
}

void open_offer_review_screen(Person *offer, s32 only_if_open)
{
    s32 person_id;
    s32 record;
    Club *club;
    StaffContracts *contract;
    if (only_if_open == 0 || screens.open_page((u32)draw_transfer_offer_screen, (char *)(u32)here::on_transfer_offer_click, 1, (char *)(u32)end_if, 0) != 0) {
        screens.set_page_value(0, *(s32 *)(offer->id + 12), 0);
        screens.set_page_value(1, (s32)offer, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, *(s32 *)(offer->id + 36), 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        record = offer->id;
        contract = (StaffContracts *)contract_manager_2->find_contract(&persons[*(s32 *)(record + 12)]);
        found_contract = (PersonContract *)contract;
        if (contract != 0) {
            club = &clubs[(s32)contract->club_index];
        } else {
            club = 0;
        }
        screens.set_page_value(8, get_club_season_dates(club, 0, 0), 0);
        if (*(s8 *)(record + 45) == 0) {
            *(s8 *)(record + 45) = 2;
        }
        if (all_transfers->is_transfer_window_open(&clubs[*(s32 *)(offer->id + 8)], &game_date, 0, 0, 0, 0) != 0) {
            screens.set_page_value(9, 1, 0);
        } else {
            screens.set_page_value(9, 0, 0);
        }
        if (offer != 0 && (person_id = offer->id) != 0 && *(s8 *)(person_id + 44) >= 5) {
            screens.set_page_value(7, 1, 0);
        } else {
            screens.set_page_value(7, 0, 0);
        }
        screens.set_page_value(15, -1, 0);
        screens.set_page_value(16, -1, 0);
        screens.set_page_value(17, -1, 0);
        screens.set_page_value(18, -1, 0);
        screens.set_page_value(19, -1, 0);
        screens.set_page_value(20, -1, 0);
        screens.set_page_value(21, -1, 0);
        screens.set_page_value(22, -1, 0);
    }
}

// fn_008e9760 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s32 do_offer_terms_match(s32);  // fn_008e7f70
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
struct TransferOfferObject { u8 body[0x41]; TransferOfferObject(s32, s32, s32, s32, s32); };  // fn_008e56a0
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
namespace here {
    void format_money_amount(s32, s32, ...);  // fn_00441c10
    s32 get_font_height(s32);  // fn_005e5cd0
}
void before() {}

void draw_transfer_offer_screen()
{
    u8 whole_frame[1120];
    u32 o_frame_10_plain[1];
    u8 frame__8a[4];
    char frame__6e[8];
    s32 money_total_high;
    s16 index;
    s32 index_2;
    s16 area;
    s16 first_extra_area;
    s16 first_extra_frame_copy;
    s32 first_extra_frame;
    s16 fee_area;
    s32 fee_area_result;
    s32 param_b;
    s16 action_button;
    s16 table;
    s16 table_2;
    TransferOffer *page_offer;
    TransferOffer2 *negotiation_offer;
    s32 negotiation_pointers;
    s16 table_3;
    char *page_value;
    s16 table_4;
    s32 colour;
    s16 table_5;
    s16 table_6;
    s32 page_value_2;
    s16 total_label;
    s16 table_7;
    u32 money_total;
    u32 money_total_2;
    s64 money_amount;
    u32 money_total_3;
    s64 money_amount_2;
    u32 money_total_4;
    s64 money_amount_3;
    s64 money_amount_4;
    s32 exchange_item;
    Person *person;
    s32 page_value_3;
    LinkedList *exchange_list_4;
    s32 v37;
    s32 v38;
    s32 slot_index_3;
    s16 reset_button_id;
    LinkedList *exchange_list_5;
    s32 terms_table;
    s8 yes_no_setting;
    s32 second_extra_fee_2;
    s16 font;
    s8 second_extra_over_funds;
    s64 money_amount_5;
    s32 second_extra_fee_3;
    s16 second_extra_button;
    s32 second_extra_fee_4;
    s32 second_extra_fee_address;
    s16 grey_colour_2;
    s16 navy_colour_2;
    s32 second_extra_fee_5;
    s16 second_extra_dash_label;
    s8 clause_goals;
    s32 first_extra_fee_2;
    s16 font_2;
    s8 first_extra_over_funds;
    s64 money_amount_6;
    s32 first_extra_fee_3;
    s16 first_extra_button;
    s32 first_extra_fee_4;
    s32 first_extra_fee_5;
    s32 first_extra_fee_6;
    s16 first_extra_dash_label;
    s8 clause_appearances;
    s32 percentage_widget;
    s16 percentage_button;
    s16 percentage_label;
    s8 percentage_2;
    s8 percentage_3;
    s8 percentage_4;
    s8 percentage_5;
    s8 percentage_6;
    s32 instalments_widget;
    s16 instalments_button;
    s16 instalments_label;
    s8 instalments_2;
    s8 instalments_3;
    s8 instalments_4;
    s8 instalments_5;
    s8 instalments_6;
    s16 font_3;
    s8 fee_over_funds;
    s64 money_amount_7;
    s16 offer_type_button;
    s16 light_grey_colour_2;
    s64 transfer_funds;
    s8 fog_level;
    Person *fog_entry;
    Person *person_2;
    s32 page_value_4;
    FogOfWar *fog_of_war_2;
    Club *page_club;
    s32 page_manager;
    s16 light_grey_colour_3;
    s32 id_2;
    s32 person_club;
    s32 person_club_2;
    s32 person_club_3;
    s32 person_club_4;
    s32 list;
    Display *page_display;
    s32 list_item;
    TransferOffer *offer_record;
    Club *club;
    Club *buying_club_id_2;
    Club *person_club_5;
    s32 list_2;
    char *short_name_2;
    LinkedList *exchange_list_2;
    Block184 *new_offer;
    s32 new_second_extra;
    s32 page_first_extra;
    s32 new_first_extra;
    LinkedList *exchange_list_3;
    TransferOffer *offer_2;
    ShortlistSlot2 *shortlist_slot;
    TransferOffer2 *negotiation_offer_2;
    s32 source_second_extra;
    s32 copy_second_extra;
    s32 source_first_extra;
    s32 copy_first_extra;
    Date *source_date;
    s32 slot_index_2;
    Money o_frame_c(-1);
    *(s8 *)*(u8 (*)[7])(s32)&whole_frame[84] = 2;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 1) = 20;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 2) = 2;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 3) = 10;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 4) = 2;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 5) = 2;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 6) = 2;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[60] = 2;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[60] + 1) = 10;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[60] + 2) = 19;
    *(s8 *)&whole_frame[38] = 3;
    *(s8 *)(&whole_frame[38] + 1) = 1;
    *(s8 *)&whole_frame[56] = 3;
    *(s8 *)(&whole_frame[56] + 1) = 1;
    *(s8 *)(&whole_frame[56] + 2) = 1;
    *(s8 *)(&whole_frame[56] + 3) = 1;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[64] = 2;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[64] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[64] + 2) = 1;
    Text o_frame_4(0);
    Money o_frame_2c(0);
    page_offer = 0;
    List o_frame_54;
    *(s32 *)*(u8 (*)[40])(s32)&whole_frame[156] = 0;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 4) = 0x186a0;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 8) = 0x3d090;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 12) = 0x7a120;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 16) = 0xf4240;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 20) = 0x2625a0;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 24) = 0x4c4b40;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 28) = 10000000;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 32) = 0xe4e1c0;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 36) = 0x1312d00;
    *(s32 *)&whole_frame[116] = 0;
    page_value_4 = screens.get_page_value(0);
    person_2 = &persons[page_value_4];
    if (screens.get_page_value(1) != 0) {
        page_offer = (TransferOffer *)*(s32 *)screens.get_page_value(1);
    }
    page_value_3 = screens.get_page_value(4);
    page_value_2 = screens.get_page_value(6);
    page_value = (char *)screens.get_page_value(7);
    if (person_2 == 0) {
        REPORT_ERROR(transfer_screens_source, 520);
        return;
    }
    if (club_unless_5(person_2) != 0) {
        page_manager = page_managers[current_page].manager;
        if (page_manager == 0) {
            REPORT_ERROR(transfer_screens_source, 539);
            return;
        }
        page_club = (Club *)*(s32 *)(page_manager + 57);
        if (page_club == 0) {
            REPORT_ERROR(transfer_screens_source, 546);
            return;
        }
        negotiation_pointers = human_managers->get_negotiation_pointers(0);
        if (*(s32 *)negotiation_pointers == 0) {
            new_offer = (Block184 *)new TransferOfferObject((s32)person_2, (s32)page_club, 0, -1, 0);
            *(s32 *)negotiation_pointers = (s32)new_offer;
            if (page_offer != 0) {
                slot_index_2 = page_offer->slot_index;
                if (slot_index_2 != -1) {
                    shortlist_slot = all_transfers->get_negotiation_slot(slot_index_2);
                    offer_2 = (TransferOffer *)shortlist_slot->offer;
                    negotiation_offer_2 = (TransferOffer2 *)*(s32 *)negotiation_pointers;
                    *(s32 *)&frame__8a = (s32)shortlist_slot;
                    negotiation_offer_2->linked_offers = offer_2->linked_offers;
                    negotiation_offer_2->exchange_list = offer_2->exchange_list;
                    negotiation_offer_2->club_id = (s32)offer_2->buying_club_id;
                    negotiation_offer_2->person_id = (s32)offer_2->person_id;
                    *(s8 *)((s32)negotiation_offer_2 + 16) = offer_2->amended_by_manager;
                    source_date = (Date *)((s32)offer_2 + 18);
                    negotiation_offer_2->field_11 = offer_2->job;
                    ((ClubRecords2 *)((s32)negotiation_offer_2 + 18))->copy_date(source_date);
                    *(s8 *)((s32)negotiation_offer_2 + 26) = offer_2->schedule_period;
                    negotiation_offer_2->fee = (s32)offer_2->fee;
                    *(s8 *)((s32)negotiation_offer_2 + 31) = offer_2->loan_flag;
                    negotiation_offer_2->field_20 = offer_2->offer_id;
                    negotiation_offer_2->field_24 = offer_2->news_serial;
                    *(s32 *)((s32)negotiation_offer_2 + 40) = offer_2->slot_index;
                    negotiation_offer_2->status = offer_2->status;
                    negotiation_offer_2->is_bid_public = offer_2->is_public;
                    negotiation_offer_2->field_2e = offer_2->refusal_count;
                    negotiation_offer_2->field_2f = offer_2->is_free_signing;
                    ((SBits0_4 *)&negotiation_offer_2->field_30)->field = ((SBits0_4 *)&offer_2->completion_timing)->field;
                    source_first_extra = (s32)&offer_2->appearance_fee;
                    ((Bits32_0_4 *)((s32)negotiation_offer_2 + 49))->field = ((Bits32_0_4 *)&offer_2->release_clause_status)->field;
                    copy_first_extra = (s32)&negotiation_offer_2->first_extra_fee;
                    *(s32 *)copy_first_extra = *(s32 *)source_first_extra;
                    copy_second_extra = (s32)&negotiation_offer_2->second_extra_fee;
                    *(s8 *)(copy_first_extra + 4) = *(s8 *)(source_first_extra + 4);
                    source_second_extra = (s32)&offer_2->clause_goal_fee;
                    *(s32 *)copy_second_extra = offer_2->clause_goal_fee;
                    *(s8 *)(copy_second_extra + 4) = *(s8 *)(source_second_extra + 4);
                    negotiation_offer_2->percentage = offer_2->sell_on_percentage;
                    negotiation_offer_2->instalments = offer_2->instalments;
                    screens.set_page_value(2, 1, 0);
                    ((TransferOffer2 *)*(s32 *)negotiation_pointers)->linked_offers = 0;
                    if (((TransferOffer2 *)*(s32 *)negotiation_pointers)->exchange_list != 0) {
                        exchange_list_3 = (LinkedList *)new ListObject();
                        ((TransferOffer2 *)*(s32 *)negotiation_pointers)->exchange_list = exchange_list_3;
                        ((TransferOffer2 *)*(s32 *)negotiation_pointers)->exchange_list->copy_list_from((LinkedList *)*(s32 *)(*(s32 *)*(s32 *)&frame__8a + 4));
                    }
                } else {
                    new_offer->field_0 = page_offer->linked_offers;
                    new_offer->field_4 = page_offer->exchange_list;
                    new_offer->field_8 = page_offer->buying_club_id;
                    new_offer->field_c = page_offer->person_id;
                    new_offer->field_10 = page_offer->amended_by_manager;
                    new_offer->field_11 = page_offer->job;
                    ((ClubRecords2 *)((s32)new_offer + 18))->copy_date((Date *)((s32)page_offer + 18));
                    new_offer->field_1a = page_offer->schedule_period;
                    new_offer->field_1b = (s32)page_offer->fee;
                    new_offer->field_1f = page_offer->loan_flag;
                    new_offer->field_20 = page_offer->offer_id;
                    new_offer->field_24 = page_offer->news_serial;
                    new_offer->field_28 = page_offer->slot_index;
                    new_offer->field_2c = page_offer->status;
                    new_offer->field_2d = page_offer->is_public;
                    new_offer->field_2e = page_offer->refusal_count;
                    new_offer->field_2f = page_offer->is_free_signing;
                    ((SBits0_4 *)((s32)new_offer + 48))->field = ((SBits0_4 *)&page_offer->completion_timing)->field;
                    new_first_extra = (s32)new_offer + 53;
                    ((Bits32_0_4 *)((s32)new_offer + 49))->field = ((Bits32_0_4 *)&page_offer->release_clause_status)->field;
                    page_first_extra = (s32)&page_offer->appearance_fee;
                    *(s32 *)new_first_extra = *(s32 *)page_first_extra;
                    new_second_extra = (s32)new_offer + 58;
                    *(s8 *)(new_first_extra + 4) = *(s8 *)(page_first_extra + 4);
                    *(s32 *)new_second_extra = page_offer->clause_goal_fee;
                    *(s8 *)(new_second_extra + 4) = page_offer->clause_goal_count;
                    new_offer->field_3f = page_offer->sell_on_percentage;
                    new_offer->field_40 = page_offer->instalments;
                    ((TransferOffer2 *)*(s32 *)negotiation_pointers)->linked_offers = 0;
                    if (((TransferOffer2 *)*(s32 *)negotiation_pointers)->exchange_list != 0) {
                        exchange_list_2 = (LinkedList *)new ListObject();
                        ((TransferOffer2 *)*(s32 *)negotiation_pointers)->exchange_list = exchange_list_2;
                        ((TransferOffer2 *)*(s32 *)negotiation_pointers)->exchange_list->copy_list_from(page_offer->exchange_list);
                    }
                }
            }
        }
        negotiation_offer = (TransferOffer2 *)*(s32 *)negotiation_pointers;
        set_person_background(person_2, 0, 0);
        get_club_colours(page_club, 1, (u32)&whole_frame[108], (u32)&whole_frame[40]);
        short_name_2 = page_club->short_name;
        print_to_text(text_buffer, string_format, short_name_2);
        ((CompText *)&o_frame_4)->set_text(text_buffer);
        ((CompText *)&o_frame_4)->add_replacement(short_name_2, 2005, (s32)page_club);
        list_2 = ((T *)page_displays[current_page].display)->create_area(100, 10, 790, 70, 1, 0, 1, 0, 48, *(s32 *)&whole_frame[40], -1);
        *(s32 *)&whole_frame[4] = 0;
        ((CompText *)&o_frame_4)->draw_wrapped_text(list_2, 100, 790, (u32)&whole_frame[4], 7, *(s32 *)&whole_frame[108], 1, 0);
        if (negotiation_offer->status == 0 && page_offer != 0) {
            person_club_5 = club_unless_5(person_2);
            if (page_club == person_club_5) {
                all_transfers->find_offers_for_player(person_2, (LinkedList *)&o_frame_54, 0);
                *(s32 *)((u8 *)&o_frame_54 + 10) = *(s32 *)((u8 *)&o_frame_54 + 2);
                list_item = ((LinkedList *)&o_frame_54)->next_item();
                if (list_item != 0) {
                    do {
                        offer_record = (TransferOffer *)all_transfers->get_offer_slot((Person *)*(s32 *)list_item)->id;
                        if (offer_record->status == 0) {
                            buying_club_id_2 = offer_record->buying_club_id;
                            if ((s32)buying_club_id_2 != negotiation_offer->club_id) {
                                club = &clubs[(s32)buying_club_id_2];
                                if (*(s16 *)&o_frame_c == -1) {
                                    *(s32 *)&o_frame_c = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, *(s32 *)&whole_frame[40], 12, 1, *(s32 *)&whole_frame[108], 0, 0, 0));
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, club->name, 0, 39, (s32)offer_record->offer_id, *(s32 *)&o_frame_c);
                            }
                        }
                        list_item = ((LinkedList *)&o_frame_54)->next_item();
                    } while (list_item != 0);
                }
            }
        }
        format_person_name(person_2, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[708], 400, 5);
        if (page_value_2 == 0 && page_value == 0) {
            format_text(text_buffer, transfer_offer_screen_text_1, clubs[negotiation_offer->club_id].short_name_gender, clubs[negotiation_offer->club_id].short_name_gender, 100, clubs[negotiation_offer->club_id].short_name, (u32)*(u8 (*)[400])(s32)&whole_frame[708]);
        } else {
            format_text(text_buffer, transfer_offer_screen_text_2, clubs[negotiation_offer->club_id].short_name_gender, clubs[negotiation_offer->club_id].short_name_gender, clubs[negotiation_offer->club_id].short_name, (u32)*(u8 (*)[400])(s32)&whole_frame[708]);
        }
        ((CompUtil *)&o_frame_4)->clear_comp_text();
        ((CompText *)&o_frame_4)->set_text(text_buffer);
        ((CompText *)&o_frame_4)->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[708], 2007, (s32)person_2);
        ((CompText *)&o_frame_4)->add_replacement(clubs[negotiation_offer->club_id].short_name, 2005, (s32)&clubs[negotiation_offer->club_id]);
        page_display = (Display *)page_displays[current_page].display;
        *(s32 *)&whole_frame[4] = 0;
        list = ((T *)page_display)->create_area(100, 80, 790, 125, 1, 0, 1, 0, 2, 0, -1);
        ((CompText *)&o_frame_4)->draw_wrapped_text(list, 100, 790, (u32)&whole_frame[4], 6, yellow_colour, 1, 0);
        *(s8 *)&o_frame_c = 240 / here::get_font_height(3);
        terms_table = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 380, 7, (u32)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&o_frame_c, 0, 2, 0, -1);
        Money o_frame_8e(person_2->value);
        here::format_money_amount((u32)*(u8 (*)[32])(s32)&whole_frame[124], 30, ((Cash *)&o_frame_8e)->get_converted_amount(6), 6);
        format_person_name(person_2, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[708], 400, 1);
        person_club_2 = (s32)club_of(person_2);
        person_club_3 = (s32)club_of(person_2);
        person_club_4 = (s32)club_of(person_2);
        format_text(text_buffer, transfer_offer_screen_text_3, *(s8 *)(person_club_4 + 82), *(s8 *)(person_club_3 + 82), person_club_2 + 56, (u32)*(u8 (*)[400])(s32)&whole_frame[708], (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
        ((CompText *)&o_frame_4)->set_text(text_buffer);
        ((CompText *)&o_frame_4)->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[708], 2007, (s32)person_2);
        id_2 = (s32)club_of(person_2);
        person_club = (s32)club_of(person_2);
        ((CompText *)&o_frame_4)->add_replacement((char *)(person_club + 56), 2005, id_2);
        if (page_value == 0) {
            ((CompText *)&o_frame_4)->add_replacement((char *)(u32)*(u8 (*)[32])(s32)&whole_frame[124], 38, 0);
        }
        ((CompText *)&o_frame_4)->set_text(text_buffer);
        light_grey_colour_3 = light_grey_colour;
        *(s32 *)&whole_frame[4] = 0;
        ((CompText *)&o_frame_4)->draw_wrapped_text(terms_table, 118, 780, (u32)&whole_frame[4], 3, light_grey_colour_3, 0, 0);
        if (page_value_2 != 0) {
            transfer_funds = ((Finance3 *)finance_manager->get_club_finances(page_club))->get_transfer_funds(person_2, 0, (u32)&whole_frame[116], 1, 0);
            *(s32 *)&o_frame_2c = (s32)transfer_funds;
            here::format_money_amount((u32)*(u8 (*)[32])(s32)&whole_frame[124], 30, ((Cash *)&o_frame_2c)->get_converted_amount(6), 6);
            if (is_fog_enabled != 0) {
                fog_of_war_2 = (FogOfWar *)*(s32 *)&fog_of_war;
                if (fog_of_war_2 != 0 && *(s32 *)&whole_frame[116] != 0) {
                    fog_entry = fog_of_war_2->get_fog_entry(page_club->manager);
                    if (fog_entry != 0) {
                        fog_level = fog_entry->get_fog_level(person_2);
                        switch (fog_level) {
                        default:
                            if (transfer_funds == 0) {
                                format_text(text_buffer, transfer_offer_screen_text_4);
                                goto go_on_3;
                            }
                            format_text(text_buffer, transfer_offer_screen_text_5, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                            goto go_on_3;
                        case 3:
                            if (transfer_funds != 0) {
                                format_text(text_buffer, transfer_offer_screen_text_10, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                                goto go_on_3;
                            }
                            break;
                        case 2:
                            if (transfer_funds != 0) {
                                format_text(text_buffer, transfer_offer_screen_text_6, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                                goto go_on_3;
                            }
                            break;
                        case 1:
                            if (transfer_funds == 0) {
                                format_text(text_buffer, transfer_offer_screen_text_7);
                                goto go_on_3;
                            }
                            format_text(text_buffer, transfer_offer_screen_text_8, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                            goto go_on_3;
                        }
                        format_text(text_buffer, transfer_offer_screen_text_9);
                    } else {
                        format_text(text_buffer, transfer_offer_screen_text_10, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                    }
                } else {
                    format_text(text_buffer, transfer_offer_screen_text_10, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                }
            } else {
                format_text(text_buffer, transfer_offer_screen_text_10, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
            }
            go_on_3:;
            ((CompUtil *)&o_frame_4)->clear_comp_text();
            ((CompText *)&o_frame_4)->set_text(text_buffer);
            ((CompText *)&o_frame_4)->add_replacement((char *)(u32)*(u8 (*)[32])(s32)&whole_frame[124], 37, 0);
            light_grey_colour_2 = light_grey_colour;
            *(s32 *)&whole_frame[4] += 1;
            ((CompText *)&o_frame_4)->draw_wrapped_text(terms_table, 118, 780, (u32)&whole_frame[4], 3, light_grey_colour_2, 0, 0);
        }
        *(s32 *)&whole_frame[4] += 2;
        format_text(text_buffer, transfer_offer_screen_text_11);
        offer_type_button = ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
        screens.set_page_value(15, offer_type_button, 0);
        if (negotiation_offer->fee > 0 && page_value == 0) {
            ((SearchEditSession *)&screens)->add_button(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, dash_text, 4, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text);
        }
        Money o_frame_0(negotiation_offer->fee);
        here::format_money_amount((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
        if (page_value_2 != 0) {
            Money o_frame_86(negotiation_offer->fee);
            money_amount_7 = ((Cash *)&o_frame_86)->get_converted_amount(4);
            if (money_amount_7 > ((Cash *)&o_frame_2c)->get_converted_amount(4)) {
                fee_over_funds = 1;
            } else {
                fee_over_funds = 0;
            }
            if (fee_over_funds != 0) {
                font_3 = ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, red_colour, text_buffer, 0, 0);
            } else {
                font_3 = ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
            }
        } else {
            font_3 = ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
        }
        if (page_value == 0) {
            fee_area_result = ((T *)page_displays[current_page].display)->create_area((s32)page_value, (s32)page_value, (s32)page_value, (s32)page_value, (s32)page_value, (s32)page_value, (s32)page_value, (s32)page_value, 304, dark_green_colour, font_3);
        } else {
            fee_area_result = -1;
        }
        fee_area = fee_area_result;
        if (negotiation_offer->fee < 0x5f5e100 && page_value == 0) {
            ((SearchEditSession *)&screens)->add_button(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 3, (s32)page_value);
            ((SearchEditSession *)&screens)->add_button(terms_table, 5, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, equals_sign_text, 5, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
            if (page_value != 0) {
                ((SearchEditSession *)&screens)->add_label(terms_table, 5, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, equals_sign_text);
            } else {
                ((SearchEditSession *)&screens)->add_button(terms_table, 5, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, equals_sign_text, 5, 0);
            }
        }
        *(s32 *)&whole_frame[4] += 1;
        format_text(text_buffer, transfer_offer_screen_text_12);
        instalments_5 = negotiation_offer->instalments;
        if (page_value != 0) {
            if (instalments_5 > 0) {
                instalments_label = ((SearchEditSession *)&screens)->add_label(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            } else {
                instalments_label = ((SearchEditSession *)&screens)->add_label(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer);
            }
            instalments_widget = instalments_label;
            ((SearchEditSession *)&screens)->add_label(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text);
            instalments_6 = negotiation_offer->instalments;
            if (instalments_6 > 0) {
                format_text(text_buffer, contract_months_format, instalments_6);
            } else {
                print_to_text(text_buffer, dash_text);
            }
            ((SearchEditSession *)&screens)->add_label(terms_table, 3, *(s32 *)&whole_frame[4], 1, dark_green_colour, 12, 3, light_grey_colour, text_buffer);
            ((SearchEditSession *)&screens)->add_label(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
        } else {
            if (instalments_5 > 0) {
                instalments_button = ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 7, 0);
            } else {
                instalments_button = ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer, 7, 0);
            }
            instalments_widget = instalments_button;
            instalments_4 = negotiation_offer->instalments;
            if (instalments_4 == 6) {
                ((SearchEditSession *)&screens)->add_label(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text);
            } else if (instalments_4 <= 0) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text, 7, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, dash_text, 9, 0);
            }
            instalments_3 = negotiation_offer->instalments;
            if (instalments_3 > 0) {
                format_text(text_buffer, contract_months_format, instalments_3);
            } else {
                print_to_text(text_buffer, dash_text);
            }
            ((SearchEditSession *)&screens)->add_label(terms_table, 3, *(s32 *)&whole_frame[4], 1, dark_green_colour, 12, 3, light_grey_colour, text_buffer);
            instalments_2 = negotiation_offer->instalments;
            if (instalments_2 >= 24) {
                ((SearchEditSession *)&screens)->add_label(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
            } else if (instalments_2 <= 0) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text, 7, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 8, 0);
            }
        }
        screens.set_page_value(16, instalments_widget, 0);
        *(s32 *)&whole_frame[4] += 1;
        format_text(text_buffer, transfer_offer_screen_text_13);
        percentage_5 = negotiation_offer->percentage;
        if (page_value != 0) {
            if (percentage_5 > 0) {
                percentage_label = ((SearchEditSession *)&screens)->add_label(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            } else {
                percentage_label = ((SearchEditSession *)&screens)->add_label(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer);
            }
            percentage_widget = percentage_label;
            ((SearchEditSession *)&screens)->add_label(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text);
            percentage_6 = negotiation_offer->percentage;
            if (percentage_6 > 0) {
                print_to_text(text_buffer, percent_format, percentage_6);
            } else {
                print_to_text(text_buffer, dash_text);
            }
            ((SearchEditSession *)&screens)->add_label(terms_table, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer);
            ((SearchEditSession *)&screens)->add_label(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
        } else {
            if (percentage_5 > 0) {
                percentage_button = ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 10, 0);
            } else {
                percentage_button = ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer, 10, 0);
            }
            percentage_widget = percentage_button;
            percentage_4 = negotiation_offer->percentage;
            if (percentage_4 == 5) {
                ((SearchEditSession *)&screens)->add_label(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text);
            } else if (percentage_4 <= 0) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text, 10, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, dash_text, 12, 0);
            }
            percentage_3 = negotiation_offer->percentage;
            if (percentage_3 > 0) {
                print_to_text(text_buffer, percent_format, percentage_3);
            } else {
                print_to_text(text_buffer, dash_text);
            }
            ((SearchEditSession *)&screens)->add_label(terms_table, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer);
            percentage_2 = negotiation_offer->percentage;
            if (percentage_2 >= 25) {
                ((SearchEditSession *)&screens)->add_label(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
            } else if (percentage_2 <= 0) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text, 10, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 11, 0);
            }
        }
        screens.set_page_value(17, percentage_widget, 0);
        *(s32 *)&whole_frame[4] += 1;
        clause_appearances = negotiation_offer->field_39;
        if (clause_appearances == 1) {
            format_text(text_buffer, transfer_offer_screen_text_14);
        } else {
            format_text(text_buffer, transfer_offer_screen_text_15, clause_appearances);
        }
        first_extra_fee_5 = negotiation_offer->first_extra_fee;
        if (page_value != 0) {
            if (first_extra_fee_5 > 0) {
                ((SearchEditSession *)&screens)->add_label(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            } else {
                ((SearchEditSession *)&screens)->add_label(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer);
            }
            first_extra_dash_label = ((SearchEditSession *)&screens)->add_label(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text);
            screens.set_page_value(18, first_extra_dash_label, 0);
            first_extra_fee_6 = negotiation_offer->first_extra_fee;
            if (first_extra_fee_6 > 0) {
                *(s32 *)&o_frame_0 = first_extra_fee_6;
                here::format_money_amount((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
            } else {
                print_to_text(text_buffer, dash_text);
            }
            ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
            first_extra_frame = -1;
            first_extra_area = first_extra_frame;
            ((SearchEditSession *)&screens)->add_label(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
        } else {
            if (first_extra_fee_5 > 0) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, 0, 13, 0);
                ((CompUtil *)&o_frame_4)->clear_comp_text();
                ((CompText *)&o_frame_4)->set_text(text_buffer);
                print_to_text(text_buffer, number_format, negotiation_offer->field_39);
                ((CompText *)&o_frame_4)->add_replacement(text_buffer, 14, 0);
                ((CompText *)&o_frame_4)->draw_wrapped_text(terms_table, 148, 483, (u32)&whole_frame[4], 3, light_grey_colour, 0, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer, 13, 0);
            }
            first_extra_fee_4 = negotiation_offer->first_extra_fee;
            if (first_extra_fee_4 <= 0) {
                first_extra_button = ((SearchEditSession *)&screens)->add_button(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text, 13, 0);
            } else if (first_extra_fee_4 <= 1000) {
                first_extra_button = ((SearchEditSession *)&screens)->add_label(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text);
            } else {
                first_extra_button = ((SearchEditSession *)&screens)->add_button(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, dash_text, 16, 0);
            }
            screens.set_page_value(18, first_extra_button, 0);
            first_extra_fee_3 = negotiation_offer->first_extra_fee;
            if (first_extra_fee_3 > 0) {
                *(s32 *)&o_frame_0 = first_extra_fee_3;
                here::format_money_amount((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
            } else {
                print_to_text(text_buffer, dash_text);
            }
            if (page_value_2 != 0) {
                Money o_frame_82(negotiation_offer->first_extra_fee);
                money_amount_6 = ((Cash *)&o_frame_82)->get_converted_amount(4);
                if (money_amount_6 > ((Cash *)&o_frame_2c)->get_converted_amount(4)) {
                    first_extra_over_funds = 1;
                } else {
                    first_extra_over_funds = 0;
                }
                if (first_extra_over_funds != 0) {
                    font_2 = ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, red_colour, text_buffer, 0, 0);
                } else {
                    font_2 = ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
                }
            } else {
                font_2 = ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
            }
            first_extra_frame = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font_2);
            first_extra_frame_copy = first_extra_frame;
            first_extra_area = first_extra_frame;
            first_extra_fee_2 = negotiation_offer->first_extra_fee;
            if (first_extra_fee_2 <= 0) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text, 13, 0);
            } else if (first_extra_fee_2 < 0x5f5e100) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 15, 0);
                first_extra_area = first_extra_frame_copy;
            } else {
                first_extra_area = first_extra_frame;
                ((SearchEditSession *)&screens)->add_label(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
            }
        }
        *(s32 *)&whole_frame[4] += 1;
        clause_goals = negotiation_offer->field_3e;
        if (clause_goals == 1) {
            format_text(text_buffer, transfer_offer_screen_text_16);
        } else {
            format_text(text_buffer, transfer_offer_screen_text_17, clause_goals);
        }
        second_extra_fee_address = (s32)&negotiation_offer->second_extra_fee;
        if (page_value != 0) {
            if (*(s32 *)second_extra_fee_address > 0) {
                ((SearchEditSession *)&screens)->add_label(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            } else {
                ((SearchEditSession *)&screens)->add_label(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer);
            }
            second_extra_dash_label = ((SearchEditSession *)&screens)->add_label(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text);
            screens.set_page_value(19, second_extra_dash_label, 0);
            second_extra_fee_5 = negotiation_offer->second_extra_fee;
            if (second_extra_fee_5 > 0) {
                *(s32 *)&o_frame_0 = second_extra_fee_5;
                here::format_money_amount((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
            } else {
                print_to_text(text_buffer, dash_text);
            }
            ((SearchEditSession *)&screens)->add_label(terms_table, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer);
            grey_colour_2 = grey_colour;
            navy_colour_2 = navy_colour;
            *(s32 *)&o_frame_10_plain = -1;
            ((SearchEditSession *)&screens)->add_label(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour_2, 12, 3, grey_colour_2, plus_sign_text);
        } else {
            if (*(s32 *)second_extra_fee_address > 0) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, 0, 18, 0);
                ((CompUtil *)&o_frame_4)->clear_comp_text();
                ((CompText *)&o_frame_4)->set_text(text_buffer);
                print_to_text(text_buffer, number_format, negotiation_offer->field_3e);
                ((CompText *)&o_frame_4)->add_replacement(text_buffer, 19, 0);
                ((CompText *)&o_frame_4)->draw_wrapped_text(terms_table, 148, 483, (u32)&whole_frame[4], 3, light_grey_colour, 0, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer, 18, 0);
            }
            second_extra_fee_4 = negotiation_offer->second_extra_fee;
            if (second_extra_fee_4 <= 0) {
                second_extra_button = ((SearchEditSession *)&screens)->add_button(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text, 18, 0);
            } else if (second_extra_fee_4 <= 1000) {
                second_extra_button = ((SearchEditSession *)&screens)->add_label(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, dash_text);
            } else {
                second_extra_button = ((SearchEditSession *)&screens)->add_button(terms_table, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, dash_text, 21, 0);
            }
            screens.set_page_value(19, second_extra_button, 0);
            second_extra_fee_3 = negotiation_offer->second_extra_fee;
            if (second_extra_fee_3 > 0) {
                *(s32 *)&o_frame_0 = second_extra_fee_3;
                here::format_money_amount((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
            } else {
                print_to_text(text_buffer, dash_text);
            }
            if (page_value_2 != 0) {
                Money o_frame_7e(negotiation_offer->second_extra_fee);
                money_amount_5 = ((Cash *)&o_frame_7e)->get_converted_amount(4);
                if (money_amount_5 > ((Cash *)&o_frame_2c)->get_converted_amount(4)) {
                    second_extra_over_funds = 1;
                } else {
                    second_extra_over_funds = 0;
                }
                if (second_extra_over_funds != 0) {
                    font = ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, red_colour, text_buffer, 0, 0);
                } else {
                    font = ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer, 0, 0);
                }
            } else {
                font = ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer, 0, 0);
            }
            *(s32 *)&o_frame_10_plain = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, font);
            second_extra_fee_2 = negotiation_offer->second_extra_fee;
            if (second_extra_fee_2 <= 0) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text, 18, 0);
            } else if (second_extra_fee_2 >= 0x5f5e100) {
                ((SearchEditSession *)&screens)->add_label(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
            } else {
                ((SearchEditSession *)&screens)->add_button(terms_table, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 20, 0);
            }
        }
        *(s32 *)&whole_frame[4] += 1;
        if (page_value == 0) {
            format_text(text_buffer, transfer_offer_screen_text_18);
            if (negotiation_offer->is_bid_public != 1) {
                ((SearchEditSession *)&screens)->add_button(terms_table, 1, *(s32 *)&whole_frame[4], 1, (s32)page_value, 1, 3, light_grey_colour, text_buffer, 34, (s32)page_value);
            } else {
                ((SearchEditSession *)&screens)->add_label(terms_table, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            }
            yes_no_setting = negotiation_offer->is_bid_public;
            if (yes_no_setting == 0) {
                format_text(text_buffer, no_label);
                ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer, 34, 0);
            } else if (yes_no_setting == 2) {
                format_text(text_buffer, yes_label);
                ((SearchEditSession *)&screens)->add_button(terms_table, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer, 34, 0);
            } else if (yes_no_setting == 1) {
                format_text(text_buffer, yes_label);
                ((SearchEditSession *)&screens)->add_label(terms_table, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, grey_colour, text_buffer);
            }
        }
        format_text(text_buffer, player_signup_text_2);
        exchange_list_5 = negotiation_offer->exchange_list;
        if ((exchange_list_5 == 0 || exchange_list_5->item_count < 5) && page_value == 0) {
            screens.draw_button(110, 385, 235, 405, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 25, (s32)page_value);
        } else {
            screens.draw_label(110, 385, 235, 405, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
        }
        format_text(text_buffer, nickname_dialog_text_2);
        if (negotiation_offer->exchange_list != 0 && page_value == 0) {
            if (page_value_3 != 0) {
                screens.draw_button(235, 385, 360, 405, 112, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, (s32)page_value);
            } else {
                screens.draw_button(235, 385, 360, 405, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
            }
        } else {
            screens.draw_label(235, 385, 360, 405, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
        }
        if (page_offer != 0 && page_value == 0) {
            if (((T *)negotiation_offer)->do_offer_terms_match((s32)page_offer) == 0) {
                format_text(text_buffer, reset_button_text);
                reset_button_id = screens.draw_button(655, 385, 780, 405, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 26, (s32)page_value);
            } else {
                format_text(text_buffer, reset_button_text);
                reset_button_id = screens.draw_label(655, 385, 780, 405, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
            }
            screens.set_page_value(22, reset_button_id, 0);
            slot_index_3 = page_offer->slot_index;
            if (slot_index_3 != -1) {
                if (((T *)negotiation_offer)->do_offer_terms_match(all_transfers->get_negotiation_slot(slot_index_3)->offer) == 0) {
                    format_text(text_buffer, negotiated_bid_label);
                    screens.draw_button(530, 385, 655, 405, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 32, 0);
                } else {
                    format_text(text_buffer, negotiated_bid_label);
                    screens.draw_label(530, 385, 655, 405, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
                }
            }
        }
        *(s8 *)&o_frame_c = 135 / here::get_font_height(3);
        table_7 = ((Display *)page_displays[current_page].display)->create_area(110, 410, 780, 545, 3, (char *)((u32)*(u8 (*)[3])(s32)&whole_frame[60]), *(s32 *)&o_frame_c, 0, 2, 0, -1);
        *(s32 *)&whole_frame[4] = 0;
        Money o_frame_7a(negotiation_offer->fee);
        money_amount_4 = ((Cash *)&o_frame_7a)->get_converted_amount(4);
        money_total = (s32)money_amount_4;
        v38 = negotiation_offer->first_extra_fee;
        money_total_high = (s32)(money_amount_4 >> 32);
        if (v38 >= 0) {
            Money o_frame_76(v38);
            money_amount_3 = ((Cash *)(u8 *)&o_frame_76)->get_converted_amount(4);
            money_total_4 = money_total + (s32)money_amount_3;
            money_total_high = money_total_high + (s32)(money_amount_3 >> 32) + (money_total_4 < money_total);
            money_total = money_total_4;
        }
        v37 = negotiation_offer->second_extra_fee;
        if (v37 >= 0) {
            Money o_frame_6a(v37);
            money_amount_2 = ((Cash *)(u8 *)&o_frame_6a)->get_converted_amount(4);
            money_total_3 = money_total + (s32)money_amount_2;
            money_total_high = money_total_high + (s32)(money_amount_2 >> 32) + (money_total_3 < money_total);
            money_total = money_total_3;
        }
        exchange_list_4 = negotiation_offer->exchange_list;
        if (exchange_list_4 != 0) {
            exchange_list_4->current_node = exchange_list_4->head_node;
            exchange_item = negotiation_offer->exchange_list->next_item();
            if (exchange_item != 0) {
                while (1) {
                    person = &persons[*(s32 *)exchange_item];
                    print_to_text(text_buffer, transfer_offer_screen_text_19);
                    format_person_name(person, long_text_buffer, 2000, 2);
                    if (page_value_3 != 0) {
                        ((SearchEditSession *)&screens)->add_button(table_7, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 31, exchange_item);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(table_7, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                    }
                    *(s32 *)&o_frame_0 = person->value;
                    here::format_money_amount((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(6), 6);
                    ((SearchEditSession *)&screens)->add_label(table_7, 2, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer);
                    *(s32 *)&whole_frame[4] += 1;
                    money_amount = ((Cash *)&o_frame_0)->get_converted_amount(4);
                    money_total_2 = money_total + (s32)money_amount;
                    money_total_high = money_total_high + (s32)(money_amount >> 32) + (money_total_2 < money_total);
                    exchange_item = negotiation_offer->exchange_list->next_item();
                    if (exchange_item == 0) {
                        break;
                    }
                    money_total = money_total_2;
                }
                money_total = money_total_2;
            }
        }
        format_text(text_buffer, transfer_offer_screen_text_20);
        ((SearchEditSession *)&screens)->add_label(table_7, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
        here::format_money_amount((u32)text_buffer, 2000, money_total, money_total_high, 34);
        total_label = ((SearchEditSession *)&screens)->add_label(table_7, 2, *(s32 *)&whole_frame[4], 1, 0, 12, 3, yellow_colour, text_buffer);
        screens.set_page_value(20, total_label, 0);
        draw_menubar(4, 0);
        if (page_value_2 != 0) {
            if (page_value != 0) {
                table_6 = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&whole_frame[38], 1, 0, 1, *(s32 *)&whole_frame[40], -1);
                format_text(text_buffer, back_label);
                ((SearchEditSession *)&screens)->add_button(table_6, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                format_text(text_buffer, transfer_offer_screen_text_21);
                ((SearchEditSession *)&screens)->add_button(table_6, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
            } else {
                colour = *(s32 *)&whole_frame[40];
                if (page_offer != 0) {
                    table_5 = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 3, (char *)&whole_frame[56], 1, 0, 1, colour, -1);
                    format_text(text_buffer, back_label);
                    ((SearchEditSession *)&screens)->add_button(table_5, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                    format_text(text_buffer, cancel_label);
                    ((SearchEditSession *)&screens)->add_button(table_5, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                    format_text(text_buffer, offer_label);
                    ((SearchEditSession *)&screens)->add_button(table_5, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
                } else {
                    table_4 = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&whole_frame[38], 1, 0, 1, colour, -1);
                    format_text(text_buffer, back_label);
                    ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                    format_text(text_buffer, offer_label);
                    ((SearchEditSession *)&screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
                }
            }
        } else if (page_value != 0) {
            table_3 = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&whole_frame[38], 1, 0, 1, *(s32 *)&whole_frame[40], -1);
            format_text(text_buffer, back_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
            format_text(text_buffer, cancel_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
        } else {
            if (negotiation_offer->field_2e >= 3) {
                table_2 = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 3, (char *)((u32)*(u8 (*)[3])(s32)&whole_frame[64]), 1, 0, 1, *(s32 *)&whole_frame[40], -1);
                format_text(text_buffer, back_label);
                ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                format_text(text_buffer, reject_button_label);
                ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
                if (((T *)negotiation_offer)->do_offer_terms_match((s32)page_offer) == 0) {
                    if (((Bits0_4 *)&page_offer->release_clause_status)->field == 0) {
                        format_text(text_buffer, negotiate_action_label);
                        action_button = ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 28, 0);
                    } else {
                        format_text(text_buffer, accept_button_text);
                        action_button = ((SearchEditSession *)&screens)->add_label(table_2, 2, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
                    }
                } else {
                    format_text(text_buffer, accept_button_text);
                    action_button = ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 29, 0);
                }
            } else {
                table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 4, (char *)&whole_frame[56], 1, 0, 1, *(s32 *)&whole_frame[40], -1);
                format_text(text_buffer, back_label);
                ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                format_text(text_buffer, reject_button_label);
                ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
                format_text(text_buffer, delay_button_label);
                ((SearchEditSession *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 35, 0);
                if (((T *)negotiation_offer)->do_offer_terms_match((s32)page_offer) == 0) {
                    if (((Bits0_4 *)&page_offer->release_clause_status)->field == 0) {
                        format_text(text_buffer, negotiate_action_label);
                        action_button = ((SearchEditSession *)&screens)->add_button(table, 3, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 28, 0);
                    } else {
                        format_text(text_buffer, accept_button_text);
                        action_button = ((SearchEditSession *)&screens)->add_label(table, 3, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
                    }
                } else {
                    format_text(text_buffer, accept_button_text);
                    action_button = ((SearchEditSession *)&screens)->add_button(table, 3, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 29, 0);
                }
            }
            screens.set_page_value(21, action_button, 0);
        }
        for (index = 0; index < 3; index++) {
            if (index == 0) {
                param_b = 6;
                area = fee_area;
            } else if (index == 1) {
                param_b = 17;
                area = first_extra_area;
            } else {
                area = *(s32 *)&o_frame_10_plain;
                param_b = 22;
            }
            if (area != -1) {
                for (index_2 = 0; (s16)index_2 < 10; index_2++) {
                    ((Cash *)&o_frame_0)->set_from_table(index_2, (u32)*(u8 (*)[40])(s32)&whole_frame[156], 10);
                    here::format_money_amount((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b, *(s32 *)&o_frame_0, area);
                }
            }
        }
    }
}

// fn_008ec420 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
extern "C" u8 percent_format[];
extern "C" u8 contract_months_format[];
extern "C" u8 persons[];
extern "C" s32 finance_manager;
extern "C" s16 grey_colour;
extern "C" s16 light_grey_colour;
extern "C" s16 red_colour;
extern "C" s32 human_managers;
extern "C" u8 screens[];
extern "C" u8 page_managers[];
extern "C" s16 current_page;
extern "C" s16 fallback_widget_id;
extern "C" s32 all_transfers;
extern "C" u8 text_buffer[];
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void open_player_signup(s32);  // fn_0047c0b0
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
void open_offer_review_screen(s32, s32);  // fn_008e9550
void update_offer_screen_buttons(s32, s32);  // fn_008eef60
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void draw_offer_confirm_screen();  // fn_008ef240
void click_offer_confirm_screen();  // fn_008ef9f0
void draw_reject_bid_screen();  // fn_008efda0
void click_reject_bid_screen();  // fn_008f06f0
void draw_bid_blocked_screen();  // fn_008f0bc0
void on_okay_click_transfer_screens();  // fn_008f16c0
void draw_offer_changed_screen();  // fn_008f24c0
void on_offer_changed_click();  // fn_008f2800
struct T {
    Date copy_date(s32);  // fn_00417c10
    s64 get_converted_amount(s32);  // fn_0043f460
    void set_from_converted(s64);  // fn_0043f4c0
    void step_amount_up(s32);  // fn_0043f4e0
    void step_amount_down(s32);  // fn_0043f580
    s32 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    s32 get_negotiation_pointers(s32);  // fn_005fda30
    void delete_all_items();  // fn_0068d040
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
    void copy_list_from(s32);  // fn_0068d2f0
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void send_control_number(s32, s32);  // fn_00800580
    void send_control_state(s16, s16);  // fn_00801960
    void send_control_text(u16, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    s16 get_squad_status_offer_flag(s32);  // fn_008c54c0
    s32 get_offer_slot(s32);  // fn_008c61e0
    s32 get_negotiation_slot(s32);  // fn_008c6200
    s32 must_club_accept_offer(s32, s32, s32);  // fn_008cd240
    void destroy_transfer_offer();  // fn_008e5710
};

#pragma optimize("p", on)
s32 on_transfer_offer_click(Money click)  // fn_008ec420
{
    u32 o_local_100028_plain[1];
    s32 saved_draft_slot;
    s32 result;
    s32 draft_slot;
    s32 offer;
    s32 widget;
    s32 remaining_exchange_list;
    s32 exchange_list_address;
    s32 exchange_item;
    s16 code_thirty_one;
    s32 raw_code_thirty_one;
    s16 code_thirty;
    s32 raw_code_thirty;
    s32 stale_draft;
    ShortlistSlot2 *shortlist_slot;
    s32 load_exchange_list;
    s32 shortlist_offer;
    s32 loaded_draft;
    s32 load_source_second_extra;
    s32 load_second_extra;
    s32 load_source_first_extra;
    s32 load_first_extra;
    s32 load_source_date;
    s32 draft_before_load;
    s32 shortlisted_old_offer;
    s32 old_offer;
    s8 shortlisted_old_status;
    s16 code_thirty_two;
    s32 raw_code_thirty_two;
    s32 unwanted_draft;
    s32 page_value;
    s32 reset_exchange_list;
    s32 reset_draft;
    s32 reset_source_second_extra;
    s32 reset_second_extra;
    s32 reset_source_first_extra;
    s32 reset_first_extra;
    s32 reset_source_date;
    s32 draft_before_reset;
    s8 reset_status;
    s16 code_twenty_six;
    s32 raw_code_twenty_six;
    s16 code_twenty_five;
    s32 raw_code_twenty_five;
    s8 timing_byte;
    s16 code_thirty_six;
    s32 raw_code_thirty_six;
    s16 code_thirty_four;
    s32 raw_code_thirty_four;
    s16 control;
    s16 control_2;
    s16 control_3;
    s8 twenty_over_funds;
    s64 converted_amount;
    s32 page_value_2;
    s32 person;
    s16 code_twenty;
    s32 raw_code_twenty;
    s16 control_4;
    s16 control_5;
    s16 control_6;
    s16 control_7;
    s16 control_8;
    s16 page_value_3;
    s16 page_value_4;
    s16 control_9;
    s8 twenty_one_over_funds;
    s64 converted_amount_2;
    s32 page_value_5;
    s32 person_2;
    s16 code_twenty_one;
    s32 raw_code_twenty_one;
    s8 clause_goals;
    s16 code_nineteen;
    s32 raw_code_nineteen;
    double number;
    s32 negated_second_extra_fee;
    s16 code_eighteen;
    s32 raw_code_eighteen;
    s16 code_twenty_two;
    s32 raw_code_twenty_two;
    s16 control_10;
    s8 fifteen_over_funds;
    s64 converted_amount_3;
    s32 page_value_6;
    s32 person_3;
    s16 code_fifteen;
    s32 raw_code_fifteen;
    s16 control_11;
    s8 sixteen_over_funds;
    s64 converted_amount_4;
    s32 page_value_7;
    s32 person_4;
    s16 code_sixteen;
    s32 raw_code_sixteen;
    s8 clause_appearances;
    s16 code_fourteen;
    s32 raw_code_fourteen;
    double number_2;
    s32 negated_first_extra_fee;
    s16 code_thirteen;
    s32 raw_code_thirteen;
    s16 code_seventeen;
    s32 raw_code_seventeen;
    s16 control_12;
    s16 page_value_8;
    s16 control_13;
    s16 control_14;
    s16 code_eleven;
    s32 raw_code_eleven;
    s16 control_15;
    s16 page_value_9;
    s16 control_16;
    s16 control_17;
    s16 code_twelve;
    s32 raw_code_twelve;
    s8 negated_percentage;
    s16 code_ten;
    s32 raw_code_ten;
    s16 control_18;
    s16 page_value_10;
    s16 control_19;
    s16 control_20;
    s16 code_eight;
    s32 raw_code_eight;
    s16 control_21;
    s16 page_value_11;
    s16 control_22;
    s16 control_23;
    s16 code_nine;
    s32 raw_code_nine;
    s8 negated_instalments;
    s16 code_seven;
    s32 raw_code_seven;
    s32 transfer_funds;
    s32 person_5;
    s32 club;
    s16 code_thirty_seven;
    s32 raw_code_thirty_seven;
    s16 code_thirty_eight;
    s32 raw_code_thirty_eight;
    s32 transfer_funds_2;
    s32 person_6;
    s32 club_2;
    s64 converted_amount_5;
    s32 item;
    s32 exchange_list;
    s16 code_five;
    s32 raw_code_five;
    s16 control_24;
    s8 four_over_funds;
    s64 converted_amount_6;
    s32 page_value_12;
    s16 control_25;
    s32 person_7;
    s16 code_four;
    s32 raw_code_four;
    s16 control_26;
    s8 three_over_funds;
    s64 converted_amount_7;
    s32 page_value_13;
    s16 control_27;
    s32 person_8;
    s16 code_three;
    s32 raw_code_three;
    s16 code_six;
    s32 raw_code_six;
    s32 page_value_14;
    s32 reason_for_twenty_seven;
    s32 reason_for_two;
    s32 bid_block_reason;
    s8 confirm_offer_status;
    s32 confirm_offer;
    s16 code_twenty_nine;
    s32 raw_code_twenty_nine;
    s32 page_value_15;
    s32 offer_serial;
    s32 changed_offer;
    s32 draft_before_change;
    s32 bid_offer;
    s8 bid_offer_status;
    s16 code_twenty_eight;
    s32 raw_code_twenty_eight;
    s16 code_twenty_seven;
    s32 raw_code_twenty_seven;
    s16 code_one;
    s32 raw_code_one;
    s16 code_two;
    s32 raw_code_two;
    s32 second_code_thirty_five;
    s32 replacement_offer;
    s8 superseded_status;
    s32 superseded_offer;
    s32 first_code_twenty_nine;
    s32 first_code_twenty_eight;
    s32 first_code_twenty_seven;
    s32 first_code_one;
    s32 first_code_two;
    s32 first_code_thirty_five;
    s32 offer_slot;
    s32 reviewed_slot_index;
    s32 first_code_thirty_nine;
    s32 action;
    draft_slot = ((T *)human_managers)->get_negotiation_pointers(0);
    *&saved_draft_slot = draft_slot;
    offer = *(s32 *)draft_slot;
    old_offer = ((T *)(u32)screens)->get_page_value(1);
    offer_serial = ((T *)(u32)screens)->get_page_value(3);
    widget = *(s32 *)(u32 *)&click;
    Money money(*(s32 *)persons + *(s32 *)(offer + 12) * 110);
    action = row_first_or_usual((u32)screens, (s16)widget);
    if (action != 33) {
        if (club_unless_5(*(s32 *)&money) != 0) {
            if ((s16)widget != -1) {
                draft_slot = *&saved_draft_slot;
            }
            first_code_thirty_nine = row_first_or_usual((u32)screens, (s16)widget);
            if (first_code_thirty_nine == 39) {
                if (offer != 0) {
                    ((T *)offer)->destroy_transfer_offer();
                    delete_object(offer);
                }
                *(s32 *)draft_slot = 0;
                reviewed_slot_index = row_second((u32)screens, (s16)widget);
                offer_slot = ((T *)all_transfers)->get_offer_slot(reviewed_slot_index);
                open_offer_review_screen(offer_slot, 0);
                return -11;
            }
            if ((s16)widget != -1) {
                draft_slot = *&saved_draft_slot;
            }
            first_code_thirty_five = row_first_or_usual((u32)screens, (s16)widget);
            if (first_code_thirty_five != 35) {
                if ((s16)widget != -1) {
                    draft_slot = *&saved_draft_slot;
                }
                first_code_two = row_first_or_usual((u32)screens, (s16)widget);
                if (first_code_two != 2) {
                    if ((s16)widget != -1) {
                        draft_slot = *&saved_draft_slot;
                    }
                    first_code_one = row_first_or_usual((u32)screens, (s16)widget);
                    if (first_code_one != 1) {
                        if ((s16)widget != -1) {
                            draft_slot = *&saved_draft_slot;
                        }
                        first_code_twenty_seven = row_first_or_usual((u32)screens, (s16)widget);
                        if (first_code_twenty_seven != 27) {
                            if ((s16)widget != -1) {
                                draft_slot = *&saved_draft_slot;
                            }
                            first_code_twenty_eight = row_first_or_usual((u32)screens, (s16)widget);
                            if (first_code_twenty_eight != 28) {
                                if ((s16)widget != -1) {
                                    draft_slot = *&saved_draft_slot;
                                }
                                first_code_twenty_nine = row_first_or_usual((u32)screens, (s16)widget);
                                if (first_code_twenty_nine != 29) {
                                    goto go_on;
                                }
                            }
                        }
                    }
                }
            }
            if (old_offer != 0) {
                superseded_offer = *(s32 *)old_offer;
                if (*(s32 *)(superseded_offer + 36) == offer_serial) {
                    superseded_status = *(s8 *)(superseded_offer + 44);
                    if (superseded_status != 2 && superseded_status != 3) {
                        goto go_on;
                    }
                }
                if (offer != 0) {
                    ((T *)offer)->destroy_transfer_offer();
                    delete_object(offer);
                }
                *(s32 *)draft_slot = 0;
                replacement_offer = *(s32 *)old_offer;
                if (((T *)(u32)screens)->open_page((u32)draw_offer_changed_screen, (u32)on_offer_changed_click, 1, 0, 0) != 0) {
                    ((T *)(u32)screens)->set_page_value(0, replacement_offer, 0);
                    ((T *)(u32)screens)->set_page_value(1, offer_serial, 0);
                }
                return -11;
            }
            go_on:;
            second_code_thirty_five = row_first_or_usual((u32)screens, (s16)widget);
            if (second_code_thirty_five == 35) {
                if (((T *)all_transfers)->must_club_accept_offer(*(s32 *)old_offer, 0, (u32)(u32 *)&click) != 0) {
                    bid_block_reason = *(s32 *)(u32 *)&click;
                    if (((T *)(u32)screens)->open_page((u32)draw_bid_blocked_screen, (u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, 35, 0);
                    } else {
                        return -4;
                    }
                } else {
                    if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, 35, 0);
                        ((T *)(u32)screens)->set_page_value(2, old_offer, 0);
                    }
                    return -4;
                }
            } else {
                raw_code_two = row_first((u32)screens, (s16)widget);
                code_two = raw_code_two;
                if ((s16)raw_code_two == 0) {
                    code_two = fallback_widget_id;
                }
                if (code_two == 2) {
                    if (((T *)(u32)screens)->get_page_value(6) == 0 && ((T *)all_transfers)->must_club_accept_offer(*(s32 *)old_offer, 0, (u32)(u32 *)&click) != 0) {
                        reason_for_two = *(s32 *)(u32 *)&click;
                        if (((T *)(u32)screens)->open_page((u32)draw_bid_blocked_screen, (u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                            ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                            ((T *)(u32)screens)->set_page_value(1, 27, 0);
                            ((T *)(u32)screens)->set_page_value(2, (s16)reason_for_two, 0);
                        }
                        return -4;
                    }
                    if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, 2, 0);
                        ((T *)(u32)screens)->set_page_value(2, old_offer, 0);
                    }
                    return -4;
                }
                raw_code_one = row_first((u32)screens, (s16)widget);
                code_one = raw_code_one;
                if ((s16)raw_code_one == 0) {
                    code_one = fallback_widget_id;
                }
                if (code_one == 1) {
                    if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, 1, 0);
                        ((T *)(u32)screens)->set_page_value(2, 0, 0);
                    }
                    return -4;
                }
                raw_code_twenty_seven = row_first((u32)screens, (s16)widget);
                code_twenty_seven = raw_code_twenty_seven;
                if ((s16)raw_code_twenty_seven == 0) {
                    code_twenty_seven = fallback_widget_id;
                }
                if (code_twenty_seven == 27) {
                    if (((T *)all_transfers)->must_club_accept_offer(*(s32 *)old_offer, 0, (u32)(u32 *)&click) != 0) {
                        reason_for_twenty_seven = *(s32 *)(u32 *)&click;
                        if (((T *)(u32)screens)->open_page((u32)draw_bid_blocked_screen, (u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                            ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                            ((T *)(u32)screens)->set_page_value(1, 27, 0);
                            ((T *)(u32)screens)->set_page_value(2, (s16)reason_for_twenty_seven, 0);
                        }
                        return -4;
                    }
                    if (((T *)(u32)screens)->open_page((u32)draw_reject_bid_screen, (u32)click_reject_bid_screen, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                        ((T *)(u32)screens)->set_page_value(1, old_offer, 0);
                        ((T *)(u32)screens)->set_page_value(2, ((T *)all_transfers)->get_squad_status_offer_flag(*(s32 *)draft_slot), 0);
                    }
                    return -4;
                }
                raw_code_twenty_eight = row_first((u32)screens, (s16)widget);
                code_twenty_eight = raw_code_twenty_eight;
                if ((s16)raw_code_twenty_eight == 0) {
                    code_twenty_eight = fallback_widget_id;
                }
                if (code_twenty_eight == 28) {
                    bid_offer = *(s32 *)old_offer;
                    if (*(s32 *)(bid_offer + 36) == ((T *)(u32)screens)->get_page_value(3)) {
                        bid_offer_status = *(s8 *)(bid_offer + 44);
                        if (bid_offer_status == 0 || bid_offer_status == 1) {
                            if (((T *)all_transfers)->must_club_accept_offer(bid_offer, *(s32 *)draft_slot, (u32)(u32 *)&click) != 0) {
                                bid_block_reason = *(s32 *)(u32 *)&click;
                                if (((T *)(u32)screens)->open_page((u32)draw_bid_blocked_screen, (u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                                    ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                                    ((T *)(u32)screens)->set_page_value(1, 28, 0);
                                    ((T *)(u32)screens)->set_page_value(2, (s16)bid_block_reason, 0);
                                    return -4;
                                }
                                return -4;
                            }
                            if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                                ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                                ((T *)(u32)screens)->set_page_value(1, 28, 0);
                                ((T *)(u32)screens)->set_page_value(2, old_offer, 0);
                                return -4;
                            }
                            return -4;
                        }
                    }
                    draft_before_change = *(s32 *)draft_slot;
                    if (draft_before_change != 0) {
                        ((T *)draft_before_change)->destroy_transfer_offer();
                        delete_object(draft_before_change);
                    }
                    *(s32 *)draft_slot = 0;
                    page_value_15 = ((T *)(u32)screens)->get_page_value(3);
                    changed_offer = *(s32 *)old_offer;
                    if (((T *)(u32)screens)->open_page((u32)draw_offer_changed_screen, (u32)on_offer_changed_click, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, changed_offer, 0);
                        ((T *)(u32)screens)->set_page_value(1, page_value_15, 0);
                    }
                    return -11;
                }
                raw_code_twenty_nine = row_first((u32)screens, (s16)widget);
                code_twenty_nine = raw_code_twenty_nine;
                if ((s16)raw_code_twenty_nine == 0) {
                    code_twenty_nine = fallback_widget_id;
                }
                if (code_twenty_nine == 29) {
                    confirm_offer = *(s32 *)old_offer;
                    if (*(s32 *)(confirm_offer + 36) == ((T *)(u32)screens)->get_page_value(3)) {
                        confirm_offer_status = *(s8 *)(confirm_offer + 44);
                        if (confirm_offer_status == 0 || confirm_offer_status == 1) {
                            if (((T *)(u32)screens)->open_page((u32)draw_offer_confirm_screen, (u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                                ((T *)(u32)screens)->set_page_value(0, draft_slot, 0);
                                ((T *)(u32)screens)->set_page_value(1, 29, 0);
                                ((T *)(u32)screens)->set_page_value(2, old_offer, 0);
                                return -4;
                            }
                            return -4;
                        }
                    }
                    stale_draft = *(s32 *)draft_slot;
                    if (stale_draft != 0) {
                        ((T *)stale_draft)->destroy_transfer_offer();
                        delete_object(stale_draft);
                    }
                } else {
                    raw_code_six = row_first((u32)screens, (s16)widget);
                    code_six = raw_code_six;
                    if ((s16)raw_code_six == 0) {
                        code_six = fallback_widget_id;
                    }
                    if (code_six == 6) {
                        *(s32 *)(offer + 27) = row_second((u32)screens, (s16)widget);
                        return -11;
                    }
                    raw_code_three = row_first((u32)screens, (s16)widget);
                    code_three = raw_code_three;
                    if ((s16)raw_code_three == 0) {
                        code_three = fallback_widget_id;
                    }
                    if (code_three == 3) {
                        person_8 = *(s32 *)&money;
                        Money money_2(((T *)((T *)finance_manager)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_8, 0, 0, 1, 0));
                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                        page_value_13 = ((T *)(u32)screens)->get_page_value(6);
                        *(s32 *)(u32 *)&click = *(s32 *)(offer + 27);
                        ((T *)(u32)(u32 *)&click)->step_amount_up(4);
                        *(s32 *)(offer + 27) = *(s32 *)(u32 *)&click;
                        page_value_4 = ((T *)(u32)screens)->get_page_value(15);
                        control_27 = page_value_4 + 1;
                        ((T *)(u32)screens)->send_control_number(control_27, 2);
                        ((T *)(u32)screens)->send_control_state(control_27, light_grey_colour);
                        ((T *)(u32)screens)->send_control_dword(control_27, 4);
                        control_26 = page_value_4 + 2;
                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                        ((T *)(u32)screens)->send_control_text(control_26, (u32)text_buffer);
                        if (page_value_13 != 0) {
                            {
                                Money o_local_100028(*(s32 *)(offer + 27));
                                converted_amount_7 = ((T *)(u32)(u8 *)&o_local_100028)->get_converted_amount(4);
                                if (converted_amount_7 > ((T *)(u32)(u8 *)&money_2)->get_converted_amount(4)) {
                                    three_over_funds = 1;
                                } else {
                                    three_over_funds = 0;
                                }
                            }
                            if (three_over_funds != 0) {
                                ((T *)(u32)screens)->send_control_state(control_26, red_colour);
                            } else {
                                ((T *)(u32)screens)->send_control_state(control_26, light_grey_colour);
                            }
                        } else {
                            ((T *)(u32)screens)->send_control_state(control_26, light_grey_colour);
                        }
                        control_8 = page_value_4 + 3;
                        if (*(s32 *)(offer + 27) >= 0x5f5e100) {
                            ((T *)(u32)screens)->send_control_number(control_8, 6);
                            ((T *)(u32)screens)->send_control_state(control_8, grey_colour);
                            ((T *)(u32)screens)->send_control_dword(control_8, 0);
                            update_offer_screen_buttons(offer, old_offer);
                            ((T *)(u32)screens)->send_refresh_packet(0, 0);
                            return 0;
                        }
                    } else {
                        raw_code_four = row_first((u32)screens, (s16)widget);
                        code_four = raw_code_four;
                        if ((s16)raw_code_four == 0) {
                            code_four = fallback_widget_id;
                        }
                        if (code_four == 4) {
                            person_7 = *(s32 *)&money;
                            Money money_3(((T *)((T *)finance_manager)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_7, 0, 0, 1, 0));
                            page_value_12 = ((T *)(u32)screens)->get_page_value(6);
                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                            *(s32 *)(u32 *)&click = *(s32 *)(offer + 27);
                            ((T *)(u32)(u32 *)&click)->step_amount_down(4);
                            *(s32 *)(offer + 27) = *(s32 *)(u32 *)&click;
                            page_value_3 = ((T *)(u32)screens)->get_page_value(15);
                            control_25 = page_value_3 + 1;
                            if (*(s32 *)(offer + 27) <= 0) {
                                ((T *)(u32)screens)->send_control_number(control_25, 6);
                                ((T *)(u32)screens)->send_control_state(control_25, grey_colour);
                                ((T *)(u32)screens)->send_control_dword(control_25, 0);
                            } else {
                                ((T *)(u32)screens)->send_control_number(control_25, 2);
                                ((T *)(u32)screens)->send_control_state(control_25, light_grey_colour);
                                ((T *)(u32)screens)->send_control_dword(control_25, 4);
                            }
                            control_24 = page_value_3 + 2;
                            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                            ((T *)(u32)screens)->send_control_text(control_24, (u32)text_buffer);
                            if (page_value_12 != 0) {
                                *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 27);
                                converted_amount_6 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                if (converted_amount_6 > ((T *)(u32)(u8 *)&money_3)->get_converted_amount(4)) {
                                    four_over_funds = 1;
                                } else {
                                    four_over_funds = 0;
                                }
                                if (four_over_funds != 0) {
                                    ((T *)(u32)screens)->send_control_state(control_24, red_colour);
                                } else {
                                    ((T *)(u32)screens)->send_control_state(control_24, light_grey_colour);
                                }
                            } else {
                                ((T *)(u32)screens)->send_control_state(control_24, light_grey_colour);
                            }
                            control_8 = page_value_3 + 3;
                        } else {
                            raw_code_five = row_first((u32)screens, (s16)widget);
                            code_five = raw_code_five;
                            if ((s16)raw_code_five == 0) {
                                code_five = fallback_widget_id;
                            }
                            if (code_five == 5) {
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                *(s32 *)&o_local_100028_plain = ((Person *)(*(s32 *)persons + *(s32 *)(offer + 12) * 110))->value;
                                converted_amount_5 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                exchange_list = *(s32 *)(offer + 4);
                                if (exchange_list != 0) {
                                    *(s32 *)(exchange_list + 10) = *(s32 *)(exchange_list + 2);
                                    item = ((T *)*(s32 *)(offer + 4))->next_item();
                                    if (item != 0) {
                                        do {
                                            *(s32 *)&o_local_100028_plain = ((Person *)(*(s32 *)persons + *(s32 *)item * 110))->value;
                                            converted_amount_5 -= ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                            item = ((T *)*(s32 *)(offer + 4))->next_item();
                                        } while (item != 0);
                                    }
                                }
                                if (converted_amount_5 < 0) {
                                    converted_amount_5 = 0;
                                }
                                *(s32 *)(u32 *)&click = 0;
                                ((T *)(u32)(u32 *)&click)->set_from_converted(converted_amount_5);
                                club_2 = *(s32 *)&clubs + *(s32 *)(offer + 8) * 581;
                                if (*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57) == club_2) {
                                    person_6 = *(s32 *)&money;
                                    transfer_funds_2 = ((T *)((T *)finance_manager)->get_club_finances(club_2))->get_transfer_funds(person_6, 0, 0, 1, 0);
                                    if (*(s32 *)(u32 *)&click > transfer_funds_2) {
                                        *(s32 *)(offer + 27) = transfer_funds_2;
                                        return -11;
                                    }
                                }
                                *(s32 *)(offer + 27) = *(s32 *)(u32 *)&click;
                                return -11;
                            }
                            raw_code_thirty_eight = row_first((u32)screens, (s16)widget);
                            code_thirty_eight = raw_code_thirty_eight;
                            if ((s16)raw_code_thirty_eight == 0) {
                                code_thirty_eight = fallback_widget_id;
                            }
                            if (code_thirty_eight == 38) {
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                *(s32 *)(offer + 27) = ((Person *)(*(s32 *)persons + *(s32 *)(offer + 12) * 110))->value;
                                return -11;
                            }
                            raw_code_thirty_seven = row_first((u32)screens, (s16)widget);
                            code_thirty_seven = raw_code_thirty_seven;
                            if ((s16)raw_code_thirty_seven == 0) {
                                code_thirty_seven = fallback_widget_id;
                            }
                            if (code_thirty_seven == 37) {
                                club = *(s32 *)&clubs + *(s32 *)(offer + 8) * 581;
                                if (*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57) == club) {
                                    person_5 = *(s32 *)&money;
                                    transfer_funds = ((T *)((T *)finance_manager)->get_club_finances(club))->get_transfer_funds(person_5, 0, 0, 1, 0);
                                } else {
                                    transfer_funds = *(s32 *)(u32 *)&click;
                                }
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                *(s32 *)(offer + 27) = transfer_funds;
                                return -11;
                            }
                            raw_code_seven = row_first((u32)screens, (s16)widget);
                            code_seven = raw_code_seven;
                            if ((s16)raw_code_seven == 0) {
                                code_seven = fallback_widget_id;
                            }
                            if (code_seven == 7) {
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                negated_instalments = -*(s8 *)(offer + 64);
                                *(s8 *)(offer + 64) = negated_instalments;
                                if (negated_instalments == 0) {
                                    *(s8 *)(offer + 64) = 6;
                                    return -11;
                                }
                                return -11;
                            }
                            raw_code_nine = row_first((u32)screens, (s16)widget);
                            code_nine = raw_code_nine;
                            if ((s16)raw_code_nine == 0) {
                                code_nine = fallback_widget_id;
                            }
                            if (code_nine == 9) {
                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                *(s8 *)(offer + 64) -= 6;
                                page_value_11 = ((T *)(u32)screens)->get_page_value(16);
                                control_23 = page_value_11 + 1;
                                if (*(s8 *)(offer + 64) == 6) {
                                    ((T *)(u32)screens)->send_control_number(control_23, 6);
                                    ((T *)(u32)screens)->send_control_state(control_23, grey_colour);
                                    ((T *)(u32)screens)->send_control_dword(control_23, 0);
                                } else {
                                    ((T *)(u32)screens)->send_control_number(control_23, 2);
                                    ((T *)(u32)screens)->send_control_state(control_23, light_grey_colour);
                                    ((T *)(u32)screens)->send_control_dword(control_23, 9);
                                }
                                control_22 = page_value_11 + 2;
                                format_text((u32)text_buffer, (u32)contract_months_format, *(s8 *)(offer + 64));
                                ((T *)(u32)screens)->send_control_text(control_22, (u32)text_buffer);
                                control_21 = page_value_11 + 3;
                                ((T *)(u32)screens)->send_control_number(control_21, 2);
                                ((T *)(u32)screens)->send_control_state(control_21, light_grey_colour);
                                ((T *)(u32)screens)->send_control_dword(control_21, 8);
                            } else {
                                raw_code_eight = row_first((u32)screens, (s16)widget);
                                code_eight = raw_code_eight;
                                if ((s16)raw_code_eight == 0) {
                                    code_eight = fallback_widget_id;
                                }
                                if (code_eight == 8) {
                                    ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                    ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                    *(s8 *)(offer + 64) += 6;
                                    page_value_10 = ((T *)(u32)screens)->get_page_value(16);
                                    control_20 = page_value_10 + 1;
                                    ((T *)(u32)screens)->send_control_number(control_20, 2);
                                    ((T *)(u32)screens)->send_control_state(control_20, light_grey_colour);
                                    ((T *)(u32)screens)->send_control_dword(control_20, 9);
                                    control_19 = page_value_10 + 2;
                                    format_text((u32)text_buffer, (u32)contract_months_format, *(s8 *)(offer + 64));
                                    ((T *)(u32)screens)->send_control_text(control_19, (u32)text_buffer);
                                    control_18 = page_value_10 + 3;
                                    if (*(s8 *)(offer + 64) >= 24) {
                                        ((T *)(u32)screens)->send_control_number(control_18, 6);
                                        ((T *)(u32)screens)->send_control_state(control_18, grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_18, 0);
                                    } else {
                                        ((T *)(u32)screens)->send_control_number(control_18, 2);
                                        ((T *)(u32)screens)->send_control_state(control_18, light_grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_18, 8);
                                    }
                                } else {
                                    raw_code_ten = row_first((u32)screens, (s16)widget);
                                    code_ten = raw_code_ten;
                                    if ((s16)raw_code_ten == 0) {
                                        code_ten = fallback_widget_id;
                                    }
                                    if (code_ten == 10) {
                                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                        negated_percentage = -*(s8 *)(offer + 63);
                                        *(s8 *)(offer + 63) = negated_percentage;
                                        if (negated_percentage == 0) {
                                            *(s8 *)(offer + 63) = 10;
                                            return -11;
                                        }
                                        return -11;
                                    }
                                    raw_code_twelve = row_first((u32)screens, (s16)widget);
                                    code_twelve = raw_code_twelve;
                                    if ((s16)raw_code_twelve == 0) {
                                        code_twelve = fallback_widget_id;
                                    }
                                    if (code_twelve == 12) {
                                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                        *(s8 *)(offer + 63) -= 5;
                                        page_value_9 = ((T *)(u32)screens)->get_page_value(17);
                                        control_17 = page_value_9 + 1;
                                        if (*(s8 *)(offer + 63) == 5) {
                                            ((T *)(u32)screens)->send_control_number(control_17, 6);
                                            ((T *)(u32)screens)->send_control_state(control_17, grey_colour);
                                            ((T *)(u32)screens)->send_control_dword(control_17, 0);
                                        } else {
                                            ((T *)(u32)screens)->send_control_number(control_17, 2);
                                            ((T *)(u32)screens)->send_control_state(control_17, light_grey_colour);
                                            ((T *)(u32)screens)->send_control_dword(control_17, 12);
                                        }
                                        control_16 = page_value_9 + 2;
                                        print_to_text((u32)text_buffer, (u32)percent_format, *(s8 *)(offer + 63));
                                        ((T *)(u32)screens)->send_control_text(control_16, (u32)text_buffer);
                                        control_15 = page_value_9 + 3;
                                        ((T *)(u32)screens)->send_control_number(control_15, 2);
                                        ((T *)(u32)screens)->send_control_state(control_15, light_grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_15, 11);
                                        update_offer_screen_buttons(offer, old_offer);
                                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                        return 0;
                                    }
                                    raw_code_eleven = row_first((u32)screens, (s16)widget);
                                    code_eleven = raw_code_eleven;
                                    if ((s16)raw_code_eleven == 0) {
                                        code_eleven = fallback_widget_id;
                                    }
                                    if (code_eleven == 11) {
                                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                        *(s8 *)(offer + 63) += 5;
                                        page_value_8 = ((T *)(u32)screens)->get_page_value(17);
                                        control_14 = page_value_8 + 1;
                                        ((T *)(u32)screens)->send_control_number(control_14, 2);
                                        ((T *)(u32)screens)->send_control_state(control_14, light_grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_14, 12);
                                        control_13 = page_value_8 + 2;
                                        print_to_text((u32)text_buffer, (u32)percent_format, *(s8 *)(offer + 63));
                                        ((T *)(u32)screens)->send_control_text(control_13, (u32)text_buffer);
                                        control_12 = page_value_8 + 3;
                                        if (*(s8 *)(offer + 63) >= 25) {
                                            ((T *)(u32)screens)->send_control_number(control_12, 6);
                                            ((T *)(u32)screens)->send_control_state(control_12, grey_colour);
                                            ((T *)(u32)screens)->send_control_dword(control_12, 0);
                                        } else {
                                            ((T *)(u32)screens)->send_control_number(control_12, 2);
                                            ((T *)(u32)screens)->send_control_state(control_12, light_grey_colour);
                                            ((T *)(u32)screens)->send_control_dword(control_12, 11);
                                        }
                                    } else {
                                        raw_code_seventeen = row_first((u32)screens, (s16)widget);
                                        code_seventeen = raw_code_seventeen;
                                        if ((s16)raw_code_seventeen == 0) {
                                            code_seventeen = fallback_widget_id;
                                        }
                                        if (code_seventeen == 17) {
                                            *(s32 *)(offer + 53) = row_second((u32)screens, (s16)widget);
                                            return -11;
                                        }
                                        raw_code_thirteen = row_first((u32)screens, (s16)widget);
                                        code_thirteen = raw_code_thirteen;
                                        if ((s16)raw_code_thirteen == 0) {
                                            code_thirteen = fallback_widget_id;
                                        }
                                        if (code_thirteen == 13) {
                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                            negated_first_extra_fee = -*(s32 *)(offer + 53);
                                            *(s32 *)(offer + 53) = negated_first_extra_fee;
                                            if (negated_first_extra_fee == 0) {
                                                number_2 = (double)((Person *)(*(s32 *)persons + *(s32 *)(offer + 12) * 110))->value * 0.25;
                                                if (number_2 < 1000.0) {
                                                    number_2 = 1000.0;
                                                }
                                                *(s32 *)(offer + 53) = (s32)number_2;
                                                return -11;
                                            }
                                            return -11;
                                        }
                                        raw_code_fourteen = row_first((u32)screens, (s16)widget);
                                        code_fourteen = raw_code_fourteen;
                                        if ((s16)raw_code_fourteen == 0) {
                                            code_fourteen = fallback_widget_id;
                                        }
                                        if (code_fourteen == 14) {
                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                            clause_appearances = *(s8 *)(offer + 57);
                                            if (clause_appearances == 1) {
                                                *(s8 *)(offer + 57) = 10;
                                            } else {
                                                *(s8 *)(offer + 57) = clause_appearances + 10;
                                            }
                                            if (*(s8 *)(offer + 57) > 50) {
                                                *(s8 *)(offer + 57) = 1;
                                                return -11;
                                            }
                                            return -11;
                                        }
                                        raw_code_sixteen = row_first((u32)screens, (s16)widget);
                                        code_sixteen = raw_code_sixteen;
                                        if ((s16)raw_code_sixteen == 0) {
                                            code_sixteen = fallback_widget_id;
                                        }
                                        if (code_sixteen == 16) {
                                            person_4 = *(s32 *)&money;
                                            Money money_4(((T *)((T *)finance_manager)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_4, 0, 0, 1, 0));
                                            page_value_7 = ((T *)(u32)screens)->get_page_value(6);
                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                            *(s32 *)(u32 *)&click = *(s32 *)(offer + 53);
                                            ((T *)(u32)(u32 *)&click)->step_amount_down(4);
                                            *(s32 *)(offer + 53) = *(s32 *)(u32 *)&click;
                                            control_7 = ((T *)(u32)screens)->get_page_value(18);
                                            if (*(s32 *)(offer + 53) <= 1000) {
                                                ((T *)(u32)screens)->send_control_number(control_7, 6);
                                                ((T *)(u32)screens)->send_control_state(control_7, grey_colour);
                                                ((T *)(u32)screens)->send_control_dword(control_7, 0);
                                            } else {
                                                ((T *)(u32)screens)->send_control_number(control_7, 2);
                                                ((T *)(u32)screens)->send_control_state(control_7, light_grey_colour);
                                                ((T *)(u32)screens)->send_control_dword(control_7, 16);
                                            }
                                            control_11 = control_7 + 1;
                                            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                                            ((T *)(u32)screens)->send_control_text(control_11, (u32)text_buffer);
                                            if (page_value_7 != 0) {
                                                *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 53);
                                                converted_amount_4 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                                if (converted_amount_4 > ((T *)(u32)(u8 *)&money_4)->get_converted_amount(4)) {
                                                    sixteen_over_funds = 1;
                                                } else {
                                                    sixteen_over_funds = 0;
                                                }
                                                if (sixteen_over_funds != 0) {
                                                    ((T *)(u32)screens)->send_control_state(control_11, red_colour);
                                                } else {
                                                    ((T *)(u32)screens)->send_control_state(control_11, light_grey_colour);
                                                }
                                            } else {
                                                ((T *)(u32)screens)->send_control_state(control_11, light_grey_colour);
                                            }
                                            control_5 = control_7 + 2;
                                        } else {
                                            raw_code_fifteen = row_first((u32)screens, (s16)widget);
                                            code_fifteen = raw_code_fifteen;
                                            if ((s16)raw_code_fifteen == 0) {
                                                code_fifteen = fallback_widget_id;
                                            }
                                            if (code_fifteen == 15) {
                                                person_3 = *(s32 *)&money;
                                                Money o_frame_1c(((T *)((T *)finance_manager)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_3, 0, 0, 1, 0));
                                                page_value_6 = ((T *)(u32)screens)->get_page_value(6);
                                                ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                *(s32 *)(u32 *)&click = *(s32 *)(offer + 53);
                                                ((T *)(u32)(u32 *)&click)->step_amount_up(4);
                                                *(s32 *)(offer + 53) = *(s32 *)(u32 *)&click;
                                                control_6 = ((T *)(u32)screens)->get_page_value(18);
                                                ((T *)(u32)screens)->send_control_number(control_6, 2);
                                                ((T *)(u32)screens)->send_control_state(control_6, light_grey_colour);
                                                ((T *)(u32)screens)->send_control_dword(control_6, 16);
                                                control_10 = control_6 + 1;
                                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                                                ((T *)(u32)screens)->send_control_text(control_10, (u32)text_buffer);
                                                if (page_value_6 != 0) {
                                                    *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 53);
                                                    converted_amount_3 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                                    if (converted_amount_3 > ((T *)(u32)(u8 *)&o_frame_1c)->get_converted_amount(4)) {
                                                        fifteen_over_funds = 1;
                                                    } else {
                                                        fifteen_over_funds = 0;
                                                    }
                                                    if (fifteen_over_funds != 0) {
                                                        ((T *)(u32)screens)->send_control_state(control_10, red_colour);
                                                    } else {
                                                        ((T *)(u32)screens)->send_control_state(control_10, light_grey_colour);
                                                    }
                                                } else {
                                                    ((T *)(u32)screens)->send_control_state(control_10, light_grey_colour);
                                                }
                                                control_5 = control_6 + 2;
                                                if (*(s32 *)(offer + 53) >= 0x5f5e100) {
                                                    ((T *)(u32)screens)->send_control_number(control_5, 6);
                                                    ((T *)(u32)screens)->send_control_state(control_5, grey_colour);
                                                    ((T *)(u32)screens)->send_control_dword(control_5, 0);
                                                    update_offer_screen_buttons(offer, old_offer);
                                                    ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                                    return 0;
                                                }
                                            } else {
                                                raw_code_twenty_two = row_first((u32)screens, (s16)widget);
                                                code_twenty_two = raw_code_twenty_two;
                                                if ((s16)raw_code_twenty_two == 0) {
                                                    code_twenty_two = fallback_widget_id;
                                                }
                                                if (code_twenty_two == 22) {
                                                    *(s32 *)(offer + 58) = row_second((u32)screens, (s16)widget);
                                                    return -11;
                                                }
                                                raw_code_eighteen = row_first((u32)screens, (s16)widget);
                                                code_eighteen = raw_code_eighteen;
                                                if ((s16)raw_code_eighteen == 0) {
                                                    code_eighteen = fallback_widget_id;
                                                }
                                                if (code_eighteen == 18) {
                                                    ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                    ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                    negated_second_extra_fee = -*(s32 *)(offer + 58);
                                                    *(s32 *)(offer + 58) = negated_second_extra_fee;
                                                    if (negated_second_extra_fee == 0) {
                                                        number = (double)((Person *)(*(s32 *)persons + *(s32 *)(offer + 12) * 110))->value * 0.25;
                                                        if (number < 1000.0) {
                                                            number = 1000.0;
                                                        }
                                                        *(s32 *)(offer + 58) = (s32)number;
                                                        return -11;
                                                    }
                                                    return -11;
                                                }
                                                raw_code_nineteen = row_first((u32)screens, (s16)widget);
                                                code_nineteen = raw_code_nineteen;
                                                if ((s16)raw_code_nineteen == 0) {
                                                    code_nineteen = fallback_widget_id;
                                                }
                                                if (code_nineteen == 19) {
                                                    ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                    ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                    clause_goals = *(s8 *)(offer + 62);
                                                    if (clause_goals == 1) {
                                                        *(s8 *)(offer + 62) = 10;
                                                    } else {
                                                        *(s8 *)(offer + 62) = clause_goals + 10;
                                                    }
                                                    if (*(s8 *)(offer + 62) > 50) {
                                                        *(s8 *)(offer + 62) = 1;
                                                        return -11;
                                                    }
                                                    return -11;
                                                }
                                                raw_code_twenty_one = row_first((u32)screens, (s16)widget);
                                                code_twenty_one = raw_code_twenty_one;
                                                if ((s16)raw_code_twenty_one == 0) {
                                                    code_twenty_one = fallback_widget_id;
                                                }
                                                if (code_twenty_one == 21) {
                                                    person_2 = *(s32 *)&money;
                                                    Money money_5(((T *)((T *)finance_manager)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person_2, 0, 0, 1, 0));
                                                    ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                    ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                    page_value_5 = ((T *)(u32)screens)->get_page_value(6);
                                                    *(s32 *)(u32 *)&click = *(s32 *)(offer + 58);
                                                    ((T *)(u32)(u32 *)&click)->step_amount_down(4);
                                                    *(s32 *)(offer + 58) = *(s32 *)(u32 *)&click;
                                                    control_4 = ((T *)(u32)screens)->get_page_value(19);
                                                    if (*(s32 *)(offer + 58) <= 1000) {
                                                        ((T *)(u32)screens)->send_control_number(control_4, 6);
                                                        ((T *)(u32)screens)->send_control_state(control_4, grey_colour);
                                                        ((T *)(u32)screens)->send_control_dword(control_4, 0);
                                                    } else {
                                                        ((T *)(u32)screens)->send_control_number(control_4, 2);
                                                        ((T *)(u32)screens)->send_control_state(control_4, light_grey_colour);
                                                        ((T *)(u32)screens)->send_control_dword(control_4, 21);
                                                    }
                                                    control_9 = control_4 + 1;
                                                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                                                    ((T *)(u32)screens)->send_control_text(control_9, (u32)text_buffer);
                                                    if (page_value_5 != 0) {
                                                        *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 58);
                                                        converted_amount_2 = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                                        if (converted_amount_2 > ((T *)(u32)(u8 *)&money_5)->get_converted_amount(4)) {
                                                            twenty_one_over_funds = 1;
                                                        } else {
                                                            twenty_one_over_funds = 0;
                                                        }
                                                        if (twenty_one_over_funds != 0) {
                                                            ((T *)(u32)screens)->send_control_state(control_9, red_colour);
                                                        } else {
                                                            ((T *)(u32)screens)->send_control_state(control_9, light_grey_colour);
                                                        }
                                                    } else {
                                                        ((T *)(u32)screens)->send_control_state(control_9, light_grey_colour);
                                                    }
                                                    control = control_4 + 2;
                                                } else {
                                                    raw_code_twenty = row_first((u32)screens, (s16)widget);
                                                    code_twenty = raw_code_twenty;
                                                    if ((s16)raw_code_twenty == 0) {
                                                        code_twenty = fallback_widget_id;
                                                    }
                                                    if (code_twenty == 20) {
                                                        person = *(s32 *)&money;
                                                        Money money_6(((T *)((T *)finance_manager)->get_club_finances(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57)))->get_transfer_funds(person, 0, 0, 1, 0));
                                                        ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                        ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                        page_value_2 = ((T *)(u32)screens)->get_page_value(6);
                                                        *(s32 *)(u32 *)&click = *(s32 *)(offer + 58);
                                                        ((T *)(u32)(u32 *)&click)->step_amount_up(4);
                                                        *(s32 *)(offer + 58) = *(s32 *)(u32 *)&click;
                                                        control_2 = ((T *)(u32)screens)->get_page_value(19);
                                                        ((T *)(u32)screens)->send_control_number(control_2, 2);
                                                        ((T *)(u32)screens)->send_control_state(control_2, light_grey_colour);
                                                        ((T *)(u32)screens)->send_control_dword(control_2, 21);
                                                        control_3 = control_2 + 1;
                                                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u32 *)&click)->get_converted_amount(5), 5);
                                                        ((T *)(u32)screens)->send_control_text(control_3, (u32)text_buffer);
                                                        if (page_value_2 != 0) {
                                                            *(s32 *)&o_local_100028_plain = *(s32 *)(offer + 58);
                                                            converted_amount = ((T *)(u32)(u8 *)&o_local_100028_plain)->get_converted_amount(4);
                                                            if (converted_amount > ((T *)(u32)(u8 *)&money_6)->get_converted_amount(4)) {
                                                                twenty_over_funds = 1;
                                                            } else {
                                                                twenty_over_funds = 0;
                                                            }
                                                            if (twenty_over_funds != 0) {
                                                                ((T *)(u32)screens)->send_control_state(control_3, red_colour);
                                                            } else {
                                                                ((T *)(u32)screens)->send_control_state(control_3, light_grey_colour);
                                                            }
                                                        } else {
                                                            ((T *)(u32)screens)->send_control_state(control_3, light_grey_colour);
                                                        }
                                                        control = control_2 + 2;
                                                        if (*(s32 *)(offer + 58) >= 0x5f5e100) {
                                                            ((T *)(u32)screens)->send_control_number(control, 6);
                                                            ((T *)(u32)screens)->send_control_state(control, grey_colour);
                                                            ((T *)(u32)screens)->send_control_dword(control, 0);
                                                            update_offer_screen_buttons(offer, old_offer);
                                                            ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                                            return 0;
                                                        }
                                                    } else {
                                                        raw_code_thirty_four = row_first((u32)screens, (s16)widget);
                                                        code_thirty_four = raw_code_thirty_four;
                                                        if ((s16)raw_code_thirty_four == 0) {
                                                            code_thirty_four = fallback_widget_id;
                                                        }
                                                        if (code_thirty_four == 34) {
                                                            *(s8 *)(offer + 45) = *(s8 *)(offer + 45) == 0 ? 2 : 0;
                                                            return -11;
                                                        }
                                                        raw_code_thirty_six = row_first((u32)screens, (s16)widget);
                                                        code_thirty_six = raw_code_thirty_six;
                                                        if ((s16)raw_code_thirty_six == 0) {
                                                            code_thirty_six = fallback_widget_id;
                                                        }
                                                        if (code_thirty_six == 36) {
                                                            timing_byte = *(s8 *)(offer + 48);
                                                            if ((s8)(timing_byte & 15) != 2) {
                                                                *(s8 *)(offer + 48) = timing_byte & 242 | 2;
                                                                return -11;
                                                            }
                                                            if (((T *)(u32)screens)->get_page_value(9) != 0) {
                                                                *(s8 *)(offer + 48) = *(s8 *)(offer + 48) & 240;
                                                                return -11;
                                                            }
                                                            *(s8 *)(offer + 48) = *(s8 *)(offer + 48) & 241 | 1;
                                                            return -11;
                                                        }
                                                        raw_code_twenty_five = row_first((u32)screens, (s16)widget);
                                                        code_twenty_five = raw_code_twenty_five;
                                                        if ((s16)raw_code_twenty_five == 0) {
                                                            code_twenty_five = fallback_widget_id;
                                                        }
                                                        if (code_twenty_five == 25) {
                                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                            open_player_signup(offer);
                                                            return -4;
                                                        }
                                                        raw_code_twenty_six = row_first((u32)screens, (s16)widget);
                                                        code_twenty_six = raw_code_twenty_six;
                                                        if ((s16)raw_code_twenty_six == 0) {
                                                            code_twenty_six = fallback_widget_id;
                                                        }
                                                        if (code_twenty_six == 26) {
                                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                            page_value = *(s32 *)((T *)(u32)screens)->get_page_value(1);
                                                            if (*(s32 *)(page_value + 36) == ((T *)(u32)screens)->get_page_value(3)) {
                                                                reset_status = *(s8 *)(page_value + 44);
                                                                if (reset_status == 0 || reset_status == 1) {
                                                                    draft_before_reset = *(s32 *)draft_slot;
                                                                    if (draft_before_reset != 0) {
                                                                        ((T *)draft_before_reset)->destroy_transfer_offer();
                                                                        delete_object(draft_before_reset);
                                                                    }
                                                                    reset_draft = (u32)new fn_008e5680();
                                                                    *(s32 *)draft_slot = reset_draft;
                                                                    *(s32 *)reset_draft = *(s32 *)page_value;
                                                                    *(s32 *)(reset_draft + 4) = *(s32 *)(page_value + 4);
                                                                    *(s32 *)(reset_draft + 8) = *(s32 *)(page_value + 8);
                                                                    *(s32 *)(reset_draft + 12) = *(s32 *)(page_value + 12);
                                                                    *(s8 *)(reset_draft + 16) = *(s8 *)(page_value + 16);
                                                                    reset_source_date = page_value + 18;
                                                                    *(s8 *)(reset_draft + 17) = *(s8 *)(page_value + 17);
                                                                    ((T *)(reset_draft + 18))->copy_date(reset_source_date);
                                                                    *(s8 *)(reset_draft + 26) = *(s8 *)(page_value + 26);
                                                                    *(s32 *)(reset_draft + 27) = *(s32 *)(page_value + 27);
                                                                    *(s8 *)(reset_draft + 31) = *(s8 *)(page_value + 31);
                                                                    *(s32 *)(reset_draft + 32) = *(s32 *)(page_value + 32);
                                                                    *(s32 *)(reset_draft + 36) = *(s32 *)(page_value + 36);
                                                                    *(s32 *)(reset_draft + 40) = *(s32 *)(page_value + 40);
                                                                    *(s8 *)(reset_draft + 44) = *(s8 *)(page_value + 44);
                                                                    *(s8 *)(reset_draft + 45) = *(s8 *)(page_value + 45);
                                                                    *(s8 *)(reset_draft + 46) = *(s8 *)(page_value + 46);
                                                                    *(s8 *)(reset_draft + 47) = *(s8 *)(page_value + 47);
                                                                    ((SBits0_4 *)(reset_draft + 48))->field = ((SBits0_4 *)(page_value + 48))->field;
                                                                    reset_first_extra = reset_draft + 53;
                                                                    ((Bits32_0_4 *)(reset_draft + 49))->field = ((Bits32_0_4 *)(page_value + 49))->field;
                                                                    reset_source_first_extra = page_value + 53;
                                                                    *(s32 *)reset_first_extra = *(s32 *)reset_source_first_extra;
                                                                    reset_second_extra = reset_draft + 58;
                                                                    *(s8 *)(reset_first_extra + 4) = *(s8 *)(reset_source_first_extra + 4);
                                                                    reset_source_second_extra = page_value + 58;
                                                                    *(s32 *)reset_second_extra = *(s32 *)(page_value + 58);
                                                                    *(s8 *)(reset_second_extra + 4) = *(s8 *)(reset_source_second_extra + 4);
                                                                    *(s8 *)(reset_draft + 63) = *(s8 *)(page_value + 63);
                                                                    *(s8 *)(reset_draft + 64) = *(s8 *)(page_value + 64);
                                                                    *(s32 *)*(s32 *)draft_slot = 0;
                                                                    if (*(s32 *)(*(s32 *)draft_slot + 4) != 0) {
                                                                        reset_exchange_list = (u32)new ListObject();
                                                                        *(s32 *)(*(s32 *)draft_slot + 4) = reset_exchange_list;
                                                                        ((T *)*(s32 *)(*(s32 *)draft_slot + 4))->copy_list_from(*(s32 *)(page_value + 4));
                                                                    }
                                                                    ((T *)(u32)screens)->set_page_value(2, 0, 0);
                                                                    return -11;
                                                                }
                                                            }
                                                            unwanted_draft = *(s32 *)draft_slot;
                                                            if (unwanted_draft != 0) {
                                                                ((T *)unwanted_draft)->destroy_transfer_offer();
                                                                delete_object(unwanted_draft);
                                                            }
                                                            *(s32 *)draft_slot = 0;
                                                            page_value_14 = ((T *)(u32)screens)->get_page_value(3);
                                                            if (((T *)(u32)screens)->open_page((u32)draw_offer_changed_screen, (u32)on_offer_changed_click, 1, 0, 0) != 0) {
                                                                ((T *)(u32)screens)->set_page_value(0, page_value, 0);
                                                                ((T *)(u32)screens)->set_page_value(1, page_value_14, 0);
                                                                return -11;
                                                            }
                                                            return -11;
                                                        }
                                                        raw_code_thirty_two = row_first((u32)screens, (s16)widget);
                                                        code_thirty_two = raw_code_thirty_two;
                                                        if ((s16)raw_code_thirty_two == 0) {
                                                            code_thirty_two = fallback_widget_id;
                                                        }
                                                        if (code_thirty_two == 32) {
                                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                            shortlisted_old_offer = *(s32 *)old_offer;
                                                            if (*(s32 *)(shortlisted_old_offer + 36) == ((T *)(u32)screens)->get_page_value(3)) {
                                                                shortlisted_old_status = *(s8 *)(shortlisted_old_offer + 44);
                                                                if (shortlisted_old_status == 0 || shortlisted_old_status == 1) {
                                                                    shortlist_slot = (ShortlistSlot2 *)(((T *)all_transfers)->get_negotiation_slot(*(s32 *)(shortlisted_old_offer + 40)));
                                                                    draft_before_load = *(s32 *)draft_slot;
                                                                    if (draft_before_load != 0) {
                                                                        ((T *)draft_before_load)->destroy_transfer_offer();
                                                                        delete_object(draft_before_load);
                                                                    }
                                                                    loaded_draft = (u32)new fn_008e5680();
                                                                    *(s32 *)draft_slot = loaded_draft;
                                                                    shortlist_offer = shortlist_slot->offer;
                                                                    *(s32 *)loaded_draft = *(s32 *)shortlist_offer;
                                                                    *(s32 *)(loaded_draft + 4) = *(s32 *)(shortlist_offer + 4);
                                                                    *(s32 *)(loaded_draft + 8) = *(s32 *)(shortlist_offer + 8);
                                                                    *(s32 *)(loaded_draft + 12) = *(s32 *)(shortlist_offer + 12);
                                                                    *(s8 *)(loaded_draft + 16) = *(s8 *)(shortlist_offer + 16);
                                                                    load_source_date = shortlist_offer + 18;
                                                                    *(s8 *)(loaded_draft + 17) = *(s8 *)(shortlist_offer + 17);
                                                                    ((T *)(loaded_draft + 18))->copy_date(load_source_date);
                                                                    *(s8 *)(loaded_draft + 26) = *(s8 *)(shortlist_offer + 26);
                                                                    *(s32 *)(loaded_draft + 27) = *(s32 *)(shortlist_offer + 27);
                                                                    *(s8 *)(loaded_draft + 31) = *(s8 *)(shortlist_offer + 31);
                                                                    *(s32 *)(loaded_draft + 32) = *(s32 *)(shortlist_offer + 32);
                                                                    *(s32 *)(loaded_draft + 36) = *(s32 *)(shortlist_offer + 36);
                                                                    *(s32 *)(loaded_draft + 40) = *(s32 *)(shortlist_offer + 40);
                                                                    *(s8 *)(loaded_draft + 44) = *(s8 *)(shortlist_offer + 44);
                                                                    *(s8 *)(loaded_draft + 45) = *(s8 *)(shortlist_offer + 45);
                                                                    *(s8 *)(loaded_draft + 46) = *(s8 *)(shortlist_offer + 46);
                                                                    *(s8 *)(loaded_draft + 47) = *(s8 *)(shortlist_offer + 47);
                                                                    ((SBits0_4 *)(loaded_draft + 48))->field = ((SBits0_4 *)(shortlist_offer + 48))->field;
                                                                    load_first_extra = loaded_draft + 53;
                                                                    ((Bits32_0_4 *)(loaded_draft + 49))->field = ((Bits32_0_4 *)(shortlist_offer + 49))->field;
                                                                    load_source_first_extra = shortlist_offer + 53;
                                                                    *(s32 *)load_first_extra = *(s32 *)load_source_first_extra;
                                                                    load_second_extra = loaded_draft + 58;
                                                                    *(s8 *)(load_first_extra + 4) = *(s8 *)(load_source_first_extra + 4);
                                                                    load_source_second_extra = shortlist_offer + 58;
                                                                    *(s32 *)load_second_extra = *(s32 *)(shortlist_offer + 58);
                                                                    *(s8 *)(load_second_extra + 4) = *(s8 *)(load_source_second_extra + 4);
                                                                    *(s8 *)(loaded_draft + 63) = *(s8 *)(shortlist_offer + 63);
                                                                    *(s8 *)(loaded_draft + 64) = *(s8 *)(shortlist_offer + 64);
                                                                    *(s32 *)*(s32 *)draft_slot = 0;
                                                                    if (*(s32 *)(*(s32 *)draft_slot + 4) != 0) {
                                                                        load_exchange_list = (u32)new ListObject();
                                                                        *(s32 *)(*(s32 *)draft_slot + 4) = load_exchange_list;
                                                                        ((T *)*(s32 *)(*(s32 *)draft_slot + 4))->copy_list_from(*(s32 *)(shortlist_slot->offer + 4));
                                                                    }
                                                                    ((T *)(u32)screens)->set_page_value(5, 0, 0);
                                                                    return -11;
                                                                }
                                                            }
                                                            stale_draft = *(s32 *)draft_slot;
                                                            if (stale_draft != 0) {
                                                                ((T *)stale_draft)->destroy_transfer_offer();
                                                                delete_object(stale_draft);
                                                            }
                                                            goto go_on_12;
                                                        }
                                                        raw_code_thirty = row_first((u32)screens, (s16)widget);
                                                        code_thirty = raw_code_thirty;
                                                        if ((s16)raw_code_thirty == 0) {
                                                            code_thirty = fallback_widget_id;
                                                        }
                                                        if (code_thirty == 30) {
                                                            ((T *)(u32)screens)->set_page_value(4, row_second((u32)screens, (s16)widget), 0);
                                                            return -11;
                                                        }
                                                        raw_code_thirty_one = row_first((u32)screens, (s16)widget);
                                                        code_thirty_one = raw_code_thirty_one;
                                                        if ((s16)raw_code_thirty_one == 0) {
                                                            code_thirty_one = fallback_widget_id;
                                                        }
                                                        if (code_thirty_one == 31) {
                                                            exchange_item = row_second((u32)screens, (s16)widget);
                                                            ((T *)(u32)screens)->set_page_value(2, 1, 0);
                                                            ((T *)(u32)screens)->set_page_value(5, 1, 0);
                                                            exchange_list_address = offer + 4;
                                                            *(s32 *)(offer + 27) += ((Person *)(*(s32 *)persons + *(s32 *)exchange_item * 110))->value;
                                                            ((T *)*(s32 *)exchange_list_address)->remove_matching_item(exchange_item);
                                                            remaining_exchange_list = *(s32 *)(offer + 4);
                                                            if (*(s16 *)remaining_exchange_list == 0) {
                                                                if (remaining_exchange_list != 0) {
                                                                    ((T *)remaining_exchange_list)->delete_all_items();
                                                                    delete_object(remaining_exchange_list);
                                                                }
                                                                *(s32 *)(offer + 4) = 0;
                                                            }
                                                            ((T *)(u32)screens)->set_page_value(4, 0, 0);
                                                            return -11;
                                                        }
                                                        result = run_menubar_action(widget);
                                                        if (result == 0) {
                                                            return follow_screen_link(widget);
                                                        }
                                                        return result;
                                                    }
                                                }
                                                ((T *)(u32)screens)->send_control_number(control, 2);
                                                ((T *)(u32)screens)->send_control_state(control, light_grey_colour);
                                                ((T *)(u32)screens)->send_control_dword(control, 20);
                                                update_offer_screen_buttons(offer, old_offer);
                                                ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                                return 0;
                                            }
                                        }
                                        ((T *)(u32)screens)->send_control_number(control_5, 2);
                                        ((T *)(u32)screens)->send_control_state(control_5, light_grey_colour);
                                        ((T *)(u32)screens)->send_control_dword(control_5, 15);
                                        update_offer_screen_buttons(offer, old_offer);
                                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                        return 0;
                                    }
                                }
                                update_offer_screen_buttons(offer, old_offer);
                                ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                return 0;
                            }
                            update_offer_screen_buttons(offer, old_offer);
                            ((T *)(u32)screens)->send_refresh_packet(0, 0);
                            return 0;
                        }
                    }
                    ((T *)(u32)screens)->send_control_number(control_8, 2);
                    ((T *)(u32)screens)->send_control_state(control_8, light_grey_colour);
                    ((T *)(u32)screens)->send_control_dword(control_8, 3);
                    update_offer_screen_buttons(offer, old_offer);
                    ((T *)(u32)screens)->send_refresh_packet(0, 0);
                    return 0;
                }
                go_on_12:;
                *(s32 *)draft_slot = 0;
                page_value_14 = ((T *)(u32)screens)->get_page_value(3);
                page_value = *(s32 *)old_offer;
                if (((T *)(u32)screens)->open_page((u32)draw_offer_changed_screen, (u32)on_offer_changed_click, 1, 0, 0) != 0) {
                    ((T *)(u32)screens)->set_page_value(0, page_value, 0);
                    ((T *)(u32)screens)->set_page_value(1, page_value_14, 0);
                    return -11;
                }
                return -11;
            }
            ((T *)(u32)screens)->set_page_value(2, (s16)bid_block_reason, 0);
            return -4;
        }
    }
    if (offer != 0) {
        ((T *)offer)->destroy_transfer_offer();
        delete_object(offer);
    }
    *(s32 *)draft_slot = 0;
    result = -9;
    return result;
}

// fn_008eef60 plays
struct T {
    s32 do_offer_terms_match(s32);  // fn_008e7f70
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
struct Bits0_4 {
    u8 field : 4;
};

void update_offer_screen_buttons(OwnMoney draft_slot, u32 old_offer)  // fn_008eef60
{
    u8 frame[4];
    TransferOffer2 *offer;
    LinkedList *exchange;
    s16 total_widget = screens.get_page_value(20);
    offer = (TransferOffer2 *)*(s32 *)&draft_slot;
    *(s32 *)&draft_slot = offer->fee;
    s64 total = ((Cash *)&draft_slot)->get_converted_amount(4);
    s32 first_extra = offer->first_extra_fee;
    if (first_extra >= 0) {
        *(s32 *)&draft_slot = first_extra;
        total += ((Cash *)&draft_slot)->get_converted_amount(4);
    }
    s32 second_extra = offer->second_extra_fee;
    if (second_extra >= 0) {
        *(s32 *)&draft_slot = second_extra;
        total += ((Cash *)&draft_slot)->get_converted_amount(4);
    }
    exchange = offer->exchange_list;
    if (exchange != 0) {
        exchange->current_node = exchange->head_node;
        s32 item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                *(s32 *)&draft_slot = persons[*(s32 *)item].value;
                total += ((Cash *)&draft_slot)->get_converted_amount(4);
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
    format_money_amount(text_buffer, 2000, total, 34);
    screens.send_control_text(total_widget, text_buffer);
    s32 slot_value = *(s32 *)((u8 *)&draft_slot + 4);
    if (slot_value != 0) {
        if (((T *)offer)->do_offer_terms_match(*(s32 *)slot_value) == 0) {
            s16 accept_widget = screens.get_page_value(21);
            if (((Bits0_4 *)(*(s32 *)slot_value + 49))->field == 0) {
                format_text(text_buffer, negotiate_action_label);
                screens.send_control_text(accept_widget, text_buffer);
                screens.send_control_dword(accept_widget, 28);
                screens.send_control_long(accept_widget, 12);
            } else {
                format_text(text_buffer, accept_button_text);
                screens.send_control_text(accept_widget, text_buffer);
                screens.send_control_dword(accept_widget, 0);
                screens.send_control_long(accept_widget, 44);
            }
            s16 negotiate_widget = screens.get_page_value(22);
            screens.send_control_number(negotiate_widget, 2);
            screens.send_control_long(negotiate_widget, 12);
            screens.send_control_dword(negotiate_widget, 26);
        } else {
            s16 control = screens.get_page_value(21);
            format_text(text_buffer, accept_button_text);
            screens.send_control_text(control, text_buffer);
            screens.send_control_dword(control, 29);
            screens.send_control_long(control, 12);
            s16 control_2 = screens.get_page_value(22);
            screens.send_control_number(control_2, 1);
            screens.send_control_long(control_2, 44);
            screens.send_control_dword(control_2, 0);
        }
    }
}

// fn_008ef1e0 exact
void open_offer_confirm_screen(u32 first, u32 second, u32 third)
{
    u64 result = screens.open_page((u32)draw_offer_confirm_screen, (char *)(u32)click_offer_confirm_screen, 1, 0, 0);
    if ((u32)result) {
        screens.set_page_value(0, first, 0);
        screens.set_page_value(1, second, 0);
        result = screens.set_page_value(2, third, 0);
    }
    result;
}

// fn_008ef240 plays
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
};
struct Bits0_4 {
    u8 field : 4;
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}
void before() {}

void draw_offer_confirm_screen()
{
    char text[200];
    char arguments[300];
    s16 row_data;
    s32 title_text_colour;
    s32 blue_colour_2;
    TransferOffer *offer;
    Person *person;
    ContractManager *contract_manager_2_2;
    Club *owner_club;
    StaffContracts *contract;
    Club *club;
    s16 blue_colour_3 = blue_colour;
    *(s16 *)&title_text_colour = light_grey_colour;
    *(s16 *)&blue_colour_2 = blue_colour_3;
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 1;
    s32 draft_slot = screens.get_page_value(0);
    if (draft_slot == 0) {
        draft_slot = screens.get_page_value(2);
    }
    offer = (TransferOffer *)*(s32 *)draft_slot;
    person = &persons[(s32)offer->person_id];
    s32 action = screens.get_page_value(1);
    set_person_background(person, 0, 0);
    s32 page_manager = page_managers[current_page].manager;
    if (page_manager == 0) {
        REPORT_ERROR(transfer_screens_source, 3394);
    } else {
        club = (Club *)*(s32 *)(page_manager + 57);
        get_club_colours(club, 1, (u32)&blue_colour_2, (u32)&title_text_colour);
        screens.draw_title_bar(title_text_colour, blue_colour_2, club->name);
        if (offer->loan_flag == 0) {
            format_person_name(person, arguments, 300, 1);
            format_text(text_buffer, offer_confirm_screen_text_1, arguments);
        } else {
            format_person_name(person, arguments, 300, 1);
            format_text(text_buffer, offer_confirm_screen_text_2, arguments);
        }
        screens.draw_heading(text_buffer, 1);
        s32 line_count = 405 / here::get_font_height(3);
        if (action == 1) {
            Date date;
            owner_club = 0;
            all_transfers->get_offer_completion_date(offer, (ClubRecords2 *)&date);
            date.format_long_weekday_date(text, 200, 255);
            s8 timing_state = ((Bits0_4 *)&offer->completion_timing)->field;
            if (timing_state == (s8)action) {
                s32 person_club = (s32)club_of(person);
                s32 person_club_2 = (s32)club_of(person);
                s32 person_club_3 = (s32)club_of(person);
                format_text(text_buffer, offer_confirm_screen_text_3, *(s8 *)(person_club_3 + 82), *(s8 *)(person_club_2 + 82), 100, arguments, person_club + 56, text);
            } else {
                contract_manager_2_2 = contract_manager_2;
                if (timing_state == 2) {
                    s32 person_club_4 = (s32)club_of(person);
                    s32 person_club_5 = (s32)club_of(person);
                    contract = (StaffContracts *)contract_manager_2->find_contract(person);
                    found_contract = (PersonContract *)contract;
                    if (contract != 0) {
                        owner_club = &clubs[(s32)contract->club_index];
                    }
                    s32 person_club_6 = (s32)club_of(person);
                    s32 person_club_7 = (s32)club_of(person);
                    s32 person_club_8 = (s32)club_of(person);
                    format_text(text_buffer, offer_confirm_screen_text_4, *(s8 *)(person_club_8 + 82), *(s8 *)(person_club_7 + 82), 100, *(s8 *)(person_club_6 + 82), owner_club->short_name_gender, arguments, person_club_5 + 56, text, person_club_4 + 56);
                } else {
                    s32 person_club_9 = (s32)club_of(person);
                    s32 person_club_10 = (s32)club_of(person);
                    s32 person_club_11 = (s32)club_of(person);
                    format_text(text_buffer, offer_confirm_screen_text_5, *(s8 *)(person_club_11 + 82), *(s8 *)(person_club_10 + 82), arguments, person_club_9 + 56);
                }
            }
        } else if (action == 35) {
            s32 person_club_12 = (s32)club_of(person);
            s32 person_club_13 = (s32)club_of(person);
            s32 person_club_14 = (s32)club_of(person);
            format_text(text_buffer, offer_confirm_screen_text_6, *(s8 *)(person_club_14 + 82), *(s8 *)(person_club_13 + 82), arguments, person_club_12 + 56);
        } else {
            if (action == 2) {
                format_text(text_buffer, offer_confirm_screen_text_7, arguments);
            } else {
                if (action == 28) {
                    format_text(text_buffer, offer_confirm_screen_text_8, arguments);
                } else if (action == 29) {
                    if (offer->loan_flag == 1) {
                        format_text(text_buffer, offer_confirm_screen_text_9, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name, arguments);
                    } else {
                        format_text(text_buffer, offer_confirm_screen_text_10, arguments);
                    }
                } else if (action == 27) {
                    format_text(text_buffer, offer_confirm_screen_text_11, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name, arguments);
                }
            }
        }
        draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)line_count, 3, light_grey_colour, text_buffer, 0);
        draw_menubar(4, 0);
        s16 panel = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&row_data, 1, 0, 1, 0, -1);
        format_text(text_buffer, no_label);
        ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        format_text(text_buffer, yes_label);
        ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    }
}

// fn_008ef9f0 plays alone
#include "game.h"
struct T {
    void destroy_transfer_offer();  // fn_008e5710
};

s32 click_offer_confirm_screen(s32 click)
{
    s32 result;
    s32 widget;
    s32 choice_row;
    Person *draft_slot;
    char *text;
    Person *old_slot;
    s32 mark_read;
    s8 *draft;
    s32 action;
    char *draft_object;
    Club *club;
    Person *person;
    TransferOffer *transfer_offer;
    char *text_3;
    char *text_4;
    char *text_5;
    s32 shortlist_entry;
    Club *club_2;
    char *text_6;
    s32 row;
    action = screens.get_page_value(1);
    widget = click;
    row = row_first_or_usual((u32)&screens, (s16)widget);
    if (row == 3) {
        club_2 = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
        draft_slot = (Person *)screens.get_page_value(0);
        old_slot = (Person *)screens.get_page_value(2);
        if (draft_slot != 0) {
            draft = (s8 *)draft_slot->id;
        } else {
            draft = (s8 *)old_slot->id;
        }
        if (action == 35) {
            all_transfers->counter_offer((TransferOffer *)old_slot->id, club_2, 8);
            if (draft_slot != 0 && draft_slot != old_slot) {
                text_6 = (char *)draft_slot->id;
                if (text_6 != 0) {
                    ((T *)text_6)->destroy_transfer_offer();
                    delete_object((s32)text_6);
                }
            } else {
                return -10;
            }
            draft_slot->id = 0;
            return -10;
        } else if (action == 2) {
            shortlist_entry = *(s8 *)(draft_slot->id + 45) == (s8)action;
            if (old_slot != 0) {
                if (club_2 != 0 && club_2->id == *(s32 *)(old_slot->id + 8)) {
                    all_transfers->cancel_offer(old_slot, (Person *)shortlist_entry, 0);
                } else {
                    all_transfers->reject_offer(old_slot, shortlist_entry, 0);
                }
            }
            if (draft_slot == 0 || draft_slot == old_slot) {
                return -10;
            }
            text_5 = (char *)draft_slot->id;
            if (text_5 != 0) {
                ((T *)text_5)->destroy_transfer_offer();
                delete_object((s32)text_5);
            }
            draft_slot->id = 0;
            return -10;
        } else if (action == 1) {
            all_transfers->add_transfer_offer((TransferOffer *)draft_slot->id, 0);
            if (draft_slot == 0 || draft_slot == old_slot) {
                return -10;
            }
            text_4 = (char *)draft_slot->id;
            if (text_4 != 0) {
                ((T *)text_4)->destroy_transfer_offer();
                delete_object((s32)text_4);
            }
            draft_slot->id = 0;
            return -10;
        } else if (action == 27) {
            all_transfers->refuse_offer(old_slot, draft[45] == 2, 0);
            if (draft_slot == 0 || draft_slot == old_slot) {
                return -10;
            }
            text_3 = (char *)draft_slot->id;
            if (text_3 != 0) {
                ((T *)text_3)->destroy_transfer_offer();
                delete_object((s32)text_3);
            }
            draft_slot->id = 0;
            return -10;
        } else if (action == 28) {
            transfer_offer = (TransferOffer *)draft_slot->id;
            person = &persons[(s32)transfer_offer->person_id];
            all_transfers->add_counter_offer((TransferOffer *)old_slot->id, transfer_offer, transfer_offer->is_public == 2);
            if (*(s32 *)(draft_slot->id + 27) != *(s32 *)(old_slot->id + 27)) {
                club = club_of(person);
                all_transfers->set_squad_status(person, club, ((TransferOffer2 *)draft_slot->id)->get_total_value(1, 0, 0, 1), (u32)&click, -1, 0, 1);
            }
            if (draft_slot == 0 || draft_slot == old_slot) {
                return -10;
            }
            draft_object = (char *)draft_slot->id;
            if (draft_object != 0) {
                ((T *)draft_object)->destroy_transfer_offer();
                delete_object((s32)draft_object);
            }
            draft_slot->id = 0;
            return -10;
        } else if (action == 29) {
            mark_read = draft[45] == 2;
            if (draft[31] == 1) {
                all_transfers->agree_offer(old_slot, mark_read);
            } else {
                all_transfers->accept_offer(old_slot, mark_read);
            }
            if (draft_slot == 0 || draft_slot == old_slot) {
                return -10;
            }
            text = (char *)draft_slot->id;
            if (text != 0) {
                ((T *)text)->destroy_transfer_offer();
                delete_object((s32)text);
            }
            draft_slot->id = 0;
            return -10;
        }
    }
    choice_row = row_first_or_usual((u32)&screens, (s16)widget);
    if (choice_row == 2) {
        return -9;
    }
    result = run_menubar_action(widget);
    if (result == 0) {
        return follow_screen_link(widget);
    }
    return result;
}

// fn_008efda0 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}
void before() {}

void draw_reject_bid_screen()
{
    struct Frame {
        s32 count;
        s16 button_layout;
        s16 text_layout;
        u8 row_data[3];
        u8 unused[9];
        s32 title_text_colour;
        u8 unused_2[8];
        s32 title_background_colour;
        u8 unused_3[28];
        char arguments[300];
        u8 unused_4[524];
    } frame;
    s16 single_bid_table;
    s16 several_bids_table;
    s32 all_allowed;
    s32 bid_count;
    s32 item;
    ContractOffer *offer_slot;
    s16 reason;
    Person *person;
    ContractOffer *offer;
    Block158 *offer_entry;
    s16 seventh_reason_grey;
    s32 text_panel;
    s16 seventh_reason_yellow;
    s32 seventh_reason_row;
    s16 sixth_reason_grey;
    s16 sixth_reason_yellow;
    s32 sixth_reason_row;
    s16 fifth_reason_grey;
    s16 fifth_reason_yellow;
    s32 fifth_reason_row;
    s16 fourth_reason_grey;
    s16 fourth_reason_yellow;
    s32 fourth_reason_row;
    s32 third_reason_row;
    s16 third_reason_yellow;
    s32 second_reason_row;
    s16 second_reason_yellow;
    s32 first_reason_row;
    s16 first_reason_yellow;
    s32 columns;
    Club *club;
    s32 manager_address;
    s16 title_colour;
    title_colour = blue_colour;
    *(s16 *)&frame.title_text_colour = light_grey_colour;
    *(s16 *)&frame.title_background_colour = title_colour;
    *(s8 *)&frame.text_layout = 1;
    *(s8 *)((u8 *)&frame.text_layout + 1) = 20;
    *(s8 *)&frame.button_layout = 3;
    *(s8 *)((u8 *)&frame.button_layout + 1) = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 1;
    *(s8 *)&frame.row_data[2] = 1;
    List list;
    frame.count = 0;
    offer_entry = (Block158 *)screens.get_page_value(0);
    reason = screens.get_page_value(2);
    if (offer_entry == 0) {
        offer_entry = (Block158 *)screens.get_page_value(1);
    }
    offer = (ContractOffer *)offer_entry->offer;
    person = &persons[(s32)offer->field_c];
    set_person_background(person, 0, 0);
    manager_address = page_managers[current_page].manager;
    if (manager_address == 0) {
        REPORT_ERROR(transfer_screens_source, 3821);
    } else {
        club = (Club *)*(s32 *)(manager_address + 57);
        get_club_colours(club, 1, (u32)&frame.title_background_colour, (u32)&frame.title_text_colour);
        screens.draw_title_bar(frame.title_text_colour, frame.title_background_colour, club->name);
        format_person_name(person, frame.arguments, 300, 1);
        format_text(text_buffer, offer_confirm_screen_text_1, frame.arguments);
        screens.draw_heading(text_buffer, 1);
        columns = 405 / here::get_font_height(3);
        text_panel = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 2, (u32)&frame.text_layout, (s8)columns, 0, 2, 0, -1);
        format_text(text_buffer, reject_bid_screen_text_1, frame.arguments);
        Text text((u32)text_buffer);
        ((CompText *)&text)->draw_wrapped_text(text_panel, 125, 775, (u32)&frame.count, 3, light_grey_colour, 0, 0);
        frame.count += 2;
        format_text(text_buffer, reject_bid_screen_text_2);
        ((CompUtil *)&text)->clear_comp_text();
        ((CompText *)&text)->set_text(text_buffer);
        ((CompText *)&text)->draw_wrapped_text(text_panel, 125, 775, (u32)&frame.count, 3, light_grey_colour, 0, 0);
        frame.count += 2;
        all_transfers->format_refusal_reason(0, text_buffer, 2000);
        first_reason_row = frame.count;
        if (reason == 0) {
            first_reason_yellow = yellow_colour;
            frame.count = first_reason_row + 1;
            ((SearchEditSession *)&screens)->add_label(text_panel, 1, first_reason_row, 1, 0, 1, 3, first_reason_yellow, text_buffer);
        } else {
            frame.count = first_reason_row + 1;
            ((SearchEditSession *)&screens)->add_button(text_panel, 1, first_reason_row, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 0);
        }
        all_transfers->format_refusal_reason(512, text_buffer, 2000);
        second_reason_row = frame.count;
        if (reason == 512) {
            second_reason_yellow = yellow_colour;
            frame.count = second_reason_row + 1;
            ((SearchEditSession *)&screens)->add_label(text_panel, 1, second_reason_row, 1, 0, 1, 3, second_reason_yellow, text_buffer);
        } else {
            frame.count = second_reason_row + 1;
            ((SearchEditSession *)&screens)->add_button(text_panel, 1, second_reason_row, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 512);
        }
        all_transfers->format_refusal_reason(1024, text_buffer, 2000);
        third_reason_row = frame.count;
        if (reason == 1024) {
            third_reason_yellow = yellow_colour;
            frame.count = third_reason_row + 1;
            ((SearchEditSession *)&screens)->add_label(text_panel, 1, third_reason_row, 1, 0, 1, 3, third_reason_yellow, text_buffer);
        } else {
            frame.count = third_reason_row + 1;
            ((SearchEditSession *)&screens)->add_button(text_panel, 1, third_reason_row, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 1024);
        }
        if (all_transfers->is_refusal_reason_valid(0x2000, offer) != 0) {
            all_transfers->format_refusal_reason(0x2000, text_buffer, 2000);
            fourth_reason_row = frame.count;
            if (reason == 0x2000) {
                fourth_reason_yellow = yellow_colour;
                frame.count = fourth_reason_row + 1;
                ((SearchEditSession *)&screens)->add_label(text_panel, 1, fourth_reason_row, 1, 0, 1, 3, fourth_reason_yellow, text_buffer);
            } else {
                frame.count = fourth_reason_row + 1;
                ((SearchEditSession *)&screens)->add_button(text_panel, 1, fourth_reason_row, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 0x2000);
            }
        } else {
            all_transfers->format_refusal_reason(0x2000, text_buffer, 2000);
            fourth_reason_grey = grey_colour;
            ((SearchEditSession *)&screens)->add_label(text_panel, 1, frame.count++, 1, 0, 1, 3, fourth_reason_grey, text_buffer);
        }
        if (all_transfers->is_refusal_reason_valid(0x1000, offer) != 0) {
            all_transfers->format_refusal_reason(0x1000, text_buffer, 2000);
            fifth_reason_row = frame.count;
            if (reason == 0x1000) {
                fifth_reason_yellow = yellow_colour;
                frame.count = fifth_reason_row + 1;
                ((SearchEditSession *)&screens)->add_label(text_panel, 1, fifth_reason_row, 1, 0, 1, 3, fifth_reason_yellow, text_buffer);
            } else {
                frame.count = fifth_reason_row + 1;
                ((SearchEditSession *)&screens)->add_button(text_panel, 1, fifth_reason_row, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 0x1000);
            }
        } else {
            all_transfers->format_refusal_reason(0x1000, text_buffer, 2000);
            fifth_reason_grey = grey_colour;
            ((SearchEditSession *)&screens)->add_label(text_panel, 1, frame.count++, 1, 0, 1, 3, fifth_reason_grey, text_buffer);
        }
        if (all_transfers->is_refusal_reason_valid(10, offer) != 0) {
            all_transfers->format_refusal_reason(10, text_buffer, 2000);
            sixth_reason_row = frame.count;
            if (reason == 10) {
                sixth_reason_yellow = yellow_colour;
                frame.count = sixth_reason_row + 1;
                ((SearchEditSession *)&screens)->add_label(text_panel, 1, sixth_reason_row, 1, 0, 1, 3, sixth_reason_yellow, text_buffer);
            } else {
                frame.count = sixth_reason_row + 1;
                ((SearchEditSession *)&screens)->add_button(text_panel, 1, sixth_reason_row, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 10);
            }
        } else {
            all_transfers->format_refusal_reason(10, text_buffer, 2000);
            sixth_reason_grey = grey_colour;
            ((SearchEditSession *)&screens)->add_label(text_panel, 1, frame.count++, 1, 0, 1, 3, sixth_reason_grey, text_buffer);
        }
        if (all_transfers->is_refusal_reason_valid(2048, offer) != 0) {
            all_transfers->format_refusal_reason(2048, text_buffer, 2000);
            seventh_reason_row = frame.count;
            if (reason == 2048) {
                seventh_reason_yellow = yellow_colour;
                frame.count = seventh_reason_row + 1;
                ((SearchEditSession *)&screens)->add_label(text_panel, 1, seventh_reason_row, 1, 0, 1, 3, seventh_reason_yellow, text_buffer);
            } else {
                frame.count = seventh_reason_row + 1;
                ((SearchEditSession *)&screens)->add_button(text_panel, 1, seventh_reason_row, 1, 0, 1, 3, light_grey_colour, text_buffer, 1, 2048);
            }
        } else {
            all_transfers->format_refusal_reason(2048, text_buffer, 2000);
            seventh_reason_grey = grey_colour;
            ((SearchEditSession *)&screens)->add_label(text_panel, 1, frame.count++, 1, 0, 1, 3, seventh_reason_grey, text_buffer);
        }
        draw_menubar(4, 0);
        all_transfers->find_offers_for_player(person, (LinkedList *)&list, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        item = ((LinkedList *)&list)->next_item();
        all_allowed = 1;
        bid_count = 0;
        if (item != 0) {
            do {
                offer_slot = (ContractOffer *)all_transfers->get_offer_slot((Person *)*(s32 *)item)->id;
                if (offer_slot->status == 0) {
                    bid_count++;
                    if (all_transfers->is_refusal_reason_valid(reason, offer_slot) == 0) {
                        all_allowed = 0;
                    }
                }
                item = ((LinkedList *)&list)->next_item();
            } while (item != 0);
            if (bid_count > 1) {
                several_bids_table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 3, (char *)frame.row_data, 1, 0, 1, 0, -1);
                format_text(text_buffer, no_label);
                ((SearchEditSession *)&screens)->add_button(several_bids_table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
                format_text(text_buffer, reject_bid_screen_text_3);
                if (all_allowed != 0) {
                    ((SearchEditSession *)&screens)->add_button(several_bids_table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(several_bids_table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
                }
                format_text(text_buffer, yes_label);
                ((SearchEditSession *)&screens)->add_button(several_bids_table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                return;
            }
        }
        single_bid_table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&frame.button_layout, 1, 0, 1, 0, -1);
        format_text(text_buffer, no_label);
        ((SearchEditSession *)&screens)->add_button(single_bid_table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
        format_text(text_buffer, yes_label);
        ((SearchEditSession *)&screens)->add_button(single_bid_table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    }
}

// fn_008f06f0 plays
struct T {
    void destroy_transfer_offer();  // fn_008e5710
};
#pragma pack(1)
void before() {}

s32 click_reject_bid_screen(s32 click)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 happiness_out_flag;
        u8 unused_2[28];
    } frame;
    Person *shown_offer_slot;
    char *dropped_offer;
    Person *stored_offer_slot;
    Person *offered_player;
    Club *unchanged_fee_club;
    Club *club_2;
    char *discarded_offer;
    Person *other_offer_slot;
    Person *bid_player;
    Club *same_fee_club;
    Club *changed_fee_club;
    s32 row = row_first_or_usual((u32)&screens, (s16)click);
    if (row == 1) {
        s32 selected_reason = row_second((u32)&screens, (s16)click);
        screens.set_page_value(2, selected_reason, 0);
        return -11;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)click);
    if (row_2 == 4) {
        List player_offers;
        s32 reject_reason = screens.get_page_value(2);
        Block158 *working_offer_slot = (Block158 *)screens.get_page_value(0);
        Block158 *live_offer_slot = (Block158 *)screens.get_page_value(1);
        TransferOffer2 *working_offer = (TransferOffer2 *)working_offer_slot->offer;
        frame.value = (s32)live_offer_slot;
        bid_player = &persons[working_offer->person_id];
        s8 reason_status = all_transfers->get_status_for_reason(bid_player, reject_reason);
        if (((TransferOffer2 *)working_offer_slot->offer)->fee != *(s32 *)(live_offer_slot->offer + 27)) {
            changed_fee_club = club_of(bid_player);
            all_transfers->set_squad_status(bid_player, changed_fee_club, ((TransferOffer2 *)working_offer_slot->offer)->get_total_value(1, 0, 0, 1), (u32)&frame.happiness_out_flag, reason_status, 1, 1);
            live_offer_slot = (Block158 *)frame.value;
        } else {
            same_fee_club = club_of(bid_player);
            all_transfers->set_squad_status(bid_player, same_fee_club, bid_player->value, (u32)&frame.happiness_out_flag, reason_status, 0, 1);
        }
        all_transfers->find_offers_for_player(bid_player, (LinkedList *)&player_offers, 0);
        *(s32 *)((u8 *)&player_offers + 10) = *(s32 *)((u8 *)&player_offers + 2);
        s32 offer_item = ((LinkedList *)&player_offers)->next_item();
        if (offer_item != 0) {
            do {
                other_offer_slot = all_transfers->get_offer_slot((Person *)*(s32 *)offer_item);
                if (*(s8 *)(other_offer_slot->id + 44) == 0) {
                    all_transfers->reject_offer(other_offer_slot, 0, reject_reason);
                }
                offer_item = ((LinkedList *)&player_offers)->next_item();
            } while (offer_item != 0);
        }
        if (working_offer_slot != live_offer_slot) {
            discarded_offer = (char *)working_offer_slot->offer;
            if (discarded_offer != 0) {
                ((T *)discarded_offer)->destroy_transfer_offer();
                delete_object((s32)discarded_offer);
            }
            working_offer_slot->offer = 0;
        }
        return -10;
    }
    s32 row_3 = row_first_or_usual((u32)&screens, (s16)click);
    if (row_3 == 2) {
        shown_offer_slot = (Person *)screens.get_page_value(0);
        stored_offer_slot = (Person *)screens.get_page_value(1);
        s32 chosen_reason = screens.get_page_value(2);
        offered_player = &persons[*(s32 *)(shown_offer_slot->id + 12)];
        s8 chosen_reason_status = all_transfers->get_status_for_reason(offered_player, chosen_reason);
        all_transfers->reject_offer(stored_offer_slot, *(s8 *)(shown_offer_slot->id + 45) == 2, chosen_reason);
        if (*(s32 *)(shown_offer_slot->id + 27) != *(s32 *)(stored_offer_slot->id + 27)) {
            club_2 = club_of(offered_player);
            all_transfers->set_squad_status(offered_player, club_2, ((TransferOffer2 *)shown_offer_slot->id)->get_total_value(1, 0, 0, 1), (u32)&frame.value, chosen_reason_status, 0, 1);
        } else {
            unchanged_fee_club = club_of(offered_player);
            all_transfers->set_squad_status(offered_player, unchanged_fee_club, offered_player->value, (u32)&frame.value, chosen_reason_status, 0, 1);
        }
        if (shown_offer_slot != 0 && shown_offer_slot != stored_offer_slot) {
            dropped_offer = (char *)shown_offer_slot->id;
            if (dropped_offer != 0) {
                ((T *)dropped_offer)->destroy_transfer_offer();
                delete_object((s32)dropped_offer);
            }
            shown_offer_slot->id = 0;
        }
        return -10;
    }
    s32 row_4 = row_first_or_usual((u32)&screens, (s16)click);
    if (row_4 == 3) {
        return -9;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        result = follow_screen_link(click);
    }
    return result;
}

// fn_008f0bc0 exact
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_bid_blocked_screen()
{
    s32 title_text_colour;
    s32 blue_colour_2;
    char out[300];
    char *name;
    Club *club;
    Person *person;
    s32 *offer;
    Club *buying_club;
    s16 blue_colour_3 = blue_colour;
    *(s16 *)&blue_colour_2 = blue_colour_3;
    *(s16 *)&title_text_colour = light_grey_colour;
    s32 draft_slot = screens.get_page_value(0);
    s32 action = screens.get_page_value(1);
    s16 block_reason = screens.get_page_value(2);
    offer = (s32 *)*(s32 *)draft_slot;
    person = &persons[offer[3]];
    buying_club = &clubs[offer[2]];
    club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&blue_colour_2, (u32)&title_text_colour);
    s32 title_text_colour_copy = title_text_colour;
    name = club->name;
    screens.draw_title_bar(title_text_colour_copy, blue_colour_2, name);
    format_person_name(person, out, 300, 5);
    s8 short_name_gender = buying_club->short_name_gender;
    format_text(text_buffer, bid_blocked_screen_text_1, short_name_gender, short_name_gender, buying_club->short_name, out);
    screens.draw_heading(text_buffer, 1);
    u8 window_colour = 405 / here::get_font_height(3);
    format_person_name(person, out, 300, 1);
    if (action == 27) {
        if (block_reason == 27) {
            format_text(text_buffer, bid_blocked_screen_text_2, 100, out);
        } else {
            format_text(text_buffer, bid_blocked_screen_text_3, club->name_gender, club->name_gender, name);
        }
    } else if (action == 28) {
        if (block_reason == 27) {
            format_text(text_buffer, bid_blocked_screen_text_4, 100, out);
        } else {
            format_text(text_buffer, bid_blocked_screen_text_5, club->name_gender, club->name_gender, name);
        }
    } else if (action == 35) {
        if (block_reason == 27) {
            format_text(text_buffer, bid_blocked_screen_text_6, 100, out);
        } else {
            format_text(text_buffer, bid_blocked_screen_text_7, club->name_gender, club->name_gender, name);
        }
    }
    s16 light_grey_colour_2 = light_grey_colour;
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)window_colour, 3, light_grey_colour_2, text_buffer, 0);
    draw_menubar(4, 0);
    format_text(text_buffer, back_label);
    s16 light_grey_colour_3 = light_grey_colour;
    s16 grey_colour_2 = grey_colour;
    screens.draw_button(100, 555, 790, 590, 48, grey_colour_2, 12, 3, light_grey_colour_3, text_buffer, 1, 0);
}

// fn_008f0e40 exact
void open_bid_refused_screen(Person *person, Club *club, s16 reason, s8 deal_type)
{
    if (screens.open_page((u32)draw_bid_refused_screen, (char *)(u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)person, 0);
        screens.set_page_value(1, (s32)club, 0);
        screens.set_page_value(2, reason, 0);
        screens.set_page_value(4, deal_type, 0);
        if (reason == 18 || reason == 32) {
            List list;
            all_transfers->find_offers_for_player(person, (LinkedList *)&list, 0);
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            s32 item = ((LinkedList *)&list)->next_item();
            if (item != 0) {
                do {
                    ContractOffer *offer = (ContractOffer *)all_transfers->get_offer_slot((Person *)*(s32 *)item)->id;
                    s8 status = offer->status;
                    if (status == 11 || status == 12 || status == 13 || status == 14 || status == 19) {
                        screens.set_page_value(3, (s32)offer->buying_club_id, 0);
                    }
                    item = ((LinkedList *)&list)->next_item();
                } while (item != 0);
            }
        }
    }
}

// fn_008f0f90 plays
struct Bits0_6 {
    u8 field : 6;
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

s16 draw_bid_refused_screen()
{
    s32 title_colour;
    s32 loan_offer;
    s32 text_colour;
    char out[100];
    char arguments[300];
    Club *club;
    Person *person;
    Person *offer_slot;
    s16 blue_colour_2 = blue_colour;
    *(s16 *)&title_colour = light_grey_colour;
    *(s16 *)&text_colour = blue_colour_2;
    person = (Person *)screens.get_page_value(0);
    club = (Club *)screens.get_page_value(1);
    s16 reason = screens.get_page_value(2);
    s8 deal_type = screens.get_page_value(4);
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&text_colour, (u32)&title_colour);
    screens.draw_title_bar(title_colour, text_colour, club->name);
    format_person_name(person, arguments, 300, 1);
    if (deal_type == 0) {
        format_text(text_buffer, bid_refused_screen_text_1, arguments);
    } else if (deal_type == 1) {
        format_text(text_buffer, bid_refused_screen_text_2, arguments);
    } else if (deal_type == 2) {
        format_text(text_buffer, bid_refused_screen_text_3, arguments);
    } else {
        format_text(text_buffer, bid_refused_screen_text_4, arguments);
    }
    screens.draw_heading(text_buffer, 1);
    s32 window_colour = 405 / here::get_font_height(3);
    if (reason == 7) {
        format_text(text_buffer, transfer_manager_can_loan_player_text_4, arguments);
    } else if (reason == 39) {
        format_text(text_buffer, bid_refused_screen_text_5);
    } else if (reason == 33) {
        all_transfers->is_person_on_loan(person, (u32)&loan_offer);
        PersonContract *contract = (PersonContract *)contract_manager_2->find_offer((Club *)person->id, (Club *)*(s32 *)loan_offer);
        if (contract != 0) {
            s32 offer_id = contract->field_59;
            if (offer_id != -1) {
                offer_slot = all_transfers->get_offer_slot((Person *)offer_id);
                if (offer_slot != 0) {
                    s32 slot_id = offer_slot->id;
                    if (slot_id != 0) {
                        *(s8 *)(slot_id + 45) = 1;
                    }
                }
            }
        }
        format_text(text_buffer, transfer_manager_can_loan_player_text_2, *(s8 *)(loan_offer + 82), *(s8 *)(loan_offer + 82), arguments, loan_offer + 56);
    } else if (reason == 1) {
        if (club_unless_5(person) != 0) {
            s32 person_club = (s32)club_unless_5(person);
            s32 second_gender_club = (s32)club_unless_5(person);
            s32 first_gender_club = (s32)club_unless_5(person);
            format_text(text_buffer, bid_refused_screen_text_6, *(s8 *)(first_gender_club + 82), *(s8 *)(second_gender_club + 82), arguments, person_club + 56);
        } else {
            format_text(text_buffer, bid_refused_screen_text_7, arguments);
        }
    } else {
        if (reason != 18 && reason != 32) {
            if (reason == 41) {
                format_text(text_buffer, bid_refused_screen_text_8, club->short_name_gender, club->short_name_gender, club->short_name);
            } else {
                if (reason != 25 && reason != 40) {
                    if (reason == 26) {
                        if (deal_type == 0) {
                            get_nation_adjective(&nations[SPAIN], out, 100, 13);
                            format_text(text_buffer, bid_refused_screen_text_9, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                        } else {
                            if (deal_type == 1) {
                                get_nation_adjective(&nations[SPAIN], out, 100, 13);
                                format_text(text_buffer, bid_refused_screen_text_10, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                            } else {
                                if (deal_type == 2) {
                                    get_nation_adjective(&nations[SPAIN], out, 100, 13);
                                    format_text(text_buffer, bid_refused_screen_text_11, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                                } else {
                                    get_nation_adjective(&nations[SPAIN], out, 100, 13);
                                    format_text(text_buffer, bid_refused_screen_text_12, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                                }
                            }
                        }
                    }
                } else {
                    if (deal_type == 0) {
                        if (reason == 25) {
                            get_nation_adjective(&nations[PAYS_BASQUE], out, 100, 13);
                        } else {
                            get_nation_adjective(club->nation, out, 100, 13);
                        }
                        format_text(text_buffer, bid_refused_screen_text_13, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                    } else {
                        if (deal_type == 1) {
                            if (reason == 25) {
                                get_nation_adjective(&nations[PAYS_BASQUE], out, 100, 13);
                            } else {
                                get_nation_adjective(club->nation, out, 100, 13);
                            }
                            format_text(text_buffer, transfer_manager_can_loan_player_text_6, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                        } else {
                            if (deal_type == 2) {
                                if (reason == 25) {
                                    get_nation_adjective(&nations[PAYS_BASQUE], out, 100, 13);
                                } else {
                                    get_nation_adjective(club->nation, out, 100, 13);
                                }
                                format_text(text_buffer, bid_refused_screen_text_14, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                            } else {
                                if (reason == 25) {
                                    get_nation_adjective(&nations[PAYS_BASQUE], out, 100, 13);
                                } else {
                                    get_nation_adjective(club->nation, out, 100, 13);
                                }
                                format_text(text_buffer, bid_refused_screen_text_15, club->short_name_gender, club->short_name_gender, 100, 100, club->short_name, out);
                            }
                        }
                    }
                }
            }
        } else {
            s32 page_value = screens.get_page_value(3);
            format_text(text_buffer, bid_refused_screen_text_16, clubs[page_value].short_name_gender, clubs[page_value].short_name_gender, arguments, clubs[page_value].short_name);
        }
    }
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)window_colour, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    format_text(text_buffer, back_label);
    return screens.draw_button(100, 555, 790, 590, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
}

// fn_008f16c0 exact
u32 on_okay_click_transfer_screens(s32 click)
{
    s32 code = row_first_or_usual((u32)&screens, (s16)click);
    if (code == 1) {
        return -9;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 fallback = follow_screen_link(click);
        return fallback;
    }
    return result;
}

// fn_008f1730 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
namespace here {
    u32 open_offer_review_screen(u32, u32);  // fn_008e9550
}

u32 open_news_offer_review(Person *first, u32 second)
{
    Person *offer_person;
    Person *other;
    Person *pointer;
    TransferOffer *record;
    u32 eax;
    Message o_scratch(0, 0);
    u32 receiver = (u32)news_manager;
    ((NewsObject *)receiver)->find_news(first, second, (NewsObject2 *)&o_scratch);
    offer_person = (Person *)((NewsObject *)&o_scratch)->get_value(6);
    other = (Person *)((NewsObject *)&o_scratch)->get_value(7);
    receiver = (u32)all_transfers;
    pointer = ((TransferManager *)receiver)->get_offer_slot(offer_person);
    record = (TransferOffer *)pointer->id;
    if (record->news_serial == other && (u8)record->status != 3) {
        eax = here::open_offer_review_screen((u32)pointer, 1);
    } else {
        eax = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0);
        if (eax) {
            screens.set_page_value(0, (s32)record, 0);
            eax = screens.set_page_value(1, (s32)other, 0);
        }
    }
    return eax;
}

// fn_008f1830 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
namespace here {
    u32 open_transfer_offer_screen(u32, u32);  // fn_008e9350
}

u32 open_news_offer(Person *person, u32 type)
{
    u32 receiver;
    Person *first;
    Person *second;
    Person *pointer;
    TransferOffer *record;
    u32 result;
    u8 status;
    Message o_work(0, 0);
    receiver = (u32)news_manager;
    ((NewsObject *)receiver)->find_news(person, type, (NewsObject2 *)&o_work);
    first = (Person *)((NewsObject *)&o_work)->get_value(6);
    second = (Person *)((NewsObject *)&o_work)->get_value(7);
    receiver = (u32)all_transfers;
    pointer = ((TransferManager *)receiver)->get_offer_slot(first);
    record = (TransferOffer *)pointer->id;
    if (record->news_serial == second && (status = record->status) != 3 && status != 2) {
        result = here::open_transfer_offer_screen((s32)&persons[(u32)record->person_id], (u32)pointer);
    } else {
        result = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0);
        if (result != 0) {
            screens.set_page_value(0, (s32)record, 0);
            result = screens.set_page_value(1, (s32)second, 0);
        }
    }
    return result;
}

// fn_008f1950 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
namespace here {
    u32 open_contract_offer(u32, u32, u32, u32);  // fn_004dd0f0
}
void before() {}

u32 open_news_contract_talks(Person *person, u32 type)
{
    Person *first;
    Person *second;
    Person *club;
    Person *pointer;
    TransferOffer *record;
    u32 result;
    Message o_work(0, 0);
    u32 receiver = (u32)news_manager;
    ((NewsObject *)receiver)->find_news(person, type, (NewsObject2 *)&o_work);
    first = (Person *)((NewsObject *)&o_work)->get_value(7);
    second = (Person *)((NewsObject *)&o_work)->get_value(8);
    u32 index = ((NewsObject *)&o_work)->get_value(0);
    club = &persons[index];
    receiver = (u32)all_transfers;
    pointer = ((TransferManager *)receiver)->get_offer_slot(first);
    record = (TransferOffer *)pointer->id;
    if (record->news_serial == second && (u8)record->status != 3) {
        result = here::open_contract_offer((u32)club, (u32)pointer, 1, 0);
    } else {
        result = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0);
        if (result != 0) {
            screens.set_page_value(0, (s32)record, 0);
            result = screens.set_page_value(1, (s32)second, 0);
        }
    }
    return result;
}

// fn_008f1a60 exact
struct cm_fn_008f1a60_seh {
    u32 prev;
    u32 handler;
    u32 state;
};
struct cm_fn_008f1a60_frame {
    u8 scratch[224];
    cm_fn_008f1a60_seh seh;
};

Person *open_news_bid_delay(Person *news_owner, u32 news_id)
{
    Person *eax;
    Person *ebx;
    Message o_blk_0(0u, 0u);
    u32 ecx = (u32)news_manager;
    ((NewsObject *)ecx)->find_news(news_owner, (s32)news_id, (NewsObject2 *)&o_blk_0);
    eax = (Person *)((NewsObject *)&o_blk_0)->get_value(9u);
    ecx = (u32)all_transfers;
    ebx = ((TransferManager *)ecx)->get_offer_slot(eax);
    eax = (Person *)screens.open_page((u32)draw_bid_delay_screen, (char *)(u32)click_bid_delay_screen, 1u, (char *)0u, (char *)0u);
    if (eax != 0) {
        screens.set_page_value(0, (s32)news_owner, 0);
        screens.set_page_value(1, (s32)news_id, 0);
        eax = (Person *)screens.set_page_value(2, (s32)ebx, 0);
    }
    return eax;
}

// fn_008f1b40 exact
namespace here {
    s32 open_transfer_offer_screen(s32, s32);  // fn_008e9350
}

u32 open_news_new_offer(Person *news_owner, s32 news_id)
{
    TransferOffer *offer;
    Person *offer_slot;
    Person *offer_serial;
    Person *person_id;
    Message message(0, 0);
    news_manager->find_news(news_owner, news_id, (NewsObject2 *)&message);
    person_id = (Person *)((NewsObject *)&message)->get_value(11);
    offer_serial = (Person *)((NewsObject *)&message)->get_value(12);
    offer_slot = all_transfers->get_offer_slot(person_id);
    offer = (TransferOffer *)offer_slot->id;
    if (offer->news_serial == offer_serial) {
        s8 status = offer->status;
        if (status != 3 && status != 2) {
            return here::open_transfer_offer_screen((s32)&persons[(s32)offer->person_id], (s32)offer_slot);
        }
    }
    return here::open_transfer_offer_screen((s32)&persons[(s32)offer->person_id], 0);
}

// fn_008f1c30 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

u32 open_news_loan_wage_offer(Person *news_owner, u32 news_id)
{
    u32 loan_wage;
    u32 local__8;
    s8 local__3;
    s8 local__2;
    Person *a;
    Person *b;
    TransferOffer *obj;
    Person *rec;
    StaffContracts *first;
    Club *base;
    u32 r;
    Message o_local_10(0, 0);
    news_manager->find_news(news_owner, news_id, (NewsObject2 *)&o_local_10);
    a = (Person *)((NewsObject *)&o_local_10)->get_value(6);
    b = (Person *)((NewsObject *)&o_local_10)->get_value(7);
    obj = (TransferOffer *)all_transfers->get_offer_slot(a)->id;
    if (obj->news_serial == b && (u8)obj->status != 3) {
        rec = &persons[(u32)obj->person_id];
        r = screens.open_page((u32)draw_loan_bid_screen, (char *)(u32)click_loan_bid_screen, 1, 0, 0);
        if (!r) {
            return r;
        }
        r = screens.set_page_value(0, (s32)rec, 0);
        first = (StaffContracts *)contract_manager_2->find_contract(rec);
        u32 other = (u32)contract_manager_2->find_offer((Club *)rec->id, obj->buying_club_id);
        if (!other) {
            {
                char file_name[256];
                char file_type[256];
                split_path(transfer_screens_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x237f);
                r = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return r;
        }
        u32 ratio = (u32)((s32)((u32)((s32)(*(u32 *)(other + 12) * 100u) / (s32)first->wage) + 5u) / 10) * 10u;
        r = screens.set_page_value(1, (s32)first->wage, 0);
        r = screens.set_page_value(2, (s32)first->wage, 0);
        a = (Person *)contract_manager_2->find_contract(rec);
        base = clubs;
        found_contract = (PersonContract *)a;
        all_transfers->get_loan_period(&base[(u32)obj->buying_club_id], a ? &base[(u32)a->first_name] : 0, rec, (u32)&local__3, (u32)&local__8, (u32)&local__2, (u32)&loan_wage);
        r = screens.set_page_value(3, (u32)(s32)local__3, 0);
        r = screens.set_page_value(4, local__8 & 0xffff, 0);
        r = screens.set_page_value(5, (u32)(s32)local__2, 0);
        r = screens.set_page_value(6, loan_wage & 0xffff, 0);
        r = screens.set_page_value(7, (s32)obj, 0);
        r = screens.set_page_value(8, other, 0);
        r = screens.set_page_value(9, (s32)obj->news_serial, 0);
        r = screens.set_page_value(10, (u32)0, 0);
        r = screens.set_page_value(11, ratio, 0);
        r = screens.set_page_value(12, (u32)(s32)(s8)(u32)((DbFiles *)(other + 0x2d))->month_index(), 0);
        r = screens.set_page_value(13, (u32)*(u16 *)(other + 0x2f), 0);
        r = screens.set_page_value(14, (u32)(s32)*(s8 *)(other + 0x1c), 0);
        r = screens.set_page_value(15, (u32)(s32)*(s8 *)(other + 0x1d), 0);
        r = screens.set_page_value(16, ratio, 0);
        r = screens.set_page_value(17, (u32)(s32)(s8)(u32)((DbFiles *)(other + 0x2d))->month_index(), 0);
        r = screens.set_page_value(18, (u32)*(u16 *)(other + 0x2f), 0);
        r = screens.set_page_value(19, (u32)(s32)*(s8 *)(other + 0x1c), 0);
        r = screens.set_page_value(20, (u32)(s32)*(s8 *)(other + 0x1d), 0);
    } else {
        r = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0);
        if (!r) {
            return r;
        }
        r = screens.set_page_value(0, (s32)obj, 0);
        r = screens.set_page_value(1, (s32)b, 0);
    }
    return r;
}

// fn_008f2010 exact
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
};
struct Bits0_6 {
    u8 field : 6;
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_bid_delay_screen()
{
    s32 row_data;
    s32 title_colour;
    s32 panel_colour;
    char out[300];
    Club *buying_club;
    s32 *offer;
    Person *person;
    s16 light_grey_colour_2 = light_grey_colour;
    *(s16 *)&title_colour = blue_colour;
    s32 page_offset = current_page * 768;
    *(s16 *)&panel_colour = light_grey_colour_2;
    s32 page_manager = *(s32 *)((u32)page_managers + page_offset);
    *(s8 *)&row_data = 2;
    *(s8 *)((u8 *)&row_data + 1) = 1;
    *(s8 *)((u8 *)&row_data + 2) = 1;
    offer = (s32 *)*(s32 *)screens.get_page_value(2);
    person = &persons[offer[3]];
    s32 own_club = (s32)club_unless_5(person);
    buying_club = &clubs[offer[2]];
    set_person_background(person, 0, 0);
    get_club_colours((Club *)*(s32 *)(page_manager + 57), 1, (u32)&title_colour, (u32)&panel_colour);
    screens.draw_title_bar(panel_colour, title_colour, ((Club *)*(s32 *)(page_manager + 57))->name);
    format_person_name(person, out, 300, 1);
    format_text(text_buffer, bid_delay_screen_text_1, out);
    screens.draw_heading(text_buffer, 1);
    s8 window_colour = 405 / here::get_font_height(3);
    format_text(text_buffer, bid_delay_screen_text_2, 100, *(s8 *)(own_club + 82), *(s8 *)(own_club + 82), buying_club->short_name_gender, buying_club->short_name_gender, out, own_club + 4, buying_club->name);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, window_colour, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    s16 panel = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 3, (char *)&row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, back_label);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, reject_button_label);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, accept_button_text);
    ((T *)&screens)->add_button(panel, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}

// fn_008f22c0 exact
s32 click_bid_delay_screen(s32 click)
{
    Person *offer_slot;
    Person *news_owner;
    news_owner = (Person *)screens.get_page_value(0);
    s32 news_id = screens.get_page_value(1);
    s32 action = row_first_or_usual((u32)&screens, (s16)click);
    if (action == 3) {
        news_manager->set_news_value(news_owner, news_id, 7, 1, 0);
        news_manager->set_news_value(news_owner, news_id, 8, 1, 0);
        return -9;
    }
    if ((s16)click != -1) {
    }
    s32 choice_code = row_first_or_usual((u32)&screens, (s16)click);
    if (choice_code == 2) {
        news_manager->set_news_value(news_owner, news_id, 7, 1, 0);
        news_manager->set_news_value(news_owner, news_id, 8, 0, 0);
        offer_slot = (Person *)screens.get_page_value(2);
        if (*(s8 *)(offer_slot->id + 44) == 17) {
            all_transfers->cancel_offer(offer_slot, 0, 6);
            return -9;
        }
        all_transfers->reject_offer(offer_slot, 0, 6);
        return -9;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)click);
    if (row == 1) {
        return -9;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 result_2 = follow_screen_link(click);
        return result_2;
    }
    return result;
}

// fn_008f2470 exact
u32 open_offer_changed_screen(TransferOffer *first, Person *second)
{
    u32 result = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0);
    if (result) {
        screens.set_page_value(0, (s32)first, 0);
        result = screens.set_page_value(1, (s32)second, 0);
    }
    return result;
}

// fn_008f24c0 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);  // fn_0055fba0
};
struct Bits0_6 {
    u8 field : 6;
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_offer_changed_screen()
{
    char person_name[300];
    s32 title_background_colour;
    s32 light_grey_colour_2;
    Person *person;
    TransferOffer *offer;
    Club *buying_club;
    Person *own_club;
    Person *offer_serial;
    Club *club;
    *(s16 *)&title_background_colour = blue_colour;
    *(s16 *)&light_grey_colour_2 = light_grey_colour;
    Text text(0);
    s32 text_row = 0;
    offer = (TransferOffer *)screens.get_page_value(0);
    offer_serial = (Person *)screens.get_page_value(1);
    club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
    person = &persons[(s32)offer->person_id];
    set_person_background(person, 0, 0);
    buying_club = &clubs[(s32)offer->buying_club_id];
    own_club = (Person *)club_unless_5(person);
    get_club_colours(club, 1, (u32)&title_background_colour, (u32)&light_grey_colour_2);
    screens.draw_title_bar(light_grey_colour_2, title_background_colour, club->name);
    format_person_name(person, person_name, 300, 1);
    format_text(text_buffer, bid_delay_screen_text_1, person_name);
    ((CompText *)&text)->set_text(text_buffer);
    ((CompText *)&text)->add_replacement(person_name, 2007, (s32)person);
    s32 early_1 = ((T *)page_displays[current_page].display)->create_area(100, 80, 790, 125, 1, 0, 1, 0, 2, 0, -1);
    ((CompText *)&text)->draw_wrapped_text(early_1, 100, 790, (u32)&text_row, 6, yellow_colour, 1, 0);
    u8 line_count = 405 / here::get_font_height(3);
    if (offer->news_serial != offer_serial) {
        format_text(text_buffer, offer_changed_screen_text_1, buying_club->short_name_gender, buying_club->short_name_gender, buying_club->short_name, person_name);
    } else {
        s8 status = offer->status;
        if (status == 2) {
            format_text(text_buffer, offer_changed_screen_text_2, *(s8 *)&own_club->value, *(s8 *)&own_club->value, (s32)own_club + 56, person_name);
        } else {
            if (status != 5 && status != 6) {
                if (status == 3) {
                    format_text(text_buffer, offer_changed_screen_text_3, buying_club->short_name_gender, buying_club->short_name_gender, buying_club->short_name, person_name);
                }
            } else {
                format_text(text_buffer, offer_changed_screen_text_4, *(s8 *)&own_club->value, *(s8 *)&own_club->value, (s32)own_club + 56, person_name);
            }
        }
    }
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)line_count, 3, light_grey_colour, text_buffer, (s32)own_club + 56, 2005, own_club, buying_club->short_name, 2005, buying_club, person_name, 2007, person, 0);
    draw_menubar(4, 0);
    format_text(text_buffer, offer_changed_screen_text_5);
    screens.draw_button(100, 555, 790, 590, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
}

// fn_008f2800 exact
u32 on_offer_changed_click(s32 click)
{
    s32 code = row_first_or_usual((u32)&screens, (s16)click);
    if (code == 3) {
        return -10;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 fallback = follow_screen_link(click);
        return fallback;
    }
    return result;
}

// fn_008f2870 exact
u32 open_remove_exchange_screen(u32 first, Person *second)
{
    u32 result = screens.open_page((u32)draw_remove_exchange_screen, (char *)(u32)click_remove_exchange_screen, 1, 0, 0);
    if (result) {
        screens.set_page_value(0, first, 0);
        result = screens.set_page_value(1, (s32)second, 0);
    }
    return result;
}

// fn_008f28c0 exact
struct T {
    s32 add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

u32 draw_remove_exchange_screen()
{
    char out[400];
    char text[200];
    char out_2[400];
    u8 pair[2];
    Person *target_person;
    Person *person;
    Person *exchange_person;
    Club *club;
    s16 wa = blue_colour;
    s16 wb = light_grey_colour;
    pair[0] = 3;
    pair[1] = 1;
    TransferOffer *offer = (TransferOffer *)*(s32 *)screens.get_page_value(0);
    s32 exchange_id = screens.get_page_value(1);
    person = persons;
    exchange_person = &person[exchange_id];
    target_person = &person[(s32)offer->person_id];
    s32 page_manager = page_managers[current_page].manager;
    club = (Club *)*(s32 *)(page_manager + 57);
    set_person_background(target_person, 0, 0);
    get_club_colours(club, 1, (u32)&wa, (u32)&wb);
    screens.draw_title_bar(*(s32 *)&wb, *(s32 *)&wa, club->name);
    format_person_name(exchange_person, out_2, 400, 5);
    format_text(text_buffer, remove_exchange_screen_text_1, out_2);
    screens.draw_heading(text_buffer, 1);
    format_person_name(exchange_person, out_2, 400, 1);
    format_person_name(target_person, out, 400, 1);
    Money money(exchange_person->value + (s32)offer->fee);
    format_money_amount(text, 200, ((Cash *)&money)->get_converted_amount(6), 6);
    format_text(text_buffer, remove_exchange_screen_text_2, out_2, out, text);
    s8 early_1 = (s8)(405 / here::get_font_height(3));
    draw_formatted_cell(110, 140, 780, 545, 2, 0, early_1, 3, light_grey_colour, text_buffer, out_2, 2007, exchange_person, out, 2007, target_person, 0);
    draw_menubar(4, 0);
    s16 panel = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&pair[0], 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    return ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}

// fn_008f2b90 exact

s32 click_remove_exchange_screen(s32 click)
{
    s32 item;
    s32 clicked_row_check = row_first_or_usual((u32)&screens, (s16)click);
    if (clicked_row_check == 1) {
        return -9;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)click);
    if (row == 2) {
        s32 draft_slot = screens.get_page_value(0);
        TransferOffer *offer = (TransferOffer *)*(s32 *)draft_slot;
        Club *buying_club = &clubs[(s32)offer->buying_club_id];
        s32 exchange_id = screens.get_page_value(1);
        *(s32 *)&offer->fee += persons[exchange_id].value;
        offer->exchange_list->current_node = offer->exchange_list->head_node;
        while ((item = offer->exchange_list->next_item()) != 0) {
            if (*(s32 *)item == exchange_id) {
                all_transfers->remove_player_from_offers(&persons[exchange_id], offer, 1, 0);
                if (is_managed_by_human(buying_club, 0, 1, 0, 0) == 0) {
                    all_transfers->complete_offer((Person *)draft_slot, 1);
                    return -10;
                }
                return -10;
            }
        }
        return -10;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        return follow_screen_link(click);
    }
    return result;
}

// fn_008f2d20 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
namespace here {
    u32 open_offer_submit_screen(u32, u32, u32);  // fn_008f2e10
}

u32 open_news_offer_submit(Person *first, u32 second)
{
    u32 receiver;
    Person *offer_person;
    Person *other;
    Person *pointer;
    TransferOffer *record;
    u32 eax;
    Message o_scratch(0, 0);
    receiver = (u32)news_manager;
    ((NewsObject *)receiver)->find_news(first, second, (NewsObject2 *)&o_scratch);
    offer_person = (Person *)((NewsObject *)&o_scratch)->get_value(6);
    other = (Person *)((NewsObject *)&o_scratch)->get_value(7);
    receiver = (u32)all_transfers;
    pointer = ((TransferManager *)receiver)->get_offer_slot(offer_person);
    record = (TransferOffer *)pointer->id;
    if ((record && record->news_serial != other) || (u8)record->status == 3) {
        eax = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0);
        if (eax) {
            screens.set_page_value(0, (s32)record, 0);
            eax = screens.set_page_value(1, (s32)other, 0);
        }
        return eax;
    }
    eax = here::open_offer_submit_screen((u32)pointer, (u32)first, second);
    return eax;
}

// fn_008f2e10 exact
void open_offer_submit_screen(s32 *offer_slot, Person *news_owner, u32 news_id)
{
    u32 eax = screens.open_page((u32)draw_offer_submit_screen, (char *)(u32)click_offer_submit_screen, 1u, (char *)0u, (char *)0u);
    if (eax != 0u) {
        screens.set_page_value(0, (s32)offer_slot, 0);
        screens.set_page_value(1, (s32)news_owner, 0);
        screens.set_page_value(2, (s32)news_id, 0);
        screens.set_page_value(3, (s32)0, 0);
        screens.set_page_value(4, (s32)*(u32 *)((u32)offer_slot[0] + 0x24u), 0);
        screens.set_page_value(5, (s32)*(u32 *)((u32)offer_slot[0] + 0x0cu), 0);
        screens.set_page_value(6, (s32)0, 0);
    }
}

// fn_008f2ec0 plays
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
};
struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
struct TransferOfferObject { u8 body[0x41]; TransferOfferObject(s32, s32, s32, s32, s32); };  // fn_008e56a0
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma optimize("p", on)
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}
void before() {}

void draw_offer_submit_screen()
{
    u32 money_value[2];
    char exchange_names[2000];
    char exchange_list_text[1000];
    char player_name[400];
    s16 offer_problem;
    s32 blue_colour_2;
    s32 light_grey_colour_2;
    char money_text[52];
    Person *exchange_people[5];
    Display *yes_no_display;
    Display *cancel_delay_display;
    char *name;
    Club *club;
    Club *buying_club;
    TransferOffer *offer;
    Club *fee_amount;
    Person *exchange_person;
    LinkedList *exchange_list;
    Person *player_contract;
    LinkedList *new_exchange_list;
    TransferOffer *source_offer;
    TransferOffer *new_offer;
    Date *date;
    TransferOffer *draft;
    HumanManager *human_manager;
    s16 default_blue = blue_colour;
    *(s16 *)&light_grey_colour_2 = light_grey_colour;
    *(s16 *)&blue_colour_2 = default_blue;
    s8 exchange_count = 0;
    NamedClub *source_slot = (NamedClub *)screens.get_page_value(0);
    human_manager = human_managers;
    NamedClub *source_slot_or_club = source_slot;
    s32 draft_slot = human_manager->get_negotiation_pointers_2(0);
    club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
    s32 person_id = screens.get_page_value(5);
    draft = (TransferOffer *)*(s32 *)draft_slot;
    Person *offered_person = &persons[person_id];
    if (draft == 0) {
        new_offer = (TransferOffer *)new TransferOfferObject((s32)offered_person, (s32)club, 0, -1, 0);
        NamedClub *source_slot_for_copy = source_slot_or_club;
        *(s32 *)draft_slot = (s32)new_offer;
        source_offer = source_slot_for_copy->field_0;
        new_offer->linked_offers = source_offer->linked_offers;
        new_offer->exchange_list = source_offer->exchange_list;
        new_offer->buying_club_id = source_offer->buying_club_id;
        new_offer->person_id = source_offer->person_id;
        new_offer->amended_by_manager = source_offer->amended_by_manager;
        date = (Date *)((s32)source_offer + 18);
        new_offer->job = source_offer->job;
        Date unused = ((ClubRecords2 *)((s32)new_offer + 18))->copy_date(date);
        new_offer->schedule_period = source_offer->schedule_period;
        new_offer->fee = source_offer->fee;
        new_offer->loan_flag = source_offer->loan_flag;
        new_offer->offer_id = source_offer->offer_id;
        new_offer->news_serial = source_offer->news_serial;
        new_offer->slot_index = source_offer->slot_index;
        new_offer->status = source_offer->status;
        new_offer->is_public = source_offer->is_public;
        new_offer->refusal_count = source_offer->refusal_count;
        new_offer->is_free_signing = source_offer->is_free_signing;
        ((SBits0_4 *)&new_offer->completion_timing)->field = ((SBits0_4 *)&source_offer->completion_timing)->field;
        s32 new_appearance_fee_address = (s32)&new_offer->appearance_fee;
        ((Bits32_0_4 *)&new_offer->release_clause_status)->field = ((Bits32_0_4 *)&source_offer->release_clause_status)->field;
        s32 source_appearance_fee_address = (s32)&source_offer->appearance_fee;
        *(s32 *)new_appearance_fee_address = *(s32 *)source_appearance_fee_address;
        s32 new_goal_fee_address = (s32)&new_offer->clause_goal_fee;
        *(s8 *)(new_appearance_fee_address + 4) = *(s8 *)(source_appearance_fee_address + 4);
        s32 source_goal_fee_address = (s32)&source_offer->clause_goal_fee;
        *(s32 *)new_goal_fee_address = source_offer->clause_goal_fee;
        *(s8 *)(new_goal_fee_address + 4) = *(s8 *)(source_goal_fee_address + 4);
        new_offer->sell_on_percentage = source_offer->sell_on_percentage;
        new_offer->instalments = source_offer->instalments;
        ((TransferOffer *)*(s32 *)draft_slot)->linked_offers = 0;
        if (((TransferOffer *)*(s32 *)draft_slot)->exchange_list != 0) {
            new_exchange_list = (LinkedList *)new ListObject();
            NamedClub *source_slot_for_list = source_slot_or_club;
            ((TransferOffer *)*(s32 *)draft_slot)->exchange_list = new_exchange_list;
            ((TransferOffer *)*(s32 *)draft_slot)->exchange_list->copy_list_from(source_slot_for_list->field_0->exchange_list);
        }
    }
    offer = (TransferOffer *)*(s32 *)draft_slot;
    buying_club = &clubs[(s32)offer->buying_club_id];
    player_contract = (Person *)contract_manager_2->find_contract(offered_person);
    found_contract = (PersonContract *)player_contract;
    if (player_contract != 0 && ((Bits0_6 *)&player_contract->nation_contract_expires.leap)->field != 5) {
        source_slot_or_club = (NamedClub *)&clubs[(s32)player_contract->first_name];
    } else {
        source_slot_or_club = 0;
    }
    set_person_background(offered_person, 0, 0);
    get_club_colours(club, 1, (u32)&blue_colour_2, (u32)&light_grey_colour_2);
    name = club->name;
    screens.draw_title_bar(light_grey_colour_2, blue_colour_2, name);
    s8 offer_state = all_transfers->check_offer_progress(offer, club, (u32)&offer_problem, 1);
    screens.set_page_value(3, offer_problem, 0);
    screens.set_page_value(6, offer_state, 0);
    if (offer_state == 0) {
        format_text(text_buffer, offer_submit_screen_text_1);
    } else if (offer_state == 1) {
        format_text(text_buffer, offer_submit_screen_text_2);
    } else {
        format_text(text_buffer, offer_submit_screen_text_3);
    }
    screens.draw_heading(text_buffer, 1);
    format_person_name(&persons[(s32)offer->person_id], player_name, 400, 1);
    if (offer_state == 0) {
        exchange_list = offer->exchange_list;
        if (exchange_list != 0) {
            exchange_list->current_node = exchange_list->head_node;
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    if (exchange_count >= 5) {
                        REPORT_ERROR(transfer_screens_source, 0x15e1);
                    } else {
                        exchange_person = &persons[*(s32 *)item];
                        exchange_people[exchange_count] = exchange_person;
                        format_person_name(exchange_person, (char *)((u32)exchange_names + exchange_count * 400), 400, 1);
                        exchange_count++;
                    }
                    item = offer->exchange_list->next_item();
                } while (item != 0);
                if (exchange_count == 1) {
                    strcpy(exchange_list_text, exchange_names);
                } else if (exchange_count == 2) {
                    format_text(exchange_list_text, offer_submit_screen_text_4, exchange_names, &exchange_names[400]);
                } else if (exchange_count == 3) {
                    format_text(exchange_list_text, offer_submit_screen_text_5, exchange_names, &exchange_names[400], &exchange_names[800]);
                } else if (exchange_count == 4) {
                    format_text(exchange_list_text, offer_submit_screen_text_6, exchange_names, &exchange_names[400], &exchange_names[800], &exchange_names[1200]);
                } else if (exchange_count == 5) {
                    format_text(exchange_list_text, offer_submit_screen_text_7, exchange_names, &exchange_names[400], &exchange_names[800], &exchange_names[1200], &exchange_names[1600]);
                }
            }
        }
        fee_amount = offer->fee;
        s32 appearance_fee = offer->appearance_fee;
        s32 extra_clause_total = offer->sell_on_percentage * offered_person->value / 100 + offer->clause_goal_fee;
        Club *fee_amount_copy = (Club *)((s32)fee_amount);
        double total_value = (double)(extra_clause_total + appearance_fee + (s32)fee_amount);
        if (total_value > (double)(s32)fee_amount_copy) {
            *(s32 *)&money_value = (s32)total_value;
            format_money_amount(money_text, 50, ((Cash *)&money_value)->get_converted_amount(6), 6);
            s32 club_id = club->id;
            s32 buying_id_address = (s32)&offer->buying_club_id;
            if (exchange_count == 0) {
                if (club_id == *(s32 *)buying_id_address) {
                    format_text(text_buffer, offer_submit_screen_text_8, source_slot_or_club->short_name_gender, source_slot_or_club->short_name_gender, player_name, (s32)source_slot_or_club + 56, money_text);
                } else {
                    format_text(text_buffer, offer_submit_screen_text_9, buying_club->short_name_gender, buying_club->short_name_gender, player_name, buying_club->short_name, money_text);
                }
            } else if (club_id == *(s32 *)buying_id_address) {
                format_text(text_buffer, offer_submit_screen_text_10, source_slot_or_club->short_name_gender, source_slot_or_club->short_name_gender, player_name, (s32)source_slot_or_club + 56, money_text, exchange_list_text);
            } else {
                format_text(text_buffer, offer_submit_screen_text_11, buying_club->short_name_gender, buying_club->short_name_gender, player_name, buying_club->short_name, money_text, exchange_list_text);
            }
        } else {
            *(s32 *)&money_value = (s32)fee_amount;
            format_money_amount(money_text, 50, ((Cash *)&money_value)->get_converted_amount(6), 6);
            s32 fee_address = (s32)&offer->fee;
            if (exchange_count == 0) {
                if (*(s32 *)fee_address > 0) {
                    if (club->id == (s32)offer->buying_club_id) {
                        format_text(text_buffer, offer_submit_screen_text_12, source_slot_or_club->short_name_gender, source_slot_or_club->short_name_gender, player_name, (s32)source_slot_or_club + 56, money_text);
                    } else {
                        format_text(text_buffer, offer_submit_screen_text_13, buying_club->short_name_gender, buying_club->short_name_gender, player_name, buying_club->short_name, money_text);
                    }
                } else {
                    if (club->id == (s32)offer->buying_club_id) {
                        NamedClub *player_club = source_slot_or_club;
                        if (player_club != 0) {
                            format_text(text_buffer, offer_submit_screen_text_14, player_club->short_name_gender, player_club->short_name_gender, player_name, (s32)player_club + 56);
                        } else {
                            format_text(text_buffer, offer_submit_screen_text_15, player_name);
                        }
                    } else {
                        format_text(text_buffer, offer_submit_screen_text_16, buying_club->short_name_gender, buying_club->short_name_gender, player_name, buying_club->short_name);
                    }
                }
            } else {
                if (*(s32 *)fee_address > 0) {
                    if (club->id == (s32)offer->buying_club_id) {
                        format_text(text_buffer, offer_submit_screen_text_17, source_slot_or_club->short_name_gender, source_slot_or_club->short_name_gender, player_name, (s32)source_slot_or_club + 56, money_text, exchange_list_text);
                    } else {
                        format_text(text_buffer, offer_submit_screen_text_18, buying_club->short_name_gender, buying_club->short_name_gender, player_name, buying_club->short_name, money_text, exchange_list_text);
                    }
                } else if (club->id == (s32)offer->buying_club_id) {
                    format_text(text_buffer, offer_submit_screen_text_19, source_slot_or_club->short_name_gender, source_slot_or_club->short_name_gender, player_name, (s32)source_slot_or_club + 56, exchange_list_text);
                } else {
                    format_text(text_buffer, offer_submit_screen_text_20, buying_club->short_name_gender, buying_club->short_name_gender, player_name, buying_club->short_name, exchange_list_text);
                }
            }
        }
    } else {
        s16 problem_code = offer_problem;
        if (problem_code == 3) {
            format_text(text_buffer, offer_submit_screen_text_21, buying_club->name_gender, buying_club->name_gender, 100, buying_club->name, player_name);
        } else if (problem_code == 4) {
            format_text(text_buffer, offer_submit_screen_text_22, buying_club->name_gender, buying_club->name_gender, buying_club->name);
        } else if (problem_code == 34) {
            format_text(text_buffer, offer_submit_screen_text_23, buying_club->name_gender, buying_club->name_gender, buying_club->name);
        } else if (problem_code == 5) {
            format_text(text_buffer, offer_submit_screen_text_22, source_slot_or_club->field_37, source_slot_or_club->field_37, (s32)source_slot_or_club + 4);
        } else if (problem_code == 35) {
            format_text(text_buffer, offer_submit_screen_text_23, buying_club->name_gender, buying_club->name_gender, buying_club->name);
        } else if (problem_code == 23) {
            format_text(text_buffer, offer_submit_screen_text_24, club->name_gender, club->name_gender, name);
        } else if (problem_code == 24) {
            format_text(text_buffer, offer_submit_screen_text_25, club->name_gender, club->name_gender, name);
        } else if (problem_code == 14) {
            format_text(text_buffer, offer_submit_screen_text_26, club->name_gender, club->name_gender, name);
        } else if (problem_code == 20) {
            format_text(text_buffer, offer_submit_screen_text_27, club->name_gender, club->name_gender, name);
        } else if (problem_code == 21) {
            format_text(text_buffer, offer_submit_screen_text_28, club->name_gender, club->name_gender, name);
        } else if (problem_code == 12) {
            format_text(text_buffer, offer_submit_screen_text_29, club->name_gender, club->name_gender, name);
        } else if (problem_code == 13) {
            format_text(text_buffer, offer_submit_screen_text_30, club->name_gender, club->name_gender, name);
        } else if (problem_code == 15) {
            format_text(text_buffer, offer_submit_screen_text_31, club->name_gender, club->name_gender, name);
        } else if (problem_code == 16) {
            format_text(text_buffer, offer_submit_screen_text_32, club->name_gender, club->name_gender, name);
        } else if (problem_code == 17) {
            format_text(text_buffer, offer_submit_screen_text_33, club->name_gender, club->name_gender, name);
        }
    }
    s32 window_colour = 405 / here::get_font_height(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)window_colour, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    if (offer_state == 2) {
        s16 back_only_table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 1, 0, 1, 0, 1, 0, -1);
        format_text(text_buffer, back_label);
        ((T *)&screens)->add_button(back_only_table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    } else if (offer_state == 1) {
        *(s8 *)((u8 *)&source_slot_or_club + 1) = offer_state;
        *(s8 *)((u8 *)&source_slot_or_club + 2) = offer_state;
        cancel_delay_display = (Display *)page_displays[current_page].display;
        *(s8 *)&source_slot_or_club = 2;
        s16 cancel_delay_table = cancel_delay_display->create_area(100, 555, 790, 590, 3, (char *)&source_slot_or_club, 1, 0, 1, 0, -1);
        format_text(text_buffer, back_label);
        ((T *)&screens)->add_button(cancel_delay_table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        format_text(text_buffer, cancel_label);
        ((T *)&screens)->add_button(cancel_delay_table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        format_text(text_buffer, delay_button_label);
        ((T *)&screens)->add_button(cancel_delay_table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
    } else {
        s32 current_page_scaled = current_page * 768;
        *(s8 *)&offered_person = 3;
        yes_no_display = (Display *)*(s32 *)((u32)page_displays + current_page_scaled);
        *(s8 *)((u8 *)&offered_person + 1) = 1;
        *(s8 *)((u8 *)&offered_person + 2) = 1;
        *(s8 *)((u8 *)&offered_person + 3) = 1;
        s16 yes_no_table = yes_no_display->create_area(100, 555, 790, 590, 4, (char *)&offered_person, 1, 0, 1, 0, -1);
        format_text(text_buffer, back_label);
        ((T *)&screens)->add_button(yes_no_table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        format_text(text_buffer, no_label);
        ((T *)&screens)->add_button(yes_no_table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        format_text(text_buffer, delay_button_label);
        ((T *)&screens)->add_button(yes_no_table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
        format_text(text_buffer, yes_label);
        ((T *)&screens)->add_button(yes_no_table, 3, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    }
}

// fn_008f3c70 plays alone
#include "game.h"
struct T {
    s32 must_club_accept_offer(s32, s32, s32);  // fn_008cd240
    void destroy_transfer_offer();  // fn_008e5710
};

s32 click_offer_submit_screen(s32 click)
{
    s32 result;
    Person *offer_serial;
    s32 slot_id;
    Person *old_slot;
    s32 draft_slot;
    char *text;
    s32 widget;
    char *draft_object;
    Club *club;
    s16 event_code;
    s32 button_value;
    s16 current_page_2;
    s8 news_id;
    s32 page_value;
    Person *page_value_2;
    s32 click_2;
    s32 click_3;
    TransferOffer *transfer_offer;
    s16 widget_id;
    s32 other_widget_value;
    TransferOffer *transfer_offer_2;
    s16 widget_id_2;
    s32 offer_widget_value;
    s8 status;
    TransferOffer *transfer_offer_3;
    s16 widget_id_3;
    s32 first_row;
    s16 widget_id_4;
    s32 row;
    s16 widget_id_5;
    s32 row_2;
    s32 row_choice;
    s8 offer_state;
    draft_slot = human_managers->get_negotiation_pointers_2(0);
    club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
    old_slot = (Person *)screens.get_page_value(0);
    news_id = screens.get_page_value(3);
    offer_serial = (Person *)screens.get_page_value(4);
    offer_state = screens.get_page_value(6);
    widget = click;
    current_page_2 = current_page;
    row_choice = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_choice == 2) {
        if (offer_state == (s8)row_choice) {
            all_transfers->reject_broken_offer((TransferOffer *)old_slot->id, club, news_id, 1);
        }
    } else {
        row_2 = row_first((u32)&screens, (s16)widget);
        widget_id_5 = row_2;
        if ((s16)row_2 == 0) {
            widget_id_5 = fallback_widget_id;
        }
        if (widget_id_5 != 1) {
            row = row_first((u32)&screens, (s16)widget);
            widget_id_4 = row;
            if ((s16)row == 0) {
                widget_id_4 = fallback_widget_id;
            }
            if (widget_id_4 != 4) {
                first_row = row_first((u32)&screens, (s16)widget);
                widget_id_3 = first_row;
                if ((s16)first_row == 0) {
                    widget_id_3 = fallback_widget_id;
                }
                if (widget_id_3 != 3) {
                    goto otherwise;
                }
            }
        }
        transfer_offer_3 = (TransferOffer *)old_slot->id;
        if (transfer_offer_3->news_serial == offer_serial) {
            status = transfer_offer_3->status;
            if (status != 2 && status != 3) {
                goto otherwise;
            }
        }
        text = (char *)*(s32 *)draft_slot;
        if (text != 0) {
            ((T *)text)->destroy_transfer_offer();
            delete_object((s32)text);
        }
        *(s32 *)draft_slot = 0;
        slot_id = old_slot->id;
        if (screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0) != 0) {
            screens.set_page_value(0, slot_id, 0);
            screens.set_page_value(1, (s32)offer_serial, 0);
        }
        return -11;
    otherwise:;
        if ((s16)widget != -1) {
            offer_widget_value = *(s32 *)(page_displays[current_page_2].display + (s16)widget * 396 + 0xba966);
        } else {
            offer_widget_value = 0;
        }
        widget_id_2 = offer_widget_value;
        if ((s16)offer_widget_value == 0) {
            widget_id_2 = fallback_widget_id;
        }
        if (widget_id_2 == 1) {
            transfer_offer_2 = (TransferOffer *)old_slot->id;
            if (club == &clubs[(s32)transfer_offer_2->buying_club_id]) {
                all_transfers->cancel_offer(old_slot, 0, news_id);
                draft_object = (char *)*(s32 *)draft_slot;
                if (draft_object != 0) {
                    ((T *)draft_object)->destroy_transfer_offer();
                    delete_object((s32)draft_object);
                }
                *(s32 *)draft_slot = 0;
                return -9;
            }
            click = 0;
            if (((T *)all_transfers)->must_club_accept_offer((s32)transfer_offer_2, 0, (u32)&click) != 0) {
                click_3 = click;
                if (screens.open_page((u32)draw_bid_blocked_screen, (char *)(u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                    screens.set_page_value(0, (s32)old_slot, 0);
                    screens.set_page_value(1, 27, 0);
                    screens.set_page_value(2, (s16)click_3, 0);
                    return -4;
                }
            } else {
                all_transfers->reject_offer(old_slot, 0, click);
                draft_object = (char *)*(s32 *)draft_slot;
                if (draft_object != 0) {
                    ((T *)draft_object)->destroy_transfer_offer();
                    delete_object((s32)draft_object);
                }
                *(s32 *)draft_slot = 0;
                return -9;
            }
        } else {
            if ((s16)widget != -1) {
                other_widget_value = *(s32 *)(page_displays[current_page_2].display + (s16)widget * 396 + 0xba966);
            } else {
                other_widget_value = 0;
            }
            widget_id = other_widget_value;
            if ((s16)other_widget_value == 0) {
                widget_id = fallback_widget_id;
            }
            if (widget_id == 4) {
                page_value_2 = (Person *)screens.get_page_value(1);
                page_value = screens.get_page_value(2);
                transfer_offer = (TransferOffer *)old_slot->id;
                if (club->id == (s32)transfer_offer->buying_club_id) {
                    news_manager->set_news_value(page_value_2, page_value, 9, 18, 0);
                } else {
                    if (((T *)all_transfers)->must_club_accept_offer((s32)transfer_offer, 0, (u32)&click) != 0) {
                        click_2 = click;
                        if (screens.open_page((u32)draw_bid_blocked_screen, (char *)(u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                            screens.set_page_value(0, (s32)old_slot, 0);
                            screens.set_page_value(1, 35, 0);
                            screens.set_page_value(2, (s16)click_2, 0);
                            return -4;
                        }
                        return -4;
                    }
                    news_manager->set_news_value(page_value_2, page_value, 9, 17, 0);
                }
                all_transfers->counter_offer((TransferOffer *)old_slot->id, club, news_id);
                draft_object = (char *)*(s32 *)draft_slot;
                if (draft_object != 0) {
                    ((T *)draft_object)->destroy_transfer_offer();
                    delete_object((s32)draft_object);
                }
                *(s32 *)draft_slot = 0;
                return -9;
            }
            if ((s16)widget != -1) {
                button_value = *(s32 *)(page_displays[current_page_2].display + (s16)widget * 396 + 0xba966);
            } else {
                button_value = 0;
            }
            event_code = button_value;
            if ((s16)button_value == 0) {
                event_code = fallback_widget_id;
            }
            if (event_code == 3) {
                all_transfers->record_club_agreement((TransferOffer *)old_slot->id, club);
                draft_object = (char *)*(s32 *)draft_slot;
                if (draft_object != 0) {
                    ((T *)draft_object)->destroy_transfer_offer();
                    delete_object((s32)draft_object);
                }
                *(s32 *)draft_slot = 0;
                return -9;
            }
            result = run_menubar_action(widget);
            if (result == 0) {
                return follow_screen_link(widget);
            }
            return result;
        }
        return -4;
    }
    draft_object = (char *)*(s32 *)draft_slot;
    if (draft_object != 0) {
        ((T *)draft_object)->destroy_transfer_offer();
        delete_object((s32)draft_object);
    }
    *(s32 *)draft_slot = 0;
    return -9;
}

// fn_008f4160 exact
void open_comparison_shortlist_screen(Person *first, u32 second)
{
    u64 result = screens.open_page((u32)draw_shortlist_confirm_screen, (char *)(u32)click_shortlist_confirm_screen, 1, 0, 0);
    if ((u32)result) {
        u32 first_id = first->id;
        screens.set_page_value(0, first_id, 0);
        result = screens.set_page_value(1, second, 0);
    }
    result;
}

// fn_008f41b0 plays
void open_compare_slot_screen(Person *person, u32 unused_value, s8 slot_number)
{
    if (screens.open_page((u32)draw_compare_slot_screen, (char *)(u32)click_compare_slot_screen, 1, 0, 0) != 0) {
        screens.set_page_value(0, person->id, 0);
        screens.set_page_value(1, slot_number == 1, 0);
    }
}

// fn_008f4210 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_compare_slot_screen()
{
    s16 text_style;
    s32 title_colour;
    s32 header_colour;
    char arguments[400];
    Person *person;
    Person *manager;
    *(s16 *)&title_colour = blue_colour;
    *(s16 *)&header_colour = light_grey_colour;
    *(s8 *)&text_style = 3;
    *(s8 *)((u8 *)&text_style + 1) = 1;
    person = &persons[screens.get_page_value(0)];
    manager = (Person *)page_managers[current_page].manager;
    s32 club = (s32)manager->club;
    if (club == 0) {
        club = (s32)manager->national_job_nation;
    }
    s32 is_first = screens.get_page_value(1);
    set_person_background(person, 0, 0);
    if (club != 0) {
        get_club_colours((Club *)club, 1, (u32)&title_colour, (u32)&header_colour);
    }
    format_person_name(manager, text_buffer, 2000, 1);
    screens.draw_title_bar(header_colour, title_colour, text_buffer);
    if (is_first != 0) {
        format_text(text_buffer, compare_slot_screen_text_1);
    } else {
        format_text(text_buffer, compare_slot_screen_text_2);
    }
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, arguments, 400, 1);
    if (is_first != 0) {
        format_text(text_buffer, compare_slot_screen_text_3, arguments);
    } else {
        format_text(text_buffer, compare_slot_screen_text_4, arguments);
    }
    s32 w = 405 / here::get_font_height(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)w, 3, light_grey_colour, text_buffer, arguments, 2007, person, 0);
    draw_menubar(4, 0);
    s32 table = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&text_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    if (is_first != 0) {
        ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
        format_text(text_buffer, yes_label);
        ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        return;
    }
    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 11, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 10, 0);
}

// fn_008f44d0 exact
struct R110 { u8 b[110]; };
inline R110 *person(s32 i) { return (R110 *)*(s32 *)&persons + i; }

s32 click_compare_slot_screen(s32 click)
{
    s32 result;
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)click);
    if (row_kind != 2) {
        s32 compare_code = row_first_or_usual((u32)&screens, (s16)click);
        if (compare_code != 11) {
            s32 row = row_first_or_usual((u32)&screens, (s16)click);
            if (row == 1) {
                ((ScoutManager *)*(s32 *)&scout_manager)->set_compared_person((s32)person(screens.get_page_value(0)), 0, 1);
                result = -9;
                return result;
            }
            s32 row_2 = row_first_or_usual((u32)&screens, (s16)click);
            if (row_2 == 10) {
                ((ScoutManager *)*(s32 *)&scout_manager)->set_compared_person((s32)person(screens.get_page_value(0)), 0, 2);
                result = -9;
                return result;
            }
            s32 result_2 = run_menubar_action(click);
            if (result_2 == 0) {
                return follow_screen_link(click);
            }
            return result_2;
        }
    }
    result = -9;
    return result;
}

// fn_008f4650 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_shortlist_confirm_screen()
{
    s16 button_layout;
    s32 blue_colour_2;
    s32 light_grey_colour_2;
    char arguments[400];
    Person *person;
    Person *manager;
    *(s16 *)&blue_colour_2 = blue_colour;
    *(s16 *)&light_grey_colour_2 = light_grey_colour;
    *(s8 *)&button_layout = 3;
    *(s8 *)((u8 *)&button_layout + 1) = 1;
    person = &persons[screens.get_page_value(0)];
    manager = (Person *)page_managers[current_page].manager;
    s32 club = (s32)manager->club;
    if (club == 0) {
        club = (s32)manager->national_job_nation;
    }
    s32 is_adding = screens.get_page_value(1);
    set_person_background(person, 0, 0);
    if (club != 0) {
        get_club_colours((Club *)club, 1, (u32)&blue_colour_2, (u32)&light_grey_colour_2);
    }
    format_person_name(manager, text_buffer, 2000, 1);
    screens.draw_title_bar(light_grey_colour_2, blue_colour_2, text_buffer);
    if (is_adding != 0) {
        format_text(text_buffer, shortlist_confirm_screen_text_1);
    } else {
        format_text(text_buffer, shortlist_confirm_screen_text_2);
    }
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, arguments, 400, 1);
    if (is_adding != 0) {
        format_text(text_buffer, shortlist_confirm_screen_text_3, arguments);
    } else {
        format_text(text_buffer, shortlist_confirm_screen_text_4, arguments);
    }
    s32 w = 405 / here::get_font_height(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)w, 3, light_grey_colour, text_buffer, arguments, 2007, person, 0);
    draw_menubar(4, 0);
    s32 result = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&button_layout, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
}

// fn_008f48b0 plays alone
#include "game.h"
struct T {

};
struct Held1bt28 { u8 gap[0x1b]; Date date; u8 rest[0x5]; Held1bt28() {} ~Held1bt28() {} };
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)
void before() {}

s32 click_shortlist_confirm_screen(s32 click)
{
    s32 approach_price;
    s32 result;
    Person *person;
    s32 person_id;
    Club *price;
    Club *club;
    Person *manager;
    double needed;
    Finance3 *balance;
    Club *own_club;
    Person *refused;
    StaffContracts *contract;
    Club *club_2;
    s32 row_kind;
    s32 row;
    row = row_first_or_usual((u32)&screens, (s16)click);
    if (row == 2) {
        return -9;
    }
    row_kind = row_first_or_usual((u32)&screens, (s16)click);
    if (row_kind == 1) {
        person_id = screens.get_page_value(0);
        person = &persons[person_id];
        if (screens.get_page_value(1) != 0) {
            ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
            manager = (Person *)page_managers[current_page].manager;
            club = manager->club;
            Held1bt28 shortlist_slot;
            if (club == 0) {
                club = (Club *)manager->national_job_nation;
                if (club == 0) {
                    return -9;
                }
            }
            balance = (Finance3 *)finance_manager->get_club_finances(club);
            if (balance != 0 && is_national_team(club) == 0 && random_below(-(person->player->current_reputation / 300) + 37) == 0) {
                if (person->player->current_reputation <= random_below(2000) + 0x1388) {
                    club_2 = person->club;
                    if (club_2 == 0 || is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                        return -9;
                    }
                }
                if (all_transfers->player_search->rate_player_interest(person, club, 0, 0, 1, 0) >= 2.75) {
                    own_club = club_unless_5(person);
                    contract = (StaffContracts *)contract_manager_2->find_contract(person);
                    *(s32 *)((u8 *)&shortlist_slot + 11) = (s16)random_below(0x4e20);
                    *(s32 *)((u8 *)&shortlist_slot + 3) = (s16)random_below(0x9c40);
                    if (balance->get_transfer_funds(person, 1, 0, 1, 0) <= 0 || balance->balance <= 0) {
                        *(s32 *)((u8 *)&shortlist_slot + 11) = -0x2710;
                    }
                    refused = (Person *)all_transfers->player_search->can_afford_to_approach((ShortlistSlot *)&shortlist_slot, contract, club, (u32)&approach_price);
                    if (own_club != 0 && refused == 0) {
                        if (is_managed_by_human(own_club, (s32)refused, 1, refused, (s32)refused) != 0) {
                            price = (Club *)contract_manager_2->get_asking_price(own_club, club, person);
                        } else {
                            price = contract_manager_2->calculate_asking_price(own_club, club, person, 0, 1, 1);
                        }
                    } else {
                        price = 0;
                    }
                    needed = (double)(s32)price * 0.75;
                    if ((double)balance->get_transfer_funds(person, 1, 0, 1, 0) >= needed || (double)balance->balance >= needed) {
                        media_manager->add_transfer_bid_interest(person, club, price, 0.0);
                        return -9;
                    }
                }
            }
        } else {
            ((ScoutManager *)*(s32 *)&scout_manager)->remove_from_search(person, 0);
        }

        return -9;
    }
    result = run_menubar_action(click);
    if (result == 0) {
        result = follow_screen_link(click);
    }
    return result;
}

// fn_008f4c70 exact
u32 open_take_control_screen_transfer_screens(u32 argument)
{
    u32 result = screens.open_page((u32)draw_withdraw_bid_screen, (char *)(u32)click_withdraw_bid_screen, 1, 0, 0);
    if (result) {
        result = screens.set_page_value(0, argument, 0);
    }
    return result;
}

// fn_008f4cb0 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_withdraw_bid_screen()
{
    s16 style;
    s32 title_colour;
    s32 background_colour;
    char out[400];
    Person *person;
    s32 *offer;
    Club *buying_club;
    *(s16 *)&title_colour = blue_colour;
    *(s16 *)&background_colour = light_grey_colour;
    *(s8 *)&style = 3;
    *(s8 *)((u8 *)&style + 1) = 1;
    offer = (s32 *)*(s32 *)screens.get_page_value(0);
    person = &persons[offer[3]];
    buying_club = &clubs[offer[2]];
    set_person_background(person, 0, 0);
    get_club_colours(buying_club, 1, (u32)&title_colour, (u32)&background_colour);
    screens.draw_title_bar(background_colour, title_colour, buying_club->name);
    format_person_name(person, out, 400, 5);
    format_text(text_buffer, withdraw_bid_screen_text_1, out);
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, out, 400, 1);
    format_text(text_buffer, withdraw_bid_screen_text_2, out);
    s32 w1 = 405 / here::get_font_height(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)w1, 3, light_grey_colour, text_buffer, out, 2007, person, 0);
    draw_menubar(4, 0);
    s32 result = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&style, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}

// fn_008f4ed0 exact
s32 click_withdraw_bid_screen(s32 click)
{
    s32 click_action = row_first_or_usual((u32)&screens, (s16)click);
    if (click_action == 1) {
        return -10;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)click);
    if (row == 2) {
        all_transfers->cancel_offer((Person *)screens.get_page_value(0), 0, 0);
        return -10;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 result_2 = follow_screen_link(click);
        return result_2;
    }
    return result;
}

// fn_008f4fa0 exact
void open_transfers_screen()
{
    if (screens.open_page((u32)draw_transfers_screen, (char *)(u32)click_transfers_screen, 0, (char *)(u32)free_screen_list_transfer_screens, 0) != 0) {
        screens.set_page_value(0, -1, 0);
        screens.set_page_value(1, ((DbFiles *)&game_date)->month_index(), 0);
        screens.set_page_value(2, (u16)game_year, 0);
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 1, 0);
        screens.set_page_value(7, 1, 0);
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 0, 0);
    }
}

// fn_008f5080 plays
struct T {
    s8 get_group_column_count();  // fn_0066a350
};
#pragma pack(1)
namespace here {
    s32 get_month_name(s32);  // fn_0054d3b0
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

u32 draw_transfers_screen()
{
    struct Frame {
        u8 unused_0[4];
        char text_4[8];
        s32 transfer_entries;
        u8 unused_10[8];
        u8 column_widths[5];
        u8 unused_1d[15];
        char nation_group[16];
        char name_buffer[200];
        u8 unused_104[12];
    } frame;
    Club *from_club;
    Club *all_clubs;
    s16 name_colour;
    Club *checked_to_club;
    Preferences *filtered_entry;
    Nation *from_nation;
    Club *filter_from_club;
    Nation *to_nation;
    Club *filter_to_club;
    Nation *listed_nation;
    *(s8 *)frame.column_widths = 5;
    *(s8 *)&frame.column_widths[1] = 10;
    *(s8 *)&frame.column_widths[2] = 7;
    *(s8 *)&frame.column_widths[3] = 7;
    *(s8 *)&frame.column_widths[4] = 4;
    frame.text_4[4] = -1;
    s32 selected_nation_id = screens.get_page_value(0);
    s8 selected_month = screens.get_page_value(1);
    s32 selected_year = screens.get_page_value(2);
    s32 month_view = screens.get_page_value(3);
    s32 month_view_copy = month_view;
    frame.transfer_entries = screens.get_page_value(4);
    *(s32 *)frame.text_4 = screens.get_page_value(5);
    Money page_number(screens.get_page_value(6));
    if (selected_nation_id > -1) {
        set_nation_background(&nations[selected_nation_id], 0, 0);
    } else {
        show_random_background();
    }
    format_text(text_buffer, transfers_label);
    screens.draw_title_bar(navy_colour, light_grey_colour, text_buffer);
    draw_menubar(4, 0);
    if (month_view != 0) {
        format_text(text_buffer, world_rankings_screen_text_2, here::get_month_name(selected_month), (u16)selected_year);
    } else {
        format_text(text_buffer, transfers_screen_text_1, (u16)selected_year);
    }
    screens.draw_heading(text_buffer, 1);
    s16 view_button_area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 85, 120, 105, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
    format_text(text_buffer, transfers_screen_text_2);
    if (month_view != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_button_area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1, view_button_area);
    }
    format_text(text_buffer, transfers_screen_text_3);
    if (month_view == 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_button_area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 0, view_button_area);
    }
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 42);
        screens.draw_button(743, 85, 763, 105, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 2, 0);
    } else {
        screens.draw_button(743, 85, 763, 105, 48, navy_colour, 12, 1, light_grey_colour, page_buttons_text_3, 2, 0);
    }
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 43);
        screens.draw_button(765, 85, 785, 105, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 3, 0);
    } else {
        screens.draw_button(765, 85, 785, 105, 48, navy_colour, 12, 1, light_grey_colour, page_buttons_text_1, 3, 0);
    }
    format_text(text_buffer, view_label_2);
    s16 nation_button_area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, transfers_screen_text_4);
    if (selected_nation_id == -1) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, nation_button_area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, -1, nation_button_area);
    }
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, nation_button_area);
    Money nation_order(sort_nation_slots(1));
    ((KeyNation *)frame.nation_group)->init_nation_group(0, *(s32 *)&nation_order, 1);
    s16 list_area = month_view_copy;
    for (s32 nation_rank = 0; nation_rank < 35; nation_rank++) {
        listed_nation = nation_season_table[*(s8 *)(nation_rank + *(s32 *)&nation_order)].nation;
        if (listed_nation != 0 && listed_nation->league_selected != 0) {
            if (((T *)frame.nation_group)->get_group_column_count() > 1 && ((KorFaCup2 *)frame.nation_group)->is_in_second_group(listed_nation) != frame.text_4[4]) {
                frame.text_4[4] = ((KorFaCup2 *)frame.nation_group)->is_in_second_group(listed_nation);
                ((KeyNation *)frame.nation_group)->format_nation_group_label(text_buffer, 2000, *(s32 *)&frame.text_4[4]);
                list_area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, nation_button_area));
            } else if (((KeyNation *)frame.nation_group)->get_group_column_count() == 1) {
                list_area = nation_button_area;
            }
            print_to_text(text_buffer, leading_space_format, listed_nation->short_name);
            s32 listed_nation_id = listed_nation->id;
            if (listed_nation_id == selected_nation_id) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, list_area);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, listed_nation_id, list_area);
            }
        }
    }
    if (frame.transfer_entries == 0) {
        if (month_view_copy != 0) {
            all_transfers->get_past_transfers(selected_month, selected_year, selected_month, selected_year, (u32)&frame.transfer_entries, (u32)frame.text_4);
        } else {
            all_transfers->get_past_transfers(0, selected_year, 11, selected_year, (u32)&frame.transfer_entries, (u32)frame.text_4);
        }
        s32 filter_offset = 0;
        for (s32 index = 0; index < *(s32 *)frame.text_4; index = index + 1, filter_offset = filter_offset + 37) {
            filtered_entry = (Preferences *)(frame.transfer_entries + filter_offset);
            Club *to_club_index_value = filtered_entry->disliked_clubs[0];
            if ((s32)to_club_index_value > -1) {
                filter_to_club = &clubs[(s32)to_club_index_value];
            } else {
                filter_to_club = 0;
            }
            s32 from_club_index_value = (s32)filtered_entry->disliked_clubs[1];
            if (from_club_index_value > -1) {
                filter_from_club = &clubs[from_club_index_value];
            } else {
                filter_from_club = 0;
            }
            if (selected_nation_id > -1) {
                if (filter_to_club != 0) {
                    to_nation = filter_to_club->nation;
                    if (to_nation != 0 && to_nation->id == selected_nation_id) {
                        continue;
                    }
                }
                if (filter_from_club != 0) {
                    from_nation = filter_from_club->nation;
                    if (from_nation != 0 && from_nation->id == selected_nation_id) {
                        continue;
                    }
                }
                s32 remaining_count = *(s32 *)frame.text_4 - 1;
                s32 entry_address_step = frame.transfer_entries + remaining_count;
                *(s32 *)frame.text_4 = remaining_count;
                s32 last_entry_address = remaining_count * 36 + entry_address_step;
                s32 date_target_address = (s32)filtered_entry + 29;
                index--;
                filter_offset -= 37;
                s32 date_source_address = last_entry_address + 29;
                filtered_entry->id = *(s32 *)last_entry_address;
                *(s32 *)(date_target_address - 25) = *(s32 *)(date_source_address - 25);
                *(s32 *)(date_target_address - 21) = *(s32 *)(date_source_address - 21);
                *(s32 *)(date_target_address - 17) = *(s32 *)(date_source_address - 17);
                *(s32 *)(date_target_address - 13) = *(s32 *)(date_source_address - 13);
                *(s32 *)(date_target_address - 9) = *(s32 *)(date_source_address - 9);
                *(s32 *)(date_target_address - 5) = *(s32 *)(date_source_address - 5);
                *(s8 *)(date_target_address - 1) = *(s8 *)(date_source_address - 1);
                ((ClubRecords2 *)date_target_address)->copy_date((Date *)date_source_address);
            }
        }
        here::sort_array(frame.transfer_entries, *(s32 *)frame.text_4, 37, (u32)compare_person_club_entries);
        screens.set_page_value(4, frame.transfer_entries, 0);
        screens.set_page_value(5, *(s32 *)frame.text_4, 0);
    }
    if (*(s32 *)frame.text_4 > 0) {
        u8 row_count_byte = 349 / here::get_font_height(2);
        s32 rows_per_page = row_count_byte;
        s32 page_count = (*(s32 *)frame.text_4 % rows_per_page != 0) + *(s32 *)frame.text_4 / rows_per_page;
        screens.set_page_value(7, (s16)page_count, 0);
        add_page_buttons(780, 145, *(s32 *)&page_number, page_count, 5, 6, 7, 8);
        s16 rows_area = ((Display *)page_displays[current_page].display)->create_area(110, 170, 780, 535, 5, (char *)frame.column_widths, row_count_byte, 0, 2, 0, -1);
        s32 first_entry_index = (*(s16 *)&page_number - 1) * rows_per_page;
        s32 first_entry_copy = first_entry_index;
        s32 entry_offset = first_entry_index * 37;
        for (s32 row = 0; row < rows_per_page; row = row + 1, entry_offset = entry_offset + 37) {
            if (first_entry_copy + row >= *(s32 *)frame.text_4) {
                break;
            }
            TransferScreenEntry *transfer_screen_entry = (TransferScreenEntry *)(entry_offset + frame.transfer_entries);
            ((Date *)(transfer_screen_entry + 1))->format_short_day_month(text_buffer, 2000, 255);
            ((SearchEditSession *)&screens)->add_label(rows_area, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
            s32 to_club_id = transfer_screen_entry->field_10;
            all_clubs = clubs;
            if (to_club_id > -1) {
                *(s32 *)&frame.text_4[4] = (s32)&all_clubs[to_club_id];
            } else {
                *(s32 *)&frame.text_4[4] = 0;
            }
            s32 from_club_id = transfer_screen_entry->field_14;
            if (from_club_id > -1) {
                from_club = &all_clubs[from_club_id];
            } else {
                from_club = 0;
            }
            checked_to_club = (Club *)*(s32 *)&frame.text_4[4];
            if (checked_to_club != 0 && is_managed_by_human(checked_to_club, 0, 1, 0, 0) != 0) {
                name_colour = yellow_colour;
            } else if (from_club != 0 && is_managed_by_human(from_club, 0, 1, 0, 0) != 0) {
                name_colour = yellow_colour;
            } else {
                name_colour = light_grey_colour;
            }
            format_name_by_indexes(transfer_screen_entry->first_name, transfer_screen_entry->surname, (char *)transfer_screen_entry->common_name, frame.name_buffer, 200, 1, transfer_screen_entry->person_id);
            print_to_text(text_buffer, text_format, frame.name_buffer);
            if (matches_person_identity(&persons[transfer_screen_entry->person_id], transfer_screen_entry->first_name, transfer_screen_entry->surname, (char *)transfer_screen_entry->common_name, 0) != 0) {
                ((SearchEditSession *)&screens)->add_button(rows_area, 1, row, 1, 0, 1, 2, name_colour, text_buffer, 2007, (s32)&persons[transfer_screen_entry->person_id]);
            } else {
                ((SearchEditSession *)&screens)->add_label(rows_area, 1, row, 1, 0, 1, 2, name_colour, text_buffer);
            }
            if (from_club != 0) {
                format_text(text_buffer, transfers_screen_text_5, from_club->short_name_gender, from_club->short_name_gender, from_club->short_name);
                ((SearchEditSession *)&screens)->add_button(rows_area, 2, row, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)from_club);
            } else {
                format_text(text_buffer, free_transfer_label);
                ((SearchEditSession *)&screens)->add_label(rows_area, 2, row, 1, 0, 1, 2, yellow_colour, text_buffer);
            }
            Club *to_club = (Club *)(*(s32 *)&frame.text_4[4]);
            if (to_club != 0) {
                format_text(text_buffer, transfers_screen_text_6, to_club->short_name_gender, to_club->short_name_gender, (s32)to_club + 56);
                ((SearchEditSession *)&screens)->add_button(rows_area, 3, row, 1, 0, 1, 2, orange_colour, text_buffer, 2005, (s32)to_club);
            } else {
                format_text(text_buffer, transfers_screen_text_7);
                ((SearchEditSession *)&screens)->add_label(rows_area, 3, row, 1, 0, 1, 2, orange_colour, text_buffer);
            }
            s32 v12 = transfer_screen_entry->field_18;
            if (v12 != 0 && transfer_screen_entry->field_1c == 1) {
                Money o_frame_1c(v12);
                format_money_amount(frame.name_buffer, 200, ((Cash *)(u8 *)&o_frame_1c)->get_converted_amount(5), 5);
                format_text(text_buffer, cash_amount_format, frame.name_buffer);
            } else {
                if (v12 != 0) {
                    Money o_frame_18(v12);
                    format_money_amount(text_buffer, 2000, ((Cash *)(u8 *)&o_frame_18)->get_converted_amount(5), 5);
                } else {
                    s8 transfer_type = transfer_screen_entry->field_1c;
                    if (transfer_type == 1) {
                        format_text(text_buffer, exchange_short_label);
                    } else if (transfer_type == 2) {
                        format_text(text_buffer, loan_label);
                    } else if (transfer_type == 4) {
                        format_text(text_buffer, bosman_label);
                    } else {
                        format_text(text_buffer, free_label);
                    }
                }
            }
            ((SearchEditSession *)&screens)->add_label(rows_area, 4, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
        }
        s32 scroll_line = screens.get_page_value(8);
        if (rows_area != -1) {
            ((Area *)(page_displays[current_page].display + rows_area * 3057 + 4))->set_scroll_line(scroll_line);
        }
        screens.set_page_value(9, rows_area, 0);
    } else {
        s32 empty_row_count = 349 / here::get_font_height(3);
        format_text(text_buffer, transfers_screen_text_8);
        here::draw_formatted_cell(110, 170, 780, 535, 2, 0, (u8)empty_row_count, 3, light_grey_colour, (u32)text_buffer, 0);
    }
    s32 is_newest_page_now = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_now == 0);
}

// fn_008f5f40 plays
s32 click_transfers_screen(s32 click)
{
    s32 result;
    s32 new_page;
    s16 page_number;
    s32 page_limit;
    s16 last_page;
    s32 ten_next_command;
    s32 page_next_command;
    s32 page_back_command;
    s32 ten_back_command;
    s32 nation_change_list;
    s32 chosen_nation;
    s32 nation_id;
    s32 clicked_nation;
    s32 nation_command;
    s32 next_year_list;
    u16 year;
    s32 next_month_list;
    s8 next_month;
    s8 month;
    u16 current_year;
    s32 by_month;
    s32 forward_command;
    s32 previous_year_list;
    s32 previous_month_list;
    s8 previous_month;
    u16 start_year;
    s32 back_command;
    s32 view_change_list;
    s32 month_view_choice;
    s16 widget_id;
    s32 element_widget_id;
    s32 page_count;
    nation_id = screens.get_page_value(0);
    month = screens.get_page_value(1);
    year = screens.get_page_value(2);
    by_month = screens.get_page_value(3);
    page_count = screens.get_page_value(5);
    page_number = screens.get_page_value(6);
    last_page = screens.get_page_value(7);
    if (page_count > 0) {
        if ((s16)click != -1) {
            screens.set_page_value(8, screens.get_list_first_line(screens.get_page_value(9)), 0);
        }
    }
    if ((s16)click != -1) {
        element_widget_id = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
    } else {
        element_widget_id = 0;
    }
    widget_id = element_widget_id;
    if ((s16)element_widget_id == 0) {
        widget_id = fallback_widget_id;
    }
    if (widget_id == 1) {
        month_view_choice = row_second((u32)&screens, (s16)click);
        screens.set_page_value(3, month_view_choice, 0);
        if (month_view_choice != 0) {
            if (year == (u16)game_start_year && month <= ((DbFiles *)&game_start_date)->month_index()) {
                month = ((DbFiles *)&game_start_date)->month_index();
            }
            if (year == (u16)game_year && month >= ((DbFiles *)&game_date)->month_index()) {
                month = ((DbFiles *)&game_date)->month_index();
            }
        }
        screens.set_page_value(1, month, 0);
        view_change_list = screens.get_page_value(4);
        if (view_change_list != 0) {
            free_memory(view_change_list);
            screens.set_page_value(4, 0, 0);
            screens.set_page_value(5, 0, 0);
        }
        screens.set_page_value(6, 1, 0);
        return -11;
    }
    back_command = row_first_or_usual((u32)&screens, (s16)click);
    if (back_command == 2) {
        if (by_month != 0) {
            if (year > (start_year = game_start_year) || year == start_year && month > ((DbFiles *)&game_start_date)->month_index()) {
                if (month == 0) {
                    previous_month = 11;
                    year--;
                } else {
                    previous_month = month - 1;
                }
                screens.set_page_value(1, previous_month, 0);
                screens.set_page_value(2, year, 0);
                previous_month_list = screens.get_page_value(4);
                if (previous_month_list != 0) {
                    free_memory(previous_month_list);
                    screens.set_page_value(4, 0, 0);
                    screens.set_page_value(5, 0, 0);
                }
                screens.set_page_value(6, 1, 0);
                return -11;
            }
        } else if (year > (u16)game_start_year) {
            screens.set_page_value(2, year - 1, 0);
            previous_year_list = screens.get_page_value(4);
            if (previous_year_list != 0) {
                free_memory(previous_year_list);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 1, 0);
            return -11;
        }
    }
    forward_command = row_first_or_usual((u32)&screens, (s16)click);
    if (forward_command == 3) {
        if (by_month != 0) {
            if (year < (current_year = game_year) || year == current_year && month < ((DbFiles *)&game_date)->month_index()) {
                if (month == 11) {
                    next_month = 0;
                    year++;
                } else {
                    next_month = month + 1;
                }
                screens.set_page_value(1, next_month, 0);
                screens.set_page_value(2, year, 0);
                next_month_list = screens.get_page_value(4);
                if (next_month_list != 0) {
                    free_memory(next_month_list);
                    screens.set_page_value(4, 0, 0);
                    screens.set_page_value(5, 0, 0);
                }
                screens.set_page_value(6, 1, 0);
                return -11;
            }
        } else if (year < (u16)game_year) {
            screens.set_page_value(2, year + 1, 0);
            next_year_list = screens.get_page_value(4);
            if (next_year_list != 0) {
                free_memory(next_year_list);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 1, 0);
            return -11;
        }
    }
    nation_command = row_first_or_usual((u32)&screens, (s16)click);
    if (nation_command == 4) {
        clicked_nation = row_second((u32)&screens, (s16)click);
        if (clicked_nation != nation_id) {
            chosen_nation = row_second((u32)&screens, (s16)click);
            screens.set_page_value(0, chosen_nation, 0);
            nation_change_list = screens.get_page_value(4);
            if (nation_change_list != 0) {
                free_memory(nation_change_list);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 1, 0);
            return -11;
        }
    }
    ten_back_command = row_first_or_usual((u32)&screens, (s16)click);
    if (ten_back_command == 5) {
        new_page = page_number - 10;
        if (new_page < 1) {
            screens.set_page_value(6, 1, 0);
            return -11;
        }
    } else {
        page_back_command = row_first_or_usual((u32)&screens, (s16)click);
        if (page_back_command == 6) {
            new_page = page_number - 1;
            if (new_page < 1) {
                screens.set_page_value(6, 1, 0);
                return -11;
            }
        } else {
            page_next_command = row_first_or_usual((u32)&screens, (s16)click);
            if (page_next_command == 7) {
                new_page = page_number + 1;
            } else {
                ten_next_command = row_first_or_usual((u32)&screens, (s16)click);
                if (ten_next_command == 8) {
                    new_page = page_number + 10;
                } else {
                    result = run_menubar_action(click);
                    if (result == 0) {
                        return follow_screen_link(click);
                    }
                    return result;
                }
            }
            page_limit = last_page;
            if (page_limit < new_page) {
                new_page = page_limit;
            }
        }
    }
    screens.set_page_value(6, new_page, 0);
    return -11;
}

// fn_008f6690 exact
void free_screen_list_transfer_screens()
{
    s32 page_value = screens.get_page_value(4);
    if (page_value != 0) {
        free_memory(page_value);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
    }
}

// fn_008f66d0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
namespace here {
    u32 open_status_screen(u32 *, u32, u32, u32);  // fn_008f6770
}

u32 open_news_status_screen(Person *first, u32 second)
{
    Person *first_2;
    Message o_local(0, 0);
    u32 second_2 = second;
    first_2 = first;
    news_manager->find_news(first_2, second_2, (NewsObject2 *)&o_local);
    u32 index = ((NewsObject *)&o_local)->get_value(2u);
    u32 result = here::open_status_screen((u32 *)&persons[index], (u32)first_2, second_2, 1u);
    return result;
}

// fn_008f6770 plays
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
namespace here {
    void on_status_screen_click();  // fn_008f7640
}
struct T {

};

void open_status_screen(Person *person, Person *news_owner, s32 news_id, s32 is_news)
{
    StaffContracts *contract;
    Club *club;
    if (screens.open_page((u32)draw_status_screen, (char *)(u32)here::on_status_screen_click, 1, 0, 0) != 0) {
        contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, (Club *)*(s32 *)(page_managers[current_page].manager + 57));
        screens.set_page_value(0, person->id, 0);
        screens.set_page_value(1, person->value, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(7, (s32)news_owner, 0);
        screens.set_page_value(8, news_id, 0);
        screens.set_page_value(9, is_news, 0);
        s32 page_record = page_managers[current_page].manager;
        screens.set_page_value(11, *(s32 *)(page_record + 57), 0);
        club = (Club *)*(s32 *)(page_record + 57);
        if (club != 0 && *(s8 *)((u32)finance_manager->get_club_finances(club) + 357) == 1) {
            screens.set_page_value(12, 1, 0);
        } else {
            screens.set_page_value(12, 0, 0);
        }
        if (contract != 0) {
            s32 asking_price = contract->complaint_flags;
            s32 listed_flag = (u8)(contract->flags & 8) >> 3;
            s32 transfer_listed = has_first_contract_flag(person, 0);
            s32 loan_listed = has_contract_status_flags_database(person, 0);
            screens.set_page_value(4, transfer_listed, 0);
            screens.set_page_value(5, loan_listed, 0);
            screens.set_page_value(6, listed_flag, 0);
            screens.set_page_value(13, listed_flag, 0);
            screens.set_page_value(14, asking_price != 0, 0);
            screens.set_page_value(3, (s8)((Bits4_4 *)&contract->squad_status)->field, 0);
            screens.set_page_value(10, (u8)(contract->flags & 4) >> 2, 0);
        } else {
            screens.set_page_value(3, 7, 0);
            screens.set_page_value(4, 0, 0);
            screens.set_page_value(5, 0, 0);
            screens.set_page_value(6, 0, 0);
            screens.set_page_value(13, 0, 0);
            screens.set_page_value(14, 0, 0);
            screens.set_page_value(10, 0, 0);
        }
        if (person->player != 0) {
            screens.set_page_value(15, contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)(page_managers[current_page].manager + 57), 0, -1, 1), 0);
            return;
        }
        screens.set_page_value(15, 0, 0);
    }
}

// fn_008f6a10 plays alone
#include "game.h"
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}
void before() {}

void draw_status_screen()
{
    struct Frame {
        u8 unused[4];
        char row[11];
        u8 unused_2[9];
        s16 button_layout;
        u8 row_data[6];
        u8 row_data_2[7];
        u8 unused_3[17];
        s32 colour;
        s32 title_background_colour;
        u8 unused_4[8];
        s32 table[10];
        char text[32];
        char arguments[500];
        u8 unused_5[524];
    } frame;
    s32 i;
    s32 price_dropdown;
    s16 menu_table;
    s32 news_id;
    s8 squad_status;
    s16 squad_role_table;
    s32 colour_2;
    s32 selected_squad_status;
    s32 page_value;
    s32 page_value_2;
    Person *person;
    s32 person_id;
    s32 page_value_3;
    s32 status_table;
    s8 contract_type;
    Club *current_contract;
    s32 next_row;
    s32 next_status;
    s32 status_button_value;
    s32 status_allowed;
    s32 visible_rows;
    s32 page_value_4;
    s32 price_limit;
    s32 asking_price;
    s16 price_button;
    s16 clear_price_widget;
    s16 description_colour;
    Club *club;
    ContractManager *contracts;
    *(s8 *)frame.row_data_2 = 2;
    *(s8 *)&frame.row_data_2[1] = 20;
    *(s8 *)&frame.row_data_2[2] = 2;
    *(s8 *)&frame.row_data_2[3] = 10;
    *(s8 *)&frame.row_data_2[4] = 2;
    *(s8 *)&frame.row_data_2[5] = 4;
    *(s8 *)&frame.row_data_2[6] = 3;
    *(s8 *)&frame.button_layout = 3;
    *(s8 *)((u8 *)&frame.button_layout + 1) = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 17;
    Text description(0);
    *(s32 *)frame.row = 0;
    Money money(0);
    person_id = screens.get_page_value(0);
    person = &persons[person_id];
    asking_price = screens.get_page_value(1);
    squad_status = screens.get_page_value(3);
    news_id = screens.get_page_value(8);
    page_value_4 = screens.get_page_value(10);
    club = (Club *)screens.get_page_value(11);
    screens.get_page_value(12);
    *(s32 *)&frame.row[4] = screens.get_page_value(12);
    price_limit = screens.get_page_value(15);
    contracts = contract_manager_2;
    frame.table[0] = 0;
    frame.table[1] = 0x186a0;
    frame.table[2] = 0x3d090;
    frame.table[3] = 0x7a120;
    frame.table[4] = 0xf4240;
    frame.table[5] = 0x2625a0;
    frame.table[6] = 0x4c4b40;
    frame.table[7] = 10000000;
    frame.table[8] = 0xe4e1c0;
    frame.table[9] = 0x1312d00;
    current_contract = (Club *)contracts->find_contract_with_club(person, club);
    if (current_contract == 0) {
        REPORT_ERROR(transfer_screens_source, 0x1d15);
    } else {
        contract_type = (s8)(current_contract->name[49] * 4) >> 2;
        set_person_background(person, 0, 0);
        get_club_colours(club, 1, (u32)&frame.title_background_colour, (u32)&frame.colour);
        format_person_name(person, frame.arguments, 500, 1);
        screens.draw_title_bar(frame.colour, frame.title_background_colour, frame.arguments);
        format_text(text_buffer, status_screen_text_1);
        screens.draw_heading(text_buffer, 1);
        *(s8 *)&frame.row_data[2] = 405 / here::get_font_height(3);
        visible_rows = *(s32 *)&frame.row_data[2];
        status_table = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 7, (u32)frame.row_data_2, visible_rows, 0, 2, 0, -1);
        if (contract_type != 6) {
            if (contract_type == 3) {
                format_text(text_buffer, status_screen_text_2, frame.arguments);
            } else if (contract_type == 1) {
                format_text(text_buffer, status_screen_text_3, frame.arguments);
            } else {
                *(s32 *)&money = person->value;
                format_money_amount(frame.text, 30, ((Cash *)&money)->get_converted_amount(6), 6);
                format_text(text_buffer, status_screen_text_4, frame.arguments, frame.text);
                ((CompText *)&description)->add_replacement(frame.text, 1, 0);
            }
            ((CompText *)&description)->set_text(text_buffer);
            ((CompText *)&description)->add_replacement(frame.arguments, 2007, (s32)person);
            description_colour = light_grey_colour;
            *(s32 *)frame.row = 0;
            ((CompText *)&description)->draw_wrapped_text(status_table, 110, 780, (u32)frame.row, 3, description_colour, 0, 0);
            *(s32 *)frame.row += 2;
            format_text(text_buffer, status_screen_text_5);
            ((SearchEditSession *)&screens)->add_label(status_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
            if (asking_price > 0 && contract_type != 3 && contract_type != 1) {
                clear_price_widget = ((SearchEditSession *)&screens)->add_button(status_table, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, dash_text, 2, 0);
            } else {
                clear_price_widget = ((SearchEditSession *)&screens)->add_label(status_table, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, dash_text);
            }
            screens.set_page_value(2, clear_price_widget, 0);
            if (contract_type != 3 && contract_type != 1) {
                *(s32 *)&money = asking_price;
                format_money_amount(text_buffer, 2000, ((Cash *)&money)->get_converted_amount(5), 5);
                price_button = ((SearchEditSession *)&screens)->add_button(status_table, 3, *(s32 *)frame.row, 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
                if (*(s32 *)&frame.row[4] == 0) {
                    price_dropdown = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, price_button);
                } else {
                    price_dropdown = -1;
                }
            } else {
                ((SearchEditSession *)&screens)->add_label(status_table, 3, *(s32 *)frame.row, 1, black_colour, 12, 3, grey_colour, zero_text);
                price_dropdown = -1;
            }
            if (asking_price < 0x1c9c380 && contract_type != 3 && contract_type != 1 && (*(s32 *)&frame.row[4] == 0 || asking_price < price_limit)) {
                ((SearchEditSession *)&screens)->add_button(status_table, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 3, 0);
            } else {
                ((SearchEditSession *)&screens)->add_label(status_table, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
            }
            format_text(text_buffer, status_screen_text_6, empty_text);
            if (page_value_4 != 0) {
                ((SearchEditSession *)&screens)->add_button(status_table, 5, *(s32 *)frame.row, 112, navy_colour, 12, 2, light_grey_colour, text_buffer, 5, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(status_table, 5, *(s32 *)frame.row, 48, navy_colour, 12, 2, light_grey_colour, text_buffer, 5, 1);
            }
            *(s32 *)frame.row += 2;
        } else {
            price_dropdown = -1;
            *(s32 *)frame.row = 0;
        }
        format_text(text_buffer, squad_role_page_text_2);
        ((SearchEditSession *)&screens)->add_button(status_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
        *(s32 *)frame.row += 2;
        squad_role_table = ((Display *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 2, (char *)frame.row_data, visible_rows, 0, 1, 0, -1);
        status_button_value = 1;
        *(s32 *)&frame.row[4] = 1;
        do {
            all_transfers->player_search->format_squad_status(*(s32 *)&frame.row[4], text_buffer, 2000);
            status_allowed = all_transfers->player_search->is_status_allowed_at_age(person, *(s32 *)&frame.row[4]);
            if (status_allowed == 0) {
                ((SearchEditSession *)&screens)->add_label(squad_role_table, 1, *(s32 *)frame.row, 1, status_allowed, 1, 3, grey_colour, text_buffer);
            } else if (squad_status == *(s16 *)&frame.row[4]) {
                ((SearchEditSession *)&screens)->add_button(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 7, status_button_value);
            } else {
                ((SearchEditSession *)&screens)->add_button(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 7, status_button_value);
            }
            next_row = *(s32 *)frame.row + 1;
            next_status = *(s32 *)&frame.row[4] + 1;
            status_button_value++;
            *(s32 *)frame.row = next_row;
            *(s32 *)&frame.row[4] = next_status;
        } while ((s16)next_status < 8);
        *(s32 *)frame.row = next_row + 1;
        if (contract_type != 6) {
            page_value = screens.get_page_value(6);
            *(s32 *)&frame.row_data[2] = screens.get_page_value(14);
            page_value_3 = screens.get_page_value(4);
            page_value_2 = screens.get_page_value(5);
            *(s32 *)&frame.row[4] = screens.get_page_value(13);
            format_text(text_buffer, status_screen_text_7);
            ((SearchEditSession *)&screens)->add_button(status_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
            *(s32 *)frame.row += 1;
            format_text(text_buffer, status_screen_text_8);
            colour_2 = *(s32 *)&frame.row_data[2];
            if (page_value != 0 && colour_2 != 0) {
                ((SearchEditSession *)&screens)->add_label(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, text_buffer);
            } else if (page_value_3 != 0) {
                ((SearchEditSession *)&screens)->add_button(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 9, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 9, 0);
            }
            *(s32 *)frame.row += 1;
            if (person->club_job != 15) {
                format_text(text_buffer, status_screen_text_9);
                if (page_value != 0 && colour_2 != 0) {
                    ((SearchEditSession *)&screens)->add_label(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, text_buffer);
                } else if (page_value_2 != 0) {
                    ((SearchEditSession *)&screens)->add_button(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 8, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_button(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 8, 0);
                }
                *(s32 *)frame.row += 1;
            }
            format_text(text_buffer, status_screen_text_10);
            selected_squad_status = *(s32 *)&frame.row[4];
            if (page_value != 0 && selected_squad_status == 0) {
                ((SearchEditSession *)&screens)->add_button(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 10, 0);
            } else if (selected_squad_status != 0 && colour_2 == 0) {
                ((SearchEditSession *)&screens)->add_button(squad_role_table, 1, *(s32 *)frame.row, 1, colour_2, 1, 3, yellow_colour, text_buffer, 10, colour_2);
            } else if (selected_squad_status != 0 && *(s32 *)&frame.row[4] != 0) {
                ((SearchEditSession *)&screens)->add_label(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer);
            } else {
                ((SearchEditSession *)&screens)->add_label(squad_role_table, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, text_buffer);
            }
        }
        draw_menubar(4, 0);
        menu_table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&frame.button_layout, 1, 0, 1, frame.colour, -1);
        format_text(text_buffer, back_label);
        ((SearchEditSession *)&screens)->add_button(menu_table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
        format_text(text_buffer, squad_role_page_text_11, empty_text);
        if (squad_status == 0 && news_id != -1) {
            ((SearchEditSession *)&screens)->add_label(menu_table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(menu_table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 6, 0);
        }
        if ((s16)price_dropdown != -1) {
            for (i = 0; (s16)i < 10; i++) {
                ((Cash *)&money)->set_from_table(i, (u32)frame.table, 10);
                format_money_amount(text_buffer, 2000, ((Cash *)&money)->get_converted_amount(5), 5);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 11, *(s32 *)&money, price_dropdown);
            }
        }
    }
}

// fn_008f7640 plays
struct T {
    void send_control_number(u16, s32);  // fn_00800580
    void send_control_integer(u16, s32);  // fn_00800d30
    void send_control_dword(u16, s32);  // fn_00801fc0
    void set_contract_flag_two(s32);  // fn_008442b0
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
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

s32 on_status_screen_click(OwnMoney click)  // fn_008f7640
{
    u8 frame[4];
    s32 page_value;
    s32 result;
    s32 widget;
    s32 flags_address;
    Club *contract;
    s32 not_for_sale;
    s8 short_name;
    s8 short_name_2;
    s32 page_value_2;
    Person *person;
    s32 page_value_3;
    s32 page_value_4;
    s32 news_id;
    Person *person_2;
    s8 short_name_3;
    s8 squad_status;
    Club *asking_price;
    Club *page_value_5;
    u8 short_name_4;
    Person *person_3;
    s32 page_value_6;
    s32 selected_row;
    s32 row_4;
    s32 row_5;
    s16 control;
    s16 control_2;
    s32 lowered_price;
    s32 is_locked;
    s16 control_3;
    s32 row_6;
    s16 control_4;
    s16 control_5;
    s32 new_price;
    s16 control_6;
    s32 row_7;
    s32 row_8;
    s32 row_9;
    s32 page_value_7;
    s32 page_value_8;
    s32 page_value_9;
    s32 row_10;
    s32 second_row;
    s32 row;
    s32 clicked_second_value;
    s32 row_2;
    s32 page_value_10;
    Club *club;
    Person *person_4;
    s32 page_value_11;
    s32 row_3;
    asking_price = (Club *)screens.get_page_value(1);
    squad_status = screens.get_page_value(3);
    not_for_sale = screens.get_page_value(10);
    is_locked = screens.get_page_value(12);
    page_value = screens.get_page_value(15);
    if (is_resuming_page != 0 && command_argument == 3) {
        command_argument = 0;
        return -9;
    }
    widget = *(s32 *)&click;
    row_3 = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_3 == 5) {
        page_value_11 = screens.get_page_value(0);
        person_4 = &persons[page_value_11];
        screens.set_page_value(10, not_for_sale == 0, 0);
        if (not_for_sale == 0) {
            club = club_of(person_4);
            screens.set_page_value(1, contract_manager_2->calculate_player_value(person_4, club, 0, -1, 1), 0);
        }
    } else {
        row_2 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_2 == 11) {
            screens.set_page_value(10, 0, 0);
            clicked_second_value = row_second((u32)&screens, (s16)widget);
            screens.set_page_value(1, clicked_second_value, 0);
            return -11;
        }
        row = row_first_or_usual((u32)&screens, (s16)widget);
        if (row == 7) {
            second_row = row_second((u32)&screens, (s16)widget);
            screens.set_page_value(3, second_row, 0);
            return -11;
        }
        row_10 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_10 == 9) {
            page_value_9 = screens.get_page_value(4);
            screens.set_page_value(4, page_value_9 == 0, 0);
            screens.set_page_value(5, 0, 0);
        } else {
            row_9 = row_first_or_usual((u32)&screens, (s16)widget);
            if (row_9 == 8) {
                page_value_8 = screens.get_page_value(5);
                screens.set_page_value(4, 0, 0);
                screens.set_page_value(5, page_value_8 == 0, 0);
            } else {
                row_8 = row_first_or_usual((u32)&screens, (s16)widget);
                if (row_8 == 10) {
                    page_value_7 = screens.get_page_value(13);
                    screens.set_page_value(4, 0, 0);
                    screens.set_page_value(5, 0, 0);
                    screens.set_page_value(13, page_value_7 == 0, 0);
                    return -11;
                }
                row_7 = row_first_or_usual((u32)&screens, (s16)widget);
                if (row_7 == 2) {
                    *(s32 *)&click = (s32)asking_price;
                    ((Cash *)&click)->step_amount_down(4);
                    new_price = *(s32 *)&click;
                    screens.set_page_value(1, new_price, 0);
                    screens.set_page_value(10, 0, 0);
                    control_4 = screens.get_page_value(2);
                    if (new_price <= 0) {
                        ((T *)&screens)->send_control_number(control_4, 6);
                        screens.send_control_state(control_4, grey_colour);
                        screens.send_control_value(control_4, 0);
                    } else {
                        ((T *)&screens)->send_control_number(control_4, 2);
                        screens.send_control_state(control_4, light_grey_colour);
                        ((T *)&screens)->send_control_dword(control_4, 2);
                    }
                    control_6 = control_4 + 1;
                    format_money_amount(text_buffer, 2000, ((Cash *)&click)->get_converted_amount(5), 5);
                    screens.send_control_text(control_6, text_buffer);
                    control_5 = control_4 + 2;
                    if (new_price >= 0x1c9c380) {
                        ((T *)&screens)->send_control_number(control_5, 6);
                        screens.send_control_state(control_5, grey_colour);
                        screens.send_control_value(control_5, 0);
                    } else {
                        ((T *)&screens)->send_control_number(control_5, 2);
                        screens.send_control_state(control_5, light_grey_colour);
                        ((T *)&screens)->send_control_dword(control_5, 3);
                    }
                    ((T *)&screens)->send_control_integer((s16)(control_4 + 3), 48);
                    screens.send_refresh_packet(0, 0);
                    return 0;
                }
                row_6 = row_first_or_usual((u32)&screens, (s16)widget);
                if (row_6 == 3) {
                    *(s32 *)&click = (s32)asking_price;
                    ((Cash *)&click)->step_amount_up(4);
                    lowered_price = *(s32 *)&click;
                    screens.set_page_value(1, lowered_price, 0);
                    screens.set_page_value(10, 0, 0);
                    control = screens.get_page_value(2);
                    if (lowered_price <= 0) {
                        ((T *)&screens)->send_control_number(control, 6);
                        screens.send_control_state(control, grey_colour);
                        screens.send_control_value(control, 0);
                    } else {
                        ((T *)&screens)->send_control_number(control, 2);
                        screens.send_control_state(control, light_grey_colour);
                        ((T *)&screens)->send_control_dword(control, 2);
                    }
                    control_3 = control + 1;
                    format_money_amount(text_buffer, 2000, ((Cash *)&click)->get_converted_amount(5), 5);
                    screens.send_control_text(control_3, text_buffer);
                    control_2 = control + 2;
                    if (lowered_price < 0x1c9c380 && (is_locked == 0 || lowered_price < page_value)) {
                        ((T *)&screens)->send_control_number(control_2, 2);
                        screens.send_control_state(control_2, light_grey_colour);
                        ((T *)&screens)->send_control_dword(control_2, 3);
                    } else {
                        ((T *)&screens)->send_control_number(control_2, 6);
                        screens.send_control_state(control_2, grey_colour);
                        ((T *)&screens)->send_control_dword(control_2, 0);
                    }
                    ((T *)&screens)->send_control_integer((s16)(control + 3), 48);
                    screens.send_refresh_packet(0, 0);
                    return 0;
                }
                row_5 = row_first_or_usual((u32)&screens, (s16)widget);
                if (row_5 == 1) {
                    page_value_10 = screens.get_page_value(0);
                    screens.set_page_value(1, persons[page_value_10].value, 0);
                    return -11;
                }
                row_4 = row_first_or_usual((u32)&screens, (s16)widget);
                if (row_4 == 4) {
                    return -9;
                }
                selected_row = row_first_or_usual((u32)&screens, (s16)widget);
                if (selected_row == 6) {
                    page_value_6 = screens.get_page_value(0);
                    person_3 = &persons[page_value_6];
                    *(s32 *)&click = (s32)person_3;
                    person_2 = (Person *)screens.get_page_value(7);
                    page_value_5 = (Club *)screens.get_page_value(11);
                    contract = (Club *)contract_manager_2->find_contract_with_club(person_3, page_value_5);
                    short_name_4 = contract->short_name[23];
                    news_id = screens.get_page_value(8);
                    short_name_3 = contract->short_name[22];
                    page_value = 0;
                    if (person_2 != 0 && news_id > -1) {
                        news_manager->set_news_value(person_2, news_id, 6, 1, 0);
                        news_manager->set_news_value(person_2, news_id, 7, squad_status, 0);
                        news_manager->set_news_value(person_2, news_id, 9, short_name_3, 0);
                    }
                    ((Bits4_4 *)&contract->short_name[23])->field = short_name_4 >> 4;
                    all_transfers->set_squad_status((Person *)*(s32 *)&click, page_value_5, (s32)asking_price, (u32)&page_value, squad_status, short_name_3, 0);
                    if (person_2 != 0 && news_id > -1) {
                        news_manager->set_news_value(person_2, news_id, 10, page_value, 0);
                    }
                    if (((Bits0_6 *)&contract->name[49])->field != 6) {
                        page_value_4 = screens.get_page_value(4);
                        page_value_3 = screens.get_page_value(5);
                        page_value_2 = screens.get_page_value(13);
                        if (page_value_4 != 0) {
                            person = (Person *)*(s32 *)&click;
                            all_transfers->player_search->unsettle_unwanted_player(person, 1);
                        } else {
                            person = (Person *)*(s32 *)&click;
                            if (has_first_contract_flag(person, 0) != 0) {
                                ((ContractManager *)all_transfers->player_search)->clear_contract_flag_one(person);
                            }
                        }
                        if (page_value_3 != 0) {
                            ((T *)all_transfers->player_search)->set_contract_flag_two((s32)person);
                        } else if (has_contract_status_flags_database(person, 0) != 0) {
                            ((ContractManager *)all_transfers->player_search)->clear_contract_flag_two(person);
                        }
                        short_name_2 = contract->short_name[22];
                        if (page_value_2 != 0) {
                            if ((s8)(short_name_2 & 2) != 0) {
                                contract->short_name[22] = short_name_2 & 253;
                            }
                            short_name = contract->short_name[22] | 8;
                        } else {
                            short_name = short_name_2 & 247;
                        }
                        contract->short_name[22] = short_name;
                        flags_address = (s32)&contract->short_name[22];
                        if (not_for_sale != 0) {
                            contract->short_name[22] = *(s8 *)flags_address | 4;
                            return -9;
                        }
                        contract->short_name[22] = *(s8 *)flags_address & 251;
                    }
                    return -9;
                }
                result = run_menubar_action(widget);
                if (result == 0) {
                    result = follow_screen_link(widget);
                }
                return result;
            }
        }
        screens.set_page_value(13, 0, 0);
        return -11;
    }
    return -11;
}

// fn_008f8120 exact
u32 open_list_confirm_screen(Person *first, u32 second)
{
    u32 result = screens.open_page((u32)draw_list_confirm_screen, (char *)(u32)click_list_confirm_screen, 1, 0, 0);
    if (result) {
        screens.set_page_value(0, (s32)first, 0);
        result = screens.set_page_value(1, second, 0);
    }
    return result;
}

// fn_008f8170 exact
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_list_confirm_screen()
{
    u8 pair[2];
    char arguments[400];
    Person *person;
    u8 is_listed;
    Club *club;
    s16 wa_2 = blue_colour;
    s16 wa = wa_2;
    s16 wb = light_grey_colour;
    pair[0] = 3;
    pair[1] = 1;
    person = (Person *)screens.get_page_value(0);
    s32 is_loan = screens.get_page_value(1);
    if (is_loan != 0) {
        is_listed = has_contract_status_flags_database(person, 0) != 0;
    } else {
        is_listed = has_first_contract_flag(person, 0) != 0;
    }
    set_person_background(person, 0, 0);
    club = club_of(person);
    get_club_colours(club, 1, (u32)&wa, (u32)&wb);
    s32 club_pointer = (s32)club_of(person);
    screens.draw_title_bar(*(s32 *)&wb, *(s32 *)&wa, (char *)(club_pointer + 4));
    format_person_name(person, arguments, 400, 5);
    if (is_listed != 0) {
        format_text(text_buffer, list_confirm_screen_text_1, arguments);
    } else if (is_loan != 0) {
        format_text(text_buffer, list_confirm_screen_text_2, arguments);
    } else {
        format_text(text_buffer, list_confirm_screen_text_3, arguments);
    }
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, arguments, 400, 1);
    if (is_listed != 0) {
        if (is_loan != 0) {
            format_text(text_buffer, list_confirm_screen_text_4, arguments);
        } else {
            format_text(text_buffer, list_confirm_screen_text_5, arguments);
        }
    } else if (is_loan != 0) {
        format_text(text_buffer, list_confirm_screen_text_6, arguments);
    } else {
        format_text(text_buffer, list_confirm_screen_text_7, arguments);
    }
    s32 line_count = 405 / here::get_font_height(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)line_count, 3, light_grey_colour, text_buffer, arguments, 2007, person, 0);
    draw_menubar(4, 0);
    s16 panel = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)pair, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}

// fn_008f8450 plays
struct T {
    void set_contract_flag_two(s32);  // fn_008442b0
};

s32 click_list_confirm_screen(s32 click)
{
    Person *person;
    StaffContracts *contract;
    s32 button_code = row_first_or_usual((u32)&screens, (s16)click);
    if (button_code == 1) {
        return -10;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)click);
    if (row == 2) {
        person = (Person *)screens.get_page_value(0);
        if (screens.get_page_value(1) != 0) {
            if (has_contract_status_flags_database(person, 0) != 0) {
                ((ContractManager *)all_transfers->player_search)->clear_contract_flag_two(person);
                return -10;
            }
            ((T *)all_transfers->player_search)->set_contract_flag_two((s32)person);
            return -10;
        }
        if (has_first_contract_flag(person, 0) != 0) {
            ((ContractManager *)all_transfers->player_search)->clear_contract_flag_one(person);
            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, person->club);
            if ((contract->complaint_flags & 0x10000) == 0 && contract->wants_to_leave() != 0 && person->loyalty < 15) {
                s8 morale = contract->mood;
                s32 new_morale = morale - 50;
                if (new_morale > 100) {
                    contract->mood = 100;
                    contract->add_complaint(0x10000, 0);
                    return -10;
                }
                if (new_morale < -100) {
                    contract->mood = -100;
                    contract->add_complaint(0x10000, 0);
                    return -10;
                }
                contract->mood = morale - 50;
                contract->add_complaint(0x10000, 0);
                return -10;
            }
        } else {
            all_transfers->player_search->unsettle_unwanted_player(person, 1);
        }
        return -10;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        return follow_screen_link(click);
    }
    return result;
}

// fn_008f8630 exact
u32 open_terminate_contract_page_transfer_screens(Person *argument)
{
    u32 result = screens.open_page((u32)draw_release_confirm_screen, (char *)(u32)click_release_confirm_screen, 1, 0, 0);
    if (result) {
        result = screens.set_page_value(0, (s32)argument, 0);
    }
    return result;
}

// fn_008f8670 plays
#pragma pack(push, 1)
struct Lines { s8 first, second; s32 pounds; };
#pragma pack(pop)
struct Bits0_6 {
    u8 field : 6;
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
}
void before() {}

u32 draw_release_confirm_screen()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[4];
        char text_10[100];
        char text_74[400];
        u8 unused_204[12];
    } frame;
    Lines row_layout;
    Person *person;
    s8 has_release_cost;
    Club *club;
    s16 light_grey_colour_2 = light_grey_colour;
    *(s16 *)&frame.part_8 = blue_colour;
    *(s16 *)&frame.part_4 = light_grey_colour_2;
    row_layout.first = 3;
    row_layout.second = 1;
    s32 v14 = 0;
    row_layout.pounds = 0;
    person = (Person *)screens.get_page_value(0);
    set_person_background(person, 0, 0);
    club = club_of(person);
    get_club_colours(club, 1, (u32)&frame.part_8, (u32)&frame.part_4);
    s32 title_bar_club = (s32)club_of(person);
    screens.draw_title_bar(frame.part_4, frame.part_8, (char *)(title_bar_club + 4));
    format_person_name(person, frame.text_74, 400, 1);
    format_text(text_buffer, release_confirm_screen_text_1, frame.text_74);
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, frame.text_74, 400, 1);
    StaffContracts *contract = contract_manager_2->find_contract(person);
    if (contract != 0 && ((Bits0_6 *)&contract->contract_type)->field == 2) {
        s16 days_left = contract->get_days_until_expiry();
        if (days_left > 0) {
            v14 = contract->wage * days_left / 7;
        } else {
            v14 = 0;
        }
        if (contract->wants_to_leave() != 0) {
            v14 = v14 / 4;
        }
    }
    screens.set_page_value(1, v14, 0);
    Money o_frame_c(v14);
    if (((Cash *)(u8 *)&o_frame_c)->get_converted_amount(4) > 0) {
        has_release_cost = 1;
    } else {
        has_release_cost = 0;
    }
    if (has_release_cost != 0) {
        row_layout.pounds = v14;
        format_money_amount(frame.text_10, 100, ((Cash *)(u8 *)&row_layout.pounds)->get_converted_amount(6), 6);
        s32 message_name_club = (s32)club_of(person);
        s32 message_second_club = (s32)club_of(person);
        s32 message_first_club = (s32)club_of(person);
        format_text(text_buffer, release_confirm_screen_text_2, *(s8 *)(message_first_club + 82), *(s8 *)(message_second_club + 82), frame.text_74, message_name_club + 56, frame.text_10);
    } else {
        format_text(text_buffer, release_confirm_screen_text_3, frame.text_74);
    }
    s32 wrap_line_count = 405 / here::get_font_height(3);
    Block102 *link_club = (Block102 *)(s32)club_of(person);
    s32 heading_club = (s32)club_of(person);
    s32 title_colour_argument = heading_club + 56;
    *(s16 *)&title_colour_argument = light_grey_colour;
    here::draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)wrap_line_count, 3, title_colour_argument, (u32)text_buffer, (u32)frame.text_74, 2007, (s32)person, heading_club + 56, 2005, (s32)link_club, 0);
    draw_menubar(4, 0);
    s16 panel_handle = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&row_layout, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(panel_handle, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    return ((SearchEditSession *)&screens)->add_button(panel_handle, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}

// fn_008f8b00 exact
s32 click_release_confirm_screen(s32 click)
{
    Person *person;
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)click);
    if (row_kind == 1) {
        return -10;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)click);
    if (row == 2) {
        person = (Person *)screens.get_page_value(0);
        all_transfers->add_listed_player(person, 0, screens.get_page_value(1));
        return -10;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 result_2 = follow_screen_link(click);
        return result_2;
    }
    return result;
}

// fn_008f8be0 exact
void open_trial_offer_screen(Person *argument)
{
    if (!screens.open_page((u32)draw_trial_offer_screen, (char *)(u32)click_trial_offer_screen, 1, 0, 0)) {
        0;
        return;
    }
    screens.set_page_value(0, (s32)argument, 0);
    screens.set_page_value(1, 2, 0);
}

// fn_008f8c30 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_trial_offer_screen()
{
    s16 button_layout;
    s8 row_data[8];
    s32 colour;
    s8 text[4];
    s32 foreground_colour;
    char out[400];
    s16 less_button;
    Person *person;
    Club *club;
    row_data[0] = 2;
    row_data[1] = 20;
    row_data[2] = 2;
    row_data[3] = 10;
    row_data[4] = 2;
    row_data[5] = 2;
    row_data[6] = 2;
    *(s8 *)&button_layout = 3;
    *(s8 *)((u8 *)&button_layout + 1) = 1;
    person = (Person *)screens.get_page_value(0);
    s8 weeks = screens.get_page_value(1);
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(transfer_screens_source, (char *)person, (char *)person, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x21a6);
            }
        }
        show_message(error_title, message_text, 0);
    } else {
        s32 manager_entry = page_managers[current_page].manager;
        if (manager_entry != 0) {
            club = (Club *)*(s32 *)(manager_entry + 57);
            if (club == 0) {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(transfer_screens_source, (char *)club, (char *)club, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x21bb);
                }
            } else {
                set_person_background(person, 0, 0);
                get_club_colours(club, 1, (u32)&foreground_colour, (u32)&colour);
                screens.draw_title_bar(colour, foreground_colour, club->short_name);
                format_person_name(person, out, 400, 5);
                format_text(text_buffer, trial_offer_screen_text_1, out);
                screens.draw_heading(text_buffer, 1);
                text[0] = 405 / here::get_font_height(3);
                s32 panel = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 7, (u32)row_data, *(s32 *)text, 0, 2, 0, -1);
                format_text(text_buffer, trial_offer_screen_text_2);
                ((SearchEditSession *)&screens)->add_button(panel, 1, 0, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
                if (weeks == 1) {
                    less_button = ((SearchEditSession *)&screens)->add_label(panel, 2, 0, 48, navy_colour, 12, 3, grey_colour, dash_text);
                } else {
                    less_button = ((SearchEditSession *)&screens)->add_button(panel, 2, 0, 48, navy_colour, 12, 3, light_grey_colour, dash_text, 1, 0);
                }
                screens.set_page_value(2, less_button, 0);
                if (weeks == 1) {
                    format_text(text_buffer, one_week_text);
                } else {
                    format_text(text_buffer, trial_weeks_format, weeks);
                }
                ((SearchEditSession *)&screens)->add_label(panel, 3, 0, 1, dark_green_colour, 12, 3, light_grey_colour, text_buffer);
                if (weeks == 4) {
                    ((SearchEditSession *)&screens)->add_label(panel, 4, 0, 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
                } else {
                    ((SearchEditSession *)&screens)->add_button(panel, 4, 0, 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 2, 0);
                }
                draw_menubar(4, 0);
                s32 button_panel = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&button_layout, 1, 0, 1, colour, -1);
                format_text(text_buffer, back_label);
                ((SearchEditSession *)&screens)->add_button(button_panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
                format_text(text_buffer, offer_label);
                ((SearchEditSession *)&screens)->add_button(button_panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
                return;
            }
            show_message(error_title, message_text, 0);
        } else {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(transfer_screens_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x21b4);
                }
            }
            show_message(error_title, message_text, 0);
        }
    }
    left_button_down = 0;
}

// fn_008f9080 exact
s32 click_trial_offer_screen(s32 click)
{
    s32 widget;
    s32 clicked_row_check = row_first_or_usual((u32)&screens, (s16)click);
    if (clicked_row_check == 3) {
        return -9;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)click);
    if (row == 4) {
        s32 page_value = screens.get_page_value(0);
        union { s8 b; s32 w; } second;
        second.b = screens.get_page_value(1);
        open_trial_confirm_screen(page_value, second.w);
        return -4;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)click);
    if (row_2 == 1) {
        s8 weeks = screens.get_page_value(1) - 1;
        s32 week_count = weeks;
        screens.set_page_value(1, week_count, 0);
        s32 less_button = screens.get_page_value(2);
        if (weeks == 1) {
            screens.send_control_number(less_button, 6);
            screens.send_control_state(less_button, grey_colour);
            screens.send_control_dword(less_button, 0);
        } else {
            screens.send_control_number(less_button, 2);
            screens.send_control_state(less_button, light_grey_colour);
            screens.send_control_dword(less_button, 1);
        }
        s32 label = less_button + 1;
        if (weeks == 1) {
            format_text(text_buffer, one_week_text);
        } else {
            format_text(text_buffer, trial_weeks_format, week_count);
        }
        screens.send_control_text(label, text_buffer);
        widget = label + 1;
        screens.send_control_number(widget, 2);
        screens.send_control_state(widget, light_grey_colour);
        screens.send_control_dword(widget, 2);
        screens.send_refresh_packet(0, 0);
        return 0;
    }
    s32 row_3 = row_first_or_usual((u32)&screens, (s16)click);
    if (row_3 == 2) {
        s8 more_weeks = screens.get_page_value(1) + 1;
        s32 more_count = more_weeks;
        screens.set_page_value(1, more_count, 0);
        s32 button = screens.get_page_value(2);
        screens.send_control_number(button, 2);
        screens.send_control_state(button, light_grey_colour);
        screens.send_control_dword(button, 1);
        s32 weeks_label = button + 1;
        if (more_weeks == 1) {
            format_text(text_buffer, one_week_text);
        } else {
            format_text(text_buffer, trial_weeks_format, more_count);
        }
        screens.send_control_text(weeks_label, text_buffer);
        widget = weeks_label + 1;
        if (more_weeks == 4) {
            screens.send_control_number(widget, 6);
            screens.send_control_state(widget, grey_colour);
            screens.send_control_dword(widget, 0);
        } else {
            screens.send_control_number(widget, 2);
            screens.send_control_state(widget, light_grey_colour);
            screens.send_control_dword(widget, 2);
        }
        screens.send_refresh_packet(0, 0);
        return 0;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 result_2 = follow_screen_link(click);
        return result_2;
    }
    return result;
}

// fn_008f93b0 plays
struct T {

};
void before() {}

void open_news_loan_reply(Person *news_owner, s32 news_id)
{
    Person *offer_serial;
    TransferOffer *offer;
    Person *offer_slot;
    DbFiles *expiry;
    Person *person;
    Person *opened;
    Person *person_id;
    Message message(0, 0);
    news_manager->find_news(news_owner, news_id, (NewsObject2 *)&message);
    person_id = (Person *)((NewsObject *)&message)->get_value(6);
    offer_serial = (Person *)((NewsObject *)&message)->get_value(7);
    offer_slot = all_transfers->get_offer_slot(person_id);
    offer = (TransferOffer *)offer_slot->id;
    if (offer->news_serial == offer_serial) {
        s8 status = offer->status;
        if (status != 3 && status != 2) {
            person = &persons[(s32)offer->person_id];
            opened = (Person *)open_loan_bid_screen(person);
            if (opened == 0) {
                all_transfers->cancel_offer(offer_slot, opened, (s32)opened);
                return;
            }
            PersonContract *contract = (PersonContract *)all_transfers->find_shortlist_entry(person, &clubs[*(s32 *)(offer_slot->id + 8)]);
            if (contract == 0) {
                REPORT_ERROR(transfer_screens_source, 0x22d5);
                return;
            }
            screens.set_page_value(7, offer_slot->id, 0);
            screens.set_page_value(10, (s32)contract, 0);
            s32 percentage = (s8)((s8)(contract->wage * 100 / (s32)contract_manager_2->find_contract(person)->wage) / 10 * 10);
            screens.set_page_value(11, percentage, 0);
            expiry = (DbFiles *)&contract->expiry_day;
            screens.set_page_value(12, expiry->month_index(), 0);
            screens.set_page_value(13, (u16)contract->expiry_year, 0);
            screens.set_page_value(14, contract->field_1c, 0);
            screens.set_page_value(15, contract->field_1d, 0);
            screens.set_page_value(21, percentage, 0);
            screens.set_page_value(22, expiry->month_index(), 0);
            screens.set_page_value(23, (u16)contract->expiry_year, 0);
            screens.set_page_value(24, contract->field_1c, 0);
            screens.set_page_value(25, contract->field_1d, 0);
            return;
        }
    }
    if (screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)offer, 0);
        screens.set_page_value(1, (s32)offer_serial, 0);
    }
}

// fn_008f9690 exact
struct Bits0_6 {
    u8 field : 6;
};

u32 open_loan_bid_screen(Person *person)
{
    s8 loan_period;
    s8 end_month;
    s32 start_year;
    s32 param_b;
    s32 end_year;
    s32 param_a;
    char out[400];
    char out_2[400];
    DbFiles *expiry;
    StaffContracts *contract;
    Club *owner_club;
    ManagerPerson *manager = (ManagerPerson *)page_managers[current_page].manager;
    if (all_transfers->can_loan_player(manager->club, person, text_buffer) == 0) {
        format_person_name(person, out, 400, 5);
        format_text(out_2, offer_confirm_screen_text_2, out);
        get_club_colours(manager->club, 1, (u32)&param_b, (u32)&param_a);
        open_message_box(manager->club->name, out_2, text_buffer, 0, param_a, param_b, 0);
        return 0;
    }
    s32 result = screens.open_page((u32)draw_loan_bid_screen, (char *)(u32)click_loan_bid_screen, 1, 0, 0);
    if (result == 0) {
        return result;
    }
    screens.set_page_value(0, (s32)person, 0);
    contract = (StaffContracts *)contract_manager_2->find_contract(person);
    screens.set_page_value(1, (s32)contract->wage, 0);
    screens.set_page_value(2, ((Finance *)finance_manager->get_club_finances(manager->club))->get_wage_limit_for_person(person, -1), 0);
    owner_club = club_of(person);
    all_transfers->get_loan_period(manager->club, owner_club, person, (u32)&loan_period, (u32)&start_year, (u32)&end_month, (u32)&end_year);
    screens.set_page_value(3, loan_period, 0);
    screens.set_page_value(4, (u16)start_year, 0);
    screens.set_page_value(5, end_month, 0);
    screens.set_page_value(6, (u16)end_year, 0);
    screens.set_page_value(7, 0, 0);
    screens.set_page_value(8, 0, 0);
    screens.set_page_value(11, 0, 0);
    screens.set_page_value(12, loan_period, 0);
    screens.set_page_value(13, (u16)start_year, 0);
    screens.set_page_value(14, 1, 0);
    screens.set_page_value(15, 1, 0);
    StaffContracts *club_contract = (StaffContracts *)contract_manager_2->find_offer((Club *)person->id, (Club *)manager->club->id);
    if (club_contract != 0 && ((Bits0_6 *)&club_contract->contract_type)->field == 6) {
        s32 percentage = (s8)((s8)(club_contract->wage * 100 / (s32)contract->wage) / 10 * 10);
        screens.set_page_value(11, percentage, 0);
        expiry = (DbFiles *)&club_contract->expiry_date;
        screens.set_page_value(12, expiry->month_index(), 0);
        screens.set_page_value(13, club_contract->expiry_year, 0);
        screens.set_page_value(14, club_contract->non_promotion_release_clause, 0);
        screens.set_page_value(15, club_contract->minimum_fee_release_clause, 0);
        screens.set_page_value(16, percentage, 0);
        screens.set_page_value(17, expiry->month_index(), 0);
        screens.set_page_value(18, club_contract->expiry_year, 0);
        screens.set_page_value(19, club_contract->non_promotion_release_clause, 0);
        screens.set_page_value(20, club_contract->minimum_fee_release_clause, 0);
    }
    return 1;
}

// fn_008f9a20 plays alone
#include "game.h"
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
struct Record_60 {
    Search at_0;
    u8 at_4f[17];
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}
void before() {}

void draw_loan_bid_screen()
{
    struct Frame {
        u8 unused[4];
        char row[12];
        u8 unused_2[20];
        u8 row_data[3];
        u8 unused_3[3];
        u8 row_data_2[6];
        s32 colour;
        u8 row_data_3[7];
        u8 unused_4[33];
        char out_foreground[8];
        u8 unused_5[92];
        char arguments[100];
        u8 unused_6[256];
        char out[400];
        u8 unused_7[780];
    } frame;
    char frame__8[80];
    s16 table;
    s32 page_value;
    s32 wage_share;
    s32 wage;
    s8 arguments_2;
    s16 button_panel;
    s16 table_2;
    s32 page_offset;
    s32 page_value_2;
    s32 page_value_3;
    s8 page_value_4;
    s32 page_value_5;
    ContractOffer *offer;
    s32 table_3;
    s32 owner_club;
    s16 red_colour_2;
    s8 page_value_6;
    s32 year;
    Person *person;
    Club *club;
    s32 result;
    s8 page_value_7;
    s16 light_grey_colour_2;
    s32 row_2;
    Club *club_2;
    Club *club_3;
    s32 page_manager;
    char *text;
    s8 arguments_3;
    s32 top;
    s16 reset_panel;
    s16 light_grey_colour_3;
    s32 percentage;
    s16 light_grey_colour_4;
    Club *offer_club_index;
    *(s8 *)frame.row_data_3 = 2;
    *(s8 *)&frame.row_data_3[1] = 20;
    *(s8 *)&frame.row_data_3[2] = 2;
    *(s8 *)&frame.row_data_3[3] = 10;
    *(s8 *)&frame.row_data_3[4] = 2;
    *(s8 *)&frame.row_data_3[5] = 2;
    *(s8 *)&frame.row_data_3[6] = 2;
    *(s8 *)frame.row_data_2 = 3;
    *(s8 *)&frame.row_data_2[1] = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 1;
    *(s8 *)&frame.row_data[2] = 1;
    *(s32 *)frame.row = 0;
    Text text_2(0);
    Record_60 record_60;
    person = (Person *)screens.get_page_value(0);
    wage = screens.get_page_value(1);
    owner_club = (s32)club_of(person);
    frame.row[7] = screens.get_page_value(11);
    if (frame.row[7] < 0) {
        frame.row[7] = 0;
        screens.set_page_value(11, 0, 0);
    }
    page_value = screens.get_page_value(2);
    page_value_7 = screens.get_page_value(3);
    *(s32 *)&frame.out_foreground[4] = screens.get_page_value(4);
    page_value_6 = screens.get_page_value(5);
    *(s32 *)((u8 *)&record_60.at_4f + 9) = screens.get_page_value(6);
    offer = (ContractOffer *)screens.get_page_value(7);
    page_value_5 = screens.get_page_value(10);
    page_value_4 = screens.get_page_value(12);
    *(s32 *)&frame.row_data_2[2] = screens.get_page_value(13);
    page_value_3 = screens.get_page_value(14);
    page_value_2 = screens.get_page_value(15);
    if (person == 0) {
        REPORT_ERROR(transfer_screens_source, 0x23f8);
        return;
    }
    page_manager = page_managers[current_page].manager;
    if (page_manager == 0) {
        REPORT_ERROR(transfer_screens_source, 0x2406);
        return;
    }
    club_3 = (Club *)*(s32 *)(page_manager + 57);
    if (club_3 == 0) {
        REPORT_ERROR(transfer_screens_source, 0x240d);
        return;
    }
    set_person_background(person, 0, 0);
    get_club_colours(club_3, 1, (u32)frame.out_foreground, (u32)&frame.colour);
    screens.draw_title_bar(frame.colour, *(s32 *)frame.out_foreground, club_3->short_name);
    format_person_name(person, frame.out, 400, 5);
    if (offer != 0 && (s32)(offer_club_index = offer->buying_club_id) != club_3->id) {
        format_text(text_buffer, loan_bid_screen_text_1, clubs[(s32)offer_club_index].short_name_gender, clubs[(s32)offer_club_index].short_name_gender, clubs[(s32)offer_club_index].short_name, frame.out);
    } else {
        format_text(text_buffer, loan_bid_screen_text_2, frame.out);
    }
    screens.draw_heading(text_buffer, 1);
    top = 140;
    if (offer != 0) {
        reset_panel = ((Display *)page_displays[current_page].display)->create_area(530, 140, 780, 160, 2, 0, 1, 0, 1, 0, -1);
        percentage = frame.row[7];
        if (percentage == screens.get_page_value(16) && page_value_4 == (u16)screens.get_page_value(17) && *(s16 *)&frame.row_data_2[2] == (s16)screens.get_page_value(18) && page_value_3 == screens.get_page_value(19) && page_value_2 == screens.get_page_value(20)) {
            format_text(text_buffer, reset_button_text);
            light_grey_colour_4 = light_grey_colour;
            *(s16 *)&frame.row[8] = grey_colour;
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, 0, 48, *(s32 *)&frame.row[8], *(s32 *)&frame.row[8], 44, 1, light_grey_colour_4, text_buffer, 0, 14, 0, reset_panel);
        } else {
            format_text(text_buffer, reset_button_text);
            ((SearchEditSession *)&screens)->add_button(reset_panel, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 14, 0);
        }
        if (page_value_5 != 0) {
            if (percentage == screens.get_page_value(21) && page_value_4 == (u16)screens.get_page_value(22) && *(s16 *)&frame.row_data_2[2] == (s16)screens.get_page_value(23) && page_value_3 == screens.get_page_value(24) && page_value_2 == screens.get_page_value(25)) {
                format_text(text_buffer, negotiated_bid_label);
                light_grey_colour_3 = light_grey_colour;
                *(s16 *)&frame.row[8] = grey_colour;
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 0, 0, 48, *(s32 *)&frame.row[8], *(s32 *)&frame.row[8], 44, 1, light_grey_colour_3, text_buffer, 0, 13, 0, reset_panel);
            } else {
                format_text(text_buffer, negotiated_bid_label);
                ((SearchEditSession *)&screens)->add_button(reset_panel, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 13, 0);
            }
        }
        top = 165;
    } else {
        screens.set_page_value(30, -1, 0);
    }
    frame.row[8] = (-top + 545) / here::get_font_height(3);
    table_3 = ((T *)page_displays[current_page].display)->create_area(110, top, 780, 545, 7, (u32)frame.row_data_3, *(s32 *)&frame.row[8], 0, 2, 0, -1);
    *(s32 *)((u8 *)&record_60 + 12) = wage;
    ((StaffContracts *)&record_60)->format_wage(frame.arguments, 2, 2);
    format_person_name(person, frame.out, 400, 1);
    arguments_3 = *(s8 *)(owner_club + 82);
    text = (char *)(owner_club + 56);
    *(s32 *)((u8 *)&frame__8 + 64) = (s32)text;
    format_text(text_buffer, loan_bid_screen_text_3, arguments_3, arguments_3, frame.out, frame.arguments, text);
    ((CompText *)&text_2)->set_text(text_buffer);
    ((CompText *)&text_2)->add_replacement(frame.out, 2007, (s32)person);
    ((CompText *)&text_2)->add_replacement(frame.arguments, 7, wage);
    ((CompText *)&text_2)->add_replacement(text, 2005, owner_club);
    club_2 = club_of(person);
    if (club_3 != club_2) {
        *(s32 *)((u8 *)&record_60 + 12) = page_value;
        ((StaffContracts *)&record_60)->format_wage(frame.arguments, 2, 2);
        format_text(text_buffer, loan_bid_screen_text_4, frame.arguments);
        ((CompText *)&text_2)->append_text(text_buffer);
        ((CompText *)&text_2)->add_replacement(frame.arguments, 7, page_value);
    }
    ((CompText *)&text_2)->draw_wrapped_text(table_3, 120, 770, (u32)frame.row, 3, light_grey_colour, 0, 0);
    ((CompUtil *)&text_2)->clear_comp_text();
    light_grey_colour_2 = light_grey_colour;
    row_2 = *(s32 *)frame.row += 1;
    ((SearchEditSession *)&screens)->add_label(table_3, 0, row_2, 1, 0, 12, 3, light_grey_colour_2, 0);
    *(s32 *)frame.row += 1;
    format_text(text_buffer, loan_bid_screen_text_5);
    ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
    year = *(s32 *)&frame.row_data_2[2];
    if ((s16)year == *(s16 *)&frame.out_foreground[4] && page_value_4 <= page_value_7) {
        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, dash_text);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, dash_text, 1, 0);
    }
    if (((DbFiles *)&game_date)->day_of_month() > 28) {
        result = 28;
    } else {
        result = ((DbFiles *)&game_date)->day_of_month();
    }
    {
        Date date(result, page_value_4, year, -1);
        date.format_short_month_date(text_buffer, 2000, 255);
        club = club_of(person);
        if (all_transfers->check_nation_signing_rules(club, person, 0, &date, 1) != 0) {
            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.row, 1, 0, 12, 3, light_grey_colour, text_buffer);
            *(s32 *)&frame.row[8] = 1;
        } else {
            ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.row, 1, 0, 12, 3, grey_colour, text_buffer);
            *(s32 *)&frame.row[8] = 0;
        }
    }
    if ((s16)year == *(s16 *)((u8 *)&record_60.at_4f + 9) && page_value_4 >= page_value_6) {
        ((SearchEditSession *)&screens)->add_label(table_3, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_3, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 2, 0);
    }
    *(s32 *)frame.row += 1;
    format_text(text_buffer, loan_bid_screen_text_6);
    ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
    arguments_2 = frame.row[7];
    if (arguments_2 == 0) {
        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, dash_text);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, dash_text, 3, 0);
    }
    wage_share = arguments_2 * wage / 100;
    *(s32 *)((u8 *)&record_60.at_4f + 1) = wage_share;
    print_to_text(text_buffer, percent_format, arguments_2);
    red_colour_2 = red_colour;
    if (wage_share <= page_value) {
        red_colour_2 = light_grey_colour;
    }
    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.row, 1, dark_green_colour, 12, 3, red_colour_2, text_buffer);
    if (frame.row[7] == 100) {
        ((SearchEditSession *)&screens)->add_label(table_3, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, plus_sign_text);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_3, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, plus_sign_text, 4, 0);
    }
    *(s32 *)frame.row += 1;
    *(s32 *)((u8 *)&record_60 + 12) = wage_share;
    ((StaffContracts *)&record_60)->format_wage(frame.arguments, 0, 1);
    print_to_text(text_buffer, text_format_2, frame.arguments);
    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.row, 1, 0, 12, 3, orange_colour, text_buffer);
    *(s32 *)frame.row += 2;
    format_text(text_buffer, loan_bid_screen_text_7);
    ((CompText *)&text_2)->set_text(text_buffer);
    ((CompText *)&text_2)->add_replacement(text_buffer, 8, 0);
    if (screens.get_page_value(14) != 0) {
        ((CompText *)&text_2)->draw_wrapped_text(table_3, 144, 700, (u32)frame.row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&text_2)->draw_wrapped_text(table_3, 144, 700, (u32)frame.row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&text_2)->clear_comp_text();
    *(s32 *)frame.row += 1;
    format_text(text_buffer, loan_bid_screen_text_8, *(s8 *)(owner_club + 82), *(s8 *)(owner_club + 82), *(s32 *)((u8 *)&frame__8 + 64));
    ((CompText *)&text_2)->set_text(text_buffer);
    ((CompText *)&text_2)->add_replacement(text_buffer, 9, 0);
    if (screens.get_page_value(15) != 0) {
        ((CompText *)&text_2)->draw_wrapped_text(table_3, 144, 700, (u32)frame.row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&text_2)->draw_wrapped_text(table_3, 144, 700, (u32)frame.row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&text_2)->clear_comp_text();
    draw_menubar(4, 0);
    if (offer != 0) {
        page_offset = current_page * 3;
        if (page_value_5 == 0) {
            table_2 = ((Display *)*(s32 *)((u32)page_displays + page_offset * 256))->create_area(100, 555, 790, 590, 3, (char *)frame.row_data, 1, 0, 1, frame.colour, -1);
            format_text(text_buffer, back_label);
            ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
            format_text(text_buffer, reject_button_label);
            ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 12, 0);
            if (arguments_2 == screens.get_page_value(16) && page_value_4 == (u16)screens.get_page_value(17) && *(s16 *)&frame.row_data_2[2] == (s16)screens.get_page_value(18) && page_value_3 == screens.get_page_value(19) && page_value_2 == screens.get_page_value(20)) {
                format_text(text_buffer, accept_button_text);
                if (*(s32 *)&frame.row[8] != 0) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 11, 0);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, 0, 48, grey_colour, grey_colour, 44, 3, light_grey_colour, text_buffer, 0, 11, 0, table_2);
                }
            } else {
                format_text(text_buffer, negotiate_action_label);
                if (*(s32 *)&frame.row[8] != 0) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 10, 0);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, 0, 48, grey_colour, grey_colour, 44, 3, light_grey_colour, text_buffer, 0, 10, 0, table_2);
                }
            }
        } else {
            button_panel = ((Display *)*(s32 *)((u32)page_displays + page_offset * 256))->create_area(100, 555, 790, 590, 3, (char *)frame.row_data, 1, 0, 1, frame.colour, -1);
            format_text(text_buffer, back_label);
            ((SearchEditSession *)&screens)->add_button(button_panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
            format_text(text_buffer, cancel_label);
            ((SearchEditSession *)&screens)->add_button(button_panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 15, 0);
            format_text(text_buffer, offer_label);
            if (*(s32 *)&frame.row[8] != 0 && wage_share <= page_value) {
                ((SearchEditSession *)&screens)->add_button(button_panel, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 6, 0);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, 0, 48, grey_colour, grey_colour, 44, 3, light_grey_colour, text_buffer, 0, 6, 0, button_panel);
            }
        }
    } else {
        table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)frame.row_data_2, 1, 0, 1, frame.colour, -1);
        format_text(text_buffer, back_label);
        ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
        format_text(text_buffer, offer_label);
        if (*(s32 *)&frame.row[8] != 0 && wage_share <= page_value) {
            ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 6, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
        }
    }
}

// fn_008fac30 plays alone
#include "game.h"
struct T {

};
namespace here {
    void open_loan_confirm_screen(s32, s32, s32, s32, s32, s32, s32);  // fn_008fb5e0
}

s32 click_loan_bid_screen(s32 click)
{
    s32 result;
    TransferOffer *offer;
    s16 cancel_offer_widget;
    s32 cancel_offer_row;
    s16 second_restore_widget;
    s32 second_restore_row;
    s16 first_restore_widget;
    s32 first_restore_row;
    Person *shown_person;
    s16 second_confirm_widget;
    s32 second_confirm_row;
    Person *offer_slot;
    s16 first_confirm_widget;
    s32 first_confirm_row;
    s32 second_clause;
    s32 first_clause;
    s8 percentage;
    u16 end_year;
    s8 end_month;
    s32 person;
    s16 amend_offer_widget;
    s32 amend_offer_row;
    s16 second_clause_widget;
    s32 second_clause_row;
    s16 first_clause_widget;
    s32 first_clause_row;
    s32 bar_limit;
    s32 bar_steps;
    s32 lower_bar_bound;
    s32 clicked_position;
    s16 bar_widget;
    s32 bar_row;
    s16 raise_percentage_widget;
    s32 raise_percentage_row;
    s32 lower_percentage_row;
    s8 later_end_month;
    s32 later_month_row;
    s8 earlier_end_month;
    s32 earlier_month_row;
    s32 submit_row;
    s32 close_row;
    person = screens.get_page_value(0);
    offer = (TransferOffer *)screens.get_page_value(7);
    screens.get_page_value(10);
    percentage = screens.get_page_value(11);
    end_month = screens.get_page_value(12);
    end_year = screens.get_page_value(13);
    first_clause = screens.get_page_value(14);
    second_clause = screens.get_page_value(15);
    close_row = row_first_or_usual((u32)&screens, (s16)click);
    if (close_row == 5) {
        return -9;
    }
    submit_row = row_first_or_usual((u32)&screens, (s16)click);
    if (submit_row == 6) {
        here::open_loan_confirm_screen(person, end_month, end_year, percentage, first_clause, second_clause, 0);
        return -4;
    }
    earlier_month_row = row_first_or_usual((u32)&screens, (s16)click);
    if (earlier_month_row == 1) {
        screens.get_page_value(3);
        screens.get_page_value(4);
        screens.get_page_value(0);
        earlier_end_month = end_month - 1;
        if (earlier_end_month < 0) {
            earlier_end_month = 11;
            end_year--;
        }
        screens.set_page_value(12, earlier_end_month, 0);
        screens.set_page_value(13, end_year, 0);
        return -11;
    }
    later_month_row = row_first_or_usual((u32)&screens, (s16)click);
    if (later_month_row == 2) {
        screens.get_page_value(5);
        screens.get_page_value(6);
        screens.get_page_value(0);
        later_end_month = end_month + 1;
        if (later_end_month > 11) {
            later_end_month = 0;
            end_year++;
        }
        screens.set_page_value(12, later_end_month, 0);
        screens.set_page_value(13, end_year, 0);
        return -11;
    }
    lower_percentage_row = row_first_or_usual((u32)&screens, (s16)click);
    if (lower_percentage_row == 3) {
        screens.set_page_value(11, (s8)(percentage - 10), 0);
        return -11;
    }
    raise_percentage_row = row_first((u32)&screens, (s16)click);
    raise_percentage_widget = raise_percentage_row;
    if ((s16)raise_percentage_row == 0) {
        raise_percentage_widget = fallback_widget_id;
    }
    if (raise_percentage_widget == 4) {
        screens.set_page_value(11, (s8)(percentage + 10), 0);
        return -11;
    }
    bar_row = row_first((u32)&screens, (s16)click);
    bar_widget = bar_row;
    if ((s16)bar_row == 0) {
        bar_widget = fallback_widget_id;
    }
    if (bar_widget == 7) {
        clicked_position = row_second((u32)&screens, (s16)click);
        bar_steps = screens.get_page_value(1);
        bar_limit = screens.get_page_value(2);
        lower_bar_bound = bar_steps;
        if (bar_steps >= bar_limit) {
            lower_bar_bound = bar_limit;
        }
        if (clicked_position >= lower_bar_bound) {
            clicked_position = bar_steps;
            if (bar_steps >= bar_limit) {
                clicked_position = bar_limit;
            }
        }
        screens.set_page_value(11, (s8)(clicked_position * 100 / bar_steps), 0);
        return -11;
    }
    first_clause_row = row_first((u32)&screens, (s16)click);
    first_clause_widget = first_clause_row;
    if ((s16)first_clause_row == 0) {
        first_clause_widget = fallback_widget_id;
    }
    if (first_clause_widget == 8) {
        screens.set_page_value(14, first_clause == 0, 0);
        return -11;
    }
    second_clause_row = row_first((u32)&screens, (s16)click);
    second_clause_widget = second_clause_row;
    if ((s16)second_clause_row == 0) {
        second_clause_widget = fallback_widget_id;
    }
    if (second_clause_widget == 9) {
        screens.set_page_value(15, second_clause == 0, 0);
        return -11;
    }
    amend_offer_row = row_first((u32)&screens, (s16)click);
    amend_offer_widget = amend_offer_row;
    if ((s16)amend_offer_row == 0) {
        amend_offer_widget = fallback_widget_id;
    }
    if (amend_offer_widget == 10) {
        shown_person = (Person *)screens.get_page_value(9);
        if (offer->news_serial == shown_person && offer->status != 3) {
            here::open_loan_confirm_screen(person, end_month, end_year, percentage, first_clause, second_clause, (s32)offer);
            return -4;
        }
    } else {
        first_confirm_row = row_first((u32)&screens, (s16)click);
        first_confirm_widget = first_confirm_row;
        if ((s16)first_confirm_row == 0) {
            first_confirm_widget = fallback_widget_id;
        }
        if (first_confirm_widget == 11) {
            shown_person = (Person *)screens.get_page_value(9);
            if (offer->news_serial == shown_person && offer->status != 3) {
                offer_slot = all_transfers->get_offer_slot(offer->offer_id);
                if (screens.open_page((u32)draw_offer_confirm_screen, (char *)(u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                    screens.set_page_value(0, 0, 0);
                    screens.set_page_value(1, 29, 0);
                } else {
                    return -4;
                }
            } else {
                if (screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0) != 0) {
                    screens.set_page_value(0, (s32)offer, 0);
                    screens.set_page_value(1, (s32)shown_person, 0);
                }
                return -11;
            }
        } else {
            second_confirm_row = row_first((u32)&screens, (s16)click);
            second_confirm_widget = second_confirm_row;
            if ((s16)second_confirm_row == 0) {
                second_confirm_widget = fallback_widget_id;
            }
            if (second_confirm_widget == 12) {
                shown_person = (Person *)screens.get_page_value(9);
                if (offer->news_serial == shown_person && offer->status != 3) {
                    offer_slot = all_transfers->get_offer_slot(offer->offer_id);
                    if (screens.open_page((u32)draw_offer_confirm_screen, (char *)(u32)click_offer_confirm_screen, 1, 0, 0) == 0) {
                        return -4;
                    }
                    screens.set_page_value(0, 0, 0);
                    screens.set_page_value(1, 27, 0);
                } else {
                    if (screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0) != 0) {
                        screens.set_page_value(0, (s32)offer, 0);
                        screens.set_page_value(1, (s32)shown_person, 0);
                    }
                    return -11;
                }
            } else {
                first_restore_row = row_first((u32)&screens, (s16)click);
                first_restore_widget = first_restore_row;
                if ((s16)first_restore_row == 0) {
                    first_restore_widget = fallback_widget_id;
                }
                if (first_restore_widget == 14) {
                    screens.set_page_value(11, screens.get_page_value(16), 0);
                    screens.set_page_value(12, screens.get_page_value(17), 0);
                    screens.set_page_value(13, screens.get_page_value(18), 0);
                    screens.set_page_value(14, screens.get_page_value(19), 0);
                    screens.set_page_value(15, screens.get_page_value(20), 0);
                    return -11;
                }
                second_restore_row = row_first((u32)&screens, (s16)click);
                second_restore_widget = second_restore_row;
                if ((s16)second_restore_row == 0) {
                    second_restore_widget = fallback_widget_id;
                }
                if (second_restore_widget == 13) {
                    screens.set_page_value(11, screens.get_page_value(21), 0);
                    screens.set_page_value(12, screens.get_page_value(22), 0);
                    screens.set_page_value(13, screens.get_page_value(23), 0);
                    screens.set_page_value(14, screens.get_page_value(24), 0);
                    screens.set_page_value(15, screens.get_page_value(25), 0);
                    return -11;
                }
                cancel_offer_row = row_first((u32)&screens, (s16)click);
                cancel_offer_widget = cancel_offer_row;
                if ((s16)cancel_offer_row == 0) {
                    cancel_offer_widget = fallback_widget_id;
                }
                if (cancel_offer_widget == 15) {
                    all_transfers->cancel_offer(all_transfers->get_offer_slot(offer->offer_id), 0, 0);
                    return -9;
                }
                result = run_menubar_action(click);
                if (result == 0) {
                    return follow_screen_link(click);
                }
                return result;
            }
        }
        screens.set_page_value(2, (s32)offer_slot, 0);
        return -4;
    }
    if (screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_offer_changed_click, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)offer, 0);
        screens.set_page_value(1, (s32)shown_person, 0);
    }
    return -11;
}

// fn_008fb530 exact
void open_trial_confirm_screen(u32 person, s8 weeks)
{
    if (screens.open_page((u32)draw_loan_confirm_screen, (char *)(u32)click_loan_confirm_screen, 1u, (char *)0u, (char *)0u) != 0u) {
        screens.set_page_value(0, (s32)person, 0);
        screens.set_page_value(1, (s32)(s32)weeks, 0);
        screens.set_page_value(2, (s32)0xffffffffu, 0);
        screens.set_page_value(3, (s32)0xffffffffu, 0);
        screens.set_page_value(4, (s32)0xffffffffu, 0);
        screens.set_page_value(5, (s32)0xffffffffu, 0);
        screens.set_page_value(6, (s32)0xffffffffu, 0);
        screens.set_page_value(7, (s32)0, 0);
    }
}

// fn_008fb5e0 exact
void open_loan_confirm_screen(u32 first, s8 second, u16 third, s8 fourth, u32 fifth, u32 sixth, TransferOffer *seventh)
{
    u32 initialized = screens.open_page((u32)draw_loan_confirm_screen, (char *)(u32)click_loan_confirm_screen, 1u, (char *)0u, (char *)0u);
    if (initialized == 0) {
        return;
    }
    screens.set_page_value(0u, first, 0u);
    screens.set_page_value(1u, 0xffffffffu, 0u);
    screens.set_page_value(2u, (u32)(s32)second, 0u);
    screens.set_page_value(3u, third, 0u);
    screens.set_page_value(4u, (u32)(s32)fourth, 0u);
    screens.set_page_value(5u, fifth, 0u);
    screens.set_page_value(6u, sixth, 0u);
    screens.set_page_value(7u, (s32)seventh, 0u);
}

// fn_008fb6a0 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_loan_confirm_screen()
{
    s16 button_layout;
    s32 light_grey_colour_2;
    s32 blue_colour_2;
    char arguments[300];
    char file_type[256];
    char file_name[256];
    Person *person;
    Club *club;
    *(s16 *)&blue_colour_2 = blue_colour;
    *(s16 *)&light_grey_colour_2 = light_grey_colour;
    *(s8 *)&button_layout = 3;
    *(s8 *)((u8 *)&button_layout + 1) = 1;
    person = (Person *)screens.get_page_value(0);
    s8 weeks = screens.get_page_value(1);
    ContractOffer *offer = (ContractOffer *)screens.get_page_value(7);
    set_person_background(person, 0, 0);
    s32 page_record = page_managers[current_page].manager;
    if (page_record != 0) {
        club = (Club *)*(s32 *)(page_record + 57);
        get_club_colours(club, 1, (u32)&blue_colour_2, (u32)&light_grey_colour_2);
        screens.draw_title_bar(light_grey_colour_2, blue_colour_2, club->name);
        format_person_name(person, arguments, 300, 5);
        if (weeks != -1) {
            format_text(text_buffer, loan_confirm_screen_text_1, arguments);
        } else {
            if (offer != 0) {
                format_text(text_buffer, loan_confirm_screen_text_2, arguments);
            } else {
                format_text(text_buffer, loan_confirm_screen_text_3, arguments);
            }
        }
        screens.draw_heading(text_buffer, 1);
        s8 line_count = 405 / here::get_font_height(3);
        if (weeks != -1) {
            format_person_name(person, arguments, 300, 1);
            if (weeks == 1) {
                format_text(text_buffer, loan_confirm_screen_text_4, arguments);
            } else {
                format_text(text_buffer, loan_confirm_screen_text_5, weeks, arguments);
            }
        } else {
            if (offer != 0) {
                format_text(text_buffer, loan_confirm_screen_text_6, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name_gender, clubs[(s32)offer->buying_club_id].short_name, arguments);
            } else {
                format_text(text_buffer, loan_confirm_screen_text_7, arguments);
            }
        }
        draw_formatted_cell(110, 140, 780, 545, 2, 0, line_count, 3, light_grey_colour, text_buffer, arguments, 2007, person, 0);
        draw_menubar(4, 0);
        s32 panel = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&button_layout, 1, 0, 1, 0, -1);
        format_text(text_buffer, no_label);
        ((SearchEditSession *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        format_text(text_buffer, yes_label);
        ((SearchEditSession *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
        return;
    }
    split_path(transfer_screens_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x26f4);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}

// fn_008fb9e0 plays
void before() {}

s32 click_loan_confirm_screen(s32 click)
{
    u32 loan_terms[2];
    Person *person;
    s32 result;
    s32 day_of_month_2;
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)click);
    if (row_kind == 1) {
        return -9;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)click);
    if (row == 2) {
        person = (Person *)screens.get_page_value(0);
        s8 weeks = screens.get_page_value(1);
        *(s8 *)&loan_terms = weeks;
        s8 end_month = screens.get_page_value(2);
        s16 end_year = screens.get_page_value(3);
        s8 percentage = screens.get_page_value(4);
        s32 first_clause = screens.get_page_value(5);
        s32 second_clause = screens.get_page_value(6);
        TransferOffer *offer = (TransferOffer *)screens.get_page_value(7);
        TransferOffer *offer_2 = offer;
        ManagerPerson *manager = (ManagerPerson *)page_managers[current_page].manager;
        if (weeks != -1) {
            Search search;
            ((StaffContracts *)&search)->set_trial_contract(person, manager->club, *(s32 *)&loan_terms);
            contract_manager_2->add_contract_offer((StaffContracts *)&search, -1, -1, 11, 0, 1, 0);
            return -10;
        }
        if (offer_2 != 0) {
            if (((DbFiles *)&game_date)->day_of_month() > 28) {
                day_of_month_2 = 28;
            } else {
                day_of_month_2 = ((DbFiles *)&game_date)->day_of_month();
            }
            Date o_frame_0(day_of_month_2, end_month, end_year, -1);
            all_transfers->record_loan_back_offer(offer_2, (Date *)&o_frame_0, percentage, first_clause, second_clause);
            return -10;
        }
        if (((DbFiles *)&game_date)->day_of_month() > 28) {
            result = 28;
        } else {
            result = ((DbFiles *)&game_date)->day_of_month();
        }
        Date start_end_date(result, end_month, end_year, -1);
        all_transfers->make_offer_for_player(person, manager->club, (Date *)&start_end_date, percentage, first_clause, second_clause);
        return -10;
    }
    s32 result_3 = run_menubar_action(click);
    if (result_3 == 0) {
        result_3 = follow_screen_link(click);
    }
    return result_3;
}

// fn_008fbcc0 exact
void open_loan_recall_screen(Person *person)
{
    s32 param_a;
    s32 param_b;
    char out[400];
    ManagerPerson *manager = (ManagerPerson *)page_managers[current_page].manager;
    if (all_transfers->check_nation_signing_rules(manager->club, person, text_buffer, &game_date, 0) == 0) {
        char out_2[400];
        format_person_name(person, out, 400, 5);
        if (manager->club == person->club) {
            {
                format_text(out_2, open_loan_recall_screen_text_1, 100, out);
            }
        } else {
            {
                format_text(out_2, open_loan_recall_screen_text_2, out);
            }
        }
        get_club_colours(manager->club, 1, (u32)&param_b, (u32)&param_a);
        {
            open_message_box(manager->club->name, out_2, text_buffer, 0, param_a, param_b, 0);
        }
        return;
    }
    if (screens.open_page((u32)draw_loan_recall_screen, (char *)(u32)click_loan_recall_screen, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)person, 0);
        screens.set_page_value(1, (s32)person->club, 0);
    }
}

// fn_008fbdf0 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_loan_recall_screen()
{
    s16 button_layout;
    s32 light_grey_colour_2;
    s32 blue_colour_2;
    char out[300];
    char file_type[256];
    char file_name[256];
    Person *person;
    Club *club;
    *(s16 *)&blue_colour_2 = blue_colour;
    *(s16 *)&light_grey_colour_2 = light_grey_colour;
    *(s8 *)&button_layout = 3;
    *(s8 *)((u8 *)&button_layout + 1) = 1;
    person = (Person *)screens.get_page_value(0);
    Block102 *other_club = (Block102 *)screens.get_page_value(1);
    set_person_background(person, 0, 0);
    s32 page_record = page_managers[current_page].manager;
    if (page_record != 0) {
        club = (Club *)*(s32 *)(page_record + 57);
        get_club_colours(club, 1, (u32)&blue_colour_2, (u32)&light_grey_colour_2);
        screens.draw_title_bar(light_grey_colour_2, blue_colour_2, club->name);
        format_person_name(person, out, 300, 5);
        if (club == person->club) {
            format_text(text_buffer, loan_recall_screen_text_1, 0, out);
        } else {
            format_text(text_buffer, loan_recall_screen_text_2, out);
        }
        screens.draw_heading(text_buffer, 1);
        s8 line_count = 405 / here::get_font_height(3);
        format_person_name(person, out, 300, 1);
        if (club == person->club) {
            format_text(text_buffer, loan_recall_screen_text_3, 0, other_club->field_52, other_club->field_52, out, (s32)other_club + 56);
        } else {
            format_text(text_buffer, loan_recall_screen_text_4, other_club->field_52, other_club->field_52, out, (s32)other_club + 56);
        }
        draw_formatted_cell(110, 140, 780, 545, 2, 0, line_count, 3, light_grey_colour, text_buffer, out, 2007, person, (s32)other_club + 56, 2005, (s32)other_club, 0);
        draw_menubar(4, 0);
        s32 panel = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&button_layout, 1, 0, 1, 0, -1);
        format_text(text_buffer, no_label);
        ((SearchEditSession *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        format_text(text_buffer, yes_label);
        ((SearchEditSession *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
        return;
    }
    split_path(transfer_screens_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x27f0);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}
