#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

s32 ManagerManager::describe_job_offer(s32 a1, s32 a2, CompText *a3)
{
    struct Frame {
        char text_0[100];
        char text_64[500];
        char text_258[5000];
        char text_15e0[1500];
        u8 unused_1bbc[12];
    } frame;
    u8 frame__8[4];
    u8 frame__0[4];
    Club *v3;
    Club *v4;
    Club *v5;
    Club *v8;
    Club *v13;
    Club *v17;
    *(s32 *)&frame__8 = (s32)this;
    if (a2 == 0) {
        s32 v24 = ((NewsObject *)a1)->get_value(0);
        s32 v23 = v24 * 581;
        format_text(frame.text_258, g_00a0b600, *(s8 *)(v23 + (s32)clubs + 82), *(s8 *)(v23 + (s32)clubs + 82), &clubs->short_name[v23]);
        a3->add_replacement(&clubs->name[v23], 2005, v23 + (s32)clubs);
    } else {
        s32 v2 = ((NewsObject *)a1)->get_value(0);
        s8 v11 = ((NewsObject *)a1)->get_value(1);
        s32 v15 = ((NewsObject *)a1)->get_value(2);
        s32 v20 = ((NewsObject *)a1)->get_value(3);
        s32 v19 = ((NewsObject *)a1)->get_value(4);
        s32 v1 = v2 * 581;
        get_nation_adjective((Nation *)*(s32 *)(v1 + (s32)clubs + 83), frame.text_0, 100, 9);
        if (v11 == 0) {
            if (is_human_club((Club *)(v1 + (s32)clubs)) != 0) {
                s32 v22 = is_youth_national_team((Club *)(v1 + (s32)clubs));
                v5 = clubs;
                s32 v21 = v1 + (s32)v5 + 83;
                if (v22 == 0) {
                    if (*(s32 *)v21 != 0) {
                        format_text(frame.text_258, g_00a0b570, 100, 100, frame.text_0);
                    } else {
                        format_text(frame.text_258, g_00a0b570, 100, 100, &v5->name[v1]);
                    }
                } else if (*(s32 *)v21 != 0) {
                    format_text(frame.text_258, g_00a0b4a8, 100, 100, *(s8 *)(v1 + (s32)v5 + 55), *(s8 *)(v1 + (s32)v5 + 55), frame.text_0, &v5->name[v1]);
                } else {
                    format_text(frame.text_258, g_00a0b4a8, 100, 100, *(s8 *)(v1 + (s32)v5 + 55), *(s8 *)(v1 + (s32)v5 + 55), &v5->name[v1], &v5->name[v1]);
                }
            } else {
                ((ManagerManager *)*(s32 *)&frame__8)->format_board_reaction((Club *)(v1 + (s32)clubs), v20, frame.text_15e0, 0x1388);
                v13 = clubs;
                *(s32 *)&frame__0 = *(s16 *)(v1 + (s32)v13 + 128) * *(s16 *)(v1 + (s32)v13 + 128);
                if ((double)v15 > (double)*(s32 *)&frame__0 * 0.05 + 500000.0) {
                    {
                    Money o_frame_4(v15);
                    format_money_amount(frame.text_64, 1000, ((Cash *)(u8 *)&o_frame_4)->get_converted_amount(4), 4);
                    v17 = clubs;
                    s32 v18 = *(s8 *)(v1 + (s32)v17 + 55);
                    s32 v16 = (s32)&v17->name[v1];
                    if (v19 != 0) {
                        format_text(frame.text_258, g_00a0b374, v18, v18, v16, frame.text_15e0, frame.text_64);
                    } else {
                        format_text(frame.text_258, g_00a0b228, v18, v18, v16, frame.text_15e0, frame.text_64);
                    }
                    }
                } else {
                    s32 v14 = *(s8 *)(v1 + (s32)v13 + 55);
                    s32 v12 = (s32)&v13->name[v1];
                    if (v15 > 0xc350) {
                        format_text(frame.text_258, g_00a0b104, v14, v14, v12, frame.text_15e0);
                    } else {
                        format_text(frame.text_258, g_00a0b040, v14, v14, v12, frame.text_15e0);
                    }
                }
            }
        } else {
            v8 = (Club *)(v1 + (s32)clubs);
            if (v11 == 1) {
                if (is_human_club(v8) != 0) {
                    s32 v10 = is_youth_national_team((Club *)(v1 + (s32)clubs));
                    v4 = clubs;
                    s32 v9 = v1 + (s32)v4 + 83;
                    if (v10 == 0) {
                        if (*(s32 *)v9 != 0) {
                            format_text(frame.text_258, g_00a0af8c, 100, 100, frame.text_0);
                        } else {
                            format_text(frame.text_258, g_00a0af8c, 100, 100, &v4->name[v1]);
                        }
                    } else if (*(s32 *)v9 != 0) {
                        format_text(frame.text_258, g_00a0aea0, 100, 100, *(s8 *)(v1 + (s32)v4 + 55), *(s8 *)(v1 + (s32)v4 + 55), frame.text_0, &v4->name[v1]);
                    } else {
                        format_text(frame.text_258, g_00a0aea0, 100, 100, *(s8 *)(v1 + (s32)v4 + 55), *(s8 *)(v1 + (s32)v4 + 55), &v4->name[v1], &v4->name[v1]);
                    }
                } else {
                    format_text(frame.text_258, g_00a0ae34, *(s8 *)(v1 + (s32)clubs + 55), *(s8 *)(v1 + (s32)clubs + 55), &clubs->name[v1]);
                }
            } else if (is_human_club(v8) != 0) {
                s32 v7 = is_youth_national_team((Club *)(v1 + (s32)clubs));
                v3 = clubs;
                s32 v6 = v1 + (s32)v3 + 83;
                if (v7 == 0) {
                    if (*(s32 *)v6 != 0) {
                        format_text(frame.text_258, g_00a0ad80, 100, 100, frame.text_0);
                    } else {
                        format_text(frame.text_258, g_00a0ad80, 100, 100, &v3->name[v1]);
                    }
                } else if (*(s32 *)v6 != 0) {
                    format_text(frame.text_258, g_00a0ac94, 100, 100, *(s8 *)(v1 + (s32)v3 + 55), *(s8 *)(v1 + (s32)v3 + 55), frame.text_0, &v3->name[v1]);
                } else {
                    format_text(frame.text_258, g_00a0ac94, 100, 100, *(s8 *)(v1 + (s32)v3 + 55), *(s8 *)(v1 + (s32)v3 + 55), &v3->name[v1], &v3->name[v1]);
                }
            } else {
                format_text(frame.text_258, g_00a0ac28, *(s8 *)(v1 + (s32)clubs + 55), *(s8 *)(v1 + (s32)clubs + 55), &clubs->name[v1]);
            }
        }
        a3->add_replacement(&clubs->name[v1], 2005, (s32)clubs + v1);
    }
    return a3->set_text(frame.text_258);
}
