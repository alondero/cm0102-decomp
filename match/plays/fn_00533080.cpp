#include "match.h"
#include "classes.h"
void before() {}
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
s32 fn_0053d740(s32, s32);  // is_eu_person
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
s32 random_below(s32);  // fn_0090cfc0
struct T {
    Date copy_date(s32);  // fn_00417c10
    void fn_005335f0(s32);  // copy_person_record
    void do_nothing();  // fn_005a53c0
};

#pragma pack(push, 1)
struct Record {
    u8 head[16]; Date d16; u8 gap24[17]; Date d41; Date d49; u8 gap57[5]; Date d62; Date d70; u8 tail[32];
    Record() {}
    ~Record() { ((T *)this)->do_nothing(); }
};
#pragma pack(pop)

#pragma optimize("p", on)
void fn_00533080()
{
    s32 swaps_left;
    s16 value;
    s32 value_2;
    s32 value_3;
    s32 first_index;
    s32 value_4;
    s32 value_5;
    s32 second_index;
    s16 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 person;
    s32 value_22;
    s32 value_23;
    s32 is_eu_person;
    s32 value_24;
    Record record;
    Date date;
    swaps_left = (s32)((double)*(s32 *)person_count * 16.0);
    if (swaps_left > 0) {
        do {
            first_index = random_below(*(s32 *)person_count);
            second_index = random_below(*(s32 *)person_count);
            if (first_index != second_index) {
                value_22 = *(s32 *)g_00ae23bc;
                value_3 = first_index * 110;
                if (*(s32 *)(value_22 + value_3 + 97) != 0) {
                    value_5 = second_index * 110;
                    person = value_5 + value_22;
                    if (*(s32 *)(value_5 + value_22 + 97) != 0) {
                        value_24 = *(s32 *)(value_22 + value_3 + 105);
                        if (value_24 == 0) {
                            if (*(s32 *)(person + 105) != 0) {
                                if (value_24 == 0) {
                                    goto L20_l;
                                }
                            } else {
                                goto L9_l;
                            }
                        }
                        if (*(s32 *)(person + 105) == 0) {
                            goto L20_l;
                        }
                    L9_l:;
                        ;
                        value_23 = *(s32 *)(value_22 + value_3 + 57);
                        value_21 = *(s32 *)(person + 57);
                        if (value_23 != 0 && value_21 != 0) {
                            if (*(s32 *)(value_23 + 83) != *(s32 *)(value_21 + 83) || *(s32 *)(value_23 + 87) != *(s32 *)(value_21 + 87)) {
                                is_eu_person = fn_0053d740(value_22 + value_3, 0);
                                if (is_eu_person != fn_0053d740(person, 0) || is_foreign_player(*(s32 *)g_00ae23bc + value_3, *(s32 *)(value_23 + 83), 1) == 0 || is_foreign_player(value_5 + *(s32 *)g_00ae23bc, *(s32 *)(value_21 + 83), 1) == 0) {
                                    goto L20_l;
                                }
                            }
                            value_17 = *(s32 *)g_00ae23bc + value_3;
                            *(s32 *)&record = *(s32 *)(*(s32 *)g_00ae23bc + value_3);
                            *(s32 *)((u8 *)&record + 4) = *(s32 *)(value_17 + 4);
                            *(s32 *)((u8 *)&record + 8) = *(s32 *)(value_17 + 8);
                            value_20 = value_17 + 16;
                            *(s32 *)((u8 *)&record + 12) = *(s32 *)(value_17 + 12);
                            ((T *)(u32)((u8 *)&record + 16))->copy_date(value_20);
                            *(s16 *)((u8 *)&record + 24) = *(s16 *)(value_17 + 24);
                            *(s32 *)((u8 *)&record + 26) = *(s32 *)(value_17 + 26);
                            *(s32 *)((u8 *)&record + 30) = *(s32 *)(value_17 + 30);
                            *(s8 *)((u8 *)&record + 34) = *(s8 *)(value_17 + 34);
                            *(s8 *)((u8 *)&record + 35) = *(s8 *)(value_17 + 35);
                            *(s32 *)((u8 *)&record + 36) = *(s32 *)(value_17 + 36);
                            value_19 = value_17 + 41;
                            *(s8 *)((u8 *)&record + 40) = *(s8 *)(value_17 + 40);
                            ((T *)(u32)((u8 *)&record + 41))->copy_date(value_19);
                            ((T *)(u32)((u8 *)&record + 49))->copy_date(value_17 + 49);
                            value_18 = value_17 + 62;
                            *(s32 *)((u8 *)&record + 49 + 8) = *(s32 *)(value_17 + 57);
                            *(s8 *)((u8 *)&record + 49 + 12) = *(s8 *)(value_17 + 61);
                            ((T *)(u32)((u8 *)&record + 62))->copy_date(value_18);
                            ((T *)(u32)((u8 *)&record + 70))->copy_date(value_17 + 70);
                            *(s32 *)((u8 *)&record + 78) = *(s32 *)(value_17 + 78);
                            *(s32 *)((u8 *)&record + 78 + 4) = *(s32 *)(value_17 + 82);
                            *(s8 *)((u8 *)&record + 78 + 8) = *(s8 *)(value_17 + 86);
                            *(s8 *)((u8 *)&record + 78 + 9) = *(s8 *)(value_17 + 87);
                            *(s8 *)((u8 *)&record + 78 + 10) = *(s8 *)(value_17 + 88);
                            *(s8 *)((u8 *)&record + 78 + 11) = *(s8 *)(value_17 + 89);
                            *(s8 *)((u8 *)&record + 78 + 12) = *(s8 *)(value_17 + 90);
                            *(s8 *)((u8 *)&record + 78 + 13) = *(s8 *)(value_17 + 91);
                            *(s8 *)((u8 *)&record + 78 + 14) = *(s8 *)(value_17 + 92);
                            *(s8 *)((u8 *)&record + 78 + 15) = *(s8 *)(value_17 + 93);
                            *(s8 *)((u8 *)&record + 78 + 16) = *(s8 *)(value_17 + 94);
                            *(s8 *)((u8 *)&record + 78 + 17) = *(s8 *)(value_17 + 95);
                            *(s8 *)((u8 *)&record + 78 + 18) = *(s8 *)(value_17 + 96);
                            *(s32 *)((u8 *)&record + 78 + 19) = *(s32 *)(value_17 + 97);
                            *(s32 *)((u8 *)&record + 78 + 23) = *(s32 *)(value_17 + 101);
                            *(s32 *)((u8 *)&record + 78 + 27) = *(s32 *)(value_17 + 105);
                            *(s8 *)((u8 *)&record + 78 + 31) = *(s8 *)(value_17 + 109);
                            value_12 = *(s32 *)g_00ae23bc;
                            value_11 = value_5 + value_12;
                            value_13 = value_12 + value_3;
                            *(s32 *)value_13 = *(s32 *)(value_5 + value_12);
                            *(s32 *)(value_13 + 4) = *(s32 *)(value_11 + 4);
                            *(s32 *)(value_13 + 8) = *(s32 *)(value_11 + 8);
                            value_16 = value_11 + 16;
                            *(s32 *)(value_13 + 12) = *(s32 *)(value_11 + 12);
                            ((T *)(value_13 + 16))->copy_date(value_16);
                            *(s16 *)(value_13 + 24) = *(s16 *)(value_11 + 24);
                            *(s32 *)(value_13 + 26) = *(s32 *)(value_11 + 26);
                            *(s32 *)(value_13 + 30) = *(s32 *)(value_11 + 30);
                            *(s8 *)(value_13 + 34) = *(s8 *)(value_11 + 34);
                            *(s8 *)(value_13 + 35) = *(s8 *)(value_11 + 35);
                            *(s32 *)(value_13 + 36) = *(s32 *)(value_11 + 36);
                            value_15 = value_11 + 41;
                            *(s8 *)(value_13 + 40) = *(s8 *)(value_11 + 40);
                            ((T *)(value_13 + 41))->copy_date(value_15);
                            ((T *)(value_13 + 49))->copy_date(value_11 + 49);
                            value_14 = value_11 + 62;
                            *(s32 *)(value_13 + 57) = *(s32 *)(value_11 + 57);
                            *(s8 *)(value_13 + 61) = *(s8 *)(value_11 + 61);
                            ((T *)(value_13 + 62))->copy_date(value_14);
                            ((T *)(value_13 + 70))->copy_date(value_11 + 70);
                            *(s32 *)(value_13 + 78) = *(s32 *)(value_11 + 78);
                            *(s32 *)(value_13 + 82) = *(s32 *)(value_11 + 82);
                            *(s8 *)(value_13 + 86) = *(s8 *)(value_11 + 86);
                            *(s8 *)(value_13 + 87) = *(s8 *)(value_11 + 87);
                            *(s8 *)(value_13 + 88) = *(s8 *)(value_11 + 88);
                            *(s8 *)(value_13 + 89) = *(s8 *)(value_11 + 89);
                            *(s8 *)(value_13 + 90) = *(s8 *)(value_11 + 90);
                            *(s8 *)(value_13 + 91) = *(s8 *)(value_11 + 91);
                            *(s8 *)(value_13 + 92) = *(s8 *)(value_11 + 92);
                            *(s8 *)(value_13 + 93) = *(s8 *)(value_11 + 93);
                            *(s8 *)(value_13 + 94) = *(s8 *)(value_11 + 94);
                            *(s8 *)(value_13 + 95) = *(s8 *)(value_11 + 95);
                            *(s8 *)(value_13 + 96) = *(s8 *)(value_11 + 96);
                            *(s32 *)(value_13 + 97) = *(s32 *)(value_11 + 97);
                            *(s32 *)(value_13 + 101) = *(s32 *)(value_11 + 101);
                            *(s32 *)(value_13 + 105) = *(s32 *)(value_11 + 105);
                            *(s8 *)(value_13 + 109) = *(s8 *)(value_11 + 109);
                            ((T *)(value_5 + *(s32 *)g_00ae23bc))->fn_005335f0((u32)(u8 *)&record);
                            value_10 = *(s32 *)g_00ae23bc;
                            value_9 = *(s32 *)(value_10 + value_3);
                            *(s32 *)(value_10 + value_3) = *(s32 *)(value_5 + value_10);
                            *(s32 *)(value_5 + *(s32 *)g_00ae23bc) = value_9;
                            value_8 = *(s32 *)g_00ae23bc;
                            value_7 = *(s32 *)(value_8 + value_3 + 57);
                            *(s32 *)(value_8 + value_3 + 57) = *(s32 *)(value_5 + value_8 + 57);
                            *(s32 *)(value_5 + *(s32 *)g_00ae23bc + 57) = value_7;
                            if (random_below(2) != 0) {
                                ((T *)(u32)(u8 *)&date)->copy_date(*(s32 *)g_00ae23bc + value_3 + 16);
                                ((T *)(*(s32 *)g_00ae23bc + value_3 + 16))->copy_date(value_5 + *(s32 *)g_00ae23bc + 16);
                                ((T *)(value_5 + *(s32 *)g_00ae23bc + 16))->copy_date((u32)(u8 *)&date);
                            }
                            value_4 = *(s32 *)g_00ae23bc;
                            value_2 = *(s32 *)(value_4 + value_3 + 97);
                            value_6 = *(s16 *)(value_2 + 5);
                            value = *(s16 *)(value_2 + 7);
                            *(s16 *)(value_2 + 5) = *(s16 *)(*(s32 *)(value_5 + value_4 + 97) + 5);
                            *(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + value_3 + 97) + 7) = *(s16 *)(*(s32 *)(value_5 + *(s32 *)g_00ae23bc + 97) + 7);
                            *(s16 *)(*(s32 *)(value_5 + *(s32 *)g_00ae23bc + 97) + 5) = value_6;
                            *(s16 *)(*(s32 *)(value_5 + *(s32 *)g_00ae23bc + 97) + 7) = value;
                        }
                    }
                }
            }
        L20_l:;
            ;
            swaps_left--;
        } while (swaps_left != 0);
}
}
