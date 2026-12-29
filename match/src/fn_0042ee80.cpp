#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void League::create_group_stage_bra_nat_third(s32 group)
{
    s32 self = (s32)this;
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *out_entry;
    s32 schedule = ((V3c_0 *)self)->call(group, (u32)(u8 *)&frame__4, (u32)(u8 *)&frame__0, 0);
    s32 entrants = allocate(*(s16 *)(self + 62) * 4);
    if (entrants == 0) {
        REPORT_ERROR(bra_nat_third_source, 1141);
    } else {
        s32 value = (s8)group;
        s32 count = 7;
        out_entry = (s32 *)entrants;
        s32 value_2 = value * 28 + 28;
        do {
            value_2 += 4;
            count--;
            *out_entry = *(s32 *)(*(s32 *)(self + 238) + value_2 - 4);
            out_entry++;
        } while (count != 0);
        ((s32 *)*(s32 *)(self + 12))[value] = (s32)(u32)(new fn_0068b100(self, 7, entrants, 2, *(s32 *)(self + 4), schedule, *(s32 *)&frame__4, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), group, *(s32 *)&frame__0, *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2));
        if (((s32 *)*(s32 *)(self + 12))[value] == 0) {
            REPORT_ERROR(bra_nat_third_source, 1159);
        } else {
            free_memory(entrants);
            free_memory(schedule);
            *(s32 *)(self + 48) = value;
        }
    }
}
