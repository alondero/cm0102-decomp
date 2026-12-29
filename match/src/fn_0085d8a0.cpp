#include "game.h"
extern "C" double sqrt(double);

double StadiumObject::get_away_travel_factor(s32 fixture, s32 home_city, s32 away_city, double importance)
{
    s32 nation = *(s32 *)(*(s32 *)(fixture + 32) + 83);
    double travel_modifier = (double)*(s8 *)(nation + 126);
    double distance = sqrt((*(double *)(home_city + 35) - *(double *)(away_city + 35)) * (*(double *)(home_city + 35) - *(double *)(away_city + 35)) + (*(double *)(home_city + 43) - *(double *)(away_city + 43)) * (*(double *)(home_city + 43) - *(double *)(away_city + 43)));
    if (*(s16 *)(fixture + 48) == 160 && *(s8 *)(fixture + 58) == 5) {
        distance = distance * 0.5;
    }
    double factor = 1.0 - distance / 7.5;
    if (*(s8 *)(fixture + 60) == 0) {
        factor = factor * factor;
    }
    if (distance > 0.0 && travel_modifier > 0.0) {
        factor = factor / ((travel_modifier + 1.0) * (travel_modifier + 1.0));
    }
    if (importance > 14.0) {
        double minimum = 1.0 - (20.0 - importance) * 0.15;
        if (factor < minimum) {
            return minimum;
        }
    }
    if (*(s8 *)(fixture + 58) == 10 && factor < 0.2) {
        return 0.2;
    }
    if (factor < 0.05 && *(s32 *)(*(s32 *)(fixture + 28) + 83) == nation) {
        return 0.05;
    }
    if (factor < 0.03) {
        return 0.03;
    }
    return factor;
}
