#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 RusCup2::clear_club_flags(Club *club)
{
    s32 self = (s32)this;
    s32 result;
    s32 count = *(s32 *)(self + 19);
    s32 i = 0;
    if (count > 0) {
        s32 offset = 0;
        do {
            s32 entry = *(s32 *)(self + 11) + offset;
            s32 person_id = *(s32 *)entry;
            if (person_id != -1 && (club == 0 || *(s32 *)(*(s32 *)g_00ae23bc + person_id * 110 + 57) == (s32)club)) {
                *(s8 *)(entry + 4) = 0;
            }
            result = *(s32 *)(self + 19);
            i++;
            offset += 14;
        } while (i < result);
        return result;
    }
    return count;
}
