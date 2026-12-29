#include "game.h"
extern "C" u8 g_00ae23bc[];

void MonthAward::record_winner(s32 person_id, s32 club_id, s8 month, s16 year)
{
    Club *only_award_name;
    Club *award_name;
    Club *club_table_2;
    Club *club;
    s8 i = 0;
    while (i < 12) {
        s32 row = i * 11 + (s32)this;
        if (*(s8 *)(row + 37) == (s8)month && *(s16 *)(row + 38) == (s16)year) {
            s32 winner_slot = (s32)this + i * 11 + 29;
            *(s32 *)winner_slot = person_id;
            s32 club_slot = (s32)this + i * 11 + 33;
            *(s32 *)club_slot = club_id;
            if (person_id > -1) {
                if (club_id > -1) {
                    club = &clubs[club_id];
                } else {
                    club = 0;
                }
                raise_person_reputation((Person *)(*(s32 *)g_00ae23bc + person_id * 110), club, this->field_15, this->field_17, this->field_19);
            }
            add_award_news(i);
            s32 winner_club_id = *(s32 *)club_slot;
            if (winner_club_id != -1) {
                award_name = this->competition;
                club_table_2 = clubs;
                staff_records->record_loan_transfer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)winner_slot * 110), &club_table_2[winner_club_id], award_name, month, year);
                return;
            }
            only_award_name = this->competition;
            staff_records->record_loan_transfer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)winner_slot * 110), 0, only_award_name, month, year);
            return;
        }
        i++;
    }
}
