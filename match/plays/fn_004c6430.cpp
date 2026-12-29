#include "game.h"

u32 ContractManager2::assign_libertadores_places(char *clubs_2, s32 count)
{
    u8 whole_frame[512];
    s32 result;
    ContractManager2 *contract_manager2;
    s8 places_taken;
    s32 euro_flag;
    Club *nth_club;
    Club *latest_placed_club;
    Club *latest_placed_club_2;
    Club *club;
    s32 value;
    s32 euro_flag_2;
    Club *club_2;
    Club *latest_placed_club_3;
    s32 euro_flag_3;
    Club *champion;
    champion = get_latest_placed_club((Competition *)(SOUTH_AMERICAN_COPA_LIBERTADORES * 107 + *(s32 *)&competitions), 0);
    if (champion == 0 || champion->euro_flag != -1) {
        REPORT_ERROR(conmebol_seeding_source, 276);
    } else {
        euro_flag_3 = SOUTH_AMERICAN_COPA_LIBERTADORES;
        champion->euro_seeding = 1;
        champion->euro_flag = euro_flag_3;
    }
    result = 11;
    contract_manager2 = this;
    while (result != 0) {
        places_taken = 0;
        if (*(s32 *)contract_manager2 == BRAZIL) {
            if (*(u16 *)&game_year > 2002) {
                latest_placed_club_3 = get_latest_placed_club((Competition *)(BRAZILIAN_CUP * 107 + *(s32 *)&competitions), 0);
                if (latest_placed_club_3 == 0 || latest_placed_club_3->euro_flag != -1) {
                    latest_placed_club_3 = get_latest_placed_club((Competition *)(BRAZILIAN_CUP * 107 + *(s32 *)&competitions), 1);
                    places_taken = 0;
                    if (latest_placed_club_3 != 0) {
                        places_taken = 0;
                        if (latest_placed_club_3->euro_flag != -1) {
                            goto L12_l;
                        }
                    } else {
                        goto L12_l;
                    }
                }
                latest_placed_club_3->euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                latest_placed_club_3->euro_seeding = 2;
                places_taken = 1;
            L12_l:;
                ;
                value = this->field_71;
                if (value != -1) {
                    club = (Club *)(*(s32 *)(u8 *)&clubs + value * 581);
                    if (club == 0 || club->euro_flag != -1) {
                        goto L22_l;
                    }
                } else {
                    goto L22_l;
                }
            } else {
                club_2 = (Club *)(*(s32 *)(u8 *)&clubs + SOCIEDADE_ESPORTIVA_PALMEIRAS * 581);
                places_taken = 0;
                if (club_2 != 0) {
                    places_taken = 0;
                    if (club_2->euro_flag == -1) {
                        euro_flag_2 = SOUTH_AMERICAN_COPA_LIBERTADORES;
                        club_2->euro_seeding = 2;
                        club_2->euro_flag = euro_flag_2;
                        places_taken = 1;
                    }
                }
                club = (Club *)(*(s32 *)(u8 *)&clubs + CRUZEIRO_ESPORTE_CLUBE * 581);
                if (club == 0 || club->euro_flag != -1) {
                    goto L22_l;
                }
            }
            club->euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
            club->euro_seeding = 2;
            places_taken++;
        L22_l:;
            ;
            latest_placed_club_2 = get_latest_placed_club((Competition *)(BRAZILIAN_NATIONAL_FIRST_DIVISION * 107 + *(s32 *)&competitions), 0);
            if (latest_placed_club_2 != 0 && latest_placed_club_2->euro_flag == -1) {
                latest_placed_club_2->euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                latest_placed_club_2->euro_seeding = 2;
                places_taken++;
            }
            latest_placed_club = get_latest_placed_club((Competition *)(BRAZILIAN_NATIONAL_FIRST_DIVISION * 107 + *(s32 *)&competitions), 1);
            if (latest_placed_club != 0 && latest_placed_club->euro_flag == -1) {
                latest_placed_club->euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                latest_placed_club->euro_seeding = 2;
                places_taken++;
            }
        }
        if (places_taken < *(s8 *)&contract_manager2->field_8) {
            do {
                nth_club = find_nth_club_of_nation(clubs_2, count, (char *)*(s32 *)contract_manager2, 1, 1, 0);
                if (nth_club != 0 && nth_club->euro_flag == -1) {
                    euro_flag = SOUTH_AMERICAN_COPA_LIBERTADORES;
                    nth_club->euro_seeding = 2;
                    nth_club->euro_flag = euro_flag;
                }
                places_taken++;
            } while (places_taken < *(s8 *)&contract_manager2->field_8);
        }
        contract_manager2 = (ContractManager2 *)((s32)contract_manager2 + 10);
        result--;
    }
    return result;
}
