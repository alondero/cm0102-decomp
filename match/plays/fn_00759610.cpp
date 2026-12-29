#include "game.h"
struct T {
    double get_weighted_stat(s32, s32, s32, s32);  // fn_007c1e30
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
void before() {}

u32 Media::add_player_clash_news(Person *offender, Person *victim, Preferences *fixture)
{
    s32 club;
    Person *manager;
    Person *manager_2;
    s32 weighted_stat;
    Club *club_2;
    PersonName *common_name;
    PersonName *second_name;
    PersonName *first_name;
    s8 count = 0;
    if (offender != 0) {
        club = (s32)offender->nation;
        if (club != 0) {
            club = (s32)offender->club;
            if (club != 0 && *(s32 *)(club + 207) != 0) {
                club = (s32)offender->player;
                if (club != 0 && victim != 0) {
                    club = (s32)victim->club;
                    if (club != 0 && *(s32 *)(club + 207) != 0) {
                        club = (s32)victim->player;
                        if (club != 0) {
                            Message news(3046, 0);
                            ((NewsObject *)&news)->set_value(count++, *(s32 *)offender);
                            first_name = offender->first_name;
                            ((NewsObject *)&news)->set_value(count++, first_name->id);
                            second_name = offender->second_name;
                            ((NewsObject *)&news)->set_value(count++, second_name->id);
                            common_name = offender->common_name;
                            ((NewsObject *)&news)->set_value(count++, common_name->id);
                            s32 value = *(s32 *)victim;
                            ((NewsObject *)&news)->set_value(count++, value);
                            ((NewsObject *)&news)->set_value(count++, victim->first_name->id);
                            ((NewsObject *)&news)->set_value(count++, victim->second_name->id);
                            ((NewsObject *)&news)->set_value(count++, victim->common_name->id);
                            s32 result = random_below(2);
                            ((NewsObject *)&news)->set_value(count++, result);
                            s32 club_3 = *(s32 *)offender->club;
                            ((NewsObject *)&news)->set_value(count++, club_3);
                            club_2 = victim->club;
                            if (club_2 != 0) {
                                weighted_stat = *(s32 *)club_2;
                            } else {
                                weighted_stat = -1;
                            }
                            ((NewsObject *)&news)->set_value(count++, weighted_stat);
                            weighted_stat = (s32)((T *)player_stats)->get_weighted_stat((s32)offender->player, 11, 2, 0x40d00000);
                            ((NewsObject *)&news)->set_value(count++, weighted_stat);
                            manager_2 = offender->club->manager;
                            ((NewsObject *)&news)->set_value(count++, *(s32 *)manager_2);
                            ((NewsObject *)&news)->set_value(count++, manager_2->first_name->id);
                            ((NewsObject *)&news)->set_value(count++, manager_2->second_name->id);
                            ((NewsObject *)&news)->set_value(count++, manager_2->common_name->id);
                            manager = victim->club->manager;
                            ((NewsObject *)&news)->set_value(count++, *(s32 *)manager);
                            ((NewsObject *)&news)->set_value(count++, manager->first_name->id);
                            ((NewsObject *)&news)->set_value(count++, manager->second_name->id);
                            ((NewsObject *)&news)->set_value(count++, manager->common_name->id);
                            s32 manager_response = 0;
                            if (is_managed_by_human(offender->club, 0, 1, 0, 0) == 0) {
                                manager_response = choose_manager_response(offender->club->manager, offender, 130);
                            }
                            ((NewsObject *)&news)->set_value(count++, manager_response);
                            Held0t20 o_frame_e0;
                            fill_match_record(fixture, offender->club, (u32)&o_frame_e0);
                            write_match_record((u32)&o_frame_e0, (NewsObject *)&news, (u32)&count);
                            if (offender->player->world_reputation > 0x128e) {
                                club = (s32)((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&news, offender->nation);
                            } else {
                                club = (s32)((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, offender->club);
                            }
                        }
                    }
                }
            }
        }
    }
    return club;
}
