#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 get_combined_squad(Club *club, s32 out_players, s32 is_full)
{
    u8 whole_frame[512];
    Person *squad;
    Club *linked_club;
    Person *person;
    Person **squad_2;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x45c7);
        return 0;
    }
    s8 value = is_full != 0 ? 100 : 50;
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        s8 count = 0;
        squad_2 = club->squad;
        for (s32 left = 50; left != 0; left--) {
            person = *squad_2;
            if (person != 0 && *(s32 *)person < person_count) {
                ((s32 *)out_players)[count++] = (s32)person;
            }
            squad_2++;
        }
        s8 count_2 = 0;
        while (1) {
            if (count < value) {
                squad = linked_club->squad[count_2];
                if (squad != 0 && *(s32 *)squad < person_count) {
                    ((s32 *)out_players)[count++] = (s32)squad;
                }
                count_2++;
                if (count_2 >= 50) {
                    if (count < value) {
                        memset((s32 *)(out_players + count * 4), 0, value * 4 - count * 4);
                        return 1;
                    }
                    break;
                }
            } else {
                break;
            }
        }
    } else {
        memcpy((s32 *)out_players, (s32 *)club->squad, 200);
        if (is_full != 0) {
            memset((s32 *)(out_players + 200), 0, 200);
        }
    }
    return 1;
}
