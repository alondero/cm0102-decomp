#include "game.h"
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void PlayerRegen::remove_retirement(s32 record)
{
    s32 found = here::fn_00946464(record, (s32)this->retirements, this->retirement_count, 26, (u32)compare_retirements);
    if (found != 0) {
        s32 index = (u32)(found - (s32)this->retirements) / 26;
        if (index < this->retirement_count - 1) {
            do {
                ((PlayerRegen2 *)((s32)this->retirements + index * 26))->copy_record((PlayerRegen2 *)((s32)this->retirements + index * 26 + 26));
                index++;
            } while (index < this->retirement_count - 1);
        }
        *(s32 *)((s32)this->retirements + this->retirement_count * 26 - 26) = -1;
        *(s8 *)((s32)this->retirements + this->retirement_count * 26 - 2) = 0;
        *(s16 *)((s32)this->retirements + this->retirement_count * 26 - 18) = 0;
        *(s16 *)((s32)this->retirements + this->retirement_count * 26 - 16) = 0;
        *(s16 *)((s32)this->retirements + this->retirement_count * 26 - 10) = 0;
        *(s16 *)((s32)this->retirements + this->retirement_count * 26 - 8) = 0;
        this->retirement_count--;
    }
}
