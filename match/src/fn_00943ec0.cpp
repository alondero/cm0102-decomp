#include "game.h"

void destroy_character_map(s32 font, u32 value)
{
    s32 char_map = (s32)((Finance *)font)->field_28;
    if (char_map != 0) {
        s32 i = 0;
        if (*(s16 *)(char_map + 6) > 0) {
            do {
                check_guarded_memory((Finance *)*(s32 *)char_map, (Club *)((s32 *)*(s32 *)(char_map + 8))[i]);
                i++;
            } while (i < *(s16 *)(char_map + 6));
        }
        check_guarded_memory((Finance *)*(s32 *)char_map, (Club *)*(s32 *)(char_map + 8));
        check_guarded_memory((Finance *)*(s32 *)char_map, (Club *)*(s32 *)(char_map + 12));
        check_guarded_memory((Finance *)*(s32 *)char_map, (Club *)char_map);
        ((Finance *)font)->field_28 = 0;
        return;
    }
    ((Finance *)font)->field_28 = 0;
}
