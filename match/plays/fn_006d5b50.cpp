#include "game.h"

void free_commentary_texts()
{
    s32 event_table = (u32)g_00b68790;
    do {
        s32 value = *(s32 *)event_table;
        if (value != (u32)g_00b68670 && value != 0) {
            for (s32 i = 0; i < *(s16 *)(event_table + 4); i++) {
                s32 value_2 = *(s32 *)(*(s32 *)event_table + i * 272 + 264);
                if (value_2 != 0) {
                    free_memory(value_2);
                }
                s32 value_3 = *(s32 *)(*(s32 *)event_table + i * 272 + 268);
                if (value_3 != 0) {
                    free_memory(value_3);
                }
            }
            free_memory(*(s32 *)event_table);
            *(s32 *)event_table = 0;
        }
        event_table += 18;
    } while (event_table < (s32)(u32)g_00b6b72a);
    is_commentary_loaded = 0;
    g_00a1599c = -1;
}
