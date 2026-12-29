#include "game.h"
namespace here {
    s32 fn_0094c0fe(s32, s32, s32, s32, s32, s32, s32, s32) throw();
    void fn_0094c3a0(s32, s32) throw();
}

extern "C" char *fn_009532a6(char *result)
{
    char *allocate_2;
    char *count;
    s32 value = g_00de3048;
    if (value == 0) {
        count = result;
        if (*result != 0) {
            do {
                s8 value_2 = *count;
                if (value_2 >= 65 && value_2 <= 90) {
                    *count = value_2 + 32;
                }
                count++;
            } while (*count != 0);
        }
    } else {
        s32 value_3 = here::fn_0094c0fe(value, 256, (s32)result, -1, 0, 0, 0, 1);
        allocate_2 = 0;
        if (value_3 != 0) {
            allocate_2 = (char *)allocate(value_3);
            if (allocate_2 != 0 && here::fn_0094c0fe(g_00de3048, 256, (s32)result, -1, (s32)allocate_2, value_3, 0, 1) != 0) {
                here::fn_0094c3a0((s32)result, (s32)allocate_2);
            }
        }
        free_memory((s32)allocate_2);
    }
    return result;
}
