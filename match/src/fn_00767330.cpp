#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];

Club *MonthAward::add_award_news(s8 month_index_2)
{
    char interested_clubs[120];
    Club *result;
    Club **entry;
    s8 club_total;
    Competition *division;
    TransferManager *transfers;
    Person *winner;
    Player *player;
    Message news(27, 0);
    s32 row = month_index_2 * 11 + (s32)this;
    winner = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(row + 29) * 110);
    ((NewsObject *)&news)->set_value(0, this->field_d);
    ((NewsObject *)&news)->set_value(1, this->field_11);
    ((NewsObject *)&news)->set_value(2, *(s32 *)(row + 29));
    ((NewsObject *)&news)->set_value(3, winner->first_name->id);
    ((NewsObject *)&news)->set_value(4, winner->second_name->id);
    ((NewsObject *)&news)->set_value(5, winner->common_name->id);
    s32 key_base = month_index_2 + (s32)this + 3;
    s32 key_slot = (month_index_2 + 3) * 10 + key_base;
    ((NewsObject *)&news)->set_value(6, *(s32 *)key_slot);
    ((NewsObject *)&news)->set_value(7, *(s8 *)(row + 37));
    ((NewsObject *)&news)->set_value(8, *(u16 *)(row + 38));
    ((NewsObject *)&news)->set_value(9, 0x420e9);
    ((NewsObject *)&news)->set_value(10, random_below(3));
    ((NewsObject *)&news)->set_value(11, winner->player == 0);
    player = winner->player;
    if (player != 0) {
        ((NewsObject *)&news)->set_value(12, get_player_position_mask(player));
        ((NewsObject *)&news)->set_value(13, get_player_strength_flags(winner, &clubs[*(s32 *)key_slot]));
    }
    ((NewsObject *)&news)->set_value(14, winner->club_job == 12);
    transfers = (TransferManager *)*(s32 *)g_00de1f54;
    if (transfers != 0 && winner->player != 0) {
        club_total = transfers->collect_clubs_for_person(winner, 72, (u32)interested_clubs, 30);
    } else {
        club_total = 0;
    }
    division = this->field_9;
    if (division != 0) {
        result = (Club *)((NewsObject *)*(s32 *)g_00b7431c)->send_to_division((char *)&news, division);
    } else {
        result = this->competition;
        if (result != 0) {
            result = ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, (Nation *)result->division);
        }
    }
    if (club_total > 0) {
        entry = (Club **)interested_clubs;
        s32 clubs_left = club_total;
        do {
            result = *entry;
            if (result->division != this->field_9) {
                result = ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, result);
            }
            entry++;
            clubs_left--;
        } while (clubs_left != 0);
    }
    return result;
}
