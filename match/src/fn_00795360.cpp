#include "game.h"
struct T {
    s32 fn_004a7f20(s32, s32);
};

void Notes::check_due_reminders()
{
    s32 list;
    for (s32 manager_index = 0; manager_index < 16; manager_index++) {
        list = *(s32 *)((s32)this + manager_index * 8);
        s32 i = 0;
        *(s32 *)(list + 10) = *(s32 *)(list + 2);
        if (*(s16 *)*(s32 *)((s32)this + manager_index * 8) > 0) {
            do {
                s32 note = ((LinkedList *)*(s32 *)((s32)this + manager_index * 8))->next_item();
                if (((T *)(note + 267))->fn_004a7f20(*(s32 *)&game_date, (s32)g_00ae2c94) != 0) {
                    send_reminder_news(manager_index, (s32 *)note);
                }
                i++;
                list = *(s16 *)*(s32 *)((s32)this + manager_index * 8);
            } while (i < list);
        }
    }
    list;
}
