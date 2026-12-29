#include "game.h"

s32 ItalyRules::can_loan_player_2(Club *club, s32 person, char *reason_text, s32 reason_code)
{
    char out[100];
    Club *club_2;
    Person *person_2;
    Person **squad_slot;
    Competition *division;
    if (is_date_in_window(&game_date, this->transfer_windows) == 0 && is_date_in_window(&game_date, this->transfer_windows + 12) == 0) {
        if (reason_text != 0) {
            get_nation_adjective(this->nation, out, 100, 2);
            format_text(reason_text, loan_window_format, 100, 100, out);
        }
        if (reason_code != 0) {
            *(s16 *)reason_code = 9;
        }
        return 0;
    }
    division = club->division;
    if (division != 0) {
        s32 value = *(s32 *)division;
        if (value == ITALIAN_SERIE_C1_A || value == ITALIAN_SERIE_C1_B || value == ITALIAN_SERIE_C2_A || value == ITALIAN_SERIE_C2_B || value == ITALIAN_SERIE_C2_C) {
            s8 loan_count = 0;
            squad_slot = club->squad;
            for (s32 left = 50; left != 0; left--) {
                person_2 = *squad_slot;
                if (person_2 != 0 && *(s32 *)person_2 < person_count && contract_manager_2->find_second_contract(person_2) != 0) {
                    club_2 = club_of(person_2);
                    if (club_2 != club) {
                        loan_count++;
                    }
                }
                squad_slot++;
            }
            if (loan_count >= 4) {
                if (reason_text != 0) {
                    format_text(reason_text, g_009ea9dc, club->short_name_gender, club->short_name_gender, club->short_name);
                }
                if (reason_code != 0) {
                    *(s16 *)reason_code = 37;
                }
                return 0;
            }
        }
    }
    return 1;
}
