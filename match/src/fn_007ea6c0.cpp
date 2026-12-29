#include "game.h"
namespace here {
    void fn_004afbd0(s32, s16, s16);
}

u32 League::pick_russian_first_clubs()
{
    Club *club[18];
    char unused[256];
    char unused_2[256];
    Club *club_2;
    Competition *division;
    char *table;
    s8 count = 0;
    this->team_count = 18;
    table = (char *)allocate(1062);
    this->table_entries = table;
    if (table == 0) {
        REPORT_ERROR(rus_first_source, 240);
    } else {
        s32 total = club_count;
        club_2 = clubs;
        s16 i = 0;
        if (total > 0) {
            s32 division_id = RUSSIAN_FIRST_DIVISION;
            do {
                division = club_2->division;
                if (division != 0 && *(s32 *)division == division_id && count < 18) {
                    club[count++] = club_2;
                }
                i++;
                club_2++;
            } while (i < total);
        }
        s16 wanted = this->team_count;
        if (count >= wanted) {
            here::fn_004afbd0((u32)club, count, wanted);
            for (s16 j = 0; j < count; j++) {
                if (j < this->team_count) {
                    set_table_entry(j, club[j], 0, 0);
                } else {
                    club[j]->division = &competitions[RUSSIAN_SECOND_DIVISION_SOUTH];
                }
            }
            return 1;
        }
    }
    return 0;
}
