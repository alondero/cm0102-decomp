#include "game.h"

u32 is_special_rules_nation(Nation *nation)
{
    Continent *continent;
    if (g_00ae233c != 1) {
        s32 value = nation->id;
        if (value != BRAZIL) {
            continent = nation->continent;
            if (continent == 0 || value == POLAND || value == TURKEY || value == CROATIA || value == RUSSIA || continent->id != EUROPE) {
                return 0;
            }
        }
    }
    return 1;
}
