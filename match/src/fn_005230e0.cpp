#include "game.h"
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_005230e0_00523300 : fn_00518640_00518690 { fn_005230e0_00523300(s16, s16, s32); virtual ~fn_005230e0_00523300(); virtual void fn_0051a150(); virtual void fn_00518780(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005186a0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00518710(); virtual void fn_00522360(); virtual void fn_005241e0(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_005230e0_00523300::fn_005230e0_00523300(s16 team_count, s16 round_count, s32 tie_counts)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 allocate_2 = allocate(team_count * 6);
    *(s32 *)(self + 167) = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(cup_stage_source, 126);
        return;
    }
    s32 allocate_3 = allocate(round_count * 104);
    *(s32 *)(self + 163) = allocate_3;
    if (allocate_3 == 0) {
        REPORT_ERROR(cup_stage_source, 133);
        return;
    }
    s32 allocate_4 = allocate(round_count * 4);
    *(s32 *)(self + 173) = allocate_4;
    if (allocate_4 == 0) {
        REPORT_ERROR(cup_stage_source, 141);
        return;
    }
    for (s32 i = 0; i < round_count; i = i + 1, tie_counts = tie_counts + 2) {
        ((s32 *)*(s32 *)(self + 173))[i] = allocate(*(s16 *)tie_counts * 53);
        if (((s32 *)*(s32 *)(self + 173))[i] == 0) {
            REPORT_ERROR(cup_stage_source, 151);
            return;
        }
    }
}
