#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_release_news(s32 a1, s32 a2, CompText *a3)
{
    char local_200__0[500];
    char local_3f4__0[500];
    char local_428[52];
    char *v5;
    Club *v6;
    Club *v7;
    char *v10;
    Club *v11;
    Club *v12;
    s32 v1 = ((NewsObject *)a1)->get_value(0);
    v7 = (Club *)((NewsObject *)a1)->get_value(1);
    v6 = (Club *)((NewsObject *)a1)->get_value(2);
    v5 = (char *)((NewsObject *)a1)->get_value(3);
    if (a2 != 0) {
        s8 v15 = ((NewsObject *)a1)->get_value(12);
        if (v15 == 0) {
            s32 v4 = ((NewsObject *)a1)->get_value(4);
            s32 v16 = ((NewsObject *)a1)->get_value(5);
            format_person_name((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), local_3f4__0, 500, 1);
            format_text(text_buffer, g_00a9bad0, clubs[v16].short_name_gender, clubs[v16].short_name_gender, clubs[v4].short_name_gender, clubs[v4].short_name_gender, local_3f4__0, clubs[v16].short_name, clubs[v4].short_name);
            a3->set_text(text_buffer);
            if (matches_person_identity((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), v7, v6, v5, 0) != 0) {
                a3->add_replacement(local_3f4__0, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
            a3->add_replacement(clubs[v16].short_name, 2005, (s32)&clubs[v16]);
            a3->add_replacement(clubs[v4].short_name, 2005, (s32)&clubs[v4]);
        } else if (v15 == 1) {
            s32 v3 = ((NewsObject *)a1)->get_value(4);
            s32 v8 = ((NewsObject *)a1)->get_value(5);
            s32 v14 = ((NewsObject *)a1)->get_value(6);
            s32 v13 = ((NewsObject *)a1)->get_value(7);
            s32 v9 = ((NewsObject *)a1)->get_value(8);
            v12 = (Club *)((NewsObject *)a1)->get_value(9);
            v11 = (Club *)((NewsObject *)a1)->get_value(10);
            v10 = (char *)((NewsObject *)a1)->get_value(11);
            format_person_name((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), local_3f4__0, 500, 1);
            format_person_name((Person *)(v9 * 110 + *(s32 *)g_00ae23bc), local_200__0, 500, 1);
            if (v13 > v14) {
                Money o_frame(v13);
                format_money_amount(local_428, 50, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
                format_text(text_buffer, g_00a9b964, clubs[v8].short_name_gender, clubs[v8].short_name_gender, clubs[v8].short_name_gender, clubs[v8].short_name_gender, clubs[v3].short_name_gender, clubs[v3].short_name_gender, local_3f4__0, clubs[v8].short_name, clubs[v8].short_name, clubs[v3].short_name, local_200__0, local_428);
            } else {
                format_text(text_buffer, g_00a9b844, clubs[v8].short_name_gender, clubs[v8].short_name_gender, clubs[v8].short_name_gender, clubs[v8].short_name_gender, clubs[v3].short_name_gender, clubs[v3].short_name_gender, local_3f4__0, clubs[v8].short_name, clubs[v8].short_name, clubs[v3].short_name, local_200__0);
            }
            a3->set_text(text_buffer);
            if (matches_person_identity((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), v7, v6, v5, 0) != 0) {
                a3->add_replacement(local_3f4__0, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
            if (matches_person_identity((Person *)(v9 * 110 + *(s32 *)g_00ae23bc), v12, v11, v10, 0) != 0) {
                a3->add_replacement(local_200__0, 2007, v9 * 110 + *(s32 *)g_00ae23bc);
            }
            a3->add_replacement(clubs[v8].short_name, 2005, (s32)&clubs[v8]);
            a3->add_replacement(clubs[v3].short_name, 2005, (s32)&clubs[v3]);
        } else {
            s32 v2 = ((NewsObject *)a1)->get_value(5);
            format_person_name((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), local_3f4__0, 500, 1);
            format_text(text_buffer, g_00a9b7d0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, local_3f4__0, clubs[v2].short_name);
            a3->set_text(text_buffer);
            if (matches_person_identity((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), v7, v6, v5, 0) != 0) {
                a3->add_replacement(local_3f4__0, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
            a3->add_replacement(clubs[v2].short_name, 2005, (s32)&clubs[v2]);
        }
    } else {
        format_name_by_indexes(v7, v6, v5, local_3f4__0, 500, 5, v1);
        format_text(text_buffer, g_00a9b79c, local_3f4__0);
        a3->set_text(text_buffer);
        if (matches_person_identity((Person *)(v1 * 110 + *(s32 *)g_00ae23bc), v7, v6, v5, 0) != 0) {
            a3->add_replacement(local_3f4__0, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
        }
    }
}
