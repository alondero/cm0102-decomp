#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u16 game_year;  // g_00ae2c92
extern "C" s32 player_stats;  // g_00b74350
extern "C" s32 g_00dd6ec8;
extern "C" s32 g_00dd6ecc;
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_ids_empty_last();  // fn_008e55c0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c770(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c770(s32);
    s32 build_stats_history(s32, s32);  // fn_007c3e40
    void build_work_permits();  // fn_008c6e60
    void add_work_permit(s32, s32, s32, s32, s32);  // fn_008c7070
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::build_work_permits()
{
    u8 text[16];
    s32 self = (s32)this;
    s32 value;
    s32 i;
    u16 first_year;
    u16 year_2;
    s32 record;
    s32 history;
    s32 person;
    s32 today_high;
    s32 history_size;
    s32 offset;
    s32 club_index;
    s32 club;
    u8 caps;
    Date &date = *new (text) Date;
    person = *(s32 *)g_00ae23bc;
    for (i = 0; i < *(s32 *)person_count; i = i + 1, person = person + 110) {
        caps = *(u8 *)(person + 34);
        if (caps > 13) {
            *(s16 *)(*(s32 *)(self + 2158) + i * 8 + 3) = 0x3fff;
        } else if (caps > 5) {
            *(s16 *)(*(s32 *)(self + 2158) + i * 8 + 3) = 0x1fff;
        }
        club = *(s32 *)(person + 57);
        if (club != 0 && *(s8 *)(person + 61) == 11 && ((T *)self)->is_work_permit_needed(person, club, 0) != 0) {
            first_year = *(s16 *)(person + 64);
            history = ((T *)player_stats)->build_stats_history(person, (u32)&value);
            history_size = *&value;
            offset = 0;
            if (history_size > 0) {
                record = history + 2;
                year_2 = first_year;
                do {
                    club_index = *(s32 *)record;
                    if (club_index >= 0 && club_index < *(s32 *)club_count) {
                        if (*(s32 *)(*(s32 *)clubs + club_index * 581 + 83) == *(s32 *)(*(s32 *)(person + 57) + 83)) {
                            year_2 = *(s16 *)(record - 2);
                            if (year_2 < first_year) {
                                first_year = year_2;
                            } else {
                                year_2 = first_year;
                            }
                        } else {
                            goto L19_l;
                        }
                    }
                    offset += 6;
                    record += 258;
                } while (offset < history_size);
                first_year = year_2;
            }
        L19_l:;
            ;
            if (history != 0) {
                free_memory(history);
            }
            if (game_year - first_year >= 5) {
                *(s32 *)(person + 30) = *(s32 *)(*(s32 *)(person + 57) + 83);
            } else {
                ((T *)(u32)(u8 *)&date)->copy_date(person + 62);
                while (1) {
                    today_high = g_00dd6ecc;
                    *(s32 *)&(*(u8 (*)[8])(text + 8)) = g_00dd6ec8;
                    *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = today_high;
                    if (date_later((u32)(u8 *)&(*(u8 (*)[8])(text + 8)), (u32)(u8 *)&date) != 0) {
                        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c770(52)));
                    } else {
                        break;
                    }
                }
                ((T *)self)->add_work_permit(person, *(s32 *)(*(s32 *)(person + 57) + 83), first_year, 1, 0);
            }
        }
    }
    fn_00945333(*(s32 *)(self + 2362), *(s32 *)(self + 2366), 14, (u32)compare_ids_empty_last);
}
