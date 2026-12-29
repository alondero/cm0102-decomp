#include "game.h"
struct T {
    u32 find_friendly_slot_for_club(u32, u32);  // fn_005c89a0
};
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b7431c[];

u32 open_tournament_invite(Person *first_arg, u32 second_arg)
{
    char work__1e4[256];
    char work__e4[256];
    u8 work__0[4];
    Person *first;
    Club *club;
    Message o_work_4(0, 0);
    u32 second = second_arg;
    first = first_arg;
    u32 receiver = *(u32 *)g_00b7431c;
    u32 result = ((NewsObject *)receiver)->find_news(first, second, (NewsObject2 *)&o_work_4);
    if (result == 0) {
        split_path(club_screens_source, 0, 0, (char *)(u8 *)&work__1e4, (char *)(u8 *)&work__e4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__1e4, (u8 *)&work__e4, 0x37cfu);
        result = show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return result;
    }
    u32 selected = ((NewsObject *)&o_work_4)->get_value(1);
    u32 kind = ((NewsObject *)&o_work_4)->get_value(2);
    receiver = *(u32 *)g_00ae2c74;
    *(u8 *)&work__0 = (u8)kind;
    kind = *(u32 *)&work__0;
    u32 record = ((T *)receiver)->find_friendly_slot_for_club(kind, 0);
    if ((s32)selected >= 0) {
        club = &clubs[selected];
    } else {
        club = 0;
    }
    result = screens.open_page((u32)draw_tournament_invite, (char *)(u32)click_tournament_invite, 1, 0, 0);
    if (result == 0) {
        return result;
    }
    screens.set_page_value(0, (s32)first, 0);
    screens.set_page_value(1, second, 0);
    screens.set_page_value(2, record, 0);
    result = screens.set_page_value(3, (s32)club, 0);
    return result;
}
