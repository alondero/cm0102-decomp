#include "game.h"

s8 JapJ2::set_club_status(Club *club, s8 mode, s8 code_a, u8 code_b, u8 code_c)
{
    s8 result;
    s32 value;
    s16 count;
    s32 value_2;
    char *record;
    s8 value_3;
    s32 table;
    s8 value_4;
    s16 team_count;
    value_4 = (s32)club;
    value_3 = (s32)club;
    record = this->statistics->find_club_record(club);
    result = (s32)record;
    team_count = this->team_count;
    count = 0;
    if (team_count > 0) {
        table = this->table;
        do {
            value_2 = count * 29;
            result = value_2;
            if (*(s32 *)(count + table + value_2 * 2) == (s32)club) {
                value = count * 29;
                result = value;
                value_3 = *(s8 *)(table + count + value * 2 + 55);
                goto L6_l;
            }
            count++;
        } while (count < team_count);
        value_3 = value_4;
    }
L6_l:;
    ;
    if (mode == -1) {
        if (value_3 != 1) {
            if (code_b >= 2 && code_b <= 5) {
                code_b = 2;
            }
            if (code_c >= 2 && code_c <= 5) {
                record[115] = code_a;
                record[116] = code_b;
                record[117] = 5;
                return code_a;
            }
        } else {
            return result;
        }
    }
    record[116] = code_b;
    record[115] = code_a;
    record[117] = code_c;
    return code_a;
}
