#include "game.h"
struct T {
    s8 is_person_awol(s32, s32);  // fn_00418f60
    s8 get_injury_state(s32);  // fn_0062c400
    void add_player_comment_news(s32, s32, s32);  // fn_0072bbf0
    double rate_player_for_comment(s32, s32, s32, s32, float, float);  // fn_00736720
    void change_fan_confidence(s32, s32, s32, s32, float);  // fn_00738340
    void change_board_confidence(s32, s32, s32, s32, float, s32);  // fn_007386f0
    void add_transfer_rumour_reaction(s32, s32, s32, s32);  // fn_00743370
};
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma optimize("g", off)     // with it Visual C++ 6 ends with an internal error (C1001)

s32 Media::apply_comment_reaction(Club *a1, s32 a2, s32 a3, float a4, float a5, s16 a6, Person *a7)
{
    s32 *self = (s32 *)this;
    s32 v1;
    s32 v2;
    Person *v3;
    s32 v4;
    float v5;
    double v6;
    float v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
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
    s8 v25;
    s8 v26;
    s32 v27;
    char *v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s8 v35;
    s32 v36;
    s32 *v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s8 v45;
    s8 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s8 v51;
    s8 v52;
    s32 v53;
    s32 v54;
    s8 v55;
    Player *v56;
    s8 v57;
    Player *v58;
    s32 v59;
    s8 v60;
    Player *v61;
    Player *v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s8 v72;
    Player *v73;
    s32 v74;
    s8 v75;
    s8 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s8 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    double v92;
    Person *v93;
    s32 v94;
    s32 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s16 v101;
    s32 v102;
    ManagerManager *v103;
    v103 = manager_manager;
    v49 = 1;
    v92 = 0.25;
    if (a1 != 0) {
        *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)v103 + 10) += a6;
        v102 = *(s32 *)a1 * 73 + *(s32 *)v103 + 10;
        v101 = *(s16 *)v102;
        if (v101 < 1) {
            v100 = 1;
        } else if (v101 > 0x2710) {
            v100 = 0x2710;
        } else {
            v100 = v101;
        }
        *(s16 *)v102 = v100;
    }
    v93 = a1->chairman;
    if (v93 != 0) {
        v92 = (double)(v93->ambition - 10) * 0.05 + 1.0;
    }
    v11 = 19;
    if ((s16)a2 == 19) {
    } else {
        v11 = 0;
    }
    v43 = 0;
    v2 = (s32)a7;
    if (a7 != 0) {
        v2 = contract_manager_2->find_contract_with_club(a7, a1);
        if (v2 != 0) {
            v7 = ((T *)self)->rate_player_for_comment((s32)a7, (s32)a1, v2, a2, a5, a4);
            v5 = (double)(a7->pressure - 10) * 0.06666667014360428 + (double)*(s8 *)(v2 + 68) * 0.006666666828095913;
            if (is_disliked_person_of(a1->manager, a7) != 0) {
                v6 = v5 - 1.0;
            } else if (is_favourite_person_of(a1->manager, a7) != 0) {
                v6 = v5 + 1.0;
            } else {
                goto L18_l;
            }
            v5 = v6;
        L18_l:;
            ;
            v97 = 0;
            v96 = self[2];
            v49 = 1;
            if (v96 > 0) {
                v99 = *(s32 *)a7;
                v98 = *self + 16;
                do {
                    if (*(s32 *)(v98 - 8) == v99 && *(s8 *)v98 == 2) {
                        v5 = v5 - 1.0;
                        v95 = random_below(a7->temperament);
                        v49 = 1;
                        if (v95 < random_below(6)) {
                            v49 = 0;
                            goto L26_l;
                        }
                        goto L26_l;
                    }
                    v97 = v97 + 1;
                    v98 = v98 + 23;
                } while (v97 < v96);
                v49 = 1;
            }
        L26_l:;
            ;
            if ((a3 & 1024) != 0) {
                v91 = (s32)(((double)v7 - v5) * 225.0);
                if ((a3 & 256) != 0) {
                    if (does_club_favour_person(a7, a1) != 0) {
                        ((T *)self)->change_fan_confidence((s32)a1, (s32)a7, a2, v91 + 1000, a5);
                    } else if (does_club_dislike_person(a7, a1) != 0) {
                        ((T *)self)->change_fan_confidence((s32)a1, (s32)a7, a2, v91 - 1000, a5);
                    } else {
                        ((T *)self)->change_fan_confidence((s32)a1, (s32)a7, a2, v91, a5);
                    }
                    if (is_favourite_person_of(a7, a1->chairman) != 0) {
                        ((T *)self)->change_board_confidence((s32)a1, (s32)a7, a2, (s32)(v92 * 1000.0 + (double)(s16)v91), a5, 0);
                    } else if (is_disliked_person_of(a7, a1->chairman) != 0) {
                        ((T *)self)->change_board_confidence((s32)a1, (s32)a7, a2, (s32)((double)(s16)v91 - v92 * 1000.0), a5, 0);
                    } else {
                        ((T *)self)->change_board_confidence((s32)a1, (s32)a7, a2, v91, a5, 0);
                    }
                } else if ((s8)(a3 & 128) != 0) {
                    if (does_club_favour_person(a7, a1) != 0) {
                        ((T *)self)->change_fan_confidence((s32)a1, (s32)a7, a2, -v91 - 1000, a5);
                    } else if (does_club_dislike_person(a7, a1) != 0) {
                        ((T *)self)->change_fan_confidence((s32)a1, (s32)a7, a2, -v91 + 1000, a5);
                    } else {
                        ((T *)self)->change_fan_confidence((s32)a1, (s32)a7, a2, -v91, a5);
                    }
                    if (is_favourite_person_of(a7, a1->chairman) != 0) {
                        ((T *)self)->change_board_confidence((s32)a1, (s32)a7, a2, (s32)(v92 * -1000.0 - (double)(s16)v91), a5, 0);
                    } else if (is_disliked_person_of(a7, a1->chairman) != 0) {
                        ((T *)self)->change_board_confidence((s32)a1, (s32)a7, a2, (s32)(v92 * 1000.0 - (double)(s16)v91), a5, 0);
                    } else {
                        ((T *)self)->change_board_confidence((s32)a1, (s32)a7, a2, -v91, a5, 0);
                    }
                } else {
                    if (does_club_favour_person(a7, a1) != 0) {
                        v89 = abs((s16)v91 / 2);
                        ((T *)self)->change_fan_confidence((s32)a1, (s32)a7, a2, -v89 - 200, a5);
                    } else {
                        v94 = does_club_dislike_person(a7, a1);
                        v90 = (s16)v91;
                        if (v94 != 0) {
                            v89 = abs(v90 / 2);
                            ((T *)self)->change_fan_confidence((s32)a1, (s32)a7, a2, -v89 + 200, a5);
                        } else {
                            v89 = abs(v90 / 2);
                            ((T *)self)->change_fan_confidence((s32)a1, (s32)a7, a2, -v89, a5);
                        }
                    }
                    if (is_favourite_person_of(a7, a1->chairman) != 0) {
                        ((T *)self)->change_board_confidence((s32)a1, (s32)a7, a2, (s32)(v92 * -200.0 - (double)v89), a5, 0);
                    } else if (is_disliked_person_of(a7, a1->chairman) != 0) {
                        ((T *)self)->change_board_confidence((s32)a1, (s32)a7, a2, (s32)(v92 * 200.0 - (double)v89), a5, 0);
                    } else {
                        ((T *)self)->change_board_confidence((s32)a1, (s32)a7, a2, -v89, a5, 0);
                    }
                }
            }
            v43 = 0;
            a5 = v5;
            if ((s8)(a3 & 128) == 0) {
                v43 = 0;
                a5 = v5;
                if ((a3 & 256) == 0) {
                    v43 = 1;
                    a5 = v5;
                    if (v7 > v5 + 1.0) {
                        a3 = a3 | 128;
                        v43 = 1;
                        a5 = v5;
                    }
                }
            }
        } else {
            return v2;
        }
    }
    v1 = 0;
    while (v1 < 50) {
        v3 = a1->squad[v1];
        if (v3 != 0 && v3->player != 0 && *(s32 *)v3 < person_count) {
            v10 = contract_manager_2->find_contract_with_club(v3, a1);
            if (v10 != 0) {
                v88 = random_below(*(s8 *)(v10 + 61) + 150);
                if (v88 >= random_below(100)) {
                    if ((s8)(a3 & 1) != 0) {
                        adjust_player_morale(v3, 5, 1);
                    } else if ((s8)(a3 & 2) != 0) {
                        adjust_player_morale(v3, -5, 1);
                    } else if ((s8)(a3 & 4) != 0) {
                        v87 = random_below(4);
                        adjust_player_morale(v3, (s8)(v87 - random_below(4)), 1);
                    } else {
                        if ((s8)(a3 & 8) != 0) {
                            v86 = random_below(v3->ambition);
                            if (v86 > random_below(20)) {
                                v85 = random_below(v3->professionalism);
                                if (v85 < random_below(20)) {
                                    adjust_player_morale(v3, -5, 1);
                                    goto L110_l;
                                }
                            }
                            v82 = random_below(v3->professionalism);
                            v83 = 20;
                            goto L126_l;
                        }
                        if ((s8)(a3 & 16) != 0) {
                            v80 = random_below(v3->professionalism);
                            if (v80 > random_below(20)) {
                                v82 = random_below(v3->ambition);
                                v83 = 20;
                                goto L126_l;
                            }
                            goto L111_l;
                        }
                        if ((s8)(a3 & 32) != 0) {
                            v79 = random_below((s32)((double)v3->ambition + a4));
                            if (v79 > random_below(10)) {
                                v78 = random_below(v3->professionalism);
                                if (v78 < random_below((s32)(a4 + 30.0))) {
                                    adjust_player_morale(v3, -8, 1);
                                    goto L110_l;
                                }
                            }
                            v82 = random_below(v3->professionalism);
                            v81 = random_below((s32)(a4 + 30.0));
                            goto L128_l;
                        }
                        if ((a3 & 512) != 0 && a7 != v3) {
                            adjust_player_morale(a7, -8, 1);
                            v75 = a7->temperament * 3 - 100;
                            v76 = *(s8 *)(v10 + 68);
                            v77 = v76 + v75;
                            if (v77 > 100) {
                                *(s8 *)(v10 + 68) = 100;
                            } else if (v77 < -100) {
                                *(s8 *)(v10 + 68) = -100;
                            } else {
                                *(s8 *)(v10 + 68) = v76 + v75;
                            }
                            if (random_below(a7->professionalism) == 0) {
                                v74 = random_below(a7->temperament);
                                if (v74 == 0) {
                                    add_disliked_person(v3, a1->manager, v74);
                                    ((StaffContracts *)v10)->add_complaint(8, 0);
                                    goto L112_l;
                                }
                                goto L111_l;
                            }
                            goto L111_l;
                        }
                        goto L112_l;
                    L110_l:;
                        ;
                    L111_l:;
                        ;
                        goto L112_l;
                    L126_l:;
                        ;
                        v81 = random_below(v83);
                    L128_l:;
                        ;
                        if (v82 > v81) {
                            adjust_player_morale(v3, random_below(5), 1);
                            goto L110_l;
                        }
                        goto L111_l;
                    }
                L112_l:;
                    ;
                    if ((s8)(a3 & 64) != 0 && *(u8 *)(*(s32 *)v3 * 79 + (s32)person_contract_index + 10) < 50 && random_below(v3->professionalism) == 0) {
                        v84 = *(s32 *)v3 * 79 + (s32)person_contract_index + 10;
                        *(s8 *)v84 += random_below(20);
                    }
                    if (a7 != 0) {
                        if ((s8)(a3 & 128) != 0) {
                            if (v3 == a7) {
                                adjust_player_morale(a7, -5, 1);
                                if ((s16)a2 == 6 && random_below(a7->player->dirtiness) == 0) {
                                    v73 = a7->player;
                                    v72 = v73->dirtiness;
                                    if (v72 > 10) {
                                        v73->dirtiness += -1 - random_below(3);
                                    } else if (v72 > 4) {
                                        v73->dirtiness = v72 - 1;
                                    }
                                }
                                if (random_below(a7->pressure) == 0) {
                                    if (*(s8 *)&a7->year_of_birth < 24) {
                                        v71 = random_below(a7->pressure);
                                        if (v71 >= random_below(15)) {
                                            if (*(s8 *)&a7->year_of_birth < 24) {
                                                goto L156_l;
                                            }
                                        } else {
                                            goto L155_l;
                                        }
                                    }
                                    v70 = random_below(a7->pressure);
                                    if (v70 >= random_below(6)) {
                                        goto L156_l;
                                    }
                                L155_l:;
                                    ;
                                    ((StaffContracts *)v2)->add_complaint(0x100000, 0);
                                }
                            L156_l:;
                                ;
                                v68 = *self;
                                for (v67 = 0; v67 < self[2]; v67 = v67 + 1) {
                                    if (*(s32 *)(v68 + 16 - 8) == *(s32 *)a7 && *(s8 *)(v68 + 16) == 2) {
                                        goto L175_l;
                                    }
                                    v68 = v68 + 23;
                                }
                                v65 = random_below(a7->player->work_rate);
                                if (v65 > random_below(20)) {
                                    v64 = random_below(a7->professionalism);
                                    if (v64 > random_below(20)) {
                                        v63 = random_below(30);
                                        v62 = a7->player;
                                        if (v62->consistency < v63) {
                                            v62->consistency += random_below(5);
                                            v61 = a7->player;
                                            v60 = v61->consistency;
                                            if (v60 > 20) {
                                                v59 = 20;
                                            } else {
                                                v59 = v60;
                                            }
                                            v61->consistency = v59;
                                        }
                                        v58 = a7->player;
                                        v57 = v58->work_rate;
                                        if (v57 < random_below(30)) {
                                            v58->work_rate = v57 + 1;
                                            v56 = a7->player;
                                            v55 = v56->work_rate;
                                            if (v55 > 20) {
                                                v54 = 20;
                                            } else {
                                                v54 = v55;
                                            }
                                            v56->work_rate = v54;
                                        }
                                        *(s8 *)(*(s32 *)a7 * 79 + (s32)person_contract_index + 10) = 0;
                                    }
                                }
                            L175_l:;
                                ;
                                if (v7 > a5 + 0.5) {
                                    v51 = *(s8 *)(v2 + 68);
                                    v52 = a7->temperament * 3 - 100;
                                    v53 = v52 + v51;
                                    if (v53 > 100) {
                                        *(s8 *)(v2 + 68) = 100;
                                    } else if (v53 < -100) {
                                        *(s8 *)(v2 + 68) = -100;
                                    } else {
                                        *(s8 *)(v2 + 68) = v52 + v51;
                                    }
                                    if (random_below(a7->professionalism) == 0) {
                                        add_disliked_person(a7, a1->manager, 1);
                                        ((StaffContracts *)v2)->add_complaint(8, 0);
                                    } else {
                                        if (*(s32 *)(v10 + 69) == 0 && a7->player->morale > random_below(30) + 10 && v43 == 0) {
                                            ((Media *)self)->add_player_quoted_news(a7, a1, (s16)a2, 2);
                                        }
                                        if ((s16)v11 != 0) {
                                            ((StaffContracts *)v2)->add_concern(128);
                                        } else {
                                            ((StaffContracts *)v2)->add_complaint(0x80000, 0);
                                        }
                                    }
                                    if (random_below(a7->temperament) == 0) {
                                        if (((s16)a2 == 30 || (s16)a2 == 32) && ((*(s32 *)(v10 + 69) & 0x40000) != 0 || random_below(a7->pressure) == 0)) {
                                            if (v43 != 0) {
                                                ((T *)self)->add_transfer_rumour_reaction((s32)a7, (s32)a1, 3, a2);
                                            } else {
                                                ((T *)self)->add_transfer_rumour_reaction((s32)a7, (s32)a1, 2, a2);
                                            }
                                        } else if ((s16)v11 == 0 && v43 == 0) {
                                            ((T *)self)->add_transfer_rumour_reaction((s32)a7, (s32)a1, 0, a2);
                                        }
                                        v50 = *(s32 *)a7 * 79 + (s32)person_contract_index + 10;
                                        *(s8 *)v50 += random_below(15);
                                    }
                                    if (((s16)a2 == 1 || (s16)a2 == 30 || (s16)a2 == 3) && v43 == 0 && ((T *)g_00ad9c6c)->is_person_awol((s32)a7, 0) == 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(a7, 0) == 0 && random_below(a7->loyalty) == 0 && random_below(a7->pressure) == 0 && is_foreign_player(a7, a1->nation, 1) != 0 && *(s8 *)(v10 + 68) < -50) {
                                        ((Awol *)(T *)g_00ad9c6c)->send_person_awol(a7, 0, 0);
                                        goto L405_l;
                                    }
                                    goto L405_l;
                                }
                                if (v7 < a5 - 0.5) {
                                    if ((s8)v49 != 0) {
                                        v48 = random_below(a7->professionalism + a7->loyalty);
                                        if (v48 > random_below(120)) {
                                            ((T *)self)->add_player_comment_news((s32)a7, (s32)a1, a2);
                                            goto L405_l;
                                        }
                                    }
                                    if (*(s32 *)(v10 + 69) == 0 && a7->player->morale > random_below(40) + 15 && (s16)v11 == 0 && v43 == 0) {
                                        ((Media *)self)->add_player_quoted_news(a7, a1, (s16)a2, 2);
                                        goto L405_l;
                                    }
                                    goto L405_l;
                                }
                                v45 = *(s8 *)(v2 + 68);
                                v46 = a7->temperament - 20;
                                v47 = v46 + v45;
                                if (v47 > 100) {
                                    *(s8 *)(v2 + 68) = 100;
                                } else if (v47 < -100) {
                                    *(s8 *)(v2 + 68) = -100;
                                } else {
                                    *(s8 *)(v2 + 68) = v46 + v45;
                                }
                                v44 = random_below(a7->loyalty + a7->professionalism);
                                if (v44 == 0) {
                                    add_disliked_person(a7, a1->manager, v44);
                                    if ((s16)v11 != 0) {
                                        ((StaffContracts *)v2)->add_concern(128);
                                    } else {
                                        ((StaffContracts *)v2)->add_complaint(0x80000, 0);
                                        goto L235_l;
                                    }
                                }
                                if ((s16)v11 != 0) {
                                    goto L405_l;
                                }
                            L235_l:;
                                ;
                                if (random_below(a7->temperament) == 0 && random_below(a7->professionalism) == 0) {
                                    if (v43 == 0) {
                                        ((T *)self)->add_transfer_rumour_reaction((s32)a7, (s32)a1, 0, a2);
                                    } else {
                                        ((T *)self)->add_transfer_rumour_reaction((s32)a7, (s32)a1, 1, a2);
                                    }
                                    v42 = *(s32 *)a7 * 79 + (s32)person_contract_index + 10;
                                    *(s8 *)v42 += random_below(15);
                                    goto L405_l;
                                }
                                goto L405_l;
                            }
                            if (v7 > a5 + 1.5) {
                                if (is_disliked_person_of(a7, v3) != 0) {
                                    adjust_player_morale(v3, 5, 1);
                                    goto L405_l;
                                }
                                if (is_favourite_person_of(a7, v3) != 0) {
                                    if (random_below(v3->loyalty) != 0) {
                                        if ((s16)v11 == 19) {
                                            ((StaffContracts *)v2)->add_concern(256);
                                        } else {
                                            ((StaffContracts *)v2)->add_complaint(1024, 0);
                                        }
                                    }
                                    if (random_below(v3->temperament) == 0) {
                                        v39 = v3->professionalism;
                                    } else {
                                        goto L405_l;
                                    }
                                } else {
                                    v41 = a7->player->current_reputation + a7->player->leadership * 50;
                                    if (v41 > 0x1482 && v41 > v3->player->current_reputation && random_below(v3->temperament) == 0 && random_below(v3->ambition) != 0) {
                                        if ((s16)v11 == 19) {
                                            ((StaffContracts *)v2)->add_concern(256);
                                            goto L405_l;
                                        }
                                        ((StaffContracts *)v2)->add_complaint(1024, 0);
                                        goto L405_l;
                                    }
                                    goto L405_l;
                                }
                            } else if (v7 < a5 - 1.5) {
                                if (is_disliked_person_of(a7, v3) != 0) {
                                    adjust_player_morale(v3, 5, 1);
                                    goto L405_l;
                                }
                                if (is_favourite_person_of(a7, v3) != 0) {
                                    v40 = random_below(v3->loyalty);
                                    if (v40 > random_below(20)) {
                                        if ((s16)v11 == 19) {
                                            ((StaffContracts *)v2)->add_concern(256);
                                        } else {
                                            ((StaffContracts *)v2)->add_complaint(1024, 0);
                                        }
                                    }
                                    if (random_below(v3->temperament) == 0 && random_below(v3->professionalism) == 0) {
                                        v39 = a7->loyalty;
                                    } else {
                                        goto L405_l;
                                    }
                                } else {
                                    goto L405_l;
                                }
                            } else {
                                if (is_disliked_person_of(a7, v3) != 0) {
                                    adjust_player_morale(v3, 5, 1);
                                    goto L280_l;
                                }
                                if (is_favourite_person_of(a7, v3) != 0) {
                                    v38 = random_below(v3->loyalty);
                                    if (v38 > random_below(10)) {
                                        if ((s16)v11 == 19) {
                                            ((StaffContracts *)v2)->add_concern(256);
                                        } else {
                                            ((StaffContracts *)v2)->add_complaint(1024, 0);
                                        }
                                    }
                                    if (random_below(v3->temperament) == 0 && random_below(v3->professionalism + 5) == 0 && random_below(a7->loyalty + 10) != 0) {
                                        add_disliked_person(a7, a1->manager, 0);
                                        goto L401_l;
                                    }
                                    goto L405_l;
                                }
                                goto L405_l;
                            }
                            if (random_below(v39) == 0) {
                                goto L398_l;
                            }
                            goto L405_l;
                        }
                        if ((a3 & 256) != 0) {
                            if (v3 == a7) {
                                if ((s16)v11 == 19 && (*(s32 *)(v10 + 69) & 0x2000000) != 0) {
                                    v35 = 0;
                                    v37 = (s32 *)a1->squad;
                                    v36 = 50;
                                    do {
                                        if (*v37 != 0 && ((T *)g_00b63d28)->get_injury_state((s32)a7) == 2) {
                                            v35 = v35 + 1;
                                        }
                                        v37 = v37 + 1;
                                        v36 = v36 - 1;
                                    } while (v36 != 0);
                                    if ((v35 < 4 || a7->professionalism < 7) && random_below(a7->loyalty) < 5) {
                                        ((StaffContracts *)v2)->add_complaint(0x8000000, 0);
                                        goto L405_l;
                                    }
                                    goto L405_l;
                                }
                                adjust_player_morale(a7, 10, 1);
                                if ((s16)a2 == 6) {
                                    if (a7->temperament > 1 && random_below(a7->professionalism) == 0) {
                                        a7->temperament -= 1;
                                    }
                                    if (a7->player->aggression < 20 && random_below(a7->professionalism) == 0) {
                                        a7->player->aggression += 1;
                                    }
                                    if (a7->player->dirtiness < 20 && random_below(a7->professionalism) == 0) {
                                        a7->player->dirtiness += 1;
                                    }
                                }
                                if ((*(s32 *)(v10 + 69) & 0x40000) != 0) {
                                    v34 = random_below(a7->pressure);
                                    if (v34 > random_below(8)) {
                                        ((StaffContracts *)v10)->clear_complaint(0x40000);
                                    }
                                }
                                if (random_below(a7->player->work_rate) == 0) {
                                    v33 = random_below(a7->professionalism);
                                    if (v33 < random_below(10)) {
                                        if (random_below(a7->player->work_rate) != 0) {
                                            a7->player->work_rate -= 1;
                                        }
                                        v32 = *(s32 *)a7 * 79 + (s32)person_contract_index + 10;
                                        *(s8 *)v32 += random_below(15);
                                        goto L330_l;
                                    }
                                }
                                v31 = random_below(a7->professionalism);
                                if (v31 > random_below(25)) {
                                    v30 = random_below(a7->player->work_rate);
                                    if (v30 > random_below(40)) {
                                        v28 = person_contract_index;
                                        v29 = *(s32 *)a7 * 79;
                                        v27 = v29 + (s32)v28 + 10;
                                        if (*(s8 *)(v29 + (s32)v28 + 10) != 0) {
                                            *(s8 *)v27 = 0;
                                        }
                                        v26 = a7->loyalty;
                                        if (v26 < random_below(30)) {
                                            v25 = v26 + 1;
                                            a7->loyalty = v25;
                                            if (v25 > 20) {
                                                v24 = 20;
                                            } else {
                                                v24 = v25;
                                            }
                                            a7->loyalty = v24;
                                        }
                                    }
                                }
                            L330_l:;
                                ;
                                if (v7 > a5 + 0.5) {
                                    if (*(u8 *)(*(s32 *)v3 * 79 + (s32)person_contract_index + 10) < 50 && random_below(v3->professionalism + 10) == 0) {
                                        v23 = *(s32 *)v3 * 79 + (s32)person_contract_index + 10;
                                        *(s8 *)v23 += random_below(20);
                                    }
                                    v22 = random_below(a7->loyalty);
                                    if (v22 > random_below(40)) {
                                        ((Media *)self)->add_player_response_news(a7, a1, a2, 0);
                                        if ((s16)v11 == 10 && (*(s32 *)(v10 + 69) & 0x4000000) != 0) {
                                            ((StaffContracts *)v10)->clear_complaint(0x4000000);
                                        }
                                    }
                                    v21 = random_below(a7->ambition);
                                    if (v21 > random_below(60)) {
                                        v20 = random_below(a7->loyalty);
                                        if (v20 > random_below(60)) {
                                            add_favourite_person(a7, a1->manager, 0);
                                        } else {
                                            goto L405_l;
                                        }
                                    } else {
                                        goto L405_l;
                                    }
                                } else {
                                    v14 = *(s32 *)v3;
                                    v15 = v14 * 5;
                                    if (v7 < a5 - 0.5) {
                                        if (*(u8 *)(v15 * 16 + (s32)person_contract_index - v14 + 10) < 50 && random_below(v3->professionalism) == 0) {
                                            v19 = *(s32 *)v3 * 79 + (s32)person_contract_index + 10;
                                            *(s8 *)v19 += random_below(-v3->professionalism + 30);
                                        }
                                        v18 = random_below(a7->loyalty);
                                        if (v18 > random_below(10)) {
                                            ((Media *)self)->add_player_response_news(a7, a1, a2, 0);
                                        }
                                        v17 = random_below(a7->ambition);
                                        if (v17 > random_below(10)) {
                                            v16 = random_below(a7->loyalty);
                                            if (v16 > random_below(10)) {
                                                add_favourite_person(a7, a1->manager, 0);
                                            } else {
                                                goto L405_l;
                                            }
                                        } else {
                                            goto L405_l;
                                        }
                                    } else {
                                        if (*(u8 *)(v15 * 16 + (s32)person_contract_index - v14 + 10) < 50 && random_below(v3->professionalism + 5) == 0) {
                                            v13 = *(s32 *)v3 * 79 + (s32)person_contract_index + 10;
                                            *(s8 *)v13 += random_below(20);
                                        }
                                        v12 = random_below(a7->loyalty);
                                        if (v12 > random_below(20)) {
                                            ((Media *)self)->add_player_response_news(a7, a1, a2, 0);
                                            if ((s16)v11 == 10 && (*(s32 *)(v10 + 69) & 0x4000000) != 0) {
                                                ((StaffContracts *)v10)->clear_complaint(0x4000000);
                                            }
                                        }
                                        v9 = random_below(a7->ambition);
                                        if (v9 > random_below(40)) {
                                            v8 = random_below(a7->loyalty);
                                            if (v8 > random_below(40)) {
                                                add_favourite_person(a7, a1->manager, 0);
                                            } else {
                                                goto L405_l;
                                            }
                                        } else {
                                            goto L405_l;
                                        }
                                    }
                                }
                                ((StaffContracts *)v2)->clear_complaint(8);
                                ((StaffContracts *)v2)->clear_complaint(0x2000);
                                goto L405_l;
                            }
                            if (v7 > a5 + 1.5) {
                                if ((s16)a2 == 30 && random_below(v3->temperament) == 0 && random_below(v3->professionalism + 5) == 0 && random_below(a7->loyalty + 10) != 0) {
                                    add_disliked_person(a7, a1->manager, 0);
                                    ((StaffContracts *)v2)->add_complaint(8, 0);
                                }
                                if (is_disliked_person_of(a7, v3) != 0) {
                                    if ((s16)a2 == 30) {
                                        adjust_player_morale(v3, -15, 1);
                                    } else {
                                        adjust_player_morale(v3, -5, 1);
                                        goto L392_l;
                                    }
                                } else {
                                    if (is_favourite_person_of(a7, v3) != 0) {
                                        if ((s16)a2 == 30) {
                                            adjust_player_morale(v3, -5, 1);
                                            goto L405_l;
                                        }
                                        adjust_player_morale(v3, 5, 1);
                                        goto L280_l;
                                    }
                                    goto L405_l;
                                }
                            } else if (v7 < a5 - 1.5) {
                                if ((s16)a2 == 30 && random_below(v3->temperament / 2) == 0) {
                                    v4 = random_below(v3->professionalism / 2);
                                    if (v4 == 0) {
                                        add_disliked_person(a7, a1->manager, v4);
                                        ((StaffContracts *)v2)->add_complaint(8, 0);
                                    }
                                }
                                if (is_disliked_person_of(a7, v3) != 0) {
                                    if ((s16)a2 == 30) {
                                        adjust_player_morale(v3, -25, 1);
                                        goto L405_l;
                                    }
                                    adjust_player_morale(v3, -15, 1);
                                } else {
                                    if (is_favourite_person_of(a7, v3) != 0) {
                                        if ((s16)a2 == 30) {
                                            adjust_player_morale(v3, -5, 1);
                                            goto L392_l;
                                        }
                                        adjust_player_morale(v3, 10, 1);
                                        goto L405_l;
                                    }
                                    goto L405_l;
                                }
                            } else {
                                if ((s16)a2 == 30 && random_below(v3->temperament) == 0 && random_below(v3->professionalism) == 0) {
                                    goto L398_l;
                                }
                                goto L405_l;
                            }
                            goto L405_l;
                        L392_l:;
                            ;
                            goto L405_l;
                        }
                        goto L405_l;
                    L280_l:;
                        ;
                        goto L405_l;
                    L398_l:;
                        ;
                        add_disliked_person(a7, a1->manager, 0);
                    L401_l:;
                        ;
                        ((StaffContracts *)v2)->add_complaint(8, 0);
                    }
                }
            }
        }
    L405_l:;
        ;
        v1 = v1 + 1;
    }
    return v1;
}
