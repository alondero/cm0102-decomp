#include "game.h"
struct T {
    void write_club_money_news(s32, s32, s32);  // fn_0059f3e0
};
#pragma optimize("p", on)
void before() {}

void T::write_club_money_news(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[7016];
    u8 frame__14[4];
    char frame__0[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Club *v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    if (a2 == 0) {
        v14 = ((NewsObject *)a1)->get_value(0);
        v12 = ((NewsObject *)a1)->get_value(1);
        v17 = ((NewsObject *)a1)->get_value(3) - 1;
        switch ((s32)v17) {
        case 5:
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8fd0);
            goto L38_l;
        case 4:
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8fb8);
            goto L38_l;
        case 0:
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8f98);
            goto L38_l;
        case 1:
            v16 = v14 * 581;
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8f60, *(s8 *)(v16 + (s32)clubs + 82), *(s8 *)(v16 + (s32)clubs + 82), &clubs->short_name[v16]);
            v15 = v16 + (s32)clubs;
            break;
        case 6:
            v13 = v14 * 581;
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8f34, *(s8 *)(v13 + (s32)clubs + 82), *(s8 *)(v13 + (s32)clubs + 82), &clubs->short_name[v13]);
            v15 = v13 + (s32)clubs;
            break;
        case 2:
        case 3:
            {
            Money o_frame_10(v12);
            format_money_amount((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[4], 1000, ((Cash *)(u8 *)&o_frame_10)->get_converted_amount(4), 4);
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8f00, (u32)*(u8 (*)[1000])(s32)&whole_frame[4]);
            }
            goto L38_l;
        default:
            goto L38_l;
        }
        ((CompText *)a3)->add_replacement((char *)(v15 + 56), 2005, v15);
    } else {
        v3 = ((NewsObject *)a1)->get_value(0);
        v8 = ((NewsObject *)a1)->get_value(1);
        v9 = ((NewsObject *)a1)->get_value(2);
        v11 = ((NewsObject *)a1)->get_value(3);
        Money o_frame_c(v8);
        Money o_frame_8(v9);
        format_money_amount((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[4], 1000, ((Cash *)(u8 *)&o_frame_c)->get_converted_amount(4), 4);
        format_money_amount((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1004], 1000, ((Cash *)(u8 *)&o_frame_8)->get_converted_amount(4), 4);
        v10 = v11 - 1;
        switch ((s32)v10) {
        case 5:
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8e7c, (u32)*(u8 (*)[1000])(s32)&whole_frame[4]);
            goto L37_l;
        case 4:
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8e08, (u32)*(u8 (*)[1000])(s32)&whole_frame[4]);
            goto L37_l;
        case 2:
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8d90, (u32)*(u8 (*)[1000])(s32)&whole_frame[4]);
            break;
        case 3:
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8d2c, (u32)*(u8 (*)[1000])(s32)&whole_frame[4]);
            goto L28_l;
        case 0:
            *(s32 *)&frame__14 = clubs[v3].reputation;
            if (v9 > (s32)((double)*(s32 *)&frame__14 * (double)*(s32 *)&frame__14 * 0.025)) {
                if (v9 > 0xc350) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8ca4, (u32)*(u8 (*)[1000])(s32)&whole_frame[4], (u32)*(u8 (*)[1000])(s32)&whole_frame[1004]);
                    goto L37_l;
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8c10, (u32)*(u8 (*)[1000])(s32)&whole_frame[4]);
                goto L37_l;
            }
            if (v9 < 0) {
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8b78, (u32)*(u8 (*)[1000])(s32)&whole_frame[4]);
            } else {
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8ac8, (u32)*(u8 (*)[1000])(s32)&whole_frame[4]);
                goto L28_l;
            }
            break;
        case 1:
            v7 = clubs;
            if (v9 > 0xc350) {
                v6 = v3 * 581;
                *(s32 *)&frame__0 = *(s16 *)(v6 + (s32)v7 + 128);
                if (v9 > (s32)((double)*(s32 *)&frame__0 * (double)*(s32 *)&frame__0 * 0.025)) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8a00, *(s8 *)(v6 + (s32)v7 + 55), *(s8 *)(v6 + (s32)v7 + 55), &v7->name[v6], (u32)*(u8 (*)[1000])(s32)&whole_frame[1004]);
                    v1 = v6 + (s32)clubs;
                    goto L36_l;
                }
            }
            if (v8 > 0xc350) {
                v5 = v3 * 581;
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8934, *(s8 *)(v5 + (s32)v7 + 55), *(s8 *)(v5 + (s32)v7 + 55), &v7->name[v5], (u32)*(u8 (*)[1000])(s32)&whole_frame[4]);
                v1 = v5 + (s32)clubs;
                goto L36_l;
            }
            v4 = v3 * 581;
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c8878, *(s8 *)(v4 + (s32)v7 + 55), *(s8 *)(v4 + (s32)v7 + 55), &v7->name[v4]);
            v1 = v4 + (s32)clubs;
            goto L36_l;
        case 6:
            v2 = v3 * 581;
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004], g_009c87d0, *(s8 *)(v2 + (s32)clubs + 55), *(s8 *)(v2 + (s32)clubs + 55), &clubs->name[v2]);
            v1 = (s32)clubs + v2;
            goto L36_l;
        default:
            goto L37_l;
        }
        goto L37_l;
    L28_l:;
        ;
        goto L37_l;
    L36_l:;
        ;
        ((CompText *)a3)->add_replacement((char *)(v1 + 4), 2005, v1);
    L37_l:;
        ;
    }
L38_l:;
    ;
    ((CompText *)a3)->set_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[2004]);
}
