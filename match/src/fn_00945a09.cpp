#include "game.h"
#pragma optimize("s", on)
namespace here {
    s32 fn_0094ae85(s32) throw();
}

extern "C" u32 close_file(s32 value)
{
    Person *person;
    s32 result = -1;
    s32 value_2 = *(s32 *)(value + 12);
    if (value_2 & 64) {
        *(s32 *)(value + 12) = 0;
        return -1;
    }
    if (value_2 & 131) {
        result = fn_0094af9e(value);
        fn_0094af38(value);
        if (here::fn_0094ae85(*(s32 *)(value + 16)) < 0) {
            result = -1;
        } else if ((person = (Person *)*(s32 *)(value + 28)) != 0) {
            free_memory((s32)person);
            *(s32 *)(value + 28) = 0;
        }
    }
    *(s32 *)(value + 12) = 0;
    return result;
}
