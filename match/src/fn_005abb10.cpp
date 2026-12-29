#include "game.h"
struct T {
    Date add_days_to_date(u32);  // fn_0054c5b0
    Date fn_0054c8e0(u32);
};
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

void FixMan::reschedule_competition_fixtures(u32 argument, Date *source)
{
    u32 self = (u32)this;
    u16 *node;
    List o_work_18;
    Date o_work_8 = ((T *)source)->fn_0054c8e0(1);
    Date o_work_0 = ((T *)source)->add_days_to_date(1);
    ((FixMan *)self)->collect_club_fixtures(*(u32 *)&o_work_8, *(u32 *)&o_work_8.year, *(u32 *)&o_work_0, *(u32 *)&o_work_0.year, *(u32 *)argument, (LinkedList *)&o_work_18, 0xffffffffu, 0xfffffffeu, 1);
    *(u32 *)((u8 *)&o_work_18 + 10) = *(u32 *)((u8 *)&o_work_18 + 2);
    node = (u16 *)((LinkedList *)&o_work_18)->next_item();
    while (node != 0) {
        {
        Date o_work_10((u32)node[21], (u32)node[20]);
        if (((FixMan *)self)->remove_fixture((Preferences *)node) != 0) {
            ((FixMan *)self)->reschedule_fixture((Preferences *)node);
            ((FixMan *)self)->schedule_fixture((Preferences *)node, 1);
            ((FixMan *)self)->record_fixture_change((Preferences *)node, 0, (s32)(void *)&o_work_10);
        }
        }
        node = (u16 *)((LinkedList *)&o_work_18)->next_item();
    }
}
