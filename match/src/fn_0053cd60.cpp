#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 get_club_scouts(Club *club, s32 out_list)
{
    char unused[256];
    char unused_2[256];
    Club *linked_club;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x39d5);
        return 0;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        s8 n = 0;
        s32 i;
        for (i = 0; i < 7; i++) {
            if (club->scouts[i] != 0) ((s32 *)out_list)[n++] = (s32)club->scouts[i];
        }
        for (s8 j = 0; j < 7 && n < 7; j++) {
            if (linked_club->scouts[j] != 0) ((s32 *)out_list)[n++] = (s32)linked_club->scouts[j];
        }
        while (n < 7) ((s32 *)out_list)[n++] = 0;
    } else {
        memcpy((s32 *)out_list, (s32 *)club->scouts, 28);
    }
    return 1;
}
