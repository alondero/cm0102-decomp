#include "game.h"
extern "C" s32 g_00adadfc;

char *PolSuper::set_club_status(Club *club, s8 round, u8 yellow_limit, s8 second_limit, u8 third_limit)
{
    char *entry;
    s32 limit;
    entry = this->statistics->find_club_record(club);
    if (round == -1) {
        if (second_limit == 3 || second_limit == 4) {
            second_limit = 2;
        }
        if (third_limit == 3 || second_limit == 4) {
            entry[116] = second_limit;
            entry[115] = yellow_limit;
            entry[117] = 5;
            return entry;
        }
    } else if (round == 0) {
        s32 nation = POLISH_FIRST_DIVISION;
        if (*(s32 *)club->division == nation) {
            entry = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + nation * 4) + 8))->find_club_record(club);
            switch ((u8)second_limit) {
            case 2:
                limit = 16;
                break;
            case 1:
                limit = 12;
                break;
            default:
                limit = second_limit;
                break;
            }
            second_limit = limit;
            switch (third_limit) {
            case 2:
                third_limit = 16;
                break;
            case 1:
                third_limit = 12;
                break;
            default:
                break;
            }
            switch (yellow_limit) {
            case 2:
                entry[116] = limit;
                entry[115] = 16;
                entry[117] = third_limit;
                return entry;
            case 1:
                entry[116] = limit;
                entry[115] = 12;
                entry[117] = third_limit;
                return entry;
            }
        } else {
            entry[116] = second_limit * 2;
            entry[115] = yellow_limit * 2;
            entry[117] = third_limit * 2;
            return entry;
        }
    }
    entry[116] = second_limit;
    entry[115] = yellow_limit;
    entry[117] = third_limit;
    return entry;
}
