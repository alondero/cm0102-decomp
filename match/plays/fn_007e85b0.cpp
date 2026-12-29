#include "game.h"
struct T {
    void serve_ban_match(s32, s32, s32);  // fn_00556e90
    s32 get_slot_ban_date(s32, s32, s32);  // fn_0055cae0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae28f0;
void before() {}

u32 RuleBook::is_player_banned(Person *person, s32 global_only, s16 matches_ahead, s32 fixture)
{
    char frame__28[8];
    char *text;
    s8 side_flag;
    Person *person_2;
    s32 result;
    s16 count;
    s32 index = ((T *)g_00ae28f0)->get_slot_ban_date(*(s32 *)person, this->field_4, this->field_5);
    if (index != -1) {
        if (this->records == 0) {
            REPORT_ERROR(ruling_body_source, 816);
        } else {
            ((T *)g_00ae28f0)->serve_ban_match(*(s32 *)person, this->field_5, 0);
            s16 ban_index = *(s16 *)((s32)this->records + index * 14 + 6);
            if (ban_index != -1) {
                s32 ban = *(s32 *)(g_00ae28f0 + 4) + ban_index * 20;
                if (global_only == 0 || (s8)(*(s8 *)(ban + 19) & 2) != 0) {
                    person_2 = g_00ae2c94;
                    *(s32 *)&frame__28 = *(s32 *)&game_date;
                    *(s32 *)((u8 *)&frame__28 + 4) = (s32)person_2;
                    if (date_earlier((u32)(u8 *)&frame__28, ban + 4) != 0) {
                        if (fixture != 0) {
                            List list;
                            Date date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                            s32 year = *(s32 *)&date.year;
                            s32 unused = *(s32 *)(ban + 8);
                            Date date_2 = *(Date *)(s32 *)(ban + 4);
                            if (date_later((u32)&date_2, (u32)&date) != 0) {
                            } else {
                                s32 club = *(s32 *)(fixture + 28);
                                if ((s32)person->club != club && (s32)person->national_job_nation != club) {
                                    club = *(s32 *)(fixture + 32);
                                    side_flag = *(s8 *)(fixture + 65);
                                } else {
                                    side_flag = *(s8 *)(fixture + 64);
                                }
                                ((T *)fixture_manager)->collect_club_fixtures(*(s16 *)(ban + 4), *(s16 *)(ban + 6), *(s32 *)&date, year, *(s32 *)club, (u32)&list, -1, -2, (s8)((u8)(side_flag == 0) == 0));
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                s32 match = ((LinkedList *)&list)->next_item();
                                if (match != 0) {
                                    count = 0;
                                    do {
                                        if (*(s8 *)(match + 67) == -1) {
                                            s32 value = *(s32 *)match;
                                            if (value >= 0) {
                                                s32 value_2 = *(s32 *)fixture;
                                                if (value_2 >= 0) {
                                                    text = (char *)(g_00adadfc);
                                                    s8 value_3 = *(s8 *)(((s32 *)text)[value] + 80);
                                                    if (value_3 != -1 && value_3 == *(s8 *)(((s32 *)text)[value_2] + 80)) {
                                                        count++;
                                                    }
                                                }
                                            }
                                        }
                                        match = ((LinkedList *)&list)->next_item();
                                    } while (match != 0);
                                } else {
                                    count = 0;
                                }
                                result = *(s8 *)ban >= count;
                                return result;
                            }
                        }
                    } else {
                        if (*(s16 *)(ban + 2) != -1) {
                            if (fixture != 0) {
                                ;
                                ;
                                result = ((DbFiles *)(u32)&Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40)))->get_days_since((Club *)*(s32 *)(ban + 4), (Person *)*(s32 *)(ban + 8)) < *(s16 *)(ban + 2);
                                return result;
                            }
                            result = 1;
                            return result;
                        }
                        result = *(s8 *)(ban + 1) + matches_ahead <= *(s8 *)ban;
                        return result;
                    }
                }
            }
        }
    }
    result = 0;
    return result;
}
