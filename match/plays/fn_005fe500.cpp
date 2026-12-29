#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 HumanManager::set_pending_fixture(s32 fixture, Person *person)
{
    u8 whole_frame[512];
    MatchDay *match_day_2;
    if (person == 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            return 0;
        }
    }
    s32 value = *(s32 *)person - person_count + 16;
    if (value < 0 || value > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 1753);
    } else {
        if (fixture != 0) {
            if (is_fixture_valid_to_pend(fixture, person) != 0) {
                if (*(u16 *)(fixture + 42) == *(s16 *)&game_date && *(s16 *)(fixture + 40) == game_year && *(s8 *)(fixture + 63) == time_of_day && match_day != 0 && is_showing_scores == 0) {
                    return 0;
                }
                memcpy((s32 *)(value * 0xa6ef + *(s32 *)this + 0x9ad4), (s32 *)fixture, 79);
            } else {
                return 0;
            }
        } else {
            s32 value_2 = value * 0xa6ef + *(s32 *)this;
            if (*(u16 *)(value_2 + 0x9afe) == *(s16 *)&game_date && *(s16 *)(value_2 + 0x9afc) == game_year && *(s8 *)(value_2 + 0x9b13) == time_of_day && match_day != 0 && is_showing_scores == 0) {
                return 0;
            }
            memset((s32 *)(value_2 + 0x9ad4), 0, 79);
        }
        match_day_2 = match_day;
        if (match_day_2 != 0) {
            match_day_2->mark_human_matches();
        }
        return 1;
    }
    return 0;
}
