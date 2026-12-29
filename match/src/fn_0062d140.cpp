#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[18]; s8 f18; u8 q[12]; };
struct Tab { R *r; };
#pragma pack(pop)

u8 Injury::pick_injury_type(s8 category, s8 severity, Person *player)
{
    s8 best_type;
    s8 count;
    s8 result;
    s32 current_injury;
    s8 best_roll;
    s8 result_2;
    s8 value;
    s8 value_2;
    best_roll = 100;
    best_type = -1;
    value = -1;
    current_injury = get_current_injury(player);
    if (current_injury != 0) {
        result = *(s8 *)current_injury;
        if (result != 0 && result != 1 && result != 2 && result != 3 && result != 4 && result != 76 && result != 77 && result != 79 && result != 78 && result != 80 && result != 81) {
            return result;
        }
    }
    if (player != 0) {
        s8 t = ((Tab *)(s32)this)->r[*(s32 *)player].f18;
        if (t != -1 && *(s8 *)((u32)injury_categories + t * 13) == category) {
            value = t;
        }
    }
    count = *(s8 *)((u32)g_009e7f05 + category * 3);
    if (count <= *(s8 *)((u32)g_009e7f06 + category * 3)) {
        do {
            if (severity != -1) {
                value_2 = *(s8 *)((u32)g_009e7ae4 + count * 13);
                if (value_2 != severity && value_2 != -1) {
                    goto L26_l;
                }
            }
            if (severity != 3) {
                if (count == value) {
                    result_2 = random_below(3) - 1;
                } else {
                    result_2 = random_below(*(s8 *)((u32)g_009e7ada + count * 13));
                }
                if (result_2 < best_roll) {
                    best_roll = result_2;
                    best_type = count;
                }
            }
        L26_l:;
            ;
            count++;
        } while (count <= *(s8 *)((u32)g_009e7f06 + category * 3));
    }
    return best_type;
}
