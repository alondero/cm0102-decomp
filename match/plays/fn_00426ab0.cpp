#include "game.h"

void BraChampCup::record_final_placings()
{
    u8 whole_frame[512];
    Preferences *sorted_clubs;
    Preferences *preferences_2;
    Preferences *favourite_clubs;
    if (this->history == 0) {
        REPORT_ERROR(bra_champ_cup_source, 793);
        return;
    }
    sorted_clubs = (Preferences *)allocate(36);
    if (sorted_clubs == 0) {
        REPORT_ERROR(bra_champ_cup_source, 801);
        return;
    }
    s32 value = 0;
    s32 count = 9;
    preferences_2 = sorted_clubs;
    do {
        value += 6;
        favourite_clubs = (Preferences *)preferences_2->favourite_clubs;
        count--;
        *(s32 *)preferences_2 = *(s32 *)(value + (s32)this->entrant_clubs - 6);
        preferences_2 = favourite_clubs;
    } while (count != 0);
    this->history->add_club_result((Club *)*(s32 *)sorted_clubs, 1);
    this->history->add_club_result(sorted_clubs->favourite_clubs[0], 2);
    this->history->add_club_result(sorted_clubs->favourite_clubs[1], 3);
    this->history->add_club_result(sorted_clubs->favourite_clubs[2], 3);
    this->history->add_club_result(sorted_clubs->disliked_clubs[0], 5);
    this->history->add_club_result(sorted_clubs->disliked_clubs[1], 5);
    this->history->add_club_result(sorted_clubs->disliked_clubs[2], 7);
    this->history->add_club_result((Club *)sorted_clubs->favourite_staff[0], 7);
    this->history->add_club_result((Club *)sorted_clubs->favourite_staff[1], 9);
    free_memory((s32)sorted_clubs);
}
