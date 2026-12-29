#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };

struct Bits0_4 {
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ad9c6c[];
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 g_00ae23bc[];
extern "C" u8 non_players[];  // g_00ae23c0
extern "C" u8 g_00ae28f0[];
extern "C" u8 dispute_manager[];  // g_00ae2a30
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" u8 person_contract_index[];  // g_00ae2d0c
extern "C" u8 g_00b63d28[];
extern "C" u8 competition_manager[];  // g_00b74318
extern "C" u8 player_stats[];  // g_00b74350
extern "C" u8 staff_records[];  // g_00dd7f00
extern "C" u8 g_00de1f54[];
void balance_staff_attributes(s32);  // fn_00539490
s32 has_contract_status_flags(s32, s32);  // fn_00544520
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" double pow(double, double);
void compare_queue_entries();  // fn_007ae240
void compare_retirements();  // fn_007ae2a0
struct T {
    void return_from_awol(s32);  // fn_004196a0
    void end_unfit_spell(s32);  // fn_004197c0
    void remove_all_offers(s32);  // fn_004ccbf0
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_second_contract(s32);  // fn_004cf6d0
    void clear_first_contract(s32);  // fn_004d0b50
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void clear_ban_history(s32);  // fn_0055e1d0
    void remove_dispute(s32);  // fn_0056a090
    void free_injury_history(s32);  // fn_00631f90
    void remove_from_candidates(s32);  // fn_00775ba0
    void process_due_retirements();  // fn_007a59e0
    void remove_pooled_staff(s32);  // fn_007a82b0
    void add_pooled_player(s32, s32, s32);  // fn_007a8350
    void remove_retirement(s32);  // fn_007a8690
    void queue_person_for_rebirth(s32);  // fn_007a87d0
    void send_retirement_news(s32, u8, u8);  // fn_007a92e0
    void send_retirement_announcement(s32, s8);  // fn_007aa340
    void remove_from_squads(s32);  // fn_007aace0
    void remove_from_jobs(s32);  // fn_007aaeb0
    void turn_player_into_staff(s32);  // fn_007ab340
    void clear_player_stats(s32);  // fn_007c6650
    void withdraw_person_interest(s32, u8);  // fn_00842b00
    void update_shortlist_entry(s32, s32, s32, s32);  // fn_00843e10
    void set_new_contract(s32, s32);  // fn_0085e960
    void clear_clauses_and_bonuses();  // fn_0085f800
    void clear_staff_record(s32);  // fn_0086fc20
    s32 is_person_wanted(s32, s32);  // fn_008cde70
};

inline s32 add_i(s16 a, double b) { return (s32)(a + b); }
inline double tq(double x) { return x * 0.75; }
struct R9 { u8 a[8]; s8 f; };
struct K9 { s32 id; };
struct X9 { u8 g[220]; R9 *tab; void set(s32 i, s8 v) { tab[i].f = v; } R9 &at(s32 i) { return tab[i]; } };
void T::process_due_retirements()
{
    s32 self = (s32)this;
    u8 local_28[8];
    u8 local_20[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    double v25;
    double v26;
    double v27;
    double v28;
    double v29;
    double v30;
    double v31;
    double v32;
    double v33;
    double v34;
    double v35;
    double v36;
    double v37;
    double v38;
    double v39;
    double v40;
    double v41;
    double v42;
    double v43;
    double v44;
    double v45;
    double v46;
    double v47;
    double v48;
    double v49;
    double v50;
    double v51;
    double v52;
    double v53;
    double v54;
    double v55;
    double v56;
    double v57;
    s16 v58;
    double v59;
    s8 v60;
    s32 v61;
    s8 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    Held4 o_frame;
    fn_00945333(*(s32 *)(self + 4), *(s32 *)(self + 8), 26, (u32)compare_retirements);
    v1 = *(s32 *)(self + 8);
    v3 = *(s32 *)(self + 4);
    for (v2 = 0; v2 < v1; v2++) {
        *(Words2 *)local_28 = *(Words2 *)game_date;
        if (date_later((u32)local_28, v3 + 16) != 0) {
            v8 = *(s32 *)g_00ae23bc;
            v7 = *(s32 *)v3 * 110 + v8;
            v8 = v7;
            if (*(s8 *)(v7 + 24) < 30 && *(s8 *)(v3 + 24) != 8 && (*(s32 *)(v8 + 57) != 0 || ((Bits0_4 *)(*(s32 *)v8 * 79 + *(s32 *)person_contract_index + 11))->field != 0)) {
                ((T *)self)->remove_retirement(v3);
            } else {
                if (((T *)*(s32 *)contract_manager_2)->find_second_contract(v8) != 0) {
                    *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) & 207;
                    ((T *)self)->remove_retirement(v3);
                } else {
                    if (((T *)*(s32 *)g_00de1f54)->is_person_wanted(v8, 0) != 0) {
                        *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) & 207;
                        ((T *)self)->remove_retirement(v3);
                    } else {
                        v69 = *(s32 *)(v3 + 4);
                        if (v69 != -1 || *(s32 *)(v8 + 57) == 0) {
                            v70 = *(s32 *)(v8 + 57);
                            if (v70 == 0 || *(s32 *)v70 == v69) {
                                goto L23_l;
                            }
                        }
                        if (((T *)(u32)game_date)->get_days_since(*(s32 *)(v8 + 62), *(s32 *)(v8 + 66)) < 210 && *(s8 *)(v8 + 24) < 38) {
                            v68 = ((T *)*(s32 *)contract_manager_2)->find_contract(v8);
                            if (v68 != 0 && has_contract_status_flags(v8, 0) == 0 && *(s32 *)(v68 + 69) == 0) {
                                *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) & 207;
                                ((T *)self)->remove_retirement(v3);
                                continue;
                            }
                            goto L26_l;
                        }
                    L23_l:;
                        ;
                        if (*(s32 *)(v8 + 57) == 0 && *(s32 *)(v3 + 4) != -1) {
                            *(s32 *)(v3 + 4) = -1;
                        }
                    L26_l:;
                        ;
                        ((T *)self)->send_retirement_news(v8, *(s8 *)(v3 + 24), *(s8 *)(v3 + 25));
                        ((T *)*(s32 *)contract_manager_2)->remove_all_offers(v8);
                        if (*(s32 *)(v8 + 97) != 0 && *(s32 *)(v8 + 105) != 0) {
                            if (((T *)*(s32 *)contract_manager_2)->find_contract(v8) != 0) {
                                ((T *)((T *)*(s32 *)contract_manager_2)->find_contract(v8))->clear_clauses_and_bonuses();
                            }
                        } else {
                            ((T *)*(s32 *)contract_manager_2)->clear_first_contract(v8);
                        }
                        ((T *)*(s32 *)competition_manager)->remove_from_candidates(v8);
                        v66 = *(s32 *)(*(s32 *)g_00de1f54 + 2134);
                        if (v66 != 0) {
                            v67 = *(s32 *)(v8 + 57);
                            if (v67 != 0) {
                                ((T *)v66)->update_shortlist_entry(v8, v67, 4, 2);
                            }
                            ((T *)v66)->withdraw_person_interest(v8, 0);
                            v65 = *(s32 *)(v8 + 57);
                            if (v65 != 0) {
                                ((R9 *)*(s32 *)(v66 + 220))[*(u32 *)v65].f = 100;
                            }
                        }
                        if (*(s32 *)(v8 + 97) != 0) {
                            ((T *)self)->remove_from_squads(v8);
                            if (*(s32 *)(v8 + 57) == 0) {
                                ((T *)*(s32 *)contract_manager_2)->clear_first_contract(v8);
                            }
                            ((T *)*(s32 *)g_00ad9c6c)->return_from_awol(v8);
                            ((T *)*(s32 *)g_00ad9c6c)->end_unfit_spell(v8);
                            ((T *)*(s32 *)dispute_manager)->remove_dispute(v8);
                            if (*(s32 *)(v8 + 97) != 0) {
                                if (*(s32 *)(v8 + 105) != 0) {
                                    goto L125_l;
                                }
                                if (random_below(*(s8 *)(v8 + 91)) > random_below(100)) {
                                    if ((random_below(add_i(*(s16 *)(*(s32 *)(v8 + 97) + 11), pow((float)*(u8 *)(v8 + 34), 3.0))) >random_below(0xc350) || *(s16 *)(*(s32 *)(v8 + 26) + 142) * *(u8 *)(v8 + 34) > random_below(0x30d40) + 0x30d40) && *(s32 *)(self + 32) > 2) {
                                        *(s32 *)(v8 + 105) = *(s32 *)non_players + *(s32 *)*(s32 *)(self + 28) * 68;
                                        ((T *)self)->remove_pooled_staff(*(s32 *)*(s32 *)(self + 28));
                                        if (*(s8 *)(*(s32 *)(v8 + 97) + 15) == 20) {
                                            v61 = *(s32 *)(v8 + 105);
                                            v62 = *(s8 *)(v61 + 16);
                                            v60 = *(s8 *)(v61 + 17);
                                            if (v62 > v60) {
                                                *(s8 *)(v61 + 17) = v62;
                                                *(s8 *)(*(s32 *)(v8 + 105) + 16) = v60;
                                                if (random_below(4) == 0) {
                                                    *(s8 *)(*(s32 *)(v8 + 105) + 17) = random_below(50) + 50;
                                                }
                                            }
                                        }
                                        balance_staff_attributes(v8);
#define MX(a, b) ((a) > (b) ? (a) : (b))
#define MN(a, b) ((a) < (b) ? (a) : (b))
#define PW pow((float)*(u8 *)(v8 + 34), 2.0)
#define OLD(o) (double)*(s16 *)(*(s32 *)(v8 + 97) + (o))
#define NEW(o) *(s16 *)(*(s32 *)(v8 + 105) + (o))
                                        v58 = *(s16 *)(*(s32 *)(v8 + 97) + 11);
                                        if (v58 > 0x1d4c) {
                                            NEW(10) = (s32)MN(MX(PW, (double)v58) * 0.9, 7500.0);
                                            NEW(8) = (s32)MN(MX(PW, OLD(9)) * 0.9, 7500.0);
                                            NEW(12) = (s32)MN(MX(tq(PW), OLD(13)) * 0.9, 5750.0);
                                        } else if (random_below(*(s8 *)(v8 + 87)) != 0) {
                                            NEW(10) = (s32)MN(MX(PW, OLD(11)) * 0.75, 6000.0);
                                            NEW(8) = (s32)MN(MX(PW, OLD(9)) * 0.75, 6000.0);
                                            NEW(12) = (s32)MN(MX(tq(PW), OLD(13)) * 0.75, 3750.0);
                                        } else {
                                            NEW(10) = (s32)MN(MX(PW, OLD(11)) * 0.5, 4500.0);
                                            NEW(8) = (s32)MN(MX(PW, OLD(9)) * 0.5, 4500.0);
                                            NEW(12) = (s32)MN(MX(tq(PW), OLD(13)) * 0.5, 1.0);
                                        }
                                    }
                                }
                            }
                        }
                        if (*(s32 *)(v8 + 105) == 0) {
                            goto L137_l;
                        }
                    L125_l:;
                        ;
                        if (*(s32 *)(v8 + 97) != 0) {
                            ((T *)*(s32 *)player_stats)->clear_player_stats(v8);
                            ((T *)*(s32 *)g_00ae28f0)->clear_ban_history(v8);
                            ((T *)*(s32 *)g_00b63d28)->free_injury_history(v8);
                            v19 = *(s32 *)(v8 + 26);
                            if (v19 != 0) {
                                v22 = *(s32 *)(v8 + 30);
                                if (v22 != 0) {
                                    ((T *)self)->add_pooled_player(*(s32 *)v8, *(s32 *)v19, *(s32 *)v22);
                                } else {
                                    ((T *)self)->add_pooled_player(*(s32 *)v8, *(s32 *)v19, -1);
                                }
                            } else {
                                ((T *)self)->add_pooled_player(*(s32 *)v8, random_below(*(s32 *)nation_count), -1);
                            }
                            *(s32 *)(v8 + 97) = 0;
                            *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) & 207;
                            *(s8 *)(v8 + 95) = 1;
                            if (*(s32 *)(v8 + 57) != 0) {
                                v15 = ((T *)*(s32 *)contract_manager_2)->find_contract(v8);
                                if (v15 != 0) {
                                    ((T *)v15)->set_new_contract(v8, 0);
                                    ((T *)self)->remove_retirement(v3);
                                    continue;
                                }
                            }
                            goto L160_l;
                        }
                    L137_l:;
                        ;
                        *(s32 *)&o_frame = *(s32 *)v3;
                        if (*(s8 *)(v8 + 24) < 30) {
                            *(s16 *)((u8 *)&o_frame + 4) = *(s16 *)game_date;
                        } else {
                            v10 = random_below(65) + *(s32 *)game_date + 1;
                            *(s16 *)((u8 *)&o_frame + 4) = v10;
                            if (v10 > 365) {
                                *(s16 *)((u8 *)&o_frame + 4) = random_below(35);
                                *(s16 *)((u8 *)&o_frame + 6) = *(s16 *)game_year + 1;
                                goto L140_l;
                            }
                        }
                        *(s16 *)((u8 *)&o_frame + 6) = *(s16 *)game_year;
                    L140_l:;
                        ;
                        *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) & 239 | 32;
                        v14 = *(s32 *)(v8 + 105);
                        if (v14 != 0) {
                            ((T *)*(s32 *)staff_records)->clear_staff_record(v14);
                            v13 = *(s32 *)(v8 + 57);
                            if (v13 != 0 && *(s8 *)(v8 + 61) != 5) {
                                if (is_managed_by_human(v13, 1, 1, 0, 0) != 0) {
                                    v12 = *(s8 *)(v8 + 61);
                                    if (v12 != 1 && v12 != 3 && v12 != 2 && v12 != 4) {
                                        goto L158_l;
                                    }
                                }
                                if (random_below(4) == 0) {
                                    v11 = *(s8 *)(v8 + 61);
                                    if (v11 != 1 && v11 != 3 && v11 != 2 && v11 != 4 && v11 != 10 && v11 != 9) {
                                        goto L158_l;
                                    }
                                }
                                ((T *)self)->turn_player_into_staff(v8);
                                ((T *)self)->remove_retirement(v3);
                                continue;
                            }
                        L158_l:;
                            ;
                            ((T *)self)->remove_from_jobs(v8);
                            ((T *)self)->queue_person_for_rebirth((u32)(u8 *)&o_frame);
                            ((T *)self)->remove_retirement(v3);
                            continue;
                        }
                        ((T *)self)->queue_person_for_rebirth((u32)(u8 *)&o_frame);
                    L160_l:;
                        ;
                        ((T *)self)->remove_retirement(v3);
                    }
                }
            }
        } else {
            if (*(s8 *)(v3 + 25) != 0) {
                break;
            }
            *(Words2 *)local_20 = *(Words2 *)game_date;
            if (date_later((u32)local_20, v3 + 8) == 0) {
                break;
            }
            v5 = *(s32 *)v3;
            if ((s8)(*(s8 *)(v5 * 79 + *(s32 *)person_contract_index + 11) & 48) != 16) {
                ((T *)self)->send_retirement_announcement(*(s32 *)g_00ae23bc + v5 * 110, *(s8 *)(v3 + 24));
            }
            *(s8 *)(v3 + 25) = 1;
            *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)person_contract_index + 11) & 223 | 16;
            v3 += 26;
        }
    }
    fn_00945333(*(s32 *)(self + 16), *(s32 *)(self + 20), 12, (u32)compare_queue_entries);
}
