#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_world_club_champ()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    s32 *second_slot;
    s32 *slot;
    s32 teams = allocate(16);
    if (teams == 0) {
        REPORT_ERROR(world_club_champ_source, 770);
        result = 0;
        return result;
    }
    s32 offset = 0;
    slot = (s32 *)teams;
    do {
        offset += 12;
        *slot = *(s32 *)(offset + *(s32 *)(self + 238) - 8);
        slot++;
    } while (offset < 48);
    s32 fixtures = ((V3c_0 *)self)->call(0, (u32)&value, (u32)&value_2, 0);
    *(s32 *)*(s32 *)(self + 12) = (s32)(u32)(new fn_0068b100(self, 4, teams, 1, *(s32 *)(self + 4), fixtures, value, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), 0, value_2, *(s8 *)(self + 81), 2, 0, *(s16 *)(self + 217), -1, 0, 2));
    free_memory(fixtures);
    if (*(s32 *)*(s32 *)(self + 12) == 0) {
        REPORT_ERROR(world_club_champ_source, 792);
        result = 0;
        return result;
    }
    *(s32 *)(self + 48) = 0;
    ((League *)*(s32 *)*(s32 *)(self + 12))->send_group_draw_news();
    s32 second_offset = 0;
    second_slot = (s32 *)teams;
    do {
        second_offset += 12;
        *second_slot = *(s32 *)(second_offset + *(s32 *)(self + 238) - 4);
        second_slot++;
    } while (second_offset < 48);
    s32 second_fixtures = ((V3c_0 *)self)->call(1, (u32)&value, (u32)&value_2, 0);
    *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)(new fn_0068b100(self, 4, teams, 1, *(s32 *)(self + 4), second_fixtures, value, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), 1, value_2, *(s8 *)(self + 81), 2, 0, *(s16 *)(self + 217), -1, 0, 2));
    free_memory(second_fixtures);
    if (*(s32 *)(*(s32 *)(self + 12) + 4) == 0) {
        REPORT_ERROR(world_club_champ_source, 818);
        result = 0;
        return result;
    }
    *(s32 *)(self + 48) = 1;
    ((League *)*(s32 *)(*(s32 *)(self + 12) + 4))->send_group_draw_news();
    free_memory(teams);
    result = 1;
    return result;
    return result;
}
