#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c74[];

u32 is_match_simulated_quickly(Preferences *fixture)
{
    s8 nation_slot;
    s32 i_found;
    s32 nation_index;
    s32 human_index;
    Person *cup_human;
    Person *away_human;
    Person *home_human;
    s32 i;
    if (g_00a15704 != 0) {
        for (i = 0; i < 35; i++) {
            if (*(s32 *)((u32)nation_season_table + i * 72) != 0 && (s8)(*(s8 *)(*(s32 *)((u32)nation_season_table + i * 72) + 284) & 2) != 0 && *(s32 *)(*(s32 *)((u32)nation_season_table + i * 72) + 113) != 0) {
                *(s8 *)((u32)g_00b67a58 + *(s32 *)*(s32 *)(*(s32 *)((u32)nation_season_table + i * 72) + 113)) = 1;
            }
        }
        g_00a15704 = 0;
    }
    if (g_00dd7118 == 0) {
        return 1;
    }
    home_human = (Person *)is_managed_by_human((Club *)fixture->favourite_staff[0], 1, 1, 0, 0);
    if (home_human == 0) {
        away_human = (Person *)is_managed_by_human((Club *)fixture->favourite_staff[1], 1, 1, home_human, (s32)home_human);
        if (away_human == 0 && (get_linked_club((Club *)fixture->favourite_staff[0], away_human, 1) == 0 || is_managed_by_human(get_linked_club((Club *)fixture->favourite_staff[0], 0, 1), 1, 1, 0, 0) == 0) && (get_linked_club((Club *)fixture->favourite_staff[1], 0, 1) == 0 || is_managed_by_human(get_linked_club((Club *)fixture->favourite_staff[1], 0, 1), 1, 1, 0, 0) == 0) && *(s32 *)fixture != FIFA_CLUB_WORLD_CHAMPIONSHIP && *(s32 *)fixture != WORLD_CLUB_CUP && (*(s32 *)fixture != WELSH_PREMIER_CUP || (s8)(*(s8 *)(*(s32 *)g_00ae23a8 + ENGLAND * 290 + 284) & 2) == 0 && (s8)(*(s8 *)(*(s32 *)g_00ae23a8 + WALES * 290 + 284) & 2) == 0)) {
            if (*(s32 *)fixture == RESERVE) {
                cup_human = (Person *)is_managed_by_human((Club *)fixture->favourite_staff[0], 1, 1, 0, 0);
                if (cup_human == 0 && is_managed_by_human((Club *)fixture->favourite_staff[1], 1, 1, cup_human, (s32)cup_human) == 0) {
                    goto L53_l;
                }
            }
            human_index = 0;
            while (human_index < 16) {
                if (*(s32 *)g_00ae23bc + person_count * 110 - human_index * 110 - 110 != 0 && *(s8 *)(*(s32 *)g_00ae23bc + person_count * 110 - human_index * 110 - 15) == 1 && *(s32 *)(*(s32 *)g_00ae23bc + person_count * 110 - human_index * 110 - 53) != 0 && (*(s32 *)(*(s32 *)(*(s32 *)g_00ae23bc + person_count * 110 - human_index * 110 - 53) + 87) == *(s32 *)&fixture->favourite_staff[0]->ambition || *(s32 *)(*(s32 *)(*(s32 *)g_00ae23bc + person_count * 110 - human_index * 110 - 53) + 87) == *(s32 *)&fixture->favourite_staff[1]->ambition)) {
                    goto L54_l;
                }
                human_index++;
            }
            if (is_human_club((Club *)fixture->favourite_staff[1]) == 0 && ((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_competition((Competition *)fixture->disliked_clubs[1]) != 0 || *(s32 *)fixture == INTER_TOTO_CUP) {
                if (*(s16 *)((s32)fixture->favourite_staff[1] + 128) + *(s16 *)((s32)fixture->favourite_staff[0] + 128) > 0x2ee0) {
                    goto L54_l;
                }
            } else {
                nation_slot = get_competition_detail_level((Competition *)fixture->disliked_clubs[1], fixture);
                i_found = 0;
                nation_index = 0;
                while (nation_index < 35) {
                    if (*(s8 *)((u32)nation_slot_details + nation_index * 72) == nation_slot) {
                        nation_slot = i_found;
                        break;
                    }
                    nation_index++;
                    i_found++;
                }
                if (nation_slot == 0 || nation_slot == 1 || (nation_slot == 3 || nation_slot == 4 || nation_slot == 5 || nation_slot == 7 || nation_slot == 6) && *(s32 *)((s32)fixture->disliked_clubs[1] + 89) != 0 && *(s8 *)((u32)g_00b67a58 + *(s32 *)*(s32 *)((s32)fixture->disliked_clubs[1] + 89)) != 0 || nation_slot > -1 && *(s32 *)((u32)nation_season_table + nation_slot * 72) != 0 && (s8)(*(s8 *)(*(s32 *)((u32)nation_season_table + nation_slot * 72) + 284) & 2) != 0) {
                    goto L54_l;
                }
            }
        L53_l:;
            ;
            return ((ScoutManager *)*(s32 *)&scout_manager)->has_wanted_interest(fixture) == 0;
        }
    }
L54_l:;
    ;
    return 0;
}
