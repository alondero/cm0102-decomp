#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 fn_008e7f70(s32);
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1f54;
struct fn_008e56a0 { u8 body[0x41]; fn_008e56a0(s32, s32, s32, s32, s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
namespace here {
    void fn_00441c10(s32, s32, ...);
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_transfer_offer_screen()
{
    u8 whole_frame[1120];
    u32 o_frame_10_plain[1];
    u8 frame__8a[4];
    char frame__6e[8];
    s32 local_100038;
    s16 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    TransferOffer *v13;
    TransferOffer2 *v14;
    s32 v15;
    s16 v16;
    char *v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s16 v21;
    s32 v22;
    s16 v23;
    s16 v24;
    u32 v25;
    u32 v26;
    s64 v27;
    u32 v28;
    s64 v29;
    u32 v30;
    s64 v31;
    s64 v32;
    s32 v33;
    Person *v34;
    s32 v35;
    LinkedList *v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s16 v40;
    LinkedList *v41;
    s32 v42;
    s8 v43;
    s32 v44;
    s16 v45;
    s8 v46;
    s64 v47;
    s32 v48;
    s16 v49;
    s32 v50;
    s32 v51;
    s16 v52;
    s16 v53;
    s32 v54;
    s16 v55;
    s8 v56;
    s32 v57;
    s16 v58;
    s8 v59;
    s64 v60;
    s32 v61;
    s16 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s16 v66;
    s8 v67;
    s32 v68;
    s16 v69;
    s16 v70;
    s8 v71;
    s8 v72;
    s8 v73;
    s8 v74;
    s8 v75;
    s32 v76;
    s16 v77;
    s16 v78;
    s8 v79;
    s8 v80;
    s8 v81;
    s8 v82;
    s8 v83;
    s16 v84;
    s8 v85;
    s64 v86;
    s16 v87;
    s16 v88;
    s64 v89;
    s8 v90;
    Person *v91;
    Person *v92;
    s32 v93;
    FogOfWar *v94;
    Club *v95;
    s32 v96;
    s16 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s32 v106;
    s32 v107;
    s32 v108;
    Display *v109;
    s32 v110;
    TransferOffer *v111;
    Club *v112;
    Club *v113;
    Club *v114;
    s32 v115;
    s32 v116;
    char *v117;
    LinkedList *v118;
    s32 v119;
    s32 v120;
    s32 v121;
    s32 v122;
    s32 v123;
    LinkedList *v124;
    s32 v125;
    TransferOffer *v126;
    s32 v127;
    TransferOffer2 *v128;
    s32 v129;
    s32 v130;
    s32 v131;
    s32 v132;
    Date *v133;
    s32 v134;
    s32 v135;
    s32 v136;
    Money o_frame_c(-1);
    *(s8 *)*(u8 (*)[7])(s32)&whole_frame[84] = 2;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 1) = 20;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 2) = 2;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 3) = 10;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 4) = 2;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 5) = 2;
    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[84] + 6) = 2;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[60] = 2;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[60] + 1) = 10;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[60] + 2) = 19;
    *(s8 *)&whole_frame[38] = 3;
    *(s8 *)(&whole_frame[38] + 1) = 1;
    *(s8 *)&whole_frame[56] = 3;
    *(s8 *)(&whole_frame[56] + 1) = 1;
    *(s8 *)(&whole_frame[56] + 2) = 1;
    *(s8 *)(&whole_frame[56] + 3) = 1;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[64] = 2;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[64] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[64] + 2) = 1;
    Text o_frame_4(0);
    Money o_frame_2c(0);
    v13 = 0;
    List o_frame_54;
    *(s32 *)*(u8 (*)[40])(s32)&whole_frame[156] = 0;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 4) = 0x186a0;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 8) = 0x3d090;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 12) = 0x7a120;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 16) = 0xf4240;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 20) = 0x2625a0;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 24) = 0x4c4b40;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 28) = 10000000;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 32) = 0xe4e1c0;
    *(s32 *)(*(u8 (*)[40])(s32)&whole_frame[156] + 36) = 0x1312d00;
    *(s32 *)&whole_frame[116] = 0;
    v93 = screens.get_page_value(0);
    v92 = (Person *)(*(s32 *)g_00ae23bc + v93 * 110);
    if (screens.get_page_value(1) != 0) {
        v13 = (TransferOffer *)*(s32 *)screens.get_page_value(1);
    }
    v35 = screens.get_page_value(4);
    v22 = screens.get_page_value(6);
    v17 = (char *)screens.get_page_value(7);
    if (v92 == 0) {
        REPORT_ERROR(transfer_screens_source, 520);
        return;
    }
    if (club_unless_5(v92) != 0) {
        v96 = *(s32 *)((u32)page_managers + current_page * 768);
        if (v96 == 0) {
            REPORT_ERROR(transfer_screens_source, 539);
            return;
        }
        v95 = (Club *)*(s32 *)(v96 + 57);
        if (v95 == 0) {
            REPORT_ERROR(transfer_screens_source, 546);
            return;
        }
        v15 = ((HumanManager *)(T *)g_00b63c98)->get_negotiation_pointers(0);
        if (*(s32 *)v15 == 0) {
            v120 = (u32)new fn_008e56a0((s32)v92, (s32)v95, 0, -1, 0);
            *(s32 *)v15 = v120;
            if (v13 != 0) {
                v134 = v13->slot_index;
                if (v134 != -1) {
                    v127 = ((TransferManager *)(T *)g_00de1f54)->get_shortlist_slot(v134);
                    v126 = (TransferOffer *)*(s32 *)v127;
                    v128 = (TransferOffer2 *)*(s32 *)v15;
                    *(s32 *)&frame__8a = v127;
                    v128->field_0 = (s32)v126->field_0;
                    v128->exchange_list = v126->exchange_list;
                    v128->club_id = (s32)v126->buying_club_id;
                    v128->field_c = (s32)v126->person_id;
                    *(s8 *)((s32)v128 + 16) = v126->field_10;
                    v133 = (Date *)((s32)v126 + 18);
                    v128->field_11 = v126->job;
                    ((ClubRecords2 *)((s32)v128 + 18))->copy_date(v133);
                    *(s8 *)((s32)v128 + 26) = v126->schedule_period;
                    v128->fee = (s32)v126->fee;
                    *(s8 *)((s32)v128 + 31) = v126->loan_flag;
                    v128->field_20 = (s32)v126->offer_id;
                    v128->field_24 = (s32)v126->field_24;
                    *(s32 *)((s32)v128 + 40) = v126->slot_index;
                    v128->field_2c = v126->status;
                    v128->field_2d = v126->field_2d;
                    v128->field_2e = v126->refusal_count;
                    v128->field_2f = v126->field_2f;
                    ((SBits0_4 *)&v128->field_30)->field = ((SBits0_4 *)&v126->completion_timing)->field;
                    v131 = (s32)&v126->appearance_fee;
                    ((Bits32_0_4 *)((s32)v128 + 49))->field = ((Bits32_0_4 *)&v126->field_31)->field;
                    v132 = (s32)&v128->first_extra_fee;
                    *(s32 *)v132 = *(s32 *)v131;
                    v130 = (s32)&v128->second_extra_fee;
                    *(s8 *)(v132 + 4) = *(s8 *)(v131 + 4);
                    v129 = (s32)&v126->field_3a;
                    *(s32 *)v130 = v126->field_3a;
                    *(s8 *)(v130 + 4) = *(s8 *)(v129 + 4);
                    v128->percentage = v126->field_3f;
                    v128->field_40 = v126->instalments;
                    screens.set_page_value(2, 1, 0);
                    ((TransferOffer2 *)*(s32 *)v15)->field_0 = 0;
                    if (((TransferOffer2 *)*(s32 *)v15)->exchange_list != 0) {
                        v124 = (LinkedList *)new fn_0068d020();
                        ((TransferOffer2 *)*(s32 *)v15)->exchange_list = v124;
                        ((TransferOffer2 *)*(s32 *)v15)->exchange_list->copy_list_from((LinkedList *)*(s32 *)(*(s32 *)*(s32 *)&frame__8a + 4));
                    }
                } else {
                    *(s32 *)v120 = (s32)v13->field_0;
                    *(s32 *)(v120 + 4) = (s32)v13->exchange_list;
                    *(s32 *)(v120 + 8) = (s32)v13->buying_club_id;
                    *(s32 *)(v120 + 12) = (s32)v13->person_id;
                    *(s8 *)(v120 + 16) = v13->field_10;
                    *(s8 *)(v120 + 17) = v13->job;
                    ((ClubRecords2 *)(v120 + 18))->copy_date((Date *)((s32)v13 + 18));
                    *(s8 *)(v120 + 26) = v13->schedule_period;
                    *(s32 *)(v120 + 27) = (s32)v13->fee;
                    *(s8 *)(v120 + 31) = v13->loan_flag;
                    *(s32 *)(v120 + 32) = (s32)v13->offer_id;
                    *(s32 *)(v120 + 36) = (s32)v13->field_24;
                    *(s32 *)(v120 + 40) = v13->slot_index;
                    *(s8 *)(v120 + 44) = v13->status;
                    *(s8 *)(v120 + 45) = v13->field_2d;
                    *(s8 *)(v120 + 46) = v13->refusal_count;
                    *(s8 *)(v120 + 47) = v13->field_2f;
                    ((SBits0_4 *)(v120 + 48))->field = ((SBits0_4 *)&v13->completion_timing)->field;
                    v123 = v120 + 53;
                    ((Bits32_0_4 *)(v120 + 49))->field = ((Bits32_0_4 *)&v13->field_31)->field;
                    v122 = (s32)&v13->appearance_fee;
                    *(s32 *)v123 = *(s32 *)v122;
                    v121 = v120 + 58;
                    *(s8 *)(v123 + 4) = *(s8 *)(v122 + 4);
                    *(s32 *)v121 = v13->field_3a;
                    *(s8 *)(v121 + 4) = v13->field_3e;
                    *(s8 *)(v120 + 63) = v13->field_3f;
                    *(s8 *)(v120 + 64) = v13->instalments;
                    ((TransferOffer2 *)*(s32 *)v15)->field_0 = 0;
                    if (((TransferOffer2 *)*(s32 *)v15)->exchange_list != 0) {
                        v118 = (LinkedList *)new fn_0068d020();
                        ((TransferOffer2 *)*(s32 *)v15)->exchange_list = v118;
                        ((TransferOffer2 *)*(s32 *)v15)->exchange_list->copy_list_from(v13->exchange_list);
                    }
                }
            }
        }
        v14 = (TransferOffer2 *)*(s32 *)v15;
        set_person_background(v92, 0, 0);
        get_club_colours(v95, 1, (u32)&whole_frame[108], (u32)&whole_frame[40]);
        v117 = v95->short_name;
        print_to_text(text_buffer, string_format, v117);
        ((CompText *)&o_frame_4)->set_text(text_buffer);
        ((CompText *)&o_frame_4)->add_replacement(v117, 2005, (s32)v95);
        v116 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, *(s32 *)&whole_frame[40], -1);
        *(s32 *)&whole_frame[4] = 0;
        ((T *)&o_frame_4)->draw_wrapped_text(v116, 100, 790, (u32)&whole_frame[4], 7, *(s32 *)&whole_frame[108], 1, 0);
        if (v14->field_2c == 0 && v13 != 0) {
            v114 = club_unless_5(v92);
            if (v95 == v114) {
                ((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(v92, (LinkedList *)&o_frame_54, 0);
                *(s32 *)((u8 *)&o_frame_54 + 10) = *(s32 *)((u8 *)&o_frame_54 + 2);
                v110 = ((LinkedList *)&o_frame_54)->next_item();
                if (v110 != 0) {
                    do {
                        v111 = (TransferOffer *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)v110)->id;
                        if (v111->status == 0) {
                            v113 = v111->buying_club_id;
                            if ((s32)v113 != v14->club_id) {
                                v112 = &clubs[(s32)v113];
                                if (*(s16 *)&o_frame_c == -1) {
                                    *(s32 *)&o_frame_c = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, *(s32 *)&whole_frame[40], 12, 1, *(s32 *)&whole_frame[108], 0, 0, 0));
                                }
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, v112->name, 0, 39, (s32)v111->offer_id, *(s32 *)&o_frame_c);
                            }
                        }
                        v110 = ((LinkedList *)&o_frame_54)->next_item();
                    } while (v110 != 0);
                }
            }
        }
        format_person_name(v92, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[708], 400, 5);
        if (v22 == 0 && v17 == 0) {
            format_text(text_buffer, g_00a9e930, clubs[v14->club_id].short_name_gender, clubs[v14->club_id].short_name_gender, 100, clubs[v14->club_id].short_name, (u32)*(u8 (*)[400])(s32)&whole_frame[708]);
        } else {
            format_text(text_buffer, g_00a9e8dc, clubs[v14->club_id].short_name_gender, clubs[v14->club_id].short_name_gender, clubs[v14->club_id].short_name, (u32)*(u8 (*)[400])(s32)&whole_frame[708]);
        }
        ((CompUtil *)&o_frame_4)->clear_comp_text();
        ((CompText *)&o_frame_4)->set_text(text_buffer);
        ((CompText *)&o_frame_4)->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[708], 2007, (s32)v92);
        ((CompText *)&o_frame_4)->add_replacement(clubs[v14->club_id].short_name, 2005, (s32)&clubs[v14->club_id]);
        v109 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
        *(s32 *)&whole_frame[4] = 0;
        v108 = ((T *)v109)->draw_text(100, 80, 790, 125, 1, 0, 1, 0, 2, 0, -1);
        ((T *)&o_frame_4)->draw_wrapped_text(v108, 100, 790, (u32)&whole_frame[4], 6, yellow_colour, 1, 0);
        *(s8 *)&o_frame_c = 240 / here::fn_005e5cd0(3);
        v42 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 380, 7, (u32)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&o_frame_c, 0, 2, 0, -1);
        Money o_frame_8e(v92->value);
        here::fn_00441c10((u32)*(u8 (*)[32])(s32)&whole_frame[124], 30, ((Cash *)&o_frame_8e)->get_converted_amount(6), 6);
        format_person_name(v92, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[708], 400, 1);
        v102 = (s32)club_of(v92);
        v104 = (s32)club_of(v92);
        v106 = (s32)club_of(v92);
        format_text(text_buffer, g_00a9e854, *(s8 *)(v106 + 82), *(s8 *)(v104 + 82), v102 + 56, (u32)*(u8 (*)[400])(s32)&whole_frame[708], (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
        ((CompText *)&o_frame_4)->set_text(text_buffer);
        ((CompText *)&o_frame_4)->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[708], 2007, (s32)v92);
        v98 = (s32)club_of(v92);
        v100 = (s32)club_of(v92);
        ((CompText *)&o_frame_4)->add_replacement((char *)(v100 + 56), 2005, v98);
        if (v17 == 0) {
            ((CompText *)&o_frame_4)->add_replacement((char *)(u32)*(u8 (*)[32])(s32)&whole_frame[124], 38, 0);
        }
        ((CompText *)&o_frame_4)->set_text(text_buffer);
        v97 = light_grey_colour;
        *(s32 *)&whole_frame[4] = 0;
        ((T *)&o_frame_4)->draw_wrapped_text(v42, 118, 780, (u32)&whole_frame[4], 3, v97, 0, 0);
        if (v22 != 0) {
            v89 = ((Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(v95))->get_transfer_funds(v92, 0, (u32)&whole_frame[116], 1, 0);
            *(s32 *)&o_frame_2c = (s32)v89;
            here::fn_00441c10((u32)*(u8 (*)[32])(s32)&whole_frame[124], 30, ((Cash *)&o_frame_2c)->get_converted_amount(6), 6);
            if (g_009cc270 != 0) {
                v94 = (FogOfWar *)*(s32 *)&fog_of_war;
                if (v94 != 0 && *(s32 *)&whole_frame[116] != 0) {
                    v91 = v94->get_fog_entry(v95->manager);
                    if (v91 != 0) {
                        v90 = v91->get_fog_level(v92);
                        switch (v90) {
                        default:
                            if (v89 == 0) {
                                format_text(text_buffer, g_00a9e7b8);
                                goto L92_l;
                            }
                            format_text(text_buffer, g_00a9e730, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                            goto L91_l;
                        case 3:
                            if (v89 == 0) {
                            } else {
                                goto L82_l;
                            }
                            break;
                        case 2:
                            if (v89 != 0) {
                                format_text(text_buffer, g_00a9e67c, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                                goto L91_l;
                            }
                            break;
                        case 1:
                            if (v89 == 0) {
                                format_text(text_buffer, g_00a9e5e4);
                                goto L92_l;
                            }
                            format_text(text_buffer, g_00a9e560, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                            goto L91_l;
                        }
                        format_text(text_buffer, g_00a9e6d0);
                        goto L92_l;
                    }
                L82_l:;
                    ;
                    format_text(text_buffer, g_00a9e510, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
                    goto L91_l;
                }
            }
            format_text(text_buffer, g_00a9e510, (u32)*(u8 (*)[32])(s32)&whole_frame[124]);
        L91_l:;
            ;
        L92_l:;
            ;
            ((CompUtil *)&o_frame_4)->clear_comp_text();
            ((CompText *)&o_frame_4)->set_text(text_buffer);
            ((CompText *)&o_frame_4)->add_replacement((char *)(u32)*(u8 (*)[32])(s32)&whole_frame[124], 37, 0);
            v88 = light_grey_colour;
            *(s32 *)&whole_frame[4] += 1;
            ((T *)&o_frame_4)->draw_wrapped_text(v42, 118, 780, (u32)&whole_frame[4], 3, v88, 0, 0);
        }
        *(s32 *)&whole_frame[4] += 2;
        format_text(text_buffer, g_00a9e500);
        v87 = ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
        screens.set_page_value(15, v87, 0);
        if (v14->fee > 0 && v17 == 0) {
            ((SearchEditSession *)&screens)->add_button(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 4, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
        }
        Money o_frame_0(v14->fee);
        here::fn_00441c10((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
        if (v22 != 0) {
            Money o_frame_86(v14->fee);
            v86 = ((Cash *)&o_frame_86)->get_converted_amount(4);
            if (v86 > ((Cash *)&o_frame_2c)->get_converted_amount(4)) {
                v85 = 1;
            } else {
                v85 = 0;
            }
            if (v85 != 0) {
                v84 = ((SearchEditSession *)&screens)->add_button(v42, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, red_colour, text_buffer, 0, 0);
                goto L108_l;
            }
        }
        v84 = ((SearchEditSession *)&screens)->add_button(v42, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
    L108_l:;
        ;
        if (v17 == 0) {
            v8 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text((s32)v17, (s32)v17, (s32)v17, (s32)v17, (s32)v17, (s32)v17, (s32)v17, (s32)v17, 304, dark_green_colour, v84);
        } else {
            v8 = -1;
        }
        v7 = v8;
        if (v14->fee < 0x5f5e100 && v17 == 0) {
            ((SearchEditSession *)&screens)->add_button(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 3, (s32)v17);
        } else {
            ((SearchEditSession *)&screens)->add_label(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
            if (v17 != 0) {
                ((SearchEditSession *)&screens)->add_label(v42, 5, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe78);
                goto L115_l;
            }
        }
        ((SearchEditSession *)&screens)->add_button(v42, 5, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_009afe78, 5, 0);
    L115_l:;
        ;
        *(s32 *)&whole_frame[4] += 1;
        format_text(text_buffer, g_00a9e4e8);
        v82 = v14->field_40;
        if (v17 != 0) {
            if (v82 > 0) {
                v78 = ((SearchEditSession *)&screens)->add_label(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            } else {
                v78 = ((SearchEditSession *)&screens)->add_label(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer);
            }
            v76 = v78;
            ((SearchEditSession *)&screens)->add_label(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
            v83 = v14->field_40;
            if (v83 > 0) {
                format_text(text_buffer, g_00a9e4c8, v83);
            } else {
                print_to_text(text_buffer, g_0098ba0c);
            }
            ((SearchEditSession *)&screens)->add_label(v42, 3, *(s32 *)&whole_frame[4], 1, dark_green_colour, 12, 3, light_grey_colour, text_buffer);
            ((SearchEditSession *)&screens)->add_label(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
        } else {
            if (v82 > 0) {
                v77 = ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 7, 0);
            } else {
                v77 = ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer, 7, 0);
            }
            v76 = v77;
            v81 = v14->field_40;
            if (v81 == 6) {
                ((SearchEditSession *)&screens)->add_label(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
            } else if (v81 <= 0) {
                ((SearchEditSession *)&screens)->add_button(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c, 7, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 9, 0);
            }
            v80 = v14->field_40;
            if (v80 > 0) {
                format_text(text_buffer, g_00a9e4c8, v80);
            } else {
                print_to_text(text_buffer, g_0098ba0c);
            }
            ((SearchEditSession *)&screens)->add_label(v42, 3, *(s32 *)&whole_frame[4], 1, dark_green_colour, 12, 3, light_grey_colour, text_buffer);
            v79 = v14->field_40;
            if (v79 >= 24) {
                ((SearchEditSession *)&screens)->add_label(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
            } else if (v79 <= 0) {
                ((SearchEditSession *)&screens)->add_button(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c, 7, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 8, 0);
            }
        }
        screens.set_page_value(16, v76, 0);
        *(s32 *)&whole_frame[4] += 1;
        format_text(text_buffer, g_00a9e4b0);
        v74 = v14->percentage;
        if (v17 != 0) {
            if (v74 > 0) {
                v70 = ((SearchEditSession *)&screens)->add_label(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            } else {
                v70 = ((SearchEditSession *)&screens)->add_label(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer);
            }
            v68 = v70;
            ((SearchEditSession *)&screens)->add_label(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
            v75 = v14->percentage;
            if (v75 > 0) {
                print_to_text(text_buffer, percent_format, v75);
            } else {
                print_to_text(text_buffer, g_0098ba0c);
            }
            ((SearchEditSession *)&screens)->add_label(v42, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer);
            ((SearchEditSession *)&screens)->add_label(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
        } else {
            if (v74 > 0) {
                v69 = ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 10, 0);
            } else {
                v69 = ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer, 10, 0);
            }
            v68 = v69;
            v73 = v14->percentage;
            if (v73 == 5) {
                ((SearchEditSession *)&screens)->add_label(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
            } else if (v73 <= 0) {
                ((SearchEditSession *)&screens)->add_button(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c, 10, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 12, 0);
            }
            v72 = v14->percentage;
            if (v72 > 0) {
                print_to_text(text_buffer, percent_format, v72);
            } else {
                print_to_text(text_buffer, g_0098ba0c);
            }
            ((SearchEditSession *)&screens)->add_label(v42, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer);
            v71 = v14->percentage;
            if (v71 >= 25) {
                ((SearchEditSession *)&screens)->add_label(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
            } else if (v71 <= 0) {
                ((SearchEditSession *)&screens)->add_button(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c, 10, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 11, 0);
            }
        }
        screens.set_page_value(17, v68, 0);
        *(s32 *)&whole_frame[4] += 1;
        v67 = v14->field_39;
        if (v67 == 1) {
            format_text(text_buffer, g_00a9e498);
        } else {
            format_text(text_buffer, g_00a9e468, v67);
        }
        v64 = v14->first_extra_fee;
        if (v17 != 0) {
            if (v64 > 0) {
                ((SearchEditSession *)&screens)->add_label(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            } else {
                ((SearchEditSession *)&screens)->add_label(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer);
            }
            v66 = ((SearchEditSession *)&screens)->add_label(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
            screens.set_page_value(18, v66, 0);
            v65 = v14->first_extra_fee;
            if (v65 > 0) {
                *(s32 *)&o_frame_0 = v65;
                here::fn_00441c10((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
            } else {
                print_to_text(text_buffer, g_0098ba0c);
            }
            ((SearchEditSession *)&screens)->add_button(v42, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
            v6 = -1;
        } else {
            if (v64 > 0) {
                ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, 0, 13, 0);
                ((CompUtil *)&o_frame_4)->clear_comp_text();
                ((CompText *)&o_frame_4)->set_text(text_buffer);
                print_to_text(text_buffer, number_format, v14->field_39);
                ((CompText *)&o_frame_4)->add_replacement(text_buffer, 14, 0);
                ((T *)&o_frame_4)->draw_wrapped_text(v42, 148, 483, (u32)&whole_frame[4], 3, light_grey_colour, 0, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer, 13, 0);
            }
            v63 = v14->first_extra_fee;
            if (v63 <= 0) {
                v62 = ((SearchEditSession *)&screens)->add_button(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c, 13, 0);
            } else if (v63 <= 1000) {
                v62 = ((SearchEditSession *)&screens)->add_label(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
            } else {
                v62 = ((SearchEditSession *)&screens)->add_button(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 16, 0);
            }
            screens.set_page_value(18, v62, 0);
            v61 = v14->first_extra_fee;
            if (v61 > 0) {
                *(s32 *)&o_frame_0 = v61;
                here::fn_00441c10((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
            } else {
                print_to_text(text_buffer, g_0098ba0c);
            }
            if (v22 != 0) {
                Money o_frame_82(v14->first_extra_fee);
                v60 = ((Cash *)&o_frame_82)->get_converted_amount(4);
                if (v60 > ((Cash *)&o_frame_2c)->get_converted_amount(4)) {
                    v59 = 1;
                } else {
                    v59 = 0;
                }
                if (v59 != 0) {
                    v58 = ((SearchEditSession *)&screens)->add_button(v42, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, red_colour, text_buffer, 0, 0);
                    goto L220_l;
                }
            }
            v58 = ((SearchEditSession *)&screens)->add_button(v42, 3, *(s32 *)&whole_frame[4], 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
        L220_l:;
            ;
            v6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, v58);
            v5 = v6;
            v4 = v6;
            v57 = v14->first_extra_fee;
            if (v57 <= 0) {
                ((SearchEditSession *)&screens)->add_button(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c, 13, 0);
                goto L226_l;
            }
            if (v57 < 0x5f5e100) {
                ((SearchEditSession *)&screens)->add_button(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 15, 0);
                v4 = v5;
                goto L226_l;
            }
        }
        v4 = v6;
        ((SearchEditSession *)&screens)->add_label(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
    L226_l:;
        ;
        *(s32 *)&whole_frame[4] += 1;
        v56 = v14->field_3e;
        if (v56 == 1) {
            format_text(text_buffer, g_00a9e448);
        } else {
            format_text(text_buffer, g_00a9e414, v56);
        }
        v51 = (s32)&v14->second_extra_fee;
        if (v17 != 0) {
            if (*(s32 *)v51 > 0) {
                ((SearchEditSession *)&screens)->add_label(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            } else {
                ((SearchEditSession *)&screens)->add_label(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer);
            }
            v55 = ((SearchEditSession *)&screens)->add_label(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
            screens.set_page_value(19, v55, 0);
            v54 = v14->second_extra_fee;
            if (v54 > 0) {
                *(s32 *)&o_frame_0 = v54;
                here::fn_00441c10((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
            } else {
                print_to_text(text_buffer, g_0098ba0c);
            }
            ((SearchEditSession *)&screens)->add_label(v42, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer);
            v52 = grey_colour;
            v53 = navy_colour;
            *(s32 *)&o_frame_10_plain = -1;
            ((SearchEditSession *)&screens)->add_label(v42, 4, *(s32 *)&whole_frame[4], 48, v53, 12, 3, v52, g_009afe7c);
        } else {
            if (*(s32 *)v51 > 0) {
                ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, 0, 18, 0);
                ((CompUtil *)&o_frame_4)->clear_comp_text();
                ((CompText *)&o_frame_4)->set_text(text_buffer);
                print_to_text(text_buffer, number_format, v14->field_3e);
                ((CompText *)&o_frame_4)->add_replacement(text_buffer, 19, 0);
                ((T *)&o_frame_4)->draw_wrapped_text(v42, 148, 483, (u32)&whole_frame[4], 3, light_grey_colour, 0, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, grey_colour, text_buffer, 18, 0);
            }
            v50 = v14->second_extra_fee;
            if (v50 <= 0) {
                v49 = ((SearchEditSession *)&screens)->add_button(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c, 18, 0);
            } else if (v50 <= 1000) {
                v49 = ((SearchEditSession *)&screens)->add_label(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
            } else {
                v49 = ((SearchEditSession *)&screens)->add_button(v42, 2, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 21, 0);
            }
            screens.set_page_value(19, v49, 0);
            v48 = v14->second_extra_fee;
            if (v48 > 0) {
                *(s32 *)&o_frame_0 = v48;
                here::fn_00441c10((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
            } else {
                print_to_text(text_buffer, g_0098ba0c);
            }
            if (v22 != 0) {
                Money o_frame_7e(v14->second_extra_fee);
                v47 = ((Cash *)&o_frame_7e)->get_converted_amount(4);
                if (v47 > ((Cash *)&o_frame_2c)->get_converted_amount(4)) {
                    v46 = 1;
                } else {
                    v46 = 0;
                }
                if (v46 != 0) {
                    v45 = ((SearchEditSession *)&screens)->add_button(v42, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, red_colour, text_buffer, 0, 0);
                    goto L264_l;
                }
            }
            v45 = ((SearchEditSession *)&screens)->add_button(v42, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer, 0, 0);
        L264_l:;
            ;
            *(s32 *)&o_frame_10_plain = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, v45);
            v44 = v14->second_extra_fee;
            if (v44 <= 0) {
                ((SearchEditSession *)&screens)->add_button(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c, 18, 0);
            } else if (v44 >= 0x5f5e100) {
                ((SearchEditSession *)&screens)->add_label(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
            } else {
                ((SearchEditSession *)&screens)->add_button(v42, 4, *(s32 *)&whole_frame[4], 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 20, 0);
            }
        }
        *(s32 *)&whole_frame[4] += 1;
        if (v17 == 0) {
            format_text(text_buffer, g_00a9e3f8);
            if (v14->field_2d != 1) {
                ((SearchEditSession *)&screens)->add_button(v42, 1, *(s32 *)&whole_frame[4], 1, (s32)v17, 1, 3, light_grey_colour, text_buffer, 34, (s32)v17);
            } else {
                ((SearchEditSession *)&screens)->add_label(v42, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
            }
            v43 = v14->field_2d;
            if (v43 == 0) {
                format_text(text_buffer, g_0098e8cc);
                ((SearchEditSession *)&screens)->add_button(v42, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer, 34, 0);
            } else if (v43 == 2) {
                format_text(text_buffer, g_0098e8d0);
                ((SearchEditSession *)&screens)->add_button(v42, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer, 34, 0);
            } else if (v43 == 1) {
                format_text(text_buffer, g_0098e8d0);
                ((SearchEditSession *)&screens)->add_label(v42, 3, *(s32 *)&whole_frame[4], 1, 0, 12, 3, grey_colour, text_buffer);
            }
        }
        format_text(text_buffer, g_00991488);
        v41 = v14->exchange_list;
        if ((v41 == 0 || v41->field_0 < 5) && v17 == 0) {
            screens.draw_button(110, 385, 235, 405, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 25, (s32)v17);
        } else {
            screens.draw_label(110, 385, 235, 405, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
        }
        format_text(text_buffer, g_00a8b354);
        if (v14->exchange_list != 0 && v17 == 0) {
            if (v35 != 0) {
                screens.draw_button(235, 385, 360, 405, 112, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, (s32)v17);
            } else {
                screens.draw_button(235, 385, 360, 405, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
            }
        } else {
            screens.draw_label(235, 385, 360, 405, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
        }
        if (v13 != 0 && v17 == 0) {
            if (((T *)v14)->fn_008e7f70((s32)v13) == 0) {
                format_text(text_buffer, g_00a7e768);
                v40 = screens.draw_button(655, 385, 780, 405, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 26, (s32)v17);
            } else {
                format_text(text_buffer, g_00a7e768);
                v40 = screens.draw_label(655, 385, 780, 405, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
            }
            screens.set_page_value(22, v40, 0);
            v39 = v13->slot_index;
            if (v39 != -1) {
                if (((T *)v14)->fn_008e7f70(*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_shortlist_slot(v39)) == 0) {
                    format_text(text_buffer, g_00a9e3e8);
                    screens.draw_button(530, 385, 655, 405, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 32, 0);
                } else {
                    format_text(text_buffer, g_00a9e3e8);
                    screens.draw_label(530, 385, 655, 405, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
                }
            }
        }
        *(s8 *)&o_frame_c = 135 / here::fn_005e5cd0(3);
        v24 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 410, 780, 545, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[60], *(s32 *)&o_frame_c, 0, 2, 0, -1);
        *(s32 *)&whole_frame[4] = 0;
        Money o_frame_7a(v14->fee);
        v32 = ((Cash *)&o_frame_7a)->get_converted_amount(4);
        v25 = (s32)v32;
        v38 = v14->first_extra_fee;
        local_100038 = (s32)(v32 >> 32);
        if (v38 >= 0) {
            Money o_frame_76(v38);
            v31 = ((Cash *)(u8 *)&o_frame_76)->get_converted_amount(4);
            v30 = v25 + (s32)v31;
            local_100038 = local_100038 + (s32)(v31 >> 32) + (v30 < v25);
            v25 = v30;
        }
        v37 = v14->second_extra_fee;
        if (v37 >= 0) {
            Money o_frame_6a(v37);
            v29 = ((Cash *)(u8 *)&o_frame_6a)->get_converted_amount(4);
            v28 = v25 + (s32)v29;
            local_100038 = local_100038 + (s32)(v29 >> 32) + (v28 < v25);
            v25 = v28;
        }
        v36 = v14->exchange_list;
        if (v36 != 0) {
            v36->field_a = v36->field_2;
            v33 = v14->exchange_list->next_item();
            if (v33 != 0) {
                while (1) {
                    v34 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)v33 * 110);
                    print_to_text(text_buffer, g_00a9e3e4);
                    format_person_name(v34, long_text_buffer, 2000, 2);
                    if (v35 != 0) {
                        ((SearchEditSession *)&screens)->add_button(v24, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 31, v33);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(v24, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer, 2007, (s32)v34);
                    }
                    *(s32 *)&o_frame_0 = v34->value;
                    here::fn_00441c10((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(6), 6);
                    ((SearchEditSession *)&screens)->add_label(v24, 2, *(s32 *)&whole_frame[4], 1, 0, 12, 3, light_grey_colour, text_buffer);
                    *(s32 *)&whole_frame[4] += 1;
                    v27 = ((Cash *)&o_frame_0)->get_converted_amount(4);
                    v26 = v25 + (s32)v27;
                    local_100038 = local_100038 + (s32)(v27 >> 32) + (v26 < v25);
                    v33 = v14->exchange_list->next_item();
                    if (v33 == 0) {
                        break;
                    }
                    v25 = v26;
                }
                v25 = v26;
            }
        }
        format_text(text_buffer, g_00a9e3d8);
        ((SearchEditSession *)&screens)->add_label(v24, 1, *(s32 *)&whole_frame[4], 1, 0, 1, 3, light_grey_colour, text_buffer);
        here::fn_00441c10((u32)text_buffer, 2000, v25, local_100038, 34);
        v23 = ((SearchEditSession *)&screens)->add_label(v24, 2, *(s32 *)&whole_frame[4], 1, 0, 12, 3, yellow_colour, text_buffer);
        screens.set_page_value(20, v23, 0);
        draw_menubar(4, 0);
        if (v22 != 0) {
            if (v17 != 0) {
                v21 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&whole_frame[38], 1, 0, 1, *(s32 *)&whole_frame[40], -1);
                format_text(text_buffer, g_009880a8);
                ((SearchEditSession *)&screens)->add_button(v21, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                format_text(text_buffer, g_00a9e3cc);
                ((SearchEditSession *)&screens)->add_button(v21, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
            } else {
                v19 = *(s32 *)&whole_frame[40];
                if (v13 != 0) {
                    v20 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)&whole_frame[56], 1, 0, 1, v19, -1);
                    format_text(text_buffer, g_009880a8);
                    ((SearchEditSession *)&screens)->add_button(v20, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                    format_text(text_buffer, g_0098a1a0);
                    ((SearchEditSession *)&screens)->add_button(v20, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                    format_text(text_buffer, g_0098e6e8);
                    ((SearchEditSession *)&screens)->add_button(v20, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
                } else {
                    v18 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&whole_frame[38], 1, 0, 1, v19, -1);
                    format_text(text_buffer, g_009880a8);
                    ((SearchEditSession *)&screens)->add_button(v18, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                    format_text(text_buffer, g_0098e6e8);
                    ((SearchEditSession *)&screens)->add_button(v18, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
                }
            }
        } else if (v17 != 0) {
            v16 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&whole_frame[38], 1, 0, 1, *(s32 *)&whole_frame[40], -1);
            format_text(text_buffer, g_009880a8);
            ((SearchEditSession *)&screens)->add_button(v16, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
            format_text(text_buffer, g_0098a1a0);
            ((SearchEditSession *)&screens)->add_button(v16, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
        } else {
            if (v14->field_2e >= 3) {
                v12 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[64], 1, 0, 1, *(s32 *)&whole_frame[40], -1);
                format_text(text_buffer, g_009880a8);
                ((SearchEditSession *)&screens)->add_button(v12, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                format_text(text_buffer, g_00a9e3c4);
                ((SearchEditSession *)&screens)->add_button(v12, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
                if (((T *)v14)->fn_008e7f70((s32)v13) == 0) {
                    if (((Bits0_4 *)&v13->field_31)->field == 0) {
                        format_text(text_buffer, g_00a6943c);
                        v10 = ((SearchEditSession *)&screens)->add_button(v12, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 28, 0);
                    } else {
                        format_text(text_buffer, g_00a9e3bc);
                        v10 = ((SearchEditSession *)&screens)->add_label(v12, 2, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
                    }
                } else {
                    format_text(text_buffer, g_00a9e3bc);
                    v10 = ((SearchEditSession *)&screens)->add_button(v12, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 29, 0);
                }
            } else {
                v11 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 4, (u32)&whole_frame[56], 1, 0, 1, *(s32 *)&whole_frame[40], -1);
                format_text(text_buffer, g_009880a8);
                ((SearchEditSession *)&screens)->add_button(v11, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 33, 0);
                format_text(text_buffer, g_00a9e3c4);
                ((SearchEditSession *)&screens)->add_button(v11, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
                format_text(text_buffer, g_00a9e3b4);
                ((SearchEditSession *)&screens)->add_button(v11, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 35, 0);
                if (((T *)v14)->fn_008e7f70((s32)v13) == 0) {
                    if (((Bits0_4 *)&v13->field_31)->field == 0) {
                        format_text(text_buffer, g_00a6943c);
                        v10 = ((SearchEditSession *)&screens)->add_button(v11, 3, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 28, 0);
                    } else {
                        format_text(text_buffer, g_00a9e3bc);
                        v10 = ((SearchEditSession *)&screens)->add_label(v11, 3, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
                    }
                } else {
                    format_text(text_buffer, g_00a9e3bc);
                    v10 = ((SearchEditSession *)&screens)->add_button(v11, 3, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 29, 0);
                }
            }
            screens.set_page_value(21, v10, 0);
        }
        for (v1 = 0; v1 < 3; v1++) {
            if (v1 == 0) {
                v9 = 6;
                v3 = v7;
            } else if (v1 == 1) {
                v9 = 17;
                v3 = v4;
            } else {
                v3 = *(s32 *)&o_frame_10_plain;
                v9 = 22;
            }
            if (v3 != -1) {
                for (v2 = 0; (s16)v2 < 10; v2++) {
                    ((Cash *)&o_frame_0)->set_from_table(v2, (u32)*(u8 (*)[40])(s32)&whole_frame[156], 10);
                    here::fn_00441c10((u32)text_buffer, 2000, ((Cash *)&o_frame_0)->get_converted_amount(5), 5);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, v9, *(s32 *)&o_frame_0, v3);
                }
            }
        }
        return;
    }
}
