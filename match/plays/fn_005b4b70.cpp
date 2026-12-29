#include "game.h"
#pragma pack(1)
namespace here {
    void fn_005b7e60(s32, s32, s32, s32);
}

u32 Formation::check_place_for_man(s8 man, s8 half, u32 point)
{
    struct Frame {
        u8 unused[4];
        u8 text[6];
        s16 part_a;
        s16 part_c;
        s16 part_e;
        u8 unused_2[512];
    } frame;
    s16 slot_position;
    s32 value;
    if (man < 0 || man > 10) {
        REPORT_ERROR(formation_source, 1383);
        return 0;
    }
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1391);
        return 0;
    }
    if ((s16)point >= 0 && (s16)point <= 8) {
        value = point >> 16;
        if ((s16)value >= 0 && (s16)value <= 11) {
            slot_position = this->slot_positions[man];
            if (slot_position == ((s16 *)this)[man + 167]) {
                here::fn_005b7e60(slot_position, 0, point, (u32)frame.text);
                if (half == 0 && *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 356) != *(s32 *)frame.text) {
                    goto L21_l;
                }
                here::fn_005b7e60(this->slot_positions[man], 1, point, (u32)frame.text);
            } else {
                split_position_mask(slot_position, (u32)&frame.part_a, (u32)&frame.part_e);
                split_position_mask(((s16 *)this)[man + 167], (u32)&frame.part_c, (u32)&frame.part_e);
                if (frame.part_c >= frame.part_a) {
                    here::fn_005b7e60(this->slot_positions[man], 0, point, (u32)frame.text);
                    if (half == 0 && *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 356) != *(s32 *)frame.text) {
                        return 1;
                    }
                    here::fn_005b7e60(((s16 *)this)[man + 167], 1, point, (u32)frame.text);
                } else {
                    here::fn_005b7e60(((s16 *)this)[man + 167], 0, point, (u32)frame.text);
                    if (half == 0 && *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 356) != *(s32 *)frame.text) {
                        return 1;
                    }
                    here::fn_005b7e60(this->slot_positions[man], 1, point, (u32)frame.text);
                    if (half == 1 && *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 404) != *(s32 *)frame.text) {
                        return 1;
                    }
                    return 0;
                }
            }
            if (half != 1 || *(s32 *)((s32)this + (s16)(point >> 16) * 4 + (s16)point * 16 + man * 96 + 404) == *(s32 *)frame.text) {
                return 0;
            }
        L21_l:;
            ;
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 1400);
    return 0;
    return 0;
}
