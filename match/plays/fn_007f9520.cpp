#include "game.h"
struct Held8t14 { u8 gap[0x8]; Date date; u8 rest[0x4]; Held8t14() {} ~Held8t14() {} };
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}

void ScoutManager::mark_interest_dismissed(Person *person, Club *club)
{
    char *interests;
    Held8t14 held8t14;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 1818);
        return;
    }
    if (club == 0) {
        club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
        if (club == 0) {
            REPORT_ERROR(scout_manager_source, 1832);
            return;
        }
    }
    s32 count = this->interest_count;
    *(s32 *)((u8 *)&held8t14 + 4) = *(s32 *)person;
    interests = this->interests;
    *(s32 *)&held8t14 = *(s32 *)club;
    s32 found = here::fn_00946464((u32)&held8t14, (s32)interests, count, 17, (u32)compare_interests);
    if (found != 0) {
        ((ClubRecords2 *)(found + 8))->copy_date((Date *)(u32)&Date(27, 4, 1969, -1));
        *(s8 *)(found + 16) += 1;
    }
}
