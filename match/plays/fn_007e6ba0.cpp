#include "game.h"
struct T {

};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00b63d28;
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 RecordUtils::can_both_sides_play(s32 a1, s32 a2)
{
    char record_0[16];
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    Person *v9;
    Club *v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    Person *v18;
    Club *v19;
    s32 v20;
    Club *v21;
    Competition *v22;
    s32 v23;
    s16 *v24;
    s32 v25;
    s32 *v26;
    s16 v27;
    s16 v28;
    s32 v29;
    s16 v30;
    Competition *v31;
    Club *v32;
    v12 = 0;
    v16 = 0;
    v13 = 0;
    Date &o_frame_0 = *(new (record_0) Date);
    v15 = 0;
    if (a2 != 0) {
        if (*(s16 *)(a1 + 48) == 0) {
            v32 = (Club *)*(s32 *)(a1 + 28);
            if (*(s32 *)v32->nation == TURKEY) {
                v31 = v32->division;
                if (v31 == 0 || *(s32 *)v31 != g_009cf8d4) {
                    goto L64_l;
                }
            }
            v30 = *(s16 *)(a1 + 50);
            if (v30 != 1048 && v30 != 1049 && v30 != 160) {
                {
                Date o_frame_10(26, 11, *(s16 *)(a1 + 40), -1);
                v26 = (s32 *)&o_frame_10;
                v25 = *v26;
                v29 = v26[1];
                v27 = *(s16 *)(a1 + 40);
                v28 = *(s16 *)(a1 + 42);
                *(s32 *)(u8 (*)[8])(s32)&record_0[8] = v25;
                *(s32 *)((u8 *)(u8 (*)[8])(s32)&record_0[8] + 4) = v29;
                Date o_frame_18(v28, v27);
                v24 = (s16 *)(u32)&o_frame_18;
                if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&record_0[8] + 2) == v24[1] && (s16)v25 == *v24) {
                    v23 = 1;
                } else {
                    v23 = 0;
                }
                }
                if (v23 != 0) {
                    goto L64_l;
                }
            } else {
                goto L64_l;
            }
        } else {
            goto L64_l;
        }
    }
    v21 = (Club *)*(s32 *)(a1 + 28);
    v2 = 255;
    if (v21 != 0) {
        v22 = v21->division;
        v2 = 255;
        if (v22 != 0) {
            if (*(s32 *)v22 != SCOTTISH_PREMIER_DIVISION) {
                v2 = 255;
                if (*(s32 *)v21->nation != TURKEY) {
                    goto L18_l;
                }
            }
            v2 = 15;
            ((ClubRecords2 *)(u8 *)&o_frame_0)->copy_date((Date *)(u32)&Date(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40)));
        }
    }
L18_l:;
    ;
    if (has_internal_reserves((Club *)*(s32 *)(a1 + 28)) != 0 && has_internal_reserves((Club *)*(s32 *)(a1 + 32)) != 0) {
        v14 = 0;
        v20 = 0;
        for (v17 = 50; v17 != 0; v17--) {
            v19 = (Club *)*(s32 *)(a1 + 28);
            v18 = (Person *)*(s32 *)(v20 + (s32)v19 + 215);
            if (v18 == 0) {
                v15++;
            } else if (v18->club == v19 && ((Injury *)(T *)g_00b63d28)->get_injury_state(v18) == 0) {
                if (*(s32 *)v18 < person_count) {
                    v16++;
                }
                if ((s8)v2 != -1 && get_age_on_date(v18, (u32)(u8 *)&o_frame_0) <= 21) {
                    v12++;
                }
                if (((Bits0_1 *)(s32)&v18->playing_squad)->field == 0) {
                    if (*(s32 *)v18 < person_count) {
                        v13++;
                    }
                    v14++;
                }
            }
            v20 += 4;
        }
        if ((v14 >= 11 || v16 <= 36 && v15 >= -v14 + 14) && (is_managed_by_human((Club *)*(s32 *)(a1 + 28), 1, 1, 0, 0) == 0 || v14 >= 11 && v13 >= 1) && v12 >= (s8)v2) {
            v3 = 0;
            v7 = 0;
            v4 = 0;
            v6 = 0;
            v5 = 0;
            v11 = 0;
            for (v8 = 50; v8 != 0; v8--) {
                v10 = (Club *)*(s32 *)(a1 + 32);
                v9 = (Person *)*(s32 *)(v11 + (s32)v10 + 215);
                if (v9 == 0) {
                    v6++;
                } else if (v9->club == v10 && ((Injury *)(T *)g_00b63d28)->get_injury_state(v9) == 0) {
                    if (*(s32 *)v9 < person_count) {
                        v7++;
                    }
                    if ((s8)v2 != -1 && get_age_on_date(v9, (u32)(u8 *)&o_frame_0) <= 21) {
                        v3++;
                    }
                    if (((Bits0_1 *)(s32)&v9->playing_squad)->field == 0) {
                        if (*(s32 *)v9 < person_count) {
                            v4++;
                        }
                        v5++;
                    }
                }
                v11 += 4;
            }
            if ((v5 >= 11 || v7 <= 36 && v6 >= -v5 + 14) && (is_managed_by_human((Club *)*(s32 *)(a1 + 32), 1, 1, 0, 0) == 0 || v5 >= 11 && v4 >= 1)) {
                v1 = v3 >= (s8)v2;
                return v1;
            }
        }
    }
L64_l:;
    ;
    v1 = 0;
    return v1;
}
