#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::split_clubs_into_groups()
{
    Club *list[50];
    Competition *group_e;
    Competition *group_d;
    Competition *group_c;
    Competition *group_b;
    Competition *group_a;
    Club *club;
    group_a = &competitions[g_009cf8e4];
    group_b = &competitions[g_009cf8e8];
    s8 count = 0;
    count = 0;
    group_c = &competitions[g_009cf8ec];
    group_d = &competitions[g_009cf8f0];
    group_e = &competitions[g_009cf8f4];
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (count >= 50) {
            break;
        }
        if (club->division != 0 && *(s32 *)club->division == g_009cf8e0) {
            list[count++] = club;
        }
    }
    here::fn_00945333((u32)list, count, 4, (u32)compare_clubs_by_latitude_database);
    for (s16 j = 0; j < count; j++) {
        s32 slot = (s32)&list[j];
        if (j < 10) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_a;
        } else if (j < 20) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_b;
        } else if (j < 30) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_c;
        } else if (j < 40) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_d;
        } else {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_e;
        }
    }
}
