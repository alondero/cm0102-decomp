#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_sell_on_fee_news(s32 a1, s32 a2, CompText *a3)
{
    char local_1d0[52];
    char *v2;
    Club *v3;
    Club *v4;
    s32 v1 = ((NewsObject *)a1)->get_value(0);
    v4 = (Club *)((NewsObject *)a1)->get_value(1);
    v3 = (Club *)((NewsObject *)a1)->get_value(2);
    v2 = (char *)((NewsObject *)a1)->get_value(3);
    s8 v6 = ((NewsObject *)a1)->get_value(4);
    s32 v5 = ((NewsObject *)a1)->get_value(5);
    if (a2 != 0) {
        s32 v8 = ((NewsObject *)a1)->get_value(6);
        s32 v10 = ((NewsObject *)a1)->get_value(7);
        s32 v7 = ((NewsObject *)a1)->get_value(9);
        Money o_frame(v10);
        format_money_amount(local_1d0, 50, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
        {
            char local_19c[400];
            format_name_by_indexes(v4, v3, v2, local_19c, 400, 1, v1);
            format_text(text_buffer, g_00a97290, clubs[v5].short_name_gender, clubs[v5].short_name_gender, clubs[v8].short_name_gender, clubs[v8].short_name_gender, 100, clubs[v7].short_name_gender, clubs[v7].short_name_gender, clubs[v5].short_name, local_1d0, v6, local_19c, clubs[v8].short_name, clubs[v7].short_name);
            a3->set_text(text_buffer);
            a3->add_replacement(clubs[v5].short_name, 2005, (s32)&clubs[v5]);
            a3->add_replacement(clubs[v8].short_name, 2005, (s32)&clubs[v8]);
            a3->add_replacement(clubs[v7].short_name, 2005, (s32)&clubs[v7]);
            if (matches_person_identity((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), v4, v3, v2, 0) != 0) {
                a3->add_replacement(local_19c, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    } else {
        {
            char local_19c_2[400];
            format_name_by_indexes(v4, v3, v2, local_19c_2, 400, 5, v1);
            format_text(text_buffer, g_00a9721c, clubs[v5].short_name_gender, clubs[v5].short_name_gender, 100, clubs[v5].short_name, v6, local_19c_2);
            a3->set_text(text_buffer);
            a3->add_replacement(clubs[v5].short_name, 2005, (s32)&clubs[v5]);
            if (matches_person_identity((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), v4, v3, v2, 0) != 0) {
                a3->add_replacement(local_19c_2, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
