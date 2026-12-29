#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" s32 abs(s32);
SLOT(38, V98_0, s32, ());
#pragma optimize("p", on)
struct T {
    s32 fn_007e6f20(s32);
};

u8 get_table_clash_type(Club *home_club, Club *away_club)
{
    char *home_record;
    char *away_record;
    League *league;
    CompStats *stats;
    Competition *division;
    division = home_club->division;
    if (division != 0 && division == away_club->division && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)division) == 0) {
        league = (League *)*(s32 *)(g_00adadfc + *(s32 *)home_club->division * 4);
        if (league != 0) {
            stats = league->stats;
            if (stats != 0) {
                home_record = stats->find_club_record(home_club);
                away_record = league->stats->find_club_record(away_club);
                if (home_record != 0 && away_record != 0 && (s32)league->current_stage == -1 && league->stage_type == 2) {
                    s32 value = *(u8 *)(away_record + 115);
                    s32 value_2 = *(u8 *)(home_record + 115);
                    if (abs(value_2 - value) <= (s16)(s32)((double)league->team_count * 0.25)) {
                        u8 value_3 = *(u8 *)(home_record + 4);
                        double number = 0.5;
                        double number_2 = 0.5;
                        double number_3 = 1.0;
                        double number_4 = 1.0;
                        if (value_3 < 25) {
                            double number_5 = (double)value_3;
                            number = number_5 * 0.02;
                            number_3 = number_5 * 0.04;
                            number_4 = 4.0 - number_5 * 0.12004801920768307;
                            number_2 = number;
                        }
                        u8 value_4 = *(u8 *)(away_record + 4);
                        double number_6 = 1.0;
                        double number_7 = 1.0;
                        double home_position = ((((double)*(u8 *)(home_record + 117) * number + (double)*(u8 *)(home_record + 114) * number_4) + (double)value_2 * number_3) + (double)*(u8 *)(home_record + 116) * number_2) / (((number_2 + number) + number_4) + number_3);
                        double number_8 = 0.5;
                        double number_9 = 0.5;
                        if (value_4 < 25) {
                            double number_10 = (double)value_4;
                            number_8 = number_10 * 0.02;
                            number_7 = number_10 * 0.04;
                            number_6 = 4.0 - number_10 * 0.12004801920768307;
                            number_9 = number_8;
                        }
                        double away_position = ((((double)*(u8 *)(away_record + 117) * number_8 + (double)*(u8 *)(away_record + 114) * number_6) + (double)value * number_7) + (double)*(u8 *)(away_record + 116) * number_9) / (((number_9 + number_8) + number_6) + number_7);
                        if (((V98_0 *)(s32)league)->call() == 0) {
                            double number_11 = (double)league->team_count * 0.3333333333333333;
                            if (home_position < number_11) {
                                if (away_position < number_11 && (double)*(u8 *)(home_record + 116) <= away_position && (double)*(u8 *)(away_record + 116) <= home_position) {
                                    return 1;
                                }
                            }
                        }
                        if (((V98_0 *)(s32)league)->call() != 0) {
                            double number_12 = (double)league->team_count * 0.2 + (double)league->field_be;
                            if (home_position <= number_12) {
                                if (away_position <= number_12 && (double)*(u8 *)(home_record + 116) <= away_position && (double)*(u8 *)(away_record + 116) <= home_position) {
                                    return 3;
                                }
                            }
                        }
                        if (((V98_0 *)(s32)league)->call() != 0) {
                            s8 value_5 = league->field_bf;
                            if (value_5 != 0) {
                                double number_13 = ((double)league->team_count * 0.2 + (double)league->field_be) + (double)value_5;
                                if (home_position <= number_13) {
                                    if (away_position <= number_13 && (double)*(u8 *)(home_record + 116) <= away_position && (double)*(u8 *)(away_record + 116) <= home_position) {
                                        return 3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
