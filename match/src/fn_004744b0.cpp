#include "game.h"
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b7431c[];
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}

u32 click_friendly_invite(s32 item)
{
    Date *friendly;
    Person *person;
    person = (Person *)screens.get_page_value(0);
    s32 message_index = screens.get_page_value(1);
    friendly = (Date *)screens.get_page_value(2);
    if (row_kind((u32)&screens, (s16)item) != 1) {
        if ((s16)item != -1) {
        }
        if (row_kind((u32)&screens, (s16)item) != 2) {
            if ((s16)item != -1) {
            }
            if (row_kind((u32)&screens, (s16)item) != 3) {
                s32 result = run_menubar_action(item);
                if (result == 0) {
                    result = follow_screen_link(item);
                    return result;
                }
                return result;
            }
        }
        if (row_kind((u32)&screens, (s16)item) == 3) *(s8 *)(friendly + 3) = 3; else *(s8 *)(friendly + 3) = 4;
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, message_index, 5, *(s8 *)(friendly + 3), 0);
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, message_index, 6, 0, 0);
        Message message(7, 0);
        ((NewsObject *)&message)->set_value(0, ((Club *)*(s32 *)(friendly + 2))->id);
        ((NewsObject *)&message)->set_value(1, ((Club *)*(s32 *)((s32)friendly + 20))->id);
        ((NewsObject *)&message)->set_value(2, *(s32 *)*(s32 *)((s32)friendly + 12));
        ((NewsObject *)&message)->set_value(3, (*friendly).day);
        ((NewsObject *)&message)->set_value(4, (u16)friendly->year);
        ((NewsObject *)&message)->set_value(5, *(s8 *)(friendly + 3));
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, (Club *)*(s32 *)((s32)friendly + 12));
        ((Friendly *)*(s32 *)g_00ae2c74)->process_friendly_day(friendly, 0);
    }
    return -9;
}
