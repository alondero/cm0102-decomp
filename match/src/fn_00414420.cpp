#include "game.h"
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void AwardManager::describe_shortlist_news(NewsObject2 *news, CompText *comp_text, s32 is_voting)
{
    Person *early_1;
    char arguments[300];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 *pointer;
    s16 manager_vote_index;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    Person *person;
    s32 unused;
    s32 value_9;
    s32 value_10;
    Held10 held10;
    value_8 = ((NewsObject *)news)->get_value(0);
    value_7 = ((NewsObject *)news)->get_value(1);
    value = ((NewsObject *)news)->get_value(2);
    value_2 = ((NewsObject *)news)->get_value(3);
    value_9 = ((NewsObject *)news)->get_value(4);
    value_6 = ((s32 *)((TransferRules *)((s32 *)this->nation_awards)[value_8])->field_4)[value_7];
    value_10 = value_6 + 5;
    if (is_voting == 0) {
        format_text(text_buffer, g_00987f64, *(s8 *)(*(s32 *)value_10 + 82), *(s8 *)(*(s32 *)value_10 + 82), *(s32 *)value_10 + 56);
    } else {
        format_text(text_buffer, g_00987ef4, *(s8 *)(*(s32 *)value_10 + 55), *(s8 *)(*(s32 *)value_10 + 55), *(s32 *)value_10 + 4);
    }
    comp_text->set_text(text_buffer);
    if (value_9 == 0) {
        value_5 = *(s32 *)(value_6 + 31);
        if (value_5 != 0) {
            *(Words2 *)&value = *(Words2 *)(u32)&Date(value, value_2);
            if (*(s16 *)((u8 *)&value + 2) == *(s16 *)(value_5 + 58) && (s16)value == *(s16 *)(value_5 + 56)) {
                early_1 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                manager_vote_index = ((AwardShortlist2 *)value_5)->get_manager_vote_index(early_1);
                if (manager_vote_index >= 0) {
                    value_4 = *(s32 *)value_5;
                    pointer = (s32 *)(manager_vote_index * 14 + value_4);
                    value_3 = pointer[1];
                    fill_person_record((Person *)(*(s32 *)g_00ae23bc + *pointer * 110), (u32)&held10);
                    person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                    ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news->news_id, 4, 1, 0);
                    ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news->news_id, 5, value_3, 0);
                    ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news->news_id, 6, *(s32 *)((u8 *)&held10 + 12), 0);
                    ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news->news_id, 7, *(s32 *)&held10, 0);
                    ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news->news_id, 8, *(s32 *)((u8 *)&held10 + 4), 0);
                    ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news->news_id, 9, *(s32 *)((u8 *)&held10 + 8), 0);
                    goto L13_l;
                }
            }
            comp_text->add_replacement((char *)(*(s32 *)(value_6 + 5) + 56), 2004, *(s32 *)(value_6 + 5));
            comp_text->add_replacement((char *)(*(s32 *)(value_6 + 5) + 4), 2004, *(s32 *)(value_6 + 5));
            return;
        }
        comp_text->add_replacement((char *)(*(s32 *)(value_6 + 5) + 56), 2004, *(s32 *)(value_6 + 5));
        comp_text->add_replacement((char *)(*(s32 *)(value_6 + 5) + 4), 2004, *(s32 *)(value_6 + 5));
        return;
    }
    value_3 = ((NewsObject *)news)->get_value(5);
    *(s32 *)((u8 *)&held10 + 12) = ((NewsObject *)news)->get_value(6);
    *(s32 *)&held10 = ((NewsObject *)news)->get_value(7);
    *(s32 *)((u8 *)&held10 + 4) = ((NewsObject *)news)->get_value(8);
    *(s32 *)((u8 *)&held10 + 8) = ((NewsObject *)news)->get_value(9);
L13_l:;
    ;
    if (is_voting != 0) {
        format_name_by_indexes((Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), arguments, 300, 1, *(s32 *)((u8 *)&held10 + 12));
        if (value_3 != -1) {
            format_text(text_buffer, g_00987e94, clubs[value_3].short_name_gender, clubs[value_3].short_name_gender, 100, clubs[value_3].short_name, arguments);
        } else {
            format_text(text_buffer, g_00987e5c, arguments);
        }
        comp_text->append_text(text_buffer);
        if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110), (Club *)*(s32 *)&held10, (Club *)*(s32 *)((u8 *)&held10 + 4), (char *)*(s32 *)((u8 *)&held10 + 8), 0) != 0) {
            comp_text->add_replacement(arguments, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110);
        }
        if (value_3 != -1) {
            comp_text->add_replacement(clubs[value_3].short_name, 2005, (s32)&clubs[value_3]);
        }
    }
}
