#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 MonthRatings::find_best_rated(s32 division_id, s32 age_limit)
{
    char *entries;
    s8 next_min;
    Competition *division;
    Club *club;
    Person *person;
    Person *people;
    s32 older_ahead = 0;
    s32 min_games = 3;
    here::fn_00945333(*(s32 *)this, this->field_4, 12, (u32)compare_average_ratings);
    entries = (char *)*(s32 *)this;
    s32 entry_count = this->field_4;
    people = (Person *)*(s32 *)g_00ae23bc;
    s8 max_age = age_limit;
    do {
        s32 entry = (s32)entries;
        for (s32 i = 0; i < entry_count; i = i + 1, entry = entry + 12) {
            if ((division_id == -1 || *(s32 *)(entry + 4) == division_id) && *(s8 *)(entry + 10) >= (s8)min_games) {
                if (max_age != -1) {
                    if (*(s8 *)(entry + 11) > max_age) {
                        older_ahead++;
                        continue;
                    }
                    if (older_ahead < 3) {
                        continue;
                    }
                }
                person = &people[*(s32 *)entry];
                if (division_id != -1) {
                    club = person->club;
                    if (club != 0) {
                        division = club->division;
                        if (division != 0 && *(s32 *)division == division_id) {
                            return entry;
                        }
                    }
                    max_age = age_limit;
                } else {
                    return entry;
                }
            }
        }
        next_min = min_games - 1;
        min_games = (u8)next_min;
    } while (next_min >= 0);
    return 0;
}
