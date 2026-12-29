#include "game.h"
struct T {
    u32 get_fixture_list(s32, u16, u8, s8);  // fn_005abf10
};
struct fn_005a9cf0 { u8 body[0x1184]; fn_005a9cf0(s32, s32, s8); };
void before() {}

u32 T::get_fixture_list(s32 year, u16 day, u8 slot, s8 competition)
{
    FixMan *self = (FixMan *)this;
    char unused[260];
    u8 frame[4];
    LinkedList *linked_list;
    FixMan *fix_man;
    s32 unused_2;
    FixMan *fix_man_2;
    if ((s16)year != self->year) {
        do {
            fix_man_2 = self->other_year_fixtures;
            if (fix_man_2 != 0) {
                if (fix_man_2->year != (s16)year) {
                    if (fix_man_2 != 0) {
                        fix_man_2->set_fixture_year(year);
                        goto L9_l;
                    }
                } else {
                    goto L9_l;
                }
            }
            fix_man = (FixMan *)new fn_005a9cf0(year, (s32)self, 0);
            self->other_year_fixtures = fix_man;
            if (fix_man == 0) {
                REPORT_ERROR(fix_man_source, 1665);
                linked_list = 0;
                return (u32)linked_list;
            }
        L9_l:;
            ;
            self = self->other_year_fixtures;
        } while ((s16)year != self->year);
    }
    linked_list = (LinkedList *)((s32 *)*(s32 *)((s32)self + day * 12 + slot * 4))[competition];
    return (u32)linked_list;
}
