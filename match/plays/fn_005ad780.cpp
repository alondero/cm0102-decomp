#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma pack(1)
void before() {}

char *FixMan::check_fixture_conflicts(s32 fixture, s32 result_code, s32 strict)
{
    struct Frame {
        u8 unused[4];
        char day_list[16];
        char codes[8];
        u8 unused_2[1052];
    } frame;
    s32 conflicts;
    s8 *count;
    Club *club;
    Stadium *stadium;
    Competition *competition;
    Competition *competition_2;
    Competition *competition_3;
    *(s32 *)frame.codes = 0;
    if (fixture == 0) {
        REPORT_ERROR(fix_man_source, 3039);
        conflicts = 0;
        return (char *)conflicts;
    }
    if (result_code == 0) {
        REPORT_ERROR(fix_man_source, 3044);
        conflicts = 0;
        return (char *)conflicts;
    }
    *(s32 *)result_code = 0;
    competition_3 = (Competition *)*(s32 *)(fixture + 20);
    *(s32 *)frame.day_list = -1;
    *(s32 *)&frame.day_list[4] = -1;
    *(s32 *)&frame.day_list[8] = -1;
    *(s16 *)&frame.day_list[12] = -1;
    frame.day_list[0] = 0;
    frame.day_list[14] = -1;
    frame.day_list[1] = 1;
    frame.day_list[2] = 2;
    frame.day_list[3] = 3;
    frame.day_list[4] = 4;
    frame.day_list[5] = 5;
    frame.day_list[6] = 6;
    s8 competition_detail_level = get_competition_detail_level(competition_3, (Preferences *)fixture);
    frame.day_list[7] = competition_detail_level;
    s32 value = *(s32 *)(fixture + 28);
    s32 value_2 = 8;
    value_2 = 8;
    if (value != 0) {
        competition_2 = (Competition *)*(s32 *)(value + 87);
        if (competition_2 != 0) {
            s8 competition_detail_level_2 = get_competition_detail_level(competition_2, 0);
            frame.codes[4] = 9;
            value_2 = frame.codes[4];
            frame.day_list[8] = competition_detail_level_2;
        }
    }
    s8 value_3 = value_2;
    s8 count_2 = value_2;
    s32 value_4 = *(s32 *)(fixture + 32);
    if (value_4 != 0) {
        competition = (Competition *)*(s32 *)(value_4 + 87);
        count_2 = value_3;
        if (competition != 0) {
            count_2 = value_2 + 1;
            *(s8 *)((u32)frame.day_list + (s8)value_2) = get_competition_detail_level(competition, 0);
        }
    }
    stadium = (Stadium *)*(s32 *)(fixture + 24);
    if (stadium != 0) {
        *(s8 *)((u32)frame.day_list + count_2++) = get_stadium_detail_level(stadium);
    }
    s8 nation_slot = find_nation_slot((Club *)*(s32 *)(fixture + 28));
    club = (Club *)*(s32 *)(fixture + 32);
    *(s8 *)((u32)frame.day_list + count_2) = nation_slot;
    s8 nation_slot_2 = find_nation_slot(club);
    s32 value_5 = *(s32 *)fixture;
    s8 value_6 = count_2 + 2;
    *(s8 *)((u32)frame.day_list + (s8)(count_2 + 1)) = nation_slot_2;
    s32 value_7 = FIFA_CLUB_WORLD_CHAMPIONSHIP;
    frame.codes[4] = value_6;
    if (value_5 != value_7 && (competition_detail_level == 3 || competition_detail_level == 5)) {
        strict = 0;
    }
    if (is_human_club((Club *)*(s32 *)(fixture + 28)) != 0) {
        *(s8 *)((u32)frame.day_list + value_6) = get_club_detail_level((Club *)*(s32 *)(fixture + 28));
        *(s8 *)((u32)frame.day_list + (s8)(count_2 + 3)) = get_club_detail_level((Club *)*(s32 *)(fixture + 32));
        frame.codes[4] = count_2 + 4;
    }
    s32 value_8 = frame.codes[4];
    for (s32 i = 0; i < value_8 - 1; i++) {
        s8 value_9 = i + 1;
        if (value_9 < frame.codes[4]) {
            s32 value_10 = value_9;
            count = (s8 *)((u32)frame.day_list + value_10);
            s32 count_3 = value_8 - value_10;
            do {
                s8 value_11 = *(s8 *)((u32)frame.day_list + i);
                if (value_11 > -1 && value_11 == *count) {
                    *count = -1;
                }
                count++;
                count_3--;
            } while (count_3 != 0);
        }
    }
    conflicts = (u32)(new fn_0068d020());
    if (conflicts == 0) {
        REPORT_ERROR(fix_man_source, 3101);
        conflicts = 0;
        return (char *)conflicts;
    }
    Date date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
    s32 count_4 = *(s32 *)&frame.codes[4];
    if (*(s8 *)(fixture + 58) < 23) {
        if (strict != 0) {
            check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, -2);
        }
        check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, -1);
    }
    check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, 0);
    check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, 1);
    if (strict != 0) {
        check_fixture_day_conflicts(fixture, (u32)frame.codes, (char *)conflicts, (u32)frame.day_list, count_4, &date, -2);
    }
    s32 value_12 = *(s32 *)frame.codes;
    if (value_12 == 0) {
        ((CompScreens *)conflicts)->delete_all_items();
        delete_object(conflicts);
        if (competition_manager->can_release_for_fixture(fixture) == 0) {
            *(s32 *)result_code = 21;
        }
        conflicts = 0;
        return (char *)conflicts;
    }
    *(s32 *)result_code = value_12;
    return (char *)conflicts;
    return (char *)conflicts;
}
