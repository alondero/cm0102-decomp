#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 get_club_coaches(Club *club, s32 out_list)
{
    char unused[256];
    char unused_2[256];
    Club *linked_club;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x3997);
        return 0;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        s8 n = 0;
        s32 i;
        for (i = 0; i < 5; i++) {
            if (club->coaches[i] != 0) ((s32 *)out_list)[n++] = (s32)club->coaches[i];
        }
        for (s8 j = 0; j < 5 && n < 5; j++) {
            if (linked_club->coaches[j] != 0) ((s32 *)out_list)[n++] = (s32)linked_club->coaches[j];
        }
        while (n < 5) ((s32 *)out_list)[n++] = 0;
    } else {
        memcpy((s32 *)out_list, (s32 *)club->coaches, 20);
    }
    return 1;
}
