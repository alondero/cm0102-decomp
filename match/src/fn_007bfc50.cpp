#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(push, 1)
struct E { u8 a[4]; s32 date; u8 b[12]; u32 flags; u8 c[2]; };
#pragma pack(pop)

u8 filter_competitive_entries_player_stats(s8 count, Preferences *entries, Club *club, s32 out_entries)
{
    s8 n = 0;
    if (count == 0 || entries == 0 || club == 0) {
        return 0;
    }
    E *src = (E *)(s32)entries;
    E *dst = (E *)out_entries;
    for (s32 i = 0; i < count; i++) {
        if (src[i].date >= 0 && src[i].date <= person_count && (src[i].flags & 0x40000) == 0 && (src[i].flags & 0x100) != 0) {
            dst[n++] = src[i];
        }
    }
    return n;
}
