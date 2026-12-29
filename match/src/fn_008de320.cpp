#include "game.h"
extern "C" u8 g_00ae23bc[];
struct Rec581 { u8 body[581]; };

char *TransferManager::compose_swap_change_news(s32 a1, s32 a2, CompText *a3)
{
    char local_2c8__0[300];
    char local_138__0[300];
    char local_19c[100];
    char *v1;
    char *v3;
    Club *v4;
    Club *v5;
    char *v7;
    Club *v8;
    Club *v9;
    s32 v10;
    s32 v12;
    s32 v2 = ((NewsObject *)a1)->get_value(6);
    v5 = (Club *)((NewsObject *)a1)->get_value(7);
    v4 = (Club *)((NewsObject *)a1)->get_value(8);
    v3 = (char *)((NewsObject *)a1)->get_value(9);
    if (a2 != 0) {
        s32 v13 = ((NewsObject *)a1)->get_value(0);
        s32 v11 = ((NewsObject *)a1)->get_value(1);
        s32 v6 = ((NewsObject *)a1)->get_value(2);
        v9 = (Club *)((NewsObject *)a1)->get_value(3);
        v8 = (Club *)((NewsObject *)a1)->get_value(4);
        v7 = (char *)((NewsObject *)a1)->get_value(5);
        s32 v15 = ((NewsObject *)a1)->get_value(10);
        s32 v14 = ((NewsObject *)a1)->get_value(11);
        s16 v16 = ((NewsObject *)a1)->get_value(12);
        format_name_by_indexes(v9, v8, v7, local_138__0, 300, 1, v6);
        format_name_by_indexes(v5, v4, v3, local_2c8__0, 300, 1, v2);
        if (v15 > v14) {
            Money o_frame(v15);
            format_money_amount(local_19c, 100, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
        }
        if (v16 == 22) {
            if (v15 > v14) {
                v10 = v11 * 581;
                v12 = v13 * 581;
                format_text(text_buffer, g_00a997fc, *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v13] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v13] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v11] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v11] + 82), (s32)&(*(Rec581 **)(s32)&clubs)[v13] + 56, local_2c8__0, (s32)&(*(Rec581 **)(s32)&clubs)[v11] + 56, local_138__0, local_19c);
            } else {
                v10 = v11 * 581;
                v12 = v13 * 581;
                format_text(text_buffer, g_00a9971c, *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v13] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v13] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v11] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v11] + 82), (s32)&(*(Rec581 **)(s32)&clubs)[v13] + 56, local_2c8__0, (s32)&(*(Rec581 **)(s32)&clubs)[v11] + 56, local_138__0);
            }
        } else {
            if (v15 > v14) {
                v10 = v11 * 581;
                v12 = v13 * 581;
                format_text(text_buffer, g_00a99608, *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v13] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v13] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v11] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v11] + 82), (s32)&(*(Rec581 **)(s32)&clubs)[v13] + 56, local_2c8__0, (s32)&(*(Rec581 **)(s32)&clubs)[v11] + 56, local_138__0, local_19c);
            } else {
                v10 = v11 * 581;
                v12 = v13 * 581;
                format_text(text_buffer, g_00a99540, *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v13] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v13] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v11] + 82), *(s8 *)((s32)&(*(Rec581 **)(s32)&clubs)[v11] + 82), (s32)&(*(Rec581 **)(s32)&clubs)[v13] + 56, local_2c8__0, (s32)&(*(Rec581 **)(s32)&clubs)[v11] + 56, local_138__0);
            }
        }
        a3->set_text(text_buffer);
        a3->add_replacement((char *)((s32)&(*(Rec581 **)(s32)&clubs)[v13] + 56), 2005, (s32)&(*(Rec581 **)(s32)&clubs)[v13]);
        a3->add_replacement((char *)((s32)&(*(Rec581 **)(s32)&clubs)[v11] + 56), 2005, (s32)&(*(Rec581 **)(s32)&clubs)[v11]);
        if (matches_person_identity((Person *)(v6 * 110 + *(s32 *)g_00ae23bc), v9, v8, v7, 0) != 0) {
            a3->add_replacement(local_138__0, 2007, v6 * 110 + *(s32 *)g_00ae23bc);
        }
        v1 = (char *)matches_person_identity((Person *)(v2 * 110 + *(s32 *)g_00ae23bc), v5, v4, v3, 0);
        if (v1 != 0) {
            v1 = a3->add_replacement(local_2c8__0, 2007, v2 * 110 + *(s32 *)g_00ae23bc);
        }
    } else {
        format_name_by_indexes(v5, v4, v3, local_2c8__0, 300, 5, v2);
        format_text(text_buffer, g_00a94fc0, local_2c8__0);
        a3->set_text(text_buffer);
        v1 = (char *)matches_person_identity((Person *)(v2 * 110 + *(s32 *)g_00ae23bc), v5, v4, v3, 0);
        if (v1 != 0) {
            v1 = a3->add_replacement(local_2c8__0, 2007, v2 * 110 + *(s32 *)g_00ae23bc);
        }
    }
    return v1;
}
