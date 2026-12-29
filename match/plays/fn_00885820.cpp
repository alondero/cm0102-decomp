#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    void fn_0055cc20(s32, s32, s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void describe_injury_type(s32, s32, s32, s32);  // fn_0062ef30
    void format_stat_value(s32, s32, s32, s32, s32, s32, s32);  // fn_007c2750
    void format_career_stat(s32, s32, s32, s32, s32, s32, s32);  // fn_007c3060
};
struct Bits0_3 {
    u8 field : 3;
};
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b63d28;
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_00669630(s32, s32, s32, s32);
}
void before() {}

void draw_history_tab(s32 a1, s32 a2)
{
    u8 whole_frame[768];
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    StaffRecords *v7;
    Person *v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    Discipline *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    Injury *v22;
    s16 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s8 *v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    Player *v33;
    Player *v34;
    s32 v35;
    s32 v36;
    s8 v37;
    s8 *v38;
    s32 v39;
    s32 v40;
    s16 v41;
    s8 v42;
    Player *v43;
    Player *v44;
    s8 v45;
    s32 v46;
    Club *v47;
    s32 v48;
    s16 v49;
    s32 v50;
    s8 v51;
    s8 *v52;
    s32 v53;
    s16 v54;
    Player *v55;
    Player *v56;
    s16 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s8 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    Date *v69;
    Club *v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s16 v75;
    s32 v76;
    s16 v77;
    s16 v78;
    s32 v79;
    s8 v80;
    s8 v81;
    s16 v82;
    s16 v83;
    s16 v84;
    s32 v85;
    s32 v86;
    Display *v87;
    s8 v88;
    Text o_frame_70(0);
    v8 = (Person *)screens.get_page_value(0);
    *(s32 *)&whole_frame[8] = screens.get_page_value(5);
    Money o_frame_20(screens.get_page_value(6));
    *(s32 *)*(u8 (*)[16])(s32)&whole_frame[16] = screens.get_page_value(7);
    Money o_frame_0(screens.get_page_value(8));
    *(s32 *)&whole_frame[4] = screens.get_page_value(14);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) = screens.get_page_value(15);
    screens.get_page_value(20);
    v35 = screens.get_page_value(21);
    v88 = v8->club_job;
    if (v88 != 1 && v88 != 2 && (v8 == 0 || *(s32 *)v8 < person_count)) {
        v87 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
        *(s8 *)(u8 (*)[200])(s32)&whole_frame[556] = 0;
        v86 = ((T *)v87)->draw_text(110, a1, 360, a1 + 20, 2, 0, 1, 0, 1, 0, -1);
        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) = v86;
        format_text(text_buffer, g_00988004);
        v82 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(v86, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_00a8b124);
        v83 = black_colour;
        v84 = yellow_colour;
        v85 = *(s32 *)&whole_frame[8] & 1;
        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) = v85;
        if (v85 != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, v84, 1, 1, v83, text_buffer, 0, 20, 1, v82);
            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, v84, 1, 1, v83, text_buffer, 0, 20, 1, v82);
        }
        if (v8->player != 0) {
            format_text(text_buffer, g_00a8b114);
            if ((s8)(*(s8 *)&whole_frame[8] & 2) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 2, v82);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 2, v82);
            }
            format_text(text_buffer, g_00a7fde4);
            if ((s8)(*(s8 *)&whole_frame[8] & 4) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 4, v82);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 4, v82);
            }
            format_text(text_buffer, g_00a8b10c);
            if ((s8)(*(s8 *)&whole_frame[8] & 8) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 8, v82);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 8, v82);
            }
        }
        if (staff_records->get_staff_record(v8, 0) != 0) {
            format_text(text_buffer, g_00a8b0fc);
            if ((s8)(*(s8 *)&whole_frame[8] & 16) != 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 16, v82);
                strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[556], text_buffer);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 20, 16, v82);
            }
        }
        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) != 0) {
            format_text(text_buffer, g_0098ebf8);
            v78 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4), 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            format_text(text_buffer, g_00a8b0ec);
            if (*(s32 *)&whole_frame[4] == 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 0, v78);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 0, v78);
            }
            format_text(text_buffer, g_00a8b0dc);
            if (*(s32 *)&whole_frame[4] == 1) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 1, v78);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 1, v78);
            }
            format_text(text_buffer, g_00a8b0d4);
            if (*(s32 *)&whole_frame[4] == 2) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 2, v78);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 2, v78);
            }
            v81 = v8->club_job;
            if (v81 != 5 && v81 != 12) {
                v80 = v8->national_job;
                if (v80 != 5 && v80 != 12) {
                    goto L56_l;
                }
            }
            format_text(text_buffer, g_00a8b0c8);
            v79 = *(s32 *)&whole_frame[4];
            if (v79 == 4) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 4, v78);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 4, v78);
            }
            format_text(text_buffer, g_00a8b0c0);
            if (v79 == 8) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 8, v78);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 8, v78);
            }
        L56_l:;
            ;
            v65 = staff_records->get_person_history(v8, *(s32 *)&whole_frame[4]);
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) = v65;
            *(s8 *)&whole_frame[4] = (a2 - a1 - 60) / here::fn_005e5cd0(2);
            if (v65 != 0) {
                v77 = *(s16 *)v65;
                if (v77 > 100) {
                    v76 = (v77 % (u8)*(s32 *)&whole_frame[4] != 0) + *(s16 *)v65 / (u8)*(s32 *)&whole_frame[4];
                    screens.set_page_value(16, (s16)v76, 0);
                    add_page_buttons(780, a1, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12), v76, 0, 33, 34, 0);
                }
            }
        } else {
            v65 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4);
        }
        a1 += 25;
        screens.draw_label(110, a1, 780, a1 + 30, 2, 0, 12, 3, yellow_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[556], 1);
        v9 = a1 + 35;
        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) != 0) {
            *(s8 *)*(u8 (*)[16])(s32)&whole_frame[16] = 3;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 1) = 5;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 2) = 15;
            *(s8 *)&whole_frame[4] = (a2 - v9) / here::fn_005e5cd0(2);
            v3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v9, 780, a2, 3, (u32)*(u8 (*)[16])(s32)&whole_frame[16], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
            v2 = v3;
            v1 = v3;
            *(s32 *)whole_frame = 0;
            if (v65 != 0) {
                v75 = *(s16 *)v65;
                if (v75 > (s16)whole_frame[4] && v75 <= 100) {
                    *(s32 *)&whole_frame[8] = 758;
                } else {
                    *(s32 *)&whole_frame[8] = 780;
                }
                v67 = *(s32 *)&whole_frame[8];
                v68 = (v67 * 8 - 880) / 23 + 110;
                v73 = (u8)*(s32 *)&whole_frame[4];
                v72 = (*(s16 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) - 1) * v73;
                *(s32 *)(v65 + 10) = *(s32 *)(v65 + 6);
                *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) = v73;
                if (v72 > 0) {
                    v74 = v72;
                    do {
                        ((LinkedList *)v65)->previous_item();
                        v74--;
                    } while (v74 != 0);
                    v67 = *(s32 *)&whole_frame[8];
                }
                *(s32 *)&whole_frame[8] = v72;
                while (1) {
                    if ((*(s32 *)whole_frame < *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) || *(s16 *)v65 < 100) && *(s32 *)&whole_frame[8] < *(s16 *)v65) {
                        v69 = ((LinkedList *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4))->previous_item();
                        v69->format_short_numeric_date(text_buffer, 2000, 255);
                        ((SearchEditSession *)&screens)->add_label(v3, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        v71 = *(s32 *)(v69 + 1);
                        if (v71 > -1) {
                            v70 = &clubs[v71];
                            if (v70 != 0) {
                                print_to_text(text_buffer, text_format, v70->short_name);
                                ((SearchEditSession *)&screens)->add_button(v3, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)v70);
                                goto L78_l;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label(v3, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                    L78_l:;
                        ;
                        staff_records->describe_person_history(v69, (CompText *)&o_frame_70);
                        ((SearchEditSession *)&screens)->add_label(v3, 2, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, 0);
                        ((T *)&o_frame_70)->draw_wrapped_text(v3, v68, v67, (u32)whole_frame, 2, yellow_colour, 2, 0);
                        v65 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4);
                        v66 = *(s32 *)&whole_frame[8] + 1;
                        *(s32 *)whole_frame += 1;
                        *(s32 *)&whole_frame[8] = v66;
                    } else {
                        break;
                    }
                }
                ((CompScreens *)v65)->delete_all_items();
                delete_object(v65);
            }
            v63 = (u8)*(s32 *)&whole_frame[4];
            if (*(s32 *)whole_frame < v63) {
                do {
                    ((SearchEditSession *)&screens)->add_label(v3, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v3, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v3, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    v64 = *(s32 *)whole_frame += 1;
                } while (v64 < v63);
                v1 = v2;
            }
            goto L235_l;
        }
        v10 = *(s8 *)&whole_frame[8];
        if ((s8)(v10 & 2) != 0) {
            memset((s32 *)*(u8 (*)[76])(s32)&whole_frame[72], 0, 76);
            *(s8 *)*(u8 (*)[12])(s32)&whole_frame[40] = 51;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 1) = 5;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 2) = 5;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 3) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 4) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 5) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 6) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 7) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 8) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 9) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 10) = 8;
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[40] + 11) = 8;
            *(s8 *)*(u8 (*)[14])(s32)&whole_frame[52] = 13;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 1) = 26;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 2) = 12;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 3) = 5;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 4) = 5;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 5) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 6) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 7) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 8) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 9) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 10) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 11) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 12) = 8;
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[52] + 13) = 8;
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) = 0;
            v60 = a2 - v9;
            v62 = v60 / here::fn_005e5cd0(2);
            *(s8 *)&whole_frame[4] = v62;
            v59 = v60 / (u8)*(s32 *)&whole_frame[4];
            *(s8 *)&whole_frame[4] = v62 - 1;
            v61 = (u8)*(s32 *)&whole_frame[4];
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8) = v61;
            if (*(s32 *)*(u8 (*)[16])(s32)&whole_frame[16] / 6 > v61) {
                v58 = v59 + v9;
                v54 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v9, 760, v58, 12, (u32)*(u8 (*)[12])(s32)&whole_frame[40], 1, 0, 1, 0, -1);
            } else {
                v58 = v59 + v9;
                v54 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v9, 780, v58, 12, (u32)*(u8 (*)[12])(s32)&whole_frame[40], 1, 0, 1, 0, -1);
            }
            v23 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v58, 780, a2, 14, (u32)*(u8 (*)[14])(s32)&whole_frame[52], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
            v57 = light_grey_colour;
            *(s32 *)whole_frame = 0;
            ((SearchEditSession *)&screens)->add_label(v54, 0, 0, 2, 0, 1, 2, v57, 0);
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 42);
                ((SearchEditSession *)&screens)->add_button(v54, 1, *(s32 *)whole_frame, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 62, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v54, 1, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, 62, 0);
            }
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 43);
                ((SearchEditSession *)&screens)->add_button(v54, 2, *(s32 *)whole_frame, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 63, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(v54, 2, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, next_button_text, 63, 0);
            }
            if (v35 != 0) {
                v56 = v8->player;
                if (v56 != 0 && v56->goalkeeper == 20) {
                    v53 = (u32)g_00a84a90;
                } else {
                    v53 = (u32)g_00a84a78;
                }
            } else {
                v55 = v8->player;
                if (v55 != 0) {
                    v53 = (u32)g_00a84a9c;
                    if (v55->goalkeeper == 20) {
                        goto L107_l;
                    }
                }
                v53 = (u32)g_00a84a84;
            }
        L107_l:;
            ;
            v51 = *(s8 *)v53;
            if (v51 != -1) {
                v52 = (s8 *)v53;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(v51, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(v54, (s32)v52 - v53 + 3, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    v51 = v52[1];
                    v52++;
                } while (v51 != -1);
            }
            *(s32 *)&whole_frame[8] = 0;
            if (*(s32 *)*(u8 (*)[16])(s32)&whole_frame[16] > 0) {
                v40 = *(s32 *)&o_frame_20 + 217;
                do {
                    ((SearchEditSession *)&screens)->add_label(v23, 3, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 4, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                    v48 = *(s32 *)v40;
                    if (v48 > -1) {
                        v47 = &clubs[v48];
                        print_to_text(text_buffer, text_format, v47->short_name);
                        ((SearchEditSession *)&screens)->add_button(v23, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)v47);
                    } else if (v48 == -2) {
                        v47 = 0;
                        format_text(text_buffer, g_00a8b0b0);
                        ((SearchEditSession *)&screens)->add_label(v23, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    } else {
                        v47 = 0;
                        ((SearchEditSession *)&screens)->add_label(v23, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    *(s32 *)*(u8 (*)[76])(s32)&whole_frame[72] += *(u8 *)(v40 + 4);
                    *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 8) += *(u8 *)(v40 + 6);
                    v49 = *(s16 *)(v40 - 2);
                    if (*(s16 *)(v40 + 18) >= 0) {
                        here::fn_00669630(v49, (s32)v47, (u32)text_buffer, 2000);
                        v50 = *(s32 *)&whole_frame[8];
                        if (v50 != *(s32 *)&o_frame_0) {
                            ((SearchEditSession *)&screens)->add_button(v23, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 21, v50);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(v23, 0, *(s32 *)whole_frame, 48, light_grey_colour, 12, 1, navy_colour, text_buffer);
                        }
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 24) += *(u8 *)(v40 + 10);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 12) += *(u8 *)(v40 + 7);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 40) += *(u8 *)(v40 + 14);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 36) += *(u8 *)(v40 + 13);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 52) += *(u8 *)(v40 + 17);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 16) += *(u8 *)(v40 + 8);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 20) += *(u8 *)(v40 + 9);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 48) += *(u8 *)(v40 + 16);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 4) += *(u8 *)(v40 + 5);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 32) += *(u8 *)(v40 + 12);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 28) += *(u8 *)(v40 + 11);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 56) += *(s16 *)(v40 + 18);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 44) += *(u8 *)(v40 + 15);
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 60) += *(s16 *)(v40 + 20);
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 62) += *(s16 *)(v40 + 22);
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 64) += *(s16 *)(v40 + 24);
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 66) += *(s16 *)(v40 + 26);
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 68) += *(s16 *)(v40 + 28);
                        *(s16 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 70) += *(s16 *)(v40 + 30);
                        *(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 72) += *(s32 *)(v40 + 32);
                    } else {
                        here::fn_00669630(v49, (s32)v47, (u32)text_buffer, 2000);
                        ((SearchEditSession *)&screens)->add_label(v23, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12) += *(u8 *)(v40 + 4);
                    }
                    *(s8 *)(u8 (*)[200])(s32)&whole_frame[356] = 0;
                    v46 = *(s32 *)(v40 + 36);
                    if (v46 > 0) {
                        Money o_frame_80(v46);
                        format_money_amount((char *)&whole_frame[156], 200, ((Cash *)(u8 *)&o_frame_80)->get_converted_amount(5), 5);
                        if (((Bits0_3 *)(v40 + 40))->field == 2) {
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], g_00a8b0a0, &whole_frame[156]);
                        } else {
                            strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[356], (char *)&whole_frame[156]);
                        }
                    } else if (v46 == 0) {
                        v45 = ((Bits0_3 *)(v40 + 40))->field;
                        if (v45 == 2) {
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], g_0098e620);
                        } else if (v45 == 3) {
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], g_0098e61c);
                        } else {
                            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], g_0098e614);
                        }
                    } else if (((Bits0_3 *)(v40 + 40))->field == 1) {
                        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356], g_0098e5fc);
                    }
                    ((SearchEditSession *)&screens)->add_label(v23, 2, *(s32 *)whole_frame, 2, 0, 12, 1, cyan_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[356]);
                    if (v35 != 0) {
                        v44 = v8->player;
                        if (v44 != 0 && v44->goalkeeper == 20) {
                            v38 = (s8 *)g_00a84a90;
                        } else {
                            v38 = (s8 *)g_00a84a78;
                        }
                    } else {
                        v43 = v8->player;
                        if (v43 != 0) {
                            v38 = (s8 *)g_00a84a9c;
                            if (v43->goalkeeper == 20) {
                                goto L154_l;
                            }
                        }
                        v38 = (s8 *)g_00a84a84;
                    }
                L154_l:;
                    ;
                    v42 = *v38;
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) = 0;
                    if (v42 != -1) {
                        v39 = -(s32)v38 + 5;
                        do {
                            v41 = *(s16 *)(v40 + 18);
                            if (v41 < 0 && *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) >= 2) {
                                text_buffer[0] = 0;
                            } else {
                                if (v41 < 0) {
                                    ((T *)player_stats)->format_stat_value(v40 + 4, *v38, (u32)text_buffer, 2000, 1, 0, 0);
                                } else {
                                    ((T *)player_stats)->format_stat_value(v40 + 4, *v38, (u32)text_buffer, 2000, 1, 0, 1);
                                }
                            }
                            if (*v38 == 17) {
                                ((SearchEditSession *)&screens)->add_label(v23, v39 + (s32)v38, *(s32 *)whole_frame, 48, dark_purple_colour, 12, 1, yellow_colour, text_buffer);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(v23, v39 + (s32)v38, *(s32 *)whole_frame, 2, 0, 12, 2, yellow_colour, text_buffer);
                            }
                            v37 = v38[1];
                            v38++;
                            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 4) += 1;
                        } while (v37 != -1);
                    }
                    v36 = *(s32 *)&whole_frame[8] + 6;
                    v40 += 258;
                    *(s32 *)whole_frame += 1;
                    *(s32 *)&whole_frame[8] = v36;
                } while (v36 < *(s32 *)*(u8 (*)[16])(s32)&whole_frame[16]);
            }
            ((SearchEditSession *)&screens)->add_label(v23, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
            format_text(text_buffer, g_00a8b098);
            ((SearchEditSession *)&screens)->add_label(v23, 1, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, text_buffer);
            ((SearchEditSession *)&screens)->add_label(v23, 2, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, 0);
            ((SearchEditSession *)&screens)->add_label(v23, 3, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, 0);
            ((SearchEditSession *)&screens)->add_label(v23, 4, *(s32 *)whole_frame, 2, 0, 1, 2, cyan_colour, 0);
            if (v35 != 0) {
                v34 = v8->player;
                if (v34 != 0 && v34->goalkeeper == 20) {
                    v28 = (s8 *)g_00a84a90;
                } else {
                    v28 = (s8 *)g_00a84a78;
                }
            } else {
                v33 = v8->player;
                if (v33 != 0) {
                    v28 = (s8 *)g_00a84a9c;
                    if (v33->goalkeeper == 20) {
                        goto L179_l;
                    }
                }
                v28 = (s8 *)g_00a84a84;
            }
        L179_l:;
            ;
            v32 = 0;
            if (*v28 != -1) {
                v30 = -(s32)v28 + 5;
                while (1) {
                    v31 = *v28;
                    if (v31 == 17) {
                        *(s32 *)*(u8 (*)[76])(s32)&whole_frame[72] -= *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 12);
                    }
                    if (*(s32 *)(*(u8 (*)[76])(s32)&whole_frame[72] + 56) < 0 && v32 >= 2) {
                        text_buffer[0] = 0;
                    } else {
                        ((T *)player_stats)->format_career_stat((u32)*(u8 (*)[76])(s32)&whole_frame[72], v31, (u32)text_buffer, 2000, 0, 0, 0);
                    }
                    if (*v28 == 17) {
                        ((SearchEditSession *)&screens)->add_label(v23, v30 + (s32)v28, *(s32 *)whole_frame, 48, dark_purple_colour, 12, 1, cyan_colour, text_buffer);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(v23, v30 + (s32)v28, *(s32 *)whole_frame, 2, 0, 12, 2, cyan_colour, text_buffer);
                    }
                    v32++;
                    v29 = (s32)(v28 + 1);
                    if (v28[1] == -1) {
                        break;
                    }
                    v28 = (s8 *)v29;
                }
            }
            v26 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 8);
            v27 = *(s32 *)whole_frame += 1;
            if (v27 < v26) {
                do {
                    ((SearchEditSession *)&screens)->add_label(v23, 0, v27, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 3, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 4, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 5, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 6, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 7, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 8, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 9, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 10, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 11, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 12, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v23, 13, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    v27 = *(s32 *)whole_frame += 1;
                } while (v27 < v26);
            }
            v25 = screens.get_page_value(9);
            v24 = (u32)page_displays + current_page * 768;
            if (v23 != -1) {
                ((Area *)(v23 * 3057 + *(s32 *)v24 + 4))->set_scroll_line(v25);
            }
            screens.set_page_value(10, v23, 0);
            goto L239_l;
        }
        if ((s8)(v10 & 4) != 0) {
            *(s8 *)&whole_frame[8] = 3;
            *(s8 *)(&whole_frame[8] + 1) = 11;
            *(s8 *)(&whole_frame[8] + 2) = 6;
            *(s8 *)(&whole_frame[8] + 3) = 6;
            *(s8 *)&whole_frame[4] = (a2 - v9) / here::fn_005e5cd0(2);
            v1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v9, 780, a2, 4, (u32)&whole_frame[8], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
            v22 = (Injury *)(g_00b63d28);
            *(s32 *)whole_frame = 0;
            v20 = (s32)v22->get_injury_history(v8);
            if (v20 != 0) {
                *(s32 *)(v20 + 10) = *(s32 *)(v20 + 6);
                v21 = (s32)((LinkedList *)v20)->previous_item();
                if (v21 != 0) {
                    do {
                        if (*(s32 *)whole_frame == 0) {
                            ((SearchEditSession *)&screens)->add_label(v1, 0, 0, 2, 0, 1, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                            format_text(text_buffer, g_00a8b074, empty_text);
                            ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                            format_text(text_buffer, g_00a8b068);
                            ((SearchEditSession *)&screens)->add_label(v1, 3, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                            *(s32 *)whole_frame += 1;
                        }
                        ((Date *)(v21 + 32))->format_short_numeric_date(text_buffer, 2000, 255);
                        ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        ((T *)g_00b63d28)->describe_injury_type(*(s8 *)v21, (u32)&whole_frame[156], 200, 0);
                        print_to_text(text_buffer, g_00a8b060, fold_character(*(s32 *)&whole_frame[156]), (u32)*(u8 (*)[199])(s32)&whole_frame[157]);
                        ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                        if (*(s8 *)(v21 + 26) != -1) {
                            format_text(text_buffer, g_00a8b03c, empty_text);
                        } else {
                            format_text(text_buffer, g_0098e834);
                        }
                        ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 2, 0, 12, 2, orange_colour, text_buffer);
                        format_time_length(*(s16 *)(v21 + 40), text_buffer, 2000, 0);
                        ((SearchEditSession *)&screens)->add_label(v1, 3, *(s32 *)whole_frame, 2, 0, 12, 2, orange_colour, text_buffer);
                        *(s32 *)whole_frame += 1;
                        v21 = (s32)((LinkedList *)v20)->previous_item();
                    } while (v21 != 0);
                }
                ((CompScreens *)v20)->delete_all_items();
                delete_object(v20);
            }
            v18 = (u8)*(s32 *)&whole_frame[4];
            if (*(s32 *)whole_frame < v18) {
                do {
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 3, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    v19 = *(s32 *)whole_frame += 1;
                } while (v19 < v18);
            }
            v12 = screens.get_page_value(9);
            v11 = *(s32 *)((u32)page_displays + current_page * 768);
            goto L236_l;
        }
        if ((s8)(v10 & 8) != 0) {
            *(s8 *)*(u8 (*)[16])(s32)&whole_frame[16] = 3;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 1) = 17;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 2) = 6;
            *(s8 *)&whole_frame[4] = (a2 - v9) / here::fn_005e5cd0(2);
            v1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v9, 780, a2, 3, (u32)*(u8 (*)[16])(s32)&whole_frame[16], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
            v17 = (Discipline *)(g_00ae28f0);
            *(s32 *)whole_frame = 0;
            v15 = (s32)v17->get_ban_history(*(s32 *)v8);
            if (v15 != 0) {
                *(s32 *)(v15 + 10) = *(s32 *)(v15 + 6);
                v16 = (s32)((LinkedList *)v15)->previous_item();
                if (v16 != 0) {
                    do {
                        if (*(s32 *)whole_frame == 0) {
                            ((SearchEditSession *)&screens)->add_label(v1, 0, 0, 2, 0, 1, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, 0);
                            format_text(text_buffer, g_00a7e1b4);
                            ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                            *(s32 *)whole_frame += 1;
                        }
                        ((Date *)(v16 + 4))->format_short_numeric_date(text_buffer, 2000, 255);
                        ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        ((T *)g_00ae28f0)->fn_0055cc20(v16, (u32)&whole_frame[156], 200);
                        print_to_text(text_buffer, g_00a8b060, fold_character(*(s32 *)&whole_frame[156]), (u32)*(u8 (*)[199])(s32)&whole_frame[157]);
                        ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                        ((Discipline *)(T *)g_00ae28f0)->describe_ban_reason(v16, text_buffer, 2000);
                        ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 2, 0, 12, 2, orange_colour, text_buffer);
                        *(s32 *)whole_frame += 1;
                        v16 = (s32)((LinkedList *)v15)->previous_item();
                    } while (v16 != 0);
                }
                ((CompScreens *)v15)->delete_all_items();
                delete_object(v15);
            }
            v13 = (u8)*(s32 *)&whole_frame[4];
            if (*(s32 *)whole_frame < v13) {
                do {
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 2, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                    v14 = *(s32 *)whole_frame += 1;
                } while (v14 < v13);
            }
            v12 = screens.get_page_value(9);
            if (v1 != -1) {
                v11 = *(s32 *)((u32)page_displays + current_page * 768);
            } else {
                goto L222_l;
            }
        } else {
            if ((s8)(v10 & 16) != 0) {
                *(s8 *)*(u8 (*)[16])(s32)&whole_frame[16] = 1;
                *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[16] + 1) = 3;
                *(s8 *)&whole_frame[4] = (a2 - v9) / here::fn_005e5cd0(2);
                v1 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v9, 780, a2, 2, (u32)*(u8 (*)[16])(s32)&whole_frame[16], *(s32 *)&whole_frame[4], 0, 1, 0, -1);
                v7 = staff_records;
                *(s32 *)whole_frame = 0;
                v6 = v7->get_staff_record(v8, 1);
                if (v6 != 0) {
                    format_text(text_buffer, g_00a8b02c);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s16 *)(v6 + 140));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8b020);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s16 *)(v6 + 138));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8b010);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s16 *)(v6 + 158));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8affc);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s32 *)(v6 + 186));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afec);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s16 *)(v6 + 142));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afe0);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s16 *)(v6 + 144));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afd0);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s16 *)(v6 + 146));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afc0);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s16 *)(v6 + 148));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8afb0);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s32 *)(v6 + 150));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8af9c);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, g_00990b48, *(s32 *)(v6 + 154));
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8af88);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (*(s16 *)(v6 + 160) != 0) {
                        Money o_frame_7c(*(s32 *)(v6 + 164));
                        format_money_amount((char *)&whole_frame[156], 200, ((Cash *)&o_frame_7c)->get_converted_amount(6), 6);
                        format_text(text_buffer, g_00a8af4c, *(s16 *)(v6 + 160), &whole_frame[156]);
                    } else {
                        print_to_text(text_buffer, g_00990b48, 0);
                    }
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                    format_text(text_buffer, g_00a8af3c);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 1, 2, light_grey_colour, text_buffer);
                    if (*(s16 *)(v6 + 162) != 0) {
                        Money o_frame_78(*(s32 *)(v6 + 172));
                        format_money_amount((char *)&whole_frame[156], 200, ((Cash *)&o_frame_78)->get_converted_amount(6), 6);
                        format_text(text_buffer, g_00a8af04, *(s16 *)(v6 + 162), &whole_frame[156]);
                    } else {
                        print_to_text(text_buffer, g_00990b48, 0);
                    }
                    ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)whole_frame += 1;
                }
                v4 = (u8)*(s32 *)&whole_frame[4];
                if (*(s32 *)whole_frame < v4) {
                    do {
                        ((SearchEditSession *)&screens)->add_label(v1, 0, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(v1, 1, *(s32 *)whole_frame, 2, 0, 12, 2, light_grey_colour, 0);
                        v5 = *(s32 *)whole_frame += 1;
                    } while (v5 < v4);
                }
                goto L235_l;
            }
            goto L239_l;
        }
    L221_l:;
        ;
        ((Area *)(v1 * 3057 + v11 + 4))->set_scroll_line(v12);
    L222_l:;
        ;
        screens.set_page_value(10, v1, 0);
        goto L239_l;
    L235_l:;
        ;
        v12 = screens.get_page_value(9);
        v11 = *(s32 *)((u32)page_displays + current_page * 768);
    L236_l:;
        ;
        if (v1 != -1) {
            goto L221_l;
        }
        goto L222_l;
    }
    *(s8 *)&whole_frame[4] = (a2 - a1) / here::fn_005e5cd0(3);
    format_text(text_buffer, g_00a8aed8);
    here::fn_005ed070(110, a1, 780, a2, 2, 0, (u8)*(s32 *)&whole_frame[4], 3, light_grey_colour, (u32)text_buffer, 0);
L239_l:;
    ;
}
