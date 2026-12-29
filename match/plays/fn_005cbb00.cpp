#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
    Date fn_0054c770(s32);
};
struct Held3 { u8 gap[0x3]; Date date; Held3() {} ~Held3() {} };
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}

void Friendly::update_friendly_schedule_day()
{
    s32 self = (s32)this;
    char frame__0[8];
    u8 text[8];
    Club **club;
    Club **club_2;
    s32 *pointer;
    Club *club_3;
    Person *person;
    s32 value;
    LinkedList *list;
    Held3 held3;
    s32 count = 0;
    Date date_2 = ((T *)&game_date)->fn_0054c770(12);
    count = 0;
    if (game_date.day == 0) {
        for (s32 index = 0; index < nation_count; index++) {
            list = (LinkedList *)((s32 *)*(s32 *)(self + 0x34f6))[index];
            if (list != 0) {
                list->clear_list();
            }
        }
        here::fn_00945333(*(s32 *)(self + 0x34fa), *(s32 *)(self + 0x34fe), 4, (u32)compare_nation_by_reputation);
        *(s16 *)text = game_year;
        s32 day_value = *(s32 *)text;
        if (((u16)day_value - 2) % 4 != 0) {
            do {
                day_value++;
            } while (((u16)day_value - 2) % 4 != 0);
        }
        s32 index_b = *(s32 *)(self + 0x34f0);
        s32 value_2 = 0;
        if (index_b > 0) {
            s32 value_3 = 0;
            do {
                s32 value_4 = *(s32 *)(self + 0x34ec) + value_3;
                s32 days = (u16)*(s8 *)(value_4 + 11) + day_value;
                if ((u16)days - *(u16 *)&game_year > 3) {
                    days += 0xfffc;
                }
                ((Friendly *)value_4)->friendly_day_offset(days);
                value = *(s32 *)(self + 0x34f0);
                index_b = value_2 + 1;
                value_3 += 20;
                value_2 = index_b;
            } while (index_b < value);
            count = 0;
        }
        here::fn_00945333(*(s32 *)(self + 0x34ec), *(s32 *)(self + 0x34f0), 20, (u32)compare_friendly_date);
    }
    club_3 = (Club *)*(s32 *)&g_00dd6ec8;
    person = g_00dd6ecc;
    *(s32 *)&frame__0 = (s32)club_3;
    u16 value_5 = *(u16 *)((u8 *)&frame__0 + 2);
    *(s32 *)((u8 *)&frame__0 + 4) = (s32)person;
    u16 year = *(u16 *)&date_2.year;
    if (value_5 <= year && (value_5 < year || (s16)(s32)club_3 > date_2.day == count) && *(u16 *)(self + 0x34f4) != game_date.day) {
        ((ClubRecords2 *)(u32)((u8 *)&held3 + 3))->copy_date(&date_2);
        u32 record = here::fn_00946464((u32)&held3, *(s32 *)(self + 0x34ec), *(s32 *)(self + 0x34f0), 20, (u32)compare_friendly_date);
        if (record != count) {
            if (record > *(u32 *)(self + 0x34ec)) {
                pointer = (s32 *)(record + 3);
                while (1) {
                    club_2 = (Club **)(pointer - 5);
                    u32 value_6 = record - 20;
                    if (((T *)(u32)((u8 *)&held3 + 3))->fn_00456770(pointer[-5], pointer[-4]) == 0 && ((T *)(u32)((u8 *)&held3 + 3))->fn_00456740((s32)*club_2, (s32)club_2[1]) == 0) {
                        record = value_6;
                        if (value_6 > *(u32 *)(self + 0x34ec)) {
                            record = value_6;
                            pointer = (s32 *)club_2;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            s32 count_2 = 0;
            if (record <= (u32)(*(s32 *)(self + 0x34ec) + *(s32 *)(self + 0x34f0) * 20 - 20)) {
                club = (Club **)(record + 3);
                count_2 = 0;
                u32 value_7 = record;
                do {
                    if (((T *)(u32)((u8 *)&held3 + 3))->fn_00456770((s32)*club, (s32)club[1]) != 0 || ((T *)(u32)((u8 *)&held3 + 3))->fn_00456740((s32)*club, (s32)club[1]) != 0) {
                        break;
                    }
                    value_7 += 20;
                    count_2++;
                    club += 5;
                } while (value_7 <= (u32)(*(s32 *)(self + 0x34ec) + *(s32 *)(self + 0x34f0) * 20 - 20));
            }
            ((Friendly *)self)->build_friendly_day_pairs(record, count_2);
            *(s16 *)(self + 0x34f4) = game_date.day;
        }
    }
}
