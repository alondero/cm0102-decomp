#include "game.h"
extern "C" u8 g_00b63c98[];

void end_manager_turn()
{
    Person *on_holiday;
    HumanManager *managers;
    s32 person = *(s32 *)((u32)page_managers + current_page * 768);
    if (person != 0) {
        s8 kind = *(s8 *)(person + 95);
        if (kind != 0 && kind != 5) {
            managers = (HumanManager *)*(s32 *)g_00b63c98;
            if (managers != 0) {
                on_holiday = managers->get_holiday_value(0);
                if (on_holiday == 0) {
                    ((HumanManager *)*(s32 *)g_00b63c98)->set_holiday_value(1, on_holiday);
                }
            }
        } else {
            *(s8 *)(person + 95) = 0;
        }
    }
    leave_shared_match();
}
