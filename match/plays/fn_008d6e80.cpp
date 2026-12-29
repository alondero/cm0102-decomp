#include "game.h"
struct T {

};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
void before() {}

void TransferManager::compose_counter_offer_news(NewsObject2 *a1, s32 a2, CompText *a3)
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
        char text_358[300];
        char text_484[300];
        char text_5b0[300];
        u8 unused_6dc[12];
    } frame;
    char frame__0[28];
    s32 v1;
    s32 v2;
    char *v3;
    Club *v4;
    Club *v5;
    Club *v6;
    s32 v7;
    s32 v8;
    s8 v9;
    TransferOffer *v10;
    TransferOffer **v11;
    s32 v12;
    TransferManager *v13;
    u8 v14;
    s32 v15;
    s8 v16;
    Person *v17;
    s32 v18;
    char *v19;
    s32 v20;
    char *v21;
    Club *v22;
    Club *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s8 v30;
    s32 v31;
    s8 v32;
    char *v33;
    Club *v34;
    Club *v35;
    s8 v36;
    s8 v37;
    s8 v38;
    Person *v39;
    v36 = 14;
    v2 = ((NewsObject *)a1)->get_value(0);
    v6 = (Club *)((NewsObject *)a1)->get_value(4);
    v14 = ((NewsObject *)a1)->get_value(11);
    v8 = v14;
    if (v14 == 1) {
        v12 = ((NewsObject *)a1)->get_value(6);
        v39 = (Person *)((NewsObject *)a1)->get_value(7);
        v13 = (TransferManager *)g_00de1f54;
        v11 = (TransferOffer **)v13->field_0;
        if (v12 < v13->offer_total) {
            v11 = &v11[v12];
        }
        v10 = *v11;
        if (v10 != 0 && v10->field_24 == v39) {
            v9 = v10->status;
            if (v9 != 1) {
                v8 = (u8)v9;
                ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), a1->news_id, 11, v9, 0);
            }
        } else if (v10 != 0 && v2 == (s32)v10->person_id && v6 == v10->buying_club_id) {
            v8 = 0;
            ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), a1->news_id, 11, 0, 0);
        } else {
            v8 = 4;
            ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), a1->news_id, 11, 4, 0);
        }
    }
    if (a2 != 0) {
        frame.part_1c8 = *(s8 *)empty_text;
        memset((s32 *)frame.text_1c9, 0, 399);
        v23 = (Club *)((NewsObject *)a1)->get_value(1);
        v22 = (Club *)((NewsObject *)a1)->get_value(2);
        v21 = (char *)((NewsObject *)a1)->get_value(3);
        v25 = ((NewsObject *)a1)->get_value(5);
        v28 = ((NewsObject *)a1)->get_value(10);
        *(s32 *)&frame__0 = ((NewsObject *)a1)->get_value(12);
        v16 = ((NewsObject *)a1)->get_value(13);
        if (v16 != 0) {
            v32 = 0;
            v30 = v16;
            while (1) {
                v38 = v30;
                if (v30 >= 3) {
                    v38 = 3;
                }
                if (v32 < v38) {
                    v31 = ((NewsObject *)a1)->get_value(v36);
                    frame.list_10[v32] = *(s32 *)g_00ae23bc + v31 * 110;
                    v35 = (Club *)((NewsObject *)a1)->get_value((s8)(v36 + 1));
                    frame.list_28[v32] = (s32)v35;
                    v34 = (Club *)((NewsObject *)a1)->get_value((s8)(v36 + 2));
                    frame.list_4[v32] = (s32)v34;
                    v37 = v36 + 4;
                    v33 = (char *)((NewsObject *)a1)->get_value((s8)(v36 + 3));
                    frame.list_1c[v32] = (s32)v33;
                    format_name_by_indexes(v35, v34, v33, (char *)((u32)frame.text_358 + v32 * 300), 300, 1, v31);
                    v32++;
                    v36 = v37;
                    v30 = v16;
                } else {
                    break;
                }
            }
            if (v30 == 1) {
                strcpy((char *)&frame.part_1c8, frame.text_358);
            } else if (v30 == 2) {
                format_text((char *)&frame.part_1c8, g_00a91c40, frame.text_358, frame.text_484);
            } else if (v30 == 3) {
                format_text((char *)&frame.part_1c8, g_00a91bc0, frame.text_358, frame.text_484, frame.text_5b0);
            } else {
                write_number_word(v30, frame.text_68, 50, 1);
                format_text((char *)&frame.part_1c8, g_00a91ba0, frame.text_68);
            }
        }
        format_name_by_indexes(v23, v22, v21, frame.text_9c, 300, 1, v2);
        v29 = *(s32 *)&frame__0;
        if (v29 > v28) {
            Money o_frame_20(v29);
            format_money_amount(frame.text_34, 50, ((Cash *)(u8 *)&o_frame_20)->get_converted_amount(6), 6);
            v27 = v25 * 9;
            if (v16 == 0) {
                format_text(text_buffer, g_00a94690, *(s8 *)((s32)clubs + v25 * 5 + v27 * 64 + 82), *(s8 *)((s32)clubs + v25 * 5 + v27 * 64 + 82), (s32)clubs + v25 * 5 + v27 * 64 + 56, frame.text_34, frame.text_9c);
            } else {
                format_text(text_buffer, g_00a945dc, *(s8 *)((s32)clubs + v25 * 5 + v27 * 64 + 82), *(s8 *)((s32)clubs + v25 * 5 + v27 * 64 + 82), (s32)clubs + v25 * 5 + v27 * 64 + 56, frame.text_34, &frame.part_1c8, frame.text_9c);
            }
        } else {
            Money o_frame_1c(v28);
            format_money_amount(frame.text_34, 50, ((Cash *)(u8 *)&o_frame_1c)->get_converted_amount(6), 6);
            if (v16 == 0) {
                if (v28 > 0) {
                    format_text(text_buffer, g_00a94570, clubs[v25].short_name_gender, clubs[v25].short_name_gender, clubs[v25].short_name, frame.text_34, frame.text_9c);
                } else {
                    format_text(text_buffer, g_00a94518, clubs[v25].short_name_gender, clubs[v25].short_name_gender, clubs[v25].short_name, frame.text_9c);
                }
            } else {
                v26 = v25 * 9;
                if (v28 > 0) {
                    format_text(text_buffer, g_00a94470, *(s8 *)((s32)clubs + v25 * 5 + v26 * 64 + 82), *(s8 *)((s32)clubs + v25 * 5 + v26 * 64 + 82), (s32)clubs + v25 * 5 + v26 * 64 + 56, frame.text_34, &frame.part_1c8, frame.text_9c);
                } else {
                    format_text(text_buffer, g_00a943dc, *(s8 *)((s32)clubs + v25 * 5 + v26 * 64 + 82), *(s8 *)((s32)clubs + v25 * 5 + v26 * 64 + 82), (s32)clubs + v25 * 5 + v26 * 64 + 56, &frame.part_1c8, frame.text_9c);
                }
            }
        }
        v24 = v25 * 581;
        a3->set_text(text_buffer);
        if ((s8)v8 == 3) {
            format_text(text_buffer, g_00a9439c, clubs[(s32)v6].short_name_gender, clubs[(s32)v6].short_name_gender, clubs[(s32)v6].short_name);
        } else if ((s8)v8 == 0) {
            format_text(text_buffer, g_00a94360, clubs[(s32)v6].short_name_gender, clubs[(s32)v6].short_name_gender, clubs[(s32)v6].short_name);
        } else {
            text_buffer[0] = 0;
            goto L50_l;
        }
        if (text_buffer[0] != 0) {
            a3->append_text(text_buffer);
        }
    L50_l:;
        ;
        a3->add_replacement(clubs[(s32)v6].short_name, 2005, (s32)&clubs[(s32)v6]);
        a3->add_replacement(&clubs->short_name[v24], 2005, (s32)clubs + v24);
        v20 = v2 * 110;
        if (matches_person_identity((Person *)(v20 + *(s32 *)g_00ae23bc), v23, v22, v21, 0) != 0) {
            a3->add_replacement(frame.text_9c, 2007, v20 + *(s32 *)g_00ae23bc);
        }
        if (v16 != 0 && v16 <= 3 && v16 > 0) {
            v15 = v16;
            v18 = 0;
            v19 = frame.text_358;
            do {
                v17 = (Person *)*(s32 *)((u32)frame.list_10 + v18);
                if (matches_person_identity(v17, (Club *)*(s32 *)((u32)frame.list_28 + v18), (Club *)*(s32 *)((u32)frame.list_4 + v18), (char *)*(s32 *)((u32)frame.list_1c + v18), 0) != 0) {
                    a3->add_replacement(v19, 2007, (s32)v17);
                }
                v18 += 4;
                v19 += 300;
                v15--;
            } while (v15 != 0);
        }
    } else {
        v5 = (Club *)((NewsObject *)a1)->get_value(1);
        v4 = (Club *)((NewsObject *)a1)->get_value(2);
        v3 = (char *)((NewsObject *)a1)->get_value(3);
        v7 = ((NewsObject *)a1)->get_value(5);
        format_name_by_indexes(v5, v4, v3, frame.text_9c, 300, 5, v2);
        format_text(text_buffer, g_00a94304, clubs[v7].short_name_gender, clubs[v7].short_name_gender, clubs[v7].short_name, frame.text_9c);
        a3->set_text(text_buffer);
        a3->add_replacement(clubs[(s32)v6].short_name, 2005, (s32)&clubs[(s32)v6]);
        v1 = v2 * 110;
        if (matches_person_identity((Person *)(v1 + *(s32 *)g_00ae23bc), v5, v4, v3, 0) != 0) {
            a3->add_replacement(frame.text_9c, 2007, v1 + *(s32 *)g_00ae23bc);
        }
    }
}
