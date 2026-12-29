#include "game.h"

s32 fill_match_record(Preferences *fixture, Club *club, s32 record)
{
    s32 result;
    if (fixture == 0) {
        REPORT_ERROR(record_utils_source, 41);
        result = 0;
        return result;
    }
    if (club == 0) {
        REPORT_ERROR(record_utils_source, 49);
        result = 0;
        return result;
    }
    if (record == 0) {
        REPORT_ERROR(record_utils_source, 57);
        result = 0;
        return result;
    }
    ((ClubRecords2 *)record)->copy_date((Date *)(u32)&Date(*(s16 *)((s32)fixture + 42), *(s16 *)fixture->disliked_staff));
    *(s32 *)(record + 8) = *(s32 *)fixture;
    *(s16 *)(record + 12) = *(s16 *)((s32)fixture + 50);
    *(s16 *)(record + 14) = *(s16 *)&fixture->disliked_staff[2];
    *(s8 *)(record + 16) = get_home_side_choice(club, fixture);
    *(s32 *)(record + 17) = *(s32 *)club;
    *(s32 *)(record + 27) = (s32)fixture->favourite_clubs[1];
    if ((s32)club == (s32)fixture->favourite_staff[0]) {
        *(s32 *)(record + 21) = (s32)fixture->disliked_clubs[0];
        s8 home_goals = *(s8 *)((s32)fixture + 71);
        if (home_goals > -1) {
            *(s8 *)(record + 25) = home_goals;
            *(s8 *)(record + 26) = *(s8 *)((s32)fixture + 72);
        } else {
            *(s8 *)(record + 25) = *(s8 *)((s32)fixture + 67);
            *(s8 *)(record + 26) = *(s8 *)((s32)fixture + 68);
        }
    } else {
        *(s32 *)(record + 21) = (s32)fixture->favourite_clubs[2];
        s8 away_goals = *(s8 *)((s32)fixture + 72);
        if (away_goals > -1) {
            *(s8 *)(record + 25) = away_goals;
            *(s8 *)(record + 26) = *(s8 *)((s32)fixture + 71);
        } else {
            *(s8 *)(record + 25) = *(s8 *)((s32)fixture + 68);
            *(s8 *)(record + 26) = *(s8 *)((s32)fixture + 67);
        }
    }
    result = 1;
    return result;
}
