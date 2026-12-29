#include "game.h"
struct V0_0 {  virtual void call(s32); };
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_00914cc0 : fn_00518690 { virtual ~fn_00914cc0(); virtual void fn_0051a150(); virtual void fn_00915ff0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00915e40(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00917aa0(); virtual void fn_00917cd0(); virtual void fn_00917060(); virtual void fn_00915fe0(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00916af0(); virtual void fn_00914de0(); virtual void fn_00519690(); virtual void fn_00915710(); virtual void fn_009159b0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_00917db0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00918040(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00920260(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_00914cc0::~fn_00914cc0()
{
    s32 self = (s32)this;
    char frame[12];
    char *compstats;
    s32 draw_block = *(s32 *)(self + 167);
    if (draw_block != 0) {
        free_memory(draw_block);
    }
    s32 round_table = *(s32 *)(self + 163);
    if (round_table != 0) {
        free_memory(round_table);
    }
    if (*(s32 *)(self + 173) != 0) {
        for (s32 i = 0; i < *(s16 *)(self + 60); i++) {
            s32 ties = ((s32 *)*(s32 *)(self + 173))[i];
            if (ties != 0) {
                free_memory(ties);
            }
        }
        free_memory(*(s32 *)(self + 173));
    }
    for (s32 j = 0; j <= *(s32 *)(self + 48); j++) {
        s32 stage = ((s32 *)*(s32 *)(self + 12))[j];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    s32 stages = *(s32 *)(self + 12);
    if (stages != 0) {
        free_memory(stages);
        *(s32 *)(self + 12) = 0;
    }
    s32 entrant_block = *(s32 *)(self + 178);
    if (entrant_block != 0) {
        free_memory(entrant_block);
    }
    compstats = (char *)*(s32 *)(self + 8);
    if (compstats != 0) {
        ((T *)compstats)->fn_0049f450();
        delete_object((s32)compstats);
    }
}
