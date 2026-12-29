#include "game.h"
extern "C" u8 g_00ae23bc[];

char *TransferManager::compose_training_compensation_news(s32 a1, s32 a2, CompText *a3)
{
    char local_19c__0[400];
    char local_1d0[52];
    char *v1;
    char *v5;
    Club *v6;
    Club *v7;
    s32 v3 = ((NewsObject *)a1)->get_value(0);
    v7 = (Club *)((NewsObject *)a1)->get_value(1);
    v6 = (Club *)((NewsObject *)a1)->get_value(2);
    v5 = (char *)((NewsObject *)a1)->get_value(3);
    s32 v9 = ((NewsObject *)a1)->get_value(4);
    s32 v14 = ((NewsObject *)a1)->get_value(5);
    s32 v13 = ((NewsObject *)a1)->get_value(6);
    s32 v11 = ((NewsObject *)a1)->get_value(7);
    if (a2 == 0) {
        format_name_by_indexes(v7, v6, v5, local_19c__0, 400, 5, v3);
        format_text(text_buffer, g_00a9e2bc, clubs[v13].short_name_gender, clubs[v13].short_name_gender, 100, clubs[v13].short_name, local_19c__0);
        a3->set_text(text_buffer);
        a3->add_replacement(clubs[v13].short_name, 2005, (s32)&clubs[v13]);
        v1 = (char *)matches_person_identity((Person *)(v3 * 110 + *(s32 *)g_00ae23bc), v7, v6, v5, 0);
        if (v1 != 0) {
            v1 = a3->add_replacement(local_19c__0, 2007, v3 * 110 + *(s32 *)g_00ae23bc);
        }
    } else {
        Money o_frame(v14);
        format_money_amount(local_1d0, 50, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
        format_name_by_indexes(v7, v6, v5, local_19c__0, 400, 1, v3);
        s32 v8 = v9 * 581;
        s32 v10 = v11 * 581;
        format_text(text_buffer, g_00a9e1cc, clubs[v13].short_name_gender, clubs[v13].short_name_gender, 100, *(s8 *)((s32)clubs + v10 + 82), *(s8 *)((s32)clubs + v10 + 82), clubs[v9].short_name_gender, clubs[v9].short_name_gender, clubs[v13].short_name, local_1d0, local_19c__0, &clubs->short_name[v10], clubs[v9].short_name);
        a3->set_text(text_buffer);
        a3->add_replacement(clubs[v13].short_name, 2005, (s32)&clubs[v13]);
        a3->add_replacement(&clubs->short_name[v10], 2005, v10 + (s32)clubs);
        a3->add_replacement(&clubs->short_name[v8], 2005, v8 + (s32)clubs);
        v1 = (char *)matches_person_identity((Person *)(v3 * 110 + *(s32 *)g_00ae23bc), v7, v6, v5, 0);
        if (v1 != 0) {
            v1 = a3->add_replacement(local_19c__0, 2007, v3 * 110 + *(s32 *)g_00ae23bc);
        }
    }
    return v1;
}
