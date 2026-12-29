#include "game.h"
struct Held8t14 { u8 gap[0x8]; Date date; u8 rest[0x4]; Held8t14() {} ~Held8t14() {} };
struct Words2 {
    u32 at[2];
};
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}

u32 ScoutManager::has_interest_in(Person *person, Club *club, s32 check_date)
{
    char text[8];
    char *interests;
    Held8t14 held8t14;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 1498);
    } else {
        if (club == 0) {
            s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
            if (manager == 0) {
                return 0;
            }
            club = (Club *)*(s32 *)(manager + 57);
            if (club == 0) {
                return 0;
            }
        }
        interests = this->interests;
        if (interests != 0) {
            *(s32 *)((u8 *)&held8t14 + 4) = *(s32 *)person;
            *(s32 *)&held8t14 = *(s32 *)club;
            s32 found = here::fn_00946464((u32)&held8t14, (s32)interests, this->interest_count, 17, (u32)compare_interests);
            if (found != 0 && *(s8 *)(found + 16) < 3) {
                if (check_date != 0) {
                    *(Words2 *)(s32)text = *(Words2 *)(found + 8);
                    if (date_earlier((u32)text, (u32)&game_date) == 0) {
                        return 0;
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}
