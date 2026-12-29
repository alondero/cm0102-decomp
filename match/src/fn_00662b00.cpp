#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
// number 0x006acfc0

u32 JapJ1::set_up_rules_2()
{
    this->field_28 = 7000000;
    this->field_a3 = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 60, (s32)this + 58, 0);
    return 1;
}
