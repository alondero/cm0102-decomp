#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
struct Tab { s32 *p; s32 n; s32 *at(s32 i) { return i < n ? p + i : p; } };

void TransferManager::compose_work_permit_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    s32 buyer_id;
    s32 person_id;
    char *value;
    Club *value_2;
    Club *value_3;
    s32 seller_id;
    s8 state;
    s32 offer_slot;
    s32 offer_index;
    s8 unused;
    s32 nation_id;
    s32 offer_serial;
    person_id = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    buyer_id = ((NewsObject *)news)->get_value(4);
    state = ((NewsObject *)news)->get_value(10);
    if (state == 1) {
        offer_index = ((NewsObject *)news)->get_value(11);
        offer_serial = ((NewsObject *)news)->get_value(12);
        offer_slot = (s32)(*(Tab **)g_00de1f54)->at(offer_index);
        if (*(s32 *)offer_slot != 0) {
            if (*(s32 *)(*(s32 *)offer_slot + 36) == offer_serial) {
                if (*(s8 *)(*(s32 *)offer_slot + 44) != 1) {
                    state = *(s8 *)(*(s32 *)offer_slot + 44);
                    ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 10, *(s8 *)(*(s32 *)offer_slot + 44), 0);
                }
                goto L15_l;
            }
        }
        if (*(s32 *)offer_slot != 0 && person_id == *(s32 *)(*(s32 *)offer_slot + 12) && buyer_id == *(s32 *)(*(s32 *)offer_slot + 8)) {
                state = 0;
                ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 10, 0, 0);
        } else {
            state = 4;
            ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 10, 4, 0);
        }
    }
L15_l:;
    ;
    if (full_text != 0) {
        seller_id = ((NewsObject *)news)->get_value(5);
        nation_id = ((NewsObject *)news)->get_value(9);
        {
            char person_name[300];
            format_name_by_indexes(value_3, value_2, value, person_name, 300, 1, person_id);
            if (seller_id != -1) {
                {
                    char nation_name[100];
                    get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation_id * 290), nation_name, 100, 10);
                    format_text(text_buffer, g_00a9c2e0, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, 100, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, nation_name);
                }
            } else {
                {
                    char out[100];
                    get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation_id * 290), out, 100, 10);
                    format_text(text_buffer, g_00a9c218, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, 100, person_name, clubs[buyer_id].short_name, out);
                }
            }
            comp_text->set_text(text_buffer);
            if ((s8)state == 0) {
                format_text(text_buffer, g_00a9c1dc, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name);
            } else if ((s8)state == 3) {
                format_text(text_buffer, g_00a9c1dc, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name);
            }
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
        if (seller_id != -1) {
            comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            return;
        }
    } else {
        {
            char short_person_name[300];
            format_name_by_indexes(value_3, value_2, value, short_person_name, 300, 5, person_id);
            format_text(text_buffer, g_00a9c180, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, short_person_name, clubs[buyer_id].short_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
    }
}
