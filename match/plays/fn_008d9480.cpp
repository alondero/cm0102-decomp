#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void TransferManager::compose_transfer_offer_news(s32 news, s32 full_text, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        s32 values[3];
        u8 unused_2[52];
        char text[400];
        char text_2[100];
        char text_3[400];
        char text_4[300];
        char text_5[400];
        char text_6[400];
        u8 unused_3[12];
    } frame;
    s32 value;
    s32 value_2;
    s32 buyer_id;
    s32 value_3;
    s32 person_id;
    s8 loan_flag;
    s8 value_4;
    s8 offer_stage;
    char *value_5;
    Club *value_6;
    Club *value_7;
    s8 count;
    s32 value_8;
    s8 rival_count;
    s32 seller_id;
    s32 value_9;
    Club *clubs_2;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    Club *club;
    Continent *continent;
    Nation *nation;
    s32 value_13;
    Club *club_2;
    Continent *continent_2;
    Nation *nation_2;
    float chance;
    s32 value_14;
    Club *club_3;
    Continent *continent_3;
    Nation *nation_3;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    char *value_18;
    Club *value_19;
    Club *value_20;
    s32 value_21;
    char *value_22;
    Club *value_23;
    Club *value_24;
    char *value_25;
    Club *value_26;
    Club *value_27;
    s32 value_28;
    s8 i;
    s32 value_29;
    person_id = ((NewsObject *)news)->get_value(0);
    value_7 = (Club *)((NewsObject *)news)->get_value(1);
    value_6 = (Club *)((NewsObject *)news)->get_value(2);
    value_5 = (char *)((NewsObject *)news)->get_value(3);
    seller_id = ((NewsObject *)news)->get_value(4);
    buyer_id = ((NewsObject *)news)->get_value(5);
    offer_stage = ((NewsObject *)news)->get_value(6);
    loan_flag = ((NewsObject *)news)->get_value(9);
    value_10 = ((NewsObject *)news)->get_value(10);
    value_11 = ((NewsObject *)news)->get_value(11);
    value_17 = ((NewsObject *)news)->get_value(12);
    value_20 = (Club *)((NewsObject *)news)->get_value(13);
    value_19 = (Club *)((NewsObject *)news)->get_value(14);
    value_18 = (char *)((NewsObject *)news)->get_value(15);
    value_2 = ((NewsObject *)news)->get_value(16);
    value_4 = ((NewsObject *)news)->get_value(17);
    value_12 = ((NewsObject *)news)->get_value(18);
    value_27 = (Club *)((NewsObject *)news)->get_value(19);
    value_26 = (Club *)((NewsObject *)news)->get_value(20);
    value_25 = (char *)((NewsObject *)news)->get_value(21);
    value_3 = ((NewsObject *)news)->get_value(22);
    value_24 = (Club *)((NewsObject *)news)->get_value(23);
    value_23 = (Club *)((NewsObject *)news)->get_value(24);
    value_22 = (char *)((NewsObject *)news)->get_value(25);
    value_9 = ((NewsObject *)news)->get_value(26);
    chance = (double)((NewsObject *)news)->get_value(27) * 0.0010000000474974513;
    rival_count = ((NewsObject *)news)->get_value(28);
    i = 0;
    while (1) {
        if (rival_count > 3) {
            value_29 = 3;
        } else {
            value_29 = rival_count;
        }
        if (i < (s8)value_29) {
            value_28 = ((NewsObject *)news)->get_value((s8)(i + 29));
            frame.values[i++] = (s32)&clubs[value_28];
        } else {
            break;
        }
    }
    if (value_12 > -1) {
        format_name_by_indexes(value_27, value_26, value_25, frame.text_6, 400, 1, value_12);
    }
    if (value_3 > -1) {
        format_name_by_indexes(value_24, value_23, value_22, frame.text_3, 400, 1, value_3);
    }
    *(s8 *)(u8 (*)[400])(s32)frame.text_5 = 0;
    if (full_text != 0) {
        format_name_by_indexes(value_7, value_6, value_5, frame.text, 400, 1, person_id);
        if (offer_stage != 2) {
            if (value_2 == -1) {
                if (offer_stage == 3) {
                    if (seller_id != -1) {
                        format_text(text_buffer, g_00a9696c, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.text, clubs[buyer_id].short_name);
                        goto L101_l;
                    }
                    format_text(text_buffer, g_00a968cc, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, frame.text, clubs[buyer_id].short_name);
                    goto L100_l;
                }
                if (offer_stage == 4) {
                    if (seller_id != -1) {
                        if (loan_flag == 1) {
                            value_21 = buyer_id * 9;
                            if (chance < 1.0) {
                                format_text(text_buffer, g_00a96828, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)((s32)clubs + buyer_id * 5 + value_21 * 64 + 82), *(s8 *)((s32)clubs + buyer_id * 5 + value_21 * 64 + 82), clubs[seller_id].short_name, frame.text, (s32)clubs + buyer_id * 5 + value_21 * 64 + 56);
                            } else {
                                format_text(text_buffer, g_00a96788, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)((s32)clubs + buyer_id * 5 + value_21 * 64 + 82), *(s8 *)((s32)clubs + buyer_id * 5 + value_21 * 64 + 82), clubs[seller_id].short_name, frame.text, (s32)clubs + buyer_id * 5 + value_21 * 64 + 56);
                            }
                        } else {
                            if (value_10 != value_11) {
                                format_money_amount(frame.text_2, 100, ((Cash *)(u8 *)(u32)&Money(value_10))->get_converted_amount(6), 6);
                                format_name_by_indexes(value_20, value_19, value_18, frame.text_4, 300, 1, value_17);
                                format_text(text_buffer, g_00a9663c, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name, frame.text, clubs[buyer_id].short_name, clubs[seller_id].short_name, frame.text_4, frame.text_2);
                                value_16 = value_17 * 110;
                                if (matches_person_identity((Person *)(value_16 + *(s32 *)g_00ae23bc), value_20, value_19, value_18, 0) != 0) {
                                    comp_text->add_replacement(frame.text_4, 2007, value_16 + *(s32 *)g_00ae23bc);
                                }
                            } else {
                                if (build_refusal_reasons(seller_id, buyer_id, value_12, value_3, value_9, chance, frame.text_5) != 0 && chance > 1.25) {
                                    format_text(text_buffer, g_00a9657c, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.text, clubs[buyer_id].short_name, frame.text_5);
                                } else {
                                    format_text(text_buffer, g_00a964d8, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.text, clubs[buyer_id].short_name);
                                }
                            }
                        }
                    } else {
                        format_text(text_buffer, g_00a96464, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, frame.text, clubs[buyer_id].short_name);
                        goto L100_l;
                    }
                }
                goto L101_l;
            }
        } else if (value_2 == -1) {
            goto L33_l;
        }
        loan_flag = value_4 == 6;
        buyer_id = value_2;
    L33_l:;
        ;
        if (seller_id != -1) {
            if (loan_flag == 1) {
                if (chance < 5.5 && (value_9 & 0x20000) != 0) {
                    format_text(text_buffer, g_00a963a4, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.text, clubs[buyer_id].short_name);
                    goto L101_l;
                }
                format_text(text_buffer, g_00a9630c, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.text, clubs[buyer_id].short_name);
                goto L101_l;
            }
            value_14 = value_9 & 16;
            if (value_14 != 0 && (s8)(value_9 & 8) != 0 && (value_9 & 0x4000) != 0) {
                format_text(text_buffer, g_00a96210, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, frame.text, clubs[buyer_id].short_name, clubs[seller_id].short_name);
                goto L101_l;
            }
            value_15 = value_14;
            if (value_14 != 0) {
                if ((value_9 & 0x4000) != 0) {
                    format_text(text_buffer, g_00a96110, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.text, clubs[buyer_id].short_name);
                    goto L101_l;
                }
                value_15 = value_14;
            }
            clubs_2 = clubs;
            if (value_15 != 0 && (value_9 & 0x200000) != 0) {
                club_3 = &clubs_2[buyer_id];
                nation_3 = club_3->nation;
                if (nation_3 != 0) {
                    continent_3 = nation_3->continent;
                    if (continent_3 != 0) {
                        if (*(s32 *)continent_3 == g_009cfa10) {
                            format_text(text_buffer, g_00a96018, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, club_3->short_name_gender, club_3->short_name_gender, clubs_2[seller_id].short_name, frame.text, club_3->short_name);
                            goto L101_l;
                        }
                    }
                }
            }
            if (value_14 == 0 && chance <= 10.5) {
                value_13 = value_9 & 0x4000;
                if (value_13 != 0 && (value_9 & 0x200000) != 0) {
                    club_2 = &clubs_2[buyer_id];
                    nation_2 = club_2->nation;
                    if (nation_2 != 0) {
                        continent_2 = nation_2->continent;
                        if (continent_2 != 0) {
                            if (*(s32 *)continent_2 == g_009cfa10) {
                                format_text(text_buffer, g_00a95f1c, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, 100, 100, club_2->short_name_gender, club_2->short_name_gender, clubs_2[seller_id].short_name, frame.text, club_2->short_name);
                                goto L101_l;
                            }
                        }
                    }
                }
                if (value_13 != 0) {
                    format_text(text_buffer, g_00a95e2c, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[seller_id].short_name, frame.text, clubs_2[buyer_id].short_name);
                    goto L101_l;
                }
                if ((value_9 & 0x200000) != 0) {
                    club = &clubs_2[buyer_id];
                    nation = club->nation;
                    if (nation != 0) {
                        continent = nation->continent;
                        if (continent != 0 && *(s32 *)continent == g_009cfa10) {
                            format_text(text_buffer, g_00a95d44, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, club->short_name_gender, club->short_name_gender, clubs_2[seller_id].short_name, frame.text, club->short_name);
                            goto L101_l;
                        }
                    }
                }
                if ((s8)(value_9 & 64) != 0 && value_3 > -1) {
                    format_text(text_buffer, g_00a95c44, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[buyer_id].short_name_gender, 100, clubs_2[seller_id].short_name, frame.text, clubs_2[buyer_id].short_name, frame.text_3);
                    goto L101_l;
                }
                if ((value_9 & 2048) == 0 && (s8)(value_9 & 4) == 0) {
                    if ((value_9 & 256) != 0 && value_12 > -1) {
                        format_text(text_buffer, g_00a95b30, clubs_2[buyer_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, frame.text, clubs_2[buyer_id].short_name, clubs_2[seller_id].short_name, frame.text_6);
                        goto L101_l;
                    }
                    if ((value_9 & 0x40000000) != 0 && (value_11 > 0x186a0 || value_10 > 0x186a0) && loan_flag == 0) {
                        if ((s8)(value_9 & 8) != 0) {
                            if ((value_9 & 1024) != 0) {
                                format_text(text_buffer, g_00a95a34, clubs_2[buyer_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, frame.text, clubs_2[buyer_id].short_name, clubs_2[seller_id].short_name);
                                goto L101_l;
                            }
                        } else if ((value_9 & 1024) != 0) {
                            format_text(text_buffer, g_00a95964, clubs_2[buyer_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, frame.text, clubs_2[buyer_id].short_name, clubs_2[seller_id].short_name);
                            goto L101_l;
                        }
                    }
                    format_text(text_buffer, g_00a958d0, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[seller_id].short_name, frame.text, clubs_2[buyer_id].short_name);
                    goto L101_l;
                }
                format_text(text_buffer, g_00a95814, clubs_2[buyer_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, frame.text, clubs_2[buyer_id].short_name, clubs_2[seller_id].short_name);
                goto L101_l;
            }
            format_text(text_buffer, g_00a95770, clubs_2[seller_id].short_name_gender, clubs_2[seller_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[buyer_id].short_name_gender, clubs_2[seller_id].short_name, frame.text, clubs_2[buyer_id].short_name);
            goto L101_l;
        }
        if ((s8)(value_9 & 16) != 0) {
            format_text(text_buffer, g_00a956f8, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, frame.text, clubs[buyer_id].short_name);
        } else {
            if ((s8)(value_9 & 64) != 0 && value_3 > -1) {
                format_text(text_buffer, g_00a9561c, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, frame.text, clubs[buyer_id].short_name, frame.text_3);
                goto L101_l;
            }
            format_text(text_buffer, g_00a955b4, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, frame.text, clubs[buyer_id].short_name);
        }
    L100_l:;
        ;
    L101_l:;
        ;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(frame.text, 2007, *(s32 *)g_00ae23bc + person_id * 110);
        comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
        if (seller_id != -1) {
            comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
        }
        if (rival_count == 1) {
            format_text(text_buffer, g_00a95570, *(s8 *)(frame.values[0] + 82), *(s8 *)(frame.values[0] + 82), frame.values[0] + 56);
        } else if (rival_count == 2) {
            format_text(text_buffer, g_00a95510, *(s8 *)(frame.values[0] + 82), *(s8 *)(frame.values[0] + 82), *(s8 *)(frame.values[1] + 82), *(s8 *)(frame.values[1] + 82), frame.values[0] + 56, frame.values[1] + 56);
        } else if (rival_count == 3) {
            format_text(text_buffer, g_00a95490, *(s8 *)(frame.values[0] + 82), *(s8 *)(frame.values[0] + 82), *(s8 *)(frame.values[1] + 82), *(s8 *)(frame.values[1] + 82), *(s8 *)(frame.values[2] + 82), *(s8 *)(frame.values[2] + 82), frame.values[0] + 56, frame.values[1] + 56, frame.values[2] + 56);
        } else {
            if (rival_count > 3) {
                format_text(text_buffer, g_00a953e4, *(s8 *)(frame.values[0] + 82), *(s8 *)(frame.values[0] + 82), *(s8 *)(frame.values[1] + 82), *(s8 *)(frame.values[1] + 82), *(s8 *)(frame.values[2] + 82), *(s8 *)(frame.values[2] + 82), rival_count, frame.values[0] + 56, frame.values[1] + 56, frame.values[2] + 56);
            }
            if (rival_count <= 0) {
                goto L118_l;
            }
        }
        comp_text->append_text(text_buffer);
        count = 0;
        while (1) {
            value_8 = 3;
            if (rival_count <= 3) {
                value_8 = rival_count;
            }
            if (count < value_8) {
                comp_text->add_replacement((char *)(frame.values[count] + 56), 2005, frame.values[count]);
                count++;
            } else {
                break;
            }
        }
    L118_l:;
        ;
        if (value_3 > -1) {
            comp_text->add_replacement(frame.text_3, 2007, *(s32 *)g_00ae23bc + value_3 * 110);
        }
    } else {
        format_name_by_indexes(value_7, value_6, value_5, frame.text, 400, 5, person_id);
        if (offer_stage != 2) {
            if (value_2 == -1) {
                if (loan_flag == 1) {
                    value = buyer_id * 581;
                    format_text(text_buffer, g_00a95384, *(s8 *)(value + (s32)clubs + 82), *(s8 *)(value + (s32)clubs + 82), frame.text, &clubs->short_name[value]);
                    goto L140_l;
                }
                if (person_id % 3 == 0) {
                    value = buyer_id * 581;
                    format_text(text_buffer, g_00a95334, *(s8 *)(value + (s32)clubs + 82), *(s8 *)(value + (s32)clubs + 82), frame.text, &clubs->short_name[value]);
                    goto L140_l;
                }
                value = buyer_id * 581;
                format_text(text_buffer, g_00a952e4, *(s8 *)(value + (s32)clubs + 82), *(s8 *)(value + (s32)clubs + 82), frame.text, &clubs->short_name[value]);
                goto L140_l;
            }
        } else if (value_2 == -1) {
            if (loan_flag == 1) {
                value_2 = buyer_id;
                goto L132_l;
            }
            value_2 = buyer_id;
            goto L129_l;
        }
        if (value_4 == 6) {
            goto L132_l;
        }
    L129_l:;
        ;
        if ((value_2 + person_id) % 3 == 0) {
            value = value_2 * 581;
            format_text(text_buffer, g_00a95298, *(s8 *)(value + (s32)clubs + 82), *(s8 *)(value + (s32)clubs + 82), frame.text, &clubs->short_name[value]);
            goto L140_l;
        }
        value = value_2 * 581;
        format_text(text_buffer, g_00a951f4, *(s8 *)(value + (s32)clubs + 82), *(s8 *)(value + (s32)clubs + 82), frame.text, &clubs->short_name[value]);
        goto L140_l;
    L132_l:;
        ;
        value = value_2 * 581;
        format_text(text_buffer, g_00a95244, *(s8 *)(value + (s32)clubs + 82), *(s8 *)(value + (s32)clubs + 82), frame.text, &clubs->short_name[value]);
    L140_l:;
        ;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(frame.text, 2007, *(s32 *)g_00ae23bc + person_id * 110);
        comp_text->add_replacement(&clubs->short_name[value], 2005, value + (s32)clubs);
    }
}
