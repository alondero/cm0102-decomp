#include "game.h"
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0056aa30_0056acc0 : fn_00518640_00518690 { fn_0056aa30_0056acc0(s16, s32); virtual ~fn_0056aa30_0056acc0(); virtual void fn_0051a150(); virtual void fn_0056b4b0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_0056bc50(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0056ade0(); virtual void fn_00519690(); virtual void fn_0056bee0(); virtual void fn_0056b2b0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_0056c010(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0056c240(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_0056b700(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0056aa30_0056acc0::fn_0056aa30_0056acc0(s16 year, s32 competition)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    *(s16 *)(self + 64) = year;
    *(s32 *)(self + 4) = competition;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    *(s32 *)(self + 44) = 2;
    *(s8 *)(self + 67) = 1;
    *(s32 *)(self + 28) = -1;
    *(s32 *)(self + 32) = -1;
    *(s32 *)(self + 178) = 0;
    *(s8 *)(self + 80) = 9;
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
        if (((EngAutoCup *)self)->select_cup_entrants() == 0) {
            REPORT_ERROR(eng_auto_cup_source, 82);
        } else {
            if (((EngAutoCup *)self)->init_team_slots() == 0) {
                REPORT_ERROR(eng_auto_cup_source, 89);
            } else {
                *(s32 *)(self + 40) = 0x61a80;
                *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
                CompStats *value_2 = (CompStats *)new fn_0049ee70(self);
                *(s32 *)(self + 8) = (s32)value_2;
                if (value_2 == 0) {
                    REPORT_ERROR(eng_auto_cup_source, 104);
                } else {
                    ((EngAutoCup *)self)->create_first_round();
                    s32 value_3 = *(s32 *)(self + 178);
                    if (value_3 != 0) {
                        free_memory(value_3);
                        *(s32 *)(self + 178) = 0;
                    }
                    if (((Cup *)self)->map_fixture_tree() == 0) {
                        REPORT_ERROR(eng_auto_cup_source, 120);
                    } else {
                        ((EngAutoCup *)self)->rank_entrants();
                    }
                }
            }
        }
    }
}
