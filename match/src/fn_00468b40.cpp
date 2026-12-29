#include "game.h"
struct T {
    u32 get_row_action(s16);  // fn_00468b40
};

u32 T::get_row_action(s16 row)
{
    s32 result = row_first_or_usual((s32)this, row);
    return result;
}
