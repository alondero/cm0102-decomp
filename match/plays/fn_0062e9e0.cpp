#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    s8 fn_0090cfc0(s32);
}
void before() {}

u32 Injury::apply_injury_outbreaks()
{
    struct Frame {
        u8 unused[4];
        s32 game_date_2;
        s32 value;
        u8 unused_2[28];
    } frame;
    s32 *self = (s32 *)this;
    char frame__8[8];
    s32 result;
    s32 expired_count;
    s32 value_2;
    s32 value_3;
    s32 index;
    s32 is_human_club_2;
    s32 value_4;
    s32 unused_3;
    Person *squad;
    Club *club;
    s8 type;
    s32 value_5;
    s8 left;
    s32 value_6;
    Club *game_date_3;
    Person *person;
    expired_count = 0;
    Date date = ((T *)&game_date)->fn_0054c8e0(5);
    expired_count = 0;
    if (self[9] > 0) {
        person = g_00ae2c94;
        value_2 = 0;
        index = 0;
        do {
            value_6 = index * 17 + self[7];
            frame.game_date_2 = *(s32 *)&game_date;
            frame.value = (s32)person;
            if (date_earlier((u32)&frame.game_date_2, value_6) != 0) {
                break;
            }
            if (date_later((u32)&date, value_6) != 0) {
                expired_count++;
                value_2 = expired_count;
            } else {
                if (*(s8 *)(value_6 + 8) == 3) {
                    game_date_3 = (Club *)*(s32 *)&game_date;
                    *(s32 *)((u8 *)&frame__8 + 4) = (s32)person;
                    *(s32 *)&frame__8 = (s32)game_date_3;
                    if (*(s16 *)((u8 *)&frame__8 + 2) == *(s16 *)(value_6 + 2) && (s16)(s32)game_date_3 == *(s16 *)value_6) {
                        left = here::fn_0090cfc0(4) + 1;
                    } else {
                        goto L24_l;
                    }
                } else {
                    left = here::fn_0090cfc0(3);
                }
                club = &clubs[*(s32 *)(index * 17 + self[7] + 9)];
                is_human_club_2 = is_human_club(club);
                if (is_human_club_2 == 0) {
                    do {
                        if (left <= 0) {
                            break;
                        }
                        squad = club->squad[here::fn_0090cfc0(50)];
                        if (squad != 0) {
                            value_5 = *(s32 *)squad;
                            if (value_5 < person_count) {
                                value_4 = self[7] + index * 17;
                                type = *(s8 *)(value_4 + 8);
                                if (*(s8 *)(value_5 * 31 + *self + 29) != type) {
                                    ((T *)self)->fn_0062d250(type, 0, (s32)squad, 0, 0, *(s32 *)(value_4 + 13), 0, 0);
                                    left--;
                                }
                            }
                        }
                        is_human_club_2++;
                    } while (is_human_club_2 < 20);
                }
                person = g_00ae2c94;
                expired_count = value_2;
            }
        L24_l:;
            ;
            index++;
        } while (index < self[9]);
        value_3 = self[9];
        if (expired_count != 0) {
            if (expired_count != value_3) {
                memcpy((s32 *)self[7], (s32 *)(expired_count * 17 + self[7]), value_3 * 17 - expired_count * 17);
            }
        }
    }
    result = self[9] -= expired_count;
    return result;
}
