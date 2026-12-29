#include "game.h"
struct T {
    void set_value(s8, s32);  // fn_00785790
};
extern "C" u8 g_00b7431c[];
namespace here {
    s32 fn_00757fa0(s32);
}

void Media::add_signing_reaction_news(Person *person, Club *club, s8 source, s8 detail, Person *spokesman)
{
    Person *manager;
    s32 pundit;
    Nation *nation;
    Club *club_2;
    if (person != 0 && person->nation != 0) {
        club_2 = person->club;
        if (club_2 != 0 && club_2->manager != 0 && club_2->stadium != 0 && person->player != 0 && (spokesman != 0 || source != 2)) {
            Message message(3045, 0);
            ((T *)&message)->set_value(0, *(s32 *)person);
            ((T *)&message)->set_value(1, person->first_name->id);
            ((T *)&message)->set_value(2, person->second_name->id);
            ((T *)&message)->set_value(3, person->common_name->id);
            ((T *)&message)->set_value(4, *(s32 *)person->club);
            ((T *)&message)->set_value(5, random_below(2));
            s32 type = here::fn_00757fa0((s32)person);
            ((T *)&message)->set_value(6, type);
            nation = club->nation;
            if (nation != 0) {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, type, *(s32 *)nation);
            } else {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, type, -1);
            }
            ((T *)&message)->set_value(7, pundit);
            ((T *)&message)->set_value(8, get_player_position_mask(person->player));
            ((T *)&message)->set_value(9, source);
            s32 manager_response = 0;
            if (is_managed_by_human(person->club, 0, 1, 0, 0) == 0) {
                manager_response = choose_manager_response(person->club->manager, person, 130);
            }
            s8 count = 10;
            ((T *)&message)->set_value(count++, manager_response);
            if (source == 2) {
                ((T *)&message)->set_value(count++, *(s32 *)spokesman);
                ((T *)&message)->set_value(count++, spokesman->first_name->id);
                ((T *)&message)->set_value(count++, spokesman->second_name->id);
 ((T *)&message)->set_value(count++, spokesman->common_name->id);
            }
            s32 value = 0;
            if (club->reputation > 0x1c52) {
                value = 1;
            }
            ((T *)&message)->set_value(count++, value);
            manager = person->club->manager;
            ((T *)&message)->set_value(count++, *(s32 *)manager);
            ((T *)&message)->set_value(count++, manager->first_name->id);
            ((T *)&message)->set_value(count++, manager->second_name->id);
            ((T *)&message)->set_value(count++, manager->common_name->id);
            ((T *)&message)->set_value(count++, detail);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, person->club);
        }
    }
}
