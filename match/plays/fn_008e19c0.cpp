#include "game.h"
struct T {

};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
#pragma pack(1)
void before() {}

char *TransferManager::compose_loan_offer_news(NewsObject2 *a1, s32 a2, CompText *a3)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[300];
        char text_130[100];
        char text_194[200];
        u8 unused_25c[12];
    } frame;
    char *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    char *v6;
    Club *v7;
    Club *v8;
    s32 v9;
    s32 v10;
    char *v11;
    Club *v12;
    Club *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s8 v19;
    TransferOffer *v20;
    TransferOffer **v21;
    s32 v22;
    TransferManager *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    Date *v29;
    s16 v30;
    s16 v31;
    Person *v32;
    v18 = ((NewsObject *)a1)->get_value(9);
    if (v18 == 0) {
        v22 = ((NewsObject *)a1)->get_value(6);
        v32 = (Person *)((NewsObject *)a1)->get_value(7);
        v23 = (TransferManager *)(g_00de1f54);
        v21 = (TransferOffer **)*(s32 *)v23;
        if (v22 < v23->offer_total) {
            v21 = &v21[v22];
        }
        v20 = *v21;
        if (v20 != 0 && v20->field_24 == v32) {
            v19 = v20->status;
            if (v19 != 0) {
                ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), a1->news_id, 9, v19, (s32)a1);
                v18 = v19;
            }
        }
    }
    if (a2 != 0) {
        v5 = ((NewsObject *)a1)->get_value(0);
        v13 = (Club *)((NewsObject *)a1)->get_value(1);
        v12 = (Club *)((NewsObject *)a1)->get_value(2);
        v11 = (char *)((NewsObject *)a1)->get_value(3);
        v17 = ((NewsObject *)a1)->get_value(4);
        v15 = ((NewsObject *)a1)->get_value(5);
        v25 = ((NewsObject *)a1)->get_value(8);
        v31 = ((NewsObject *)a1)->get_value(10);
        v30 = ((NewsObject *)a1)->get_value(11);
        v24 = ((NewsObject *)a1)->get_value(12);
        v14 = v15 * 581;
        v26 = *(s32 *)((u32)page_managers + current_page * 768);
        v27 = *(s32 *)(v14 + (s32)clubs + 207);
        if (v27 != 0) {
            v28 = 0;
            if (v27 == v26) {
                goto L12_l;
            }
        }
        v28 = 1;
    L12_l:;
        ;
        format_name_by_indexes(v13, v12, v11, frame.text_4, 300, 1, v5);
        Search o_frame_8;
        *(s32 *)((u8 *)&o_frame_8 + 12) = v25;
        ((StaffContracts *)&o_frame_8)->format_wage(frame.text_130, 2, 2);
        {
        Date o_frame_0(v31, v30);
        v29 = (Date *)(u32)&o_frame_0;
        v29->format_long_weekday_date(frame.text_194, 200, 255);
        }
        if (v28 != 0) {
            format_text(text_buffer, g_00a9c550, clubs[v17].short_name_gender, clubs[v17].short_name_gender, *(s8 *)(v14 + (s32)clubs + 82), *(s8 *)(v14 + (s32)clubs + 82), 100, clubs[v17].short_name, &clubs->short_name[v14], frame.text_4, frame.text_194);
        } else {
            format_text(text_buffer, g_00a9c4c0, clubs[v17].short_name_gender, clubs[v17].short_name_gender, 100, clubs[v17].short_name, frame.text_4, frame.text_194);
        }
        v16 = v17 * 581;
        a3->set_text(text_buffer);
        if (v27 == v26 && v25 > 0) {
            if (v25 == v24) {
                format_text(text_buffer, g_00a9c484);
            } else {
                format_text(text_buffer, g_00a9c42c, frame.text_130);
            }
            a3->append_text(text_buffer);
        }
        if (v18 != 15 && v18 != 8) {
            if (v18 == 2) {
                format_text(text_buffer, g_00a8f620, *(s8 *)(v14 + (s32)clubs + 82), *(s8 *)(v14 + (s32)clubs + 82), &clubs->short_name[v14]);
            } else if (v18 == 1) {
                format_text(text_buffer, g_00a8f6a0, *(s8 *)(v14 + (s32)clubs + 55), *(s8 *)(v14 + (s32)clubs + 55), &clubs->name[v14]);
            } else {
                text_buffer[0] = 0;
                goto L35_l;
            }
        } else {
            format_text(text_buffer, g_00a8f660, *(s8 *)(v14 + (s32)clubs + 82), *(s8 *)(v14 + (s32)clubs + 82), &clubs->short_name[v14]);
        }
        if (text_buffer[0] != 0) {
            a3->append_text(text_buffer);
        }
    L35_l:;
        ;
        a3->add_replacement(&clubs->short_name[v16], 2005, (s32)clubs + v16);
        a3->add_replacement(&clubs->short_name[v14], 2005, v14 + (s32)clubs);
        v4 = v5 * 110;
        v1 = (char *)matches_person_identity((Person *)(v4 + *(s32 *)g_00ae23bc), v13, v12, v11, 0);
        if (v1 != 0) {
            v1 = a3->add_replacement(frame.text_4, 2007, v4 + *(s32 *)g_00ae23bc);
        }
    } else {
        v3 = ((NewsObject *)a1)->get_value(0);
        v8 = (Club *)((NewsObject *)a1)->get_value(1);
        v7 = (Club *)((NewsObject *)a1)->get_value(2);
        v6 = (char *)((NewsObject *)a1)->get_value(3);
        v10 = ((NewsObject *)a1)->get_value(4);
        format_name_by_indexes(v8, v7, v6, frame.text_4, 300, 5, v3);
        v9 = v10 * 581;
        format_text(text_buffer, g_00a9c3d4, *(s8 *)(v9 + (s32)clubs + 82), *(s8 *)(v9 + (s32)clubs + 82), &clubs->short_name[v9], frame.text_4);
        a3->set_text(text_buffer);
        a3->add_replacement(&clubs->short_name[v9], 2005, v9 + (s32)clubs);
        v2 = v3 * 110;
        v1 = (char *)matches_person_identity((Person *)(v2 + *(s32 *)g_00ae23bc), v8, v7, v6, 0);
        if (v1 != 0) {
            v1 = a3->add_replacement(frame.text_4, 2007, v2 + *(s32 *)g_00ae23bc);
        }
    }
    return v1;
}
