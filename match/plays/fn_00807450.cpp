#include "game.h"
struct T {
    s32 set_from_preset(s32);  // fn_0043f620
    s32 fn_0076d9b0(s32, s32);
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    s16 get_days_until_expiry();  // fn_0085fa00
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
namespace here {
    s8 fn_00543280(s32, s32, s32);
    s32 fn_005b7d20(s32);
}
void before() {}
// number 0x00800000

u32 SearchFilters::does_person_pass_filters(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    Nation *v7;
    s8 v8;
    Person *v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 *v15;
    s8 v16;
    Person *v17;
    s32 v18;
    char *v19;
    Continent *v20;
    Nation *v21;
    Club *v22;
    Nation *v23;
    Club *v24;
    Competition *v25;
    Club *v26;
    Club *v27;
    Continent *v28;
    Nation *v29;
    Nation *v30;
    double v31;
    s8 v32;
    Club *v33;
    NonPlayer *v34;
    Player *v35;
    s8 v36;
    s8 v37;
    s16 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s8 v45;
    s32 v46;
    Nation *v47;
    s32 v48;
    Club *v49;
    Nation *v50;
    s8 v51;
    s8 v52;
    s32 v53;
    s8 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    Nation *v58;
    Nation *v59;
    Nation *v60;
    Nation *v61;
    Nation *v62;
    Nation *v63;
    Nation *v64;
    Nation *v65;
    s32 v66;
    s32 v67;
    Club *v68;
    s32 v69;
    Search o_frame_218;
    v39 = -1;
    if (a1 == 0) {
        REPORT_ERROR(search_filters_source, 498);
        v1 = 0;
        return v1;
    }
    v57 = *(s32 *)self;
    v69 = *(s32 *)(self + 4);
    if (v57 != 0x14140081 || v69 != 0x44aaa884) {
        v17 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (v17 == 0) {
            REPORT_ERROR(search_filters_source, 511);
            v1 = 0;
            return v1;
        }
        v68 = v17->club;
        if (v68 != 0) {
            v66 = (s32)v68->nation;
            if (v66 != 0) {
                goto L17_l;
            }
        }
        v67 = (s32)v17->national_job_nation;
        if (v67 != 0) {
            v66 = *(s32 *)(v67 + 83);
        } else {
            v66 = (s32)v17->nation;
        }
    L17_l:;
        ;
        Money o_frame_0(v66);
        if (v66 == 0) {
            REPORT_ERROR(search_filters_source, 526);
            v1 = 0;
            return v1;
        }
        v9 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110);
        if ((v57 & 1) == 0) {
            v56 = v57 & 2;
            if (v56 != 0) {
                v65 = (Nation *)*(s32 *)&o_frame_0;
                if (v9->nation != v65 && v9->second_nation != v65) {
                    goto L217_l;
                }
            }
            if ((v57 & 4) != 0) {
                v64 = v9->nation;
                if (v64 == 0 || v64->group_membership != 2) {
                    v63 = v9->second_nation;
                    if (v63 == 0 || v63->group_membership != 2) {
                        goto L217_l;
                    }
                }
            }
            if ((v57 & 8) != 0) {
                v62 = v9->second_nation;
                if (v62 == 0 || *(s32 *)v62 != PAYS_BASQUE) {
                    goto L217_l;
                }
            }
            if ((v57 & 16) != 0) {
                v61 = v9->nation;
                if (v61 == 0 || *(s32 *)v61 != *(s32 *)(self + 24)) {
                    v60 = v9->second_nation;
                    if (v60 == 0 || *(s32 *)v60 != *(s32 *)(self + 24)) {
                        goto L217_l;
                    }
                }
            }
            if ((v57 & 32) != 0) {
                v59 = v9->nation;
                if (v59 == 0 || v59->actual_region != *(s8 *)(self + 28)) {
                    v58 = v9->second_nation;
                    if (v58 == 0 || v58->actual_region != *(s8 *)(self + 28)) {
                        goto L217_l;
                    }
                }
            }
            v55 = (s32)v17->national_job_nation;
            if (v55 != 0 && v9->player != 0 && (v56 != 0 && *(s32 *)&o_frame_0 == *(s32 *)(v55 + 83) && ((T *)competition_manager)->fn_0076d9b0((s32)v9, (s32)v17) == 0 || (*(s32 *)self & 16) != 0 && *(s32 *)(self + 24) == *(s32 *)*(s32 *)v17->national_job_nation->code && ((T *)competition_manager)->fn_0076d9b0((s32)v9, (s32)v17) == 0)) {
                goto L217_l;
            }
        }
        v53 = *(s32 *)self;
        if ((v53 & 128) == 0) {
            v54 = *(s8 *)&v9->year_of_birth;
            if ((v53 & 256) != 0 && v54 > 21 || (v53 & 512) != 0 && (v54 < 19 || v54 > 25) || (v53 & 1024) != 0 && (v54 < 20 || v54 > 30) || (v53 & 2048) != 0 && (v54 < 25 || v54 > 32) || (v53 & 0x1000) != 0 && v54 < 30 || (v53 & 0x2000) != 0 && v54 > 30 || (v53 & 0x4000) != 0 && (v54 < 30 || v54 > 40) || (v53 & 0x8000) != 0 && (v54 < 40 || v54 > 50) || (v53 & 0x10000) != 0 && (v54 < 50 || v54 > 60) || (v53 & 0x20000) != 0 && v54 < 60) {
                goto L217_l;
            }
        }
        if ((v53 & 0x40000) == 0) {
            if (*(s8 *)(self + 29) == 1) {
                v50 = (Nation *)*(s32 *)&o_frame_0;
                if (((T *)player_stats)->get_language_level((s32)v9, 0, v50->first_language, 1) < 4) {
                    v1 = 0;
                    return v1;
                }
            } else {
                v50 = (Nation *)*(s32 *)&o_frame_0;
            }
            if (*(s8 *)(self + 29) == 2) {
                v52 = v50->second_language;
                if (v52 >= 1 && v52 <= 64 && ((T *)player_stats)->get_language_level((s32)v9, 0, v52, 1) < 4) {
                    goto L217_l;
                }
            }
            if (*(s8 *)(self + 29) == 3) {
                v51 = v50->third_language;
                if (v51 >= 1 && v51 <= 64 && ((T *)player_stats)->get_language_level((s32)v9, 0, v51, 1) < 4) {
                    v1 = 0;
                    return v1;
                }
            }
        } else {
            v50 = (Nation *)*(s32 *)&o_frame_0;
        }
        v46 = *(s32 *)self;
        if ((v46 & 0x100000) == 0) {
            v49 = v9->club;
            if (v49 != 0) {
                v47 = v49->nation;
                if (v47 != 0) {
                    goto L100_l;
                }
            }
            v48 = (s32)v9->national_job_nation;
            if (v48 != 0 && v9->national_job != 11) {
                v47 = (Nation *)*(s32 *)(v48 + 83);
            } else {
                v47 = v9->nation;
            }
        L100_l:;
            ;
            if ((v46 & 0x200000) != 0 && v47 != v50 || (v46 & 0x400000) != 0 && v47 == v50 || (v46 & 0x800000) != 0 && (v47 == 0 || *(s32 *)v47 != *(s32 *)(self + 30)) || (v46 & 0x1000000) != 0 && (v47 == 0 || v47->actual_region != *(s8 *)(self + 34))) {
                goto L217_l;
            }
        }
        if ((v46 & 0x4000000) == 0) {
            v42 = (s32)contract_manager_2->find_contract(v9);
            if ((*(s32 *)self & 0x8000000) != 0 && *(s8 *)(self + 35) == -1 && v42 != 0 && (((StaffContracts *)v42)->is_rolling() == 0 || is_special_rules_nation(clubs[*(s32 *)(v42 + 4)].nation) == 0)) {
                goto L217_l;
            }
            if ((*(s32 *)self & 0x8000000) != 0) {
                v45 = *(s8 *)(self + 35);
                if (v45 >= 0 && v45 < 7) {
                    Money o_frame_26c(0);
                    if (v9->value > ((T *)&o_frame_26c)->set_from_preset(v45)) {
                        goto L217_l;
                    }
                }
            }
            if ((*(s32 *)self & 0x8000000) != 0 && *(s8 *)(self + 35) == 7) {
                Money o_frame_268(0);
                if (v9->value < ((T *)&o_frame_268)->set_from_preset(6)) {
                    v1 = 0;
                    return v1;
                }
            }
        } else {
            v42 = 0;
        }
        v44 = *(s32 *)self;
        if (((v44 & 0x10000000) != 0 || ((v44 & 0x20000000) == 0 || has_contract_status_flags(v9, 0) != 0) && ((*(s32 *)self & 0x40000000) == 0 || has_contract_status_flags_database(v9, 0) != 0)) && ((*(s32 *)(self + 4) & 0x40000000) != 0 || ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(v9, 0, 0) != 0)) {
            if ((*(s32 *)self & 0x80000000u | *(s32 *)(self + 4) & 3) != 0) {
                if (v42 == 0) {
                    v42 = (s32)contract_manager_2->find_contract(v9);
                }
                if ((*(s32 *)(self + 4) & 1) != 0 && v42 != 0 && ((StaffContracts *)v42)->is_rolling() == 0) {
                    goto L217_l;
                }
                v43 = *(s32 *)(self + 4) & 2;
                if (v43 != 0 && (v9->club == 0 || v42 == 0) || v43 != 0 && v42 != 0 && (((StaffContracts *)v42)->is_rolling() != 0 || ((T *)v42)->get_days_until_expiry() >= 365) || (*(s32 *)self & 0x80000000u) != 0 && (v42 == 0 || ((Person *)v42)->is_recently_joined(v17->club, 0, 0) != 0)) {
                    goto L217_l;
                }
            }
            if ((*(s32 *)(self + 4) & 4) == 0) {
                v39 = here::fn_005b7d20((s32)v9->player);
                v41 = *(s32 *)(self + 4);
                if ((v41 & 8) != 0 && (s8)(v39 & 1) == 0 || (v41 & 16) != 0 && (s8)(v39 & 6) == 0 || (v41 & 32) != 0 && (s8)(v39 & 56) == 0 || (v41 & 64) != 0 && (s8)(v39 & 64) == 0) {
                    goto L217_l;
                }
            }
            v38 = v39;
            if ((*(s32 *)(self + 4) & 128) == 0) {
                if ((s16)v39 == -1) {
                    v38 = here::fn_005b7d20((s32)v9->player);
                }
                v40 = *(s32 *)(self + 4);
                if ((v40 & 256) != 0 && (s8)(v38 & 128) == 0 || (v40 & 512) != 0 && (s16)(v38 & 256) == 0 && (s16)(v38 & 512) == 0 && (s16)(v38 & 1024) == 0 || (v40 & 1024) != 0 && (s16)(v38 & 2048) == 0) {
                    goto L217_l;
                }
            }
            if (v9->club != 0) {
                v32 = v9->club_job;
            } else {
                if (v9->national_job_nation != 0) {
                    v32 = v9->national_job;
                    if (v32 != 11) {
                        goto L175_l;
                    }
                }
                if (*(s8 *)(self + 36) != 9) {
                    v32 = v9->club_job;
                } else {
                    v32 = 0;
                }
            }
        L175_l:;
            ;
            if ((*(s32 *)(self + 4) & 2048) == 0) {
                v37 = *(s8 *)(self + 36);
                if (v37 == 1 && v32 != v37 || v37 == 2 && v32 != v37 && v32 != 3 && v32 != 4 || v37 == 3 && v32 != 5 && v32 != 12 || v37 == 4 && v32 != 6 && v32 != 7 && v32 != 13 || v37 == 5 && v32 != 8 && v32 != 15 || v37 == 6 && v32 != 9 || v37 == 7 && v32 != 10 || v37 == 8 && v32 != 11 && v32 != 12 && v32 != 13 && v32 != 15 || v37 == 9 && v32 != 0) {
                    goto L217_l;
                }
            }
            if ((*(s32 *)(self + 4) & 0x2000) == 0) {
                v36 = ((Injury *)(T *)g_00b63d28)->get_injury_state(v9);
                if ((*(s32 *)(self + 4) & 0x4000) != 0 && (v36 == 2 || v36 == 1)) {
                    goto L217_l;
                }
            }
            if ((*(s32 *)(self + 4) & 0x8000) == 0 && (*(s32 *)(self + 4) & 0x10000) != 0) {
                v33 = v17->club;
                if (v33 != 0) {
                    v35 = v9->player;
                    if (v35 != 0) {
                        if (v35->world_reputation <= v33->reputation + 0x1388) {
                            v31 = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(v9, v33, 1, 0, 1, 0);
                        } else {
                            goto L217_l;
                        }
                    } else {
                        v34 = v9->non_player;
                        if (v34 != 0) {
                            if (v34->world_reputation <= v33->reputation + 0x1388) {
                                v31 = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_staff_job_interest(v9, v33, 1, v32, 0);
                            } else {
                                goto L217_l;
                            }
                        } else {
                            goto L218_l;
                        }
                    }
                    if (v31 < 3.15) {
                        goto L217_l;
                    }
                } else {
                    goto L217_l;
                }
            }
        L218_l:;
            ;
            if ((*(s32 *)(self + 4) & 0x200000) == 0) {
                v19 = (char *)(self + 127);
                if (*(s8 *)(self + 127) != 0 && person_matches_text(v9, v19) == 0) {
                    v30 = v9->nation;
                    if (v30 == 0 || nation_matches_text(v30, v19) == 0) {
                        v29 = v9->nation;
                        if (v29 != 0) {
                            v28 = v29->continent;
                            if (v28 != 0 && continent_matches_text(v28, v19) != 0) {
                                goto L239_l;
                            }
                        }
                        v27 = v9->club;
                        if (v27 == 0 || club_matches_text(v27, v19) == 0) {
                            v26 = v9->club;
                            if (v26 != 0) {
                                v25 = v26->division;
                                if (v25 != 0 && competition_matches_text(v25, v19) != 0) {
                                    goto L239_l;
                                }
                            }
                            v24 = v9->club;
                            if (v24 != 0) {
                                v23 = v24->nation;
                                if (v23 != 0 && nation_matches_text(v23, v19) != 0) {
                                    goto L239_l;
                                }
                            }
                            v22 = v9->club;
                            if (v22 != 0) {
                                v21 = v22->nation;
                                if (v21 != 0) {
                                    v20 = v21->continent;
                                    if (v20 != 0 && continent_matches_text(v20, v19) != 0) {
                                        goto L239_l;
                                    }
                                }
                            }
                            v1 = 0;
                            return v1;
                        }
                    }
                }
            }
        L239_l:;
            ;
            v18 = *(s32 *)(self + 4);
            if ((v18 & 0x800000) == 0) {
                if ((v18 & 0x1000000) != 0 && *(s8 *)(a1 + 41) == 0) {
                    v1 = 0;
                    return v1;
                }
                if ((v18 & 0x2000000) != 0 && *(s8 *)(a1 + 42) == 0) {
                    v1 = 0;
                    return v1;
                }
            }
            if ((v18 & 0x20000) == 0) {
                v12 = 1;
                v13 = 0;
                v11 = 0;
                while (v12 <= 31) {
                    v15 = (s8 *)(v12 + self);
                    if (*(s8 *)(v12 + self + 36) > 1 || v15[67] < 20) {
                        if (here::fn_00543280((s32)v17, (s32)v9, v12) != 0) {
                            v16 = get_player_attribute(v9, v12);
                            if (v16 >= v15[36] && v16 <= v15[67]) {
                                v10 = v11 + 1;
                                if (v11 != *(s8 *)(self + 100) - 1) {
                                    v11 = v10;
                                } else {
                                    break;
                                }
                            }
                            v14 = v13 + 1;
                            v10 = v11;
                            if (v13 != *(s8 *)(self + 99) - 1) {
                                v13 = v14;
                            } else {
                                break;
                            }
                        } else {
                            goto L268_l;
                        }
                    }
                    v12++;
                    v10 = v11;
                }
                if (v10 < *(s8 *)(self + 100)) {
                    v1 = 0;
                    return v1;
                }
            }
            if ((*(s32 *)(self + 4) & 0x80000) == 0) {
                v4 = 1;
                v5 = 0;
                v3 = 0;
                while (v4 <= 12) {
                    v7 = (Nation *)(v4 + self);
                    if (*(s8 *)(v4 + self + 100) > 1 || v7->nationality[25] < 20) {
                        v8 = get_staff_attribute(v9, v4);
                        if (v8 >= v7->nationality[13] && v8 <= v7->nationality[25]) {
                            v2 = v3 + 1;
                            if (v3 != *(s8 *)(self + 126) - 1) {
                                v3 = v2;
                            } else {
                                break;
                            }
                        }
                        v6 = v5 + 1;
                        v2 = v3;
                        if (v5 != *(s8 *)(self + 125) - 1) {
                            v5 = v6;
                        } else {
                            break;
                        }
                    }
                    v4++;
                    v2 = v3;
                }
                if (v2 >= *(s8 *)(self + 126)) {
                    goto L269_l;
                }
            } else {
                goto L269_l;
            }
        L268_l:;
            ;
            v1 = 0;
            return v1;
        }
    L217_l:;
        ;
        v1 = 0;
        return v1;
    }
L269_l:;
    ;
    v1 = 1;
    return v1;
    return v1;
}
