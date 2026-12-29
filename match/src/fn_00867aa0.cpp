#include "game.h"

u32 is_valid_clean_sheet_bonus(Person *arg, u32 selector)
{
    Player *pointer;
    pointer = arg->player;
    if (pointer != 0) {
        u8 value = *(u8 *)&pointer->goalkeeper;
        if (value == 0x14u) {
            return (u8)selector == 2;
        }
        return (u8)selector != 2;
    }
    return 0;
}
