#include "game.h"
struct T {
    void fn_004cc2e0(s32, s32, s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s32 fn_00775790(s32);
    s8 fn_0085a760(s32, s32);
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00b63d28;
extern "C" s32 abs(s32);
#pragma optimize("p", on)
namespace here {
    void fn_004841d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005428a0(s32, s32, s32, s32);
    s8 fn_005431e0(s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
// Emulator: differs, but only the upper bytes of an argument that the callee reads one byte of (7c25b0)
void before() {}
// number 0x00800000

void draw_squad_registration()
{
    s32 whole_frame[272];
    u8 local_100014[128];
    s16 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Person *v9;
    Club *v10;
    s32 v11;
    s8 v12;
    Nation *v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s8 v20;
    s16 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s16 v26;
    s8 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    Club *v31;
    StaffContracts *v32;
    StaffContracts *v33;
    Club *v34;
    Club *v35;
    Club *v36;
    s32 v37;
    s32 v38;
    Club *v39;
    s32 v40;
    s32 v41;
    Club *v42;
    Nation *v43;
    s32 v44;
    s32 v45;
    Club *v46;
    s32 v47;
    s16 v48;
    Club *v49;
    s8 v50;
    s32 v51;
    s8 v52;
    s8 v53;
    s8 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s8 v58;
    s8 v59;
    s32 v60;
    s8 v61;
    u8 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s16 v67;
    s16 v68;
    s32 v69;
    s8 v70;
    s32 v71;
    s8 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s16 v77;
    s8 v78;
    s32 v79;
    s32 v80;
    s8 v81;
    s16 v82;
    s8 v83;
    s32 v84;
    s32 v85;
    s8 v86;
    s16 v87;
    s16 v88;
    s32 v89;
    s8 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    Person *v95;
    s8 v96;
    Person *v97;
    s16 v98;
    s32 v99;
    s8 v100;
    s16 v101;
    s32 v102;
    s16 v103;
    s16 v104;
    s16 v105;
    s32 v106;
    s32 v107;
    s16 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s16 v112;
    s32 v113;
    s32 v114;
    Person **v115;
    s32 v116;
    Person *v117;
    List o_frame_80;
    *(s8 *)*(u8 (*)[28])(s32)&whole_frame[26] = 6;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 1) = 5;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 2) = 30;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 3) = 16;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 4) = 6;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 5) = 5;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 6) = 30;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 7) = 16;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[1] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 3) = 14;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 4) = 14;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 5) = 15;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 6) = 11;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 7) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 8) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 9) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 10) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 11) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 12) = 10;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[6] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 3) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 4) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 5) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 6) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 7) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 8) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 9) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 10) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 11) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 12) = 10;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[18] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 3) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 4) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 5) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 6) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 7) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 8) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 9) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 10) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 11) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 12) = 10;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[14] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 3) = 8;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 4) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 5) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 6) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 7) = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 8) = 12;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 9) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 10) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 11) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 12) = 10;
    *(s8 *)*(u8 (*)[6])((s32)whole_frame + 18) = 3;
    *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 1) = 1;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[10] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 3) = 14;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 4) = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 5) = 12;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 6) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 7) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 8) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 9) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 10) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 11) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 12) = 10;
    v31 = (Club *)*(s32 *)(screens.get_page_value(0) + 57);
    v59 = screens.get_page_value(2);
    *(s32 *)&local_100014[4] = screens.get_page_value(4);
    *(s32 *)&local_100014[8] = screens.get_page_value(5);
    *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2) = screens.get_page_value(6);
    v90 = screens.get_page_value(9);
    *(s8 *)&local_100014[12] = screens.get_page_value(10);
    v57 = screens.get_page_value(11);
    v52 = screens.get_page_value(12);
    v53 = screens.get_page_value(13);
    v55 = screens.get_page_value(14);
    v54 = screens.get_page_value(15);
    v89 = screens.get_page_value(17);
    v60 = screens.get_page_value(18);
    if (v60 != 0) {
        if ((s32)v31 == *(s32 *)(v60 + 28)) {
            *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 24) = *(s8 *)(v60 + 64) == 0;
        } else {
            *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 24) = *(s8 *)(v60 + 65) == 0;
        }
    }
    if (v89 == 0) {
        v89 = allocate(200);
        if (v89 == 0) {
            REPORT_ERROR(club_screens_source, 0x398a);
            return;
        }
        get_combined_squad(v31, v89, 0);
        screens.set_page_value(17, v89, 0);
        if (v59 == 2) {
            v114 = 50;
            v115 = (Person **)v89;
            while (v114 != 0) {
                v117 = *v115;
                if (v117 != 0) {
                    if (contract_manager_2->find_second_contract(v117) == 0) {
                        if (club_is_5(v117) == 0) {
                            goto L14_l;
                        }
                    }
                    *v115 = 0;
                }
            L14_l:;
                ;
                v115++;
                v114--;
            }
        }
    }
    set_club_background(v31, 0, 0);
    v113 = v31->short_name_gender;
    if (v59 == 1) {
        format_text(text_buffer, g_009911f8, v113, v113, v31->short_name);
    } else {
        format_text(text_buffer, g_009911d8, v113, v113, v31->short_name);
    }
    get_club_colours(v31, 1, (u32)&whole_frame[40], (u32)*(u8 (*)[8])(s32)&whole_frame[37]);
    screens.draw_title_bar(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[37], whole_frame[40], text_buffer);
    format_text(text_buffer, g_009911c8);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    v112 = current_page;
    *(s8 *)(u8 (*)[200])(s32)&whole_frame[41] = 0;
    v106 = ((T *)*(s32 *)((u32)page_displays + v112 * 768))->draw_text(110, 145, 360, 165, 2, 0, 1, 0, 1, 0, -1);
    {
    {
    Money o_frame_0(v106);
    format_text(text_buffer, g_00988004);
    v108 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(v106, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_0098eedc);
    v107 = *(s32 *)&local_100014[4] & 1;
    *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 16) = v107;
    if (v107 != 0) {
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098eed0);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1, v108);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1, v108);
    }
    format_text(text_buffer, g_0098eec4);
    v37 = *(s32 *)&local_100014[4] & 2;
    if (v37 != 0) {
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098eeb4);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 2, v108);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 2, v108);
    }
    format_text(text_buffer, g_0098ee88, empty_text);
    v28 = *(s32 *)&local_100014[4] & 0x1000;
    if (v28 != 0) {
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098ee78);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 0x1000, v108);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 0x1000, v108);
    }
    format_text(text_buffer, g_0098ee70);
    v111 = *(s32 *)&local_100014[4] & 4;
    *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 12) = v111;
    if (v111 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 4, v108);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 4, v108);
    }
    format_text(text_buffer, g_0098ee64);
    v110 = *(s32 *)&local_100014[4] & 8;
    *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 20) = v110;
    if (v110 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 8, v108);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 8, v108);
    }
    format_text(text_buffer, g_0098ee58);
    v109 = *(s32 *)&local_100014[4] & 16;
    *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 8) = v109;
    if (v109 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 16, v108);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 16, v108);
    }
    format_text(text_buffer, g_0098ee30, empty_text);
    v14 = *(s32 *)&local_100014[4] & 32;
    if (v14 != 0) {
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098ee24);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 32, v108);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 32, v108);
    }
    if (v107 != 0) {
        format_text(text_buffer, g_0098ee0c);
        v103 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(v106, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_0098ee04);
        v104 = black_colour;
        v105 = yellow_colour;
        if ((s8)(*(s8 *)&local_100014[8] & 4) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, v105, 1, 1, v104, text_buffer, 0, 6, 4, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, v105, 1, 1, v104, text_buffer, 0, 6, 4, v103);
        }
        format_text(text_buffer, g_0098edf4);
        if ((s8)(*(s8 *)&local_100014[8] & 8) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 8, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 8, v103);
        }
        format_text(text_buffer, g_0098ede4);
        if ((s8)(*(s8 *)&local_100014[8] & 32) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 32, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 32, v103);
        }
        format_text(text_buffer, g_0098eddc);
        if ((s8)(*(s8 *)&local_100014[8] & 128) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 128, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 128, v103);
        }
        format_text(text_buffer, g_0098edd4);
        if ((*(s32 *)&local_100014[8] & 256) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 256, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 256, v103);
        }
        format_text(text_buffer, g_0098edc8);
        if ((*(s32 *)&local_100014[8] & 512) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 512, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 512, v103);
        }
        if (((T *)competition_manager)->fn_00775790((s32)v31) == 0) {
            format_text(text_buffer, g_0098edb8);
        } else {
            format_text(text_buffer, g_0098edb0);
        }
        if ((*(s32 *)&local_100014[8] & 0x2000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x2000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x2000, v103);
        }
        format_text(text_buffer, g_0098eda8);
        if ((*(s32 *)&local_100014[8] & 0x4000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x4000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x4000, v103);
        }
        format_text(text_buffer, g_0098ed9c);
        if ((*(s32 *)&local_100014[8] & 0x8000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x8000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x8000, v103);
        }
        format_text(text_buffer, g_0098ed90);
        if ((*(s32 *)&local_100014[8] & 0x10000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x10000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x10000, v103);
        }
        format_text(text_buffer, g_0098ed84);
        if ((*(s32 *)&local_100014[8] & 0x20000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000, v103);
        }
        format_text(text_buffer, g_0098ed70);
        if ((*(s32 *)&local_100014[8] & 0x40000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x40000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x40000, v103);
        }
        format_text(text_buffer, g_0098ed5c);
        if ((*(s32 *)&local_100014[8] & 0x20000000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000000, v103);
        }
        format_text(text_buffer, g_0098ed54);
        if ((*(s32 *)&local_100014[8] & 0x80000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x80000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x80000, v103);
        }
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, v103);
        format_text(text_buffer, g_0098ed4c);
        if ((*(s32 *)&local_100014[8] & 0x100000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x100000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x100000, v103);
        }
        format_text(text_buffer, g_0098ed40);
        if ((*(s32 *)&local_100014[8] & 0x200000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x200000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x200000, v103);
        }
        format_text(text_buffer, g_0098ed34);
        if ((*(s32 *)&local_100014[8] & 0x400000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x400000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x400000, v103);
        }
        format_text(text_buffer, g_0098ed28);
        if ((*(s32 *)&local_100014[8] & 0x800000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x800000, v103);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x800000, v103);
        }
    }
    if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 12) != 0 || *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 20) != 0) {
        format_text(text_buffer, g_0098ed18);
        v101 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(*(s32 *)&o_frame_0, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        v100 = 1;
        *(s8 *)&local_100014[16] = 1;
        v102 = 1;
        do {
            ((PlayerStats *)player_stats)->get_stats_area_name(*(s8 *)&local_100014[16], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 200);
            print_to_text(text_buffer, g_0098ed14, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
            if (v100 == *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2)) {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098ecf4, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2, v102, v101);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2, v102, v101);
            }
            v100++;
            v102++;
            *(s8 *)&local_100014[16] = v100;
        } while (v100 <= 6);
    }
    v99 = *(s32 *)&local_100014[4];
    if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 8) != 0) {
        format_text(text_buffer, g_0098ece8);
        v98 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(*(s32 *)&o_frame_0, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_0098ecdc);
        if ((s8)(v99 & 64) != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098ecc8);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 64, v98);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 64, v98);
        }
        format_text(text_buffer, g_0098ecc0);
        if ((s8)(v99 & 128) != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098ecac);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 128, v98);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 128, v98);
        }
        format_text(text_buffer, g_0098eca0);
        if ((v99 & 256) != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098ec88);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 256, v98);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 256, v98);
        }
        format_text(text_buffer, g_0098ec7c);
        if ((v99 & 512) != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098ec64);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 512, v98);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 512, v98);
        }
        format_text(text_buffer, g_0098ec58);
        if ((v99 & 1024) != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], g_0098ec40);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1024, v98);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1024, v98);
        }
    }
    v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, 145, 780, 165, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_009911a0, empty_text);
    ((SearchEditSession *)&screens)->add_button(v2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0);
    format_text(text_buffer, g_00991174, empty_text);
    ((SearchEditSession *)&screens)->add_button(v2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
    screens.draw_label(110, 170, 780, 205, 2, 0, 12, 3, yellow_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], 1);
    v64 = 210;
    if (v59 == 1) {
        v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 210, 780, 230, 25, 0, 1, 0, 1, 0, -1);
        v3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 515, 780, 535, 25, 0, 1, 0, 1, 0, -1);
        v93 = 0;
        v94 = 1;
        *(s32 *)&o_frame_0 = 50;
        do {
            v95 = 0;
            v96 = 0;
            while (v96 < 50) {
                if (v95 != 0) {
                    break;
                }
                v97 = (Person *)((s32 *)v89)[v96];
                if (v97 != 0 && *(s32 *)v97 < person_count && abs(((T *)squad_numbers)->fn_0085a760((s32)v97, (s32)v31)) == v94) {
                    v95 = (Person *)((s32 *)v89)[v96];
                }
                v96++;
            }
            print_to_text(text_buffer, number_format, v94);
            if (v95 == 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, (s32)v95, (s32)v95, (s32)v95, (s32)v95, v93, (s32)v95, 48, very_dark_green_colour, very_dark_green_colour, 12, 1, light_grey_colour, text_buffer, (s32)v95, 5, v94, v2);
            } else if (((T *)squad_numbers)->fn_0085a760((s32)v95, (s32)v31) > 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, v93, 0, 112, very_dark_green_colour, very_dark_green_colour, 12, 1, yellow_colour, text_buffer, 0, 5, v94, v2);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, v93, 0, 112, very_dark_green_colour, very_dark_green_colour, 44, 1, yellow_colour, text_buffer, 0, 0, 0, v2);
            }
            v93++;
            if (v93 >= 25) {
                v93 = 0;
                v2 = v3;
            }
            v94++;
            v92 = *(s32 *)&o_frame_0 -= 1;
        } while (v92 != 0);
        v65 = 510;
        v64 = 235;
        here::fn_004841d0((s32)v31, 0, *(s32 *)&local_100014[8], 3, *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2), v90, *(s32 *)&local_100014[12], 0x164c21, (u32)&o_frame_80, 0, 0, 0, v89, 0);
    } else {
        v91 = v55 + v53 - v54;
        if (v91 == 0) {
            format_text(text_buffer, g_00991160);
        } else if (v91 == 1) {
            format_text(text_buffer, g_0099114c);
        } else {
            format_text(text_buffer, g_0099112c, v91);
        }
        screens.draw_label(110, 500, 780, 535, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        v65 = 495;
        here::fn_004841d0((s32)v31, 0, *(s32 *)&local_100014[8], 3, *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2), v90, *(s32 *)&local_100014[12], 0x224c21, (u32)&o_frame_80, 0, 0, 0, v89, 0);
    }
    screens.set_page_value(16, *(s16 *)&o_frame_80, 0);
    if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 16) != 0) {
        v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64, 780, v65, 8, (u32)*(u8 (*)[28])(s32)&whole_frame[26], (s8)((v65 - v64 - 16) / here::fn_005e5cd0(3)), 0, 2, 0, -1);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64, 780, v65, 1, 0, 1, 0, 2, 0, -1);
        v63 = v65 - v64 - 16;
        v62 = v63 / here::fn_005e5cd0(2);
        *(s32 *)&local_100014[12] = v62;
        v66 = (s32)((double)v63 / (double)*(s32 *)&local_100014[12] + 0.5);
        if (v37 != 0) {
            if (is_human_club(v31) != 0) {
                *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 3) = 18;
                *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 4) = 18;
                *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 5) = 18;
                *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 6) = 0;
            }
            if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                v88 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[1], 1, 0, 1, 0, -1);
            } else {
                v88 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[1], 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                format_text(text_buffer, g_00991128);
                ((SearchEditSession *)&screens)->add_button(v88, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
            } else {
                format_text(text_buffer, g_00991124);
                ((SearchEditSession *)&screens)->add_button(v88, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(v88, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(v88, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            if (((T *)competition_manager)->fn_00775790((s32)v31) == 0) {
                format_text(text_buffer, g_0098ea4c);
            } else {
                format_text(text_buffer, g_0098ea44);
            }
            ((SearchEditSession *)&screens)->add_button(v88, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 16);
            format_text(text_buffer, g_0098ea34);
            ((SearchEditSession *)&screens)->add_button(v88, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x20000);
            format_text(text_buffer, g_0098ea20);
            ((SearchEditSession *)&screens)->add_button(v88, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x40000);
            if (is_human_club(v31) == 0) {
                format_text(text_buffer, g_0098ea14);
                ((SearchEditSession *)&screens)->add_button(v88, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x2000000);
            }
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(v88, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[1], (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (v28 != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                v87 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[10], 1, 0, 1, 0, -1);
            } else {
                v87 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[10], 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                format_text(text_buffer, g_00991128);
                ((SearchEditSession *)&screens)->add_button(v87, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
            } else {
                format_text(text_buffer, g_00991124);
                ((SearchEditSession *)&screens)->add_button(v87, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(v87, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(v87, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            format_text(text_buffer, g_0098ea00);
            ((SearchEditSession *)&screens)->add_button(v87, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 8);
            format_text(text_buffer, g_0098e9f8);
            ((SearchEditSession *)&screens)->add_button(v87, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 128);
            format_text(text_buffer, g_0098e9f0);
            ((SearchEditSession *)&screens)->add_button(v87, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 256);
            format_text(text_buffer, g_0098e9e8);
            ((SearchEditSession *)&screens)->add_button(v87, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 512);
            ((PlayerStats *)player_stats)->get_stat_column_name(1, text_buffer, 2000);
            ((SearchEditSession *)&screens)->add_button(v87, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x10000000);
            ((PlayerStats *)player_stats)->get_stat_column_name(17, text_buffer, 2000);
            ((SearchEditSession *)&screens)->add_button(v87, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x800000);
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(v87, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[10], (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 12) != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                v82 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
            } else {
                v82 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                format_text(text_buffer, g_00991128);
                ((SearchEditSession *)&screens)->add_button(v82, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
            } else {
                format_text(text_buffer, g_00991124);
                ((SearchEditSession *)&screens)->add_button(v82, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(v82, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(v82, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            v83 = *(s8 *)g_0098de84;
            *(s8 *)&local_100014[16] = 0;
            if (v83 != -1) {
                *(s32 *)&o_frame_0 = (u32)g_0098de84;
                v85 = 0;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(v83, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_button(v82, v85 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 7, *(s8 *)*(s32 *)&o_frame_0);
                    v86 = *(s8 *)&local_100014[16] + 1;
                    v85 = v86;
                    *(s8 *)&local_100014[16] = v86;
                    v84 = (u32)g_0098de84 + v85;
                    *(s32 *)&o_frame_0 = v84;
                    v83 = *(s8 *)v84;
                } while (v83 != -1);
            }
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(v82, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 20) != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                v77 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
            } else {
                v77 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                format_text(text_buffer, g_00991128);
                ((SearchEditSession *)&screens)->add_button(v77, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
            } else {
                format_text(text_buffer, g_00991124);
                ((SearchEditSession *)&screens)->add_button(v77, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(v77, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(v77, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            v78 = *(s8 *)g_0098de90;
            *(s8 *)&local_100014[16] = 0;
            if (v78 != -1) {
                *(s32 *)&o_frame_0 = (u32)g_0098de90;
                v80 = 0;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(v78, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_button(v77, v80 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 7, *(s8 *)*(s32 *)&o_frame_0);
                    v81 = *(s8 *)&local_100014[16] + 1;
                    v80 = v81;
                    *(s8 *)&local_100014[16] = v81;
                    v79 = (u32)g_0098de90 + v80;
                    *(s32 *)&o_frame_0 = v79;
                    v78 = *(s8 *)v79;
                } while (v78 != -1);
            }
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(v77, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 8) != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                v69 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[18], 1, 0, 1, 0, -1);
            } else {
                v69 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[18], 1, 0, 1, 0, -1);
            }
            v68 = v69;
            *(s32 *)&o_frame_0 = v69;
            if (v59 == 1) {
                format_text(text_buffer, g_00991128);
                ((SearchEditSession *)&screens)->add_button(v69, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
            } else {
                format_text(text_buffer, g_00991124);
                ((SearchEditSession *)&screens)->add_button(v69, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(v69, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(v69, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            if ((s8)(*(s8 *)&local_100014[4] & 64) != 0) {
                *(s32 *)&local_100014[12] = (u32)g_0098de9c;
            }
            v76 = *(s32 *)&local_100014[4];
            if ((s8)(v76 & 128) != 0) {
                *(s32 *)&local_100014[12] = (u32)g_0098dea8;
            }
            if ((v76 & 256) != 0) {
                *(s32 *)&local_100014[12] = (u32)g_0098deb4;
            }
            if ((v76 & 512) != 0) {
                *(s32 *)&local_100014[12] = (u32)g_0098dec0;
            }
            if ((v76 & 1024) != 0) {
                *(s32 *)&local_100014[12] = (u32)g_0098decc;
            }
            v75 = *(s32 *)&local_100014[12];
            here::fn_00945333(v75, 9, 1, (u32)compare_nation_names);
            v70 = *(s8 *)v75;
            *(s8 *)&local_100014[16] = 0;
            if (v70 != -1) {
                v74 = *(s32 *)&local_100014[12];
                v71 = 0;
                do {
                    here::fn_005428a0(v70, (u32)text_buffer, 2000, 1);
                    ((SearchEditSession *)&screens)->add_button(*(s32 *)&o_frame_0, v71 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 8, *(s8 *)v74);
                    v73 = *(s32 *)&local_100014[12];
                    v72 = *(s8 *)&local_100014[16] + 1;
                    v71 = v72;
                    *(s8 *)&local_100014[16] = v72;
                    v70 = *(s8 *)(v73 + v71);
                    v74 = v73 + v71;
                } while (v70 != -1);
                v68 = *(s32 *)&o_frame_0;
            }
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(v68, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[18], (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (v14 != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                v67 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[14], 1, 0, 1, 0, -1);
            } else {
                v67 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[14], 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                format_text(text_buffer, g_00991128);
                ((SearchEditSession *)&screens)->add_button(v67, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
            } else {
                format_text(text_buffer, g_00991124);
                ((SearchEditSession *)&screens)->add_button(v67, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(v67, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(v67, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            format_text(text_buffer, g_0098e9e0);
            ((SearchEditSession *)&screens)->add_button(v67, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x1000);
            format_text(text_buffer, g_0098e9dc);
            ((SearchEditSession *)&screens)->add_button(v67, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x4000);
            format_text(text_buffer, g_0098e9d4);
            ((SearchEditSession *)&screens)->add_button(v67, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x8000);
            format_text(text_buffer, g_0098e9cc);
            ((SearchEditSession *)&screens)->add_button(v67, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x10000);
            format_text(text_buffer, g_0098e9f8);
            ((SearchEditSession *)&screens)->add_button(v67, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 128);
            format_text(text_buffer, g_0098e9f0);
            ((SearchEditSession *)&screens)->add_button(v67, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 256);
            format_text(text_buffer, g_0098e9e8);
            ((SearchEditSession *)&screens)->add_button(v67, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 512);
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(v67, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[14], (s8)(v62 - 1), 0, 1, 0, -1);
        }
    }
    v6 = 0;
    v8 = 0;
    v7 = 0;
    *(s32 *)((u8 *)&o_frame_80 + 10) = *(s32 *)((u8 *)&o_frame_80 + 2);
    if (((LinkedList *)&o_frame_80)->get_current_item() != 0) {
        do {
            v9 = (Person *)*(s32 *)((LinkedList *)&o_frame_80)->next_item();
            if (v59 == 1 && v60 != 0) {
                v61 = tactics_manager->find_shirt_of_player(v31, v9, *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 24));
                if (v61 < 0 || v61 >= (u8)(*(s8 *)(v60 + 77) & 15) + 11 || ((T *)squad_numbers)->fn_0085a760((s32)v9, (s32)v31) < 0) {
                    continue;
                }
            }
            if (v9->player != 0) {
                training_manager->update_player_training(v9, 0);
                if (v59 == 1) {
                    v58 = ((T *)squad_numbers)->fn_0085a760((s32)v9, (s32)v31);
                    if (v58 != 0) {
                        print_to_text(text_buffer, number_format, abs(v58));
                        if (v58 > 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, v8, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 5, v58, v2);
                        } else {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, v8, v6, 48, navy_colour, navy_colour, 12, 1, grey_colour, text_buffer, 0, 0, 0, v2);
                        }
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, v8, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, empty_text, 0, 9, (s32)v9, v2);
                    }
                } else {
                    v56 = v9->squad_selected_for;
                    if (v56 == 1) {
                        format_text(text_buffer, g_009910f8, empty_text);
                        ((SearchEditSession *)&screens)->add_button(v2, v8, v6, 48, navy_colour, 12, 1, yellow_colour, text_buffer, 10, (s32)v9);
                    } else {
                        if (v56 == 2) {
                            format_text(text_buffer, g_009910f8, empty_text);
                            if (v57 == 3 && v54 < 2) {
                                ((SearchEditSession *)&screens)->add_button(v2, v8, v6, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 10, (s32)v9);
                                goto L359_l;
                            }
                            ((SearchEditSession *)&screens)->add_label(v2, v8, v6, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                            goto L359_l;
                        }
                        if (v56 == 4) {
                            format_text(text_buffer, g_009910c8, empty_text);
                            if (v55 + v53 - v54 < v52) {
                                ((SearchEditSession *)&screens)->add_button(v2, v8, v6, 48, navy_colour, 12, 1, grey_colour, text_buffer, 10, (s32)v9);
                                goto L359_l;
                            }
                            ((SearchEditSession *)&screens)->add_label(v2, v8, v6, 48, navy_colour, 12, 1, grey_colour, text_buffer);
                            goto L359_l;
                        }
                        if (v56 != 8 && v56 != 16) {
                            if (v55 + v53 - v54 < v52) {
                                ((SearchEditSession *)&screens)->add_button(v2, v8, v6, 48, navy_colour, 12, 1, light_grey_colour, 0, 10, (s32)v9);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(v2, v8, v6, 48, navy_colour, 12, 1, light_grey_colour, 0);
                            }
                        } else {
                            format_text(text_buffer, g_0098e994);
                            ((SearchEditSession *)&screens)->add_label(v2, v8, v6, 48, dark_red_colour, 12, 1, light_grey_colour, text_buffer);
                        }
                    }
                }
            L359_l:;
                ;
                v50 = get_player_status(v9, v31, 0);
                if (v50 == 1) {
                    format_text(text_buffer, g_0098e9c8);
                    if (is_human_club(v31) != 0) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2016, (s32)v9, v2);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                    }
                } else {
                    if (v50 == 2) {
                        format_text(text_buffer, g_0098e998, empty_text);
                        v51 = is_human_club(v31);
                    } else if (v50 == 3) {
                        format_text(text_buffer, g_0098e994);
                        v51 = is_human_club(v31);
                    } else {
                        if (v50 == 4) {
                            v49 = competition_manager->get_international_duty_team(v9, &game_date, v31, 0, 0);
                            if (v49 != 0) {
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2005, (s32)v49, v2);
                                goto L515_l;
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(513, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, v2);
                            goto L515_l;
                        }
                        if (v50 == 5) {
                            format_text(text_buffer, g_0098e990);
                            if (is_human_club(v31) != 0) {
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2014, (s32)v9, v2);
                                goto L515_l;
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2009, (s32)v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 6) {
                            format_text(text_buffer, g_0098e98c);
                            if (is_human_club(v31) != 0) {
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2013, (s32)v9, v2);
                                goto L515_l;
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 7) {
                            format_text(text_buffer, g_0098e984);
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 8) {
                            format_text(text_buffer, g_0098e98c);
                            if (is_human_club(v31) != 0) {
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, text_buffer, 0, 2013, (s32)v9, v2);
                                goto L515_l;
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 22) {
                            format_text(text_buffer, g_0098e97c);
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 9) {
                            format_text(text_buffer, g_0098e984);
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 23) {
                            format_text(text_buffer, g_0098e938, empty_text);
                            if (is_human_club(v31) != 0) {
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2016, (s32)v9, v2);
                                goto L515_l;
                            }
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 10) {
                            format_text(text_buffer, g_0098e978);
                            if (is_human_club(v31) != 0) {
                                v48 = black_colour;
                                *(s32 *)&o_frame_0 = make_pixel_colour(-76, -76, 0, 0);
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, (s16)make_pixel_colour(-76, -76, 0, 0), *(s32 *)&o_frame_0, 12, 1, v48, text_buffer, 0, 2014, (s32)v9, v2);
                                goto L515_l;
                            }
                            *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[37] + 4) = black_colour;
                            *(s32 *)&o_frame_0 = make_pixel_colour(-76, -76, 0, 0);
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, (s16)make_pixel_colour(-76, -76, 0, 0), *(s32 *)&o_frame_0, 12, 1, *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[37] + 4), text_buffer, 0, 2009, (s32)v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 24) {
                            format_text(text_buffer, g_0098e970);
                        } else {
                            if (v50 == 11) {
                                format_text(text_buffer, g_0098e974);
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                goto L515_l;
                            }
                            if (v50 == 12) {
                                format_text(text_buffer, g_0098e96c);
                            } else {
                                if (v50 == 13) {
                                    format_text(text_buffer, g_0098e934);
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                    goto L515_l;
                                }
                                if (v50 == 14) {
                                    format_text(text_buffer, g_0098e908, empty_text);
                                } else {
                                    if (v50 == 15) {
                                        format_text(text_buffer, g_0098e904);
                                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                        goto L515_l;
                                    }
                                    if (v50 == 16) {
                                        format_text(text_buffer, g_0098e900);
                                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2010, (s32)v9, v2);
                                        goto L515_l;
                                    }
                                    if (v50 == 17) {
                                        format_text(text_buffer, g_0098e8f8);
                                        if (is_human_club(v31) != 0) {
                                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2016, (s32)v9, v2);
                                            goto L515_l;
                                        }
                                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                        goto L515_l;
                                    }
                                    if (v50 == 18) {
                                        format_text(text_buffer, g_0098e8f0);
                                    } else {
                                        if (v50 == 19) {
                                            format_text(text_buffer, g_0098e8e8);
                                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                            goto L515_l;
                                        }
                                        if (v50 == 20) {
                                            format_text(text_buffer, g_0098e8e0);
                                        } else {
                                            goto L515_l;
                                        }
                                    }
                                }
                            }
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                        goto L515_l;
                    }
                    if (v51 == 0) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2016, (s32)v9, v2);
                    }
                }
            L515_l:;
                ;
                if (v9 != 0 && *(s32 *)v9 >= person_count) {
                    *(s32 *)&local_100014[4] = 0;
                } else {
                    *(s32 *)&local_100014[4] = contract_manager_2->find_contract_with_club(v9, v31);
                }
                v30 = (s32)contract_manager_2->find_contract(v9);
                v47 = *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 16);
                *(s32 *)&o_frame_0 = v47 != 0 ? 3 : 2;
                if (v47 != 0) {
                    format_person_name(v9, text_buffer, 2000, 4);
                } else {
                    format_person_name(v9, text_buffer, 2000, 1);
                }
                if (is_human_club(v31) != 0) {
                    v46 = v9->club;
                    if (v46 != 0 && is_managed_by_current_human(v46, 0, 1) != 0) {
                        ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, yellow_colour, text_buffer, 2012, (s32)v9);
                        goto L560_l;
                    }
                }
                if (is_human_club(v31) == 0) {
                    v45 = (s32)v9->national_job_nation;
                    if (v45 != 0 && is_managed_by_current_human((Club *)v45, 0, 1) != 0) {
                        ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, yellow_colour, text_buffer, 2007, (s32)v9);
                        goto L560_l;
                    }
                }
                if (is_human_club(v31) != 0 && v9 != 0 && *(s32 *)v9 >= person_count) {
                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, grey_colour, text_buffer, 2012, (s32)v9);
                } else if (is_human_club(v31) == 0 && v9 != 0 && *(s32 *)v9 >= person_count) {
                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, grey_colour, text_buffer, 2007, (s32)v9);
                } else if (is_human_club(v31) != 0) {
                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, light_grey_colour, text_buffer, 2012, (s32)v9);
                } else {
                    v44 = *(s32 *)&local_100014[4];
                    if ((v44 == 0 || ((Bits0_6 *)(v44 + 53))->field != 5) && contract_manager_2->find_second_contract(v9) == 0) {
                        ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, light_grey_colour, text_buffer, 2007, (s32)v9);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, cyan_colour, text_buffer, 2007, (s32)v9);
                    }
                }
            L560_l:;
                ;
                v12 = ((Injury *)(T *)g_00b63d28)->get_injury_state(v9);
                if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 16) != 0) {
                    v38 = *(s32 *)&local_100014[8];
                    if ((s8)(v38 & 32) != 0) {
                        if (squad_numbers->has_numbered_squad(v31, 0) != 0 && ((T *)squad_numbers)->fn_0085a760((s32)v9, (s32)v31) != 0) {
                            print_to_text(text_buffer, number_format, abs(((T *)squad_numbers)->fn_0085a760((s32)v9, (s32)v31)));
                        } else {
                            text_buffer[0] = 0;
                        }
                    } else {
                        if ((s8)(v38 & 128) != 0) {
                            if (v9 != 0 && *(s32 *)v9 >= person_count) {
                                strcpy(text_buffer, g_0098ba0c);
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v7, 1, 0, 12, 1, yellow_colour, text_buffer);
                                v6 = v7;
                                goto L660_l;
                            }
                            ((PlayerStats *)player_stats)->format_recent_ratings(v9->player, text_buffer, 2000);
                            ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 12, 1, yellow_colour, text_buffer);
                            goto L660_l;
                        }
                        if ((v38 & 256) != 0) {
                            ((T *)contract_manager_2)->fn_004cc2e0((s32)v9, (u32)text_buffer, 2000);
                        } else if ((v38 & 512) != 0) {
                            if (v12 == 2) {
                                format_text(text_buffer, g_0098e98c);
                            } else {
                                print_to_text(text_buffer, percent_format, ((T *)g_00b63d28)->get_match_fitness((s32)v9, 1));
                            }
                        } else {
                            if ((v38 & 0x2000) != 0) {
                                if (((T *)competition_manager)->fn_00775790((s32)v31) == 0) {
                                    v43 = v9->nation;
                                    if (v43 != 0) {
                                        ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 12, 2, yellow_colour, v9->nation->code, 2005, (s32)get_national_team(v43));
                                    }
                                    goto L660_l;
                                }
                                v42 = v9->club;
                                if (v42 != 0) {
                                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 1, 2, yellow_colour, v42->short_name, 2005, (s32)v42);
                                }
                                goto L660_l;
                            }
                            if ((v38 & 0x4000) != 0) {
                                v41 = *(s8 *)&v9->year_of_birth;
                            } else if ((v38 & 0x8000) != 0) {
                                v41 = *(u8 *)&v9->international_caps;
                            } else if ((v38 & 0x10000) != 0) {
                                v41 = *(u8 *)&v9->international_goals;
                            } else {
                                if ((v38 & 0x20000) != 0) {
                                    if (*(s32 *)&local_100014[4] == 0) {
                                        if (v30 == 0) {
                                            text_buffer[0] = 0;
                                            goto L648_l;
                                        }
                                        ((StaffContracts *)v30)->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 2);
                                        if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[91]) > 8) {
                                            ((StaffContracts *)v30)->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 1);
                                        }
                                    } else {
                                        ((StaffContracts *)*(s32 *)&local_100014[4])->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 2);
                                        if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[91]) > 8) {
                                            ((StaffContracts *)*(s32 *)&local_100014[4])->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 1);
                                        }
                                    }
                                    print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                } else {
                                    if ((v38 & 0x40000) != 0) {
                                        if (*(s32 *)&local_100014[4] == 0) {
                                            if (v30 == 0) {
                                                text_buffer[0] = 0;
                                                goto L614_l;
                                            }
                                            ((StaffContracts *)v30)->format_expiry((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                        } else {
                                            ((StaffContracts *)*(s32 *)&local_100014[4])->format_expiry((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                        }
                                        print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                    L614_l:;
                                        ;
                                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                                        goto L660_l;
                                    }
                                    if ((v38 & 0x20000000) != 0) {
                                        if (v30 != 0 && ((Person *)v30)->is_recently_joined(0, 0, 0) != 0) {
                                            format_text(text_buffer, g_0098e8d0);
                                        } else {
                                            format_text(text_buffer, g_0098e8cc);
                                        }
                                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                                        goto L660_l;
                                    }
                                    if ((v38 & 0x80000) != 0) {
                                        if (v9->club != 0) {
                                            v40 = v9->value;
                                            if (v40 != 0) {
                                                *(s32 *)&o_frame_0 = v40;
                                                format_money_amount(text_buffer, 2000, ((Cash *)(u8 *)&o_frame_0)->get_converted_amount(5), 5);
                                                goto L628_l;
                                            }
                                        }
                                        format_text(text_buffer, g_0098e614);
                                    L628_l:;
                                        ;
                                        if (v9 != 0 && *(s32 *)v9 >= person_count) {
                                            goto L645_l;
                                        }
                                        v39 = v9->club;
                                        if (v39 != 0 && is_managed_by_current_human(v39, 0, 1) != 0) {
                                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 12, 2, yellow_colour, text_buffer, 13, (s32)v9);
                                            goto L660_l;
                                        }
                                        goto L645_l;
                                    }
                                    if ((v38 & 0x100000) != 0) {
                                        ((PlayerStats2 *)player_stats)->format_player_stat(v9->player, 6, 2, text_buffer, 2000, 1, 0, 1);
                                        goto L645_l;
                                    }
                                    if ((v38 & 0x200000) != 0) {
                                        ((PlayerStats2 *)player_stats)->format_player_stat(v9->player, 6, 3, text_buffer, 2000, 1, 0, 1);
                                        goto L645_l;
                                    }
                                    if ((v38 & 0x400000) != 0) {
                                        ((PlayerStats2 *)player_stats)->format_player_stat(v9->player, 6, 5, text_buffer, 2000, 1, 0, 1);
                                        goto L645_l;
                                    }
                                    if ((v38 & 0x800000) != 0) {
                                        ((PlayerStats2 *)player_stats)->format_player_stat(v9->player, 6, 17, text_buffer, 2000, 1, 0, 1);
                                        goto L645_l;
                                    }
                                    format_player_position(v9->player, text_buffer, 2000, 1);
                                }
                            L648_l:;
                                ;
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                                goto L660_l;
                            }
                            print_to_text(text_buffer, number_format, v41);
                        }
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 12, 2, yellow_colour, text_buffer);
                        goto L660_l;
                    }
                L645_l:;
                    ;
                    ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 12, 2, yellow_colour, text_buffer);
                L660_l:;
                    ;
                    v8 += 4;
                    if (v8 > 4) {
                        v6++;
                        v8 = 0;
                        v7 = v6;
                    }
                } else {
                    if (v37 != 0) {
                        v36 = (Club *)((T *)competition_manager)->fn_00775790((s32)v31);
                        if (v36 == 0) {
                            if (is_managed_by_current_human(v31, v36, 1) != 0) {
                                v35 = (Club *)*(s32 *)&local_100014[4];
                                if (v35 != 0) {
                                    v35->format_squad_status((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 2000);
                                    print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 13, (s32)v9);
                                    goto L672_l;
                                }
                            }
                            ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, pale_cyan_colour, g_0098e8c8);
                        } else {
                            v34 = v9->club;
                            if (v34 != 0) {
                                print_to_text(text_buffer, text_format, v34->short_name);
                                ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 2005, (s32)v9->club);
                            }
                        }
                    L672_l:;
                        ;
                        v33 = (StaffContracts *)*(s32 *)&local_100014[4];
                        if (v33 != 0) {
                            v33->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 2);
                            if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[91]) > 8) {
                                ((StaffContracts *)*(s32 *)&local_100014[4])->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 1);
                            }
                            print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                        } else {
                            print_to_text(text_buffer, g_0098e8c8);
                        }
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 4, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                        v32 = (StaffContracts *)*(s32 *)&local_100014[4];
                        if (v32 != 0) {
                            v32->format_expiry((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                            print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                        } else {
                            print_to_text(text_buffer, g_0098e8c8);
                        }
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 5, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                        if (is_human_club(v31) == 0) {
                            if (v30 != 0) {
                                v29 = ((StaffContracts *)v30)->format_release_clauses((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 2000);
                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                if (v29 == 2) {
                                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 6, v6, 1, 0, 1, 2, red_colour, text_buffer, 2010, (s32)v9);
                                } else if (v29 == 1) {
                                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 6, v6, 1, 0, 1, 2, orange_colour, text_buffer, 2010, (s32)v9);
                                } else {
                                    ((SearchEditSession *)&screens)->add_label(v2, v8 + 6, v6, 1, 0, 1, 2, orange_colour, text_buffer);
                                }
                            } else {
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 6, v6, 1, 0, 1, 2, orange_colour, g_0098e8c8);
                            }
                        }
                    } else if (v28 != 0) {
                        format_player_position(v9->player, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 200, 1);
                        print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                        if (v9 != 0 && *(s32 *)v9 >= person_count) {
                            strcpy(text_buffer, g_0098ba0c);
                        } else {
                            ((PlayerStats *)player_stats)->format_recent_ratings(v9->player, text_buffer, 2000);
                            v7 = v6;
                        }
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 4, v7, 1, 0, 12, 1, yellow_colour, text_buffer);
                        ((T *)contract_manager_2)->fn_004cc2e0((s32)v9, (u32)text_buffer, 2000);
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 5, v7, 1, 0, 12, 2, yellow_colour, text_buffer);
                        if (v12 == 2) {
                            format_text(text_buffer, g_0098e98c);
                        } else {
                            print_to_text(text_buffer, percent_format, ((T *)g_00b63d28)->get_match_fitness((s32)v9, 1));
                        }
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 6, v7, 1, 0, 12, 2, orange_colour, text_buffer);
                        ((PlayerStats2 *)player_stats)->format_player_stat(v9->player, 6, 1, text_buffer, 2000, 1, 0, 1);
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 7, v7, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                        ((PlayerStats2 *)player_stats)->format_player_stat(v9->player, 6, 17, text_buffer, 2000, 1, 0, 1);
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 8, v7, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                        v6 = v7;
                    } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 12) != 0) {
                        v27 = *(s8 *)g_0098de84;
                        *(s8 *)&local_100014[16] = 0;
                        if (v27 != -1) {
                            *(s32 *)&local_100014[4] = 0;
                            *(s32 *)&o_frame_0 = (u32)g_0098de84;
                            do {
                                ((PlayerStats2 *)player_stats)->format_player_stat(v9->player, *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2), *(s8 *)*(s32 *)&o_frame_0, text_buffer, 2000, 1, 0, 1);
                                if (*(s8 *)*(s32 *)&o_frame_0 == 17) {
                                    v26 = yellow_colour;
                                } else {
                                    v26 = pale_cyan_colour;
                                }
                                ((SearchEditSession *)&screens)->add_label(v2, *(s32 *)&local_100014[4] + v8 + 3, v6, 1, 0, 12, 2, v26, text_buffer);
                                v25 = *(s8 *)&local_100014[16] += 1;
                                v24 = v25;
                                v23 = *(s8 *)((u32)g_0098de84 + v24);
                                *(s32 *)&local_100014[4] = v24;
                                *(s32 *)&o_frame_0 = (u32)g_0098de84 + v24;
                            } while (v23 != -1);
                        }
                    } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 20) != 0) {
                        v22 = *(s8 *)g_0098de90;
                        *(s8 *)&local_100014[16] = 0;
                        if (v22 != -1) {
                            *(s32 *)&local_100014[4] = 0;
                            *(s32 *)&o_frame_0 = (u32)g_0098de90;
                            do {
                                ((PlayerStats2 *)player_stats)->format_player_stat(v9->player, *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2), *(s8 *)*(s32 *)&o_frame_0, text_buffer, 2000, 1, 0, 1);
                                if (*(s8 *)*(s32 *)&o_frame_0 == 17) {
                                    v21 = yellow_colour;
                                } else {
                                    v21 = pale_cyan_colour;
                                }
                                ((SearchEditSession *)&screens)->add_label(v2, *(s32 *)&local_100014[4] + v8 + 3, v6, 1, 0, 12, 2, v21, text_buffer);
                                v20 = *(s8 *)&local_100014[16] += 1;
                                v19 = v20;
                                v18 = *(s8 *)((u32)g_0098de90 + v19);
                                *(s32 *)&local_100014[4] = v19;
                                *(s32 *)&o_frame_0 = (u32)g_0098de90 + v19;
                            } while (v18 != -1);
                        }
                    } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 8) != 0) {
                        *(s8 *)&local_100014[16] = 0;
                        v15 = *(s8 *)*(s32 *)&local_100014[12];
                        if (v15 != -1) {
                            *(s32 *)&local_100014[4] = 0;
                            do {
                                print_to_text(text_buffer, number_format, here::fn_005431e0((s32)v9, v15));
                                ((SearchEditSession *)&screens)->add_label(v2, *(s32 *)&local_100014[4] + v8 + 3, v6, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                v17 = *(s8 *)&local_100014[16] += 1;
                                v16 = v17;
                                *(s32 *)&local_100014[4] = v16;
                                v15 = *(s8 *)(v16 + *(s32 *)&local_100014[12]);
                            } while (v15 != -1);
                        }
                    } else if (v14 != 0) {
                        v13 = v9->nation;
                        if (v13 != 0) {
                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 12, 2, pale_cyan_colour, v9->nation->code, 2005, (s32)get_national_team(v13));
                        }
                        print_to_text(text_buffer, number_format, *(s8 *)&v9->year_of_birth);
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 4, v6, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                        print_to_text(text_buffer, number_format, *(u8 *)&v9->international_caps);
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 5, v6, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                        print_to_text(text_buffer, number_format, *(u8 *)&v9->international_goals);
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 6, v6, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                        if (v9 != 0 && *(s32 *)v9 >= person_count) {
                            strcpy(text_buffer, g_0098ba0c);
                        } else {
                            ((PlayerStats *)player_stats)->format_recent_ratings(v9->player, text_buffer, 2000);
                            v7 = v6;
                        }
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 7, v7, 1, 0, 12, 1, yellow_colour, text_buffer);
                        ((T *)contract_manager_2)->fn_004cc2e0((s32)v9, (u32)text_buffer, 2000);
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 8, v7, 1, 0, 12, 2, yellow_colour, text_buffer);
                        if (v12 == 2) {
                            format_text(text_buffer, g_0098e98c);
                        } else {
                            print_to_text(text_buffer, percent_format, ((T *)g_00b63d28)->get_match_fitness((s32)v9, 1));
                        }
                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 9, v7, 1, 0, 12, 2, orange_colour, text_buffer);
                        v6 = v7;
                    }
                    if (v9->club != 0) {
                        v11 = v9->value;
                        if (v11 != 0) {
                            format_money_amount(text_buffer, 2000, ((Cash *)(u8 *)(u32)&Money(v11))->get_converted_amount(5), 5);
                            goto L740_l;
                        }
                    }
                    format_text(text_buffer, g_0098e614);
                L740_l:;
                    ;
                    if (v9 == 0 || *(s32 *)v9 < person_count) {
                        v10 = v9->club;
                        if (v10 != 0 && is_managed_by_current_human(v10, 0, 1) != 0) {
                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 12, v6, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 13, (s32)v9);
                            goto L746_l;
                        }
                    }
                    ((SearchEditSession *)&screens)->add_label(v2, v8 + 12, v6, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                L746_l:;
                    ;
                    v6++;
                    v7 = v6;
                }
            }
        } while (((LinkedList *)&o_frame_80)->get_current_item() != 0);
    }
    }
    v5 = screens.get_page_value(7);
    v4 = (u32)page_displays + current_page * 768;
    if (v2 != -1) {
        ((Area *)(v2 * 3057 + *(s32 *)v4 + 4))->set_scroll_line(v5);
    }
    screens.set_page_value(8, v2, 0);
    v1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)*(u8 (*)[6])((s32)whole_frame + 18), 1, 0, 1, 0, -1);
    format_text(text_buffer, g_009880a8);
    ((SearchEditSession *)&screens)->add_button(v1, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 11, 0);
    format_text(text_buffer, g_009910c0);
    ((SearchEditSession *)&screens)->add_button(v1, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 12, 0);
    }
}
