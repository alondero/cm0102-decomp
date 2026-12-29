#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void TransferManager::compose_agreed_date_news(s32 a1, s32 a2, CompText *a3)
{
    struct Frame {
        u8 unused_0[4];
        s32 list_4[3];
        s32 list_10[3];
        s32 list_1c[3];
        s32 list_28[3];
        char text_34[52];
        char text_68[52];
        char text_9c[300];
        s8 part_1c8;
        char text_1c9[399];
        char text_358[200];
        char text_420[300];
        char text_54c[300];
        char text_678[300];
        u8 unused_7a4[12];
    } frame;
    char *v3;
    Club *v4;
    Club *v5;
    Person *v10;
    char *v12;
    char *v15;
    Club *v16;
    Club *v17;
    s32 v19;
    Date *v23;
    char *v28;
    Club *v29;
    Club *v30;
    s8 v31 = 13;
    if (a2 != 0) {
        frame.part_1c8 = *(s8 *)empty_text;
        memset((s32 *)frame.text_1c9, 0, 399);
        s32 v14 = ((NewsObject *)a1)->get_value(0);
        v17 = (Club *)((NewsObject *)a1)->get_value(1);
        v16 = (Club *)((NewsObject *)a1)->get_value(2);
        v15 = (char *)((NewsObject *)a1)->get_value(3);
        s32 v20 = ((NewsObject *)a1)->get_value(4);
        s32 v18 = ((NewsObject *)a1)->get_value(5);
        float v21 = (double)((NewsObject *)a1)->get_value(6);
        float v22 = (double)((NewsObject *)a1)->get_value(8);
        s32 local_100008 = ((NewsObject *)a1)->get_value(10);
        s16 v24 = ((NewsObject *)a1)->get_value(11);
        s8 v9 = ((NewsObject *)a1)->get_value(12);
        if (v9 != 0) {
            s8 v27 = 0;
            s8 v25 = v9;
            while (1) {
                s8 v33 = v25;
                if (v25 >= 3) {
                    v33 = 3;
                }
                if (v27 < v33) {
                    s32 v26 = ((NewsObject *)a1)->get_value(v31);
                    frame.list_10[v27] = *(s32 *)g_00ae23bc + v26 * 110;
                    v30 = (Club *)((NewsObject *)a1)->get_value((s8)(v31 + 1));
                    frame.list_1c[v27] = (s32)v30;
                    v29 = (Club *)((NewsObject *)a1)->get_value((s8)(v31 + 2));
                    frame.list_4[v27] = (s32)v29;
                    s8 v32 = v31 + 4;
                    v28 = (char *)((NewsObject *)a1)->get_value((s8)(v31 + 3));
                    frame.list_28[v27] = (s32)v28;
                    format_name_by_indexes(v30, v29, v28, (char *)((u32)frame.text_420 + v27 * 300), 300, 1, v26);
                    v27++;
                    v31 = v32;
                    v25 = v9;
                } else {
                    break;
                }
            }
            if (v25 == 1) {
                strcpy((char *)&frame.part_1c8, frame.text_420);
            } else if (v25 == 2) {
                format_text((char *)&frame.part_1c8, g_00a91c40, frame.text_420, frame.text_54c);
            } else if (v25 == 3) {
                format_text((char *)&frame.part_1c8, g_00a91bc0, frame.text_420, frame.text_54c, frame.text_678);
            } else {
                write_number_word(v25, frame.text_68, 50, 1);
                format_text((char *)&frame.part_1c8, g_00a91ba0, frame.text_68);
            }
        }
        format_name_by_indexes(v17, v16, v15, frame.text_9c, 300, 1, v14);
        {
        Date o_frame_0(local_100008, v24);
        v23 = &o_frame_0;
        v23->format_long_weekday_date(frame.text_358, 200, 255);
        if (v22 > v21) {
            *(s32 *)&o_frame_0 = (s32)v22;
            format_money_amount(frame.text_34, 50, ((Cash *)&o_frame_0)->get_converted_amount(6), 6);
            if (v9 == 0) {
                format_text(text_buffer, g_00a9c0c0, 100, clubs[v20].short_name_gender, clubs[v20].short_name_gender, clubs[v18].short_name_gender, clubs[v18].short_name_gender, frame.text_9c, clubs[v20].short_name, clubs[v18].short_name, frame.text_34);
            } else {
                format_text(text_buffer, g_00a9bfc4, 100, clubs[v20].short_name_gender, clubs[v20].short_name_gender, clubs[v18].short_name_gender, clubs[v18].short_name_gender, frame.text_9c, clubs[v20].short_name, clubs[v18].short_name, frame.text_34, &frame.part_1c8);
            }
        } else {
            Money o_frame_18((s32)v21);
            format_money_amount(frame.text_34, 50, ((Cash *)&o_frame_18)->get_converted_amount(6), 6);
            if (v9 == 0) {
                if (v21 > 0.0) {
                    format_text(text_buffer, g_00a9bf10, 100, clubs[v20].short_name_gender, clubs[v20].short_name_gender, clubs[v18].short_name_gender, clubs[v18].short_name_gender, frame.text_9c, clubs[v20].short_name, clubs[v18].short_name, frame.text_34);
                } else {
                    if (v18 != -1) {
                        format_text(text_buffer, g_00a9be7c, 100, clubs[v20].short_name_gender, clubs[v20].short_name_gender, clubs[v18].short_name_gender, clubs[v18].short_name_gender, frame.text_9c, clubs[v20].short_name, clubs[v18].short_name);
                    } else {
                        format_text(text_buffer, g_00a9be10, 100, clubs[v20].short_name_gender, clubs[v20].short_name_gender, frame.text_9c, clubs[v20].short_name);
                    }
                }
            } else {
                if (v21 > 0.0) {
                    format_text(text_buffer, g_00a9bd20, 100, clubs[v20].short_name_gender, clubs[v20].short_name_gender, clubs[v18].short_name_gender, clubs[v18].short_name_gender, frame.text_9c, clubs[v20].short_name, clubs[v18].short_name, frame.text_34, &frame.part_1c8);
                } else {
                    format_text(text_buffer, g_00a9bc3c, 100, clubs[v20].short_name_gender, clubs[v20].short_name_gender, clubs[v18].short_name_gender, clubs[v18].short_name_gender, frame.text_9c, clubs[v20].short_name, clubs[v18].short_name, &frame.part_1c8);
                }
            }
        }
        v19 = v20 * 581;
        }
        a3->set_text(text_buffer);
        format_text(text_buffer, g_00a9bbec, 100, frame.text_358);
        a3->append_text(text_buffer);
        a3->add_replacement(&clubs->short_name[v19], 2005, v19 + (s32)clubs);
        if (v18 != -1) {
            a3->add_replacement(clubs[v18].short_name, 2005, (s32)&clubs[v18]);
        }
        s32 v13 = v14 * 110;
        if (matches_person_identity((Person *)(v13 + *(s32 *)g_00ae23bc), v17, v16, v15, 0) != 0) {
            a3->add_replacement(frame.text_9c, 2007, v13 + *(s32 *)g_00ae23bc);
        }
        if (v9 != 0 && v9 <= 3 && v9 > 0) {
            s32 v8 = v9;
            s32 v11 = 0;
            v12 = frame.text_420;
            do {
                v10 = (Person *)*(s32 *)((u32)frame.list_10 + v11);
                if (matches_person_identity(v10, (Club *)*(s32 *)((u32)frame.list_1c + v11), (Club *)*(s32 *)((u32)frame.list_4 + v11), (char *)*(s32 *)((u32)frame.list_28 + v11), 0) != 0) {
                    a3->add_replacement(v12, 2007, (s32)v10);
                }
                v11 += 4;
                v12 += 300;
                v8--;
            } while (v8 != 0);
        }
    } else {
        s32 v2 = ((NewsObject *)a1)->get_value(0);
        v5 = (Club *)((NewsObject *)a1)->get_value(1);
        v4 = (Club *)((NewsObject *)a1)->get_value(2);
        v3 = (char *)((NewsObject *)a1)->get_value(3);
        s32 v7 = ((NewsObject *)a1)->get_value(4);
        format_name_by_indexes(v5, v4, v3, frame.text_9c, 300, 5, v2);
        s32 v6 = v7 * 581;
        format_text(text_buffer, g_00a9bb9c, *(s8 *)(v6 + (s32)clubs + 82), *(s8 *)(v6 + (s32)clubs + 82), &clubs->short_name[v6], frame.text_9c);
        a3->set_text(text_buffer);
        a3->add_replacement(&clubs->short_name[v6], 2005, v6 + (s32)clubs);
        s32 v1 = v2 * 110;
        if (matches_person_identity((Person *)(v1 + *(s32 *)g_00ae23bc), v5, v4, v3, 0) != 0) {
            a3->add_replacement(frame.text_9c, 2007, v1 + *(s32 *)g_00ae23bc);
        }
    }
}
