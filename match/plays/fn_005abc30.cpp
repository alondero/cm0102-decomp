#include "game.h"
struct T {
    void set_fixture_year(s16);  // fn_005aa2d0
    u32 remove_fixture(s32);  // fn_005abc30
};
struct fn_005a9cf0 { u8 body[0x1184]; fn_005a9cf0(u16, s32, s8); };
namespace here {
    s8 fn_0048dd70(s32, s32);
}
void before() {}

u32 T::remove_fixture(s32 fixture)
{
    FixMan *self = (FixMan *)this;
    char unused[260];
    u8 frame[4];
    s32 result;
    FixMan *fix_man;
    s32 unused_2;
    FixMan *fix_man_2;
    if (*(s16 *)(fixture + 40) != self->year) {
        do {
            fix_man_2 = self->other_year_fixtures;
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
            fix_man = (FixMan *)new fn_005a9cf0(*(s16 *)(fixture + 40), (s32)self, 0);
            self->other_year_fixtures = fix_man;
            if (fix_man == 0) {
                REPORT_ERROR(fix_man_source, 1519);
                result = 0;
                return result;
            }
        L9_l:;
            ;
            self = self->other_year_fixtures;
        } while (*(s16 *)(fixture + 40) != self->year);
    }
    result = ((LinkedList *)((s32 *)*(s32 *)((s32)self + *(u16 *)(fixture + 42) * 12 + *(u8 *)(fixture + 63) * 4))[here::fn_0048dd70(*(s32 *)(fixture + 20), fixture)])->remove_matching_item((char *)fixture) != 0;
    return result;
}
