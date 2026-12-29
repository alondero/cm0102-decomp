#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

u32 StaffRecords::describe_person_history(Date *a1, CompText *a2)
{
    struct Frame {
        u8 unused_0[7];
        s8 part_7;
        u8 unused_8[20];
        char text_1c[32];
        char text_3c[400];
        char text_1cc[500];
        char text_3c0[300];
        u8 unused_4ec[12];
    } frame;
    u32 o_local_10001c_plain[1];
    char local_10001c__4[8];
    char frame__0[20];
    s32 local_100010;
    s32 v1;
    s8 v2;
    Club *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Competition *v12;
    Competition *v13;
    s32 v14;
    s32 v15;
    char *v16;
    Competition *v17;
    s32 v18;
    Competition *v19;
    s32 v20;
    Competition *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    Club *v35;
    Club *v36;
    char *v37;
    char *v38;
    Club *v39;
    Club *v40;
    s8 v41;
    s8 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    Club *v46;
    s8 v47;
    s32 v48;
    s32 v49;
    Club *v50;
    s32 v51;
    s32 v52;
    Club *v53;
    s32 v54;
    s32 v55;
    Club *v56;
    s8 v57;
    s8 v58;
    s16 v59;
    s8 v60;
    s16 v61;
    s8 v62;
    s16 v63;
    s16 v64;
    s8 v65;
    s16 v66;
    s16 v67;
    u16 v68;
    s32 v69;
    char *v70;
    s8 v71;
    u16 v72;
    s8 v73;
    s8 v74;
    u16 v75;
    s8 v76;
    char *v77;
    Club *v78;
    Club *v79;
    s8 v80;
    s32 v81;
    s32 v82;
    s8 v83;
    v2 = *(s8 *)((s32)a1 + 12);
    v1 = (u8)v2;
    if (v2 == -106) {
        v83 = *(s8 *)((s32)a1 + 13);
        if (v83 == 1) {
            format_text(text_buffer, g_00a8499c, clubs[*(s32 *)(a1 + 1)].name_gender, clubs[*(s32 *)(a1 + 1)].name_gender, clubs[*(s32 *)(a1 + 1)].name);
        } else {
            v81 = *(s32 *)(a1 + 1);
            v82 = v81 * 9;
            if (v83 == 0) {
                format_text(text_buffer, g_00a84960, *(s8 *)((s32)clubs + v81 * 5 + v82 * 64 + 55), *(s8 *)((s32)clubs + v81 * 5 + v82 * 64 + 55), (s32)clubs + v81 * 5 + v82 * 64 + 4);
            } else {
                format_text(text_buffer, g_00a84924, *(s8 *)((s32)clubs + v81 * 5 + v82 * 64 + 55), *(s8 *)((s32)clubs + v81 * 5 + v82 * 64 + 55), (s32)clubs + v81 * 5 + v82 * 64 + 4);
            }
        }
        a2->set_text(text_buffer);
        v3 = &clubs[*(s32 *)(a1 + 1)];
    } else {
        if (v2 == -105) {
            v32 = *(s32 *)((s32)a1 + 17);
            v79 = (Club *)*(s32 *)((s32)a1 + 21);
            v78 = (Club *)*(s32 *)((s32)a1 + 25);
            v77 = (char *)*(s32 *)((s32)a1 + 29);
            frame.part_7 = *(s8 *)((s32)a1 + 13);
            format_name_by_indexes(v79, v78, v77, frame.text_1cc, 500, 1, v32);
            v80 = frame.part_7;
            if (v80 == 1) {
                format_text(text_buffer, g_00a848ec, frame.text_1cc);
            } else if (v80 == 0) {
                format_text(text_buffer, g_00a848b0, frame.text_1cc);
            } else {
                format_text(text_buffer, g_00a84874, frame.text_1cc);
            }
            a2->set_text(text_buffer);
            v31 = v32 * 110;
            v1 = matches_person_identity((Person *)(v31 + *(s32 *)g_00ae23bc), v79, v78, v77, 0);
            if (v1 != 0) {
                v1 = (s32)a2->add_replacement(frame.text_1cc, 2007, v31 + *(s32 *)g_00ae23bc);
                return v1;
            }
            return v1;
        }
        if (v2 == 0) {
            v30 = *(s32 *)((s32)a1 + 13) * 107;
            format_text(text_buffer, g_00a84848, *(s8 *)(v30 + (s32)competitions + 55), *(s8 *)(v30 + (s32)competitions + 55), &competitions->name[v30]);
        } else if (v2 == 1) {
            v30 = *(s32 *)((s32)a1 + 13) * 107;
            format_text(text_buffer, g_00a84818, *(s8 *)(v30 + (s32)competitions + 55), *(s8 *)(v30 + (s32)competitions + 55), &competitions->name[v30]);
        } else if (v2 == 2) {
            v30 = *(s32 *)((s32)a1 + 13) * 107;
            format_text(text_buffer, g_00a847e8, *(s8 *)(v30 + (s32)competitions + 55), *(s8 *)(v30 + (s32)competitions + 55), &competitions->name[v30]);
        } else if (v2 == 5) {
            v30 = *(s32 *)((s32)a1 + 13) * 107;
            format_text(text_buffer, g_00a847b0, *(s8 *)(v30 + (s32)competitions + 55), *(s8 *)(v30 + (s32)competitions + 55), &competitions->name[v30]);
        } else {
            if (v2 == 52) {
                v76 = *(s8 *)((s32)a1 + 21);
                v29 = *(s32 *)((s32)a1 + 13);
                v75 = *(u16 *)((s32)a1 + 17);
                frame.part_7 = *(s8 *)((s32)a1 + 25);
                if (v76 != 0) {
                    print_to_text(frame.text_1c, season_years_format, v75 - v76, v75 % 100);
                } else {
                    print_to_text(frame.text_1c, number_format, v75);
                }
                v74 = frame.part_7;
                if (v74 == 1) {
                    format_text(text_buffer, g_00a84750, *(s8 *)(v29 * 101 + (s32)g_00ae23e0 + 55), *(s8 *)(v29 * 101 + (s32)g_00ae23e0 + 55), frame.text_1c, v29 * 101 + (s32)g_00ae23e0 + 4);
                } else if (v74 == 2) {
                    format_text(text_buffer, g_00a846e4, *(s8 *)(v29 * 101 + (s32)g_00ae23e0 + 55), *(s8 *)(v29 * 101 + (s32)g_00ae23e0 + 55), frame.text_1c, v29 * 101 + (s32)g_00ae23e0 + 4);
                } else {
                    format_text(text_buffer, g_00a84678, *(s8 *)(v29 * 101 + (s32)g_00ae23e0 + 55), *(s8 *)(v29 * 101 + (s32)g_00ae23e0 + 55), frame.text_1c, v29 * 101 + (s32)g_00ae23e0 + 4);
                }
                v28 = v29 * 101;
                a2->set_text(text_buffer);
                v1 = (s32)a2->add_replacement((char *)(v28 + (s32)g_00ae23e0 + 4), 2004, v28 + (s32)g_00ae23e0);
                return v1;
            }
            if (v2 == 50) {
                v73 = *(s8 *)((s32)a1 + 21);
                v27 = *(s32 *)((s32)a1 + 13);
                v72 = *(u16 *)((s32)a1 + 17);
                if (v73 != 0) {
                    print_to_text(frame.text_1c, season_years_format, v72, (v73 + v72) % 100);
                } else {
                    print_to_text(frame.text_1c, number_format, v72);
                }
                v26 = v27 * 101;
                format_text(text_buffer, g_00a84610, *(s8 *)(v26 + (s32)g_00ae23e0 + 55), *(s8 *)(v26 + (s32)g_00ae23e0 + 55), frame.text_1c, v26 + (s32)g_00ae23e0 + 4);
                a2->set_text(text_buffer);
                v1 = (s32)a2->add_replacement((char *)(v26 + (s32)g_00ae23e0 + 4), 2004, v26 + (s32)g_00ae23e0);
                return v1;
            }
            if (v2 == 51) {
                v25 = *(s32 *)((s32)a1 + 13);
                *(s8 *)&local_10001c__4 = *(s8 *)((s32)a1 + 17);
                v70 = g_00ae23e0;
                v24 = v25 * 101;
                v71 = *(s8 *)(v24 + (s32)v70 + 55);
                v69 = v24 + (s32)v70;
                format_text(text_buffer, g_00a845b0, v71, v71, v69 + 4, get_month_name(*(s32 *)&local_10001c__4));
                a2->set_text(text_buffer);
                v1 = (s32)a2->add_replacement((char *)(v24 + (s32)g_00ae23e0 + 4), 2004, v24 + (s32)g_00ae23e0);
                return v1;
            }
            if (v2 == 53) {
                v68 = *(u16 *)((s32)a1 + 13);
                if (*(s32 *)((s32)a1 + 17) != 0) {
                    print_to_text(frame.text_1c, season_years_format, v68, (v68 + 1) % 100);
                } else {
                    print_to_text(frame.text_1c, number_format, v68);
                }
                format_text(frame.text_3c, g_00a84590);
                format_text(text_buffer, g_00a84534, frame.text_1c, frame.text_3c);
                a2->set_text(text_buffer);
                v1 = (s32)a2->add_replacement(frame.text_3c, 2022, (s32)&clubs[*(s32 *)(a1 + 1)]);
                return v1;
            }
            if (v2 == 6) {
                v23 = *(s32 *)((s32)a1 + 13) * 581;
                format_text(text_buffer, g_00a844d4, *(s8 *)(v23 + (s32)clubs + 82), *(s8 *)(v23 + (s32)clubs + 82), &clubs->short_name[v23], *(s8 *)((s32)a1 + 17));
                a2->set_text(text_buffer);
                v1 = (s32)a2->add_replacement(&clubs->short_name[v23], 2005, v23 + (s32)clubs);
                return v1;
            }
            if (v2 == 3) {
                v22 = *(s32 *)((s32)a1 + 13);
                v67 = *(s16 *)((s32)a1 + 17);
                v66 = *(s16 *)((s32)a1 + 21);
                v21 = 0;
                if (v22 != -1) {
                    v21 = &competitions[v22];
                }
                format_competition_stage_title(v21, v67, v66, 2, frame.text_3c, 400);
                v65 = get_stage_title_gender(v21, v67, v66, 2);
                format_text(text_buffer, g_00a8448c, v65, v65, frame.text_3c);
                v1 = a2->set_text(text_buffer);
                if (v21 != 0) {
                    v1 = (s32)a2->add_replacement(frame.text_3c, 2000, (s32)v21);
                    return v1;
                }
                return v1;
            }
            if (v2 == 4) {
                v20 = *(s32 *)((s32)a1 + 13);
                v64 = *(s16 *)((s32)a1 + 17);
                v63 = *(s16 *)((s32)a1 + 21);
                v19 = 0;
                if (v20 != -1) {
                    v19 = &competitions[v20];
                }
                format_competition_stage_title(v19, v64, v63, 2, frame.text_3c, 400);
                v62 = get_stage_title_gender(v19, v64, v63, 2);
                format_text(text_buffer, g_00a84440, v62, v62, frame.text_3c);
                v1 = a2->set_text(text_buffer);
                if (v19 != 0) {
                    v1 = (s32)a2->add_replacement(frame.text_3c, 2000, (s32)v19);
                    return v1;
                }
                return v1;
            }
            if (v2 == 7) {
                v18 = *(s32 *)((s32)a1 + 13);
                v61 = *(s16 *)((s32)a1 + 17);
                v17 = 0;
                if (v18 != -1) {
                    v17 = &competitions[v18];
                }
                format_competition_stage_title(v17, v61, 0, 2, frame.text_3c, 400);
                v60 = get_stage_title_gender(v17, v61, 0, 2);
                format_text(text_buffer, g_00a843f0, v60, v60, frame.text_3c);
                v1 = a2->set_text(text_buffer);
                if (v17 != 0) {
                    v1 = (s32)a2->add_replacement(frame.text_3c, 2000, (s32)v17);
                    return v1;
                }
                return v1;
            }
            if (v2 == 8) {
                v15 = *(s32 *)((s32)a1 + 13);
                v13 = 0;
                if (v15 != -1) {
                    v13 = &competitions[v15];
                }
                v16 = v13->name;
                format_text(text_buffer, g_00a843ac, v13->name_gender, v13->name_gender, v16);
            } else if (v2 == 9) {
                v14 = *(s32 *)((s32)a1 + 13);
                v13 = 0;
                if (v14 != -1) {
                    v13 = &competitions[v14];
                }
                v16 = v13->name;
                format_text(text_buffer, g_00a84368, v13->name_gender, v13->name_gender, v16);
            } else {
                if (v2 == 10) {
                    v59 = *(s16 *)((s32)a1 + 17);
                    v58 = *(s8 *)((s32)a1 + 21);
                    v12 = &competitions[*(s32 *)((s32)a1 + 13)];
                    format_competition_stage_title(v12, v59, 0, 1, frame.text_3c, 200);
                    v57 = get_stage_title_gender(v12, v59, 0, 1);
                    format_text(text_buffer, g_00a84310, v57, v57, format_ordinal(v58, -1), frame.text_3c);
                    a2->set_text(text_buffer);
                    v1 = (s32)a2->add_replacement(frame.text_3c, 2000, (s32)v12);
                    return v1;
                }
                if (v2 == 100) {
                    v52 = *(s32 *)((s32)a1 + 13);
                    *(s32 *)&local_10001c__4 = *(s32 *)((s32)a1 + 25);
                    v53 = (Club *)*(s32 *)((s32)a1 + 21);
                    frame.part_7 = *(s8 *)((s32)a1 + 33);
                    v56 = (Club *)*(s32 *)((s32)a1 + 17);
                    *(s8 *)((u8 *)&local_10001c__4 + 4) = *(s8 *)((s32)a1 + 41);
                    v55 = *(s32 *)((s32)a1 + 29);
                    v11 = *(s32 *)((s32)a1 + 37);
                    *(s32 *)&frame__0 = (s32)v56;
                    format_name_by_indexes(v56, v53, (char *)*(s32 *)&local_10001c__4, frame.text_1cc, 500, 1, v52);
                    if (v55 > 0) {
                        format_money_amount(frame.text_3c, 100, ((Cash *)(u8 *)(u32)&Money(v55))->get_converted_amount(5), 5);
                        if (*(s8 *)((u8 *)&local_10001c__4 + 4) == 11) {
                            v54 = v11 * 9;
                            if (frame.part_7 != 0) {
                                format_text(text_buffer, g_00a84280, *(s8 *)((s32)clubs + v11 * 5 + v54 * 64 + 82), *(s8 *)((s32)clubs + v11 * 5 + v54 * 64 + 82), frame.text_1cc, (s32)clubs + v11 * 5 + v54 * 64 + 56, frame.text_3c);
                                goto L103_l;
                            }
                            format_text(text_buffer, g_00a84200, *(s8 *)((s32)clubs + v11 * 5 + v54 * 64 + 82), *(s8 *)((s32)clubs + v11 * 5 + v54 * 64 + 82), frame.text_1cc, (s32)clubs + v11 * 5 + v54 * 64 + 56, frame.text_3c);
                            goto L103_l;
                        }
                    }
                    if (frame.part_7 != 0) {
                        format_text(text_buffer, g_00a84198, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_1cc, clubs[v11].short_name);
                    } else if (*(s8 *)((u8 *)&local_10001c__4 + 4) != 11) {
                        format_text(text_buffer, g_00a84144, frame.part_7, frame.part_7, frame.text_1cc, format_job_title(*(s32 *)((u8 *)&local_10001c__4 + 4), 0, 0, (u32)&frame.part_7));
                    } else if (v11 != -1) {
                        format_text(text_buffer, g_00a840dc, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_1cc, clubs[v11].short_name);
                    } else {
                        format_text(text_buffer, g_00a8409c, frame.text_1cc);
                    }
                L103_l:;
                    ;
                    a2->set_text(text_buffer);
                    v51 = v52 * 110;
                    v1 = matches_person_identity((Person *)(v51 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)&frame__0, v53, (char *)*(s32 *)&local_10001c__4, 0);
                    if (v1 != 0) {
                        v1 = (s32)a2->add_replacement(frame.text_1cc, 2007, v51 + *(s32 *)g_00ae23bc);
                    }
                    if (v11 != -1) {
                        v1 = (s32)a2->add_replacement(clubs[v11].short_name, 2005, (s32)&clubs[v11]);
                        return v1;
                    }
                    return v1;
                }
                if (v2 == 101) {
                    v45 = *(s32 *)((s32)a1 + 13);
                    *(s32 *)((u8 *)&local_10001c__4 + 4) = *(s32 *)((s32)a1 + 25);
                    v46 = (Club *)*(s32 *)((s32)a1 + 21);
                    frame.part_7 = *(s8 *)((s32)a1 + 33);
                    v50 = (Club *)*(s32 *)((s32)a1 + 17);
                    *(s8 *)&local_10001c__4 = *(s8 *)((s32)a1 + 41);
                    v49 = *(s32 *)((s32)a1 + 29);
                    v10 = *(s32 *)((s32)a1 + 37);
                    *(s32 *)((u8 *)&frame__0 + 16) = (s32)v50;
                    format_name_by_indexes(v50, v46, (char *)*(s32 *)((u8 *)&local_10001c__4 + 4), frame.text_1cc, 500, 1, v45);
                    if (v49 > 0) {
                        Money o_local_10001c(v49);
                        format_money_amount(frame.text_3c, 100, ((Cash *)(u8 *)&o_local_10001c)->get_converted_amount(5), 5);
                    }
                    if (*(s8 *)&local_10001c__4 != 11) {
                        format_text(text_buffer, g_00a84024, clubs[v10].short_name_gender, clubs[v10].short_name_gender, frame.part_7, frame.part_7, frame.text_1cc, clubs[v10].short_name, format_job_title(*(s32 *)&local_10001c__4, 0, 0, (u32)&frame.part_7));
                    } else {
                        v47 = frame.part_7;
                        if (v49 > 0) {
                            v48 = v10 * 9;
                            if (v47 != 0) {
                                format_text(text_buffer, g_00a83f98, *(s8 *)((s32)clubs + v10 * 5 + v48 * 64 + 82), *(s8 *)((s32)clubs + v10 * 5 + v48 * 64 + 82), frame.text_1cc, (s32)clubs + v10 * 5 + v48 * 64 + 56, frame.text_3c);
                            } else {
                                format_text(text_buffer, g_00a83f1c, *(s8 *)((s32)clubs + v10 * 5 + v48 * 64 + 82), *(s8 *)((s32)clubs + v10 * 5 + v48 * 64 + 82), frame.text_1cc, (s32)clubs + v10 * 5 + v48 * 64 + 56, frame.text_3c);
                            }
                        } else if (v47 != 0) {
                            format_text(text_buffer, g_00a83eb8, clubs[v10].short_name_gender, clubs[v10].short_name_gender, frame.text_1cc, clubs[v10].short_name);
                        } else if (v10 != -1) {
                            format_text(text_buffer, g_00a83e50, clubs[v10].short_name_gender, clubs[v10].short_name_gender, frame.text_1cc, clubs[v10].short_name);
                        } else {
                            format_text(text_buffer, g_00a83e0c, frame.text_1cc);
                        }
                    }
                    a2->set_text(text_buffer);
                    v44 = v45 * 110;
                    v1 = matches_person_identity((Person *)(v44 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)((u8 *)&frame__0 + 16), v46, (char *)*(s32 *)((u8 *)&local_10001c__4 + 4), 0);
                    if (v1 != 0) {
                        v1 = (s32)a2->add_replacement(frame.text_1cc, 2007, v44 + *(s32 *)g_00ae23bc);
                    }
                    if (v10 != -1) {
                        v1 = (s32)a2->add_replacement(clubs[v10].short_name, 2005, (s32)&clubs[v10]);
                        return v1;
                    }
                    return v1;
                }
                if (v2 == 102) {
                    v9 = *(s32 *)((s32)a1 + 13);
                    v41 = *(s8 *)((s32)a1 + 25);
                    v43 = *(s32 *)((s32)a1 + 17);
                    v42 = *(s8 *)((s32)a1 + 21);
                    *(s8 *)&o_local_10001c_plain = v41;
                    if (v9 != -1) {
                        if (v43 > 0 && v41 == 11) {
                            Money o_local_100028(v43);
                            format_money_amount(frame.text_3c, 100, ((Cash *)(u8 *)&o_local_100028)->get_converted_amount(5), 5);
                            if (v42 != 0) {
                                format_text(text_buffer, g_00a83da4, clubs[v9].short_name_gender, clubs[v9].short_name_gender, clubs[v9].short_name, frame.text_3c);
                            } else {
                                format_text(text_buffer, g_00a83d4c, clubs[v9].short_name_gender, clubs[v9].short_name_gender, clubs[v9].short_name, frame.text_3c);
                            }
                        } else if (v42 != 0) {
                            format_text(text_buffer, g_00a83d0c, clubs[v9].short_name_gender, clubs[v9].short_name_gender, clubs[v9].short_name);
                        } else if (v41 != 11) {
                            format_text(text_buffer, g_00a83cb8, clubs[v9].short_name_gender, clubs[v9].short_name_gender, frame.part_7, frame.part_7, clubs[v9].short_name, format_job_title(*(s32 *)&o_local_10001c_plain, 0, 0, (u32)&frame.part_7));
                        } else {
                            format_text(text_buffer, g_00a83c78, clubs[v9].short_name_gender, clubs[v9].short_name_gender, clubs[v9].short_name);
                        }
                    } else {
                        format_text(text_buffer, g_00a83c5c);
                    }
                    v1 = a2->set_text(text_buffer);
                    if (v9 != -1) {
                        v1 = (s32)a2->add_replacement(clubs[v9].short_name, 2005, (s32)&clubs[v9]);
                        return v1;
                    }
                    return v1;
                }
                if (v2 == 104) {
                    v8 = *(s32 *)((s32)a1 + 13);
                    v40 = (Club *)*(s32 *)((s32)a1 + 17);
                    v39 = (Club *)*(s32 *)((s32)a1 + 21);
                    v38 = (char *)*(s32 *)((s32)a1 + 25);
                    format_name_by_indexes(v40, v39, v38, frame.text_3c, 300, 1, v8);
                    format_text(text_buffer, g_00a83e0c, frame.text_3c);
                    a2->set_text(text_buffer);
                    v7 = v8 * 110;
                    v1 = matches_person_identity((Person *)(v7 + *(s32 *)g_00ae23bc), v40, v39, v38, 0);
                    if (v1 != 0) {
                        v1 = (s32)a2->add_replacement(frame.text_3c, 2007, v7 + *(s32 *)g_00ae23bc);
                        return v1;
                    }
                    return v1;
                }
                if (v2 == 103) {
                    format_text(text_buffer, g_00a83c5c);
                    v1 = a2->set_text(text_buffer);
                    return v1;
                }
                if (v2 == 105) {
                    v34 = *(s32 *)((s32)a1 + 13);
                    v37 = (char *)*(s32 *)((s32)a1 + 25);
                    v35 = (Club *)*(s32 *)((s32)a1 + 21);
                    v36 = (Club *)*(s32 *)((s32)a1 + 17);
                    v6 = *(s32 *)((s32)a1 + 29);
                    local_100010 = (s32)v37;
                    format_name_by_indexes(v36, v35, v37, frame.text_3c0, 300, 1, v34);
                    v5 = v6 * 581;
                    format_text(text_buffer, g_00a83c04, *(s8 *)(v5 + (s32)clubs + 82), *(s8 *)(v5 + (s32)clubs + 82), frame.text_3c0, &clubs->short_name[v5]);
                    a2->set_text(text_buffer);
                    v33 = v34 * 110;
                    if (matches_person_identity((Person *)(v33 + *(s32 *)g_00ae23bc), v36, v35, (char *)local_100010, 0) != 0) {
                        a2->add_replacement(frame.text_3c0, 2007, v33 + *(s32 *)g_00ae23bc);
                    }
                    v1 = (s32)a2->add_replacement(&clubs->short_name[v5], 2005, v5 + (s32)clubs);
                    return v1;
                }
                if (v2 == 106) {
                    v4 = *(s32 *)((s32)a1 + 13) * 581;
                    format_text(text_buffer, g_00a83bd0, *(s8 *)(v4 + (s32)clubs + 82), *(s8 *)(v4 + (s32)clubs + 82), &clubs->short_name[v4]);
                    a2->set_text(text_buffer);
                    v3 = (Club *)(v4 + (s32)clubs);
                    goto L154_l;
                }
                return v1;
            }
            v1 = a2->set_text(text_buffer);
            if (v13 != 0) {
                v1 = (s32)a2->add_replacement(v16, 2000, (s32)v13);
                return v1;
            }
            return v1;
        }
        a2->set_text(text_buffer);
        v1 = (s32)a2->add_replacement(&competitions->name[v30], 2000, v30 + (s32)competitions);
        return v1;
    }
L154_l:;
    ;
    v1 = (s32)a2->add_replacement(v3->short_name, 2005, (s32)v3);
    return v1;
}
