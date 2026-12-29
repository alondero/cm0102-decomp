#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_007875e0(s32);
};

void Awol::post_unfit_return_news(Person *person, Club *club)
{
    s32 value;
    Person *coache;
    s32 result;
    s32 count;
    if (person != 0 && person->player != 0 && club != 0 && club->manager != 0) {
        Message news(3017, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, *(s32 *)club);
        ((NewsObject *)&news)->set_value(5, random_below(3));
        ((NewsObject *)&news)->set_value(6, is_managed_by_human(club, 0, 1, 0, 0));
        if (club->manager != 0 && is_managed_by_human(club, 1, 1, 0, 0) == 0) {
            ((NewsObject *)&news)->set_value(7, *(s32 *)club->manager);
            ((NewsObject *)&news)->set_value(8, club->manager->first_name->id);
            ((NewsObject *)&news)->set_value(9, club->manager->second_name->id);
            ((NewsObject *)&news)->set_value(10, club->manager->common_name->id);
        } else {
            if (random_below(2) != 0) {
                count = 0;
                do {
                    result = random_below(5);
                    count++;
                } while (count < 1000 && club->coaches[result] == 0);
                coache = club->coaches[result];
                if (coache == 0) {
                    goto L15_l;
                }
            } else {
                coache = club->assistant_manager;
                if (coache == 0) {
                    goto L15_l;
                }
            }
            value = *(s32 *)coache;
            if (value == -1) {
            L15_l:;
                ;
                ((NewsObject *)&news)->set_value(7, -1);
                ((NewsObject *)&news)->set_value(8, -1);
                ((NewsObject *)&news)->set_value(9, -1);
                ((NewsObject *)&news)->set_value(10, -1);
            } else {
                ((NewsObject *)&news)->set_value(7, value);
                ((NewsObject *)&news)->set_value(8, *(s32 *)(*(s32 *)(value * 110 + *(s32 *)g_00ae23bc + 4) + 51));
                ((NewsObject *)&news)->set_value(9, *(s32 *)(*(s32 *)(value * 110 + *(s32 *)g_00ae23bc + 8) + 51));
                ((NewsObject *)&news)->set_value(10, *(s32 *)(*(s32 *)(value * 110 + *(s32 *)g_00ae23bc + 12) + 51));
            }
        }
        if (((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)club) == 0) {
            if (club->nation != 0 && person->player->current_reputation > 0x1c52) {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, club->nation);
            }
        } else {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, person->club);
        }
    }
}
