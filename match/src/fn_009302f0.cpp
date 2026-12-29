#include "game.h"
extern "C" u8 g_00ae23bc[];

void YearAward::give_award(s32 out, s32 send_news)
{
    Club *third_club;
    Person *third;
    Club *second_club;
    Person *second;
    Club *winner_club;
    Person *winner;
    award_manager->get_year_award((char *)out, (u32)&this->field_23, (u32)&this->field_27);
    if (send_news != 0) {
        send_award_news(out);
    }
    s32 winner_index = *(s32 *)(out + 14);
    if (winner_index > -1) {
        winner = (Person *)(*(s32 *)g_00ae23bc + winner_index * 110);
        s32 winner_club_index = *(s32 *)(out + 22);
        if (winner_club_index > -1) {
            winner_club = &clubs[winner_club_index];
        } else {
            winner_club = 0;
        }
        if (winner != 0) {
            raise_person_reputation(winner, winner_club, this->field_15, this->field_17, this->field_19);
        }
        staff_records->record_transfer(winner, winner_club, this->competition, *(s16 *)out, this->year_offset, 1);
    }
    s32 second_index = *(s32 *)(out + 38);
    if (second_index > -1) {
        second = (Person *)(*(s32 *)g_00ae23bc + second_index * 110);
        s32 second_club_index = *(s32 *)(out + 46);
        if (second_club_index > -1) {
            second_club = &clubs[second_club_index];
        } else {
            second_club = 0;
        }
        if (second != 0) {
            raise_person_reputation(second, second_club, (s32)((double)this->field_15 * 0.75), (s32)((double)this->field_17 * 0.75), this->field_19);
        }
        staff_records->record_transfer(second, second_club, this->competition, *(s16 *)out, this->year_offset, 2);
    }
    s32 third_index = *(s32 *)(out + 62);
    if (third_index > -1) {
        third = (Person *)(*(s32 *)g_00ae23bc + third_index * 110);
        s32 third_club_index = *(s32 *)(out + 70);
        if (third_club_index > -1) {
            third_club = &clubs[third_club_index];
        } else {
            third_club = 0;
        }
        if (third != 0) {
            raise_person_reputation(third, third_club, (s32)((double)this->field_15 * 0.5), (s32)((double)this->field_17 * 0.5), this->field_19);
        }
        staff_records->record_transfer(third, third_club, this->competition, *(s16 *)out, this->year_offset, 3);
    }
}
