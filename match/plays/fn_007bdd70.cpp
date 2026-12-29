#include "game.h"
extern "C" s32 abs(s32);
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
}

u8 does_staff_notice_trait(Person *staff, Person *person, s8 trait_value)
{
    if (staff != 0 && staff->non_player != 0) {
        s32 threshold = -trait_value + 35;
        s8 judged_age = *(s8 *)&person->year_of_birth;
        if (judged_age < 22) {
            threshold = threshold - judged_age * 2 + 44;
        }
        s16 familiarity = get_reputation_seen_by(person, staff, 0);
        if (staff->club == person->club && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&staff->joined_club, (Person *)staff->joined_club.leap) > 150 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 150) {
            double scaled = (double)familiarity * 1.5;
            s32 days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
            if ((double)(days_since * 5 + 0x1964) > scaled) {
                s32 days_since_2 = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                scaled = (double)(days_since_2 * 5 + 0x1964);
            }
            familiarity = (s32)scaled;
        }
        if (familiarity > 0x1388) {
            threshold += (-familiarity + 0x2710) / -1000;
        }
        s8 result = (*(s32 *)staff + *(s32 *)person) % 17 + abs(here::fn_00544410((s32)staff->non_player, staff->non_player->man_handling) - 10) * 4 - 8 > threshold;
        return result;
    }
    return 0;
}
