#include "game.h"
namespace here {
    void fn_004afbd0(s32, s16, s32);
}

u32 League::choose_entrant_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club[100];
    s32 i;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Competition *division_3;
    char *result;
    s8 club_total = 0;
    this->entrant_count = (char *)44;
    result = (char *)allocate_zeroed(4, 44);
    this->entry_list = result;
    if (result == 0) {
        REPORT_ERROR(gre_cup_source, 754);
        return 0;
    }
    clubs_4 = clubs;
    s32 club_count_2 = club_count;
    s16 count = 0;
    if (club_count_2 > 0) {
        s32 value = GREEK_LOWER_DIVISION;
        do {
            division_3 = clubs_4->division;
            if (division_3 != 0 && *(s32 *)division_3 == value && club_total < 100) {
                club[club_total++] = clubs_4;
            }
            count++;
            clubs_4++;
        } while (count < club_count_2);
    }
    here::fn_004afbd0((u32)club, club_total, 16);
    for (i = 0; i < 16; i++) {
        ((s32 *)this->entry_list)[i] = (s32)club[i];
    }
    clubs_3 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && *(s32 *)division_2 == GREEK_SECOND_DIVISION && i < (s32)this->entrant_count) {
                i++;
                ((s32 *)this->entry_list)[i - 1] = (s32)clubs_3;
            }
            count_2++;
            clubs_3++;
        } while (count_2 < club_count);
    }
    clubs_2 = clubs;
    s16 count_3 = 0;
    if (club_count > 0) {
        do {
            division = clubs_2->division;
            if (division != 0 && *(s32 *)division == GREEK_PREMIER_DIVISION && i < (s32)this->entrant_count) {
                i++;
                ((s32 *)this->entry_list)[i - 1] = (s32)clubs_2;
            }
            count_3++;
            clubs_2++;
        } while (count_3 < club_count);
    }
    if (i != (s32)this->entrant_count) {
        REPORT_ERROR(gre_cup_source, 802);
    }
    return 1;
}
