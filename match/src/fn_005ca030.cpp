#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];

u32 Friendly::fill_friendly_competitions()
{
    ((s32 *)*(s32 *)g_00adadfc)[g_009cf668] = *(s32 *)g_00ae2c74;
    s32 index = 0;
    s32 entry = (s32)this + 278;
    for (s32 count = 127; count != 0; count--) {
        if (*(s32 *)(entry - 101) != 0) {
            s32 club_id = *(s32 *)entry;
            if (club_id != 0) {
                *(s32 *)(*(s32 *)g_00adadfc + this->field_af * 4 + index * 4) = club_id;
            }
        }
        index++;
        entry += 105;
    }
    return entry;
}
