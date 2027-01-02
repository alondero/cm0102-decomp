// weather.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_009226c0 exact
#include "disc.h"

Weather *Weather::construct_weather()
{
    s32 *self = (s32 *)this;
    char unused[200];
    char unused_2[200];
    char unused_3[200];
    char unused_4[260];
    char unused_5[276];
    check_disc();
L9_l:;
    ;
    self[2] = 0;
    *self = 0;
    self[1] = 0;
    ((Weather *)self)->load_weather_config();
    return (Weather *)self;
}

// fn_009227d0 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

void Weather::free_weather_data()
{
    u32 *self = (u32 *)this;
    u32 pointer = *self;
    if (pointer) {
        here::free_memory(pointer);
        *self = 0;
    }
    pointer = self[1];
    if (!pointer) {
        0;
        return;
    }
    u32 result = here::free_memory(pointer);
    self[1] = 0;
    result;
}

// fn_00922810 plays
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
#pragma optimize("p", on)
#pragma pack(1)

void Weather::load_weather_config()
{
    struct Frame {
        u8 unused_0[512];
        char text_200[1000];
    } frame;
    s32 *self = (s32 *)this;
    s32 file = (s32)open_file(build_file_path(extra_data_folder, load_weather_config_text_1), text_read_mode);
    s32 i = 0;
    if (file == 0) {
        REPORT_ERROR(source_file_path_7, 104);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_text_line((char *)file, frame.text_200) == 0) {
        REPORT_ERROR(source_file_path_7, 111);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 count_ptr = (s32)(self + 2);
    if (parse_formatted_string(frame.text_200, long_number_format, count_ptr) != 1) {
        REPORT_ERROR(source_file_path_7, 117);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 climates = allocate(*(s32 *)count_ptr * 110);
    *self = climates;
    if (climates == 0) {
        REPORT_ERROR(source_file_path_7, 126);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 cities = allocate(city_count * 4);
    self[1] = cities;
    if (cities == 0) {
        REPORT_ERROR(source_file_path_7, 134);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 j = 0;
    if (*(s32 *)count_ptr > 0) {
        do {
            if (((Weather *)self)->read_climate((char *)file, j * 110 + *self) == 0) {
                if (j == 0) {
                    REPORT_ERROR(source_file_path_7, 146);
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
                break;
            }
            j++;
        } while (j < *(s32 *)count_ptr);
        i = 0;
    }
    if (city_count > 0) {
        do {
            s32 roll_one = random_below(100);
            *(s8 *)(self[1] + i * 4) = (s32)((double)(roll_one + random_below(100)) * 0.5);
            s32 roll_two = random_below(100);
            *(s8 *)(self[1] + i * 4 + 1) = (s32)((double)(roll_two + random_below(100)) * 0.5);
            s32 roll_three = random_below(100);
            *(s8 *)(self[1] + i * 4 + 2) = (s32)((double)(roll_three + random_below(100)) * 0.5);
            *(s8 *)(self[1] + i * 4 + 3) = random_below(3);
            i++;
        } while (i < city_count);
    }
    close_file(file);
}

// fn_00922c40 exact
u8 Weather::read_climate(char *file, s32 climate)
{
    char out_line[2000];
    if (read_text_line(file, out_line) == 0) {
        return 0;
    }
    if (parse_formatted_string(out_line, read_climate_text_1, climate, climate + 4) != 2) {
        return 0;
    }
    s8 first_ok = read_season(file, (Block183 *)(climate + 30));
    if (first_ok == 0) {
        return first_ok;
    }
    s8 second_ok = read_season(file, (Block183 *)(climate + 49));
    if (second_ok == 0) {
        return second_ok;
    }
    s8 third_ok = read_season(file, (Block183 *)(climate + 68));
    if (third_ok == 0) {
        return third_ok;
    }
    s8 result = read_season(file, (Block183 *)(climate + 87)) != 0;
    return result;
}

// fn_00922d20 exact
s8 Weather::read_season(char *file, Block183 *season)
{
    s32 nums[18];
    char unused[256];
    char unused_2[256];
    char text[200];
    char out_line[2000];
    if (file == 0) {
        {
            struct { u8 a[256]; u8 b[256]; } f;
            split_path(source_file_path_7, 0, 0, (char *)(s32)f.a, (char *)(s32)f.b);
            print_to_text(message_text, error_format, version_text(), (s32)f.a, (s32)f.b, 234);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    if (read_text_line(file, out_line) == 0) {
        return 0;
    }
    if (parse_formatted_string(out_line, read_season_text_1, text, &nums[17], &nums[0], &nums[1], &nums[2], &nums[3], &nums[4], &nums[5], &nums[6], &nums[7], &nums[8], &nums[9], &nums[10], &nums[11], &nums[12], &nums[13], &nums[14], &nums[15], &nums[16]) != 19) {
        return 0;
    }
    s8 num = *(s8 *)&nums[0];
    season->field_0 = *(s16 *)&nums[17];
    s8 num_2 = *(s8 *)&nums[1];
    season->field_2 = num;
    s8 num_3 = *(s8 *)&nums[2];
    season->field_3 = num_2;
    s8 num_4 = *(s8 *)&nums[3];
    season->field_4 = num_3;
    s8 num_5 = *(s8 *)&nums[4];
    season->field_5 = num_4;
    s8 num_6 = *(s8 *)&nums[5];
    season->field_6 = num_5;
    s8 num_7 = *(s8 *)&nums[6];
    season->field_7 = num_6;
    s8 num_8 = *(s8 *)&nums[7];
    season->field_8 = num_7;
    s8 num_9 = *(s8 *)&nums[8];
    season->field_9 = num_8;
    s8 num_10 = *(s8 *)&nums[9];
    season->field_a = num_9;
    s8 num_11 = *(s8 *)&nums[10];
    season->field_b = num_10;
    s8 num_12 = *(s8 *)&nums[11];
    season->field_c = num_11;
    s8 num_13 = *(s8 *)&nums[12];
    season->field_d = num_12;
    s8 num_14 = *(s8 *)&nums[13];
    season->field_e = num_13;
    s8 num_15 = *(s8 *)&nums[14];
    season->field_f = num_14;
    s8 num_16 = *(s8 *)&nums[15];
    season->field_10 = num_15;
    s8 num_17 = *(s8 *)&nums[16];
    season->field_11 = num_16;
    season->field_12 = num_17;
    return 1;
}

// fn_00922ee0 plays
#pragma optimize("p", on)

CityWeather *Weather::update_city_weather()
{
    Weather *self = this;
    s32 city_count_3;
    CityWeather *cities_2 = self->city_weather;
    if (cities_2 != 0) {
        s32 count = city_count;
        s32 i = 0;
        if (count > 0) {
            do {
                s32 wind_ptr = (s32)&self->city_weather[i];
                *(s8 *)wind_ptr = (s32)((double)((s16)random_below(100) + *(s8 *)wind_ptr) * 0.5);
                CityWeather *base = self->city_weather;
                s8 wind = base[i].field_0;
                s32 wind_slot = (s32)&base[i];
                if (wind < 0) {
                    *(s8 *)wind_slot = 0;
                } else if (wind > 100) {
                    *(s8 *)wind_slot = 100;
                }
                s32 rain_ptr = (s32)&self->city_weather[i].rain;
                *(s8 *)rain_ptr = (s32)((double)((s16)random_below(100) + *(s8 *)rain_ptr) * 0.5);
                CityWeather *base_two = self->city_weather;
                s32 rain_slot = (s32)&base_two[i].rain;
                s8 rain = base_two[i].rain;
                if (rain < 0) {
                    *(s8 *)rain_slot = 0;
                } else if (rain > 100) {
                    *(s8 *)rain_slot = 100;
                }
                s32 temperature_ptr = (s32)&self->city_weather[i].temperature;
                *(s8 *)temperature_ptr = (s32)((double)((s16)random_below(100) + *(s8 *)temperature_ptr) * 0.5);
                CityWeather *base_three = self->city_weather;
                s8 temperature = base_three[i].temperature;
                s32 temperature_slot = (s32)&base_three[i].temperature;
                if (temperature < 0) {
                    *(s8 *)temperature_slot = 0;
                } else if (temperature > 100) {
                    *(s8 *)temperature_slot = 100;
                }
                if (random_below(10) == 0) {
                    self->city_weather[i].field_3 = random_below(3);
                }
                city_count_3 = city_count;
                i++;
            } while (i < city_count_3);
            return (CityWeather *)city_count_3;
        }
        return (CityWeather *)count;
    }
    return cities_2;
}

// fn_00923010 plays
void Weather::get_match_weather(MatchWeather *out_weather, MatchFixture *match)
{
    s8 temperature;
    s8 *thresholds;
    s8 season;
    Nation *name;
    City *city;
    Nation *nation;
    Club *home_record;
    Stadium *stadium;
    Stadium *venue_record;
    s16 day;
    city = 0;
    if (this->climates != 0 && this->climate_count != 0) {
        if (match != 0) {
            venue_record = match->stadium;
            if (venue_record != 0) {
                city = venue_record->city;
            }
        }
        if (city == 0) {
            home_record = match->home_club;
            if (home_record != 0) {
                stadium = home_record->stadium;
                if (stadium != 0) {
                    city = stadium->city;
                }
                if (city == 0) {
                    nation = home_record->nation;
                    if (nation != 0) {
                        city = nation->capital;
                    }
                }
            }
        }
        s32 climate = this->climates;
        if (city != 0) {
            out_weather->winter_weather_variant = this->city_weather[city->id].field_3;
            s32 climate_index = *(s32 *)&city->name[48];
            if (climate_index >= 0 && climate_index < this->climate_count) {
                climate = this->climates + climate_index * 110;
            } else {
                name = (Nation *)*(s32 *)&city->name[27];
                if (name != 0) {
                    s32 capital_city = (s32)name->capital;
                    if (capital_city != 0) {
                        s32 climate_slot = *(s32 *)(capital_city + 52);
                        if (climate_slot >= 0 && climate_slot < this->climate_count) {
                            climate = this->climates + climate_slot * 110;
                        }
                    }
                }
            }
        } else {
            out_weather->winter_weather_variant = 0;
        }
        if (match != 0) {
            day = match->match_day;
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
            out_weather->wind_strength = (s32)city;
            out_weather->precipitation_kind = (s32)city;
            temperature = get_temperature(2, match);
        } else {
            thresholds = (s8 *)(climate + season * 19);
            s8 wind_roll = this->city_weather[city->id].temperature;
            if (wind_roll < thresholds[32]) {
                out_weather->wind_strength = 0;
            } else if (wind_roll < thresholds[33]) {
                out_weather->wind_strength = 1;
            } else if (wind_roll < thresholds[34]) {
                out_weather->wind_strength = 2;
            } else if (wind_roll < thresholds[35]) {
                out_weather->wind_strength = 3;
            } else {
                out_weather->wind_strength = wind_roll < thresholds[36] ? 4 : 0;
            }
            s8 rain_roll = this->city_weather[city->id].rain;
            if (rain_roll >= thresholds[37]) {
                if (rain_roll < *(s8 *)(climate + season * 19 + 38)) {
                    out_weather->precipitation_kind = 1;
                } else if (rain_roll < thresholds[39]) {
                    out_weather->precipitation_kind = 2;
                } else if (rain_roll < thresholds[40]) {
                    out_weather->precipitation_kind = 3;
                } else if (rain_roll < thresholds[41]) {
                    out_weather->precipitation_kind = 5;
                } else {
                    out_weather->precipitation_kind = 0;
                }
            } else {
                out_weather->precipitation_kind = 0;
            }
            s8 temperature_roll = this->city_weather[city->id].temperature;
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
        out_weather->temperature = temperature;
        if (temperature < 0) {
            s8 weather_class = out_weather->precipitation_kind;
            if (weather_class == 1) {
                out_weather->precipitation_kind = 6;
            } else if (weather_class == 2) {
                s32 value_4 = out_weather->winter_weather_variant;
                switch (value_4) {
                case 0:
                    out_weather->precipitation_kind = 6;
                    break;
                case 1:
                    out_weather->precipitation_kind = 7;
                    break;
                default:
                    out_weather->precipitation_kind = 8;
                    break;
                }
            } else if (weather_class == 3) {
                s32 value_3 = out_weather->winter_weather_variant;
                switch (value_3) {
                case 0:
                    out_weather->precipitation_kind = 6;
                    break;
                case 1:
                    out_weather->precipitation_kind = 7;
                    break;
                default:
                    out_weather->precipitation_kind = 8;
                    break;
                }
            } else if (weather_class == 5) {
                s32 weather_kind = out_weather->winter_weather_variant;
                switch (weather_kind) {
                case 1:
                    out_weather->precipitation_kind = 7;
                    break;
                default:
                    out_weather->precipitation_kind = 9;
                    break;
                case 0:
                    out_weather->precipitation_kind = 8;
                    break;
                }
            }
        }
    }
}

// fn_009232c0 exact
s8 Weather::get_temperature(s8 band, MatchFixture *match)
{
    s32 seed;
    s32 day;
    s8 result = -100;
    if (match != 0) {
        day = *(u16 *)((s32)match + 42);
        seed = day * band;
    } else {
        day = game_date.day;
        seed = day * band;
    }
    switch (band) {
    case 1:
        result = seed % 6 - 5;
        break;
    case 0:
        result = seed % 6 + 1;
        break;
    case 2:
        result = seed % 7 + 7;
        break;
    case 3:
        result = seed % 8 + 14;
        break;
    case 4:
        result = seed % 7 + 22;
        break;
    case 5:
        result = seed % 6 + 29;
        break;
    case 6:
        result = seed % 6 + 35;
        break;
    }
    if (match->slot_kind == 2) {
        if (result < 10) {
            return result - 2;
        }
        return (s32)((float)result * 0.8);
    }
    return result;
}

// fn_009233a0 plays
#pragma pack(1)

void Weather::format_weather(char *out_text, s32 weather)
{
    struct Frame {
        u8 unused[4];
        char out[500];
        char out_2[500];
        char out_3[500];
    } frame;
    u32 wind_kind = *(s8 *)weather;
    switch ((s32)wind_kind) {
    case 0:
        strcpy(frame.out_2, empty_text);
        break;
    case 1:
        format_text(frame.out_2, format_weather_text_1);
        break;
    case 2:
        format_text(frame.out_2, format_weather_text_2);
        break;
    case 3:
        format_text(frame.out_2, format_weather_text_3);
        break;
    case 4:
        format_text(frame.out_2, format_weather_text_4);
        break;
    default:
        {
            print_to_text(frame.out_3, format_weather_text_5, wind_kind);
        }
    }
    u32 rain_kind = *(s8 *)(weather + 1);
    switch ((s32)rain_kind) {
    case 0:
        if (frame.out_2[0] == 0) {
            format_text(frame.out, format_weather_text_6);
        } else {
            strcpy(frame.out, empty_text);
            break;
        }
        break;
    case 1:
        format_text(frame.out, format_weather_text_7);
        break;
    case 2:
        format_text(frame.out, format_weather_text_8);
        break;
    case 5:
        format_text(frame.out, format_weather_text_9);
        break;
    case 3:
        format_text(frame.out, format_weather_text_10);
        break;
    case 8:
        format_text(frame.out, format_weather_text_11);
        break;
    case 9:
        format_text(frame.out, format_weather_text_12);
        break;
    case 6:
        format_text(frame.out, format_weather_text_13);
        break;
    case 7:
        format_text(frame.out, format_weather_text_14);
        break;
    default:
        print_to_text(frame.out, format_weather_text_15, rain_kind);
    }
    {
        char out_4[500];
        format_text(out_4, format_weather_text_16, *(s8 *)(weather + 2));
        if (frame.out_2[0] != 0) {
            if (frame.out[0] != 0) {
                print_to_text(out_text, format_weather_text_17, frame.out_2, frame.out, out_4);
                return;
            }
            print_to_text(out_text, paired_text_format, frame.out_2, out_4);
            return;
        }
        print_to_text(out_text, paired_text_format, frame.out, out_4);
    }
}

// fn_00923630 plays
struct T {

};
namespace here {
    s32 get_club_nation_slot(s32);  // fn_00669360
}

u32 Weather::get_postponement_reason(MatchFixture *match)
{
    s32 result;
    MatchFixture *game;
    s8 weather_code;
    Finance *balance;
    s32 roll;
    s8 finance_state;
    Club *home_club;
    s16 days_left;
    game = match;
    result = (s32)game->stadium;
    if (result != 0 && *(s32 *)(result + 56) != 0 && *(s32 *)(result + 60) != 0) {
        result = (s32)game->competition;
        if (result != 0) {
            result = (s32)game->home_club;
            if (*(s32 *)(result + 87) != 0) {
                if (result != 0) {
                    result = here::get_club_nation_slot(result);
                } else {
                    result = 255;
                }
                home_club = (Club *)((s32)game->home_club);
                if ((s32)game->competition == (s32)home_club->division && ((Club *)game->stadium)->short_name[20] == 0) {
                    if ((s8)result >= 0 && (s8)result < 35) {
                        result = (s8)result * 72;
                        days_left = *(s16 *)((u32)&nation_season_end_dates + result);
                        if (days_left > 60) {
                            if (*(s16 *)((u32)nation_season_end_years + result) == game_year) {
                                result = *(s16 *)&game_date;
                                if (days_left - 60 < result) {
                                    return 0;
                                }
                            }
                        } else if (*(s16 *)((u32)nation_season_end_years + result) == game_year && *(s16 *)&game_date > 340) {
                            return 0;
                        }
                    }
                    if (game->slot_kind == 2) {
                        balance = (Finance *)finance_manager->get_club_finances(home_club);
                        if (balance != 0) {
                            finance_state = balance->get_wealth_rating();
                            if (finance_state != -2) {
                                if (finance_state == -1 && balance->crowding_score > 15) {
                                    roll = random_below(2500);
                                } else {
                                    roll = random_below(0x1388);
                                }
                            } else {
                                roll = random_below(1000);
                            }
                            if (roll == 0) {
                                return 18;
                            }
                        }
                    }
                    get_match_weather((MatchWeather *)&match, game);
                    result = (s32)match;
                    if ((s8)((u32)result >> 8) == 5) {
                        weather_code = *(s8 *)((u8 *)&match + 2);
                        result = (u8)weather_code;
                        if (weather_code < 14 && weather_code >= 1) {
                            result = (s32)game->stadium;
                            if (*(s8 *)(result + 77) == 0) {
                                result = *(s32 *)(result + 60);
                                if (result <= 0x4e20) {
                                    if (result > 0x30d4) {
                                        result = random_below(250);
                                    } else if (result > 0x1388) {
                                        if (((Club *)(game->home_club))->professional_status == 1) {
                                            result = random_below(150);
                                        } else {
                                            result = random_below(30);
                                        }
                                    } else if (((Club *)(game->home_club))->professional_status == 1) {
                                        result = random_below(50);
                                    } else {
                                        result = random_below(10);
                                    }
                                    if (result == 0) {
                                        return 9;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s8)((u32)result >> 8) == 8) {
                            result = (s32)game->stadium;
                            if (*(s8 *)(result + 77) == 0) {
                                result = *(s32 *)(result + 60);
                                if (result <= 0x3a98) {
                                    if (result > 0x1d4c) {
                                        if (((Club *)(game->home_club))->professional_status == 1) {
                                            if (random_below(4) != 0) {
                                                return 5;
                                            }
                                            result = random_below(4);
                                            if (result != 0) {
                                                return 0;
                                            }
                                            return 6;
                                        }
                                    } else if (((Club *)(game->home_club))->professional_status != 1) {
                                        result = random_below(25);
                                        if (result == 0) {
                                            result = random_below(3);
                                            if (result != 0) {
                                                return 6;
                                            }
                                            return 0;
                                        }
                                        return 5;
                                    }
                                    result = random_below(30);
                                    if (result != 0) {
                                        result = random_below(15);
                                        return result == 0 ? 0 : 5;
                                    }
                                    return 6;
                                }
                            }
                            return 0;
                        }
                        if ((s8)((u32)result >> 8) != 9) {
                            return 0;
                        }
                        if ((s8)result == 4) {
                            if (((Club *)game->stadium)->short_name[21] != 0) {
                                result = random_below(10);
                                if (result != 0) {
                                    return 0;
                                }
                            }
                            if (*(s32 *)&((Club *)game->stadium)->short_name[4] > 0x2710) {
                                result = random_below(20);
                                if (result == 0) {
                                    result = random_below(10);
                                    if (result != 0) {
                                        return 0;
                                    }
                                    return 6;
                                }
                                return 5;
                            }
                            if (random_below(50) == 0) {
                                return 6;
                            }
                            result = random_below(8);
                            return result == 0 ? 0 : 5;
                        }
                        if (((Club *)game->stadium)->short_name[21] != 0) {
                            result = random_below(20);
                            if (result != 0) {
                                return 0;
                            }
                        }
                        if (*(s32 *)&((Club *)game->stadium)->short_name[4] > 0x2710) {
                            if (random_below(10) != 0) {
                                return 5;
                            }
                        } else {
                            if (random_below(50) == 0) {
                                return 6;
                            }
                            result = random_below(4);
                            return result == 0 ? 0 : 5;
                        }
                        result = random_below(4);
                        ;
                        if (result != 0) {
                            return 0;
                        }
                        return 6;
                    }
                }
            }
        }
    }
    return 0;
}
