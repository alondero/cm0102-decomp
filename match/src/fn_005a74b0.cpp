#include "game.h"
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_007875e0(s32);
};

void FinlandAwards::post_penalty_news(Person *person, s8 reason, s8 severity, s8 notify_flag, s8 flag_b)
{
    Club *club;
    Club *contract;
    Club *club_value;
    s8 flag_value = 0;
    if (person != 0) {
        club = club_of(person);
        if (club != 0) {
            contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
            if (contract != 0) {
                club_value = person->club;
                if (club_value == 0 || ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)club_value) != 0) {
                    Message message(3014, 0);
                    ((NewsObject *)&message)->set_value(0, *(s32 *)person);
                    ((NewsObject *)&message)->set_value(1, person->first_name->id);
                    ((NewsObject *)&message)->set_value(2, person->second_name->id);
                    ((NewsObject *)&message)->set_value(3, person->common_name->id);
                    ((NewsObject *)&message)->set_value(4, reason);
                    ((NewsObject *)&message)->set_value(5, severity);
                    ((NewsObject *)&message)->set_value(6, random_below(2));
                    s32 value = 0;
                    if (person->temperament + person->professionalism < 12) {
                        value = 0;
                        if (person->loyalty < 6) {
                            value = 0;
                            if (person->player->current_reputation > 0x1482) {
                                value = 1;
                            }
                        }
                    }
                    ((NewsObject *)&message)->set_value(7, value);
                    if (notify_flag == 1) {
                        flag_value = 1;
                    }
                    ((NewsObject *)&message)->set_value(8, flag_value);
                    if ((s8)(contract->short_name[23] & 240) == 112) {
                        ((NewsObject *)&message)->set_value(9, 1);
                    } else {
                        ((NewsObject *)&message)->set_value(9, 0);
                    }
                    if (((TransferManager *)*(s32 *)g_00de1f54)->get_agreed_future_move(person, 0) != 0) {
                        ((NewsObject *)&message)->set_value(10, 1);
                    } else {
                        ((NewsObject *)&message)->set_value(10, 0);
                    }
                    ((NewsObject *)&message)->set_value(11, flag_b);
                    if (*(s8 *)&person->year_of_birth > 23 && (s8)(contract->short_name[23] & 240) == 16 || (s8)(contract->short_name[23] & 240) == 32) {
                        ((NewsObject *)&message)->set_value(12, 1);
                    } else {
                        ((NewsObject *)&message)->set_value(12, 0);
                    }
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
                }
            }
        }
    }
}
