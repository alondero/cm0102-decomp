#include "game.h"
struct T {
    bool fn_005b8dc0();
};

bool T::fn_005b8dc0()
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
    s16 value;
    s32 value_2;
    s16 value_3;
    s16 value_4;
    s16 value_5;
        for (s8 i = 0; i < 11; i++) {
        if (i >= 0 && i <= 10) {
            value_2 = 0;
            value_5 = *(s16 *)((s32)this + i * 2 + 301);
        } else {
            value_2 = 0;
            REPORT_ERROR(formation_source, 258);
            value_5 = 1;
        }
        if ((s16)(value_5 & 2176) != 0) {
            if (i < 0 || i > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = *(s16 *)((s32)this + i * 2 + 301);
            }
            if ((s8)(slot_player & 4) != 0) {
                return 0;
            }
        }
        if (i < 0 || i > 10) {
            REPORT_ERROR(formation_source, 258);
            value_4 = 1;
        } else {
            value_4 = ((s16 *)(s32)this)[i + 167];
        }
        if ((s16)(value_4 & 2176) != 0) {
            if (i < 0 || i > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = ((s16 *)(s32)this)[i + 167];
            }
            if ((s8)(slot_player & 4) != 0) {
                return 0;
            }
        }
        if (i < 0 || i > 10) {
            REPORT_ERROR(formation_source, 258);
            value_3 = 1;
        } else {
            value_3 = *(s16 *)((s32)this + i * 2 + 301);
        }
        if ((s16)(value_3 & 2176) != 0) {
            if (i < 0 || i > 10) {
                REPORT_ERROR(formation_source, 258);
                slot_player = 1;
            } else {
                slot_player = *(s16 *)((s32)this + i * 2 + 301);
            }
            if ((s8)(slot_player & 8) != 0) {
                return 0;
            }
        }
        if (i < 0 || i > 10) {
            REPORT_ERROR(formation_source, 258);
            value = 1;
        } else {
            value = ((s16 *)(s32)this)[i + 167];
        }
        slot_player = value & 2176;
        if (slot_player != 0) {
            slot_player = ((Formation *)this)->get_slot_player(i, 1);
            if ((s8)(slot_player & 8) != 0) {
                return 0;
            }
        }
    }
    return 1;
}
