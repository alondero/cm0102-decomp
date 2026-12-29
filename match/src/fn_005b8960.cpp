#include "game.h"
struct T {
    bool fn_005b8960();
};

bool T::fn_005b8960()
{
    char unused[256];
    char unused_2[256];
    char unused_3[256];
    char unused_4[256];
    char unused_5[256];
    char unused_6[256];
    char unused_7[256];
    char unused_8[256];
    char unused_9[256];
    char unused_10[256];
    char unused_11[256];
    char unused_12[256];
    char unused_13[256];
    char unused_14[256];
    s16 slot_player;
    s32 use_pending;
    s16 value;
    s16 value_2;
    s16 value_3;
    s16 value_4;
    s8 slot = 0;
    while (slot < 11) {
        if (slot >= 0 && slot <= 10) {
            use_pending = 0;
            value_4 = *(s16 *)((s32)this + slot * 2 + 301);
        } else {
            use_pending = 0;
            REPORT_ERROR(formation_source, 258);
            value_4 = 1;
        }
        if ((s16)(value_4 & 2176) != 0) {
            if (slot < 0 || slot > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = *(s16 *)((s32)this + slot * 2 + 301);
            }
            if ((s8)(slot_player & 64) != 0) {
                return 0;
            }
        }
        if (slot < 0 || slot > 10) {
            REPORT_ERROR(formation_source, 258);
            value_3 = 1;
        } else {
            value_3 = ((s16 *)(s32)this)[slot + 167];
        }
        if ((s16)(value_3 & 2176) != 0) {
            if (slot < 0 || slot > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = ((s16 *)(s32)this)[slot + 167];
            }
            if ((s8)(slot_player & 64) != 0) {
                return 0;
            }
        }
        if (slot < 0 || slot > 10) {
            REPORT_ERROR(formation_source, 258);
            value_2 = 1;
        } else {
            value_2 = *(s16 *)((s32)this + slot * 2 + 301);
        }
        if ((s16)(value_2 & 2176) != 0) {
            if (slot < 0 || slot > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = *(s16 *)((s32)this + slot * 2 + 301);
            }
            if ((s8)(slot_player & 32) != 0) {
                return 0;
            }
        }
        if (slot < 0 || slot > 10) {
            REPORT_ERROR(formation_source, 258);
            value = 1;
        } else {
            value = ((s16 *)(s32)this)[slot + 167];
        }
        if ((s16)(value & 2176) != 0) {
            slot_player = ((Formation *)this)->get_slot_player(slot, 1);
            if ((s8)(slot_player & 32) != 0) {
                return 0;
            }
        }
        if ((s16)(((Formation *)this)->get_slot_player(slot, use_pending) & 2176) != 0) {
            slot_player = ((Formation *)this)->get_slot_player(slot, use_pending);
            if ((s8)(slot_player & 8) != 0) {
                return 0;
            }
        }
        if ((s16)(((Formation *)this)->get_slot_player(slot, use_pending) & 2176) != 0) {
            slot_player = ((Formation *)this)->get_slot_player(slot, use_pending);
            if ((s8)(slot_player & 16) != 0) {
                return 0;
            }
        }
        slot_player = ((Formation *)this)->get_slot_player(slot, 1) & 2176;
        if (slot_player != 0) {
            slot_player = ((Formation *)this)->get_slot_player(slot, 1);
            if ((s8)(slot_player & 16) != 0) {
                return 0;
            }
        }
        slot++;
    }
    return 1;
    return 0;
}
