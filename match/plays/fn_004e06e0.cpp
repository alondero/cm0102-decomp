#include "game.h"
struct T {
    s32 step_amount_up(s32);  // fn_0043f4e0
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void draw_offer_details(StaffContracts *a1, StaffContracts *a2, Person *a3, s32 a4, s32 a5)
{
    struct Frame {
        char text_0[20];
        u8 unused_14[40];
        u8 part_3c[7];
        u8 unused_43[37];
        s32 list_68[8];
        s32 list_88[8];
        char text_a8[400];
        u8 unused_238[80];
        char text_288[200];
        char text_350[100];
        char text_3b4[400];
        char text_544[200];
        char text_60c[400];
        char text_79c[200];
        u8 unused_864[12];
    } frame;
    char record_3c[20];
    u8 frame__1c[4];
    u8 local_100040[8];
    s32 local_100038;
    s32 local_100030;
    s32 local_100028[4];
    s32 local_100018[4];
    double local_100008[1];
    s32 v1;
    s8 v2;
    s32 v3;
    Club *v4;
    Club *v5;
    Person *v6;
    Club *v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 *v21;
    s32 v22;
    Club *v23;
    s8 v24;
    s32 v25;
    s16 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    u16 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    Date *v34;
    Person *v35;
    s32 v36;
    s16 v37;
    s64 v38;
    s16 v39;
    s32 v40;
    s16 v41;
    s32 v42;
    s32 v43;
    double v44;
    s32 v45;
    Club *v46;
    Club *v47;
    s32 v48;
    Player *v49;
    s8 v50;
    u32 v51;
    s32 v52;
    double v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    Person *v58;
    Club *v59;
    Person *v60;
    s32 v61;
    s32 v62;
    s8 v63;
    s16 v64;
    double v65;
    double v66;
    s32 v67;
    s8 v68;
    s16 v69;
    s32 v70;
    s16 v71;
    s16 v72;
    s16 v73;
    u32 v74;
    v59 = 0;
    *(s32 *)frame.text_0 = 0;
    *(s8 *)frame.part_3c = 2;
    *(s8 *)&frame.part_3c[1] = 14;
    *(s8 *)&frame.part_3c[2] = 2;
    *(s8 *)&frame.part_3c[3] = 14;
    *(s8 *)&frame.part_3c[4] = 2;
    *(s8 *)&frame.part_3c[5] = 2;
    *(s8 *)&frame.part_3c[6] = 2;
    Text o_frame_0(0);
    Search o_frame_224;
    *(s32 *)&frame.text_0[8] = 0;
    frame.list_68[0] = 0;
    frame.list_68[1] = 0xc350;
    frame.list_68[2] = 0x186a0;
    frame.list_68[3] = 0x3d090;
    frame.list_68[4] = 0x7a120;
    frame.list_68[5] = 0xf4240;
    frame.list_68[6] = 0x1e8480;
    frame.list_68[7] = 0x2dc6c0;
    *(s8 *)(u8 (*)[400])(s32)frame.text_60c = 0;
    v2 = ((T *)(u8 *)&screens)->get_page_value(28);
    v13 = ((T *)(u8 *)&screens)->get_page_value(21);
    v22 = ((T *)(u8 *)&screens)->get_page_value(3);
    frame.text_0[14] = ((T *)(u8 *)&screens)->get_page_value(8);
    frame.text_0[15] = ((T *)(u8 *)&screens)->get_page_value(13);
    local_100028[2] = ((T *)(u8 *)&screens)->get_page_value(29);
    local_100008[0] = (double)((T *)(u8 *)&screens)->get_page_value(24);
    v54 = ((T *)(u8 *)&screens)->get_page_value(25);
    *(float *)&frame.text_0[16] = (double)((T *)(u8 *)&screens)->get_page_value(26) * 0.0010000000474974513;
    *(s32 *)local_100040 = ((T *)(u8 *)&screens)->get_page_value(27);
    v3 = (s32)a2->club_index;
    if (v3 > 0 && v3 < *(s32 *)(u8 *)&club_count) {
        *(s32 *)&frame.text_0[8] = *(s32 *)(u8 *)&clubs + v3 * 581;
    }
    frame.text_0[4] = (a5 - a4) / here::fn_005e5cd0(3);
    v1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, a4, 780, a5, 7, (u32)frame.part_3c, *(s32 *)&frame.text_0[4], 0, 2, 0, -1);
    v60 = ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract(a3);
    *(s32 *)(u8 *)&found_contract = (s32)v60;
    if (v60 != 0 && ((Bits0_6 *)(s32)&v60->nation_contract_expires.leap)->field != 5) {
        v59 = (Club *)(*(s32 *)(u8 *)&clubs + (s32)v60->first_name * 581);
    }
    v70 = *(s32 *)&frame.text_0[8];
    v64 = 0;
    v64 = 0;
    if (v70 != 0) {
        v74 = (s8)((Bits4_4 *)(s32)&a2->squad_status)->field - 1;
        switch ((s32)v74) {
        case 0:
            v73 = *(s16 *)(v70 + 128);
            if (v73 > 0x1c52) {
                *(s32 *)&frame.text_0[4] = v73;
                v65 = (double)*(s32 *)&frame.text_0[4] * 1.25 + 10000.0;
                goto L32_l;
            }
            if (v73 > 0x186a) {
                *(s32 *)&frame.text_0[4] = v73;
                v65 = (double)*(s32 *)&frame.text_0[4] + 7500.0;
                goto L32_l;
            }
            if (v73 > 0x128e) {
                *(s32 *)&frame.text_0[4] = v73;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.75 + 2500.0;
                goto L32_l;
            }
            goto L33_l;
        case 1:
            v72 = *(s16 *)(v70 + 128);
            if (v72 > 0x1c52) {
                *(s32 *)&frame.text_0[4] = v72;
                v65 = (double)*(s32 *)&frame.text_0[4] + 7500.0;
                goto L32_l;
            }
            if (v72 > 0x186a) {
                *(s32 *)&frame.text_0[4] = v72;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.75 + 5000.0;
                goto L32_l;
            }
            if (v72 > 0x128e) {
                *(s32 *)&frame.text_0[4] = v72;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.5;
                goto L32_l;
            }
            goto L33_l;
        case 2:
            v71 = *(s16 *)(v70 + 128);
            if (v71 > 0x1c52) {
                *(s32 *)&frame.text_0[4] = v71;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.75 + 5000.0;
                goto L32_l;
            }
            if (v71 > 0x186a) {
                *(s32 *)&frame.text_0[4] = v71;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.5 + 2500.0;
                goto L32_l;
            }
            if (v71 > 0x128e) {
                *(s32 *)&frame.text_0[4] = v71;
                v66 = (double)*(s32 *)&frame.text_0[4];
            } else {
                goto L33_l;
            }
            break;
        case 4:
            v69 = *(s16 *)(v70 + 128);
            if (v69 > 0x1c52) {
                *(s32 *)&frame.text_0[4] = v69;
                v65 = (double)*(s32 *)&frame.text_0[4] * 0.5;
                goto L32_l;
            }
            if (v69 > 0x186a) {
                *(s32 *)&frame.text_0[4] = v69;
                v66 = (double)*(s32 *)&frame.text_0[4];
            } else {
                goto L33_l;
            }
            break;
        default:
            goto L33_l;
        }
        v65 = v66 * 0.25;
    L32_l:;
        ;
        v64 = (s32)v65;
    }
L33_l:;
    ;
    if (((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->is_free_to_approach(a2) != 0) {
        v67 = a2->wage;
        *(s32 *)&frame.text_0[4] = v67;
        if ((double)*(s32 *)&frame.text_0[4] < local_100008[0] * 1.5) {
            if (*(float *)&frame.text_0[16] <= 2.75 && ((s32)v59 != *(s32 *)&frame.text_0[8] || (s8)(*(s8 *)local_100040 & 2) == 0)) {
                v68 = frame.text_0[14];
                if ((v68 != 8 && v68 != 10 && v68 != 9 || v67 >= 3200) && (*(s8 *)&a3->year_of_birth >= 24 || v67 >= v64 + 3250)) {
                    goto L63_l;
                }
            }
            format_person_name(a3, frame.text_a8, 2000, 1);
            a2->format_wage(frame.text_3b4, 2, 2);
            {
            Money o_local_100048(a2->field_8);
            format_money_amount(frame.text_350, 2000, ((Cash *)&o_local_100048)->get_converted_amount(6), 6);
            v63 = a2->contract_type;
            if ((s8)(v63 & 63) == 1) {
                if ((s8)(v63 & 128) != 0) {
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0e4c, frame.text_a8, frame.text_3b4);
                } else {
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0de4, frame.text_a8, frame.text_3b4);
                }
            } else {
                a2->format_expiry_short(frame.text_288, 1);
                if ((s8)(a2->contract_type & 128) != 0) {
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0d58, 100, frame.text_a8, frame.text_3b4, frame.text_288);
                } else {
                    if (a2->field_8 != 0) {
                        if (*(s32 *)a3 % 2 != 0) {
                            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0cb8, 100, frame.text_a8, frame.text_3b4, frame.text_288, frame.text_350);
                        } else {
                            if (a3->professionalism > 10 && a3->loyalty > 10) {
                                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0c08, 100, frame.text_a8, frame.text_3b4, frame.text_288, frame.text_350);
                            } else {
                                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0b58, 100, frame.text_a8, frame.text_3b4, frame.text_288, frame.text_350);
                            }
                        }
                    } else {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0ae8, 100, frame.text_a8, frame.text_3b4, frame.text_288);
                    }
                }
                ((CompText *)&o_frame_0)->add_replacement(frame.text_288, 11, 0);
            }
            ((CompText *)&o_frame_0)->set_text((char *)(u8 *)&text_buffer);
            ((CompText *)&o_frame_0)->add_replacement(frame.text_a8, 2010, (s32)a3);
            ((CompText *)&o_frame_0)->add_replacement(frame.text_3b4, 6, 0);
            }
            goto L138_l;
        }
    }
L63_l:;
    ;
    format_person_name(a3, frame.text_a8, 2000, 1);
    a2->format_wage(frame.text_3b4, 2, 2);
    v57 = -1;
    v55 = -1;
    v57 = -1;
    if (v59 != 0) {
        if ((s32)v59 == *(s32 *)&frame.text_0[8]) {
            v62 = (s32)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract(a3);
            if (v62 != 0) {
                v61 = *(s32 *)(v62 + 69);
                if ((s8)(v61 & 2) != 0 && a2->wage < 0x61a8 && *(s32 *)(v62 + 12) > 2100) {
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0a94, frame.text_a8);
                    goto L136_l;
                }
                if ((v61 & 0x6214) != 0) {
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0a30, frame.text_a8);
                    goto L136_l;
                }
                if ((s8)(v61 & 2) != 0) {
                    if (frame.text_0[15] == 1) {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0a94, frame.text_a8);
                        goto L136_l;
                    }
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b09c8, frame.text_a8);
                    goto L136_l;
                }
            }
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0964, frame.text_a8);
            goto L136_l;
        }
        v58 = v59->manager;
        if (v58 != 0) {
            v57 = *(s32 *)v58;
        }
    }
    v56 = *(s32 *)(*(s32 *)&frame.text_0[8] + 207);
    if (v56 != 0) {
        v55 = *(s32 *)v56;
    }
    v53 = *(float *)&frame.text_0[16];
    if (v59 != 0) {
        v50 = ((TransferManager *)(T *)g_00de1f54)->build_refusal_reasons(*(s32 *)v59, *(s32 *)*(s32 *)&frame.text_0[8], v57, v55, v54, v53, frame.text_60c);
        v52 = *(s32 *)&frame.text_0[8];
    } else {
        v52 = *(s32 *)&frame.text_0[8];
        v50 = ((TransferManager *)(T *)g_00de1f54)->build_refusal_reasons(-1, *(s32 *)v52, v57, v55, v54, v53, frame.text_60c);
    }
    local_100038 = ((T *)(u8 *)&screens)->get_page_value(22);
    if ((double)local_100038 > local_100008[0] * 1.5) {
        if (*(float *)&frame.text_0[16] >= 3.15 && a2->wage < 0x2ab98 && ((Bits0_6 *)(s32)&a2->contract_type)->field != 1) {
            a2->format_expiry_short(frame.text_288, 1);
            if ((s8)(a2->contract_type & 128) != 0) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0d58, 100, frame.text_a8, frame.text_3b4, frame.text_288);
            } else {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0ae8, 100, frame.text_a8, frame.text_3b4, frame.text_288);
            }
            ((CompText *)&o_frame_0)->add_replacement(frame.text_288, 11, 0);
            goto L137_l;
        }
        if (v50 == 0) {
            if (*(float *)&frame.text_0[16] < 0.75) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b08f8, *(s8 *)(v52 + 55), *(s8 *)(v52 + 55), frame.text_a8, v52 + 4);
                goto L137_l;
            }
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b08ac, frame.text_a8);
            goto L136_l;
        }
    } else {
        v51 = (s8)((Bits4_4 *)(s32)&a2->squad_status)->field - 1;
        switch ((s32)v51) {
        case 0:
        case 1:
            if (v50 == 0 || *(float *)&frame.text_0[16] <= 1.25) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b08ac, frame.text_a8);
                goto L136_l;
            }
            break;
        case 2:
            if (v50 != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b07c4, frame.text_a8, frame.text_60c);
                goto L137_l;
            }
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b075c, frame.text_a8);
            goto L136_l;
        case 3:
            if (v50 != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b06e4, frame.text_a8, frame.text_60c);
                goto L137_l;
            }
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0684, frame.text_a8);
            goto L136_l;
        case 4:
            if (v50 != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b05fc, frame.text_a8, frame.text_60c);
                goto L137_l;
            }
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0590, frame.text_a8);
            goto L136_l;
        case 5:
            if (v50 != 0 && *(float *)&frame.text_0[16] > 1.25) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0514, frame.text_a8, frame.text_60c);
                goto L137_l;
            }
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b04b0, frame.text_a8);
            goto L136_l;
        default:
            if (a3->non_player != 0) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0450, frame.text_a8);
                goto L136_l;
            }
            goto L137_l;
        }
    }
    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0844, frame.text_a8, frame.text_60c);
L136_l:;
    ;
L137_l:;
    ;
    ((CompText *)&o_frame_0)->set_text((char *)(u8 *)&text_buffer);
    ((CompText *)&o_frame_0)->add_replacement(frame.text_a8, 2010, (s32)a3);
L138_l:;
    ;
    ((T *)&o_frame_0)->draw_wrapped_text(v1, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
    ((CompUtil *)&o_frame_0)->clear_comp_text();
    v44 = local_100008[0];
    *(s32 *)frame.text_0 += 2;
    v43 = (s32)v44;
    *(s32 *)((u8 *)&o_frame_224 + 12) = v43;
    Money o_frame_34(v43);
    ((StaffContracts *)&o_frame_224)->format_wage(frame.text_544, 2, 2);
    if (a3 != 0) {
        v46 = (Club *)*(s32 *)&frame.text_0[8];
        if (v46 != 0) {
            v49 = a3->player;
            if (v49 != 0 && v46->reputation < v49->current_reputation + 750) {
                if (is_favourite_person_of(a3, v46->chairman) != 0) {
                    v47 = club_unless_5(a3);
                    if (v47 == v46) {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b03d8, frame.text_544);
                        goto L158_l;
                    }
                    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b036c, frame.text_544);
                    goto L158_l;
                }
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0324, frame.text_544);
                goto L158_l;
            }
        }
    }
    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0324, frame.text_544);
L158_l:;
    ;
    v45 = *(s32 *)&o_frame_34;
    if (a1->wage > v45) {
        a1->wage = v45;
    }
    ((CompText *)&o_frame_0)->set_text((char *)(u8 *)&text_buffer);
    ((CompText *)&o_frame_0)->add_replacement(frame.text_544, 7, v43);
    ((T *)&o_frame_0)->draw_wrapped_text(v1, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
    v41 = light_grey_colour;
    v42 = *(s32 *)frame.text_0 += 1;
    ((SearchEditSession *)(u8 *)&screens)->add_label(v1, 0, v42, 1, 0, 12, 3, v41, 0);
    *(s32 *)frame.text_0 += 1;
    v40 = *(s32 *)(*(s32 *)&game_settings + 4);
    if ((v40 & 0x200000) != 0) {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0318);
    } else if ((v40 & 0x400000) != 0) {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0308);
    } else {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b02fc);
    }
    ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 0, 0);
    if (a1->wage <= 100) {
        v39 = ((SearchEditSession *)(u8 *)&screens)->add_label(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)(u8 *)&g_0098ba0c);
    } else {
        v39 = ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_0098ba0c, 5, 0);
    }
    ((Scrman *)(u8 *)&screens)->set_page_value(15, v39, 0);
    a1->format_wage(frame.text_3b4, 0, 2);
    local_100018[0] = ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, black_colour, 12, 3, light_grey_colour, frame.text_3b4, 0, 0);
    Money o_frame_38(a1->wage);
    ((T *)&o_frame_38)->step_amount_up(8);
    v38 = ((Cash *)&o_frame_38)->get_converted_amount(8);
    if (v38 > ((Cash *)(u8 *)&o_frame_34)->get_converted_amount(8)) {
        ((SearchEditSession *)(u8 *)&screens)->add_label(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)(u8 *)&g_009afe7c);
    } else {
        ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_009afe7c, 4, 0);
    }
    ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 5, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_009afe78, 6, 0);
    *(s32 *)frame.text_0 += 1;
    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b02ec);
    ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 0, 0);
    if (a1->field_8 == 0) {
        v37 = ((SearchEditSession *)(u8 *)&screens)->add_label(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)(u8 *)&g_0098ba0c);
    } else {
        v37 = ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_0098ba0c, 24, 0);
    }
    ((Scrman *)(u8 *)&screens)->set_page_value(16, v37, 0);
    Money o_frame_10(a1->field_8);
    format_money_amount((char *)(u8 *)&text_buffer, 2000, ((Cash *)&o_frame_10)->get_converted_amount(6), 6);
    if (strlen((char *)(u8 *)&text_buffer) > 8) {
        format_money_amount((char *)(u8 *)&text_buffer, 2000, ((Cash *)&o_frame_10)->get_converted_amount(5), 5);
    }
    v10 = ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, black_colour, 12, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 0, 0);
    Money o_frame_50(a1->field_8);
    if (((T *)&o_frame_50)->step_amount_up(4) > v13) {
        ((SearchEditSession *)(u8 *)&screens)->add_label(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)(u8 *)&g_009afe7c);
    } else {
        ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_009afe7c, 23, 0);
    }
    ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 5, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_009afe78, 22, 0);
    v36 = *(s32 *)&game_date;
    v35 = (Person *)*(s32 *)&g_00ae2c94;
    v34 = (Date *)&a1->start_date;
    *(s32 *)frame.text_0 += 1;
    Money o_frame_18(v36);
    *(s32 *)&frame__1c = (s32)v35;
    if (date_earlier((u32)(u8 *)&o_frame_18, (s32)v34) != 0) {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b02d8);
        ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 0, 0);
        v34->format_short_numeric_date((char *)(u8 *)&text_buffer, 2000, 255);
        ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 0, 0);
        *(s32 *)frame.text_0 += 1;
    }
    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b02c4);
    ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, dark_green_colour, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 0, 0);
    frame.text_0[14] = ((T *)(u8 *)&screens)->get_page_value(9);
    *(s32 *)&frame.text_0[4] = ((T *)(u8 *)&screens)->get_page_value(10);
    v27 = ((T *)(u8 *)&screens)->get_page_value(11);
    frame.text_0[16] = v27;
    v28 = ((T *)(u8 *)&screens)->get_page_value(12);
    v33 = (u16)v28;
    v32 = a1->start_year + 1;
    frame.text_0[15] = v27;
    local_100030 = v28;
    *(s32 *)&frame.text_0[8] = v33;
    if ((v33 != v32 || v27 <= ((DbFiles *)&a1->start_date)->month_index()) && *(s32 *)&frame.text_0[8] <= a1->start_year + 1) {
        v31 = v27 - 1;
        if (v31 < 0) {
            v30 = v28 - 1;
            v31 = 11;
        } else {
            v30 = local_100030;
        }
    } else {
        v31 = frame.text_0[15];
        v30 = v28 - 1;
    }
    v29 = *(s32 *)&frame.text_0[4];
    if (v30 == (u16)v29) {
        if (v31 > frame.text_0[14]) {
            if (v30 < (u16)v29) {
                goto L209_l;
            }
        } else {
            goto L209_l;
        }
    } else if (v30 < (u16)v29) {
        goto L209_l;
    }
    if (((Bits0_6 *)(s32)&a1->contract_type)->field != 1 && ((s16)v28 == *(s16 *)&a1->start_year && v27 == ((DbFiles *)&a1->start_date)->month_index() + 1 || *(s32 *)&frame.text_0[8] == a1->start_year + 1 && v27 == 0 && ((DbFiles *)&a1->start_date)->month_index() == 11)) {
        v26 = ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_0098ba0c, 29, 0);
        goto L210_l;
    }
    if (((Bits0_6 *)(s32)&a1->contract_type)->field != 1) {
        v26 = ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_0098ba0c, 10, 0);
        goto L210_l;
    }
L209_l:;
    ;
    v26 = ((SearchEditSession *)(u8 *)&screens)->add_label(v1, 2, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)(u8 *)&g_0098ba0c);
L210_l:;
    ;
    ((Scrman *)(u8 *)&screens)->set_page_value(17, v26, 0);
    if (((Bits0_6 *)(s32)&a1->contract_type)->field == 1) {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b02b4);
        v25 = *(s32 *)&frame.text_0[8];
    } else {
        v25 = *(s32 *)&frame.text_0[8];
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0288, get_short_month_name(*(s32 *)&frame.text_0[16]), v25);
    }
    ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 0, 0);
    v24 = ((Bits0_6 *)(s32)&a1->contract_type)->field;
    if (v24 == 2 && v25 - *(s8 *)&g_00a83608 >= *(u16 *)&game_year) {
        ((SearchEditSession *)(u8 *)&screens)->add_label(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 44, 3, light_grey_colour, (char *)(u8 *)&g_009afe7c);
    } else if (v24 == 1) {
        ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_009afe7c, 29, 0);
    } else {
        ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 4, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_009afe7c, 9, 0);
    }
    ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 5, *(s32 *)frame.text_0, 48, navy_colour, 12, 3, light_grey_colour, (char *)(u8 *)&g_009afe78, 11, 0);
    *(s32 *)frame.text_0 += 1;
    format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0278);
    ((SearchEditSession *)(u8 *)&screens)->add_label(v1, 1, *(s32 *)frame.text_0, 1, 0, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer);
    if ((s8)(a1->contract_type & 128) != 0) {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b026c);
    } else {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0244, (u8 *)&empty_text);
    }
    ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, dark_green_colour, 12, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 30, 0);
    v23 = a3->club;
    *(s32 *)frame.text_0 += 1;
    if ((v23 == 0 || *(s32 *)v23 != v3) && v22 == 0) {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0230);
        ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 1, *(s32 *)frame.text_0, 1, 0, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 26, 0);
        if ((s8)((T *)(u8 *)&screens)->get_page_value(7) == 0) {
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e8cc);
            ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 26, 1);
        } else {
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e8d0);
            ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 26, 0);
        }
    }
    *(s32 *)&frame.text_0[8] = 1;
    v19 = 8;
    v21 = frame.list_88;
    do {
        v20 = *(s32 *)&frame.text_0[8];
        *v21 = (s32)((double)*(s32 *)&frame.text_0[8] * local_100008[0] * 0.125);
        v21++;
        v19--;
        *(s32 *)&frame.text_0[8] = v20 + 1;
    } while (v19 != 0);
    if (frame.list_88[0] > 100) {
        v18 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, local_100018[0]);
        for (v17 = 0; (s16)v17 < 8; v17++) {
            *(s32 *)((u8 *)&o_frame_224 + 12) = ((Cash *)&o_frame_10)->set_from_table(v17, (u32)frame.list_88, 8);
            ((StaffContracts *)&o_frame_224)->format_wage((char *)(u8 *)&text_buffer, 0, 2);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u8 *)&text_buffer, 0, 8, *(s32 *)((u8 *)&o_frame_224 + 12), v18);
        }
    }
    if ((s16)v10 != -1) {
        v14 = 0;
        v11 = 8;
        v15 = (u32)frame.list_68;
        do {
            v12 = v13;
            if (v13 >= 0x2dc6c0) {
                v12 = 0x2dc6c0;
            }
            v16 = v15 + 4;
            *(s32 *)v15 = v14++ * v12 / 7;
            v11--;
            v15 = v16;
        } while (v11 != 0);
        if (frame.list_68[1] - frame.list_68[0] > 1000) {
            v9 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, v10);
            if (v9 != -1) {
                for (v8 = 0; (s16)v8 < 8; v8++) {
                    ((Cash *)&o_frame_10)->set_from_table(v8, (u32)frame.list_68, 8);
                    format_money_amount((char *)(u8 *)&text_buffer, 2000, ((Cash *)&o_frame_10)->get_converted_amount(5), 5);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u8 *)&text_buffer, 0, 25, *(s32 *)&o_frame_10, v9);
                }
            }
        }
    }
    *(s32 *)frame.text_0 += 2;
    if (local_100028[2] != 0) {
        if (((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract(a3) != 0 && ((StaffContracts *)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract(a3))->get_expiry_urgency() == 0) {
            Date o_frame_20;
            Date &o_frame_3c = *(new (record_3c) Date);
            v7 = a3->club;
            if (v7 != 0 && *(s32 *)v7 == v3) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b01c4);
            } else {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b00f4);
            }
            ((CompText *)&o_frame_0)->set_text((char *)(u8 *)&text_buffer);
            ((TransferManager *)(T *)g_00de1f54)->get_transfer_window_dates((ClubRecords2 *)&o_frame_20, (ClubRecords2 *)(u8 *)&o_frame_3c);
            v5 = (Club *)*(s32 *)&game_date;
            v6 = (Person *)*(s32 *)&g_00ae2c94;
            *(s32 *)(u8 (*)[12])(s32)&record_3c[8] = (s32)v5;
            *(s32 *)((u8 *)(u8 (*)[12])(s32)&record_3c[8] + 4) = (s32)v6;
            if (*(s16 *)((u8 *)(u8 (*)[12])(s32)&record_3c[8] + 2) == o_frame_20.year && (s16)(s32)v5 == o_frame_20.day) {
                ((Date *)(u8 *)&o_frame_3c)->format_long_weekday_date(frame.text_79c, 200, 255);
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b00c0, frame.text_79c);
            } else {
                o_frame_20.format_long_weekday_date(frame.text_79c, 200, 255);
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0090, frame.text_79c);
            }
            ((CompText *)&o_frame_0)->append_text((char *)(u8 *)&text_buffer);
            ((T *)&o_frame_0)->draw_wrapped_text(v1, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
        } else if (((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract(a3) != 0 && ((StaffContracts *)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract(a3))->get_expiry_urgency() != 0) {
            v4 = a3->club;
            if (v4 != 0 && *(s32 *)v4 == v3) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009b0028);
            } else {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009aff4c);
            }
            ((CompText *)&o_frame_0)->set_text((char *)(u8 *)&text_buffer);
            ((T *)&o_frame_0)->draw_wrapped_text(v1, 120, 770, (u32)frame.text_0, 3, light_grey_colour, 0, 0);
            *(s32 *)frame.text_0 += 2;
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009aff3c);
            ((SearchEditSession *)(u8 *)&screens)->add_label(v1, 1, *(s32 *)frame.text_0, 1, 0, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer);
            if (v2 == 3) {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009aff2c);
                ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 48, 0);
            } else {
                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009aff20);
                ((SearchEditSession *)(u8 *)&screens)->add_button(v1, 3, *(s32 *)frame.text_0, 1, 0, 12, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 48, 3);
            }
            *(s32 *)frame.text_0 += 1;
        }
    }
}
