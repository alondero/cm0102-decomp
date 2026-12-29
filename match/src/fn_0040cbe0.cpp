#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0040cbe0_0040ce70 : fn_00518640_00518690 { fn_0040cbe0_0040ce70(s16, s32); virtual ~fn_0040cbe0_0040ce70(); virtual void fn_0051a150(); virtual void fn_0040d5b0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0040dfa0(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0040cf90(); virtual void fn_00519690(); virtual void fn_0040e260(); virtual void fn_0040d460(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_0040e3b0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0040e6b0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_0040d800(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0040cbe0_0040ce70::fn_0040cbe0_0040ce70(s16 year, s32 id)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    *(s16 *)(self + 64) = year;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    *(s32 *)(self + 44) = 2;
    *(s32 *)(self + 4) = id;
    *(s8 *)(self + 67) = 1;
    *(s8 *)(self + 66) = 2;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = -1;
    *(s32 *)(self + 178) = 0;
    *(s8 *)(self + 80) = 41;
    *(s8 *)(self + 73) = 5;
    *(s8 *)(self + 74) = 3;
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        s32 value = *(s32 *)(self + 44);
        if (value > 0) {
            *(s32 *)(self + 12) = allocate(value * 4);
        } else {
            *(s32 *)(self + 12) = 0;
        }
        *(s8 *)(self + 81) = 15;
        *(s8 *)(self + 177) = 0;
        if (((AsiaCupWinner *)self)->pick_qualifiers() == 0) {
            REPORT_ERROR(asia_cup_winner_source, 78);
            return;
        } else {
            if (((AsiaCupWinner *)self)->create_table_entries() == 0) {
                REPORT_ERROR(asia_cup_winner_source, 85);
                return;
            } else {
                *(s32 *)(self + 40) = 0x3d0900;
                *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
                CompStats *value_2 = (CompStats *)new fn_0049ee70(self);
                *(s32 *)(self + 8) = (s32)value_2;
                if (value_2 == 0) {
                    REPORT_ERROR(asia_cup_winner_source, 100);
                    return;
                } else {
                    ((AsiaCupWinner *)self)->create_first_cup();
                    s32 value_3 = *(s32 *)(self + 178);
                    if (value_3 != 0) {
                        free_memory(value_3);
                        *(s32 *)(self + 178) = 0;
                    }
                    if (((Cup *)self)->map_fixture_tree() == 0) {
                        REPORT_ERROR(asia_cup_winner_source, 116);
                        return;
                    } else {
                        ((AsiaCupWinner *)self)->record_final_placings();
                    }
                }
            }
        }
    }
}
