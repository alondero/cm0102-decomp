#include "game.h"
extern "C" u8 g_00de1f54[];

s32 ItalyRules::can_loan_player(Club *club, s32 person, char *reason_text, s32 reason_code)
{
    char out[100];
    Club *club_2;
    Person *person_2;
    Person **squad;
    Competition *division;
    s8 loan_count = 0;
    if (club_of((Person *)person) != 0) {
        s32 value = (s32)club_of((Person *)person);
        division = club->division;
        if ((s32)division == *(s32 *)(value + 87) && division != 0) {
            s32 value_2 = ENGLISH_PREMIER_DIVISION;
            if (*(s32 *)division == value_2) {
                if (reason_text != 0) {
                    format_text(reason_text, g_009c4590, competitions[value_2].name_gender, competitions[value_2].name_gender, competitions[value_2].name);
                }
                if (reason_code != 0) {
                    *(s16 *)reason_code = 29;
                }
                return 0;
            }
        }
        if (*(s8 *)(*(s32 *)club * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) >= 5) {
            if (reason_text != 0) {
                format_text(reason_text, g_009c4534, club->short_name_gender, club->short_name_gender, club->short_name);
            }
            if (reason_code != 0) {
                *(s16 *)reason_code = 30;
            }
            return 0;
        }
        squad = club->squad;
        for (s32 left = 50; left != 0; left--) {
            person_2 = *squad;
            if (person_2 != 0 && (person == 0 || *(s32 *)person < person_count) && contract_manager_2->find_second_contract(person_2) != 0) {
                club_2 = club_of(person_2);
                if (club_2 != club) {
                    loan_count++;
                }
            }
            squad++;
        }
        if (loan_count > 1) {
            if (reason_text != 0) {
                format_text(reason_text, g_009c44d4, club->short_name_gender, club->short_name_gender, club->short_name);
            }
            if (reason_code != 0) {
                *(s16 *)reason_code = 38;
            }
            return 0;
        }
        if (is_window_open(&game_date, 0) == 0) {
            if (reason_text != 0) {
                get_nation_adjective(this->nation, out, 100, 2);
                format_text(reason_text, loan_window_format, 100, 100, out);
            }
            if (reason_code != 0) {
                *(s16 *)reason_code = 9;
            }
            return 0;
        }
    }
    return 1;
}
