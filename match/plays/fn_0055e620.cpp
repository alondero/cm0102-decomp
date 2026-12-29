#include "game.h"
struct T {

};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
void before() {}

void open_ban_news_page(Person *person, s32 news_index)
{
    u8 text[18];
    Person *person_2;
    *(s8 *)text = 0;
    Message message(0, 0);
    Held10 held10;
    if (screens.open_page((u32)draw_ban_appeal_confirm, (char *)(u32)handle_ban_appeal_confirm, 1, 0, 0) != 0) {
        ((NewsObject *)(T *)g_00b7431c)->find_news(person, news_index, (NewsObject2 *)&message);
        *(s8 *)&text[11] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        s32 value = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[9] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s32 *)&text[14] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        u16 value_2 = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        u16 value_3 = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[2] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[3] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[4] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[5] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[13] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[12] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        s32 value_4 = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[10] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[1] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)text += 2;
        read_person_record((u32)&message, (u32)text, (u32)&held10);
        person_2 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10 + 12) * 110);
        screens.set_page_value(0, *(s8 *)&text[11], 0);
        screens.set_page_value(1, person_2->first_name->id, 0);
        screens.set_page_value(2, person_2->second_name->id, 0);
        screens.set_page_value(3, person_2->common_name->id, 0);
        screens.set_page_value(4, *(s32 *)person_2, 0);
        screens.set_page_value(5, *(s8 *)&text[9], 0);
        screens.set_page_value(6, *(s16 *)&text[14], 0);
        screens.set_page_value(8, value_2, 0);
        screens.set_page_value(9, value_3, 0);
        screens.set_page_value(10, *(s8 *)&text[2], 0);
        screens.set_page_value(11, *(s8 *)&text[3], 0);
        screens.set_page_value(12, *(s8 *)&text[4], 0);
        screens.set_page_value(13, *(s8 *)&text[5], 0);
        screens.set_page_value(14, *(s8 *)&text[13], 0);
        screens.set_page_value(15, *(s8 *)&text[12], 0);
        screens.set_page_value(16, value_4, 0);
        screens.set_page_value(17, news_index, 0);
        screens.set_page_value(18, *(s8 *)&text[10], 0);
        screens.set_page_value(19, *(s8 *)&text[1], 0);
        screens.set_page_value(20, value, 0);
    }
}
