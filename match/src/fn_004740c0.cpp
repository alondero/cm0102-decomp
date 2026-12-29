#include "game.h"
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b7431c[];

void open_friendly_invite(Person *person, s32 message_index)
{
    Club *club;
    Message message(0, 0);
    if (((NewsObject *)*(s32 *)g_00b7431c)->find_news(person, message_index, (NewsObject2 *)&message) == 0) {
        REPORT_ERROR(club_screens_source, 0x3729);
        return;
    }
    s32 value = ((NewsObject *)&message)->get_value(2);
    s32 value_2 = ((NewsObject *)&message)->get_value(3);
    s32 value_3 = ((NewsObject *)&message)->get_value(4);
    if (value >= 0) {
        club = &clubs[value];
    } else {
        club = 0;
    }
    s32 friendly = ((Friendly *)*(s32 *)g_00ae2c74)->find_friendly_record((s32)(u32)&Date(value_2, value_3), club);
    if (screens.open_page((u32)draw_friendly_invite, (char *)(u32)click_friendly_invite, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)person, 0);
        screens.set_page_value(1, message_index, 0);
        screens.set_page_value(2, friendly, 0);
    }
}
