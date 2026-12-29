#include "game.h"
extern "C" u8 g_00ae23bc[];

void write_compensation_news(s32 a1, s32 a2, CompText *a3)
{
    char local_13f8[100];
    char *v3;
    Club *v4;
    Club *v5;
    s32 v1 = ((NewsObject *)a1)->get_value(0);
    v5 = (Club *)((NewsObject *)a1)->get_value(1);
    v4 = (Club *)((NewsObject *)a1)->get_value(2);
    v3 = (char *)((NewsObject *)a1)->get_value(3);
    s32 v7 = ((NewsObject *)a1)->get_value(4);
    s32 v2 = ((NewsObject *)a1)->get_value(5);
    if (a2 != 0) {
        Money o_frame(v7);
        format_money_amount(local_13f8, 100, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
        {
            char local_145c[100];
            format_name_by_indexes(v5, v4, v3, local_145c, 400, 1, v1);
            {
                char local_1394[5000];
                format_text(local_1394, g_009c7334, clubs[v2].short_name_gender, clubs[v2].short_name_gender, 100, clubs[v2].short_name, local_13f8, local_145c);
                a3->set_text(local_1394);
            }
            if (matches_person_identity((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), v5, v4, v3, 0) != 0) {
                a3->add_replacement(local_145c, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        if (v2 > -1) {
            a3->add_replacement(clubs[v2].name, 2005, (s32)&clubs[v2]);
        }
    } else {
        {
            char local_145c_2[100];
            format_name_by_indexes(v5, v4, v3, local_145c_2, 400, 5, v1);
            {
                char local_1394_2[5000];
                format_text(local_1394_2, g_009c72cc, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name, local_145c_2);
                a3->set_text(local_1394_2);
            }
            if (matches_person_identity((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), v5, v4, v3, 0) != 0) {
                a3->add_replacement(local_145c_2, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
