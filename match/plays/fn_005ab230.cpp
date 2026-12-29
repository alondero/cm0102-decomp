#include "game.h"
struct T {
    void set_fixture_year(s16);  // fn_005aa2d0
    void add_fixture_to_day(s32);  // fn_005ab230
};
struct fn_005a9cf0 { u8 body[0x1184]; fn_005a9cf0(u16, s32, s32); };
namespace here {
    s8 fn_0048dd70(s32, s32);
}
void before() {}

void T::add_fixture_to_day(s32 fixture)
{
    s32 self = (s32)this;
    char unused[260];
    u8 frame[4];
    FixMan *fix_man;
    s32 unused_2;
    FixMan *fix_man_2;
    if (*(s16 *)(fixture + 40) != *(s16 *)(self + 0x1130)) {
        do {
            fix_man_2 = (FixMan *)*(s32 *)(self + 0x112c);
            if (fix_man_2 != 0) {
                if (fix_man_2->year != *(s16 *)(fixture + 40)) {
                    if (fix_man_2 != 0) {
                        ((T *)fix_man_2)->set_fixture_year(*(s16 *)(fixture + 40));
                        goto L9_l;
                    }
                } else {
                    goto L9_l;
                }
            }
            fix_man = (FixMan *)(u32)(new fn_005a9cf0(*(s16 *)(fixture + 40), self, 0));
            *(s32 *)(self + 0x112c) = (s32)fix_man;
            if (fix_man == 0) {
                REPORT_ERROR(fix_man_source, 1023);
                return;
            }
        L9_l:;
            ;
            self = *(s32 *)(self + 0x112c);
        } while (*(s16 *)(fixture + 40) != *(s16 *)(self + 0x1130));
    }
    if (((LinkedList *)((s32 *)*(s32 *)(self + *(u16 *)(fixture + 42) * 12 + *(u8 *)(fixture + 63) * 4))[here::fn_0048dd70(*(s32 *)(fixture + 20), fixture)])->append_item(fixture, 79) == 0) {
        REPORT_ERROR(fix_man_source, 1003);
        return;
    }
}
