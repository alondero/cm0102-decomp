#include "game.h"
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b7431c[];
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}

u32 click_tournament_invite(s32 item)
{
    Person *person;
    person = (Person *)screens.get_page_value(0);
    s32 message_index = screens.get_page_value(1);
    s32 tournament = screens.get_page_value(2);
    s32 club = screens.get_page_value(3);
    if (*(s32 *)tournament != 0) {
        if (row_kind((u32)&screens, (s16)item) != 1) {
            if (row_kind((u32)&screens, (s16)item) != 2) {
                if (row_kind((u32)&screens, (s16)item) != 3) {
                    s32 result = run_menubar_action(item);
                    if (result == 0) {
                        result = follow_screen_link(item);
                        return result;
                    }
                    return result;
                }
            }
            for (s8 i = 0; i < *(s16 *)(tournament + 19); i++) {
                if (*(s32 *)(tournament + i * 4 + 21) == club) {
                    s8 kk;
                    if (row_kind((u32)&screens, (s16)item) == (kk = 3)) {
                        *(s8 *)(i + tournament + 37) = kk;
                    } else {
                        *(s8 *)(i + tournament + 37) = 0;
                        *(s32 *)(tournament + i * 4 + 21) = 0;
                    }
                    break;
                }
            }
            if (row_kind((u32)&screens, (s16)item) == 3) {
                ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, message_index, 3, 3, 0);
            } else {
                ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, message_index, 3, 4, 0);
            }
            Message message(10, 0);
            ((NewsObject *)&message)->set_value(0, ((Club *)*(s32 *)tournament)->id);
            ((NewsObject *)&message)->set_value(1, *(s32 *)club);
            ((NewsObject *)&message)->set_value(2, *(s16 *)(tournament + 4));
            ((NewsObject *)&message)->set_value(3, *(u16 *)(tournament + 6));
            if (row_kind((u32)&screens, (s16)item) == 3) {
                ((NewsObject *)&message)->set_value(4, 3);
            } else {
                ((NewsObject *)&message)->set_value(4, 4);
            }
            ((NewsObject *)&message)->set_value(5, *(s8 *)(tournament + 100));
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, (Club *)*(s32 *)tournament);
            ((Friendly *)*(s32 *)g_00ae2c74)->schedule_friendly_clubs(tournament, 0, 0);
        }
    }
    return -9;
}
