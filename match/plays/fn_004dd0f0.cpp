#include "game.h"
struct T {
    s32 fn_004a7f20(s32, s32);
    s32 is_suited_to_job(s32, s32);  // fn_004cb990
    s32 is_status_allowed_at_age(s32, s32);  // fn_0084b4d0
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_004de1f0(s32, s32, s32, s32);
    void fn_004de5d0(s32, s32, s32, s32, s32);
}

void open_contract_offer(Person *person, Person *agent, u32 via_agent, u32 value)
{
    struct Frame {
        s32 reasons;
        u8 unused[524];
    } frame;
    s32 value_2;
    char *blocked_approach;
    s8 preferred_job;
    s8 status;
    s8 status_2;
    StaffContracts *contract;
    s8 offer_kind;
    double number;
    double result;
    double number_2;
    Club *club;
    s32 value_3;
    Player *player;
    Player *player_2;
    s16 current_reputation;
    Player *player_3;
    s32 unused_2;
    s8 status_3;
    s8 contract_count;
    s8 kind_index;
    offer_kind = -1;
    number_2 = (double)(person->loyalty + person->ambition + person->professionalism + 42) * 0.1 + 3.5;
    if (agent != 0) {
        via_agent = 1;
    }
    value_3 = *(s32 *)((u32)page_managers + current_page * 768);
    if (value_3 == 0) {
        REPORT_ERROR(contract_screens_source, 403);
        return;
    }
    club = (Club *)*(s32 *)(value_3 + 57);
    if (club == 0) {
        REPORT_ERROR(contract_screens_source, 411);
        return;
    }
    contract_count = 0;
    for (kind_index = 0; kind_index <= 15; kind_index++) {
        if (((T *)contract_manager_2)->is_suited_to_job(kind_index, (s32)person) != 0) {
            contract_count++;
        }
    }
    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
    preferred_job = contract_manager_2->pick_preferred_job(person);
    blocked_approach = contract_manager_2->find_blocked_approach(person, value_3, club);
    if (blocked_approach != 0) {
        offer_kind = blocked_approach[20];
        if (offer_kind > -1 && ((T *)(blocked_approach + 12))->fn_004a7f20(*(s32 *)&game_date, (s32)g_00ae2c94) != 0 && contract_count < 2) {
            if (via_agent != 0) {
                here::fn_004de5d0((s32)agent, (s32)person, offer_kind, preferred_job, 1);
                return;
            }
            here::fn_004de1f0((s32)person, offer_kind, preferred_job, 1);
            return;
        }
    }
    if (preferred_job != 11 && contract_count == 1) {
        if (via_agent != 0) {
            here::fn_004de5d0((s32)agent, (s32)person, offer_kind, preferred_job, 1);
            return;
        }
        here::fn_004de1f0((s32)person, offer_kind, preferred_job, 1);
        return;
    }
    if (value == 0 && contract_count < 2 && contract != 0) {
        status_3 = (u8)contract->squad_status >> 4;
        if (status_3 < 7 && status_3 > 0) {
            if (club_is_5(person) == 0 && ((Bits0_6 *)&contract->contract_type)->field != 6) {
                if (agent != 0) {
                    if (offer_kind == -1) {
                        offer_kind = (u8)contract->squad_status >> 4;
                    }
                    here::fn_004de5d0((s32)agent, (s32)person, offer_kind, preferred_job, 1);
                    return;
                }
                here::fn_004de1f0((s32)person, ((Bits4_4 *)&contract->squad_status)->field, preferred_job, 1);
                return;
            }
        }
    }
    if (screens.open_page((u32)build_squad_role_page, (char *)(u32)handle_squad_role_button, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)person, 0);
        status = 0;
        if (contract != 0 && contract->rate_contract_happiness(person) != 1) {
            status = (u8)contract->squad_status >> 4;
            if (status == 7 || status == 8 || person->player == 0 || ((T *)*(s32 *)(g_00de1f54 + 2134))->is_status_allowed_at_age((s32)person, status) == 0) {
                status = 0;
            }
        } else {
            status_2 = 1;
            number = 3.15;
            while (status_2 < 8) {
                player = person->player;
                if (player == 0) {
                    break;
                }
                if (status_2 != 7) {
                    if (status_2 != 1) {
                        if (contract != 0 && contract->rate_contract_happiness(person) == 1 && (s8)((Bits4_4 *)&contract->squad_status)->field <= status_2) {
                            goto L75_l;
                        }
                        if (status_2 == 2) {
                            if (*(s8 *)&person->year_of_birth < 24) {
                                player_3 = person->player;
                                if (player_3 != 0) {
                                    if (player_3->current_reputation + person->ambition * 10 + person->professionalism * 20 + 750 < club->reputation) {
                                        goto L75_l;
                                    }
                                }
                            }
                        } else if (status_2 == 3 && *(s8 *)&person->year_of_birth < 24) {
                            player_2 = person->player;
                            if (player_2 != 0) {
                                if (player_2->current_reputation + person->ambition * 10 + person->professionalism * 20 + 1250 < club->reputation) {
                                    goto L75_l;
                                }
                            }
                        }
                    } else {
                        if (*(s8 *)&person->year_of_birth < 24) {
                            current_reputation = player->current_reputation;
                            if (current_reputation >= 3250) {
                                if (current_reputation + person->ambition * 10 + person->professionalism * 20 < club->reputation) {
                                    goto L75_l;
                                }
                            } else {
                                goto L75_l;
                            }
                        }
                        if (person->professionalism * 25 + player->current_reputation + person->ambition * 10 + 1750 < club->reputation) {
                            goto L75_l;
                        }
                    }
                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->is_status_allowed_at_age((s32)person, status_2) != 0) {
                        result = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, club, 1, 0, status_2, (Person *)&frame.reasons);
                        if (result <= number_2 && result > number && (frame.reasons & 0x8000) == 0) {
                            number = result;
                            status = status_2;
                        }
                    }
                }
            L75_l:;
                ;
                status_2++;
            }
        }
        if (offer_kind > -1) {
            screens.set_page_value(1, offer_kind, 0);
            screens.set_page_value(6, offer_kind, 0);
        } else {
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(6, status, 0);
        }
        screens.set_page_value(2, (s32)agent, 0);
        screens.set_page_value(3, via_agent, 0);
        screens.set_page_value(4, preferred_job, 0);
        screens.set_page_value(5, (s32)blocked_approach, 0);
        if (agent != 0) {
            value_2 = agent->id;
            if (value_2 != 0) {
                screens.set_page_value(7, *(s32 *)(value_2 + 36), 0);
                return;
            }
        }
        screens.set_page_value(7, 0, 0);
    }
}
