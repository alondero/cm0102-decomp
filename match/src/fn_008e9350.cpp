#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00de1f54[];
namespace here {
    void fn_008ec420();
}

void open_transfer_offer_screen(Person *person, Person *offer)
{
    s8 value;
    s32 value_2;
    s32 own_club;
    s32 unused;
    Club *manager_club;
    s32 offer_serial;
    s32 value_3;
    offer_serial = -1;
    offer_serial = -1;
    if (offer != 0) {
        value_3 = *(s32 *)offer;
        if (value_3 != 0) {
            offer_serial = *(s32 *)(value_3 + 36);
        }
    }
    if (screens.open_page((u32)draw_transfer_offer_screen, (char *)(u32)here::fn_008ec420, 1, (char *)(u32)end_if, 0) != 0) {
        screens.set_page_value(0, *(s32 *)person, 0);
        screens.set_page_value(1, (s32)offer, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, offer_serial, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 1, 0);
        own_club = (s32)club_unless_5(person);
        manager_club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
        screens.set_page_value(8, 0, 0);
        if (((TransferManager *)*(s32 *)g_00de1f54)->is_transfer_window_open(manager_club, &game_date, person, own_club, 1, 0) != 0) {
            screens.set_page_value(9, 1, 0);
        } else {
            screens.set_page_value(9, 0, 0);
        }
        if (offer != 0) {
            value_2 = *(s32 *)offer;
            if (value_2 != 0) {
                value = *(s8 *)(value_2 + 44);
                if (value >= 5 && value != 16) {
                    screens.set_page_value(7, 1, 0);
                    goto L21_l;
                }
            }
        }
        screens.set_page_value(7, 0, 0);
    L21_l:;
        ;
        screens.set_page_value(15, -1, 0);
        screens.set_page_value(16, -1, 0);
        screens.set_page_value(17, -1, 0);
        screens.set_page_value(18, -1, 0);
        screens.set_page_value(19, -1, 0);
        screens.set_page_value(20, -1, 0);
        screens.set_page_value(21, -1, 0);
        screens.set_page_value(22, -1, 0);
    }
}
