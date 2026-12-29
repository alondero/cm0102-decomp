#include "game.h"
extern "C" __declspec(dllimport) void __stdcall GlobalFree(s32);
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_0090cd50(s32);
}

u32 free_database_tables()
{
    Database *database;
    char *text;
    Player *players_2;
    NonPlayer *non_players_2;
    Stadium *stadiums_2;
    Nation *nation;
    char *cities_2;
    char *text_2;
    Competition *competition_table_2;
    Competition *competitions_2;
    char *text_3;
    char *text_4;
    PersonName *common_names_2;
    PersonName *second_names_2;
    PersonName *first_names_2;
    Club *clubs_2;
    char *officials_3;
    NonPlayer *non_players_3;
    Player *players_3;
    Person *person;
    char *text_5;
    Preferences *preferences_2;
    char *competition_history_2;
    char *text_6;
    StaffHistory *staff_history;
    Continent *continents_2;
    continents_2 = continents;
    if (continents_2 != 0) {
        if (g_00ae2340 != 0) {
            GlobalFree((s32)continents_2);
        } else {
            free_memory((s32)continents_2);
        }
        continents = 0;
        continent_count = 0;
    }
    staff_history = g_00ae23cc;
    if (staff_history != 0) {
        if (g_00ae2340 != 0) {
            GlobalFree((s32)staff_history);
        } else {
            free_memory((s32)staff_history);
        }
        g_00ae23cc = 0;
        g_00ae2374 = 0;
    }
    text_6 = g_00ae23e4;
    if (text_6 != 0) {
        if (g_00ae2340 != 0) {
            GlobalFree((s32)text_6);
        } else {
            free_memory((s32)text_6);
        }
        g_00ae23e4 = 0;
        g_00ae238c = 0;
    }
    competition_history_2 = competition_history;
    if (competition_history_2 != 0) {
        free_memory((s32)competition_history_2);
        competition_history = 0;
        competition_history_count = 0;
    }
    preferences_2 = preferences;
    if (preferences_2 != 0) {
        free_memory((s32)preferences_2);
        preferences = 0;
        preference_count = 0;
    }
    text_5 = g_00ae2404;
    if (text_5 != 0) {
        free_memory((s32)text_5);
        g_00ae2404 = 0;
        g_00ae2400 = 0;
    }
    person = (Person *)*(s32 *)g_00ae23bc;
    if (person != 0) {
        free_memory((s32)person);
        *(s32 *)g_00ae23bc = 0;
        person_count = 0;
    }
    players_3 = players;
    if (players_3 != 0) {
        free_memory((s32)players_3);
        players = 0;
        player_count = 0;
    }
    non_players_3 = non_players;
    if (non_players_3 != 0) {
        free_memory((s32)non_players_3);
        non_players = 0;
        non_player_count = 0;
    }
    officials_3 = officials;
    if (officials_3 != 0) {
        free_memory((s32)officials_3);
        officials = 0;
        official_count = 0;
    }
    clubs_2 = clubs;
    if (clubs_2 != 0) {
        free_memory((s32)clubs_2);
        clubs = 0;
        club_count = 0;
        club_table = 0;
        g_00ae2360 = 0;
    }
    if (g_00ae2340 != 0) {
        first_names = 0;
        second_names = 0;
        common_names = 0;
        g_00ae23ac = 0;
        all_awards = 0;
        competitions = 0;
        competition_table = 0;
        g_00ae23dc = 0;
        colours = 0;
        g_00ae23a8 = 0;
        stadiums = 0;
        non_players = 0;
        players = 0;
        first_name_count = 0;
        second_name_count = 0;
        common_name_count = 0;
        city_count = 0;
        total_awards = 0;
        competition_count_2 = 0;
        g_00ae2380 = 0;
        g_00ae2384 = 0;
        colour_count = 0;
        nation_count = 0;
        stadium_count = 0;
        non_player_count = 0;
    } else {
        first_names_2 = first_names;
        if (first_names_2 != 0) {
            free_memory((s32)first_names_2);
            first_names = 0;
            first_name_count = 0;
        }
        second_names_2 = second_names;
        if (second_names_2 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)second_names_2);
            } else {
                free_memory((s32)second_names_2);
            }
            second_names = 0;
            second_name_count = 0;
        }
        common_names_2 = common_names;
        if (common_names_2 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)common_names_2);
            } else {
                free_memory((s32)common_names_2);
            }
            common_names = 0;
            common_name_count = 0;
        }
        text_4 = g_00ae23ac;
        if (text_4 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)text_4);
            } else {
                free_memory((s32)text_4);
            }
            g_00ae23ac = 0;
            city_count = 0;
        }
        text_3 = all_awards;
        if (text_3 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)text_3);
            } else {
                free_memory((s32)text_3);
            }
            all_awards = 0;
            total_awards = 0;
        }
        competitions_2 = competitions;
        if (competitions_2 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)competitions_2);
            } else {
                free_memory((s32)competitions_2);
            }
            competitions = 0;
            competition_count_2 = 0;
        }
        competition_table_2 = competition_table;
        if (competition_table_2 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)competition_table_2);
            } else {
                free_memory((s32)competition_table_2);
            }
            competition_table = 0;
            g_00ae2380 = 0;
        }
        text_2 = g_00ae23dc;
        if (text_2 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)text_2);
            } else {
                free_memory((s32)text_2);
            }
            g_00ae23dc = 0;
            g_00ae2384 = 0;
        }
        cities_2 = colours;
        if (cities_2 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)cities_2);
            } else {
                free_memory((s32)cities_2);
            }
            colours = 0;
            colour_count = 0;
        }
        nation = (Nation *)(g_00ae23a8);
        if (nation != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)nation);
            } else {
                free_memory((s32)nation);
            }
            g_00ae23a8 = 0;
            nation_count = 0;
        }
        stadiums_2 = stadiums;
        if (stadiums_2 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)stadiums_2);
            } else {
                free_memory((s32)stadiums_2);
            }
            stadiums = 0;
            stadium_count = 0;
        }
        non_players_2 = non_players;
        if (non_players_2 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)non_players_2);
            } else {
                free_memory((s32)non_players_2);
            }
            non_players = 0;
            non_player_count = 0;
        }
        players_2 = players;
        if (players_2 != 0) {
            if (g_00ae2340 != 0) {
                GlobalFree((s32)players_2);
            } else {
                free_memory((s32)players_2);
            }
            players = 0;
        } else {
            goto L126_l;
        }
    }
    player_count = 0;
L126_l:;
    ;
    text = g_00ae23fc;
    if (text != 0) {
        free_memory((s32)text);
        g_00ae23fc = 0;
    }
    database = (Database *)g_00ae2408;
    if (database != 0) {
        database->free_language_tables();
        delete_object((s32)database);
        g_00ae2408 = 0;
    }
    current_language = -1;
    return here::fn_0090cd50((u32)database_temp_pattern);
}
