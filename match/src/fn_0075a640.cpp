#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00b7431c[];

void Media::add_player_plea_news(Person *person, s32 follow_up)
{
    Club *contract;
    Club *club;
    s32 pundit;
    Nation *nation;
    Person *manager;
    Club *club_2;
    if (person != 0 && person->nation != 0) {
        club_2 = person->club;
        if (club_2 != 0 && club_2->manager != 0 && club_2->stadium != 0 && person->player != 0) {
            contract = (Club *)contract_manager_2->find_contract_with_club(person, club_2);
            if (contract != 0) {
                Message news(3048, 0);
                ((NewsObject *)&news)->set_value(0, *(s32 *)person);
                ((NewsObject *)&news)->set_value(1, person->first_name->id);
                ((NewsObject *)&news)->set_value(2, person->second_name->id);
                ((NewsObject *)&news)->set_value(3, person->common_name->id);
                manager = person->club->manager;
                ((NewsObject *)&news)->set_value(4, *(s32 *)manager);
                ((NewsObject *)&news)->set_value(5, manager->first_name->id);
                ((NewsObject *)&news)->set_value(6, manager->second_name->id);
                ((NewsObject *)&news)->set_value(7, manager->common_name->id);
                club = person->club;
                ((NewsObject *)&news)->set_value(8, *(s32 *)club);
                ((NewsObject *)&news)->set_value(9, get_position_flags(person));
                ((NewsObject *)&news)->set_value(10, random_below(2));
                s32 player_media_source = pick_player_media_source(person);
                ((NewsObject *)&news)->set_value(11, player_media_source);
                nation = club->nation;
                if (nation != 0) {
                    pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, player_media_source, *(s32 *)nation);
                } else {
                    pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, player_media_source, -1);
                }
                ((NewsObject *)&news)->set_value(12, pundit);
                ((NewsObject *)&news)->set_value(13, get_player_strength_flags(person, club));
                ((NewsObject *)&news)->set_value(14, get_player_position_mask(person->player));
                ((NewsObject *)&news)->set_value(15, follow_up);
                ((NewsObject *)&news)->set_value(16, contract->short_name[12]);
                ((NewsObject *)&news)->set_value(17, *(s8 *)&person->year_of_birth);
                s32 manager_response = 0;
                if (is_managed_by_human(person->club, 0, 1, 0, 0) == 0) {
                    manager_response = choose_manager_response(person->club->manager, person, 131);
                }
                ((NewsObject *)&news)->set_value(18, manager_response);
                ((NewsObject *)&news)->set_value(19, (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field);
                s32 value = 0;
                if ((s8)(person->player->aggression + person->temperament) < 10) {
                    value = 0;
                    if (person->ambition > 10) {
                        value = 1;
                    }
                }
                ((NewsObject *)&news)->set_value(20, value);
                ((NewsObject *)&news)->set_value(21, has_contract_status_flags(person, 0));
                if (follow_up == 0) {
                    if (person->player->world_reputation > 0x128e) {
                        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, person->nation);
                    } else {
                        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, person->club);
                    }
                } else {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, person->club);
                }
            }
        }
    }
}
