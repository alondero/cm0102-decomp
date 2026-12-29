#include "game.h"

u32 HostCountry::fix_duplicate_host()
{
    s32 result = *(s32 *)this;
    for (s32 i = 0; i < this->host_count; i = i + 1, result = result + 34) {
        if (*(s32 *)result == g_009cf7cc) {
            s32 value = g_009cf224;
            if (*(s32 *)(result + 6) == value) {
                value = g_009cf3f4;
            }
            *(s32 *)(result + 6) = value;
        }
    }
    return result;
}
