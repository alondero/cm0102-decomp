#include "game.h"
struct T {
    void add_decision_date(s32, s32, s32, s32);  // fn_004cd6d0
    Date add_days_to_date(s32);  // fn_0054c5b0
    s8 fn_0069fc60(s32);
    void agree_player_terms(s32, s32, s32, s32, s32);  // fn_008c2180
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits0_7 {
    u8 field : 7;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
struct Words3 {
    u32 at[3];
};
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00de1f54;
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma optimize("p", on)
struct Record_7c {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[23];
};
struct Record_fc {
    Search at_0;
    u8 at_4f[17];
};
void before() {}

void ContractManager::decide_contract_offers(Person *person)
{
    s32 whole_frame[208];
    s32 *self = (s32 *)this;
    u32 o_frame_40_plain[2];
    char frame__0[64];
    double values[1];
    s32 frame__0_2;
    NonPlayer *non_player;
    s32 value;
    s32 result;
    s32 item;
    char *text;
    s32 player_value;
    Club *club;
    Person *person_2;
    s32 value_2;
    s32 person_count_2;
    s32 non_player_count_2;
    LinkedList *linked_list;
    s32 unused;
    s32 frame__0_3;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    double limit;
    double number;
    double result_2;
    double result_3;
    double number_2;
    double number_3;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s8 *pointer;
    s32 value_10;
    s32 *pointer_2;
    s32 item_2;
    s32 check_expiry;
    s32 offer;
    s32 idx;
    s32 value_11;
    s32 value_12;
    s32 *item_3;
    s8 value_13;
    s32 frame__0_4;
    double number_4;
    Club *club_2;
    Person *person_3;
    s32 value_14;
    char *person_contract_index_2;
    s32 value_15;
    Club *clubs_2;
    s32 person_count_3;
    Person *person_4;
    s32 value_16;
    s32 value_17;
    double result_4;
    s32 squad_status;
    s8 job;
    NonPlayer *non_player_2;
    double o_frame_40_plain_2;
    Club *clubs_3;
    s8 whole_frame_2;
    s32 match_knock;
    Person *is_signing;
    Person *offer_slot;
    s32 value_18;
    s8 value_19;
    Club *club_3;
    Person *person_5;
    s32 value_20;
    s32 person_count_4;
    LinkedList *linked_list_2;
    TransferManager *transfer_manager;
    non_player = 0;
    is_signing = 0;
    number = 2.75;
    {
    Record_7c o_frame_7c;
    List o_frame_4c;
    List o_frame_6c;
    Record_fc o_frame_fc;
    List o_frame_ec;
    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = 0;
    transfer_manager = (TransferManager *)(g_00de1f54);
    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] = person->professionalism + person->loyalty - person->ambition - 9;
    values[0] = (double)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] * 0.0033333333333333335;
    if (transfer_manager->has_open_offer(person) != 0) {
        Date result_5 = ((T *)&game_date)->add_days_to_date(2);
        ((T *)self)->add_decision_date((s32)person, (u32)&result_5, time_of_day, 3);
    } else {
        linked_list_2 = (LinkedList *)self[13];
        frame__0_2 = 0;
        frame__0_3 = 0;
        if (linked_list_2 != 0) {
            linked_list_2->field_a = linked_list_2->field_2;
            *(s32 *)&frame__0 = ((LinkedList *)self[13])->next_item();
            if (*(s32 *)&frame__0 != 0) {
                frame__0_2 = 0;
                frame__0_3 = 0;
                do {
                    frame__0_4 = *(s32 *)&frame__0;
                    person_count_4 = *(s32 *)person;
                    if (*(s32 *)frame__0_4 == person_count_4 && *(s8 *)(frame__0_4 + 98) != 0) {
                        clubs_3 = clubs;
                        if (*(s32 *)(frame__0_4 + 89) == -1) {
                            if (person == is_signing) {
                                person_5 = 0;
                            } else if (person_count_4 >= person_count) {
                                person_5 = 0;
                            } else {
                                value_20 = *(s32 *)(person_count_4 * 79 + (s32)person_contract_index);
                                if (value_20 < (s32)is_signing) {
                                    person_5 = 0;
                                } else {
                                    person_5 = (Person *)(value_20 * 80 + *(s32 *)contract_manager_2);
                                }
                            }
                            found_contract = person_5;
                            if (person_5 != is_signing) {
                                club_3 = &clubs_3[(s32)person_5->first_name];
                            } else {
                                club_3 = 0;
                            }
                            if (club_3 != &clubs_3[*(s32 *)(frame__0_4 + 4)] && ((Bits0_6 *)(frame__0_4 + 53))->field != 5) {
                                ((LinkedList *)self[13])->remove_matching_item((char *)frame__0_4);
                                *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) -= 1;
                                goto L93_l;
                            }
                            is_signing = 0;
                        }
                        value_13 = *(s8 *)(frame__0_4 + 80);
                        if (value_13 == 0) {
                            value_19 = ((Bits0_6 *)(frame__0_4 + 53))->field;
                            if (value_19 == 5) {
                                result_3 = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, &clubs_3[*(s32 *)(frame__0_4 + 4)], (s32)is_signing, 1, 8, is_signing);
                                *(double *)((u8 *)&frame__0 + 8) = result_3;
                                if (result_3 > number && result_3 >= 3.15) {
                                    frame__0_2 = *(s32 *)&frame__0;
                                    number = result_3;
                                    goto L27_l;
                                }
                            } else if (value_19 == 6) {
                                *(s8 *)&whole_frame[9] = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->get_planned_squad_status(person, &clubs_3[*(s32 *)(frame__0_4 + 4)], is_signing);
                                result_2 = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, &clubs[*(s32 *)(*(s32 *)&frame__0 + 4)], (s32)is_signing, 1, whole_frame[9], is_signing);
                                *(double *)((u8 *)&frame__0 + 8) = result_2;
                                if (result_2 > number && result_2 >= 3.15) {
                                    frame__0_2 = *(s32 *)&frame__0;
                                    number = result_2;
                                    goto L27_l;
                                }
                            } else {
                                value_18 = *(s32 *)(frame__0_4 + 89);
                                whole_frame_2 = *(u8 *)(frame__0_4 + 79) >> 4;
                                *(s8 *)&whole_frame[9] = whole_frame_2;
                                if (value_18 != -1) {
                                    offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)value_18);
                                    match_knock = ((TransferOffer *)*(s32 *)offer_slot)->find_match_knock(person);
                                    if (match_knock != (s32)is_signing) {
                                        *(s8 *)(match_knock + 5) = whole_frame_2;
                                    }
                                    frame__0_4 = *(s32 *)&frame__0;
                                    clubs_3 = clubs;
                                }
                                squad_status = whole_frame[9];
                                ((StaffContracts *)&o_frame_fc)->set_offer_terms(person, &clubs_3[*(s32 *)(frame__0_4 + 4)], -1, squad_status, *(s8 *)(frame__0_4 + 97), 0, 0);
                                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] = ((StaffContracts *)&o_frame_fc)->calculate_contract_value(person, (u32)&o_frame_fc);
                                o_frame_40_plain_2 = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4];
                                *(double *)&o_frame_40_plain = o_frame_40_plain_2;
                                if (o_frame_40_plain_2 > 0.0) {
                                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] = ((StaffContracts *)*(s32 *)&frame__0)->calculate_contract_value(person, (u32)&o_frame_fc);
                                    non_player_2 = person->non_player;
                                    *(double *)((u8 *)&frame__0 + 8) = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] / *(double *)&o_frame_40_plain - values[0];
                                    if (non_player_2 != 0) {
                                        job = *(s8 *)(*(s32 *)&frame__0 + 97);
                                        if (job != 11) {
                                            *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_staff_job_interest(person, &clubs[*(s32 *)(*(s32 *)&frame__0 + 4)], 0, job, 0);
                                            if (is_player_job(*(s8 *)(*(s32 *)&frame__0 + 97)) != 0) {
                                                result_4 = (((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, &clubs[*(s32 *)(*(s32 *)&frame__0 + 4)], 0, 0, squad_status, 0) + *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4)) * 0.5;
                                                goto L42_l;
                                            }
                                            goto L43_l;
                                        }
                                    }
                                    result_4 = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, &clubs[*(s32 *)(*(s32 *)&frame__0 + 4)], 0, 0, squad_status, 0);
                                L42_l:;
                                    ;
                                    *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) = result_4;
                                L43_l:;
                                    ;
                                    person_contract_index_2 = person_contract_index;
                                    person_count_3 = person_count;
                                    if (person == 0) {
                                        person_4 = 0;
                                    } else {
                                        value_17 = *(s32 *)person;
                                        if (value_17 >= person_count_3) {
                                            person_4 = 0;
                                        } else {
                                            value_16 = *(s32 *)(value_17 * 79 + (s32)person_contract_index_2);
                                            if (value_16 < 0) {
                                                person_4 = 0;
                                            } else {
                                                person_4 = (Person *)(value_16 * 80 + *(s32 *)contract_manager_2);
                                            }
                                        }
                                    }
                                    number_4 = *(double *)((u8 *)&frame__0 + 8);
                                    found_contract = person_4;
                                    if (person_4 != 0) {
                                        clubs_2 = clubs;
                                        if (&clubs_2[(s32)person_4->first_name] != 0) {
                                            if (person == 0) {
                                                person_3 = 0;
                                            } else {
                                                value_15 = *(s32 *)person;
                                                if (value_15 >= person_count_3) {
                                                    person_3 = 0;
                                                } else {
                                                    value_14 = *(s32 *)(value_15 * 79 + (s32)person_contract_index_2);
                                                    if (value_14 < 0) {
                                                        person_3 = 0;
                                                    } else {
                                                        person_3 = (Person *)(value_14 * 80 + *(s32 *)contract_manager_2);
                                                    }
                                                }
                                            }
                                            found_contract = person_3;
                                            if (person_3 != 0) {
                                                club_2 = &clubs_2[(s32)person_3->first_name];
                                            } else {
                                                club_2 = 0;
                                            }
                                            if (*(s32 *)club_2 == *(s32 *)(*(s32 *)&frame__0 + 4)) {
                                                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] = 1;
                                                if (number_4 >= 0.99 && *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) <= 3.15) {
                                                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) = 0x33333333;
                                                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[1] + 8) = 0x40093333;
                                                }
                                                goto L67_l;
                                            }
                                        }
                                    }
                                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] = 0;
                                L67_l:;
                                    ;
                                    if (number_4 >= 0.6) {
                                        goto L69_l;
                                    }
                                }
                                *(s32 *)((u8 *)&frame__0 + 8) = 0;
                                *(s32 *)((u8 *)&frame__0 + 12) = 0;
                                goto L69_l;
                            }
                            *(s32 *)((u8 *)&frame__0 + 8) = 0;
                            *(s32 *)((u8 *)&frame__0 + 12) = 0;
                        L27_l:;
                            ;
                            *(s32 *)&o_frame_40_plain = 0;
                            *(s32 *)((u8 *)&o_frame_40_plain + 4) = 0;
                        L69_l:;
                            ;
                            if (is_not_player_job(*(s8 *)(*(s32 *)&frame__0 + 97)) != 0 && person->non_player == 0 && player_regen->has_pooled_staff() == 0 || *(double *)((u8 *)&frame__0 + 8) > 0.5 && ((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed(person, &clubs[*(s32 *)(*(s32 *)&frame__0 + 4)], 0) != 0 && ((DbFiles *)(*(s32 *)&frame__0 + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < 90) {
                                *(s32 *)((u8 *)&frame__0 + 8) = 0;
                                *(s32 *)((u8 *)&frame__0 + 12) = 0;
                            }
                            ((LinkedList *)&o_frame_4c)->append_item((u32)(u8 *)&frame__0, 4);
                            ((LinkedList *)&o_frame_6c)->append_item((u32)((u8 *)&frame__0 + 8), 8);
                            if (*(double *)&o_frame_40_plain != 0.0) {
                                if (*(double *)((u8 *)&frame__0 + 8) < 0.9) {
                                    if (*(double *)((u8 *)&frame__0 + 8) > 0.8 && *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) > 3.15) {
                                        goto L85_l;
                                    }
                                    if (*(double *)((u8 *)&frame__0 + 8) <= 0.7 || *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) <= 3.5) {
                                        if (*(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] != 0) {
                                            frame__0_3 = *(s32 *)&frame__0;
                                        }
                                        goto L93_l;
                                    }
                                }
                                if (*(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) <= 3.15) {
                                    number_3 = 3.15;
                                    goto L87_l;
                                }
                            L85_l:;
                                ;
                                number_3 = *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4);
                            L87_l:;
                                ;
                                *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) = number_3;
                                number_2 = number_3 * *(double *)((u8 *)&frame__0 + 8);
                                if (number_2 > number) {
                                    frame__0_2 = *(s32 *)&frame__0;
                                    number = number_2;
                                } else if (*(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] != 0) {
                                    frame__0_3 = *(s32 *)&frame__0;
                                }
                            }
                        } else if (value_13 == 2) {
                            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = 1;
                        }
                    }
                L93_l:;
                    ;
                    is_signing = 0;
                    non_player = 0;
                    *(s32 *)&frame__0 = ((LinkedList *)self[13])->next_item();
                } while (*(s32 *)&frame__0 != 0);
                if (*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) != 0) {
                    goto L97_l;
                }
            } else {
                frame__0_2 = 0;
                frame__0_3 = 0;
            }
        }
        if (person->non_player == non_player || ((T *)manager_manager)->fn_0069fc60((s32)person) == 0) {
            goto L98_l;
        }
    L97_l:;
        ;
        frame__0_2 = (s32)non_player;
    L98_l:;
        ;
        *(s32 *)((u8 *)&o_frame_6c + 10) = *(s32 *)((u8 *)&o_frame_6c + 2);
        *(s32 *)((u8 *)&o_frame_4c + 10) = *(s32 *)((u8 *)&o_frame_4c + 2);
        item_2 = ((LinkedList *)&o_frame_4c)->next_item();
        if (item_2 != 0) {
            do {
                item_3 = (s32 *)((LinkedList *)&o_frame_6c)->next_item();
                value_12 = item_3[1];
                *(s32 *)((u8 *)&o_frame_fc.at_4f + 1) = *item_3;
                *(s32 *)((u8 *)&o_frame_fc.at_4f + 5) = value_12;
                value_11 = *(s32 *)item_2;
                if (value_11 == frame__0_2 && *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) == 0) {
                    *(s8 *)(value_11 + 80) = 2;
                    ((Media *)(T *)g_00b6b7c8)->remove_transfer_interests(person);
                    ((TransferManager *)(T *)g_00de1f54)->flag_person_bit_six(person);
                } else {
                    *(s8 *)(value_11 + 80) = 1;
                    offer = *(s32 *)item_2;
                    idx = *(s32 *)(offer + 89);
                    if (idx != -1) {
                        ((TransferManager *)(T *)g_00de1f54)->refuse_player_terms(person, idx, frame__0_2);
                    } else {
                        if (frame__0_3 == offer && person->player != 0 && *(s8 *)(frame__0_3 + 97) == 11 && frame__0_2 == 0) {
                            check_expiry = 1;
                        } else {
                            check_expiry = 0;
                        }
                        ((ContractManager *)self)->send_contract_news(offer, check_expiry);
                    }
                }
                item_2 = ((LinkedList *)&o_frame_4c)->next_item();
            } while (item_2 != 0);
        }
        if (frame__0_2 != 0) {
            *(s32 *)&o_frame_7c = *(s32 *)frame__0_2;
            *(s32 *)((u8 *)&o_frame_7c + 4) = *(s32 *)(frame__0_2 + 4);
            *(s32 *)((u8 *)&o_frame_7c + 8) = *(s32 *)(frame__0_2 + 8);
            *(s32 *)((u8 *)&o_frame_7c + 12) = *(s32 *)(frame__0_2 + 12);
            value_9 = frame__0_2 - (u32)&o_frame_7c;
            value_10 = 3;
            pointer_2 = (s32 *)(u32)((u8 *)&o_frame_7c + 16);
            do {
                *pointer_2 = *(s32 *)(value_9 + (s32)pointer_2);
                pointer_2 = pointer_2 + 1;
                value_10 = value_10 - 1;
            } while (value_10 != 0);
            value_8 = 5;
            pointer = (s8 *)(u32)((u8 *)&o_frame_7c + 28);
            do {
                *pointer = *(s8 *)((s32)pointer + value_9);
                pointer = pointer + 1;
                value_8 = value_8 - 1;
            } while (value_8 != 0);
            *(s32 *)((u8 *)&o_frame_7c + 33) = *(s32 *)(frame__0_2 + 33);
            ((ClubRecords2 *)(u32)((u8 *)&o_frame_7c + 37))->copy_date((Date *)(frame__0_2 + 37));
            ((ClubRecords2 *)(u32)((u8 *)&o_frame_7c + 45))->copy_date((Date *)(frame__0_2 + 45));
            ((SBits0_6 *)((u8 *)&o_frame_7c + 53))->field = ((SBits0_6 *)(frame__0_2 + 53))->field;
            ((SBits6_1 *)((u8 *)&o_frame_7c + 53))->field = ((SBits6_1 *)(frame__0_2 + 53))->field;
            ((Bits7_1 *)((u8 *)&o_frame_7c + 53))->field = ((Bits7_1 *)(frame__0_2 + 53))->field;
            *(s32 *)((u8 *)&o_frame_7c + 54) = *(s32 *)(frame__0_2 + 54);
            *(s8 *)((u8 *)&o_frame_7c + 58) = *(s8 *)(frame__0_2 + 58);
            *(s16 *)((u8 *)&o_frame_7c + 59) = *(s16 *)(frame__0_2 + 59);
            *(s8 *)((u8 *)&o_frame_7c + 61) = *(s8 *)(frame__0_2 + 61);
            *(s8 *)((u8 *)&o_frame_7c + 62) = *(s8 *)(frame__0_2 + 62);
            *(s8 *)((u8 *)&o_frame_7c + 63) = *(s8 *)(frame__0_2 + 63);
            *(s32 *)((u8 *)&o_frame_7c + 64) = *(s32 *)(frame__0_2 + 64);
            *(s8 *)((u8 *)&o_frame_7c + 68) = *(s8 *)(frame__0_2 + 68);
            *(s32 *)((u8 *)&o_frame_7c + 69) = *(s32 *)(frame__0_2 + 69);
            *(s8 *)((u8 *)&o_frame_7c + 73) = *(s8 *)(frame__0_2 + 73);
            *(s32 *)((u8 *)&o_frame_7c + 74) = *(s32 *)(frame__0_2 + 74);
            *(s8 *)((u8 *)&o_frame_7c + 78) = *(s8 *)(frame__0_2 + 78);
            ((Bits0_4 *)(u8 *)&o_frame_7c.at_4f)->field = ((Bits0_4 *)(frame__0_2 + 79))->field;
            ((Bits4_4 *)(u8 *)&o_frame_7c.at_4f)->field = ((Bits4_4 *)(frame__0_2 + 79))->field;
            *(s8 *)((u8 *)&o_frame_7c.at_4f + 1) = *(s8 *)(frame__0_2 + 80);
            ((ClubRecords2 *)(u8 *)&o_frame_7c.at_51)->copy_date((Date *)(frame__0_2 + 81));
            *(s32 *)&o_frame_7c.at_59 = *(s32 *)(frame__0_2 + 89);
            *(s32 *)((u8 *)&o_frame_7c.at_59 + 4) = *(s32 *)(frame__0_2 + 93);
            *(s8 *)((u8 *)&o_frame_7c.at_59 + 8) = *(s8 *)(frame__0_2 + 97);
            *(s8 *)((u8 *)&o_frame_7c + 0x62) = *(s8 *)(frame__0_2 + 98);
            *(Words3 *)*(u8 (*)[12])((u8 *)&o_frame_7c + 0x63) = *(Words3 *)(frame__0_2 + 99);
            value_7 = ((Bits0_6 *)((u8 *)&o_frame_7c + 53))->field;
            if (value_7 != 5 && value_7 != 6 && number > 10.0) {
                limit = 40.0 - number;
                if (limit < 5.0) {
                    limit = 5.0;
                }
                if (person->loyalty > random_below((s32)limit)) {
                    value_5 = *(s32 *)((u8 *)&o_frame_7c + 4);
                    if (value_5 > -1) {
                        value_6 = (s32)clubs + value_5;
                        value_4 = value_5 * 580 + value_6;
                        value_3 = value_4;
                        if (*(s32 *)(value_4 + 207) != 0 && (*(s16 *)(value_3 + 128) > 0x1194 || random_below(4) == 0)) {
                            if (random_below(2) != 0) {
                                add_favourite_person(person, clubs[*(s32 *)((u8 *)&o_frame_7c + 4)].manager, 1);
                            } else {
                                add_favourite_club(person, &clubs[*(s32 *)((u8 *)&o_frame_7c + 4)], 1);
                            }
                        }
                    }
                }
            }
        } else if (frame__0_3 != 0) {
            *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) | 128;
        }
        *(s32 *)((u8 *)&o_frame_4c + 10) = *(s32 *)((u8 *)&o_frame_4c + 2);
        item = ((LinkedList *)&o_frame_4c)->next_item();
        value = 0;
        if (item != 0) {
            do {
                if (frame__0_2 != 0) {
                    if (*(s32 *)(*(s32 *)item + 4) != *(s32 *)((u8 *)&o_frame_7c + 4)) {
                        if (*(s32 *)&o_frame_7c.at_59 != -1) {
                            if (self[14] == 0) {
                                linked_list = (LinkedList *)(u32)(new fn_0068d020());
                                self[14] = (s32)linked_list;
                            }
                            ((LinkedList *)self[14])->append_item(*(s32 *)item, 111);
                        }
                        ((LinkedList *)&o_frame_ec)->append_item(*(s32 *)item + 4, 4);
                        ((LinkedList *)self[13])->remove_matching_item((char *)*(s32 *)item);
                    } else {
                        if (*(s32 *)&o_frame_7c.at_59 == -1) {
                            result = ((TransferManager *)(T *)g_00de1f54)->complete_loan_offer((u32)&o_frame_7c);
                            value = result == 0;
                            if (result != 0) {
                                if (is_not_player_job(*(s8 *)((u8 *)&o_frame_7c.at_59 + 8)) != 0 && person->non_player == 0) {
                                    player_regen->take_first_pooled_staff((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)&whole_frame[9], (u32)*(u8 (*)[12])(s32)&whole_frame[1]);
                                    non_player_count_2 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[4];
                                    if (non_player_count_2 < 0 || non_player_count_2 > non_player_count) {
                                        REPORT_ERROR(contract_manager_source, 0x13b4);
                                    } else {
                                        person->non_player = &non_players[non_player_count_2];
                                    }
                                }
                                if (person == 0) {
                                    person_2 = 0;
                                } else {
                                    person_count_2 = *(s32 *)person;
                                    if (person_count_2 >= person_count) {
                                        person_2 = 0;
                                    } else {
                                        value_2 = *(s32 *)(person_count_2 * 79 + (s32)person_contract_index);
                                        if (value_2 < 0) {
                                            person_2 = 0;
                                        } else {
                                            person_2 = (Person *)(value_2 * 80 + *(s32 *)contract_manager_2);
                                        }
                                    }
                                }
                                found_contract = person_2;
                                if (person_2 != 0) {
                                    club = &clubs[(s32)person_2->first_name];
                                    if (club != 0 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        training_manager->update_coach_assignments(person->club, 0);
                                        ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(club->manager);
                                        if ((s8)(*(s8 *)((u8 *)&o_frame_7c + 78) & 4) != 0 && person->player != 0) {
                                            player_value = ((ContractManager *)self)->calculate_player_value(person, club, 0, -1, 1);
                                            goto L171_l;
                                        }
                                        goto L172_l;
                                    }
                                } else {
                                    club = 0;
                                }
                                if (person->player != 0) {
                                    *(s8 *)((u8 *)&o_frame_7c + 78) = *(s8 *)((u8 *)&o_frame_7c + 78) | 4;
                                    player_value = ((ContractManager *)self)->calculate_player_value(person, club, 0, -1, 0);
                                } else {
                                    goto L172_l;
                                }
                            L171_l:;
                                ;
                                person->value = player_value;
                            L172_l:;
                                ;
                            }
                            ((LinkedList *)self[13])->remove_matching_item((char *)*(s32 *)item);
                            *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) -= 1;
                            ((TransferManager *)(T *)g_00de1f54)->clear_person_bit_six(person);
                        }
                        goto L179_l;
                    }
                } else {
                    text = (char *)*(s32 *)item;
                    if (text[80] != 3) {
                        ((LinkedList *)self[13])->remove_matching_item(text);
                    } else {
                        goto L179_l;
                    }
                }
                *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) -= 1;
            L179_l:;
                ;
                item = ((LinkedList *)&o_frame_4c)->next_item();
            } while (item != 0);
            if (value != 0) {
                return;
            }
        }
        if (frame__0_2 != 0) {
            if (*(s32 *)&o_frame_7c.at_59 != -1) {
                if (is_not_player_job(*(s8 *)((u8 *)&o_frame_7c.at_59 + 8)) != 0 && person->non_player == 0) {
                    player_regen->take_first_pooled_staff(frame__0_2 + 99, frame__0_2 + 103, frame__0_2 + 107);
                }
                ((T *)g_00de1f54)->agree_player_terms((s32)person, *(s32 *)&o_frame_7c.at_59, (u32)&o_frame_7c, *(s8 *)((u8 *)&o_frame_7c.at_59 + 8), (u32)&o_frame_ec);
            } else {
                ((ContractManager *)self)->send_contract_news((u32)&o_frame_7c, 0);
            }
            *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) = ((Bits0_7 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11))->field;
        }
    }
    }
}
