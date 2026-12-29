#include "game.h"

void open_staff_note_page(Person *person)
{
    s8 reminder_period;
    s32 note;
    s32 draft;
    s32 has_note;
    s8 reason;
    Person *manager;
    s32 days;
    if (screens.open_page((u32)draw_staff_note_page, (char *)(u32)on_staff_note_click, 1, (char *)(u32)do_nothing_finland_awards, 0) != 0) {
        manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        note = g_00b7433c->find_staff_note(manager, person);
        if (note == 0) {
            has_note = 0;
            g_00b7433c->clear_draft_text(manager);
            reminder_period = 0;
            reason = 0;
        } else {
            has_note = 1;
            g_00b7433c->set_draft_text(manager, (char *)(note + 4));
            days = ((DbFiles *)(note + 267))->get_days_since((Club *)*(s32 *)(note + 259), (Person *)*(s32 *)(note + 263));
            if (days != 7) {
                reminder_period = 0;
                if (days != 28) {
                    goto L6_l;
                }
            }
            reminder_period = -1;
        L6_l:;
            ;
            reason = *(s8 *)(note + 275);
        }
        draft = g_00b7433c->get_draft_text(manager);
        screens.set_page_value(0, *(s32 *)person, 0);
        screens.set_page_value(1, (u32)&game_date, 0);
        screens.set_page_value(2, reminder_period, 0);
        screens.set_page_value(3, reason, 0);
        screens.set_page_value(4, (s8)has_note, 0);
        screens.set_page_value(5, draft, 0);
        if (note != 0) {
            screens.set_page_value(6, note + 267, 0);
            screens.set_page_value(7, note + 259, 0);
        } else {
            screens.set_page_value(6, 0, 0);
            screens.set_page_value(7, 0, 0);
        }
        screens.set_page_value(8, reminder_period, 0);
    }
}
