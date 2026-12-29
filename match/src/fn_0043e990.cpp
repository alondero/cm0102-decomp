#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(10, 6, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        award_best_competition_players(BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 44), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 48), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 52), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 60), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 64), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 68), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 76), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 80), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 84), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 92), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 96), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 100), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 108), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 112), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 116), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 124), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 128), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 132), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 140), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 144), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 148), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 156), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 160), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 164), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 172), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 176), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 180), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 188), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 192), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 196), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 204), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 208), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 212), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 220), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 224), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, (Date *)date, (Club *)*(s32 *)(this->awards + 228), -1, 1, 17, -1, -1, -1, -1);
    }
    *(Words2 *)(s32)text = *(Words2 *)&Date(16, 11, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        award_best_competition_players(BRAZILIAN_NATIONAL_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_league_team(BRAZILIAN_NATIONAL_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 16));
        award_best_competition_players(BRAZILIAN_NATIONAL_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NATIONAL_FIRST_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 12), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NATIONAL_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 24), -1, 0, 17, -1, -1, -1, -1);
        award_league_team(BRAZILIAN_NATIONAL_SECOND_DIVISION, (Club *)*(s32 *)(this->awards + 36));
        award_best_competition_players(BRAZILIAN_NATIONAL_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(BRAZILIAN_NATIONAL_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), 21, 0, 17, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}
