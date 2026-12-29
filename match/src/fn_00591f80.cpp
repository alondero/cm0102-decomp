#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae23bc[];

u32 fill_save_game_summary(s32 summary)
{
    char name[100];
    s32 value;
    s32 i;
    s32 p;
    *(s8 *)summary = 0;
    *(s8 *)(summary + 1000) = 0;
    s32 first = 1;
    for (i = 35, p = (u32)nation_season_table; i != 0; i--, p += 72) {
        s32 staff = *(s32 *)p;
        if (staff != 0 && (s8)(*(s8 *)(staff + 284) & 2) != 0) {
            if (first != 0) {
                print_to_text(name, (char *)(staff + 56));
                first = 0;
            } else {
                format_text(name, g_009c8134, staff + 56);
            }
            strcat((char *)(s8 *)summary, name);
        }
    }
    first = 1;
    for (i = 35, p = (u32)nation_season_table; i != 0; i--, p += 72) {
        s32 staff = *(s32 *)p;
        if (staff != 0 && ((Bits0_1 *)(staff + 284))->field != 0) {
            if (first != 0) {
                print_to_text(name, (char *)(staff + 56));
                first = 0;
            } else {
                format_text(name, g_009c8134, staff + 56);
            }
            strcat((char *)(s8 *)(summary + 1000), name);
        }
    }
    if (first != 0) {
        *(s8 *)(summary + 1000) = 0;
    }
    for (i = 0, p = 16; p != 0; i++, p--) {
        Person *man = (Person *)(*(s32 *)g_00ae23bc + (person_count - i - 1) * 110);
        if (man->classification == 1) {
            format_person_name(man, (char *)(summary + i * 120 + 2020), 200, 1);
            if (man->club != 0 && man->national_job_nation != 0) {
                format_text((char *)(summary + i * 120 + 2080), g_009c80f4, man->club->short_name, man->national_job_nation->short_name);
            } else if (man->club != 0) {
                strcpy((char *)(s8 *)(summary + i * 120 + 2080), man->club->short_name);
            } else if (man->national_job_nation != 0) {
                strcpy((char *)(s8 *)(summary + i * 120 + 2080), man->national_job_nation->short_name);
            } else {
                *(s8 *)(summary + i * 120 + 2080) = 0;
            }
        } else {
            *(s8 *)(summary + i * 120 + 2020) = 0;
        }
    }
    {
    char text[8];
    s32 result;
    s32 session_start_time_2;
    s32 unused;
    char *result_2;
    ((T *)(summary + 3940))->copy_date((u32)text, (u32)&game_date);
    result_2 = version_text();
    strcpy((char *)(s8 *)(summary + 2000), result_2);
    session_start_time_2 = fn_00946ebb((u32)&value);
    total_play_time += session_start_time_2 - session_start_time;
    value = session_start_time_2;
    *(s32 *)(summary + 3948) = total_play_time;
    session_start_time = session_start_time_2;
    result = fn_00946ebb(0);
    *(s32 *)(summary + 3952) = result;
    return result;
    }
}
