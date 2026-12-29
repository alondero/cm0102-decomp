#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00b63d28[];
extern "C" s32 *memset(s32 *, s32, u32);
struct Sq { u8 p[215]; s32 who[50]; };
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void Cup::pick_all_star_squads()
{
    Person *person[300];
    Person *person_2[300];
    s16 values[20];
    s32 east_left;
    s32 east_slots_left;
    Person *player;
    s32 east_offset;
    s32 *side;
    s32 teams_left;
    s32 slots_left;
    Person *person_3;
    s32 club_offset;
    s32 west_count = 0;
    s32 east_count = 0;
    s32 cup = ((s32 *)*(s32 *)g_00adadfc)[AMERICAN_MAJOR_LEAGUE];
    side = (s32 *)*(s32 *)(cup + 12);
    s32 west_group = *side;
    s32 east_group = side[1];
    Date o_frame_3c;
    ((ClubRecords2 *)&o_frame_3c)->copy_date((Date *)(u32)&Date(*(s16 *)(this->round_table + 3), (s16)(*(s8 *)(this->round_table + 5) + this->season_year)));
    values[7] = 516;
    values[8] = 516;
    values[9] = 516;
    values[12] = 16;
    values[13] = 16;
    values[14] = 528;
    values[0] = 1;
    values[15] = 528;
    values[1] = 1;
    values[2] = 1;
    values[3] = 2052;
    values[4] = 132;
    values[5] = 4;
    values[6] = 4;
    values[10] = 2064;
    values[11] = 144;
    values[16] = 64;
    values[17] = 64;
    values[18] = 64;
    values[19] = 64;
    for (club_offset = 0, teams_left = 4; teams_left > 0; teams_left--, club_offset += 59) {
        for (s8 pass = 0; pass < 2; pass++) {
            if (pass == 0 || get_side_conference_code(*(s32 *)(*(s32 *)(west_group + 177) + club_offset)) == 1043) {
                for (s32 slot_offset = 0, slots_left = 50; slots_left > 0; slots_left--, slot_offset += 4) {
                    s32 *who = (s32 *)(slot_offset + 215);
                    if (pass != 0) {
                        side = (s32 *)*(s32 *)(*(s32 *)(west_group + 177) + club_offset);
                    } else {
                        side = (s32 *)*(s32 *)(*(s32 *)(cup + 177) + club_offset);
                    }
                    person_3 = (Person *)*(s32 *)((u8 *)side + slot_offset + 215);
                    if (person_3 != 0 && person_3->player != 0 && ((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person_3) != 2 && competition_manager->get_international_duty_team(person_3, &o_frame_3c, 0, 0, 0) == 0 && (s32)person_3->club == (s32)side) {
                        person_2[(s16)east_count++] = person_3;
                    }
                }
            }
        }
        }
    memset((s32 *)clubs[MLS_ALL_STARS_EAST].squad, 0, 200);
    here::fn_00945333((u32)person_2, (s16)east_count, 4, (u32)compare_people_by_ability);
    if ((s16)east_count > 127) {
        east_count = 127;
    } else {
        if ((s16)east_count < 30) REPORT_ERROR(usa_mls_all_stars_source, 476);
    }
    assign_players_to_positions((u32)person_2, east_count, (u32)values, 20, 0, (s32)clubs[MLS_ALL_STARS_EAST].squad, 2, 0, 0, 0, 0, 0, 0, 0, 0);
    for (east_offset = 0, east_left = 4; east_left > 0; east_left--, east_offset += 59) {
        for (s8 east_pass = 0; east_pass < 2; east_pass++) {
            if (east_pass == 0 || get_side_conference_code(*(s32 *)(*(s32 *)(west_group + 177) + east_offset)) == 1044) {
                for (s32 east_slot_offset = 0, east_slots_left = 50; east_slots_left > 0; east_slots_left--, east_slot_offset += 4) {
                    if (east_pass != 0) {
                        east_count = *(s32 *)(*(s32 *)(west_group + 177) + east_offset);
                    } else {
                        east_count = *(s32 *)(*(s32 *)(east_group + 177) + east_offset);
                    }
                    player = (Person *)*(s32 *)(east_count + east_slot_offset + 215);
                    if (player != 0 && player->player != 0 && ((Injury *)*(s32 *)g_00b63d28)->get_injury_state(player) != 2 && competition_manager->get_international_duty_team(player, &o_frame_3c, 0, 0, 0) == 0 && (s32)player->club == east_count) {
                        person[(s16)west_count++] = player;
                    }
                }
            }
        }
        }
    memset((s32 *)clubs[MLS_ALL_STARS_WEST].squad, 0, 200);
    here::fn_00945333((u32)person, (s16)west_count, 4, (u32)compare_people_by_ability);
    if ((s16)west_count > 127) {
        west_count = 127;
    } else {
        if ((s16)west_count < 30) REPORT_ERROR(usa_mls_all_stars_source, 545);
    }
    assign_players_to_positions((u32)person, west_count, (u32)values, 20, 0, (s32)clubs[MLS_ALL_STARS_WEST].squad, 2, 0, 0, 0, 0, 0, 0, 0, 0);
}
