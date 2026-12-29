#include "game.h"
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct Held { u8 head[287]; fn_00453c30_00453c10 sides[2]; u8 tail[17]; };
#pragma pack(pop)
void before() {}

u8 ManagerManager::get_player_match_rating_sign(Person *person, Club *club)
{
    s8 result;
    u8 rating;
    s32 entry;
    s32 team_base;
    s32 team;
    s32 slot;
    s32 value;
    Person *person_2;
    Held held;
    if (person != 0 && ((MatchStats *)match_stats)->read_match_record_2(club, (u32)&held) != 0) {
        team = 0;
        person_2 = (Person *)*(s32 *)g_00ae23bc;
        team_base = (u32)&held + 400;
        while (1) {
            slot = 0;
            entry = team_base;
            while (slot < 20) {
                value = *(s32 *)entry;
                if (value != -1 && person == &person_2[value]) {
                    if (held.head[76] != 0) {
                        if (slot < 11) {
                            goto L13_l;
                        }
                    } else if (slot < 11) {
                        goto L13_l;
                    }
                }
                slot++;
                entry += 73;
            }
            team_base += 1573;
            team++;
            if (team >= 2) {
                break;
            }
            continue;
        L13_l:;
            ;
            rating = *(u8 *)(entry + 53);
            if (rating < 7) {
                result = -1;
                return result;
            }
            if (rating > 7) {
                result = 1;
                return result;
            }
            break;
        }
    }
    result = 0;
    return result;
}
