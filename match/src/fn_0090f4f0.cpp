#include "game.h"
struct V0_0 {  virtual void call(s32); };
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0090f4f0 : fn_00518690 { virtual ~fn_0090f4f0(); virtual void fn_0051a150(); virtual void fn_00910410(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00910f00(); virtual void fn_00911110(); virtual void fn_00910920(); virtual void fn_0048ce70(); virtual void fn_0090fbe0(); virtual void fn_00583470(); virtual void fn_00910260(); virtual void fn_0090f600(); virtual void fn_00519690(); virtual void fn_0090fbf0(); virtual void fn_0090fe00(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_009111d0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_009115a0(); virtual void fn_00583470_27(); virtual void fn_00911b80(); virtual void fn_00911ba0(); virtual void fn_0091e1c0(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0090f4f0::~fn_0090f4f0()
{
    s32 self = (s32)this;
    char frame[12];
    char *text;
    s32 entrants = *(s32 *)(self + 167);
    if (entrants != 0) {
        free_memory(entrants);
    }
    s32 round_rules = *(s32 *)(self + 163);
    if (round_rules != 0) {
        free_memory(round_rules);
    }
    if (*(s32 *)(self + 173) != 0) {
        for (s32 i = 0; i < *(s16 *)(self + 60); i++) {
            s32 round_data = ((s32 *)*(s32 *)(self + 173))[i];
            if (round_data != 0) {
                free_memory(round_data);
            }
        }
        free_memory(*(s32 *)(self + 173));
    }
    for (s32 j = 0; j <= *(s32 *)(self + 48); j++) {
        s32 group = ((s32 *)*(s32 *)(self + 12))[j];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    s32 value = *(s32 *)(self + 12);
    if (value != 0) {
        free_memory(value);
        *(s32 *)(self + 12) = 0;
    }
    text = (char *)*(s32 *)(self + 8);
    if (text != 0) {
        ((T *)text)->fn_0049f450();
        delete_object((s32)text);
    }
    free_memory(*(s32 *)(self + 178));
}
