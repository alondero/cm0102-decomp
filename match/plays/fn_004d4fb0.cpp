#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void ContractManager::write_contract_news(s32 a1, s32 a2, CompText *a3)
{
    struct Frame {
        char text_0[100];
        char text_64[400];
        char text_1f4[400];
        char text_384[300];
        char text_4b0[400];
        char text_640[1024];
        char text_a40[250];
        char text_b3a[1002];
        u8 unused_f24[524];
    } frame;
    s32 v1;
    s32 v2;
    char *v3;
    Club *v4;
    Club *v5;
    s32 v6;
    s32 v7;
    char *v8;
    Club *v9;
    Club *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 *v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    Club *v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s8 v45;
    s32 v46;
    s8 *v47;
    s32 v48;
    s16 v49;
    s16 v50;
    v7 = ((NewsObject *)a1)->get_value(0);
    v10 = (Club *)((NewsObject *)a1)->get_value(1);
    v9 = (Club *)((NewsObject *)a1)->get_value(2);
    v8 = (char *)((NewsObject *)a1)->get_value(3);
    v11 = ((NewsObject *)a1)->get_value(4);
    v15 = ((NewsObject *)a1)->get_value(5);
    v6 = v7 * 110;
    v45 = *(s8 *)(v6 + *(s32 *)g_00ae23bc + 24);
    v50 = ((NewsObject *)a1)->get_value(7);
    Date o_frame_0((s16)((NewsObject *)a1)->get_value(6), v50);
    v26 = ((NewsObject *)a1)->get_value(10);
    v23 = ((NewsObject *)a1)->get_value(12);
    v2 = ((NewsObject *)a1)->get_value(13);
    v5 = (Club *)((NewsObject *)a1)->get_value(14);
    v4 = (Club *)((NewsObject *)a1)->get_value(15);
    v3 = (char *)((NewsObject *)a1)->get_value(16);
    v19 = ((NewsObject *)a1)->get_value(17);
    v43 = ((NewsObject *)a1)->get_value(18);
    v29 = ((NewsObject *)a1)->get_value(19);
    v34 = ((NewsObject *)a1)->get_value(20);
    v48 = ((NewsObject *)a1)->get_value(21);
    v32 = ((NewsObject *)a1)->get_value(22);
    v31 = ((NewsObject *)a1)->get_value(23);
    v49 = ((NewsObject *)a1)->get_value(25);
    Date o_frame_c((s16)((NewsObject *)a1)->get_value(24), v49);
    v28 = (u16)*(s32 *)&o_frame_0.year * 365 + o_frame_0.day - (u16)*(s32 *)&o_frame_c.year * 365 - o_frame_c.day;
    v30 = v28 / 7 * v32 + v31;
    if (v30 >= 0x2dc6c0) {
        v30 = v30 / 0xf4240 * 0xf4240;
    } else if (v30 > 0xf4240) {
        v30 = v30 / 0x7a120 * 0x7a120;
    }
    Money o_frame_8(v30);
    format_money_amount(frame.text_0, 100, ((Cash *)(u8 *)&o_frame_8)->get_converted_amount(6), 6);
    v27 = (s32)((double)v28 * 0.0027397260273972603 + 0.5);
    v35 = ((NewsObject *)a1)->get_value(26);
    v36 = ((NewsObject *)a1)->get_value(27);
    v22 = *(s32 *)((u32)page_managers + current_page * 768);
    if (v22 != 0) {
        v21 = *(s32 *)(v22 + 57);
        if (v21 != 0) {
            v20 = v11 == *(s32 *)v21;
            goto L8_l;
        }
    }
    v20 = 0;
L8_l:;
    ;
    format_name_by_indexes(v10, v9, v8, frame.text_64, 400, 1, v7);
    format_name_by_indexes(v10, v9, v8, frame.text_1f4, 400, 5, v7);
    if (v2 > -1) {
        format_name_by_indexes(v5, v4, v3, frame.text_4b0, 400, 1, v2);
    }
    o_frame_0.format_long_weekday_date(frame.text_384, 300, 255);
    if (a2 == 0) {
        if (v15 == 2) {
            if (v26 == 5) {
                format_text(text_buffer, g_009aa414, frame.text_1f4);
                goto L169_l;
            }
            if (v43 != 0x420e9) {
                format_text(text_buffer, g_009aa2a0, frame.text_1f4);
            } else {
                if (v48 == 11 && v34 != 0) {
                    if (v29 != 0) {
                        v14 = v11 * 9;
                        if (v29 != 1) {
                            format_text(text_buffer, g_009aa3cc, *(s8 *)((s32)clubs + v11 * 5 + v14 * 64 + 82), *(s8 *)((s32)clubs + v11 * 5 + v14 * 64 + 82), (s32)clubs + v11 * 5 + v14 * 64 + 56, frame.text_1f4);
                            goto L168_l;
                        }
                        format_text(text_buffer, g_009aa368, *(s8 *)((s32)clubs + v11 * 5 + v14 * 64 + 82), *(s8 *)((s32)clubs + v11 * 5 + v14 * 64 + 82), frame.text_1f4, v27, (s32)clubs + v11 * 5 + v14 * 64 + 56);
                        goto L169_l;
                    }
                    format_text(text_buffer, g_009aa320, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_1f4, clubs[v11].short_name);
                    goto L168_l;
                }
                if (v20 == 0) {
                    format_text(text_buffer, g_009aa2d8, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_1f4, clubs[v11].short_name);
                    goto L168_l;
                }
                format_text(text_buffer, g_009aa2a0, frame.text_1f4);
            }
            goto L169_l;
        }
        if (v15 != 1 && v15 != 3) {
            REPORT_ERROR(contract_manager_source, 0x223b);
            return;
        }
        if (v26 == 5) {
            format_text(text_buffer, g_009aa26c, frame.text_1f4);
            goto L169_l;
        }
        if (v43 != 0x420e9) {
            format_text(text_buffer, g_009aa234, frame.text_1f4);
        } else if (v48 == 11 && v34 != 0) {
            if (v36 != 0) {
                format_text(text_buffer, g_009aa1ec, frame.text_1f4);
                goto L169_l;
            }
            switch (v29) {
            default:
                format_text(text_buffer, g_009aa1bc, frame.text_1f4);
                break;
            case 1:
                format_text(text_buffer, g_009aa154, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_1f4, v27, clubs[v11].short_name);
                break;
            case 0:
                format_text(text_buffer, g_009aa104, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_1f4, clubs[v11].short_name);
                goto L168_l;
            }
        } else {
            if (v20 == 0) {
                format_text(text_buffer, g_009aa0bc, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_1f4, clubs[v11].short_name);
                goto L168_l;
            }
            format_text(text_buffer, g_009aa234, frame.text_1f4);
        }
        goto L169_l;
    }
    if (v15 == 2) {
        if (v26 == 5) {
            format_text(text_buffer, g_009aa010, clubs[v11].short_name_gender, clubs[v11].short_name_gender, 100, frame.text_64, clubs[v11].short_name, frame.text_384);
            goto L169_l;
        }
        *(s8 *)(u8 (*)[1024])(s32)frame.text_640 = 0;
        v47 = (s8 *)frame.text_a40;
        for (v46 = 5; v46 != 0; v46--) {
            *v47 = 0;
            v47 += 250;
        }
        v41 = v23 & 8;
        if (v41 != 0) {
            format_text(frame.text_a40, g_009a9ff0);
            v42 = v23 & 64;
            v40 = 1;
            if (v42 != 0) {
                v40 = 1;
                if (v2 > -1) {
                    format_text(frame.text_b3a, g_009a9fa8, frame.text_4b0);
                    v40 = 2;
                }
            }
        } else {
            v42 = v23 & 64;
            v40 = 0;
            if (v42 != 0) {
                v40 = 0;
                if (v45 < 24) {
                    v40 = 0;
                    if (v2 > -1) {
                        format_text(frame.text_a40, g_009a9f4c, frame.text_4b0);
                        v40 = 1;
                    }
                }
            }
        }
        v44 = (s8)v40;
        switch (v44) {
        case 2:
            format_text(frame.text_640, refusal_reason_format, frame.text_a40, frame.text_b3a);
            break;
        case 1:
            print_to_text(frame.text_640, string_format, frame.text_a40);
            break;
        }
        if (v43 != 0x420e9) {
            v33 = &clubs[v11];
        } else if ((s8)v40 != 0) {
            if (v42 != 0) {
                if (v35 != 0) {
                    if (v2 > -1) {
                        if (v30 > v29 * 0xf4240 + 0xf4240) {
                            format_text(text_buffer, g_009a9e2c, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_64, clubs[v11].short_name, v27, frame.text_0, frame.text_640);
                            goto L169_l;
                        }
                        format_text(text_buffer, g_009a9d3c, clubs[v11].short_name_gender, clubs[v11].short_name_gender, 100, frame.text_64, clubs[v11].short_name, frame.text_384, frame.text_640);
                        goto L169_l;
                    }
                } else {
                    goto L83_l;
                }
            }
            if (v35 != 0) {
                if (v30 > v29 * 0xf4240 + 0xf4240) {
                    if (v36 != 0) {
                        format_text(text_buffer, g_009a9c48, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_64, clubs[v11].short_name, v27, frame.text_0);
                        goto L169_l;
                    }
                    format_text(text_buffer, g_009a9b6c, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_64, clubs[v11].short_name, v27, frame.text_0);
                    goto L169_l;
                }
                format_text(text_buffer, g_009a9aac, clubs[v11].short_name_gender, clubs[v11].short_name_gender, 100, frame.text_64, clubs[v11].short_name, frame.text_384);
                goto L169_l;
            }
        L83_l:;
            ;
            if (v41 != 0 && (s8)v40 == 1) {
                switch (v29) {
                default:
                    if (v34 != 0) {
                        if (v36 != 0) {
                            if (v27 == 1) {
                                format_text(text_buffer, g_009a998c, clubs[v11].name_gender, clubs[v11].name_gender, 100, clubs[v11].name_gender, clubs[v11].name_gender, clubs[v11].name, frame.text_64, frame.text_1f4, clubs[v11].name);
                                goto L169_l;
                            }
                            format_text(text_buffer, g_009a9858, clubs[v11].name_gender, clubs[v11].name_gender, 100, clubs[v11].name_gender, clubs[v11].name_gender, clubs[v11].name, frame.text_64, v27, frame.text_1f4, clubs[v11].name);
                            goto L169_l;
                        }
                        v13 = v11 * 9;
                        if (v27 == 1) {
                            format_text(text_buffer, g_009a97bc, *(s8 *)((s32)clubs + v11 * 5 + v13 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v13 * 64 + 55), (s32)clubs + v11 * 5 + v13 * 64 + 4, frame.text_64);
                            goto L168_l;
                        }
                        format_text(text_buffer, g_009a9710, *(s8 *)((s32)clubs + v11 * 5 + v13 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v13 * 64 + 55), (s32)clubs + v11 * 5 + v13 * 64 + 4, frame.text_64, v27);
                        goto L169_l;
                    }
                    if (v7 % 10 == 0 && v32 >= 0x1f40) {
                        format_text(text_buffer, g_009a9664, 100, clubs[v11].name_gender, clubs[v11].name_gender, frame.text_64, v27, clubs[v11].name);
                        goto L169_l;
                    }
                    format_text(text_buffer, g_009a95d4, clubs[v11].name_gender, clubs[v11].name_gender, frame.text_64, v27, clubs[v11].name);
                    goto L169_l;
                case 1:
                    if (v30 > 0xf4240) {
                        if (v34 != 0) {
                            v39 = v11 * 9;
                            if (v36 != 0) {
                                format_text(text_buffer, g_009a948c, *(s8 *)((s32)clubs + v11 * 5 + v39 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v39 * 64 + 55), (s32)clubs + v11 * 5 + v39 * 64 + 4, frame.text_64, v27, frame.text_0, frame.text_1f4);
                                goto L169_l;
                            }
                            format_text(text_buffer, g_009a936c, *(s8 *)((s32)clubs + v11 * 5 + v39 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v39 * 64 + 55), (s32)clubs + v11 * 5 + v39 * 64 + 4, frame.text_64, v27, frame.text_0, frame.text_1f4);
                            goto L169_l;
                        }
                        format_text(text_buffer, g_009a9274, clubs[v11].name_gender, clubs[v11].name_gender, frame.text_64, v27, clubs[v11].name, frame.text_0);
                        goto L169_l;
                    }
                    v38 = v11 * 9;
                    if (v34 != 0) {
                        format_text(text_buffer, g_009a9190, *(s8 *)((s32)clubs + v11 * 5 + v38 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v38 * 64 + 55), (s32)clubs + v11 * 5 + v38 * 64 + 4, frame.text_64, v27);
                        goto L169_l;
                    }
                    format_text(text_buffer, g_009a90fc, *(s8 *)((s32)clubs + v11 * 5 + v38 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v38 * 64 + 55), frame.text_64, v27, (s32)clubs + v11 * 5 + v38 * 64 + 4);
                    goto L169_l;
                case 0:
                    v37 = v11 * 9;
                    if (v34 != 0) {
                        format_text(text_buffer, g_009a9044, *(s8 *)((s32)clubs + v11 * 5 + v37 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v37 * 64 + 55), 100, frame.text_64, (s32)clubs + v11 * 5 + v37 * 64 + 4, frame.text_384);
                        goto L169_l;
                    }
                    format_text(text_buffer, g_009a8f8c, *(s8 *)((s32)clubs + v11 * 5 + v37 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v37 * 64 + 55), 100, frame.text_64, (s32)clubs + v11 * 5 + v37 * 64 + 4, frame.text_384);
                    goto L169_l;
                }
            } else {
                if (v36 != 0 && v32 >= 0x1388) {
                    format_text(text_buffer, g_009a8edc, clubs[v11].name_gender, clubs[v11].name_gender, frame.text_64, v27, clubs[v11].name, frame.text_640);
                    goto L169_l;
                }
                format_text(text_buffer, g_009a8e50, clubs[v11].name_gender, clubs[v11].name_gender, frame.text_64, clubs[v11].name, frame.text_640);
                goto L169_l;
            }
        } else {
            if (v35 != 0) {
                if (v34 != 0) {
                    format_text(text_buffer, g_009a8d90, clubs[v11].short_name_gender, clubs[v11].short_name_gender, 100, frame.text_64, clubs[v11].short_name, frame.text_384);
                    goto L169_l;
                }
            } else if (v34 != 0) {
                if (v30 > v29 * 0xf4240 + 0xf4240) {
                    if (v29 >= v7 % 3) {
                        format_text(text_buffer, g_009a8cd0, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_64, clubs[v11].short_name, v27, frame.text_0);
                        goto L169_l;
                    }
                    format_text(text_buffer, g_009a8c1c, clubs[v11].short_name_gender, clubs[v11].short_name_gender, clubs[v11].short_name, frame.text_64, v27, frame.text_0);
                    goto L169_l;
                }
                v33 = &clubs[v11];
                goto L124_l;
            }
            if (v30 > v29 * 0xf4240 + 0xf4240) {
                if (v29 >= v7 % 3) {
                    format_text(text_buffer, g_009a8ab8, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_64, clubs[v11].short_name, v27, frame.text_0);
                    goto L169_l;
                }
                format_text(text_buffer, g_009a8a04, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_64, v27, clubs[v11].short_name, frame.text_0);
                goto L169_l;
            }
            format_text(text_buffer, g_009a895c, clubs[v11].short_name_gender, clubs[v11].short_name_gender, 100, frame.text_64, clubs[v11].short_name, frame.text_384);
            goto L169_l;
        }
    L124_l:;
        ;
        format_text(text_buffer, g_009a8b64, v33->short_name_gender, v33->short_name_gender, 100, frame.text_64, v33->short_name, frame.text_384);
        goto L169_l;
    }
    if (v15 == 1) {
        if (v26 == 5) {
            format_text(text_buffer, g_009a88e8, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_64, clubs[v11].short_name);
        } else {
            *(s8 *)(u8 (*)[1024])(s32)frame.text_640 = 0;
            v25 = (s8 *)frame.text_a40;
            for (v24 = 5; v24 != 0; v24--) {
                *v25 = 0;
                v25 += 250;
            }
            v17 = 0;
            if ((v23 & 256) != 0) {
                v17 = 0;
                if (v2 > -1) {
                    format_text(frame.text_a40, g_009a8898, frame.text_4b0);
                    v17 = 1;
                }
            }
            v16 = v17;
            if ((s8)(v23 & 4) != 0) {
                format_text((char *)((u32)frame.text_a40 + (s8)v17 * 250), g_009a8860);
                v16 = v17 + 1;
            }
            switch (v16) {
            case 2:
                format_text(frame.text_640, refusal_reason_format, frame.text_a40, frame.text_b3a);
                break;
            case 1:
                print_to_text(frame.text_640, string_format, frame.text_a40);
                break;
            }
            format_name_by_indexes(v10, v9, v8, frame.text_64, 300, 1, v7);
            if (v20 == 0) {
                if (v19 == 999) {
                    if (v16 != 0) {
                        format_text(text_buffer, g_009a87a0, clubs[v11].name_gender, clubs[v11].name_gender, frame.text_64, clubs[v11].name, frame.text_640);
                        goto L169_l;
                    }
                    format_text(text_buffer, g_009a8704, clubs[v11].name_gender, clubs[v11].name_gender, frame.text_64, clubs[v11].name);
                    goto L168_l;
                }
                if (v19 == 1000) {
                    v18 = v11 * 9;
                    if (v16 != 0) {
                        format_text(text_buffer, g_009a8650, 100, *(s8 *)((s32)clubs + v11 * 5 + v18 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v18 * 64 + 55), frame.text_64, (s32)clubs + v11 * 5 + v18 * 64 + 4, frame.text_640);
                        goto L169_l;
                    }
                    format_text(text_buffer, g_009a85c0, 100, *(s8 *)((s32)clubs + v11 * 5 + v18 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v18 * 64 + 55), frame.text_64, (s32)clubs + v11 * 5 + v18 * 64 + 4);
                    goto L169_l;
                }
            }
            v12 = v11 * 9;
            if (v16 != 0) {
                format_text(text_buffer, g_009a852c, *(s8 *)((s32)clubs + v11 * 5 + v12 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v12 * 64 + 55), frame.text_64, (s32)clubs + v11 * 5 + v12 * 64 + 4, frame.text_640);
                goto L169_l;
            }
            format_text(text_buffer, g_009a84bc, *(s8 *)((s32)clubs + v11 * 5 + v12 * 64 + 55), *(s8 *)((s32)clubs + v11 * 5 + v12 * 64 + 55), frame.text_64, (s32)clubs + v11 * 5 + v12 * 64 + 4);
        }
    } else if (v15 == 3) {
        format_text(text_buffer, g_009a841c, clubs[v11].short_name_gender, clubs[v11].short_name_gender, frame.text_64, clubs[v11].short_name);
    }
L168_l:;
    ;
L169_l:;
    ;
    a3->set_text(text_buffer);
    a3->add_replacement(clubs[v11].short_name, 2005, (s32)&clubs[v11]);
    if (matches_person_identity((Person *)(v6 + *(s32 *)g_00ae23bc), v10, v9, v8, 0) != 0) {
        a3->add_replacement(frame.text_64, 2007, v6 + *(s32 *)g_00ae23bc);
        a3->add_replacement(frame.text_1f4, 2007, v6 + *(s32 *)g_00ae23bc);
    }
    if (v2 > -1) {
        v1 = v2 * 110;
        if (matches_person_identity((Person *)(v1 + *(s32 *)g_00ae23bc), v5, v4, v3, 0) != 0) {
            a3->add_replacement(frame.text_4b0, 2007, v1 + *(s32 *)g_00ae23bc);
        }
    }
}
