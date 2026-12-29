#include "game.h"

char *seed_random_numbers(s32 seed)
{
    char *old_pointer;
    if (seed == 0) {
        seed = fn_00946ebb(0);
    }
    fn_009469fa(seed);
    print_to_text(text_buffer, g_00ad437c, seed);
    s32 random_value = (s32)fn_00946a04();
    s32 remainder = random_value % 51000;
    random_table_cursor = (char *)((u32)random_table + (u32)remainder * 4u);
    random_value = (s32)fn_00946a04();
    remainder = random_value % 0xffff;
    g_00de2798 = g_00ad4130;
    old_pointer = random_table_cursor;
    g_00de1f5c = remainder;
    if ((u32)old_pointer < (u32)random_table || (u32)old_pointer > (u32)g_00ad4130) {
        random_table_cursor = random_table;
    }
    return old_pointer;
}
