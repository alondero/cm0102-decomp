#include "game.h"
extern "C" u8 g_00b7431c[];

void TransferManager::post_release_clause_news(Person *person, Competition *competition, s8 reason, s32 clause)
{
    char clubs_2[80];
    Club **club_slot;
    if (person != 0 && competition != 0) {
        if (club_of(person) != 0 && player_regen->get_retirement_flags(person) != 1 && get_agreed_future_move(person, 0) == 0) {
            s8 club_count_2 = collect_clubs_for_person(person, 10, (u32)clubs_2, 20);
            if (club_count_2 != 0) {
                Message news(4031, 0);
                ((NewsObject *)&news)->set_value(0, *(s32 *)person);
                ((NewsObject *)&news)->set_value(1, person->first_name->id);
                ((NewsObject *)&news)->set_value(2, person->second_name->id);
                ((NewsObject *)&news)->set_value(3, person->common_name->id);
                s32 own_club = (s32)club_of(person);
                ((NewsObject *)&news)->set_value(4, *(s32 *)own_club);
                ((NewsObject *)&news)->set_value(5, *(s32 *)competition);
                ((NewsObject *)&news)->set_value(6, reason);
                ((NewsObject *)&news)->set_value(7, *(s32 *)(clause + 33));
                if (club_count_2 > 0) {
                    club_slot = (Club **)clubs_2;
                    s32 left = club_count_2;
                    do {
                        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
                        club_slot++;
                        left--;
                    } while (left != 0);
                }
            }
        }
    }
}
