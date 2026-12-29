#include "game.h"
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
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
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1f54;
struct fn_008e56a0 { u8 body[0x41]; fn_008e56a0(s32, s32, s32, s32, s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma optimize("p", on)
namespace here {
    s32 fn_005e5cd0(s16);
}
void before() {}

void draw_offer_submit_screen()
{
    u32 o_frame_plain[2];
    char arguments[2000];
    char out[1000];
    char out_2[400];
    s16 value;
    s32 value_2;
    s32 value_3;
    char text[52];
    Person *exchange_people[5];
    Display *display;
    Display *display_2;
    char *name;
    Club *club;
    Club *buying_club;
    TransferOffer *offer;
    Club *fee;
    Person *person;
    LinkedList *exchange_list;
    Person *contract;
    LinkedList *linked_list;
    TransferOffer *transfer_offer;
    TransferOffer *transfer_offer_2;
    Date *date;
    TransferOffer *draft;
    HumanManager *human_manager;
    s16 value_4 = g_00aebdf0;
    *(s16 *)&value_3 = light_grey_colour;
    *(s16 *)&value_2 = value_4;
    s8 exchange_count = 0;
    s32 old_slot = screens.get_page_value(0);
    human_manager = (HumanManager *)(g_00b63c98);
    s32 local_fbc = old_slot;
    s32 draft_slot = human_manager->get_negotiation_pointers_2(0);
    club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    s32 person_id = screens.get_page_value(5);
    draft = (TransferOffer *)*(s32 *)draft_slot;
    s32 person_2 = *(s32 *)g_00ae23bc + person_id * 110;
    if (draft == 0) {
        transfer_offer_2 = (TransferOffer *)(u32)(new fn_008e56a0(person_2, (s32)club, 0, -1, 0));
        s32 local_fbc_2 = local_fbc;
        *(s32 *)draft_slot = (s32)transfer_offer_2;
        transfer_offer = (TransferOffer *)*(s32 *)local_fbc_2;
        *(s32 *)transfer_offer_2 = *(s32 *)transfer_offer;
        transfer_offer_2->exchange_list = transfer_offer->exchange_list;
        transfer_offer_2->buying_club_id = transfer_offer->buying_club_id;
        transfer_offer_2->person_id = transfer_offer->person_id;
        transfer_offer_2->field_10 = transfer_offer->field_10;
        date = (Date *)((s32)transfer_offer + 18);
        transfer_offer_2->job = transfer_offer->job;
        Date unused = ((ClubRecords2 *)((s32)transfer_offer_2 + 18))->copy_date(date);
        transfer_offer_2->schedule_period = transfer_offer->schedule_period;
        transfer_offer_2->fee = transfer_offer->fee;
        transfer_offer_2->loan_flag = transfer_offer->loan_flag;
        transfer_offer_2->offer_id = transfer_offer->offer_id;
        transfer_offer_2->field_24 = transfer_offer->field_24;
        transfer_offer_2->slot_index = transfer_offer->slot_index;
        transfer_offer_2->status = transfer_offer->status;
        transfer_offer_2->field_2d = transfer_offer->field_2d;
        transfer_offer_2->refusal_count = transfer_offer->refusal_count;
        transfer_offer_2->field_2f = transfer_offer->field_2f;
        ((SBits0_4 *)(s32)&transfer_offer_2->completion_timing)->field = ((SBits0_4 *)(s32)&transfer_offer->completion_timing)->field;
        s32 value_5 = (s32)&transfer_offer_2->appearance_fee;
        ((Bits32_0_4 *)(s32)&transfer_offer_2->field_31)->field = ((Bits32_0_4 *)(s32)&transfer_offer->field_31)->field;
        s32 value_6 = (s32)&transfer_offer->appearance_fee;
        *(s32 *)value_5 = *(s32 *)value_6;
        s32 value_7 = (s32)&transfer_offer_2->field_3a;
        *(s8 *)(value_5 + 4) = *(s8 *)(value_6 + 4);
        s32 value_8 = (s32)&transfer_offer->field_3a;
        *(s32 *)value_7 = transfer_offer->field_3a;
        *(s8 *)(value_7 + 4) = *(s8 *)(value_8 + 4);
        transfer_offer_2->field_3f = transfer_offer->field_3f;
        transfer_offer_2->instalments = transfer_offer->instalments;
        *(s32 *)*(s32 *)draft_slot = 0;
        if (*(s32 *)(*(s32 *)draft_slot + 4) != 0) {
            linked_list = (LinkedList *)(u32)(new fn_0068d020());
            s32 local_fbc_3 = local_fbc;
            *(s32 *)(*(s32 *)draft_slot + 4) = (s32)linked_list;
            ((LinkedList *)*(s32 *)(*(s32 *)draft_slot + 4))->copy_list_from((LinkedList *)*(s32 *)(*(s32 *)local_fbc_3 + 4));
        }
    }
    offer = (TransferOffer *)*(s32 *)draft_slot;
    buying_club = &clubs[(s32)offer->buying_club_id];
    contract = contract_manager_2->find_contract((Person *)person_2);
    found_contract = contract;
    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
        local_fbc = (s32)&clubs[(s32)contract->first_name];
    } else {
        local_fbc = 0;
    }
    set_person_background((Person *)person_2, 0, 0);
    get_club_colours(club, 1, (u32)&value_2, (u32)&value_3);
    name = club->name;
    screens.draw_title_bar(value_3, value_2, name);
    s8 offer_state = ((TransferManager *)(T *)g_00de1f54)->check_offer_progress(offer, club, (u32)&value, 1);
    screens.set_page_value(3, value, 0);
    screens.set_page_value(6, offer_state, 0);
    if (offer_state == 0) {
        format_text(text_buffer, g_00aa097c);
    } else if (offer_state == 1) {
        format_text(text_buffer, g_00aa0964);
    } else {
        format_text(text_buffer, g_00aa0950);
    }
    screens.draw_heading(text_buffer, 1);
    format_person_name((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), out_2, 400, 1);
    if (offer_state == 0) {
        exchange_list = offer->exchange_list;
        if (exchange_list != 0) {
            exchange_list->field_a = exchange_list->field_2;
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    if (exchange_count >= 5) {
                        REPORT_ERROR(transfer_screens_source, 0x15e1);
                    } else {
                        person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                        exchange_people[exchange_count] = person;
                        format_person_name(person, (char *)((u32)arguments + exchange_count * 400), 400, 1);
                        exchange_count++;
                    }
                    item = offer->exchange_list->next_item();
                } while (item != 0);
                if (exchange_count == 1) {
                    strcpy(out, arguments);
                } else if (exchange_count == 2) {
                    format_text(out, g_00aa0904, arguments, &arguments[400]);
                } else if (exchange_count == 3) {
                    format_text(out, g_00aa0894, arguments, &arguments[400], &arguments[800]);
                } else if (exchange_count == 4) {
                    format_text(out, g_00aa0804, arguments, &arguments[400], &arguments[800], &arguments[1200]);
                } else if (exchange_count == 5) {
                    format_text(out, g_00aa0750, arguments, &arguments[400], &arguments[800], &arguments[1200], &arguments[1600]);
                }
            }
        }
        fee = offer->fee;
        s32 appearance_fee = offer->appearance_fee;
        s32 value_9 = offer->field_3f * *(s32 *)(person_2 + 82) / 100 + offer->field_3a;
        s32 value_10 = (s32)fee;
        double o_frame_plain_2 = (double)(value_9 + appearance_fee + (s32)fee);
        if (o_frame_plain_2 > (double)value_10) {
            *(s32 *)&o_frame_plain = (s32)o_frame_plain_2;
            format_money_amount(text, 50, ((Cash *)(u8 *)&o_frame_plain)->get_converted_amount(6), 6);
            s32 value_11 = *(s32 *)club;
            s32 value_12 = (s32)&offer->buying_club_id;
            if (exchange_count == 0) {
                if (value_11 == *(s32 *)value_12) {
                    format_text(text_buffer, g_00aa06dc, *(s8 *)(local_fbc + 82), *(s8 *)(local_fbc + 82), out_2, local_fbc + 56, text);
                } else {
                    format_text(text_buffer, g_00aa0668, buying_club->short_name_gender, buying_club->short_name_gender, out_2, buying_club->short_name, text);
                }
            } else if (value_11 == *(s32 *)value_12) {
                format_text(text_buffer, g_00aa05a8, *(s8 *)(local_fbc + 82), *(s8 *)(local_fbc + 82), out_2, local_fbc + 56, text, out);
            } else {
                format_text(text_buffer, g_00aa04ec, buying_club->short_name_gender, buying_club->short_name_gender, out_2, buying_club->short_name, text, out);
            }
        } else {
            *(s32 *)&o_frame_plain = (s32)fee;
            format_money_amount(text, 50, ((Cash *)(u8 *)&o_frame_plain)->get_converted_amount(6), 6);
            s32 value_13 = (s32)&offer->fee;
            if (exchange_count == 0) {
                if (*(s32 *)value_13 > 0) {
                    if (*(s32 *)club == (s32)offer->buying_club_id) {
                        format_text(text_buffer, g_00aa047c, *(s8 *)(local_fbc + 82), *(s8 *)(local_fbc + 82), out_2, local_fbc + 56, text);
                    } else {
                        format_text(text_buffer, g_00aa040c, buying_club->short_name_gender, buying_club->short_name_gender, out_2, buying_club->short_name, text);
                    }
                } else {
                    if (*(s32 *)club == (s32)offer->buying_club_id) {
                        s32 local_fbc_4 = local_fbc;
                        if (local_fbc_4 != 0) {
                            format_text(text_buffer, g_00aa03bc, *(s8 *)(local_fbc_4 + 82), *(s8 *)(local_fbc_4 + 82), out_2, local_fbc_4 + 56);
                        } else {
                            format_text(text_buffer, g_00aa0390, out_2);
                        }
                    } else {
                        format_text(text_buffer, g_00aa0340, buying_club->short_name_gender, buying_club->short_name_gender, out_2, buying_club->short_name);
                    }
                }
            } else {
                if (*(s32 *)value_13 > 0) {
                    if (*(s32 *)club == (s32)offer->buying_club_id) {
                        format_text(text_buffer, g_00aa0294, *(s8 *)(local_fbc + 82), *(s8 *)(local_fbc + 82), out_2, local_fbc + 56, text, out);
                    } else {
                        format_text(text_buffer, g_00aa01e8, buying_club->short_name_gender, buying_club->short_name_gender, out_2, buying_club->short_name, text, out);
                    }
                } else if (*(s32 *)club == (s32)offer->buying_club_id) {
                    format_text(text_buffer, g_00aa014c, *(s8 *)(local_fbc + 82), *(s8 *)(local_fbc + 82), out_2, local_fbc + 56, out);
                } else {
                    format_text(text_buffer, g_00aa00b4, buying_club->short_name_gender, buying_club->short_name_gender, out_2, buying_club->short_name, out);
                }
            }
        }
    } else {
        s16 value_14 = value;
        if (value_14 == 3) {
            format_text(text_buffer, g_00aa000c, buying_club->name_gender, buying_club->name_gender, 100, buying_club->name, out_2);
        } else if (value_14 == 4) {
            format_text(text_buffer, g_00a9ff74, buying_club->name_gender, buying_club->name_gender, buying_club->name);
        } else if (value_14 == 34) {
            format_text(text_buffer, g_00a9fedc, buying_club->name_gender, buying_club->name_gender, buying_club->name);
        } else if (value_14 == 5) {
            format_text(text_buffer, g_00a9ff74, *(s8 *)(local_fbc + 55), *(s8 *)(local_fbc + 55), local_fbc + 4);
        } else if (value_14 == 35) {
            format_text(text_buffer, g_00a9fedc, buying_club->name_gender, buying_club->name_gender, buying_club->name);
        } else if (value_14 == 23) {
            format_text(text_buffer, g_00a9fe60, club->name_gender, club->name_gender, name);
        } else if (value_14 == 24) {
            format_text(text_buffer, g_00a9fdd8, club->name_gender, club->name_gender, name);
        } else if (value_14 == 14) {
            format_text(text_buffer, g_00a9fd7c, club->name_gender, club->name_gender, name);
        } else if (value_14 == 20) {
            format_text(text_buffer, g_00a9fd24, club->name_gender, club->name_gender, name);
        } else if (value_14 == 21) {
            format_text(text_buffer, g_00a9fccc, club->name_gender, club->name_gender, name);
        } else if (value_14 == 12) {
            format_text(text_buffer, g_00a9fc68, club->name_gender, club->name_gender, name);
        } else if (value_14 == 13) {
            format_text(text_buffer, g_00a9fc00, club->name_gender, club->name_gender, name);
        } else if (value_14 == 15) {
            format_text(text_buffer, g_00a9fb94, club->name_gender, club->name_gender, name);
        } else if (value_14 == 16) {
            format_text(text_buffer, g_00a9fb3c, club->name_gender, club->name_gender, name);
        } else if (value_14 == 17) {
            format_text(text_buffer, g_00a9fae0, club->name_gender, club->name_gender, name);
        }
    }
    s32 window_colour = 405 / here::fn_005e5cd0(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)window_colour, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    if (offer_state == 2) {
        s16 result = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 1, 0, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_009880a8);
        ((T *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    } else if (offer_state == 1) {
        *(s8 *)((u8 *)&local_fbc + 1) = offer_state;
        *(s8 *)((u8 *)&local_fbc + 2) = offer_state;
        display_2 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
        *(s8 *)&local_fbc = 2;
        s16 table = display_2->draw_text(100, 555, 790, 590, 3, (char *)&local_fbc, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_009880a8);
        ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        format_text(text_buffer, g_0098a1a0);
        ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        format_text(text_buffer, g_00a9e3b4);
        ((T *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
    } else {
        s32 value_15 = current_page * 768;
        *(s8 *)&person_2 = 3;
        display = (Display *)*(s32 *)((u32)page_displays + value_15);
        *(s8 *)((u8 *)&person_2 + 1) = 1;
        *(s8 *)((u8 *)&person_2 + 2) = 1;
        *(s8 *)((u8 *)&person_2 + 3) = 1;
        s16 table_2 = display->draw_text(100, 555, 790, 590, 4, (char *)&person_2, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_009880a8);
        ((T *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        format_text(text_buffer, g_0098e8cc);
        ((T *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        format_text(text_buffer, g_00a9e3b4);
        ((T *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
        format_text(text_buffer, g_0098e8d0);
        ((T *)&screens)->add_button(table_2, 3, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    }
}
