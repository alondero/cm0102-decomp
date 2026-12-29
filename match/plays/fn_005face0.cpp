#include "game.h"

u32 HostCountry::fix_duplicate_host()
{
    s32 result = (s32)this->field_0;
    for (s32 i = 0; i < this->host_count; i = i + 1, result = result + 34) {
        if (*(s32 *)result == OCEANIA_CLUB_CHAMPIONSHIP) {
            s32 value = AUSTRALIA;
            if (*(s32 *)(result + 6) == value) {
                value = NEW_ZEALAND;
            }
            *(s32 *)(result + 6) = value;
        }
    }
    return result;
}
