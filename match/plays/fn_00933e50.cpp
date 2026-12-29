#include "game.h"

void place_point_between(s32 hinter, Preferences *outline, s16 is_x, u32 value, s16 first, s16 second, s16 target)
{
    Person *hinted;
    s32 from_second;
    s32 units_ptr;
    s32 half;
    s32 scale;
    s32 coords;
    s32 target_coord;
    s32 from_first;
    units_ptr = hinter + 668;
    if (is_x != 0) {
        coords = *(s32 *)(hinter + 18);
        hinted = (Person *)outline->disliked_clubs[2];
        scale = *(s32 *)(hinter + 670) * 64;
    } else {
        coords = *(s32 *)(hinter + 22);
        hinted = outline->favourite_staff[0];
        scale = *(s32 *)(hinter + 674) * 64;
    }
    target_coord = ((s16 *)coords)[target];
    half = *(s16 *)units_ptr >> 1;
    from_second = ((s32 *)hinted)[second] + (((target_coord - ((s16 *)coords)[second]) * scale + half) / *(s16 *)units_ptr * *(s32 *)(hinter + 1062) + 32 >> 6) / 64;
    from_first = (((target_coord - ((s16 *)coords)[first]) * scale + half) / *(s16 *)units_ptr * *(s32 *)(hinter + 1062) + 32 >> 6) / 64 + ((s32 *)hinted)[first];
    if (*(s32 *)(hinter + 1066) == 0) {
        if (from_first >= from_second) {
            from_first -= 64;
            if (from_first < from_second) {
            } else {
                goto L9_l;
            }
        } else {
            from_first += 64;
            if (from_first <= from_second) {
                goto L9_l;
            }
        }
        from_first = from_second;
    }
L9_l:;
    ;
    if (*(s32 *)(hinter + 678) == 2) {
        ((s32 *)hinted)[target] = (from_first + from_second + 1) / 2;
    } else {
        ((s32 *)hinted)[target] = (from_first + from_second * 2 + 1) / 3;
    }
    ((s32 *)hinted)[target] = ((s32 *)hinted)[target] + 32 & 0xffffffc0u;
}
