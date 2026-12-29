#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 transfer_manager_source[];  // g_00a8d514
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" u8 left_button_down[];  // g_00b67a34
s32 is_player_job(s32);  // fn_0053b620
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    void get_contract_length_option(s32, s32, s32);  // fn_008cc5b0
    s32 days_until_window_closes();  // fn_008e8ed0
};

#pragma optimize("p", on)
void T::get_contract_length_option(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s8 v1;
    double v2;
    u16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    u16 v15;
    s16 v16;
    s16 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    v10 = *(s32 *)clubs + *(s32 *)(a1 + 8) * 581;
    v5 = 365;
    v12 = club_unless_5(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110);
    v11 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v9 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(v11, v12);
    v26 = *(s32 *)(v10 + 83);
    v25 = 0;
    v20 = self + 2220;
    v22 = v20;
    while (v25 < 28) {
        if (*(s32 *)(*(s32 *)v22 + 10) == v26) {
            v21 = *(s32 *)v22;
            if (v21 != 0) {
                v5 = ((T *)v21)->days_until_window_closes();
                break;
            }
            break;
        }
        v25 = v25 + 1;
        v22 = v22 + 4;
    }
    v4 = v5;
    v6 = v5;
    v7 = v5;
    v3 = v5;
    v16 = v5;
    v17 = v5;
    v18 = v5;
    v15 = v5;
    if (*(s32 *)(a1 + 4) != 0) {
        v24 = *(s32 *)(v12 + 83);
        v23 = 0;
        while (v23 < 28) {
            if (*(s32 *)(*(s32 *)v20 + 10) == v24) {
                v19 = *(s32 *)v20;
                v3 = v6;
                v15 = v17;
                if (v19 != 0) {
                    v3 = v4;
                    v15 = v16;
                    if ((u16)v5 >= (u16)((T *)v19)->days_until_window_closes()) {
                        v3 = ((T *)v19)->days_until_window_closes();
                        v15 = v3;
                        goto L18_l;
                    }
                    goto L18_l;
                }
                goto L18_l;
            }
            v23 = v23 + 1;
            v20 = v20 + 4;
        }
        v3 = v7;
        v15 = v18;
    }
L18_l:;
    ;
    if (v15 < 3) {
        *(s8 *)a2 = 0;
        *(s8 *)a3 = 1;
        return;
    }
    if (v15 < 6) {
        *(s8 *)a2 = 1;
    } else if (v15 < 11) {
        *(s8 *)a2 = 2;
    } else {
        if (v9 != 0) {
            v8 = *(s8 *)(v9 + 61);
        } else {
            v8 = -100;
        }
        if (is_player_job(*(s8 *)(a1 + 17)) != 0 && *(s32 *)(v11 + 97) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x29c3);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
        if (v12 != 0 && is_player_job(*(s8 *)(a1 + 17)) != 0) {
            v14 = *(s16 *)(*(s32 *)(v11 + 97) + 7);
            if (v14 > 130 && v14 > *(s16 *)(v12 + 128) / 60 && *(s8 *)(v11 + 24) < 26 && ((Bits0_4 *)(*(s32 *)v11 * 79 + person_contract_index + 11))->field < 3 && v8 > 0 && ((T *)*(s32 *)(self + 2134))->rate_player_interest(v11, v10, 0, 0, 1, 0) > 3.15) {
                v2 = (double)v3 * 2.5;
                if (v2 > 30.0) {
                    v2 = 30.0;
                }
                v1 = (s32)v2;
                goto L45_l;
            }
        }
        v1 = random_below(v8 / 10 + 12);
        if (random_below(3) + 1 > v1) {
            v1 = random_below(3) + 1;
        }
    L45_l:;
        ;
        *(s8 *)a2 = v1 / 3;
        *(s8 *)a3 = v1 % 3;
        return;
    }
    *(s8 *)a3 = random_below(3) + 1;
}
