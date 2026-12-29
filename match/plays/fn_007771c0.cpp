#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s32 BRAZIL;  // g_009cf260
extern "C" u8 national_teams_source[];  // g_00a5b2a4
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 is_youth_national_team(s32);  // fn_005409b0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void compare_release_dates();  // fn_00778e90
void compare_by_club_squad();  // fn_00778ef0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c8e0(s32);
    void record_club_release(s32, s32, s32);  // fn_007771c0
};

void T::record_club_release(s32 team, s32 is_youth, s32 fixture)
{
    s32 self = (s32)this;
    s32 person_value;
    s8 i;
    s8 new_count;
    s32 record;
    s32 club_record;
    s32 club_id;
    s32 current_club;
    s32 member;
    s32 records;
    s32 released;
    s32 grown;
    s8 new_capacity;
    s8 capacity;
    s8 entry_count;
    s8 j;
    s32 entries;
    s32 entry;
    s16 year_2;
    s32 nation;
    s32 club_total;
    s32 squad_flags;
    current_club = 0;
    released = 0;
    Date release_date;
    club_total = *(s32 *)club_count - *(s32 *)nation_count * 2;
    fn_00945333(team + 215, 50, 4, (u32)compare_by_club_squad);
    if (fixture != 0) {
        ((T *)(u32)(u8 *)&release_date)->copy_date((u32)&(Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40))));
        if (is_youth_national_team(team) != 0 || is_youth != 0) {
            ((T *)(u32)(u8 *)&release_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&release_date)->fn_0054c8e0(1)));
        }
        i = 0;
        while (i < 50) {
            member = *(s32 *)(team + i * 4 + 215);
            *&person_value = member;
            if (member != 0 && *(s32 *)member < *(s32 *)person_count) {
                squad_flags = member + 94;
                if (is_youth == 0) {
                    if ((s8)(*(s8 *)squad_flags & 8) == 0) {
                    } else {
                        goto L32_l;
                    }
                } else if ((s8)(*(s8 *)squad_flags & 4) != 0) {
                    goto L32_l;
                }
                if (*(s32 *)(member + 57) == current_club) {
                    if (current_club != 0) {
                        released = (u8)(released + 1);
                        goto L32_l;
                    }
                } else if (current_club != 0) {
                    club_id = *(s32 *)current_club;
                    if (club_id < club_total && club_id >= 0) {
                        nation = *(s32 *)(current_club + 83);
                        if (nation != 0 && *(s8 *)(nation + 284) != 0 && *(s32 *)nation != BRAZIL) {
                            records = *(s32 *)(self + 32);
                            club_record = club_id * 6 + records;
                            entry_count = *(s8 *)(club_record + 5);
                            record = club_record;
                            j = 0;
                            if (entry_count > 0) {
                                entries = *(s32 *)record;
                                year_2 = *(s16 *)((u8 *)&release_date + 2);
                                while (1) {
                                    entry = j * 9 + entries;
                                    if (year_2 == *(s16 *)(entry + 2) && *(s16 *)&release_date == *(s16 *)entry) {
                                        break;
                                    }
                                    j++;
                                    if (j >= entry_count) {
                                        member = *&person_value;
                                        goto L28_l;
                                    }
                                }
                                member = *&person_value;
                                *(s8 *)(j * 9 + entries + 8) += released;
                                goto L31_l;
                            }
                        L28_l:;
                            ;
                            capacity = *(s8 *)(record + 4);
                            if (entry_count == capacity) {
                                new_capacity = capacity + 3;
                                *(s8 *)(record + 4) = new_capacity;
                                grown = fn_00945667(*(s32 *)record, new_capacity * 9);
                                *(s32 *)record = grown;
                                if (grown == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        split_path((u32)national_teams_source, 0, 0, (s32)file_name, (s32)file_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x21c8);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    break;
                                }
                            }
                            ((T *)(*(s8 *)(record + 5) * 9 + *(s32 *)record))->copy_date((u32)(u8 *)&release_date);
                            *(s8 *)(*(s8 *)(record + 5) * 9 + *(s32 *)record + 8) = released;
                            new_count = *(s8 *)(record + 5) += 1;
                            fn_00945333(*(s32 *)record, new_count, 9, (u32)compare_release_dates);
                        }
                    }
                }
            L31_l:;
                ;
                current_club = *(s32 *)(member + 57);
                released = 1;
            }
        L32_l:;
            ;
            i++;
        }
    }
}
