#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

void TransferManager::compose_offer_response_news(s32 a1, s32 a2, CompText *a3)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[300];
        char text_130[200];
        char text_1f8[1048];
        char text_610[250];
        char text_70a[1002];
        u8 unused_af4[12];
    } frame;
    u8 frame__0[4];
    s32 v1;
    s32 v2;
    s32 v3;
    char *v4;
    Club *v5;
    Club *v6;
    s32 v7;
    s16 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    char *v13;
    Club *v14;
    Club *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s8 v24;
    s8 v25;
    s32 v26;
    s8 v27;
    s16 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s8 *v32;
    s8 v33;
    if (a2 != 0) {
        v12 = ((NewsObject *)a1)->get_value(0);
        v15 = (Club *)((NewsObject *)a1)->get_value(1);
        v14 = (Club *)((NewsObject *)a1)->get_value(2);
        v13 = (char *)((NewsObject *)a1)->get_value(3);
        v17 = ((NewsObject *)a1)->get_value(4);
        v16 = ((NewsObject *)a1)->get_value(5);
        v21 = ((NewsObject *)a1)->get_value(6);
        v33 = ((NewsObject *)a1)->get_value(7);
        v20 = ((NewsObject *)a1)->get_value(8);
        v24 = ((NewsObject *)a1)->get_value(9);
        v23 = ((NewsObject *)a1)->get_value(10);
        v3 = ((NewsObject *)a1)->get_value(11);
        v22 = ((NewsObject *)a1)->get_value(12);
        format_name_by_indexes(v15, v14, v13, frame.text_4, 300, 1, v12);
        if (v23 != 0) {
            Money o_frame_4(v23);
            format_money_amount(frame.text_130, 200, ((Cash *)(u8 *)&o_frame_4)->get_converted_amount(6), 6);
        }
        if (v33 == 2) {
            *(s8 *)(u8 (*)[1048])(s32)frame.text_1f8 = 0;
            v32 = (s8 *)frame.text_610;
            for (v31 = 5; v31 != 0; v31--) {
                *v32 = 0;
                v32 += 250;
            }
            v26 = 0;
            v25 = 0;
            if ((s8)(v20 & 10) == 0) {
                v30 = v20 & 512;
                *(s32 *)&frame__0 = v30;
                if ((s16)v30 != 0) {
                    format_text(frame.text_610, g_00a942d0);
                    v26 = 1;
                }
                v27 = v26;
                v25 = v26;
                v28 = v20 & 1024;
                if (v28 != 0) {
                    v25 = v27;
                    if ((s16)v30 == 0) {
                        format_text((char *)((u32)frame.text_610 + (s8)v26 * 250), g_00a942a4);
                        v25 = v26 + 1;
                    }
                }
                if (v25 < 2) {
                    if ((s16)(v20 & 256) != 0) {
                        format_text((char *)((u32)frame.text_610 + v25 * 250), g_00a94280);
                        v25++;
                    }
                    if (v25 < 2) {
                        v29 = v20 & 2048;
                        if (v29 != 0) {
                            format_text((char *)((u32)frame.text_610 + v25 * 250), g_00a94258);
                            v25++;
                        }
                        if (v25 < 2) {
                            if ((s16)(v20 & 0x1000) != 0 && v29 == 0) {
                                format_text((char *)((u32)frame.text_610 + v25 * 250), g_00a9420c, competitions[v3].short_name_gender, competitions[v3].short_name_gender, competitions[v3].short_name);
                                v25++;
                            }
                            if (v25 < 2 && (s16)(v20 & 0x2000) != 0 && *(s16 *)&frame__0 == 0 && v28 == 0) {
                                format_text((char *)((u32)frame.text_610 + v25 * 250), g_00a941d8);
                                v25++;
                            }
                        }
                    }
                }
            }
            switch (v25) {
            case 2:
                format_text(frame.text_1f8, refusal_reason_format, frame.text_610, frame.text_70a);
                break;
            case 1:
                print_to_text(frame.text_1f8, string_format, frame.text_610);
                break;
            default:
                ;
            }
            if (v21 == 0) {
                if ((s16)v20 == 0) {
                    if (v24 == 1) {
                        v19 = v16 * 9;
                        if (v22 != 0) {
                            format_text(text_buffer, g_00a94148, clubs[v17].short_name_gender, clubs[v17].short_name_gender, *(s8 *)((s32)clubs + v16 * 5 + v19 * 64 + 82), *(s8 *)((s32)clubs + v16 * 5 + v19 * 64 + 82), clubs[v17].short_name, (s32)clubs + v16 * 5 + v19 * 64 + 56, frame.text_4);
                        } else {
                            format_text(text_buffer, g_00a940bc, clubs[v17].short_name_gender, clubs[v17].short_name_gender, *(s8 *)((s32)clubs + v16 * 5 + v19 * 64 + 82), *(s8 *)((s32)clubs + v16 * 5 + v19 * 64 + 82), clubs[v17].short_name, (s32)clubs + v16 * 5 + v19 * 64 + 56, frame.text_4);
                        }
                    } else {
                        if (v23 != 0) {
                            if (v22 != 0) {
                                format_text(text_buffer, g_00a9401c, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                                goto L164_l;
                            }
                            format_text(text_buffer, g_00a93f7c, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                            goto L164_l;
                        }
                        if (v22 != 0) {
                            format_text(text_buffer, g_00a93ef0, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
                        } else {
                            format_text(text_buffer, g_00a93e68, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
                        }
                    }
                } else if ((s16)v20 == 5) {
                    if (v23 != 0) {
                        format_text(text_buffer, g_00a93d70, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, frame.text_4, clubs[v16].short_name);
                        goto L164_l;
                    }
                    format_text(text_buffer, g_00a93c8c, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_4, clubs[v16].short_name);
                } else if ((s16)v20 == 35) {
                    v18 = v16 * 9;
                    if (v23 != 0) {
                        format_text(text_buffer, g_00a93bb0, clubs[v17].short_name_gender, clubs[v17].short_name_gender, *(s8 *)((s32)clubs + v16 * 5 + v18 * 64 + 82), *(s8 *)((s32)clubs + v16 * 5 + v18 * 64 + 82), clubs[v17].short_name, frame.text_130, frame.text_4, (s32)clubs + v16 * 5 + v18 * 64 + 56);
                        goto L164_l;
                    }
                    format_text(text_buffer, g_00a93aec, clubs[v17].short_name_gender, clubs[v17].short_name_gender, *(s8 *)((s32)clubs + v16 * 5 + v18 * 64 + 82), *(s8 *)((s32)clubs + v16 * 5 + v18 * 64 + 82), clubs[v17].short_name, frame.text_4, (s32)clubs + v16 * 5 + v18 * 64 + 56);
                } else {
                    if ((s16)v20 == 6) {
                        if (v17 != -1) {
                            format_text(text_buffer, g_00a93a20, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, 100, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
                            goto L164_l;
                        }
                        format_text(text_buffer, g_00a9398c, clubs[v16].short_name_gender, clubs[v16].short_name_gender, frame.text_4, clubs[v16].short_name);
                        goto L164_l;
                    }
                    if ((s16)v20 == 10) {
                        if (v23 != 0) {
                            if (v22 != 0) {
                                format_text(text_buffer, g_00a938d0, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                                goto L164_l;
                            }
                            format_text(text_buffer, g_00a93818, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                            goto L164_l;
                        }
                        if (v22 != 0) {
                            format_text(text_buffer, g_00a93774, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
                        } else {
                            format_text(text_buffer, g_00a936d0, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
                        }
                    } else {
                        if (v23 != 0) {
                            if (v22 != 0) {
                                format_text(text_buffer, g_00a9360c, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4, frame.text_1f8);
                                goto L164_l;
                            }
                            format_text(text_buffer, g_00a93548, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4, frame.text_1f8);
                            goto L164_l;
                        }
                        if (v22 != 0) {
                            format_text(text_buffer, g_00a93498, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4, frame.text_1f8);
                            goto L164_l;
                        }
                        format_text(text_buffer, g_00a933ec, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4, frame.text_1f8);
                    }
                }
            } else if ((s16)v20 == 0) {
                if (v23 != 0) {
                    if (v22 != 0) {
                        format_text(text_buffer, g_00a9333c, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                        goto L164_l;
                    }
                    format_text(text_buffer, g_00a93290, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                    goto L164_l;
                }
                if (v22 != 0) {
                    format_text(text_buffer, g_00a931f8, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
                } else {
                    format_text(text_buffer, g_00a93160, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
                }
            } else if ((s16)v20 == 5) {
                if (v23 != 0) {
                    format_text(text_buffer, g_00a93060, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                    goto L164_l;
                }
                format_text(text_buffer, g_00a92f78, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
            } else if ((s16)v20 == 35) {
                if (v23 != 0) {
                    format_text(text_buffer, g_00a92e98, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                    goto L164_l;
                }
                format_text(text_buffer, g_00a92dd0, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
            } else if ((s16)v20 == 6) {
                format_text(text_buffer, g_00a92cf8, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
            } else if ((s16)v20 == 10) {
                if (v23 != 0) {
                    if (v22 != 0) {
                        format_text(text_buffer, g_00a92c30, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                        goto L164_l;
                    }
                    format_text(text_buffer, g_00a92b68, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4);
                    goto L164_l;
                }
                if (v22 != 0) {
                    format_text(text_buffer, g_00a92ab8, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
                } else {
                    format_text(text_buffer, g_00a92a08, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4);
                }
            } else {
                if (v23 != 0) {
                    if (v22 != 0) {
                        format_text(text_buffer, g_00a92934, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4, frame.text_1f8);
                        goto L164_l;
                    }
                    format_text(text_buffer, g_00a92864, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, frame.text_130, clubs[v16].short_name, frame.text_4, frame.text_1f8);
                    goto L164_l;
                }
                if (v22 != 0) {
                    format_text(text_buffer, g_00a927a8, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4, frame.text_1f8);
                    goto L164_l;
                }
                format_text(text_buffer, g_00a926ec, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name, clubs[v16].short_name, frame.text_4, frame.text_1f8);
            }
        } else {
            if (v21 == 0) {
                if ((s16)v20 == 0) {
                    if (v17 != -1) {
                        format_text(text_buffer, g_00a92664, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                        goto L163_l;
                    }
                    format_text(text_buffer, g_00a925fc, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name, frame.text_4);
                    goto L164_l;
                }
                if ((s16)v20 == 22) {
                    format_text(text_buffer, g_00a92540, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                    goto L163_l;
                }
                if ((s16)v20 == 3) {
                    format_text(text_buffer, g_00a92490, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                    goto L163_l;
                }
                if ((s16)v20 == 4) {
                    if (v17 != -1) {
                        format_text(text_buffer, g_00a923b8, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                        goto L163_l;
                    }
                    format_text(text_buffer, g_00a92304, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name, frame.text_4);
                    goto L164_l;
                }
                if ((s16)v20 == 34) {
                    if (v17 != -1) {
                        format_text(text_buffer, g_00a9224c, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                        goto L163_l;
                    }
                    format_text(text_buffer, g_00a921b4, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name, frame.text_4);
                    goto L164_l;
                }
                if ((s16)v20 == 6) {
                    format_text(text_buffer, g_00a93a20, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, 100, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                    goto L164_l;
                }
            } else {
                if ((s16)v20 == 0) {
                    format_text(text_buffer, g_00a9211c, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                    goto L163_l;
                }
                if ((s16)v20 == 3) {
                    format_text(text_buffer, g_00a92060, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                    goto L163_l;
                }
                if ((s16)v20 == 4) {
                    format_text(text_buffer, g_00a91f7c, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                    goto L163_l;
                }
                if ((s16)v20 == 34) {
                    format_text(text_buffer, g_00a91eb4, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                    goto L163_l;
                }
                if ((s16)v20 == 6) {
                    format_text(text_buffer, g_00a92cf8, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
                    goto L163_l;
                }
            }
            if ((s16)v20 == 2) {
                format_text(text_buffer, g_00a91e20, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v17].short_name_gender, clubs[v17].short_name_gender, clubs[v16].short_name, clubs[v17].short_name, frame.text_4);
            }
        }
    L163_l:;
        ;
    L164_l:;
        ;
        a3->set_text(text_buffer);
        if (v17 != -1) {
            a3->add_replacement(clubs[v17].short_name, 2005, (s32)&clubs[v17]);
        }
        a3->add_replacement(clubs[v16].short_name, 2005, (s32)&clubs[v16]);
        v11 = v12 * 110;
        if (matches_person_identity((Person *)(v11 + *(s32 *)g_00ae23bc), v15, v14, v13, 0) != 0) {
            a3->add_replacement(frame.text_4, 2007, v11 + *(s32 *)g_00ae23bc);
        }
        if (v3 != -1) {
            a3->add_replacement(competitions[v3].short_name, 2000, (s32)&competitions[v3]);
        }
    } else {
        v2 = ((NewsObject *)a1)->get_value(0);
        v6 = (Club *)((NewsObject *)a1)->get_value(1);
        v5 = (Club *)((NewsObject *)a1)->get_value(2);
        v4 = (char *)((NewsObject *)a1)->get_value(3);
        v7 = ((NewsObject *)a1)->get_value(5);
        v10 = ((NewsObject *)a1)->get_value(7);
        v8 = ((NewsObject *)a1)->get_value(8);
        v9 = ((NewsObject *)a1)->get_value(9);
        format_name_by_indexes(v6, v5, v4, frame.text_4, 300, 5, v2);
        if (v10 == 2) {
            if (v8 != 6) {
                if (v9 == 1) {
                    format_text(text_buffer, g_00a91de4, frame.text_4);
                } else {
                    format_text(text_buffer, g_00a91da4, frame.text_4);
                }
            } else {
                format_text(text_buffer, g_00a91c98, 100, frame.text_4);
            }
        } else if (v10 == 3) {
            if (v8 == 0) {
                if (v9 == 1) {
                    format_text(text_buffer, g_00a91d68, frame.text_4);
                } else {
                    format_text(text_buffer, g_00a91d28, frame.text_4);
                }
            } else {
                if ((s8)(v8 & 2) != 0) {
                    format_text(text_buffer, g_00a91cd4, clubs[v7].short_name_gender, clubs[v7].short_name_gender, clubs[v7].short_name, frame.text_4);
                } else {
                    format_text(text_buffer, g_00a91c98, 100, frame.text_4);
                }
            }
        }
        a3->set_text(text_buffer);
        v1 = v2 * 110;
        if (matches_person_identity((Person *)(v1 + *(s32 *)g_00ae23bc), v6, v5, v4, 0) != 0) {
            a3->add_replacement(frame.text_4, 2007, v1 + *(s32 *)g_00ae23bc);
        }
    }
}
