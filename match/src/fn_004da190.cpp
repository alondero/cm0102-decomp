#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void ContractManager::fill_contract_wish_text(NewsObject2 *message, s32 is_signed, CompText *comp_text)
{
    char text[300];
    s32 club = ((NewsObject *)message)->get_value(0);
    s32 person = ((NewsObject *)message)->get_value(2);
    Club *first = (Club *)((NewsObject *)message)->get_value(3);
    Club *second = (Club *)((NewsObject *)message)->get_value(4);
    char *third = (char *)((NewsObject *)message)->get_value(5);
    s32 kind = ((NewsObject *)message)->get_value(6);
    s8 old = ((NewsObject *)message)->get_value(7);
    s8 free = ((NewsObject *)message)->get_value(11);
    if (is_signed != 0) {
        if (old == 0) {
            Date date(((NewsObject *)message)->get_value(8), ((NewsObject *)message)->get_value(9));
            s32 number = ((NewsObject *)message)->get_value(10);
            s32 row = *(s32 *)g_00ae23bc + person * 110;
            s32 id;
            StaffContracts *entry = 0;
            if (row != 0 && (id = *(s32 *)row) < person_count && *(s32 *)(id * 79 + (s32)person_contract_index) >= 0) {
                entry = (StaffContracts *)(*(s32 *)(id * 79 + (s32)person_contract_index) * 80 + (s32)contract_manager_2->field_0);
            }
            if (entry != 0 && entry->wage == number && date.year == (s16)entry->expiry_year && date.day == entry->expiry_date) {
                s32 *item = 0;
                if (this->offer_list != 0) {
                    this->offer_list->field_a = this->offer_list->field_2;
                    item = (s32 *)this->offer_list->next_item();
                    while (item != 0) {
                        if (*item == id && item[1] == club) {
                            break;
                        }
                        item = (s32 *)this->offer_list->next_item();
                    }
                }
                if (item != 0) {
                    s32 about = message->news_id;
                    Person *manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                    ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(manager, about, 7, 1, (s32)message);
                }
            } else {
                s32 about = message->news_id;
                Person *manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(manager, about, 7, 1, (s32)message);
            }
        }
        format_name_by_indexes(first, second, third, text, 300, 1, person);
        if (free != 0) {
            switch (kind) {
            default:
                format_text(text_buffer, g_009aeba0, 100, text);
                break;
            case 3:
                format_text(text_buffer, g_009aead0, 100, text);
                break;
            case 2:
                format_text(text_buffer, g_009aea00, 100, text);
                break;
            case 1:
                format_text(text_buffer, g_009ae934, 100, text);
                break;
            }
        } else {
            switch (kind) {
            default:
                format_text(text_buffer, g_009ae8a8, text);
                break;
            case 3:
                format_text(text_buffer, g_009ae7f4, text);
                break;
            case 2:
                format_text(text_buffer, g_009ae740, text);
                break;
            case 1:
                format_text(text_buffer, g_009ae690, text);
                break;
            }
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club].name, 2005, (s32)&clubs[club]);
        if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person * 110), first, second, third, 0) != 0) {
            comp_text->add_replacement(text, 2007, *(s32 *)g_00ae23bc + person * 110);
        }
    } else {
        format_name_by_indexes(first, second, third, text, 300, 5, person);
        format_text(text_buffer, g_009ae660, text);
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person * 110), first, second, third, 0) != 0) {
            comp_text->add_replacement(text, 2007, *(s32 *)g_00ae23bc + person * 110);
        }
    }
}
