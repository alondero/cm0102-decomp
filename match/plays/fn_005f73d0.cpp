#include "game.h"
extern "C" s32 g_00adadfc;

char *HolPrm::set_club_status(Club *club, s8 stage, u8 first, u8 second, u8 third)
{
    char *entry;
    s32 division;
    s8 status;
    s8 value;
    s16 index;
    s32 table;
    s16 team_count;
    value = -1;
    status = -1;
    entry = this->statistics->find_club_record(club);
    team_count = this->team_count;
    index = 0;
    if (team_count > 0) {
        table = this->table;
        do {
            if (*(s32 *)(index * 59 + table) == (s32)club) {
                value = *(s8 *)(table + index * 59 + 55);
                break;
            }
            index++;
        } while (index < team_count);
        status = value;
    }
    if (stage == -1) {
        if (status != 1) {
            if (second >= 2 && second <= 7) {
                second = 2;
            }
            if (third >= 2 && third <= 7) {
                entry[116] = second;
                entry[115] = first;
                entry[117] = 7;
                return entry;
            }
        } else {
            return entry;
        }
    } else if (stage == 4 || stage == 5) {
        division = DUTCH_KPN_TELECOMPETITION;
        if (*(s32 *)club->division == division) {
            entry = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + division * 4) + 8))->find_club_record(club);
            if (second != 1) {
                if (second > 1 && second <= 4) {
                    second = 18;
                }
            } else {
                second = 15;
            }
            if (third != 1) {
                if (third > 1 && third <= 4) {
                    third = 18;
                }
            } else {
                third = 15;
            }
            if (first != 1) {
                if (first > 1 && first <= 4) {
                    entry[116] = second;
                    entry[115] = 18;
                    entry[117] = third;
                    return entry;
                }
                goto L36_l;
            }
            entry[116] = second;
            entry[115] = 15;
            entry[117] = third;
            return entry;
        }
        entry[116] = second + 1;
        entry[115] = first + 1;
        entry[117] = third + 1;
        return entry;
    }
L36_l:;
    ;
    entry[115] = first;
    entry[116] = second;
    entry[117] = third;
    return entry;
}
