#include "game.h"
#pragma optimize("p", on)

u32 Weather::update_city_weather()
{
    s32 self = (s32)this;
    s32 city_count_3;
    s32 cities_2 = *(s32 *)(self + 4);
    if (cities_2 != 0) {
        s32 count = city_count;
        s32 i = 0;
        if (count > 0) {
            do {
                s32 wind_ptr = *(s32 *)(self + 4) + i * 4;
                *(s8 *)wind_ptr = (s32)((double)((s16)random_below(100) + *(s8 *)wind_ptr) * 0.5);
                s32 base = *(s32 *)(self + 4);
                s8 wind = *(s8 *)(base + i * 4);
                s32 wind_slot = base + i * 4;
                if (wind < 0) {
                    *(s8 *)wind_slot = 0;
                } else if (wind > 100) {
                    *(s8 *)wind_slot = 100;
                }
                s32 rain_ptr = *(s32 *)(self + 4) + i * 4 + 1;
                *(s8 *)rain_ptr = (s32)((double)((s16)random_below(100) + *(s8 *)rain_ptr) * 0.5);
                s32 base_two = *(s32 *)(self + 4);
                s32 rain_slot = base_two + i * 4 + 1;
                s8 rain = *(s8 *)(base_two + i * 4 + 1);
                if (rain < 0) {
                    *(s8 *)rain_slot = 0;
                } else if (rain > 100) {
                    *(s8 *)rain_slot = 100;
                }
                s32 temperature_ptr = *(s32 *)(self + 4) + i * 4 + 2;
                *(s8 *)temperature_ptr = (s32)((double)((s16)random_below(100) + *(s8 *)temperature_ptr) * 0.5);
                s32 base_three = *(s32 *)(self + 4);
                s8 temperature = *(s8 *)(base_three + i * 4 + 2);
                s32 temperature_slot = base_three + i * 4 + 2;
                if (temperature < 0) {
                    *(s8 *)temperature_slot = 0;
                } else if (temperature > 100) {
                    *(s8 *)temperature_slot = 100;
                }
                if (random_below(10) == 0) {
                    *(s8 *)(*(s32 *)(self + 4) + i * 4 + 3) = random_below(3);
                }
                city_count_3 = city_count;
                i++;
            } while (i < city_count_3);
            return city_count_3;
        }
        return count;
    }
    return cities_2;
}
