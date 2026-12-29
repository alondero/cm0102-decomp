#include "match.h"
#include "classes.h"
void before() {}
#pragma pack(push, 1)
struct Request { s32 id; s8 status; Date date; s8 a3, a4, a5, a6, a7, a8; s16 a9; s8 reason; s16 amount; s8 a10; };
#pragma pack(pop)

extern "C" s32 AUSTRALIA;  // g_009cf224
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 GREECE;  // g_009cf31c
extern "C" s32 officials;  // g_00ae23e8
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00b6b7c8;
extern "C" s32 officials_2;  // g_00b74340
s8 is_foreign_nation_club(s32);  // fn_005487b0
s8 is_outside_three_nations(s32);  // fn_005487d0
s32 random_below(s32);  // fn_0090cfc0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    void append_item(s32, s32);  // fn_0068d0d0
    s8 queue_disciplinary_hearing(s32, s8, s8, s8, s8, s8, s8, s8, s16, s8, s32);  // fn_006ab800
    void add_manager_criticism_news(s32, s32, s32, s32, s32, s32);  // fn_00758de0
    s8 get_last_official_mark(s32);  // fn_0079d3b0
};

#pragma optimize("p", on)
s8 T::queue_disciplinary_hearing(s32 person, s8 decide_now, s8 kind_a, s8 kind_b, s8 kind_c, s8 kind_d, s8 kind_e, s8 severity, s16 date_value, s8 mode, s32 official_index)
{
    s32 self = (s32)this;
    s8 status_2;
    s32 value;
    s32 value_2;
    s16 value_3;
    s32 club;
    s8 ban_limit;
    s32 value_4;
    s32 value_5;
    s16 result;
    s32 value_6;
    s32 value_7;
    s32 temper;
    s32 player;
    s32 standing;
    s32 manager;
    s8 value_8;
    s32 value_9;
    s32 result_2;
    s32 value_10;
    s16 value_11;
    s32 manager_record;
    s16 value_12;
    s32 value_13;
    s32 official;
    official = 0;
    Request request;
    request.status = 1;
    if (person != 0 && *(s32 *)(person + 97) != 0) {
        if (official_index > -1) {
            official = officials + official_index * 43;
        }
        value_13 = officials_2;
        if (value_13 != 0 && ((T *)value_13)->get_last_official_mark(official) > 6) {
            if (decide_now != 0) {
                request.status = 0;
                request.amount = -1;
                request.reason = -1;
                ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
                goto L100_l;
            }
        } else if (decide_now != 0) {
            request.status = 0;
        }
        club = *(s32 *)(person + 57);
        if (club == 0) {
            request.status = 0;
            request.amount = -1;
            request.reason = -1;
            ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
        } else {
            manager = *(s32 *)(club + 207);
            if (manager != 0) {
                manager_record = *(s32 *)(manager + 105);
                if (manager_record != 0) {
                    value_12 = *(s16 *)(club + 128);
                    ban_limit = 2;
                    if (value_12 > 0x1a5e) {
                        ban_limit = 7;
                    } else if (value_12 > 0x109a) {
                        ban_limit = 5;
                    } else if (value_12 > 2000) {
                        ban_limit = 3;
                    }
                    value_11 = *(s16 *)(manager_record + 10);
                    if (value_11 > 0x1a5e) {
                        ban_limit += 3;
                    } else if (value_11 > 0x109a) {
                        ban_limit++;
                    }
                    value_10 = *(s32 *)club;
                    value_2 = 0;
                    if ((s8)(*(s8 *)(value_10 * 73 + *(s32 *)self + 64) & 248) > 24) {
                        if (*(s8 *)(g_00ae2d14 + value_10 * 6 + 4) < -3 && random_below(5) == 0) {
                            ((T *)g_00b6b7c8)->add_manager_criticism_news(club, person, 1, severity, date_value, -1);
                        } else if ((s8)(*(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 64) & 248) > 40 && random_below(5) == 0) {
                            ((T *)g_00b6b7c8)->add_manager_criticism_news(club, person, 3, -1, -1, -1);
                        } else {
                            value_2 = 0;
                            if (*(s8 *)(g_00ae2d14 + *(s32 *)club * 6 + 4) > -1) {
                                value_2 = 0;
                                if (random_below(5) == 0) {
                                    ((T *)g_00b6b7c8)->add_manager_criticism_news(club, person, 2, -1, -1, -1);
                                } else {
                                    goto L39_l;
                                }
                            } else {
                                goto L39_l;
                            }
                        }
                        value_2 = 1;
                    }
                L39_l:;
                    ;
                    if ((s8)(*(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 64) >> 3) >= ban_limit && decide_now != 0 && random_below(0x2710) > *(s16 *)(club + 128)) {
                        request.status = 0;
                        request.amount = -1;
                        request.reason = -1;
                        ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
                        request.id = *(s32 *)person;
                        request.a7 = kind_e;
                        request.a8 = severity;
                        request.a3 = kind_a;
                        request.a4 = kind_b;
                        request.a5 = kind_c;
                        request.a9 = date_value;
                        request.a6 = kind_d;
                        request.a10 = mode;
                        ((T *)*(s32 *)(self + 20))->append_item((u32)&request, 25);
                        goto L103_l;
                    }
                    if (mode == 3) {
                        request.status = 0;
                        request.amount = -1;
                        request.reason = -1;
                    }
                    if ((s8)value_2 == 0) {
                        result_2 = random_below(1000);
                        if (result_2 == 0) {
                            ((T *)g_00b6b7c8)->add_manager_criticism_news(club, person, result_2, -1, -1, -1);
                        }
                    }
                    value_9 = *(s32 *)club * 73 + *(s32 *)self + 64;
                    value_8 = *(s8 *)value_9;
                    if ((s8)(value_8 >> 3) < 32) {
                        *(s8 *)value_9 = (value_8 & 248) + 8 ^ value_8 & 7;
                    }
                    standing = *(s16 *)(*(s32 *)(manager + 105) + 10) + *(s16 *)(club + 128);
                    player = *(s32 *)(person + 97);
                    temper = *(s8 *)(player + 37) + *(s8 *)(player + 28) - *(s8 *)(person + 91);
                    if (*(s16 *)(player + 13) > 0x1482) {
                        temper = (s32)((double)temper * 1.5);
                    }
                    value_7 = (s32)((double)standing * 0.5) - temper * 125;
                    if (value_7 > 0x186a) {
                        if (random_below(3) == 0) {
                        } else {
                            goto L60_l;
                        }
                    } else if (value_7 > 3250) {
                        if (random_below(20) != 0) {
                        } else {
                            goto L60_l;
                        }
                    } else if (random_below(50) == 0) {
                        goto L60_l;
                    }
                    request.status = 0;
                L60_l:;
                    ;
                    value_6 = *(s32 *)*(s32 *)(club + 83);
                    if (value_6 == GREECE || value_6 == AUSTRALIA) {
                        request.status = 0;
                    }
                    if (mode != 3 && request.status == 0) {
                        value_3 = (*(s8 *)(*(s32 *)(person + 97) + 28) * *(s8 *)(*(s32 *)(person + 97) + 28) - *(s8 *)(person + 91) * *(s8 *)(person + 91) + *(s8 *)(*(s32 *)(person + 97) + 37) * *(s8 *)(*(s32 *)(person + 97) + 37) + (*(s8 *)(*(s32 *)(person + 97) + 28) * *(s8 *)(*(s32 *)(person + 97) + 28) - *(s8 *)(person + 91) * *(s8 *)(person + 91) + *(s8 *)(*(s32 *)(person + 97) + 37) * *(s8 *)(*(s32 *)(person + 97) + 37)) * 4) * 2;
                        if (decide_now == 0) {
                            value_3 -= 0x1770;
                        }
                        if (is_outside_three_nations(club) != 0 && date_value > 60) {
                            if (*(s16 *)(club + 128) > (s16)(random_below(0x2710) + value_3 + 3250)) {
                                result = random_below(5);
                                request.status = 2;
                                switch (result) {
                                default:
                                    request.amount = 10;
                                    break;
                                case 2:
                                    request.amount = 20;
                                    break;
                                case 1:
                                    request.amount = 30;
                                    break;
                                case 0:
                                    request.amount = 40;
                                    break;
                                }
                            }
                        } else if (is_foreign_nation_club(club) != 0) {
                            if (severity > 3 && *(s16 *)(club + 128) > (s16)(random_below(0x30d4) + value_3 + 3250)) {
                                value_5 = FRANCE;
                                request.status = 2;
                                value_4 = *(s32 *)*(s32 *)(club + 83);
                                if (value_4 != value_5) {
                                    if (value_4 != GREECE) {
                                        if (severity <= 5) {
                                            goto L81_l;
                                        }
                                    }
                                    request.reason = random_below(2) + 1;
                                    goto L91_l;
                                }
                            L81_l:;
                                ;
                                request.reason = 1;
                            } else if (severity > 2 && (s8)(*(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 64) >> 3) < ban_limit && *(s16 *)(club + 128) > (s16)(random_below(0x3a98) + value_3 + 0x109a)) {
                                request.status = 2;
                                request.reason = 1;
                            }
                        }
                    } else {
                        request.amount = -1;
                        request.reason = -1;
                    }
                L91_l:;
                    ;
                    if (mode == 4 || mode == 0 || (s8)value_2 != 0) {
                        request.status = 0;
                        request.amount = -1;
                        request.reason = -1;
                    }
                    ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
                    request.id = *(s32 *)person;
                    request.a9 = date_value;
                    request.a8 = severity;
                    request.a7 = kind_e;
                    request.a4 = kind_b;
                    request.a5 = kind_c;
                    request.a3 = kind_a;
                    request.a10 = mode;
                    value = *(s32 *)(self + 20);
                    request.a6 = kind_d;
                    ((T *)value)->append_item((u32)&request, 25);
                    status_2 = request.status;
                    return status_2;
                }
            }
            request.status = 0;
            request.amount = -1;
            request.reason = -1;
            ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
        }
    L100_l:;
        ;
        request.id = *(s32 *)person;
        request.a7 = kind_e;
        request.a9 = date_value;
        request.a8 = severity;
        request.a3 = kind_a;
        request.a4 = kind_b;
        request.a5 = kind_c;
        request.a6 = kind_d;
        request.a10 = mode;
        ((T *)*(s32 *)(self + 20))->append_item((u32)&request, 25);
    }
L103_l:;
    ;
    status_2 = 0;
    return status_2;
}
