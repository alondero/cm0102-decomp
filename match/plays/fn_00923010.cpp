#include "game.h"

void Weather::get_match_weather(s32 out_weather, Preferences *match)
{
    s32 value;
    s8 value_2;
    s32 value_3;
    s32 value_4;
    s8 temperature;
    s8 *thresholds;
    s8 season;
    s32 climate;
    s32 value_5;
    s32 value_6;
    Nation *name;
    City *city;
    City *city_found;
    Nation *nation;
    s32 home_record;
    Stadium *stadium;
    s32 venue_record;
    s32 climate_index;
    s16 day;
    s8 temperature_roll;
    s8 rain_roll;
    s8 wind_roll;
    city = 0;
    if (this->climates != 0 && this->climate_count != 0) {
        if (match != 0) {
            venue_record = (s32)match->disliked_clubs[2];
            if (venue_record != 0) {
                city = (City *)*(s32 *)(venue_record + 56);
                if (city != 0) {
                    goto L17_l;
                }
            }
        }
        home_record = (s32)match->favourite_staff[0];
        if (home_record != 0) {
            stadium = (Stadium *)*(s32 *)(home_record + 105);
            if (stadium != 0) {
                city_found = stadium->city;
                if (city_found != 0) {
                    goto L12_l;
                }
            }
            nation = (Nation *)*(s32 *)(home_record + 83);
            if (nation != 0) {
                city_found = nation->capital;
                if (city_found == 0) {
                    goto L13_l;
                }
            } else {
                goto L13_l;
            }
        L12_l:;
            ;
            if (city_found != 0) {
                city = city_found;
                goto L17_l;
            }
            city = city_found;
        }
    L13_l:;
        ;
        *(s8 *)(out_weather + 3) = 0;
    L14_l:;
        ;
        climate = this->climates;
    L15_l:;
        ;
        if (match != 0) {
            day = *(s16 *)((s32)match + 42);
        } else {
            day = *(s32 *)&game_date;
        }
        if (day < *(s16 *)(climate + 30)) {
            season = 3;
        } else if (day < *(s16 *)(climate + 49)) {
            season = 0;
        } else if (day < *(s16 *)(climate + 68)) {
            season = 1;
        } else {
            season = day >= *(s16 *)(climate + 87) ? 3 : 2;
        }
        if (city == 0) {
            *(s8 *)out_weather = (s32)city;
            *(s8 *)(out_weather + 1) = (s32)city;
            temperature = get_temperature(2, match);
        } else {
            thresholds = (s8 *)(climate + season * 19);
            wind_roll = *(s8 *)(this->city_weather + city->id * 4 + 2);
            if (wind_roll < thresholds[32]) {
                *(s8 *)out_weather = 0;
            } else if (wind_roll < thresholds[33]) {
                *(s8 *)out_weather = 1;
            } else if (wind_roll < thresholds[34]) {
                *(s8 *)out_weather = 2;
            } else if (wind_roll < thresholds[35]) {
                *(s8 *)out_weather = 3;
            } else {
                *(s8 *)out_weather = wind_roll < thresholds[36] ? 4 : 0;
            }
            rain_roll = *(s8 *)(this->city_weather + city->id * 4 + 1);
            if (rain_roll >= thresholds[37]) {
                if (rain_roll < *(s8 *)(climate + season * 19 + 38)) {
                    *(s8 *)(out_weather + 1) = 1;
                    goto L49_l;
                }
                if (rain_roll < thresholds[39]) {
                    *(s8 *)(out_weather + 1) = 2;
                    goto L49_l;
                }
                if (rain_roll < thresholds[40]) {
                    *(s8 *)(out_weather + 1) = 3;
                    goto L49_l;
                }
                if (rain_roll < thresholds[41]) {
                    *(s8 *)(out_weather + 1) = 5;
                    goto L49_l;
                }
            }
            *(s8 *)(out_weather + 1) = 0;
        L49_l:;
            ;
            temperature_roll = *(s8 *)(this->city_weather + city->id * 4 + 2);
            if (temperature_roll < thresholds[42]) {
                temperature = get_temperature(1, match);
            } else if (temperature_roll < thresholds[43]) {
                temperature = get_temperature(0, match);
            } else if (temperature_roll < thresholds[44]) {
                temperature = get_temperature(2, match);
            } else if (temperature_roll < thresholds[45]) {
                temperature = get_temperature(3, match);
            } else if (temperature_roll < thresholds[46]) {
                temperature = get_temperature(4, match);
            } else if (temperature_roll < thresholds[47]) {
                temperature = get_temperature(5, match);
            } else if (temperature_roll < thresholds[48]) {
                temperature = get_temperature(6, match);
            } else {
                temperature = get_temperature(3, match);
            }
        }
        *(s8 *)(out_weather + 2) = temperature;
        if (temperature < 0) {
            value_2 = *(s8 *)(out_weather + 1);
            if (value_2 != 1) {
                if (value_2 == 2) {
                    value_4 = *(s8 *)(out_weather + 3);
                    switch (value_4) {
                    case 0:
                        goto L83_l;
                    case 1:
                        *(s8 *)(out_weather + 1) = 7;
                        return;
                    }
                } else {
                    if (value_2 == 3) {
                        value_3 = *(s8 *)(out_weather + 3);
                        switch (value_3) {
                        case 0:
                            goto L83_l;
                        case 1:
                            break;
                        default:
                            goto L96_l;
                        }
                    } else if (value_2 == 5) {
                        value = *(s8 *)(out_weather + 3);
                        switch (value) {
                        case 1:
                            break;
                        default:
                            *(s8 *)(out_weather + 1) = 9;
                            return;
                        case 0:
                            goto L96_l;
                        }
                    } else {
                        return;
                    }
                    *(s8 *)(out_weather + 1) = 7;
                    return;
                }
            L96_l:;
                ;
                *(s8 *)(out_weather + 1) = 8;
                return;
            }
        L83_l:;
            ;
            *(s8 *)(out_weather + 1) = 6;
            return;
        }
        return;
    L17_l:;
        ;
        *(s8 *)(out_weather + 3) = *(s8 *)(this->city_weather + city->id * 4 + 3);
        if (city != 0) {
            climate_index = *(s32 *)&city->name[48];
            if (climate_index >= 0 && climate_index < this->climate_count) {
                climate = this->climates + climate_index * 110;
                goto L15_l;
            }
            name = (Nation *)*(s32 *)&city->name[27];
            if (name != 0) {
                value_6 = (s32)name->capital;
                if (value_6 != 0) {
                    value_5 = *(s32 *)(value_6 + 52);
                    if (value_5 >= 0 && value_5 < this->climate_count) {
                        climate = this->climates + value_5 * 110;
                        goto L15_l;
                    }
                }
            }
        }
        goto L14_l;
    }
}
