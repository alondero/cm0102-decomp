#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
#pragma pack(push, 1)
struct Row59 { s32 who; u8 rest[51]; s8 state; u8 last[3]; };
#pragma pack(pop)
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s8, s32, s32, s32));
SLOT(15, V3c_2, s32, (s32, s32, s32, s32));

void BelSecond::create_playoff_group()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 index;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 0;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    s32 qualified = 0;
    for (index = 0; index < *(s16 *)(self + 62); index++) {
        if ((*(Row59 **)(self + 177))[index].state == 1) qualified++;
    }
    for (index = 0; index < *(s16 *)(self + 62) && qualified < 4; index++) {
            if ((*(Row59 **)(self + 177))[index].state == -1) {
                (*(Row59 **)(self + 177))[index].state = 1;
                qualified++;
                ((V40_0 *)self)->call((*(Row59 **)(self + 177))[index].who, 1, *(s8 *)(self + 68), 0, 0);
                ((V68_1 *)self)->call((*(Row59 **)(self + 177))[index].who, *(s8 *)(self + 68), 2, 2, 7);
            }
    }
    s32 club_list = allocate(16);
    if (club_list == 0) {
        REPORT_ERROR(bel_second_source, 684);
    } else {
        s32 count = 0;
        for (index = 0; index < *(s16 *)(self + 62) && count < 4; index++) {
            if ((*(Row59 **)(self + 177))[index].state == 1) {
                ((s32 *)club_list)[count++] = (*(Row59 **)(self + 177))[index].who;
            }
        }
        *(s8 *)((u8 *)&value + 3) = 0;
        s32 fixtures = ((V3c_2 *)self)->call(3, (u32)&value_3, (u32)&value_2, 0);
        *(s32 *)(*(s32 *)(self + 12) + 12) = (s32)(u32)(new fn_0068b100(self, 4, club_list, 2, *(s32 *)(self + 4), fixtures, value_3, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&value, *(s16 *)(self + 64), 3, value_2, 20, 1, 0, 34, -1, 0, 2));
        free_memory(club_list);
        free_memory(fixtures);
        if (*(s32 *)(*(s32 *)(self + 12) + 12) == 0) REPORT_ERROR(bel_second_source, 709);
    }
}
