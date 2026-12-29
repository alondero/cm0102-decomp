#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 g_00de1f54;
s8 get_reputation_scope(s32, s32);  // fn_005408c0
void get_combined_squad(s32, s32, s32);  // fn_00541f90
s16 get_player_position_mask(s32);  // fn_005b7d20
s32 rate_player_for_position(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2f20
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 find_second_contract(s32);  // fn_004cf6d0
    s32 calculate_asking_price(s32, s32, s32, s32, s32, s32);  // fn_004d1600
    void clear_list();  // fn_0068d080
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    s32 calculate_transfer_offer(s32, s32, s32, s32, s32, s32);  // fn_00840d80
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    s32 find_offers_for_player(s32, s32, s32);  // fn_008c5cf0
    s32 find_club_exchange_offers(s32, s32);  // fn_008c5e40
    s32 find_offers_swapping_player(s32, s32);  // fn_008c5fc0
    u32 build_exchange_offer(s32, s32, s32, s32, s32, s32);  // fn_008c8860
    s32 can_person_be_approached(s32, s32, s32, s32);  // fn_008ce990
    void set_up_fee_offer(s32, s32, s32);  // fn_008e78f0
};

#pragma optimize("p", on)
u32 T::build_exchange_offer(s32 club, s32 person, s32 offer, s32 out_offer, s32 out_days, s32 fee)
{
    u8 whole_frame[216];
    s32 self = (s32)this;

    u8 frame__e[9];

    s32 result;
    s8 i;
    s32 next_index;
    s32 new_offer;
    s32 remaining;
    s32 worth;
    s32 squad;
    s32 offset;
    s32 seller;
    s32 unused;
    s32 squad_table;
    s32 candidate;
    s8 j;
    s32 next_j;
    s32 target;
    s32 person_id;
    s8 status;
    s32 target_contract;
    s32 entry;
    s32 new_list;
    s32 unused_2;
    s32 clamped;
    s8 days;
    s32 score;
    s32 result_2;
    s32 wanted;
    s32 mask;
    s16 positions;
    s32 value;
    s8 reputation_scope;
    s32 others;
    s32 limit;
    s32 candidate_contract;
    s32 candidate_club;
    s32 unused_3;
    s32 player;
    s8 side;
    s32 player_2;
    s32 target_club;
    s32 unused_4;
    s32 own_contract;
    s32 players;
    seller = club_of(person);
    List list;
    own_contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, seller);
    squad_table = *(s32 *)(*(s32 *)(self + 2134) + 220);
    offset = *(s32 *)seller * 9;
    squad = squad_table + offset;
    if (*(s8 *)(squad_table + offset + 4) == 0) {
        result = 0;
    } else {
        get_combined_squad(club, (u32)(*(u8 (*)[200])(whole_frame + 4)), 0);
        new_offer = (u32)new fn_008e5680();
        *(s32 *)out_offer = new_offer;
        ((T *)new_offer)->set_up_fee_offer(person, club, fee);
        *(s8 *)out_days = 50;
        *(s32 *)(new_offer + 27) = fee;
        limit = (s32)((double)fee * 1.1);
        i = -1;
        next_index = 255;
        while (i < 25) {
            players = *(s32 *)(new_offer + 4);
            if (players != 0 && *(s16 *)players == 3) {
                break;
            }
            if (i != -1) {
                person_id = *(s32 *)(i * 37 + *(s32 *)squad + 15);
                if (person_id > -1) {
                    target = *(s32 *)g_00ae23bc + person_id * 110;
                    if (*(s32 *)(target + 57) != seller) {
                    } else {
                        goto L99_l;
                    }
                } else {
                    goto L99_l;
                }
            } else if ((s8)(*(s8 *)(own_contract + 79) & 240) != 112) {
                target = person;
            } else {
                goto L99_l;
            }
            target_club = club_of(target);
            target_contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(target, target_club);
            j = -1;
            next_j = 255;
            while (1) {
                if (j == -1) {
                    player_2 = *(s32 *)(target + 97);
                    value = target + 97;
                    if (player_2 != 0) {
                        positions = get_player_position_mask(player_2);
                        if ((s8)next_index == -1) {
                            status = *(u8 *)(target_contract + 79) >> 4;
                        } else {
                            status = ((Bits1_4 *)((s8)next_index * 37 + *(s32 *)squad + 36))->field;
                        }
                        mask = 0x4800;
                        if (status != 2) {
                            mask = 0x4800;
                            if (status != 3) {
                                mask = 0x4900;
                            }
                        }
                        if (status != 5) {
                            mask = mask | 128;
                            side = get_reputation_scope(target, *(s32 *)(seller + 207));
                            switch (side) {
                            case 0:
                                wanted = mask | 64;
                                break;
                            case 1:
                                wanted = mask | 80;
                                break;
                            case 2:
                                wanted = mask | 16;
                                break;
                            case 3:
                                wanted = mask | 48;
                                break;
                            case 4:
                                wanted = mask | 32;
                                break;
                            }
                        } else {
                            wanted = mask;
                        }
                        score = rate_player_for_position(target, *(s32 *)value, 0, positions, wanted, seller, 0, 0, -1, 0, 0, 0, 0, 0, 0);
                        candidate = target;
                    } else {
                        goto L95_l;
                    }
                } else {
                    candidate = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 4)) + j * 4);
                    if (candidate != 0 && *(s32 *)candidate < *(s32 *)person_count) {
                        player = *(s32 *)(candidate + 97);
                        value = candidate + 97;
                        if (player == 0 || (s8)next_j > -1 && get_player_position_mask(player) != positions) {
                            goto L95_l;
                        }
                    } else {
                        goto L95_l;
                    }
                }
                candidate_club = club_of(target);
                candidate_contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(candidate, candidate_club);
                if (candidate_contract != 0 && *(s32 *)(candidate + 57) == club && ((T *)*(s32 *)contract_manager_2)->find_second_contract(candidate) == 0 && (s8)(*(s8 *)(*(s32 *)candidate * 79 + person_contract_index + 11) & 48) == 0 && ((Bits0_6 *)(candidate_contract + 53))->field != 5 && ((T *)*(s32 *)contract_manager_2)->calculate_asking_price(club, 0, candidate, 0, 1, 1) <= limit) {
                    ((T *)(u32)(u8 *)&list)->clear_list();
                    if (((T *)self)->find_offers_for_player(candidate, 0, 0) == 0) {
                        others = ((T *)self)->find_club_exchange_offers(candidate, (u32)(u8 *)&list);
                        if (others == 0 && ((T *)self)->find_offers_swapping_player(person, others) == 0) {
                            goto L59_l;
                        }
                    }
                    if (*(s16 *)&list == 1) {
                        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                        if (*(s32 *)(offer + 32) != *(s32 *)((T *)(u32)(u8 *)&list)->next_item()) {
                            goto L95_l;
                        }
                    } else {
                        goto L95_l;
                    }
                L59_l:;
                    ;
                    if (((T *)self)->can_person_be_approached(candidate, seller, 0, 1) != 0) {
                        if ((s8)next_index == -1) {
                            if (((T *)*(s32 *)(self + 2134))->rate_player_interest(candidate, seller, 1, 0, ((Bits4_4 *)(target_contract + 79))->field, 0) >= 3.15) {
                            } else {
                                goto L95_l;
                            }
                        } else if (((T *)*(s32 *)(self + 2134))->rate_player_interest(candidate, seller, 1, 0, ((Bits1_4 *)((s8)next_index * 37 + *(s32 *)squad + 36))->field, 0) < 3.15) {
                            goto L95_l;
                        }
                        if (status != 5) {
                            mask = mask | 128;
                            reputation_scope = get_reputation_scope(candidate, *(s32 *)(seller + 207));
                            switch (reputation_scope) {
                            case 0:
                                wanted = mask | 64;
                                break;
                            case 1:
                                wanted = mask | 80;
                                break;
                            case 2:
                                wanted = mask | 16;
                                break;
                            case 3:
                                wanted = mask | 48;
                                break;
                            case 4:
                                wanted = mask | 32;
                                break;
                            }
                        } else {
                            wanted = mask;
                        }
                        result_2 = rate_player_for_position(candidate, *(s32 *)value, 0, positions, wanted, seller, 0, 0, -1, 0, 0, 0, 0, 0, 0);
                        if (result_2 != 0 && score != 0 && (double)result_2 / (double)score > 0.9) {
                            if (result_2 > score) {
                                days = *(s8 *)out_days + 20;
                                *(s8 *)out_days = days;
                                if (days < 0) {
                                    clamped = 0;
                                    goto L86_l;
                                }
                            } else {
                                days = *(s8 *)out_days + 5;
                                *(s8 *)out_days = days;
                                if (days < 0) {
                                    clamped = 0;
                                    goto L86_l;
                                }
                            }
                            if (days > 100) {
                                clamped = 100;
                            } else {
                                clamped = days;
                            }
                        L86_l:;
                            ;
                            *(s8 *)out_days = clamped;
                            if (*(s32 *)(new_offer + 4) == 0) {
                                new_list = (u32)new fn_0068d020();
                                *(s32 *)(new_offer + 4) = new_list;
                            }
                            *(s32 *)(*(s32 *)(new_offer + 4) + 10) = *(s32 *)(*(s32 *)(new_offer + 4) + 2);
                            entry = ((T *)*(s32 *)(new_offer + 4))->next_item();
                            if (entry != 0) {
                                while (1) {
                                    if (*(s32 *)entry != *(s32 *)candidate) {
                                        entry = ((T *)*(s32 *)(new_offer + 4))->next_item();
                                        if (entry == 0) {
                                            goto L97_l;
                                        }
                                    } else {
                                        break;
                                    }
                                }
                            } else {
                                goto L97_l;
                            }
                        }
                    }
                }
            L95_l:;
                ;
                j = next_j + 1;
                next_j = (u8)j;
                if (j >= 50) {
                    break;
                }
            }
            goto L99_l;
        L97_l:;
            ;
            *(s32 *)((u8 *)&frame__e + 2) = *(s32 *)candidate;
            *(s8 *)((u8 *)&frame__e + 6) = 0;
            *(s8 *)((u8 *)&frame__e + 7) = status;
            ((T *)*(s32 *)(new_offer + 4))->append_item((u32)((u8 *)&frame__e + 2), 7);
            worth = ((T *)*(s32 *)(g_00de1f54 + 2134))->calculate_transfer_offer(seller, candidate, (s8)next_index * 37 + *(s32 *)squad, (u32)&(*(s32 *)(whole_frame + 0)), -1, 1);
            limit -= worth;
            remaining = *(s32 *)(new_offer + 27) -= worth;
            if (remaining < 0) {
                *(s32 *)(new_offer + 27) = 0;
            }
        L99_l:;
            ;
            i = next_index + 1;
            next_index = (u8)i;
        }
        result = 1;
    }
    return result;
}
