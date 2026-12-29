#include "game.h"
struct T {
    s32 fn_004a7f20(s32, s32);
};

s32 Friendly::find_friendly_slot_for_club(s8 index, s32 date)
{
    if ((s32)this + 177 != 0) {
        s32 slot = index * 105 + (s32)this + 177;
        if ((date == 0 || ((T *)(slot + 4))->fn_004a7f20(*(s32 *)date, *(s32 *)(date + 4)) != 0) && *(s32 *)slot != 0) {
            return slot;
        }
    }
    return 0;
}
