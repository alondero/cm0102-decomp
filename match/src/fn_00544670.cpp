#include "game.h"

u32 is_special_rules_nation(Nation *nation)
{
    Continent *continent;
    if (g_00ae233c != 1) {
        s32 value = *(s32 *)nation;
        if (value != g_009cf260) {
            continent = nation->continent;
            if (continent == 0 || value == g_009cf430 || value == g_009cf4dc || value == g_009cf2ac || value == g_009cf448 || *(s32 *)continent != g_009cfa10) {
                return 0;
            }
        }
    }
    return 1;
}
