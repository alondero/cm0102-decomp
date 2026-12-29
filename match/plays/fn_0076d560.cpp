#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

LinkedList *NationalTeams::find_nearby_opponents(Club *club, u32 fixture)
{
    s32 unused;
    LinkedList *opponents;
    Preferences *other_fixture;
    s32 competition_id;
    Club *competition;
    Date *date_pointer;
    s32 match;
    s32 home_slot;
    s32 unused_2;
    List fixtures;
    opponents = 0;
    opponents = (LinkedList *)(u32)(new fn_0068d020());
    match = *(s32 *)&fixture;
    home_slot = match + 28;
    if (*(s32 *)(*(s32 *)(match + 28) + 83) == (s32)club->nation) {
        if (is_youth_national_team(club) != 0) {
            *(s32 *)&fixture = (s32)get_national_team_database((Nation *)*(s32 *)(*(s32 *)(match + 32) + 83));
            opponents->append_item((u32)&fixture, 4);
            *(s8 *)&fixture = *(s8 *)(match + 64);
        } else {
            opponents->append_item(match + 32, 4);
            *(s8 *)&fixture = *(s8 *)(match + 64);
        }
    } else {
        if (is_youth_national_team(club) != 0) {
            *(s32 *)&fixture = (s32)get_national_team_database((Nation *)*(s32 *)(*(s32 *)home_slot + 83));
            opponents->append_item((u32)&fixture, 4);
        } else {
            opponents->append_item(home_slot, 4);
        }
        *(s8 *)&fixture = *(s8 *)(match + 64);
    }
    {
    Date match_date(*(s16 *)(match + 42), *(s16 *)(match + 40));
    date_pointer = &match_date;
    Date first_date = ((T *)date_pointer)->add_days_to_date(1);
    Date last_date = ((T *)&first_date)->add_days_to_date(13);
    fixture_manager->collect_club_fixtures(*(s32 *)&first_date, *(s32 *)&first_date.year, *(s32 *)&last_date, *(s32 *)&last_date.year, *(s32 *)club, (LinkedList *)&fixtures, -1, -2, *(s32 *)&fixture);
    }
    *(s32 *)((u8 *)&fixtures + 10) = *(s32 *)((u8 *)&fixtures + 2);
    other_fixture = (Preferences *)((LinkedList *)&fixtures)->next_item();
    if (other_fixture != 0) {
        do {
            competition = other_fixture->disliked_clubs[1];
            if (competition != 0) {
                competition_id = *(s32 *)competition;
                if (competition_id == g_009cf79c || competition_id == g_009cf7a0 || competition_id == g_009cf7a4 || competition_id == g_009cf7a8 || competition_id == g_009cf7ac || competition_id == g_009cf790 || competition_id == g_009cf8a0 || competition_id == g_009cf78c || competition_id == g_009cf964) {
                    goto L30_l;
                }
            }
            if (*(s32 *)((s32)other_fixture->favourite_staff[0] + 83) == (s32)club->nation) {
                opponents->append_item((s32)&other_fixture->favourite_staff[1], 4);
            } else {
                opponents->append_item((s32)other_fixture->favourite_staff, 4);
            }
        L30_l:;
            ;
            other_fixture = (Preferences *)((LinkedList *)&fixtures)->next_item();
        } while (other_fixture != 0);
    }
    return opponents;
}
