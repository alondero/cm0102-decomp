#include "game.h"
extern "C" u8 g_00de1f54[];

void EurSuperCup::reset_loan_counts(s32 date)
{
    char text[8];
    Club *clubs_2;
    if (*(s16 *)date == (*((Date *)text)->set_date(20, 5, 1998, -1)).day) {
        clubs_2 = clubs;
        s32 count = 0;
        if (club_count > 0) {
            do {
                if (clubs_2->nation == this->field_a) {
                    *(s8 *)(*(s32 *)clubs_2 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) = 0;
                }
                count++;
                clubs_2++;
            } while (count < club_count);
        }
    }
}
