#include "game.h"
struct T {
    float calculate_wage(s32, s32, s32, u8, s32, s32);  // fn_00862720
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];

void ShortlistManager::build_club_shortlists()
{
    s32 out_info[2];
    char out[100];
    s32 player_value;
    Person *person;
    Club *club;
    Club *linked_club;
    StaffContracts *contract;
    format_text(out, g_00a825ec);
    for (s32 i = 0; i < club_count; i++) {
        if (i % 100 == 0) {
            screens.send_message_packet(out, i, club_count, -1);
        }
        fill_club_shortlist(((s32 *)sorted_club_ids)[i] * 9 + (s32)this->club_budgets, &clubs[((s32 *)sorted_club_ids)[i]], 0, 1);
    }
    format_text(out, g_00a825d8);
    person = (Person *)*(s32 *)g_00ae23bc;
    for (s32 j = 0; j < person_count; j = j + 1, person = person + 1) {
        club = person->club;
        if (club != 0) {
            linked_club = get_linked_club(club, (Person *)out_info, 1);
            if (linked_club != 0 && out_info[0] == 0) {
                club = linked_club;
            }
        }
        contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
        if (club != 0 && contract != 0 && contract->wage == -1) {
            double wage = ((T *)contract)->calculate_wage((s32)person, (s32)club, 1, ((Bits4_4 *)(s32)&contract->squad_status)->field, 11, 0);
            contract->wage = (s32)wage;
            if (club->nation != 0 && person->nation != club->nation) {
                s8 rep_band = club->reputation / 500 + 1;
                if (*(s32 *)club->nation == g_009cf484) {
                    if ((float)(s32)wage > 1000.0) {
                        contract->wage = (s32)(((float)(s32)wage - 1000.0) * 0.5 + 1000.0);
                    }
                    if ((float)contract->wage > 2500.0) {
                        contract->wage = (s32)(((float)contract->wage - 2500.0) * 0.5 + 2500.0);
                    }
                } else {
                    if (*(s32 *)club->nation != g_009cf314 && *(s32 *)club->nation != g_009cf300 && *(s32 *)club->nation != g_009cf45c && *(s32 *)club->nation != g_009cf338) {
                        if (*(s32 *)club->nation == g_009cf4a8) {
                            if (club->professional_status != 1) {
                                if ((float)(s32)wage > 250.0) {
                                    contract->wage = (s32)(((float)(s32)wage - 250.0) * 0.25 + 250.0);
                                }
                            } else {
                                if ((float)(s32)wage > 500.0) {
                                    contract->wage = (s32)(((float)(s32)wage - 500.0) * 0.25 + 500.0);
                                }
                            }
                        } else {
                            if (*(s32 *)club->nation != g_009cf510 && *(s32 *)club->nation != g_009cf2fc && *(s32 *)club->nation != g_009cf2dc && *(s32 *)club->nation != g_009cf3e4) {
                                if (*(s32 *)club->nation != g_009cf2c0 && *(s32 *)club->nation != g_009cf408) {
                                    if (*(s32 *)club->nation != g_009cf244 && *(s32 *)club->nation != g_009cf434) {
                                        if (*(s32 *)club->nation != g_009cf2e4 && *(s32 *)club->nation != g_009cf360 && *(s32 *)club->nation != g_009cf488 && *(s32 *)club->nation != g_009cf36c && *(s32 *)club->nation != g_009cf4f8) {
                                            if ((float)(s32)wage > 25000.0) {
                                                contract->wage = (s32)(((float)(s32)wage - 25000.0) * 0.25 + 25000.0);
                                            }
                                        }
                                    } else {
                                        out_info[1] = (s8)rep_band * (s8)rep_band * 5;
                                        if ((float)(s32)wage < (float)out_info[1]) {
                                            contract->wage = (s8)rep_band * (s8)rep_band * 5;
                                        }
                                        if (club->professional_status != 1) {
                                            if ((float)contract->wage > 250.0) {
                                                contract->wage = (s32)(((float)contract->wage - 250.0) * 0.2 + 250.0);
                                            }
                                        } else {
                                            if ((float)contract->wage > 500.0) {
                                                contract->wage = (s32)(((float)contract->wage - 500.0) * 0.2 + 500.0);
                                            }
                                        }
                                    }
                                } else {
                                    if (club->professional_status != 1) {
                                        if ((float)(s32)wage > 250.0) {
                                            contract->wage = (s32)(((float)(s32)wage - 250.0) * 0.1 + 250.0);
                                        }
                                    } else {
                                        if ((float)(s32)wage > 350.0) {
                                            contract->wage = (s32)(((float)(s32)wage - 350.0) * 0.1 + 350.0);
                                        }
                                    }
                                }
                            } else {
                                if (club->professional_status != 1) {
                                    if ((float)(s32)wage > 100.0) {
                                        contract->wage = (s32)(((float)(s32)wage - 100.0) * 0.15 + 100.0);
                                    }
                                } else {
                                    if ((float)(s32)wage > 200.0) {
                                        contract->wage = (s32)(((float)(s32)wage - 200.0) * 0.15 + 200.0);
                                    }
                                }
                            }
                        }
                    } else {
                        if ((float)(s32)wage > 20000.0) {
                            contract->wage = (s32)(((float)(s32)wage - 20000.0) * 0.25 + 20000.0);
                        }
                    }
                }
            }
        }
        if (person->player != 0) {
            if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 1);
            } else {
                player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
            }
            person->value = player_value;
        }
    }
    price_transfer_lists();
    for (s32 k = 0; k < club_count; k++) {
        s32 club_index = ((s32 *)sorted_club_ids)[k];
        if (k % 100 == 0) {
            screens.send_message_packet(out, k, club_count, -1);
        }
        allot_transfer_budget(&clubs[club_index]);
    }
    screens.send_message_packet(out, club_count, club_count, -1);
}
