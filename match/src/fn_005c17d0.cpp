#include "game.h"
extern "C" u8 g_00de1f54[];

void FranceRules::count_nation_transfer(s32 record)
{
    s8 *count;
    Club *club;
    club = &clubs[*(s32 *)(record + 8)];
    if (club->nation == this->field_a) {
        count = (s8 *)(*(s32 *)club * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332));
        if (*(s8 *)(record + 47) != 0) {
            count[1]++;
            return;
        }
        *count += 1;
    }
}
