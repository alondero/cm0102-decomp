#include "game.h"
struct T {
    s32 get_value(s8);  // fn_00785830
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s8 fn_005465a0(s32, s32, s32, s32, s32, u8, s32);
}
void before() {}

void Media::format_transfer_rumour_news(s32 a1, s32 a2, CompText *a3)
{
    char local_214__0[400];
    char local_2dc__0[200];
    struct { s32 list[5]; s32 v15, v6, v7, v31, v8, v5, v16, v17, v22, v18, v20; s32 gap; u8 local_4f0[120]; u8 local_3cc[120]; u8 local_400[52]; } f;
    char local_354[120];
    char local_84[120];
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 *v12;
    Nation *v13;
    s32 v14;
    s32 v19;
    s8 v21;
    s32 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    Person *v27;
    Club *v28;
    u32 v29;
    s8 v30;
    s32 v32;
    s32 v33;
    s32 *v34;
    s8 v35;
    f.v5 = ((T *)a1)->get_value(0);
    f.v8 = ((T *)a1)->get_value(1);
    f.v7 = ((T *)a1)->get_value(2);
    f.v6 = ((T *)a1)->get_value(3);
    v3 = ((T *)a1)->get_value(4);
    v11 = ((T *)a1)->get_value(5);
    f.v22 = ((T *)a1)->get_value(6);
    f.v20 = ((T *)a1)->get_value(7);
    f.v31 = ((T *)a1)->get_value(8);
    v32 = ((T *)a1)->get_value(9);
    f.v15 = ((T *)a1)->get_value(10);
    f.v18 = ((T *)a1)->get_value(11);
    f.v17 = ((T *)a1)->get_value(12);
    f.v16 = ((T *)a1)->get_value(13);
    v21 = ((T *)a1)->get_value(14);
    v35 = 16;
    v1 = ((T *)a1)->get_value(15);
    v34 = (s32 *)(u8 *)f.list;
    for (v33 = 0; v33 < v1; v33++) {
        if (v35 == 50) {
            v1 = 0;
            break;
        }
        *v34 = ((T *)a1)->get_value(v35++);
        v34++;
    }
    v30 = format_position_noun(v32, local_2dc__0, 200, 1);
    v25 = here::fn_005465a0(f.v5, v32, f.v31, (u32)local_2dc__0, 200, v30, 1);
    v9 = *(s32 *)f.list;
    if (v3 > -1) {
        v29 = (v1 + f.v15 + v11 + v3 + f.v5) % 6 - 1;
        switch ((s32)v29) {
        case 0:
        case 1:
            v13 = clubs[v3].nation;
            goto L14_l;
        case 2:
            v13 = (Nation *)*(s32 *)(*(s32 *)g_00ae23bc + f.v5 * 110 + 26);
            if (v13->reputation >= 0x1770) {
                goto L14_l;
            }
            break;
        case 3:
        case 4:
            v13 = clubs[v9].nation;
            goto L14_l;
        }
    }
    v13 = 0;
L14_l:;
    ;
    v24 = 0;
    v27 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (v27 != 0) {
        if (v13 != 0) {
            v28 = v27->club;
            if (v28 != 0) {
                v24 = 0;
                if (v28->nation == v13) {
                } else {
                    goto L21_l;
                }
            } else {
                v24 = 0;
                if (v13 != v27->nation) {
                    goto L21_l;
                }
            }
        }
        v24 = 1;
    }
L21_l:;
    ;
    if (a2 != 0) {
        format_name_by_indexes((Club *)(f.v8), (Club *)(f.v7), (char *)(f.v6), (char *)(u32)f.local_4f0, 120, 1, f.v5);
        format_name_by_indexes((Club *)(f.v8), (Club *)(f.v7), (char *)(f.v6), (char *)(u32)f.local_3cc, 120, 5, f.v5);
        if (f.v15 > -1) {
            format_name_by_indexes((Club *)(f.v18), (Club *)(f.v17), (char *)(f.v16), local_354, 120, 1, f.v15);
            format_name_by_indexes((Club *)(f.v18), (Club *)(f.v17), (char *)(f.v16), local_84, 120, 5, f.v15);
        }
        f.gap = f.v22;
        format_money_amount((char *)(u32)f.local_400, 50, ((Cash *)(u8 *)&f.gap)->get_converted_amount(6), 6);
        switch (v11) {
        default:
            if (v3 == -1) {
                format_text(text_buffer, g_00a55578, 100, clubs[v9].name_gender, clubs[v9].name_gender, (u32)f.local_4f0, clubs[v9].name);
            } else if (f.v22 == 0) {
                format_text(text_buffer, g_00a554a4, 100, clubs[v9].name_gender, clubs[v9].name_gender, clubs[v3].name_gender, clubs[v3].name_gender, (u32)f.local_4f0, clubs[v9].name, clubs[v3].name);
            } else {
                format_text(text_buffer, g_00a553f4, 100, clubs[v3].name_gender, clubs[v3].name_gender, clubs[v9].name_gender, clubs[v9].name_gender, (u32)f.local_4f0, (u32)f.local_400, clubs[v3].name, clubs[v9].name);
            }
            a3->set_text(text_buffer);
            if (v1 == 2) {
                if (v24 != 0) {
                    format_text(text_buffer, g_00a55370, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name);
                    a3->append_text(text_buffer);
                    goto L94_l;
                }
                {
                    char local_478[120];
                    get_nation_adjective(v13, local_478, 120, 24);
                    format_text(text_buffer, g_00a552cc, 100, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, local_478, clubs[*(s32 *)((u8 *)f.list + 4)].name);
                }
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 3) {
                format_text(text_buffer, g_00a55240, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 4) {
                format_text(text_buffer, g_00a55194, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name, clubs[*(s32 *)((u8 *)f.list + 12)].name);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 5) {
                format_text(text_buffer, g_00a550c0, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 16)].name_gender, clubs[*(s32 *)((u8 *)f.list + 16)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name, clubs[*(s32 *)((u8 *)f.list + 12)].name, clubs[*(s32 *)((u8 *)f.list + 16)].name);
            } else {
                goto L94_l;
            }
            break;
        case 36:
            if (v3 == -1) {
                format_text(text_buffer, g_00a5504c, 100, clubs[v9].name_gender, clubs[v9].name_gender, (u32)f.local_4f0, clubs[v9].name);
            } else {
                v26 = v9 * 9;
                if (f.v22 == 0) {
                    format_text(text_buffer, g_00a54f7c, clubs[v3].name_gender, clubs[v3].name_gender, v25, v25, *(s8 *)((s32)clubs + v9 * 5 + v26 * 64 + 55), *(s8 *)((s32)clubs + v9 * 5 + v26 * 64 + 55), clubs[v3].name, local_2dc__0, (u32)f.local_4f0, (s32)clubs + v9 * 5 + v26 * 64 + 4);
                } else {
                    format_text(text_buffer, g_00a54e84, clubs[v3].name_gender, clubs[v3].name_gender, v25, v25, *(s8 *)((s32)clubs + v9 * 5 + v26 * 64 + 55), *(s8 *)((s32)clubs + v9 * 5 + v26 * 64 + 55), clubs[v3].name, local_2dc__0, (u32)f.local_4f0, (s32)clubs + v9 * 5 + v26 * 64 + 4, (u32)f.local_400);
                }
            }
            a3->set_text(text_buffer);
            if (v1 == 2) {
                format_text(text_buffer, g_00a54df4, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, v25, v25, clubs[*(s32 *)((u8 *)f.list + 4)].name, local_2dc__0);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 3) {
                format_text(text_buffer, g_00a54d4c, v25, v25, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, local_2dc__0, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 4) {
                format_text(text_buffer, g_00a54c90, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name, clubs[*(s32 *)((u8 *)f.list + 12)].name);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 5) {
                format_text(text_buffer, g_00a54ba0, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 16)].name_gender, clubs[*(s32 *)((u8 *)f.list + 16)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name, clubs[*(s32 *)((u8 *)f.list + 12)].name, clubs[*(s32 *)((u8 *)f.list + 16)].name);
            } else {
                goto L94_l;
            }
            break;
        case 1:
            if (f.v22 == 0) {
                if (v3 == -1) {
                    if (v24 == 0) {
                        format_text(text_buffer, g_00a54a6c, v13->short_name_gender, v13->short_name_gender, clubs[v9].name_gender, clubs[v9].name_gender, v13->short_name, clubs[v9].name, (u32)f.local_4f0);
                        goto L67_l;
                    }
                } else {
                    if (v24 != 0) {
                        format_text(text_buffer, g_00a549ac, clubs[v9].name_gender, clubs[v9].name_gender, clubs[v3].name_gender, clubs[v3].name_gender, clubs[v9].name, clubs[v3].name, (u32)f.local_4f0);
                        goto L67_l;
                    }
                    format_text(text_buffer, g_00a548d0, v13->short_name_gender, v13->short_name_gender, clubs[v9].name_gender, clubs[v9].name_gender, clubs[v3].name_gender, clubs[v3].name_gender, v13->short_name, clubs[v9].name, clubs[v3].name, (u32)f.local_4f0);
                    goto L67_l;
                }
            } else if (v3 != -1) {
                if (v24 != 0) {
                    format_text(text_buffer, g_00a54808, clubs[v9].name_gender, clubs[v9].name_gender, clubs[v3].name_gender, clubs[v3].name_gender, clubs[v9].name, clubs[v3].name, (u32)f.local_4f0, (u32)f.local_400);
                    goto L67_l;
                }
                {
                    char local_478_2[120];
                    get_nation_adjective(v13, local_478_2, 120, 28);
                    format_text(text_buffer, g_00a54724, 100, 100, clubs[v9].name_gender, clubs[v9].name_gender, clubs[v3].name_gender, clubs[v3].name_gender, local_478_2, clubs[v9].name, clubs[v3].name, (u32)f.local_4f0, (u32)f.local_400);
                }
                goto L67_l;
            }
            format_text(text_buffer, g_00a54b14, clubs[v9].name_gender, clubs[v9].name_gender, clubs[v9].name, (u32)f.local_4f0);
        L67_l:;
            ;
            a3->set_text(text_buffer);
            if (v1 == 2) {
                format_text(text_buffer, g_00a546b8, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 3) {
                format_text(text_buffer, g_00a54628, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 4) {
                format_text(text_buffer, g_00a54578, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name, clubs[*(s32 *)((u8 *)f.list + 12)].name);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 5) {
                format_text(text_buffer, g_00a544a4, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 16)].name_gender, clubs[*(s32 *)((u8 *)f.list + 16)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name, clubs[*(s32 *)((u8 *)f.list + 12)].name, clubs[*(s32 *)((u8 *)f.list + 16)].name);
            } else {
                goto L94_l;
            }
            break;
        case 0:
            if (v3 == -1) {
                format_text(text_buffer, g_00a5441c, 100, clubs[v9].name_gender, clubs[v9].name_gender, (u32)f.local_4f0, clubs[v9].name);
            } else {
                v23 = v9 * 9;
                if (f.v22 == 0) {
                    format_text(text_buffer, g_00a54398, clubs[v3].name_gender, clubs[v3].name_gender, *(s8 *)((s32)clubs + v9 * 5 + v23 * 64 + 55), *(s8 *)((s32)clubs + v9 * 5 + v23 * 64 + 55), clubs[v3].name, (u32)f.local_4f0, (s32)clubs + v9 * 5 + v23 * 64 + 4);
                } else {
                    format_text(text_buffer, g_00a54300, clubs[v3].name_gender, clubs[v3].name_gender, *(s8 *)((s32)clubs + v9 * 5 + v23 * 64 + 55), *(s8 *)((s32)clubs + v9 * 5 + v23 * 64 + 55), clubs[v3].name, (u32)f.local_4f0, (u32)f.local_400, (s32)clubs + v9 * 5 + v23 * 64 + 4);
                }
            }
            a3->set_text(text_buffer);
            if (v1 == 2) {
                format_text(text_buffer, g_00a542a4, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 3) {
                format_text(text_buffer, g_00a54224, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name);
                a3->append_text(text_buffer);
                goto L94_l;
            }
            if (v1 == 4) {
                format_text(text_buffer, g_00a54188, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name, clubs[*(s32 *)((u8 *)f.list + 12)].name);
                break;
            }
            if (v1 == 5) {
                format_text(text_buffer, g_00a540c8, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 8)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 12)].name_gender, clubs[*(s32 *)((u8 *)f.list + 16)].name_gender, clubs[*(s32 *)((u8 *)f.list + 16)].name_gender, clubs[*(s32 *)((u8 *)f.list + 4)].name, clubs[*(s32 *)((u8 *)f.list + 8)].name, clubs[*(s32 *)((u8 *)f.list + 12)].name, clubs[*(s32 *)((u8 *)f.list + 16)].name);
            } else {
                goto L94_l;
            }
            break;
        }
        a3->append_text(text_buffer);
    L94_l:;
        ;
        if (f.v15 > -1 && *(s32 *)g_00ae23bc + f.v15 * 110 == *(s32 *)((u32)page_managers + current_page * 768)) {
            switch (f.v20) {
            default:
                *(s8 *)&local_214__0 = 0;
                break;
            case 3:
                format_text(local_214__0, g_00a54094);
                break;
            case 2:
                if (v21 != 0) {
                    format_text(local_214__0, g_00a54038, (u32)f.local_3cc);
                    break;
                }
                if (f.v22 == 0) {
                    format_text(local_214__0, g_00a53fb8, (u32)f.local_3cc);
                } else {
                    format_text(local_214__0, g_00a53f38, (u32)f.local_3cc);
                    break;
                }
                break;
            case 1:
                if (v21 != 0) {
                    format_text(local_214__0, g_00a53e90, 100, (u32)f.local_3cc);
                    break;
                }
                format_text(local_214__0, g_00a53e20, (u32)f.local_3cc);
                break;
            }
        } else {
            switch (f.v20) {
            default:
                *(s8 *)&local_214__0 = 0;
                break;
            case 2:
                format_text(local_214__0, g_00a53d7c, clubs[v3].short_name_gender, clubs[v3].short_name_gender, clubs[v3].short_name, local_354, (u32)f.local_3cc);
                break;
            case 1:
                format_text(local_214__0, g_00a53ce0, clubs[v3].short_name_gender, clubs[v3].short_name_gender, clubs[v3].short_name, local_354, (u32)f.local_3cc);
                break;
            }
        }
        a3->append_text(local_214__0);
        v19 = f.v5 * 110;
        if (matches_person_identity((Person *)(v19 + *(s32 *)g_00ae23bc), (Club *)(f.v8), (Club *)(f.v7), (char *)(f.v6), 0) != 0) {
            a3->add_replacement((char *)(u32)f.local_4f0, 2007, v19 + *(s32 *)g_00ae23bc);
            a3->add_replacement((char *)(u32)f.local_3cc, 2007, v19 + *(s32 *)g_00ae23bc);
        }
        if (f.v15 > -1) {
            v14 = f.v15 * 110;
            if (matches_person_identity((Person *)(v14 + *(s32 *)g_00ae23bc), (Club *)(f.v18), (Club *)(f.v17), (char *)(f.v16), 0) != 0) {
                a3->add_replacement(local_354, 2007, v14 + *(s32 *)g_00ae23bc);
            }
        }
        if (v3 > -1) {
            a3->add_replacement(clubs[v3].name, 2005, (s32)&clubs[v3]);
        }
        if (v13 != 0) {
            a3->add_replacement(v13->name, 2005, (s32)get_national_team(v13));
            a3->add_replacement(v13->short_name, 2005, (s32)get_national_team(v13));
            {
                char local_478_3[120];
                get_nation_adjective(v13, local_478_3, 120, 22);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
                get_nation_adjective(v13, local_478_3, 120, 23);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
                get_nation_adjective(v13, local_478_3, 120, 24);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
                get_nation_adjective(v13, local_478_3, 120, 25);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
                get_nation_adjective(v13, local_478_3, 120, 26);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
                get_nation_adjective(v13, local_478_3, 120, 27);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
                get_nation_adjective(v13, local_478_3, 120, 28);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
                get_nation_adjective(v13, local_478_3, 120, 29);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
                get_nation_adjective(v13, local_478_3, 120, 30);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
                get_nation_adjective(v13, local_478_3, 120, 31);
                a3->add_replacement(local_478_3, 2005, (s32)get_national_team(v13));
            }
        }
        if (v1 > 0) {
            v12 = (s32 *)(u8 *)f.list;
            do {
                a3->add_replacement(clubs[*v12].name, 2005, (s32)&clubs[*v12]);
                v12++;
                v1--;
            } while (v1 != 0);
        }
    } else {
        format_name_by_indexes((Club *)(f.v8), (Club *)(f.v7), (char *)(f.v6), (char *)(u32)f.local_4f0, 400, 5, f.v5);
        if (v11 == 36) {
            if (v3 == -1 && v9 > v3) {
                format_text(text_buffer, g_00a53c94, clubs[v9].short_name_gender, clubs[v9].short_name_gender, (u32)f.local_4f0, clubs[v9].short_name);
            } else if (f.v5 % 2 != 0) {
                format_text(text_buffer, g_00a53c58, (u32)f.local_4f0);
            } else {
                format_text(text_buffer, g_00a53c24, (u32)f.local_4f0);
            }
        } else {
            v10 = f.v5 % 3;
            switch (v10) {
            default:
                if (v1 > 1) {
                    format_text(text_buffer, g_00a53bd0, clubs[v9].short_name_gender, clubs[v9].short_name_gender, clubs[v9].short_name, (u32)f.local_4f0);
                    break;
                }
                if (v1 == 1) {
                    format_text(text_buffer, g_00a53b7c, clubs[v9].short_name_gender, clubs[v9].short_name_gender, (u32)f.local_4f0, clubs[v9].short_name);
                    break;
                }
                format_text(text_buffer, g_00a53b4c, (u32)f.local_4f0);
                break;
            case 1:
                if (v1 > 1) {
                    format_text(text_buffer, g_00a53b1c, (u32)f.local_4f0);
                } else {
                    format_text(text_buffer, g_00a53b4c, (u32)f.local_4f0);
                }
                break;
            case 0:
                format_text(text_buffer, g_00a53ae0, (u32)f.local_4f0);
                break;
            }
        }
        a3->set_text(text_buffer);
        v4 = f.v5 * 110;
        if (matches_person_identity((Person *)(v4 + *(s32 *)g_00ae23bc), (Club *)(f.v8), (Club *)(f.v7), (char *)(f.v6), 0) != 0) {
            a3->add_replacement((char *)(u32)f.local_4f0, 2007, v4 + *(s32 *)g_00ae23bc);
        }
        if (v3 > -1) {
            a3->add_replacement(clubs[v3].name, 2005, (s32)&clubs[v3]);
        }
        if (v1 > 0) {
            v2 = (s32 *)(u8 *)f.list;
            do {
                a3->add_replacement(clubs[*v2].name, 2005, (s32)&clubs[*v2]);
                v2++;
                v1--;
            } while (v1 != 0);
        }
    }
}
