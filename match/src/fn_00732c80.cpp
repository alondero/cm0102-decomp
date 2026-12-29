#include "game.h"
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b7431c[];

void Media::add_player_response_news(Person *person, Club *club, s32 topic, s8 response)
{
    s32 unused;
    Person *assistant_manager;
    s32 variant;
    s8 work_rate;
    Player *player;
    Player *player_2;
    u32 value;
    s32 value_2;
    s32 contract;
    s32 entry_count;
    s32 count;
    s32 value_3;
    s32 value_4;
    s32 unused_2;
    PersonName *common_name;
    if (person != 0 && person->player != 0 && club != 0 && club->manager != 0) {
        contract = contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            Message message(3034, 0);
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
            entry_count = this->entry_count;
            count = 0;
            if (entry_count > 0) {
                value_4 = *(s32 *)person;
                value_3 = *(s32 *)this + 16;
                do {
                    if (*(s32 *)(value_3 - 8) == value_4 && *(s8 *)value_3 == 2) {
                        goto L18_l;
                    }
                    count++;
                    value_3 += 23;
                } while (count < entry_count);
            }
            value_2 = *(s32 *)(contract + 69);
            if ((value_2 & 0x2000) == 0 && (s8)(value_2 & 8) == 0) {
                goto L27_l;
            }
        L18_l:;
            ;
            if ((s16)topic == 14 || (s16)topic == 0 || (s16)topic == 2 || (s16)topic == 9 || (s16)topic == 35 || (s16)topic == 4 || (s16)topic == 7) {
                topic = person->temperament < random_below(10) ? 33 : 18;
            }
        L27_l:;
            ;
            if (((Injury *)*(s32 *)g_00b63d28)->get_current_injury(person) != 0) {
                topic = 12;
            }
            value = (s16)topic;
            ((NewsObject *)&message)->set_value(5, value);
            ((NewsObject *)&message)->set_value(6, response);
            switch ((s32)value) {
            case 5:
            case 7:
                variant = random_below(4);
                break;
            case 2:
            case 30:
                variant = random_below(2);
                break;
            case 4:
            case 9:
            case 33:
            case 34:
            case 37:
                variant = random_below(3);
                break;
            case 0:
            case 6:
            case 14:
            case 17:
                player_2 = person->player;
                if (player_2 != 0 && player_2->work_rate < 10) {
                    variant = (s8)(random_below(3) + 2);
                } else {
                    variant = random_below(5);
                    if (variant == 0 || variant == 1) {
                        player = person->player;
                        if (player != 0) {
                            work_rate = player->work_rate;
                            if (work_rate < 20) {
                                player->work_rate = work_rate + 1;
                            }
                        }
                    }
                }
                break;
            case 13:
            case 18:
            case 35:
                variant = 0;
                break;
            default:
                variant = 0;
                break;
            }
            ((NewsObject *)&message)->set_value(7, variant);
            ((NewsObject *)&message)->set_value(8, *(s32 *)club->manager);
            ((NewsObject *)&message)->set_value(9, club->manager->first_name->id);
            ((NewsObject *)&message)->set_value(10, club->manager->second_name->id);
            ((NewsObject *)&message)->set_value(11, club->manager->common_name->id);
            ((NewsObject *)&message)->set_value(12, 0x420e9);
            assistant_manager = club->assistant_manager;
            if (assistant_manager != 0) {
                ((NewsObject *)&message)->set_value(13, *(s32 *)assistant_manager);
                ((NewsObject *)&message)->set_value(14, club->assistant_manager->first_name->id);
                ((NewsObject *)&message)->set_value(15, club->assistant_manager->second_name->id);
                ((NewsObject *)&message)->set_value(16, club->assistant_manager->common_name->id);
            } else {
                ((NewsObject *)&message)->set_value(13, -1);
            }
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
        }
    }
}
