#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
void before() {}

void TransferManager::compose_signing_news(s32 a1, s32 a2, CompText *a3)
{
    struct Frame {
        u8 unused_0[7];
        char text_7[8];
        u8 unused_f[57];
        s32 list_48[3];
        s32 list_54[3];
        s32 list_60[3];
        s32 list_6c[3];
        char text_78[52];
        char text_ac[300];
        s8 part_1d8;
        char text_1d9[199];
        char text_2a0[52];
        char text_2d4[200];
        char text_39c[52];
        s8 part_3d0;
        char text_3d1[399];
        char text_560[300];
        char text_68c[300];
        char text_7b8[300];
        u8 unused_8e4[12];
    } frame;
    s32 local_100028;
    s32 local_100020;
    s32 local_100010;
    s32 v1;
    s32 v2;
    char *v3;
    Club *v4;
    Club *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    Person *v11;
    s32 v12;
    char *v13;
    s32 v14;
    s32 v15;
    char *v16;
    Club *v17;
    Club *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    Club *v25;
    Club *v26;
    s32 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    Club *v33;
    s32 v34;
    s8 v35;
    s8 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    Club *v40;
    s32 v41;
    s8 v42;
    s8 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    Club *v47;
    s32 v48;
    s8 v49;
    s8 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    Club *v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s8 v60;
    s32 v61;
    Date *v62;
    u16 v63;
    s16 v64;
    s32 v65;
    s32 v66;
    Club *v67;
    char *v68;
    char *v69;
    s32 v70;
    char *v71;
    Date *v72;
    s32 v73;
    s32 v74;
    s8 v75;
    s8 v76;
    s8 v77;
    s32 v78;
    s8 v79;
    char *v80;
    Club *v81;
    Club *v82;
    s8 v83;
    s8 v84;
    s8 v85;
    s8 v86;
    s8 v87;
    s8 v88;
    v88 = *(s8 *)empty_text;
    frame.part_1d8 = v88;
    frame.text_7[1] = 15;
    memset((s32 *)frame.text_1d9, 0, 199);
    if (a2 != 0) {
        frame.part_3d0 = v88;
        memset((s32 *)frame.text_3d1, 0, 399);
        v15 = ((NewsObject *)a1)->get_value(0);
        v18 = (Club *)((NewsObject *)a1)->get_value(1);
        v17 = (Club *)((NewsObject *)a1)->get_value(2);
        v16 = (char *)((NewsObject *)a1)->get_value(3);
        v23 = ((NewsObject *)a1)->get_value(4);
        v21 = ((NewsObject *)a1)->get_value(5);
        v19 = ((NewsObject *)a1)->get_value(6);
        frame.text_7[0] = ((NewsObject *)a1)->get_value(9);
        v64 = ((NewsObject *)a1)->get_value(10);
        v63 = ((NewsObject *)a1)->get_value(11);
        Money o_local_100018(((NewsObject *)a1)->get_value(12));
        v20 = ((NewsObject *)a1)->get_value(13);
        v10 = ((NewsObject *)a1)->get_value(14);
        if (v10 != 0) {
            v79 = 0;
            while (1) {
                v87 = v10;
                if (v10 >= 3) {
                    v87 = 3;
                }
                if (v79 < v87) {
                    v78 = ((NewsObject *)a1)->get_value(frame.text_7[1]++);
                    v85 = frame.text_7[1];
                    frame.list_48[v79] = *(s32 *)g_00ae23bc + v78 * 110;
                    frame.text_7[1] = v85 + 1;
                    v82 = (Club *)((NewsObject *)a1)->get_value(v85);
                    frame.list_6c[v79] = (s32)v82;
                    v81 = (Club *)((NewsObject *)a1)->get_value(frame.text_7[1]++);
                    frame.list_54[v79] = (s32)v81;
                    v80 = (char *)((NewsObject *)a1)->get_value(frame.text_7[1]++);
                    frame.list_60[v79] = (s32)v80;
                    format_name_by_indexes(v82, v81, v80, (char *)((u32)frame.text_560 + v79 * 300), 300, 1, v78);
                    v79++;
                } else {
                    break;
                }
            }
            if (v10 == 1) {
                strcpy((char *)&frame.part_3d0, frame.text_560);
            } else if (v10 == 2) {
                format_text((char *)&frame.part_3d0, g_00a91c40, frame.text_560, frame.text_68c);
            } else if (v10 == 3) {
                format_text((char *)&frame.part_3d0, g_00a91bc0, frame.text_560, frame.text_68c, frame.text_7b8);
            } else {
                write_number_word(v10, frame.text_39c, 50, 1);
                format_text((char *)&frame.part_3d0, g_00a91ba0, frame.text_39c);
            }
        }
        v38 = ((NewsObject *)a1)->get_value(frame.text_7[1]++);
        v76 = frame.text_7[1];
        frame.text_7[1] = v76 + 1;
        if (((NewsObject *)a1)->get_value(v76) != 0) {
            v73 = ((NewsObject *)a1)->get_value(frame.text_7[1]++);
            v74 = ((NewsObject *)a1)->get_value(*(s32 *)&frame.text_7[1]);
            frame.text_7[1] = format_position_noun(v74, (char *)&frame.part_1d8, 200, 1);
            frame.text_7[1] = format_player_description(v15, v74, v73, (char *)&frame.part_1d8, 200, *(s32 *)&frame.text_7[1], 1);
        }
        format_name_by_indexes(v18, v17, v16, frame.text_ac, 300, 1, v15);
        v65 = *(s32 *)&o_local_100018;
        if (is_not_player_job(v65) != 0) {
            if (frame.text_7[0] != 0) {
                if (v63 > 0) {
                    Date o_frame_0(v64, v63);
                    v72 = (Date *)(u32)&o_frame_0;
                    {
                        v72->format_long_weekday_date(frame.text_2d4, 200, 255);
                        if (v21 > -1) {
                            v71 = format_job_title(v65, 0, 0, (u32)frame.text_7);
                            v70 = v23 * 9;
                            local_100028 = (s32)v71;
                            format_text(text_buffer, g_00a98d20, *(s8 *)(v23 * 5 + v70 * 64 + (s32)clubs + 82), *(s8 *)(v23 * 5 + v70 * 64 + (s32)clubs + 82), clubs[v21].short_name_gender, clubs[v21].short_name_gender, frame.text_7[0], frame.text_7[0], *(s8 *)(v23 * 5 + v70 * 64 + (s32)clubs + 82), *(s8 *)(v23 * 5 + v70 * 64 + (s32)clubs + 82), 100, &clubs->short_name[v23 * 5 + v70 * 64], clubs[v21].short_name, frame.text_ac, local_100028, &clubs->short_name[v23 * 5 + v70 * 64], frame.text_2d4);
                        } else {
                            v69 = format_job_title(v65, 0, 0, (u32)frame.text_7);
                            format_text(text_buffer, g_00a98c64, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[0], frame.text_7[0], 100, clubs[v23].short_name, frame.text_ac, v69, frame.text_2d4);
                        }
                    }
                    goto L84_l;
                }
                if (v21 > -1) {
                    v68 = format_job_title(v65, 0, 0, (u32)frame.text_7);
                    v67 = clubs;
                    v66 = v21 * 144;
                    local_100020 = (s32)v68;
                    format_text(text_buffer, g_00a98bcc, v67[v23].short_name_gender, v67[v23].short_name_gender, *(s8 *)((s32)v67 + v21 * 5 + v66 * 4 + 82), *(s8 *)((s32)v67 + v21 * 5 + v66 * 4 + 82), frame.text_7[0], frame.text_7[0], v67[v23].short_name, (s32)v67 + v21 * 5 + v66 * 4 + 56, frame.text_ac, local_100020);
                    goto L84_l;
                }
                v68 = format_job_title(v65, 0, 0, (u32)frame.text_7);
                format_text(text_buffer, g_00a98b58, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[0], frame.text_7[0], clubs[v23].short_name, frame.text_ac, v68);
                goto L84_l;
            }
        } else if (frame.text_7[0] != 0) {
            if (v19 == 0) {
                if (v63 > 0) {
                    Date o_frame_2c(v64, v63);
                    v62 = (Date *)(u32)&o_frame_2c;
                    {
                        char local_61c_2[200];
                        v62->format_long_weekday_date(local_61c_2, 200, 255);
                        if (v21 > -1) {
                            v61 = v38 - v19;
                            if (v61 != 0) {
                                v56 = v23 * 9;
                                if (v61 != 1) {
                                    format_text(text_buffer, g_00a98a6c, *(s8 *)(v23 * 5 + v56 * 64 + (s32)clubs + 82), *(s8 *)(v23 * 5 + v56 * 64 + (s32)clubs + 82), clubs[v21].short_name_gender, clubs[v21].short_name_gender, *(s8 *)(v23 * 5 + v56 * 64 + (s32)clubs + 82), *(s8 *)(v23 * 5 + v56 * 64 + (s32)clubs + 82), 100, &clubs->short_name[v23 * 5 + v56 * 64], frame.text_ac, clubs[v21].short_name, &clubs->short_name[v23 * 5 + v56 * 64], local_61c_2);
                                    goto L84_l;
                                }
                                v55 = v23 * 5 + v56 * 64;
                                v54 = clubs;
                                v59 = (s32)v54 + v21;
                                v58 = v21 * 580 + v59;
                                v53 = (s32)&v54->short_name[v55];
                                v60 = *(s8 *)(v55 + (s32)v54 + 82);
                                v57 = v58;
                                local_100010 = *(s8 *)(v58 + 82);
                                format_text(text_buffer, g_00a98948, v60, v60, local_100010, local_100010, frame.text_7[1], frame.text_7[1], v60, v60, 100, v53, v57 + 56, &frame.part_1d8, frame.text_ac, v53, local_61c_2);
                                goto L84_l;
                            }
                            format_text(text_buffer, g_00a9882c, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[v21].short_name_gender, clubs[v21].short_name_gender, clubs[v23].short_name_gender, clubs[v23].short_name_gender, 100, clubs[v23].short_name, &frame.part_1d8, frame.text_ac, clubs[v21].short_name, clubs[v23].short_name, local_61c_2);
                            goto L84_l;
                        }
                        switch (v38) {
                        default:
                            format_text(text_buffer, g_00a98780, clubs[v23].short_name_gender, clubs[v23].short_name_gender, 100, clubs[v23].short_name, frame.text_ac, local_61c_2);
                            goto L84_l;
                        case 1:
                            format_text(text_buffer, g_00a986c8, clubs[v23].short_name_gender, clubs[v23].short_name_gender, 100, frame.text_ac, clubs[v23].short_name, local_61c_2);
                            goto L84_l;
                        case 0:
                            format_text(text_buffer, g_00a985e8, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], 100, clubs[v23].short_name, &frame.part_1d8, frame.text_ac, local_61c_2);
                            goto L84_l;
                        }
                    }
                } else {
                    if (v21 > -1) {
                        if (v38 != 0) {
                            v52 = v21 * 9;
                            if (v38 != 1) {
                                format_text(text_buffer, g_00a9855c, clubs[v23].short_name_gender, clubs[v23].short_name_gender, *(s8 *)((s32)clubs + v21 * 5 + v52 * 64 + 82), *(s8 *)((s32)clubs + v21 * 5 + v52 * 64 + 82), clubs[v23].short_name, frame.text_ac, (s32)clubs + v21 * 5 + v52 * 64 + 56);
                                goto L84_l;
                            }
                            format_text(text_buffer, g_00a98490, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], *(s8 *)((s32)clubs + v21 * 5 + v52 * 64 + 82), *(s8 *)((s32)clubs + v21 * 5 + v52 * 64 + 82), clubs[v23].short_name, &frame.part_1d8, frame.text_ac, (s32)clubs + v21 * 5 + v52 * 64 + 56);
                            goto L84_l;
                        }
                        format_text(text_buffer, g_00a983d4, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[v21].short_name_gender, clubs[v21].short_name_gender, clubs[v23].short_name, &frame.part_1d8, frame.text_ac, clubs[v21].short_name);
                        goto L84_l;
                    }
                    switch (v38) {
                    default:
                        format_text(text_buffer, g_00a9836c, clubs[v23].short_name_gender, clubs[v23].short_name_gender, clubs[v23].short_name, frame.text_ac);
                        goto L84_l;
                    case 1:
                        format_text(text_buffer, g_00a982d4, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[v23].short_name, &frame.part_1d8, frame.text_ac);
                        goto L84_l;
                    case 0:
                        format_text(text_buffer, g_00a98240, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[v23].short_name, &frame.part_1d8, frame.text_ac);
                        goto L84_l;
                    }
                }
            }
        }
        *(s32 *)&o_local_100018 = v19;
        format_money_amount(frame.text_78, 50, ((Cash *)&o_local_100018)->get_converted_amount(6), 6);
        if (v10 == 0) {
            if (v19 > 0) {
                if (v38 != 0) {
                    v32 = v21 * 9;
                    if (v38 != 1) {
                        format_text(text_buffer, g_00a981a4, clubs[v23].short_name_gender, clubs[v23].short_name_gender, *(s8 *)((s32)clubs + v21 * 5 + v32 * 64 + 82), *(s8 *)((s32)clubs + v21 * 5 + v32 * 64 + 82), clubs[v23].short_name, frame.text_ac, (s32)clubs + v21 * 5 + v32 * 64 + 56, frame.text_78);
                    } else {
                        v33 = clubs;
                        v31 = (s32)v33 + v21 * 5 + v32 * 64;
                        v36 = *(s8 *)(v31 + 82);
                        v34 = v23 * 581;
                        v30 = v31 + 56;
                        v35 = frame.text_7[1];
                        *(s32 *)&frame.text_7[1] = *(s8 *)(v34 + (s32)v33 + 82);
                        format_text(text_buffer, g_00a980c8, *(s32 *)&frame.text_7[1], *(s32 *)&frame.text_7[1], v36, v36, v35, v35, &v33->short_name[v34], v30, &frame.part_1d8, frame.text_ac, frame.text_78);
                    }
                } else {
                    format_text(text_buffer, g_00a98028, clubs[v23].short_name_gender, clubs[v23].short_name_gender, clubs[v21].short_name_gender, clubs[v21].short_name_gender, clubs[v23].short_name, clubs[v21].short_name, frame.text_ac, frame.text_78);
                }
            } else {
                if (v21 > -1) {
                    if (v38 != 0) {
                        v51 = v21 * 9;
                        if (v38 != 1) {
                            format_text(text_buffer, g_00a9855c, clubs[v23].short_name_gender, clubs[v23].short_name_gender, *(s8 *)((s32)clubs + v21 * 5 + v51 * 64 + 82), *(s8 *)((s32)clubs + v21 * 5 + v51 * 64 + 82), clubs[v23].short_name, frame.text_ac, (s32)clubs + v21 * 5 + v51 * 64 + 56);
                            goto L83_l;
                        }
                        format_text(text_buffer, g_00a98490, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], *(s8 *)((s32)clubs + v21 * 5 + v51 * 64 + 82), *(s8 *)((s32)clubs + v21 * 5 + v51 * 64 + 82), clubs[v23].short_name, &frame.part_1d8, frame.text_ac, (s32)clubs + v21 * 5 + v51 * 64 + 56);
                        goto L83_l;
                    }
                    format_text(text_buffer, g_00a983d4, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[v21].short_name_gender, clubs[v21].short_name_gender, clubs[v23].short_name, &frame.part_1d8, frame.text_ac, clubs[v21].short_name);
                    goto L83_l;
                }
                switch (v38) {
                default:
                    format_text(text_buffer, g_00a9836c, clubs[v23].short_name_gender, clubs[v23].short_name_gender, clubs[v23].short_name, frame.text_ac);
                    break;
                case 1:
                    format_text(text_buffer, g_00a982d4, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[v23].short_name, &frame.part_1d8, frame.text_ac);
                    break;
                case 0:
                    format_text(text_buffer, g_00a98240, clubs[v23].short_name_gender, clubs[v23].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[v23].short_name, &frame.part_1d8, frame.text_ac);
                }
            }
        } else {
            if (v19 > 0) {
                if (v38 != 0) {
                    v46 = v21 * 9;
                    if (v38 != 1) {
                        format_text(text_buffer, g_00a97f54, clubs[v23].short_name_gender, clubs[v23].short_name_gender, *(s8 *)((s32)clubs + v21 * 5 + v46 * 64 + 82), *(s8 *)((s32)clubs + v21 * 5 + v46 * 64 + 82), clubs[v23].short_name, frame.text_ac, (s32)clubs + v21 * 5 + v46 * 64 + 56, frame.text_78, &frame.part_3d0);
                    } else {
                        v47 = clubs;
                        v45 = (s32)v47 + v21 * 5 + v46 * 64;
                        v50 = *(s8 *)(v45 + 82);
                        v48 = v23 * 581;
                        v44 = v45 + 56;
                        v49 = frame.text_7[1];
                        *(s32 *)&frame.text_7[1] = *(s8 *)(v48 + (s32)v47 + 82);
                        format_text(text_buffer, g_00a97e30, *(s32 *)&frame.text_7[1], *(s32 *)&frame.text_7[1], v50, v50, v49, v49, &v47->short_name[v48], v44, &frame.part_1d8, frame.text_ac, frame.text_78, &frame.part_3d0);
                    }
                } else {
                    v40 = clubs;
                    v43 = frame.text_7[1];
                    v39 = (s32)v40[v21].short_name;
                    v41 = v23 * 581;
                    v42 = *(s8 *)(v39 + 26);
                    *(s32 *)&frame.text_7[1] = *(s8 *)(v41 + (s32)v40 + 82);
                    format_text(text_buffer, g_00a97d30, *(s32 *)&frame.text_7[1], *(s32 *)&frame.text_7[1], v43, v43, v42, v42, &v40->short_name[v41], &frame.part_1d8, frame.text_ac, v39, frame.text_78, &frame.part_3d0);
                }
            } else {
                if (v38 != 0) {
                    v37 = v21 * 9;
                    if (v38 != 1) {
                        format_text(text_buffer, g_00a97c64, clubs[v23].short_name_gender, clubs[v23].short_name_gender, *(s8 *)((s32)clubs + v21 * 5 + v37 * 64 + 82), *(s8 *)((s32)clubs + v21 * 5 + v37 * 64 + 82), clubs[v23].short_name, frame.text_ac, (s32)clubs + v21 * 5 + v37 * 64 + 56, &frame.part_3d0);
                    } else {
                        format_text(text_buffer, g_00a97b94, clubs[v23].short_name_gender, clubs[v23].short_name_gender, *(s8 *)((s32)clubs + v21 * 5 + v37 * 64 + 82), *(s8 *)((s32)clubs + v21 * 5 + v37 * 64 + 82), clubs[v23].short_name, frame.text_ac, (s32)clubs + v21 * 5 + v37 * 64 + 56, &frame.part_3d0);
                    }
                } else {
                    v26 = clubs;
                    v25 = &v26[v21];
                    v29 = v25->short_name_gender;
                    v27 = v23 * 581;
                    v24 = (s32)v25->short_name;
                    v28 = frame.text_7[1];
                    *(s32 *)&frame.text_7[1] = *(s8 *)(v27 + (s32)v26 + 82);
                    format_text(text_buffer, g_00a97aac, *(s32 *)&frame.text_7[1], *(s32 *)&frame.text_7[1], v29, v29, v28, v28, &v26->short_name[v27], v24, &frame.part_1d8, frame.text_ac, &frame.part_3d0);
                }
            }
        }
    L83_l:;
        ;
    L84_l:;
        ;
        v22 = v23 * 581;
        a3->set_text(text_buffer);
        a3->add_replacement(&clubs->short_name[v22], 2005, v22 + (s32)clubs);
        if (v21 != -1) {
            a3->add_replacement(clubs[v21].short_name, 2005, (s32)&clubs[v21]);
        }
        if (v20 != 0) {
            Money o_frame_28(v20 + v19);
            format_money_amount(frame.text_2a0, 50, ((Cash *)&o_frame_28)->get_converted_amount(6), 6);
            if (strcmp(frame.text_78, frame.text_2a0) != 0) {
                if (v19 != 0) {
                    format_text(text_buffer, g_00a97a54, frame.text_2a0);
                } else {
                    format_text(text_buffer, g_00a97a00, frame.text_2a0);
                }
                a3->append_text(text_buffer);
            }
        }
        v14 = v15 * 110;
        if (matches_person_identity((Person *)(v14 + *(s32 *)g_00ae23bc), v18, v17, v16, 0) != 0) {
            a3->add_replacement(frame.text_ac, 2007, v14 + *(s32 *)g_00ae23bc);
        }
        if (v10 != 0 && v10 <= 3 && v10 > 0) {
            v12 = 0;
            v9 = v10;
            v13 = frame.text_560;
            do {
                v11 = (Person *)*(s32 *)((u32)frame.list_48 + v12);
                if (matches_person_identity(v11, (Club *)*(s32 *)((u32)frame.list_6c + v12), (Club *)*(s32 *)((u32)frame.list_54 + v12), (char *)*(s32 *)((u32)frame.list_60 + v12), 0) != 0) {
                    a3->add_replacement(v13, 2007, (s32)v11);
                }
                v12 += 4;
                v13 += 300;
                v9--;
            } while (v9 != 0);
        }
    } else {
        v2 = ((NewsObject *)a1)->get_value(0);
        v5 = (Club *)((NewsObject *)a1)->get_value(1);
        v4 = (Club *)((NewsObject *)a1)->get_value(2);
        v3 = (char *)((NewsObject *)a1)->get_value(3);
        v7 = ((NewsObject *)a1)->get_value(4);
        frame.text_7[0] = ((NewsObject *)a1)->get_value(15);
        format_name_by_indexes(v5, v4, v3, frame.text_ac, 300, 5, v2);
        v8 = (frame.text_7[0] * v7 + v2) % 4;
        switch (v8) {
        default:
            format_text(text_buffer, g_00a979b8, clubs[v7].short_name_gender, clubs[v7].short_name_gender, clubs[v7].short_name, frame.text_ac);
            break;
        case 2:
            format_text(text_buffer, g_00a97968, clubs[v7].short_name_gender, clubs[v7].short_name_gender, 3, clubs[v7].short_name, frame.text_ac);
            break;
        case 1:
            format_text(text_buffer, g_00a97914, 100, clubs[v7].short_name_gender, clubs[v7].short_name_gender, frame.text_ac, clubs[v7].short_name);
            break;
        case 0:
            format_text(text_buffer, g_00a978cc, clubs[v7].short_name_gender, clubs[v7].short_name_gender, clubs[v7].short_name, frame.text_ac);
            break;
        }
        v6 = v7 * 581;
        a3->set_text(text_buffer);
        a3->add_replacement(&clubs->short_name[v6], 2005, v6 + (s32)clubs);
        v1 = v2 * 110;
        if (matches_person_identity((Person *)(v1 + *(s32 *)g_00ae23bc), v5, v4, v3, 0) != 0) {
            a3->add_replacement(frame.text_ac, 2007, v1 + *(s32 *)g_00ae23bc);
        }
    }
}
