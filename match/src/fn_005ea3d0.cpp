#include "game.h"

void GrePrm::set_fixture_rule_flags(s32 fixture)
{
    if (*(s16 *)(fixture + 48) == 10) {
        *(u16 *)(fixture + 77) &= 0xff77; *(u16 *)(fixture + 77) |= 119;
        return;
    }
    *(u16 *)(fixture + 77) &= 0xff37; *(u16 *)(fixture + 77) |= 55;
}
