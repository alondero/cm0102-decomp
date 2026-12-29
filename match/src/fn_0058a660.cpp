#include "game.h"
extern "C" u8 g_00ae23a8[];

char *write_association_ruling_news(s32 a1, s32 a2, CompText *a3)
{
    char local_1524__0[400];
    char local_1718__0[500];
    char local_190c__0[500];
    char *v1;
    Club *v2;
    char *v4;
    Nation *v5;
    Nation *v7;
    char *v8;
    char *v12;
    Club *v13;
    Club *v14;
    s32 v3 = ((NewsObject *)a1)->get_value(0);
    s32 v11 = ((NewsObject *)a1)->get_value(1);
    v14 = (Club *)((NewsObject *)a1)->get_value(2);
    v13 = (Club *)((NewsObject *)a1)->get_value(3);
    v12 = (char *)((NewsObject *)a1)->get_value(4);
    s32 v6 = ((NewsObject *)a1)->get_value(5);
    s32 v10 = ((NewsObject *)a1)->get_value(6);
    s32 v15 = ((NewsObject *)a1)->get_value(7);
    v7 = (Nation *)*(s32 *)g_00ae23a8;
    v5 = &v7[v6];
    v2 = &clubs[v3];
    Money o_frame(v15);
    get_nation_adjective(v5, local_1718__0, 120, 9);
    format_money_amount(local_190c__0, 500, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
    {
        char local_1394[5000];
        if (a2 != 0) {
            format_name_by_indexes(v14, v13, v12, local_1524__0, 400, 1, v11);
            v8 = v2->short_name;
            v4 = v2->name;
            if (v10 == 0) {
                {
                    format_text(local_1394, g_009c6ee0, v5->name_gender, v5->name_gender, v2->name_gender, v2->name_gender, (s32)v2->short_name_gender, (s32)v2->short_name_gender, local_1718__0, v4, local_190c__0, v8);
                }
            } else {
                {
                    format_text(local_1394, g_009c6dac, v2->name_gender, v2->name_gender, v5->name_gender, v5->name_gender, (s32)v2->short_name_gender, (s32)v2->short_name_gender, v4, local_190c__0, local_1718__0, v8);
                }
            }
            {
                a3->set_text(local_1394);
            }
            a3->add_replacement(v8, 2005, (s32)v2);
            v1 = a3->add_replacement(v4, 2005, (s32)v2);
        } else {
            {
                format_text(local_1394, g_009c6d48, v5->name_gender, v5->name_gender, v2->short_name_gender, v2->short_name_gender, v5->nationality, v2->short_name);
                a3->set_text(local_1394);
            }
            v1 = a3->add_replacement(v2->name, 2005, (s32)v2);
        }
    }
    return v1;
}
