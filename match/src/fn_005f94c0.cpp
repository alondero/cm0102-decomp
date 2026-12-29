#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date_holland_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(20, 11, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        s32 year_ratings = award_manager->year_ratings;
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 24), year_ratings, -1, HOLLAND, -1, -1, DUTCH_KPN_TELECOMPETITION, 0, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 36), year_ratings, -1, HOLLAND, -1, -1, DUTCH_TOTO_DIVISION, 0, -1);
    }
    *(Words2 *)(s32)text = *(Words2 *)&Date(25, 2, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        award_top_three_managers((Date *)date, (Club *)*(s32 *)this->awards, DUTCH_KPN_TELECOMPETITION);
        award_best_competition_players(DUTCH_KPN_TELECOMPETITION, (Date *)date, (Club *)*(s32 *)(this->awards + 4), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(DUTCH_KPN_TELECOMPETITION, (Date *)date, (Club *)*(s32 *)(this->awards + 8), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(DUTCH_KPN_TELECOMPETITION, (Date *)date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(DUTCH_KPN_TELECOMPETITION, (Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(DUTCH_TOTO_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 17, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}
