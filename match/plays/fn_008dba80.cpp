#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

void TransferManager::compose_clause_payment_news(s32 a1, s32 a2, CompText *a3)
{
    struct Frame {
        char text_0[52];
        char text_34[400];
        u8 unused_1c4[12];
    } frame;
    char frame__20[12];
    char frame__0[24];
    char *v4;
    Club *v5;
    Club *v6;
    Club *v14;
    Club *v18;
    Club *v21;
    Club *v24;
    s32 v2 = ((NewsObject *)a1)->get_value(0);
    v6 = (Club *)((NewsObject *)a1)->get_value(1);
    v5 = (Club *)((NewsObject *)a1)->get_value(2);
    v4 = (char *)((NewsObject *)a1)->get_value(3);
    s32 v9 = ((NewsObject *)a1)->get_value(4);
    s32 v8 = ((NewsObject *)a1)->get_value(6);
    if (a2 != 0) {
        s32 v13 = ((NewsObject *)a1)->get_value(5);
        s8 v27 = ((NewsObject *)a1)->get_value(7);
        s32 v12 = ((NewsObject *)a1)->get_value(8);
        format_name_by_indexes(v6, v5, v4, frame.text_34, 400, 1, v2);
        Money o_frame_18(v9);
        format_money_amount(frame.text_0, 50, ((Cash *)(u8 *)&o_frame_18)->get_converted_amount(6), 6);
        if (v27 == 2) {
            if (v13 == 1) {
                v24 = clubs;
                s32 v26 = v12 * 581;
                s32 v25 = v8 * 580 + v8;
                *(s32 *)&frame__20 = (s32)&v24->short_name[v26];
                format_text(text_buffer, g_00a977b4, *(s8 *)(v26 + (s32)v24 + 82), *(s8 *)(v26 + (s32)v24 + 82), *(s8 *)(v25 + (s32)v24 + 82), *(s8 *)(v25 + (s32)v24 + 82), 100, *(s8 *)(v26 + (s32)v24 + 82), *(s8 *)(v26 + (s32)v24 + 82), *(s32 *)&frame__20, &v24->short_name[v25], frame.text_0, frame.text_34, *(s32 *)&frame__20);
            } else {
                v18 = clubs;
                s32 v20 = v12 * 581;
                s32 v19 = v8 * 580 + v8;
                *(s32 *)((u8 *)&frame__20 + 8) = (s32)&v18->short_name[v20];
                format_text(text_buffer, g_00a97690, *(s8 *)(v20 + (s32)v18 + 82), *(s8 *)(v20 + (s32)v18 + 82), *(s8 *)(v19 + (s32)v18 + 82), *(s8 *)(v19 + (s32)v18 + 82), 100, *(s8 *)(v20 + (s32)v18 + 82), *(s8 *)(v20 + (s32)v18 + 82), *(s32 *)((u8 *)&frame__20 + 8), &v18->short_name[v19], frame.text_0, frame.text_34, v13, *(s32 *)((u8 *)&frame__20 + 8));
            }
        } else {
            s32 v17 = v12 * 9;
            if (v13 == 1) {
                v21 = clubs;
                s32 v23 = v12 * 5 + v17 * 64;
                s32 v22 = v8 * 580 + v8;
                *(s32 *)((u8 *)&frame__20 + 4) = (s32)&v21->short_name[v23];
                format_text(text_buffer, g_00a97564, *(s8 *)(v23 + (s32)v21 + 82), *(s8 *)(v23 + (s32)v21 + 82), *(s8 *)(v22 + (s32)v21 + 82), *(s8 *)(v22 + (s32)v21 + 82), 100, *(s8 *)(v23 + (s32)v21 + 82), *(s8 *)(v23 + (s32)v21 + 82), *(s32 *)((u8 *)&frame__20 + 4), &v21->short_name[v22], frame.text_0, frame.text_34, *(s32 *)((u8 *)&frame__20 + 4));
            } else {
                v14 = clubs;
                s32 v16 = v12 * 5 + v17 * 64;
                s32 v15 = v8 * 580 + v8;
                *(s32 *)&frame__0 = (s32)&v14->short_name[v16];
                format_text(text_buffer, g_00a9742c, *(s8 *)(v16 + (s32)v14 + 82), *(s8 *)(v16 + (s32)v14 + 82), *(s8 *)(v15 + (s32)v14 + 82), *(s8 *)(v15 + (s32)v14 + 82), 100, *(s8 *)(v16 + (s32)v14 + 82), *(s8 *)(v16 + (s32)v14 + 82), *(s32 *)&frame__0, &v14->short_name[v15], frame.text_0, frame.text_34, v13, *(s32 *)&frame__0);
            }
        }
        s32 v10 = v8 * 581;
        s32 v11 = v12 * 581;
        a3->set_text(text_buffer);
        a3->add_replacement(&clubs->short_name[v11], 2005, v11 + (s32)clubs);
        a3->add_replacement(&clubs->short_name[v10], 2005, v10 + (s32)clubs);
        s32 v3 = v2 * 110;
        if (matches_person_identity((Person *)(v3 + *(s32 *)g_00ae23bc), v6, v5, v4, 0) != 0) {
            a3->add_replacement(frame.text_34, 2007, v3 + *(s32 *)g_00ae23bc);
        }
    } else {
        format_name_by_indexes(v6, v5, v4, frame.text_34, 400, 5, v2);
        Money o_frame_1c(v9);
        format_money_amount(frame.text_0, 50, ((Cash *)(u8 *)&o_frame_1c)->get_converted_amount(6), 6);
        s32 v7 = v8 * 581;
        format_text(text_buffer, g_00a973b4, *(s8 *)(v7 + (s32)clubs + 82), *(s8 *)(v7 + (s32)clubs + 82), 100, &clubs->short_name[v7], frame.text_0, frame.text_34);
        a3->set_text(text_buffer);
        a3->add_replacement(&clubs->short_name[v7], 2005, v7 + (s32)clubs);
        s32 v1 = v2 * 110;
        if (matches_person_identity((Person *)(v1 + *(s32 *)g_00ae23bc), v6, v5, v4, 0) != 0) {
            a3->add_replacement(frame.text_34, 2007, v1 + *(s32 *)g_00ae23bc);
        }
    }
}
