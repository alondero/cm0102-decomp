#include "game.h"
#pragma pack(1)
void before() {}

void Comp::format_prize_money_news(s32 a1, s32 a2, CompText *a3)
{
    struct Frame {
        char text_0[32];
        char text_20[300];
        u8 unused_14c[12];
    } frame;
    Competition *v8;
    Competition *v18;
    if (a2 != 0) {
        s32 v23 = ((NewsObject *)a1)->get_value(1);
        s32 v7 = ((NewsObject *)a1)->get_value(2);
        s8 v22 = ((NewsObject *)a1)->get_value(3);
        s16 v16 = ((NewsObject *)a1)->get_value(4);
        s32 v5 = ((NewsObject *)a1)->get_value(5);
        s8 v10 = ((NewsObject *)a1)->get_value(6);
        s8 v13 = ((NewsObject *)a1)->get_value(7);
        Money o_frame_4(v23);
        format_money_amount(frame.text_0, 30, ((Cash *)(u8 *)&o_frame_4)->get_converted_amount(6), 6);
        if (v22 > 0) {
            s32 v12 = v7 * 581;
            v18 = this->competition;
            s8 v20 = v18->name_gender;
            s32 v19 = v12 + (s32)clubs;
            s32 v17 = (s32)v18->name;
            s8 v21 = *(s8 *)(v19 + 82);
            format_text(text_buffer, g_0099bc18, v21, v21, v20, v20, v19 + 56, frame.text_0, format_ordinal(v22, -1), v17);
            a3->set_text(text_buffer);
            a3->add_replacement(&clubs->short_name[v12], 2005, v12 + (s32)clubs);
        } else {
            if (v16 != 0) {
                format_competition_stage_title(this->competition, 0, v16, 1, frame.text_20, 300);
                s8 v15 = get_stage_title_gender(this->competition, 0, v16, 1);
                s32 v14 = v7 * 581;
                format_text(text_buffer, g_0099bb78, *(s8 *)(v14 + (s32)clubs + 82), *(s8 *)(v14 + (s32)clubs + 82), v15, v15, &clubs->short_name[v14], frame.text_0, frame.text_20);
                a3->set_text(text_buffer);
                a3->add_replacement(&clubs->short_name[v14], 2005, (s32)clubs + v14);
                a3->add_replacement(frame.text_20, 2000, (s32)this->competition);
                return;
            }
            if (v13 == 1) {
                format_text(text_buffer, g_0099bad8, clubs[v7].short_name_gender, clubs[v7].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[v7].short_name, frame.text_0, this->competition->name);
            } else if (v13 == 2) {
                format_text(text_buffer, g_0099ba2c, clubs[v7].short_name_gender, clubs[v7].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[v7].short_name, frame.text_0, this->competition->name);
            } else {
                if (v5 > -1) {
                    v8 = this->competition;
                    s32 v9 = v5 * 9;
                    if (v10 != 0) {
                        format_text(text_buffer, g_0099b95c, clubs[v7].short_name_gender, clubs[v7].short_name_gender, *(s8 *)(v5 * 5 + v9 * 64 + (s32)clubs + 82), *(s8 *)(v5 * 5 + v9 * 64 + (s32)clubs + 82), v8->name_gender, v8->name_gender, clubs[v7].short_name, frame.text_0, &clubs->short_name[v5 * 5 + v9 * 64], v8->name);
                    } else {
                        format_text(text_buffer, g_0099b88c, clubs[v7].short_name_gender, clubs[v7].short_name_gender, *(s8 *)(v5 * 5 + v9 * 64 + (s32)clubs + 82), *(s8 *)(v5 * 5 + v9 * 64 + (s32)clubs + 82), v8->name_gender, v8->name_gender, clubs[v7].short_name, frame.text_0, &clubs->short_name[v5 * 5 + v9 * 64], v8->name);
                    }
                    s32 v4 = v5 * 581;
                    s32 v6 = v7 * 581;
                    a3->set_text(text_buffer);
                    a3->add_replacement(&clubs->short_name[v6], 2005, v6 + (s32)clubs);
                    a3->add_replacement(&clubs->short_name[v4], 2005, v4 + (s32)clubs);
                    a3->add_replacement(this->competition->name, 2000, (s32)this->competition);
                }
                return;
            }
            s32 v11 = v7 * 581;
            a3->set_text(text_buffer);
            a3->add_replacement(&clubs->short_name[v11], 2005, v11 + (s32)clubs);
        }
        a3->add_replacement(this->competition->name, 2000, (s32)this->competition);
    } else {
        s32 v3 = ((NewsObject *)a1)->get_value(1);
        s32 v2 = ((NewsObject *)a1)->get_value(2);
        Money o_frame_0(v3);
        format_money_amount(frame.text_0, 30, ((Cash *)(u8 *)&o_frame_0)->get_converted_amount(6), 6);
        s32 v1 = v2 * 581;
        format_text(text_buffer, g_0099b844, *(s8 *)(v1 + (s32)clubs + 82), *(s8 *)(v1 + (s32)clubs + 82), &clubs->short_name[v1], frame.text_0);
        a3->set_text(text_buffer);
        a3->add_replacement(&clubs->short_name[v1], 2005, v1 + (s32)clubs);
    }
}
