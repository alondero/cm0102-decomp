#include "match.h"

extern "C" u8 non_player_count[];  // g_00ae2368
extern "C" u8 g_00ae23bc[];
extern "C" u8 hall_of_fame[];  // g_00b5ded8
#pragma pack(push, 1)
struct E210 { u8 a[0x86]; s32 id; u8 b[0x2c]; s32 val; u8 c[0x10]; s32 x, y; };
#pragma pack(pop)
struct T {
    s8 month_index();  // fn_0054cfb0
    void add_overall_entry(s32, s32);  // fn_005ef270
    void roll_monthly_records(s32);  // fn_0086dda0
};

void T::roll_monthly_records(s32 date)
{
    s32 self = (s32)this;
    if (((T *)date)->month_index() != *(u16 *)(self + 20) || *(s16 *)(date + 2) != *(s16 *)(self + 22)) {
        s32 left = *(s32 *)non_player_count + 16;
        E210 *p = *(E210 **)(self + 8);
        for (; left > 0; left--, p++) {
            p->x = 0;
            p->y = 0;
        }
        *(s16 *)(self + 20) = ((T *)date)->month_index();
        *(s16 *)(self + 22) = *(s16 *)(date + 2);
    }
    if (*(s16 *)date == 0) {
        E210 *q = *(E210 **)(self + 8);
        for (s32 i = 0; i < *(s32 *)non_player_count + 16; i++, q++) {
            s32 person_id = q->id;
            if (person_id != -1) {
                ((T *)*(s32 *)hall_of_fame)->add_overall_entry(*(s32 *)g_00ae23bc + person_id * 110, q->val);
            }
            q->val = 0;
        }
    }
}
