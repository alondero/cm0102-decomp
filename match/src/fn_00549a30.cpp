#include "game.h"
#pragma pack(push, 1)
struct Info { u8 pad[5]; s16 value; };
struct OwnPerson { s32 id; u8 pad[0x61 - 4]; Info *info; };
struct OwnClub { s32 id; u8 pad0[0x57 - 4]; s32 nation; u8 pad1[0x80 - 0x5b]; s16 rep; u8 pad2[0xd7 - 0x82]; OwnPerson *people[50]; };
struct Status { u8 pad[4]; s8 state; u8 rest; };
#pragma pack(pop)
namespace here {
    void fn_00945333(void *, s32, s32, void *) throw();
}

u8 get_squad_strength_level(OwnClub *club, OwnClub *opponent)
{
    OwnPerson *list[50];
    s32 n = 0;
    s32 total = 0;
    s32 count = 0;
    s8 level;
    if (club == 0) return 3;
    for (s32 i = 0; i < 50; i++) {
        if (club->people[i] != 0 && club->people[i]->info != 0 && club->people[i]->id < person_count) {
            list[n] = club->people[i];
            n++;
        }
    }
    here::fn_00945333(list, n, 4, compare_players_for_strength);
    for (s32 j = 0; j < 16; j++) {
        if (j >= n - 1) break;
        total += list[j]->info->value;
        count++;
    }
    if (count == 0) {
        if (club->rep > 7250) level = 6;
        else if (club->rep > 5750) level = 5;
        else if (club->rep > 4750) level = 4;
        else if (club->rep > 3250) level = 3;
        else if (club->rep > 2250) level = 2;
        else level = 1;
    } else {
        s32 average = total / count;
        if (average > 155) level = 6;
        else if (average > 135) level = 5;
        else if (average > 110) level = 4;
        else if (average > 85) level = 3;
        else if (average > 60) level = 2;
        else level = average > 40;
    }
    if (opponent != 0) {
        if (opponent->rep > 7250) {
            if (club->rep < 4250 && level > 2) level -= 2;
            if (club->rep < 7250 && level > 0) level--;
        } else {
            if (opponent->rep < 4250 && level < 5) level++;
        }
        if (opponent->nation == club->nation) {
            if ((s16)(opponent->rep - club->rep) > 1250 && level > 0 && ((Status *)(s32)g_00ae2d14)[opponent->id].state >= 0 && ((Status *)(s32)g_00ae2d14)[club->id].state <= 0) {
                level--;
            } else if ((s16)(opponent->rep - club->rep) < 1250 && level < 5 && ((Status *)(s32)g_00ae2d14)[club->id].state >= 0 && ((Status *)(s32)g_00ae2d14)[opponent->id].state <= 0) {
                level++;
            }
        }
    }
    if (level < 0) return 0;
    if (level > 6) return 6;
    return level;
}
