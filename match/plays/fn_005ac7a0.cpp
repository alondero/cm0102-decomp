#include "game.h"
struct T {
    void set_fixture_year(s16);  // fn_005aa2d0
    u32 find_fixture(s32);  // fn_005ac7a0
};
extern "C" s32 memcmp(s32 *, s32 *, u32);
struct fn_005a9cf0 { u8 body[0x1184]; fn_005a9cf0(u16, s32, s32); };
namespace here {
    s8 fn_0048dd70(s32, s32);
}
void before() {}

u32 T::find_fixture(s32 fixture)
{
    s32 self = (s32)this;
    char unused[260];
    u8 frame[4];
    s32 item;
    LinkedList *linked_list;
    FixMan *fix_man;
    s32 unused_2;
    FixMan *fix_man_2;
    s16 year;
    if (fixture != 0) {
        while (1) {
            year = *(s16 *)(fixture + 40);
            if (year != *(s16 *)(self + 0x1130)) {
                fix_man_2 = (FixMan *)*(s32 *)(self + 0x112c);
                if (fix_man_2 != 0) {
                    if (fix_man_2->year != year) {
                        if (fix_man_2 != 0) {
                            ((T *)fix_man_2)->set_fixture_year(year);
                            self = *(s32 *)(self + 0x112c);
                            continue;
                        }
                    } else {
                        goto L11_l;
                    }
                }
                fix_man = (FixMan *)(u32)(new fn_005a9cf0(*(s16 *)(fixture + 40), self, 0));
                *(s32 *)(self + 0x112c) = (s32)fix_man;
                if (fix_man == 0) {
                    REPORT_ERROR(fix_man_source, 1999);
                    goto L17_l;
                }
            L11_l:;
                ;
                self = *(s32 *)(self + 0x112c);
            } else {
                break;
            }
        }
        linked_list = (LinkedList *)((s32 *)*(s32 *)(self + *(u16 *)(fixture + 42) * 12 + *(u8 *)(fixture + 63) * 4))[here::fn_0048dd70(*(s32 *)(fixture + 20), fixture)];
        linked_list->field_a = linked_list->field_2;
        item = linked_list->next_item();
        if (item != 0) {
            do {
                if (memcmp((s32 *)item, (s32 *)fixture, 79) == 0) {
                    return item;
                }
                item = linked_list->next_item();
            } while (item != 0);
        }
    }
L17_l:;
    ;
    item = 0;
    return item;
}
