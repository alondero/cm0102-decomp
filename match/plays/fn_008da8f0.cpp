#include "game.h"
struct T {

};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
void before() {}

char *TransferManager::compose_transfer_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    u8 whole_frame[608];
    char frame__4[104];
    char text[8];
    char *result;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 person_id;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s8 value_11;
    s32 shown_state;
    s8 status;
    TransferOffer *offer;
    s32 value_12;
    TransferManager *transfer_manager;
    s32 value_13;
    u8 state;
    s32 seller_id;
    s8 value_14;
    char *value_15;
    Club *value_16;
    Club *value_17;
    s32 value_18;
    s32 buyer_id;
    Club *clubs_2;
    s32 arguments;
    s8 value_19;
    Date *o_frame_6c_2;
    s16 value_20;
    s32 fee;
    s8 exchange_count;
    s32 old_fee;
    Person *manager;
    Person *value_21;
    state = ((NewsObject *)news)->get_value(9);
    shown_state = state;
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (manager != 0 && state != 14 && state != 3 && state != 16 && state != 2 && state != 18 && state != 17 && state != 255) {
        value_13 = ((NewsObject *)news)->get_value(6);
        value_21 = (Person *)((NewsObject *)news)->get_value(7);
        transfer_manager = (TransferManager *)g_00de1f54;
        if (value_13 < transfer_manager->offer_total) {
            value_12 = (s32)transfer_manager->field_0 + value_13 * 4;
        } else {
            value_12 = (s32)transfer_manager->field_0;
        }
        offer = (TransferOffer *)*(s32 *)value_12;
        if (offer != 0 && offer->field_24 == value_21) {
            status = offer->status;
            if (status != 0) {
                if (manager->club == &clubs[(s32)offer->buying_club_id]) {
                    if (status != 18 && status != 3) {
                        if (status != 13 && status != 14) {
                            if (status == 19) {
                                shown_state = 13;
                                ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 9, 13, (s32)news);
                            }
                            goto L37_l;
                        }
                        shown_state = 13;
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 9, 13, (s32)news);
                        goto L37_l;
                    }
                } else if (status != 17 && status != 2) {
                    if (status != 12 && status != 14) {
                        if (status == 19) {
                            shown_state = 12;
                            ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 9, 12, (s32)news);
                        }
                        goto L37_l;
                    }
                    shown_state = 12;
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 9, 12, (s32)news);
                    goto L37_l;
                }
                shown_state = (u8)status;
                ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 9, status, (s32)news);
            }
        } else {
            shown_state = 255;
            ((NewsObject *)(T *)g_00b7431c)->set_news_value(manager, news->news_id, 9, -1, (s32)news);
        }
    }
L37_l:;
    ;
    if (full_text != 0) {
        person_id = ((NewsObject *)news)->get_value(0);
        value_17 = (Club *)((NewsObject *)news)->get_value(1);
        value_16 = (Club *)((NewsObject *)news)->get_value(2);
        value_15 = (char *)((NewsObject *)news)->get_value(3);
        buyer_id = ((NewsObject *)news)->get_value(4);
        seller_id = ((NewsObject *)news)->get_value(5);
        Money money(((NewsObject *)news)->get_value(8));
        old_fee = ((NewsObject *)news)->get_value(10);
        exchange_count = ((NewsObject *)news)->get_value(11);
        value_14 = ((NewsObject *)news)->get_value(12);
        value_19 = ((NewsObject *)news)->get_value(13);
        *(s32 *)&frame__4 = ((NewsObject *)news)->get_value(14);
        value_20 = ((NewsObject *)news)->get_value(15);
        if (exchange_count != 0) {
            write_number_word(exchange_count, (char *)(u32)*(u8 (*)[52])(s32)&whole_frame[4], 50, 1);
            if (exchange_count == 1) {
                format_text((char *)(u32)*(u8 (*)[32])(s32)&whole_frame[56], g_00a97210);
            } else {
                format_text((char *)(u32)*(u8 (*)[32])(s32)&whole_frame[56], g_00a91ba0, (u32)*(u8 (*)[52])(s32)&whole_frame[4]);
            }
        }
        format_name_by_indexes(value_17, value_16, value_15, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[96], 300, 1, person_id);
        fee = *(s32 *)&money;
        if (old_fee > fee && value_14 == 0) {
            *(s32 *)&money = old_fee;
            format_money_amount((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[4], 50, ((Cash *)&money)->get_converted_amount(6), 6);
            if (exchange_count == 0) {
                format_text(text_buffer, g_00a97158, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buyer_id].short_name, (u32)*(u8 (*)[52])(s32)&whole_frame[4]);
            } else {
                format_text(text_buffer, g_00a9705c, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[4], (u32)*(u8 (*)[32])(s32)&whole_frame[56], clubs[seller_id].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buyer_id].short_name);
            }
        } else {
            *(s32 *)&money = fee;
            format_money_amount((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[4], 50, ((Cash *)&money)->get_converted_amount(6), 6);
            if (exchange_count == 0) {
                if (fee > 0 && value_14 == 0) {
                    format_text(text_buffer, g_00a96fa8, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[4], clubs[seller_id].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buyer_id].short_name);
                } else if (seller_id > -1) {
                    format_text(text_buffer, g_00a96f10, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buyer_id].short_name);
                } else {
                    format_text(text_buffer, g_00a96e98, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buyer_id].short_name);
                }
            } else {
                if (fee > 0) {
                    format_text(text_buffer, g_00a96da8, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[4], (u32)*(u8 (*)[32])(s32)&whole_frame[56], clubs[seller_id].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buyer_id].short_name);
                } else {
                    format_text(text_buffer, g_00a96cfc, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buyer_id].short_name);
                }
            }
        }
        value_18 = buyer_id * 581;
        comp_text->set_text(text_buffer);
        if (value_19 != 0) {
            Date o_frame_6c(*(s32 *)&frame__4, value_20);
            o_frame_6c_2 = &o_frame_6c;
            o_frame_6c_2->format_long_date((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[396], 200, 255);
            if (value_19 == 1) {
                format_text(text_buffer, g_00a96ca8, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[396]);
            } else {
                format_text(text_buffer, g_00a96ca8, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[396]);
            }
            comp_text->append_text(text_buffer);
        }
        if ((s8)shown_state == 14) {
            if (seller_id != -1) {
                format_text(text_buffer, g_00a96c7c);
                goto L86_l;
            }
            format_text(text_buffer, g_00a96c38, *(s8 *)(value_18 + (s32)clubs + 82), *(s8 *)(value_18 + (s32)clubs + 82), &clubs->short_name[value_18]);
        } else if ((s8)shown_state == 13) {
            clubs_2 = clubs;
            arguments = *(s8 *)(value_18 + (s32)clubs_2 + 82);
            if (seller_id != -1) {
                format_text(text_buffer, g_00a96c38, arguments, arguments, &clubs_2->short_name[value_18]);
            } else {
                format_text(text_buffer, g_00a96bf8, arguments, arguments, &clubs_2->short_name[value_18]);
            }
        } else {
            if (seller_id != -1 && (s8)shown_state == 12) {
                if (value_14 == 0) {
                    format_text(text_buffer, g_00a96c38, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name);
                    goto L85_l;
                }
            } else {
                if ((s8)shown_state == 3) {
                    format_text(text_buffer, g_00a96bb4, *(s8 *)(value_18 + (s32)clubs + 82), *(s8 *)(value_18 + (s32)clubs + 82), &clubs->short_name[value_18]);
                    goto L85_l;
                }
                if ((s8)shown_state == 2) {
                    if (seller_id != -1) {
                        format_text(text_buffer, g_00a96bb4, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name);
                        goto L85_l;
                    }
                } else {
                    if ((s8)shown_state == 16) {
                        format_text(text_buffer, g_00a96b90);
                        goto L86_l;
                    }
                    if ((s8)shown_state == 18) {
                        format_text(text_buffer, g_00a96b3c, *(s8 *)(value_18 + (s32)clubs + 82), *(s8 *)(value_18 + (s32)clubs + 82), &clubs->short_name[value_18]);
                        goto L85_l;
                    }
                    if ((s8)shown_state == 17) {
                        format_text(text_buffer, g_00a96b3c, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name);
                        goto L85_l;
                    }
                }
            }
            text_buffer[0] = 0;
            goto L88_l;
        }
    L85_l:;
        ;
    L86_l:;
        ;
        if (text_buffer[0] != 0) {
            comp_text->append_text(text_buffer);
        }
    L88_l:;
        ;
        comp_text->add_replacement(&clubs->short_name[value_18], 2005, value_18 + (s32)clubs);
        if (seller_id != -1) {
            comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
        }
        value_3 = person_id * 110;
        result = (char *)matches_person_identity((Person *)(value_3 + *(s32 *)g_00ae23bc), value_17, value_16, value_15, 0);
        if (result != 0) {
            result = comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[96], 2007, value_3 + *(s32 *)g_00ae23bc);
        }
    } else {
        value_2 = ((NewsObject *)news)->get_value(0);
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        value_8 = ((NewsObject *)news)->get_value(4);
        value_10 = ((NewsObject *)news)->get_value(10);
        value_11 = ((NewsObject *)news)->get_value(12);
        text[4] = ((NewsObject *)news)->get_value(17);
        format_name_by_indexes(value_6, value_5, value_4, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[96], 300, 5, value_2);
        if (is_not_player_job(text[4]) != 0 && value_11 != 0) {
            format_text(text_buffer, g_00a96ae4, clubs[value_8].short_name_gender, clubs[value_8].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[value_8].short_name);
        } else {
            value_9 = value_8 * 9;
            if (value_10 != 0) {
                format_text(text_buffer, g_00a96a90, *(s8 *)(value_8 * 5 + value_9 * 64 + (s32)clubs + 82), *(s8 *)(value_8 * 5 + value_9 * 64 + (s32)clubs + 82), &clubs->short_name[value_8 * 5 + value_9 * 64], (u32)*(u8 (*)[300])(s32)&whole_frame[96]);
            } else {
                format_text(text_buffer, g_00a96a3c, *(s8 *)(value_8 * 5 + value_9 * 64 + (s32)clubs + 82), *(s8 *)(value_8 * 5 + value_9 * 64 + (s32)clubs + 82), &clubs->short_name[value_8 * 5 + value_9 * 64], (u32)*(u8 (*)[300])(s32)&whole_frame[96]);
            }
        }
        value_7 = value_8 * 581;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->short_name[value_7], 2005, value_7 + (s32)clubs);
        value = value_2 * 110;
        result = (char *)matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0);
        if (result != 0) {
            result = comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[96], 2007, value + *(s32 *)g_00ae23bc);
        }
    }
    return result;
}
