#include "game.h"
namespace here {
    void fn_0066ea10();
}
struct T {
    void fn_009462bb(s32, s32, s32, s32);
};

void free_language_table()
{
    s32 table = (s32)language_strings;
    if (table != 0) {
        ((T *)*(s32 *)(table - 4))->fn_009462bb(table, 52, *(s32 *)(table - 4), (u32)here::fn_0066ea10);
        delete_object(table - 4);
        language_strings = 0;
        current_language_2 = -1;
        return;
    }
    current_language_2 = -1;
}
