#include "game.h"

u32 is_special_rules_nation(Nation *nation)
{
    Continent *continent;
    if (g_00ae233c != 1) {
        s32 value = *(s32 *)nation;
        if (value != BRAZIL) {
            continent = nation->continent;
            if (continent == 0 || value == POLAND || value == TURKEY || value == CROATIA || value == RUSSIA || *(s32 *)continent != EUROPE) {
                return 0;
            }
        }
    }
    return 1;
}
