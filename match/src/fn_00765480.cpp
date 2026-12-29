#include "game.h"

Menubar *get_menubar(Person *input)
{
    u32 index;
    if (!input) {
        index = (u32)(s32)current_page;
        input = (Person *)*(u32 *)((u32)page_managers + index * 768);
        if (!input) {
            return 0;
        }
    }
    u32 value = input->id;
    u32 limit = person_count;
    index = value - limit + 16;
    if ((s32)index < 0 || (s32)index >= 16) {
        return 0;
    }
    return (Menubar *)((u32)menubars + index * 246);
}
