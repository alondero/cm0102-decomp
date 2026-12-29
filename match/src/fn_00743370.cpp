#include "game.h"
extern "C" u8 g_00b7431c[];

void Media::add_transfer_rumour_reaction(Person *person, Club *club, s8 topic, s16 detail)
{
    s8 value;
    s8 value_2;
    s8 value_3;
    s8 professionalism;
    s32 unused;
    PersonName *common_name;
    if (person != 0 && person->player != 0 && club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
        Message message(3023, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)person);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        common_name = person->common_name;
        if (common_name != 0) {
            ((NewsObject *)&message)->set_value(3, common_name->id);
        } else {
            ((NewsObject *)&message)->set_value(3, -1);
        }
        ((NewsObject *)&message)->set_value(4, *(s32 *)club);
        if (person->player->current_reputation > 0x109a) {
            if (person->ambition > 15 && person->temperament < 6) {
                value_3 = 1;
                value_2 = 1;
                goto L33_l;
            }
            if ((topic == 32 || topic == 1 || topic == 30) && person->loyalty > 15 && person->professionalism > 10 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 210) {
                value_3 = 1;
                value_2 = 3;
                goto L33_l;
            }
            value_3 = 1;
        } else {
            professionalism = person->professionalism;
            if (professionalism < 10 && person->loyalty < 6) {
                value_3 = 2;
                value_2 = 1;
                goto L33_l;
            }
            if ((topic == 32 || topic == 1 || topic == 30) && person->loyalty > 15 && professionalism > 10 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 210) {
                value_3 = 2;
                value_2 = 3;
                goto L33_l;
            }
            value_3 = 2;
        }
        value_2 = 2;
    L33_l:;
        ;
        ((NewsObject *)&message)->set_value(5, value_3);
        ((NewsObject *)&message)->set_value(6, value_2);
        ((NewsObject *)&message)->set_value(7, topic);
        ((NewsObject *)&message)->set_value(8, detail);
        value = 0;
        if (has_contract_status_flags(person, 0) != 0) {
            value = 1;
        }
        ((NewsObject *)&message)->set_value(9, value);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
    }
}
