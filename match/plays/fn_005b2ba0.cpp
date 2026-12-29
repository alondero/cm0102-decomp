#include "game.h"
#pragma pack(1)
namespace here {
    void fn_005b7e60(s32, s32, s32, s32);
}

s32 Formation::set_slot_player(s8 slot, s16 player, s32 immediate)
{
    struct Frame {
        u8 unused[4];
        char text[18];
        u8 row_code[6];
        s16 value;
        s16 value_2;
        u8 unused_2[512];
    } frame;
    s32 value_3;
    s8 *slot_position;
    s16 *slot_positions;
    if (slot < 0 || slot > 10) {
        REPORT_ERROR(formation_source, 287);
        return 0;
    }
    if (immediate != 0) {
        ((s16 *)this)[slot + 167] = player;
        *(s32 *)&frame.row_code[2] = 0;
        *(s32 *)&frame.text[8] = 0;
    } else {
        if (this->slot_positions[slot] != player) {
            this->slot_positions[slot] = player;
            update_formation_shape();
            *(s8 *)(slot + (s32)this + 323) = 1;
            s8 count = 0;
            slot_position = (s8 *)&this->slot_positions[11];
            slot_positions = this->slot_positions;
            do {
                if (count != slot && *slot_positions == player) {
                    *slot_position = 0;
                }
                count++;
                slot_positions++;
                slot_position++;
            } while (count < 11);
        }
        ((s16 *)this)[slot + 167] = player;
        *(s32 *)&frame.row_code[2] = 0;
        *(s32 *)&frame.text[8] = 0;
    }
    do {
        s32 round = *(s32 *)&frame.text[8];
        s32 count_2 = 0;
        *(s32 *)&frame.text[12] = 0;
        *(s16 *)&frame.text[4] = *(s16 *)&frame.row_code[2];
        while (1) {
            s16 old_player = this->slot_positions[slot];
            s16 value_4 = ((s16 *)this)[slot + 167];
            *(s16 *)&frame.text[6] = *(s16 *)&frame.text[12];
            if (old_player == value_4) {
                here::fn_005b7e60(old_player, 0, *(s32 *)&frame.text[4], (u32)frame.text);
                s32 slot_offset = count_2 + round * 4 + slot * 24;
                s32 copy_index = *(s32 *)&frame.text[4];
                ((s32 *)this)[slot_offset + 89] = *(s32 *)frame.text;
                here::fn_005b7e60(this->slot_positions[slot], 1, copy_index, (u32)frame.text);
                ((s32 *)this)[slot_offset + 101] = *(s32 *)frame.text;
            } else {
                split_position_mask(old_player, (u32)&frame.value, (u32)&frame.value_2);
                split_position_mask(((s16 *)this)[slot + 167], (u32)frame.row_code, (u32)&frame.value_2);
                if (*(s16 *)frame.row_code >= frame.value) {
                    here::fn_005b7e60(this->slot_positions[slot], 0, *(s32 *)&frame.text[4], (u32)frame.text);
                    s32 value_5 = count_2 + round * 4 + slot * 24;
                    s32 value_6 = *(s32 *)&frame.text[4];
                    ((s32 *)this)[value_5 + 89] = *(s32 *)frame.text;
                    here::fn_005b7e60(((s16 *)this)[slot + 167], 1, value_6, (u32)frame.text);
                    ((s32 *)this)[value_5 + 101] = *(s32 *)frame.text;
                } else {
                    here::fn_005b7e60(((s16 *)this)[slot + 167], 0, *(s32 *)&frame.text[4], (u32)frame.text);
                    s32 value_7 = count_2 + round * 4 + slot * 24;
                    s32 value_8 = *(s32 *)&frame.text[4];
                    ((s32 *)this)[value_7 + 89] = *(s32 *)frame.text;
                    here::fn_005b7e60(this->slot_positions[slot], 1, value_8, (u32)frame.text);
                    ((s32 *)this)[value_7 + 101] = *(s32 *)frame.text;
                }
            }
            s32 value_9 = *(s32 *)&frame.text[12] + 1;
            count_2++;
            *(s32 *)&frame.text[12] = value_9;
            if ((s16)value_9 >= 4) {
                break;
            }
            round = *(s32 *)&frame.text[8];
        }
        value_3 = *(s32 *)&frame.row_code[2] + 1;
        s32 value_10 = *(s32 *)&frame.text[8] + 1;
        *(s32 *)&frame.row_code[2] = value_3;
        *(s32 *)&frame.text[8] = value_10;
    } while ((s16)value_3 < 3);
    this->is_side_loaded = 0;
    return 1;
}
