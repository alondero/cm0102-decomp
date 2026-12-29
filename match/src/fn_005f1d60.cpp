#include "game.h"
struct It { s32 p; s32 x; };
struct G { It *items; s32 n; u8 r[100]; };

void close_history_page()
{
    screens.set_page_value(1, 0, 0);
    if (screens.get_page_value(4) != 0) {
        free_memory(screens.get_page_value(4));
        screens.set_page_value(4, 0, 0);
    }
    screens.set_page_value(7, 0, 0);
    s32 page_value = screens.get_page_value(2);
    s32 page_value_2 = screens.get_page_value(3);
    if (page_value != 0) {
        G *g = (G *)page_value;
        for (s32 i = 0; i < page_value_2; i++) {
            if (g[i].items != 0) {
                for (s32 j = 0; j < g[i].n; j++) {
                    if (g[i].items[j].p != 0) {
                        free_memory(g[i].items[j].p);
                    }
                }
                free_memory((s32)g[i].items);
            }
        }
        free_memory(page_value);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
    }
}
