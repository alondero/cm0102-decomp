#include "game.h"
struct T {
    u32 get_fixture_list(s32, u16, u8, s8);  // fn_005abf10
};
struct fn_005a9cf0 { u8 body[0x1184]; fn_005a9cf0(s32, s32, s8); };
void before() {}

u32 T::get_fixture_list(s32 year, u16 day, u8 slot, s8 competition)
{
    s32 self = (s32)this;
    char unused[260];
    u8 frame[4];
    LinkedList *linked_list;
    FixMan *fix_man;
    s32 unused_2;
    FixMan *fix_man_2;
    if ((s16)year != *(s16 *)(self + 0x1130)) {
        do {
            fix_man_2 = (FixMan *)*(s32 *)(self + 0x112c);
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
            fix_man = (FixMan *)(u32)(new fn_005a9cf0(year, self, 0));
            *(s32 *)(self + 0x112c) = (s32)fix_man;
            if (fix_man == 0) {
                REPORT_ERROR(fix_man_source, 1665);
                linked_list = 0;
                return (u32)linked_list;
            }
        L9_l:;
            ;
            self = *(s32 *)(self + 0x112c);
        } while ((s16)year != *(s16 *)(self + 0x1130));
    }
    linked_list = (LinkedList *)((s32 *)*(s32 *)(self + day * 12 + slot * 4))[competition];
    return (u32)linked_list;
}
