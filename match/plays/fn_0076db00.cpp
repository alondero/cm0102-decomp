#include "game.h"
struct T {
    s16 collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acee0
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
#pragma pack(1)
void before() {}

u32 NationalTeams::can_change_squad(Nation *nation, s8 squad_type, Person *person, s32 is_adding, char *reason_text, s32 reason_size)
{
    struct Frame {
        u8 unused[3];
        s8 value;
        char day[8];
        s32 part_c;
        u8 unused_2[24];
        char out_name[72];
        u8 unused_3[512];
        char out[300];
        u8 unused_4[12];
    } frame;
    s32 result;
    s32 name_gender;
    Club *team;
    s32 team_number;
    u16 year;
    Club *today;
    s32 deadline;
    s32 record;
    s32 squad_record;
    s32 nation_record;
    s32 squad_day;
    u16 squad_year;
    Person *manager;
    s32 entry;
    s32 value_2;
    s32 entry_day;
    u16 entry_year;
    LinkedList *match_list;
    s32 limit_slot;
    s32 other_team;
    *(s32 *)frame.day = (s32)this;
    if (nation == 0) {
        REPORT_ERROR(national_teams_source, 2510);
        result = 1;
        return result;
    }
    if (reason_text != 0 && reason_size < 50) {
        REPORT_ERROR(national_teams_source, 2520);
        result = 1;
        return result;
    }
    if (person != 0) {
        if (is_disliked_club(person, get_national_team(person->nation)) != 0) {
            if (reason_text != 0) {
                format_person_name(person, frame.out, 300, 1);
                format_text(reason_text, g_00a5b4c8, frame.out);
            }
            goto L66_l;
        }
        other_team = (s32)person->national_job_nation;
        if (other_team != 0 && *(s32 *)(other_team + 83) != (s32)nation) {
            if (reason_text != 0) {
                format_person_name(person, frame.out, 300, 1);
                format_text(reason_text, g_00a5b460, ((Nation *)*(s32 *)person->national_job_nation->code)->short_name_gender, ((Nation *)*(s32 *)person->national_job_nation->code)->short_name_gender, frame.out, (s32)((Nation *)*(s32 *)person->national_job_nation->code)->short_name);
            }
            goto L66_l;
        }
    }
    if (squad_type == 0) {
        team = get_national_team(nation);
    } else {
        if (squad_type == 1) {
            team = get_national_team(nation);
            team_number = 1;
            *(s8 *)&frame.part_c = 8;
            goto L23_l;
        }
        team = get_national_team_database(nation);
    }
    team_number = 0;
    *(s8 *)&frame.part_c = 4;
L23_l:;
    ;
    manager = get_national_team(nation)->manager;
    if (is_managed_by_human(get_national_team(nation), 0, 1, 0, 0) == 0) {
        manager = 0;
    }
    nation_record = *(s32 *)(*(s32 *)frame.day + 4) + nation->id * 110;
    if (is_adding != 0) {
        limit_slot = nation_record + squad_type * 20 + 66;
        if (count_club_squad(team, frame.part_c, 0) >= *(s8 *)limit_slot) {
            if (reason_text != 0) {
                format_team_name(team, team_number, frame.out_name, 71, 2, 1);
                format_text(reason_text, g_00a5b3e0, team->short_name_gender, team->short_name_gender, *(s8 *)limit_slot, frame.out_name);
            }
            goto L66_l;
        }
        if (((Injury *)(T *)g_00b63d28)->get_injury_state(person) == 2) {
            if (reason_text != 0) {
                format_text(reason_text, g_00a5b3bc);
            }
            goto L66_l;
        }
    }
    squad_record = squad_type * 20 + nation_record;
    record = squad_record;
    if (*(s8 *)(squad_record + 69) != 0 && is_adding != 0) {
        result = 1;
        return result;
    }
    if (*(s8 *)(record + 68) == 0) {
        result = 1;
        return result;
    }
    if (squad_type != 0 && manager != 0) {
        value_2 = *(s32 *)frame.day;
        match_list = (LinkedList *)*(s32 *)value_2;
        if (match_list != 0) {
            match_list->field_a = match_list->field_2;
            entry = ((LinkedList *)*(s32 *)value_2)->next_item();
            if (entry != 0) {
                do {
                    if (*(s32 *)entry == team->id) {
                        year = game_year;
                        *(Words2 *)(s32)frame.day = *(Words2 *)(entry + 8);
                        entry_day = *(s32 *)frame.day;
                        entry_year = *(u16 *)&frame.day[2];
                        if (entry_year >= year) {
                            if (entry_year <= year && (s16)entry_day < (s16)*(s32 *)&game_date) {
                                goto L50_l;
                            }
                        } else {
                            goto L49_l;
                        }
                    }
                    entry = ((LinkedList *)*(s32 *)value_2)->next_item();
                } while (entry != 0);
            }
        }
        if (((HumanManager *)(T *)g_00b63c98)->is_second_option_set(manager, 0) == 0) {
            result = 1;
            return result;
        }
    }
    year = game_year;
L49_l:;
    ;
L50_l:;
    ;
    today = (Club *)*(s32 *)&game_date;
    *(Words2 *)(s32)frame.day = *(Words2 *)(record + 58);
    squad_day = *(s32 *)frame.day;
    squad_year = *(u16 *)&frame.day[2];
    if (squad_year < year || squad_year <= year && (s16)squad_day < (s16)(s32)today) {
        result = 1;
        return result;
    }
    *(Words2 *)(s32)frame.day = *(Words2 *)(record + 58);
    deadline = *(s32 *)frame.day;
    if (*(s16 *)&frame.day[2] == (s16)year && (s16)deadline == (s16)(s32)today) {
        *(s32 *)frame.day = (s32)today;
        *(s16 *)&frame.part_c = year;
        frame.value = 0;
        List list;
        if (((T *)fixture_manager)->collect_fixtures_in_window((u32)&frame.part_c, (u32)frame.day, (u32)&frame.value, 1, -1, -1, -1, team->id, -1, 0, 0, 0, 1, (u32)&list, 1, -2, (s8)(team_number == 0), 0) != 0) {
            result = 1;
            return result;
        }
    }
    if (reason_text != 0) {
        format_team_name(team, team_number, frame.out_name, 71, 2, 1);
        name_gender = team->short_name_gender;
        if (is_adding != 0) {
            format_text(reason_text, g_00a5b34c, name_gender, name_gender, frame.out_name);
        } else {
            format_text(reason_text, g_00a5b2d8, name_gender, name_gender, frame.out_name);
        }
    }
L66_l:;
    ;
    result = 0;
    return result;
    return result;
}
