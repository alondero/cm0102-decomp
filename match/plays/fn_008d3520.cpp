#include "game.h"
struct T {

};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
extern "C" s32 *memset(s32 *, s32, u32);
void before() {}

void TransferManager::compose_offer_news(NewsObject2 *a1, s32 a2, CompText *a3)
{
    u8 whole_frame[2040];
    u32 o_local_100018_plain[1];
    char frame__68[20];
    s32 local_100010;
    s32 v1;
    s32 v2;
    char *v3;
    Club *v4;
    Club *v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    Person *v11;
    s32 v12;
    char *v13;
    s32 v14;
    s32 v15;
    char *v16;
    Club *v17;
    Club *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s8 v34;
    s32 v35;
    s8 v36;
    s32 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    s8 v41;
    s32 v42;
    s32 v43;
    Date *v44;
    u16 v45;
    s16 v46;
    s32 v47;
    Date *v48;
    s32 v49;
    s32 v50;
    s8 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    char *v55;
    Club *v56;
    s8 v57;
    s8 v58;
    s8 v59;
    s8 v60;
    s8 v61;
    s8 v62;
    Person *v63;
    s8 v64;
    TransferOffer *v65;
    s32 v66;
    TransferManager *v67;
    s32 v68;
    s32 v69;
    s16 v70;
    Person *v71;
    s32 v72;
    v72 = current_page * 768;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 10) = 24;
    *(s32 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 6) = *(s32 *)((u32)page_managers + v72);
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 3) = ((NewsObject *)a1)->get_value(9);
    if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 3) == 0) {
        v68 = ((NewsObject *)a1)->get_value(6);
        v71 = (Person *)((NewsObject *)a1)->get_value(7);
        v67 = (TransferManager *)(g_00de1f54);
        if (v68 < v67->offer_total) {
            v66 = *(s32 *)v67 + v68 * 4;
        } else {
            v66 = *(s32 *)v67;
        }
        v65 = (TransferOffer *)*(s32 *)v66;
        if (v65 != 0 && v65->field_24 == v71) {
            v64 = v65->status;
            if (v64 != 0) {
                v70 = current_page;
                v69 = a1->news_id;
                *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 3) = v64;
                ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + v70 * 768), v69, 9, v64, (s32)a1);
            }
        }
    }
    if (a2 != 0) {
        *(s8 *)&whole_frame[528] = *(s8 *)empty_text;
        memset((s32 *)*(u8 (*)[399])(s32)&whole_frame[529], 0, 399);
        v15 = ((NewsObject *)a1)->get_value(0);
        v18 = (Club *)((NewsObject *)a1)->get_value(1);
        v17 = (Club *)((NewsObject *)a1)->get_value(2);
        v16 = (char *)((NewsObject *)a1)->get_value(3);
        v21 = ((NewsObject *)a1)->get_value(4);
        v19 = ((NewsObject *)a1)->get_value(5);
        v22 = ((NewsObject *)a1)->get_value(8);
        local_100010 = ((NewsObject *)a1)->get_value(10);
        *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 5) = ((NewsObject *)a1)->get_value(11);
        v46 = ((NewsObject *)a1)->get_value(12);
        v45 = ((NewsObject *)a1)->get_value(13);
        v25 = ((NewsObject *)a1)->get_value(14);
        *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 4) = ((NewsObject *)a1)->get_value(15);
        *(s8 *)*(u8 (*)[14])(s32)&whole_frame[6] = ((NewsObject *)a1)->get_value(16);
        v35 = ((NewsObject *)a1)->get_value(17);
        *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 2) = ((NewsObject *)a1)->get_value(18);
        v10 = ((NewsObject *)a1)->get_value(23);
        if (v19 != -1) {
            v63 = clubs[v19].manager;
            if (v63 == 0 || (s32)v63 != *(s32 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 6)) {
                *(s32 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 6) = 1;
                goto L14_l;
            }
        }
        *(s32 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 6) = 0;
    L14_l:;
        ;
        if (v10 != 0) {
            *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 1) = 0;
            v51 = v10;
            while (1) {
                v62 = v51;
                if (v51 >= 3) {
                    v62 = 3;
                }
                if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 1) < v62) {
                    v52 = ((NewsObject *)a1)->get_value((*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 10))++);
                    v54 = *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 1);
                    v59 = *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 10);
                    v60 = v59 + 1;
                    *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[504] + v54 * 4) = *(s32 *)g_00ae23bc + v52 * 110;
                    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 10) = v60;
                    *(s32 *)&frame__68 = ((NewsObject *)a1)->get_value(v59);
                    *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[516] + v54 * 4) = *(s32 *)&frame__68;
                    v56 = (Club *)((NewsObject *)a1)->get_value((*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 10))++);
                    *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[492] + v54 * 4) = (s32)v56;
                    v55 = (char *)((NewsObject *)a1)->get_value((*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 10))++);
                    v53 = v54 * 3;
                    *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[480] + v54 * 4) = (s32)v55;
                    format_name_by_indexes((Club *)*(s32 *)&frame__68, v56, v55, (char *)((u32)*(u8 (*)[300])(s32)&whole_frame[1128] + v54 * 12 + v53 * 96), 300, 1, v52);
                    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 1) += 1;
                    v51 = v10;
                } else {
                    break;
                }
            }
            if (v51 == 1) {
                strcpy((char *)&whole_frame[528], (char *)(s8 *)(u32)*(u8 (*)[300])(s32)&whole_frame[1128]);
            } else if (v51 == 2) {
                format_text((char *)&whole_frame[528], g_00a91c40, (u32)*(u8 (*)[300])(s32)&whole_frame[1128], (u32)*(u8 (*)[300])(s32)&whole_frame[1428]);
            } else if (v51 == 3) {
                format_text((char *)&whole_frame[528], g_00a91bc0, (u32)*(u8 (*)[300])(s32)&whole_frame[1128], (u32)*(u8 (*)[300])(s32)&whole_frame[1428], (u32)*(u8 (*)[300])(s32)&whole_frame[1728]);
            } else {
                {
                    write_number_word(v10, (char *)(u32)*(u8 (*)[52])(s32)&whole_frame[428], 50, 1);
                    format_text((char *)&whole_frame[528], g_00a91ba0, (u32)*(u8 (*)[52])(s32)&whole_frame[428]);
                }
            }
        }
        format_name_by_indexes(v18, v17, v16, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[128], 300, 1, v15);
        *(s8 *)&frame__68 = ((NewsObject *)a1)->get_value(*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 10));
        if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 5) != 0) {
            v50 = *(s32 *)&frame__68;
            v49 = (s32)format_job_title(v50, 0, 0, (u32)*(u8 (*)[14])(s32)&whole_frame[6]);
            Money o_frame_0(v49);
            if (is_not_player_job(v50) != 0 && v49 != 0) {
                if (v19 > -1) {
                    format_text(text_buffer, g_00a91afc, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, *(s8 *)*(u8 (*)[14])(s32)&whole_frame[6], *(s8 *)*(u8 (*)[14])(s32)&whole_frame[6], clubs[v21].name, clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128], *(s32 *)&o_frame_0);
                } else {
                    format_text(text_buffer, g_00a91a80, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)*(u8 (*)[14])(s32)&whole_frame[6], *(s8 *)*(u8 (*)[14])(s32)&whole_frame[6], clubs[v21].name, (u32)*(u8 (*)[300])(s32)&whole_frame[128], v49);
                }
            } else if (*(s32 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 6) != 0) {
                if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 4) != 1 && *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 4) != 3) {
                    if (v45 > 0) {
                        Date o_frame_c(v46, v45);
                        v48 = (Date *)(u32)&o_frame_c;
                        {
                            v48->format_long_weekday_date((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[928], 200, 255);
                            if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 2) == 3) {
                                format_text(text_buffer, g_00a91980, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, 100, clubs[v21].name, clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128], (u32)*(u8 (*)[200])(s32)&whole_frame[928]);
                            } else {
                                v47 = v19 * 9;
                                if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 2) == 5) {
                                    format_text(text_buffer, g_00a91870, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v47 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v47 * 64 + 82), 100, clubs[v21].name, (s32)clubs + v19 * 5 + v47 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128], (u32)*(u8 (*)[200])(s32)&whole_frame[928]);
                                } else {
                                    format_text(text_buffer, g_00a91794, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v47 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v47 * 64 + 82), clubs[v21].name, (s32)clubs + v19 * 5 + v47 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                                }
                            }
                        }
                    } else {
                        format_text(text_buffer, g_00a91708, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                    }
                } else {
                    format_text(text_buffer, g_00a91668, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                }
            } else if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 4) != 1 && *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 4) != 3) {
                if (v45 > 0) {
                    Date o_frame_7c(v46, v45);
                    v44 = (Date *)(u32)&o_frame_7c;
                    {
                        char local_458_2[200];
                        v44->format_long_weekday_date(local_458_2, 200, 255);
                        if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 2) == 3) {
                            format_text(text_buffer, g_00a91590, clubs[v21].name_gender, clubs[v21].name_gender, 100, clubs[v21].name, (u32)*(u8 (*)[300])(s32)&whole_frame[128], local_458_2);
                        } else {
                            v43 = v21 * 9;
                            if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 2) == 5) {
                                format_text(text_buffer, g_00a914a8, *(s8 *)(v21 * 5 + v43 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v43 * 64 + (s32)clubs + 55), 100, &clubs->name[v21 * 5 + v43 * 64], (u32)*(u8 (*)[300])(s32)&whole_frame[128], local_458_2);
                            } else {
                                format_text(text_buffer, g_00a913f4, *(s8 *)(v21 * 5 + v43 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v43 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v43 * 64], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            }
                        }
                    }
                } else {
                    format_text(text_buffer, g_00a91390, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v21].name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                }
            } else {
                format_text(text_buffer, g_00a91314, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v21].name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
            }
        } else {
            v42 = local_100010;
            if (v42 > v22) {
                *(s32 *)&o_local_100018_plain = v42;
                format_money_amount((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[68], 50, ((Cash *)(u8 *)&o_local_100018_plain)->get_converted_amount(6), 6);
                Money o_frame_64(v22);
                {
                    char local_64c_2[52];
                    format_money_amount(local_64c_2, 50, ((Cash *)(u8 *)&o_frame_64)->get_converted_amount(6), 6);
                    if (v10 == 0) {
                        if (*(s32 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 6) != 0) {
                            if (v25 == 1) {
                                format_text(text_buffer, g_00a91260, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                                goto L157_l;
                            }
                            if (v25 == 2) {
                                format_text(text_buffer, g_00a911b4, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                                goto L157_l;
                            }
                            v41 = *(s8 *)*(u8 (*)[14])(s32)&whole_frame[6];
                            if ((s8)(v41 & 3) != 0) {
                                if (v35 != -1) {
                                    format_text(text_buffer, g_00a910ec, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v35].name_gender, clubs[v35].name_gender, clubs[v21].name, clubs[v35].name, (u32)*(u8 (*)[300])(s32)&whole_frame[128], local_64c_2);
                                    goto L157_l;
                                }
                                format_text(text_buffer, g_00a9101c, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, local_64c_2, clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                                goto L157_l;
                            }
                            v40 = v19 * 9;
                            if ((s8)(v41 & 2) != 0) {
                                format_text(text_buffer, g_00a9101c, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v40 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v40 * 64 + 82), clubs[v21].name, local_64c_2, (s32)clubs + v19 * 5 + v40 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                                goto L157_l;
                            }
                        } else {
                            if (v25 == 1) {
                                format_text(text_buffer, g_00a90f8c, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                                goto L156_l;
                            }
                            if (v25 == 2) {
                                format_text(text_buffer, g_00a90f08, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                                goto L156_l;
                            }
                            v39 = *(s8 *)*(u8 (*)[14])(s32)&whole_frame[6];
                            if ((s8)(v39 & 1) != 0) {
                                if ((s8)(v39 & 2) != 0) {
                                    if (v35 != -1) {
                                        format_text(text_buffer, g_00a910ec, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v35].name_gender, clubs[v35].name_gender, clubs[v21].name, clubs[v35].name, (u32)*(u8 (*)[300])(s32)&whole_frame[128], local_64c_2);
                                        goto L157_l;
                                    }
                                } else {
                                    goto L77_l;
                                }
                            } else if ((s8)(v39 & 2) == 0) {
                                goto L77_l;
                            }
                            format_text(text_buffer, g_00a90e3c, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, local_64c_2, clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            goto L157_l;
                        L77_l:;
                            ;
                        }
                        format_text(text_buffer, g_00a90d98, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                }
                if (*(s32 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 6) != 0) {
                    if (v25 == 1) {
                        format_text(text_buffer, g_00a90ca8, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    v38 = v19 * 9;
                    if (v25 == 2) {
                        format_text(text_buffer, g_00a90bc4, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v38 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v38 * 64 + 82), clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (s32)clubs + v19 * 5 + v38 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    format_text(text_buffer, g_00a90ae4, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v38 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v38 * 64 + 82), clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (s32)clubs + v19 * 5 + v38 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                    goto L157_l;
                }
                if (v25 == 1) {
                    format_text(text_buffer, g_00a90a1c, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                    goto L157_l;
                }
                v37 = v21 * 9;
                if (v25 == 2) {
                    format_text(text_buffer, g_00a9095c, *(s8 *)(v21 * 5 + v37 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v37 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v37 * 64], (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                    goto L157_l;
                }
                format_text(text_buffer, g_00a908a0, *(s8 *)(v21 * 5 + v37 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v37 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v37 * 64], (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                goto L157_l;
            }
            {
            {
            Money o_local_100018(v22);
            format_money_amount((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[68], 50, ((Cash *)(u8 *)&o_local_100018)->get_converted_amount(6), 6);
            }
            if (v10 == 0) {
                v32 = *(s32 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 6);
                if (v22 > 0) {
                    if (v32 != 0) {
                        if (v25 == 1) {
                            format_text(text_buffer, g_00a907f0, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            goto L157_l;
                        }
                        if (v25 == 2) {
                            format_text(text_buffer, g_00a90748, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            goto L157_l;
                        }
                        v34 = *(s8 *)*(u8 (*)[14])(s32)&whole_frame[6];
                        v36 = v34 & 1;
                        if (v36 != 0 && (s8)(v34 & 2) != 0) {
                            if (v35 != -1) {
                                format_text(text_buffer, g_00a90674, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v35].name_gender, clubs[v35].name_gender, clubs[v21].name, clubs[v35].name, (u32)*(u8 (*)[300])(s32)&whole_frame[128], (u32)*(u8 (*)[52])(s32)&whole_frame[68]);
                                goto L157_l;
                            }
                            format_text(text_buffer, g_00a905b0, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            goto L157_l;
                        }
                        if (v36 != 0 && v35 != -1 && v22 >= 0x7a120) {
                            format_text(text_buffer, g_00a910ec, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v35].name_gender, clubs[v35].name_gender, clubs[v21].name, clubs[v35].name, (u32)*(u8 (*)[300])(s32)&whole_frame[128], (u32)*(u8 (*)[52])(s32)&whole_frame[68]);
                            goto L157_l;
                        }
                        v33 = v19 * 9;
                        if ((s8)(v34 & 2) != 0) {
                            format_text(text_buffer, g_00a905b0, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v33 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v33 * 64 + 82), clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], (s32)clubs + v19 * 5 + v33 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            goto L157_l;
                        }
                        format_text(text_buffer, g_00a9050c, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v33 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v33 * 64 + 82), clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], (s32)clubs + v19 * 5 + v33 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    if (v25 == 1) {
                        format_text(text_buffer, g_00a90480, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                    } else {
                        v24 = v21 * 9;
                        if (v25 == 2) {
                            format_text(text_buffer, g_00a903fc, *(s8 *)(v21 * 5 + v24 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v24 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v24 * 64], (u32)*(u8 (*)[52])(s32)&whole_frame[68], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        } else {
                            format_text(text_buffer, g_00a90380, *(s8 *)(v21 * 5 + v24 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v24 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v24 * 64], (u32)*(u8 (*)[52])(s32)&whole_frame[68], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        }
                    }
                } else {
                    if (v32 != 0) {
                        if (v25 == 1) {
                            format_text(text_buffer, g_00a902f0, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            goto L157_l;
                        }
                        v31 = v19 * 9;
                        if (v25 == 2) {
                            format_text(text_buffer, g_00a90268, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v31 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v31 * 64 + 82), clubs[v21].name, (s32)clubs + v19 * 5 + v31 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            goto L157_l;
                        }
                        format_text(text_buffer, g_00a901e4, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v31 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v31 * 64 + 82), clubs[v21].name, (s32)clubs + v19 * 5 + v31 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    if (v25 == 1) {
                        format_text(text_buffer, g_00a90178, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v21].name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    v30 = v21 * 9;
                    if (v25 == 2) {
                        format_text(text_buffer, g_00a90114, *(s8 *)(v21 * 5 + v30 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v30 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v30 * 64], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    format_text(text_buffer, g_00a900b4, *(s8 *)(v21 * 5 + v30 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v30 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v30 * 64], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                }
            } else {
                v27 = *(s32 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 6);
                if (v22 > 0) {
                    if (v27 != 0) {
                        if (v25 == 1) {
                            format_text(text_buffer, g_00a8ffc8, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            goto L157_l;
                        }
                        v29 = v19 * 9;
                        if (v25 == 2) {
                            format_text(text_buffer, g_00a8fee4, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v29 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v29 * 64 + 82), clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (s32)clubs + v19 * 5 + v29 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                            goto L157_l;
                        }
                        format_text(text_buffer, g_00a8fe08, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v29 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v29 * 64 + 82), clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (s32)clubs + v19 * 5 + v29 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    if (v25 == 1) {
                        format_text(text_buffer, g_00a8fd40, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v21].name, (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    v28 = v21 * 9;
                    if (v25 == 2) {
                        format_text(text_buffer, g_00a8fc84, *(s8 *)(v21 * 5 + v28 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v28 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v28 * 64], (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    format_text(text_buffer, g_00a8fbcc, *(s8 *)(v21 * 5 + v28 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v28 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v28 * 64], (u32)*(u8 (*)[52])(s32)&whole_frame[68], &whole_frame[528], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                    goto L157_l;
                }
                if (v27 != 0) {
                    if (v25 == 1) {
                        format_text(text_buffer, g_00a8faf4, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v21].name, &whole_frame[528], clubs[v19].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    v26 = v19 * 9;
                    if (v25 == 2) {
                        format_text(text_buffer, g_00a8fa28, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v26 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v26 * 64 + 82), clubs[v21].name, &whole_frame[528], (s32)clubs + v19 * 5 + v26 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                        goto L157_l;
                    }
                    format_text(text_buffer, g_00a8f960, clubs[v21].name_gender, clubs[v21].name_gender, *(s8 *)((s32)clubs + v19 * 5 + v26 * 64 + 82), *(s8 *)((s32)clubs + v19 * 5 + v26 * 64 + 82), clubs[v21].name, &whole_frame[528], (s32)clubs + v19 * 5 + v26 * 64 + 56, (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                    goto L157_l;
                }
                if (v25 == 1) {
                    format_text(text_buffer, g_00a8f8b0, clubs[v21].name_gender, clubs[v21].name_gender, clubs[v21].name, &whole_frame[528], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                } else {
                    v23 = v21 * 9;
                    if (v25 == 2) {
                        format_text(text_buffer, g_00a8f808, *(s8 *)(v21 * 5 + v23 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v23 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v23 * 64], &whole_frame[528], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                    } else {
                        format_text(text_buffer, g_00a8f764, *(s8 *)(v21 * 5 + v23 * 64 + (s32)clubs + 55), *(s8 *)(v21 * 5 + v23 * 64 + (s32)clubs + 55), &clubs->name[v21 * 5 + v23 * 64], &whole_frame[528], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
                    }
                }
            }
            }
        L156_l:;
            ;
        L157_l:;
            ;
        }
        v20 = v21 * 581;
        a3->set_text(text_buffer);
        if (*(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 5) != 0 && v22 != 0) {
            Money o_frame_60(v22);
            format_money_amount((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[68], 50, ((Cash *)(u8 *)&o_frame_60)->get_converted_amount(6), 6);
            format_text(text_buffer, g_00a8f6ec, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v19].short_name, (u32)*(u8 (*)[52])(s32)&whole_frame[68]);
        } else {
            v8 = *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[6] + 3);
            if (v8 == 1) {
                format_text(text_buffer, g_00a8f6a0, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v19].short_name);
            } else if (v8 == 5) {
                format_text(text_buffer, g_00a8f660, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v19].short_name);
            } else if (v8 == 2) {
                format_text(text_buffer, g_00a8f620, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v19].short_name);
            } else if (v8 == 17) {
                format_text(text_buffer, g_00a8f5d4, clubs[v19].short_name_gender, clubs[v19].short_name_gender, clubs[v19].short_name);
            } else {
                text_buffer[0] = 0;
                goto L170_l;
            }
        }
        if (text_buffer[0] != 0) {
            a3->append_text(text_buffer);
        }
    L170_l:;
        ;
        a3->add_replacement(&clubs->name[v20], 2005, v20 + (s32)clubs);
        if (v19 != -1) {
            a3->add_replacement(clubs[v19].short_name, 2005, (s32)&clubs[v19]);
        }
        v14 = v15 * 110;
        if (matches_person_identity((Person *)(v14 + *(s32 *)g_00ae23bc), v18, v17, v16, 0) != 0) {
            a3->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[128], 2007, v14 + *(s32 *)g_00ae23bc);
        }
        if (v10 != 0 && v10 <= 3 && v10 > 0) {
            v12 = 0;
            v9 = v10;
            v13 = (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[1128];
            do {
                v11 = (Person *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[504] + v12);
                if (matches_person_identity(v11, (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[516] + v12), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[492] + v12), (char *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[480] + v12), 0) != 0) {
                    a3->add_replacement(v13, 2007, (s32)v11);
                }
                v12 += 4;
                v13 += 300;
                v9--;
            } while (v9 != 0);
        }
    } else {
        v2 = ((NewsObject *)a1)->get_value(0);
        v5 = (Club *)((NewsObject *)a1)->get_value(1);
        v4 = (Club *)((NewsObject *)a1)->get_value(2);
        v3 = (char *)((NewsObject *)a1)->get_value(3);
        v7 = ((NewsObject *)a1)->get_value(4);
        format_name_by_indexes(v5, v4, v3, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[128], 300, 5, v2);
        v6 = v7 * 581;
        format_text(text_buffer, g_00a8f578, *(s8 *)(v6 + (s32)clubs + 82), *(s8 *)(v6 + (s32)clubs + 82), &clubs->short_name[v6], (u32)*(u8 (*)[300])(s32)&whole_frame[128]);
        a3->set_text(text_buffer);
        a3->add_replacement(&clubs->short_name[v6], 2005, v6 + (s32)clubs);
        v1 = v2 * 110;
        if (matches_person_identity((Person *)(v1 + *(s32 *)g_00ae23bc), v5, v4, v3, 0) != 0) {
            a3->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[128], 2007, v1 + *(s32 *)g_00ae23bc);
        }
    }
}
