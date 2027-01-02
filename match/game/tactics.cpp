// tactics.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00893bf0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::give_yearly_awards(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(1, 11, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        YearRatings *season = award_manager->year_ratings;
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)this->awards, SWEDISH_PREMIER_DIVISION);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 4), (YearRatings2 *)season, -1, -1, -1, SWEDEN, -1, 0, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 8), (YearRatings2 *)season, -1, -1, -1, SWEDEN, -1, 3, -1);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 12), -1, -1, -1, SWEDEN, -1, 1, 17);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 16), -1, -1, -1, SWEDEN, -1, 6, 17);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, -1, -1, SWEDEN, -1, 56, 17);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 24), -1, -1, -1, SWEDEN, -1, 64, 17);
        award_best_competition_players(SWEDISH_PREMIER_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 2, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}

// fn_00893d60 exact
void ArgentinaRules::remove_award_on_match(TeamAward *award)
{
    Preferences *match;
    match = (Preferences *)this->windows;
    if ((s32)award == (s32)match->favourite_staff[0] || (s32)award == (s32)match->favourite_staff[2]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_00893d80 exact
TransferRules *TransferRules::construct_discipline_record(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
{
    TransferRules *self = this;
    self->create_transfer_rules(first, second, third, fourth, fifth);
    self->vtable = construct_discipline_record_text_1;
    self->rule_count = 0;
    self->transfer_windows = 0;
    self->field_15 = 1;
    return self;
}

// fn_00893dc0 plays
struct FormationObject { u8 body[0x18e3]; FormationObject(); ~FormationObject() {} };  // fn_005b27c0_005a53c0
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" s32 *memset(s32 *, s32, u32);
void before() {}

Tactics *Tactics::construct_tactics(char *file)
{
    u8 whole_frame[1776];
    Tactics *self = this;
    u8 frame[4];
    s32 j;
    s32 item;
    s32 byte_offset;
    s32 value;
    char *object;
    s32 total;
    s32 i;
    s32 *pair;
    s32 slot;
    s32 record;
    s32 row;
    char *allocate_2;
    s32 capacity;
    s32 count;
    s32 formation_offset;
    s32 formation_offset_2;
    s32 formation_offset_3;
    s32 formation_offset_4;
    s32 formation_offset_5;
    s32 formation_offset_6;
    s32 formation_offset_7;
    s32 formation_offset_8;
    s32 formation_offset_9;
    s32 formation_offset_10;
    s32 formation_offset_11;
    s32 formation_offset_12;
    s32 formation_offset_13;
    s32 formation_offset_14;
    s32 formation_offset_15;
    s32 formation_offset_16;
    Formation *formation_block;
    s32 loaded;
    Formation *formations;
    s32 i_2;
    s32 *entry;
    s32 offset_2;
    s8 offset;
    s32 drive;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)*(u8 (*)[200])(s32)&whole_frame[516]) != 0) {
            offset = 0;
            if (*(s8 *)(u8 (*)[200])(s32)&whole_frame[516] != 0) {
                drive = (u32)*(u8 (*)[200])(s32)&whole_frame[516];
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[972], cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[972], (FileSearch *)(u32)*(u8 (*)[276])(s32)&whole_frame[1488], 0) != 0) {
                            close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[1488]);
                        } else {
                        again:;
                            entry = (s32 *)((s32)self + 56);
                            for (i_2 = 16; i_2 != 0; i_2--) {
                                *entry = 0;
                                entry += 23;
                            }
                            self->selection_backup_count = 0;
                            if (file == 0 || self->load_tactics(file) == 0) {
                                self->preset_formation_count = 28;
                                formations = (Formation *)new FormationObject[28];
                                self->preset_formations = formations;
                                if (self->preset_formation_count <= 0) {
                                    REPORT_ERROR(tactics_source, 113);
                                    loaded = 0;
                                } else {
                                    loaded = 0;
                                    if (self->preset_formations->load_formation(build_file_path(tactics_folder, construct_tactics_text_1), 0, 1) != 0) {
                                        loaded = 1;
                                    }
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 114);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_2), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 115);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_3), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 116);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_4), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 117);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_5), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 118);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_6), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 119);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_7), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 120);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_8), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 121);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_9), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 122);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_10), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 123);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_11), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 124);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_12), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 125);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_13), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 126);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_14), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 127);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_15), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 128);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_16), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 129);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_17), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 130);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_18), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 131);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_19), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 132);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_20), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 133);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_21), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 135);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_22), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 136);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_23), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 137);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_20), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 138);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_24), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 139);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_25), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 140);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_26), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded >= self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 141);
                                } else if (((Formation *)(loaded * 0x18e3 + (s32)self->preset_formations))->load_formation(build_file_path(tactics_folder, construct_tactics_text_27), 0, 1) != 0) {
                                    loaded++;
                                }
                                if (loaded < self->preset_formation_count) {
                                    REPORT_ERROR(tactics_source, 146);
                                }
                                self->user_formation_count = 17;
                                formation_block = (Formation *)new FormationObject[17];
                                self->user_formations = formation_block;
                                if (self->user_formation_count <= 0) {
                                    REPORT_ERROR(tactics_source, 157);
                                    count = 0;
                                } else {
                                    count = 0;
                                    if (self->user_formations->load_formation(build_file_path(tactics_folder, construct_tactics_text_28), 0, 1) != 0) {
                                        count = 1;
                                        strcpy((char *)self->user_formations, formation_442_text);
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 158);
                                } else {
                                    formation_offset_16 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_16))->load_formation(build_file_path(tactics_folder, construct_tactics_text_29), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_16), formation_442_defensive_name);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 159);
                                } else {
                                    formation_offset_15 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_15))->load_formation(build_file_path(tactics_folder, construct_tactics_text_15), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_15), formation_442_attacking_name);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 160);
                                } else {
                                    formation_offset_14 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_14))->load_formation(build_file_path(tactics_folder, construct_tactics_text_30), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_14), formation_442_diamond_name);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 161);
                                } else {
                                    formation_offset_13 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_13))->load_formation(build_file_path(tactics_folder, construct_tactics_text_22), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_13), formation_343_text);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 162);
                                } else {
                                    formation_offset_12 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_12))->load_formation(build_file_path(tactics_folder, construct_tactics_text_31), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_12), opposition_report_text_5);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 163);
                                } else {
                                    formation_offset_11 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_11))->load_formation(build_file_path(tactics_folder, construct_tactics_text_32), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_11), formation_352_defensive_name);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 164);
                                } else {
                                    formation_offset_10 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_10))->load_formation(build_file_path(tactics_folder, construct_tactics_text_33), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_10), attacking_352_formation_name);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 165);
                                } else {
                                    formation_offset_9 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_9))->load_formation(build_file_path(tactics_folder, construct_tactics_text_34), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_9), opposition_report_text_6);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 166);
                                } else {
                                    formation_offset_8 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_8))->load_formation(build_file_path(tactics_folder, construct_tactics_text_35), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_8), opposition_report_text_4);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 167);
                                } else {
                                    formation_offset_7 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_7))->load_formation(build_file_path(tactics_folder, construct_tactics_text_36), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_7), opposition_report_text_3);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 168);
                                } else {
                                    formation_offset_6 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_6))->load_formation(build_file_path(tactics_folder, construct_tactics_text_23), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_6), opposition_report_text_7);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 169);
                                } else {
                                    formation_offset_5 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_5))->load_formation(build_file_path(tactics_folder, construct_tactics_text_37), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_5), opposition_report_text_2);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 170);
                                } else {
                                    formation_offset_4 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_4))->load_formation(build_file_path(tactics_folder, construct_tactics_text_38), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_4), formation_532_defensive_name);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 171);
                                } else {
                                    formation_offset_3 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_3))->load_formation(build_file_path(tactics_folder, construct_tactics_text_39), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_3), formation_532_attacking_name);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 172);
                                } else {
                                    formation_offset_2 = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset_2))->load_formation(build_file_path(tactics_folder, construct_tactics_text_24), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset_2), sweeper_label);
                                        count++;
                                    }
                                }
                                if (count >= self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 173);
                                } else {
                                    formation_offset = count * 0x18e3;
                                    if (((Formation *)((s32)self->user_formations + formation_offset))->load_formation(build_file_path(tactics_folder, construct_tactics_text_21), 0, 1) != 0) {
                                        strcpy((char *)((s32)self->user_formations + formation_offset), construct_tactics_text_40);
                                        count++;
                                    }
                                }
                                if (count < self->user_formation_count) {
                                    REPORT_ERROR(tactics_source, 180);
                                }
                                capacity = club_count + 32;
                                self->club_tactics_count = capacity;
                                allocate_2 = (char *)allocate(capacity * 145);
                                value = 0;
                                record = 0;
                                self->club_tactics = (ClubTacticsChoice *)allocate_2;
                                if (allocate_2 == 0) {
                                    REPORT_ERROR(tactics_source, 195);
                                    return self;
                                }
                                for (i = 0; i < self->club_tactics_count; i++) {
                                    slot = record + (s32)self->club_tactics;
                                    memset((s32 *)slot, 0, 145);
                                    row = slot + 2;
                                    *(s32 *)(slot + 82) = -1;
                                    memset((s32 *)row, -1, 80);
                                    record += 145;
                                    memset((s32 *)(slot + 94), -1, 40);
                                    *(s32 *)(slot + 134) = -1;
                                    *(s32 *)(slot + 138) = -1;
                                    *(s16 *)(slot + 142) = -1;
                                    *(s8 *)(slot + 144) = -1;
                                    pair = (s32 *)(slot + 86);
                                    *pair = -1;
                                    pair[1] = -1;
                                }
                                total = self->user_formation_count + self->preset_formation_count;
                                self->formation_result_count = total;
                                object = allocate_object(total * 40);
                                byte_offset = 0;
                                value = 0;
                                self->formation_results = object;
                                if (object == 0) {
                                    REPORT_ERROR(tactics_source, 226);
                                    return self;
                                }
                                for (j = 0; j < self->formation_result_count; j = j + 1, byte_offset = byte_offset + 40) {
                                    item = byte_offset + (s32)self->formation_results;
                                    memset((s32 *)item, 0, 40);
                                    *(s16 *)item = j;
                                }
                                self->field_c = 0x280e8a89;
                                self->field_10 = 0x280e8b81;
                                self->field_14 = 0x281b06c1;
                                self->field_18 = 0x381506c1;
                                self->field_1c = 0x2a2a06c1;
                                self->field_20 = 0x281b2381;
                                self->field_24 = 0x288a26c1;
                                self->field_28 = 0x101f06c1;
                                self->field_2c = 0x381b0381;
                            }
                            return self;
                        }
                    }
                    offset += 4;
                    offset_2 = offset;
                    drive = (u32)*(u8 (*)[200])(s32)&whole_frame[516] + offset_2;
                } while (*(s8 *)((u32)*(u8 (*)[200])(s32)&whole_frame[516] + offset_2) != 0);
            }
        }
        format_text((char *)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), insert_cd_title);
        format_text((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[260], insert_cd_message);
        show_message((char *)((u8 *)(u8 (*)[260])(s32)whole_frame + 4), (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[260], 1);
    }
    goto again;
}

// fn_008961e0 exact
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
void do_nothing();  // fn_005a53c0

void Tactics::free_all_tactics()
{
    Tactics *self = this;
    char *records;
    char *club_data;
    s32 formations = (s32)self->preset_formations;
    if (formations != 0) {
        destroy_object_array(formations, 0x18e3, *(s32 *)(formations - 4), (u32)do_nothing);
        delete_object(formations - 4);
        self->preset_formations = 0;
        self->preset_formation_count = 0;
    }
    s32 user_formations = (s32)self->user_formations;
    if (user_formations != 0) {
        destroy_object_array(user_formations, 0x18e3, *(s32 *)(user_formations - 4), (u32)do_nothing);
        delete_object(user_formations - 4);
        self->user_formations = 0;
        self->user_formation_count = 0;
    }
    club_data = (char *)self->club_tactics;
    if (club_data != 0) {
        free_memory((s32)club_data);
        self->club_tactics = 0;
        self->club_tactics_count = 0;
    }
    records = self->formation_results;
    if (records != 0) {
        delete_object((s32)records);
        self->formation_results = 0;
        self->formation_result_count = 0;
    }
}

// fn_00896290 plays
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
#pragma optimize("p", on)
void before() {}

u32 Tactics::record_formation_results(MatchFixture *match)
{
    Club *club;
    s32 floored_goals_for;
    s32 conceded_divisor;
    Held0t1f match_summary;
    s32 side = 0;
    if (match == 0) {
        REPORT_ERROR(tactics_source, 505);
        return 0;
    }
    Club *home_club = match->home_club;
    if (home_club == 0 || is_managed_by_human(home_club, 0, 1, 0, 0) == 0) {
        Club *away_club = match->away_club;
        if (away_club == 0 || is_managed_by_human(away_club, 0, 1, 0, 0) == 0) {
            do {
                if (side == 0) {
                    club = match->home_club;
                } else {
                    club = match->away_club;
                }
                if (club == 0) {
                    REPORT_ERROR(tactics_source, 522);
                } else {
                    FormationResults *record = (FormationResults *)((s32)this->formation_results + this->club_tactics[club->id].formation_index * 40);
                    fill_match_record(match, club, (MatchRecordSummary *)&match_summary);
                    record->games_played += 1;
                    s8 goals_for = *(s8 *)((u8 *)&match_summary + 25);
                    s8 goals_against = *(s8 *)((u8 *)&match_summary + 26);
                    s16 played = record->games_played;
                    if (goals_for > goals_against) {
                        record->field_4 += 1;
                        record->points += 3;
                    } else if (goals_for == goals_against) {
                        record->field_6 += 1;
                        record->points += 1;
                    } else {
                        record->field_8 += 1;
                    }
                    record->field_a += *(s8 *)((u8 *)&match_summary + 25);
                    s16 total_goals_for = record->field_a;
                    record->field_c += *(s8 *)((u8 *)&match_summary + 26);
                    s16 total_goals_against = record->field_c;
                    if (total_goals_for < 1) {
                        floored_goals_for = 1;
                    } else {
                        floored_goals_for = total_goals_for;
                    }
                    if (total_goals_against < 1) {
                        conceded_divisor = 1;
                    } else {
                        conceded_divisor = total_goals_against;
                    }
                    s16 points = record->points;
                    s32 floored_played = 1;
                    s32 floored_points = 1;
                    if (points >= 1) {
                        floored_points = points;
                    }
                    double points_total = (double)floored_points;
                    if (played >= 1) {
                        floored_played = played;
                    }
                    double games = (double)floored_played;
                    double points_per_game = points_total / games;
                    double points_squared = points_per_game * points_per_game;
                    double scored_per_game = (double)floored_goals_for / games;
                    double scoring_strength_term = scored_per_game * points_squared;
                    double games_per_goal_conceded = games / (double)conceded_divisor;
                    record->field_10 = games_per_goal_conceded * scoring_strength_term * scored_per_game;
                    record->field_18 = games_per_goal_conceded * scored_per_game * points_squared * points_per_game;
                    record->field_20 = games_per_goal_conceded * games_per_goal_conceded * scoring_strength_term;
                }
                side++;
            } while (side < 2);
            return 1;
        }
    }
    return 0;
}

// fn_00896570 exact
Formation *Tactics::get_formation(s16 idx, s32 user_only)
{
    char unused[256];
    char unused_2[256];
    s32 limit;
    if (idx >= 0) {
        if (user_only != 0) {
            limit = this->user_formation_count;
        } else {
            limit = this->preset_formation_count + this->user_formation_count;
        }
        if (idx < limit) {
            if (idx < this->user_formation_count) {
                return (Formation *)(idx * 0x18e3 + (s32)this->user_formations);
            }
            return (Formation *)(idx * 0x18e3 + (s32)this->preset_formations - this->user_formation_count * 0x18e3);
        }
    }
    REPORT_ERROR(tactics_source, 613);
    return 0;
}

// fn_00896660 exact
Formation *Tactics::get_club_formation(Club *club, s32 reserve)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(tactics_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 639);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && (human_managers->get_holiday_value(club->manager) == 0 || human_managers->get_match_option(2, club->manager) != 0)) {
        human_managers->choose_current_tactics(reserve, club, club->manager);
        return human_managers->get_current_tactics(club->manager);
    }
    if (this->club_tactics[club->id].formation_index < this->user_formation_count) {
        return (Formation *)(this->club_tactics[club->id].formation_index * 0x18e3 + (s32)this->user_formations);
    }
    return (Formation *)(this->club_tactics[club->id].formation_index * 0x18e3 + (s32)this->preset_formations - this->user_formation_count * 0x18e3);
}

// fn_008967d0 exact
u32 Tactics::set_club_formation_index(Club *club, s16 idx, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 677);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (idx >= 0 && idx <= this->user_formation_count + this->preset_formation_count - 1) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                this->club_tactics[slot].formation_index = idx;
                return 1;
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 685);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_008968f0 exact
struct T {
    u32 get_selected_player(s32, s8, s32);  // fn_008968f0
};

u32 T::get_selected_player(s32 club, s8 shirt, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 721);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (shirt >= 0 && shirt <= 19) {
            s32 slot = ((Tactics *)this)->get_tactics_slot((Club *)club, reserve);
            if (slot != -1) {
                s32 person_id = *(s32 *)((s32)((Tactics *)this)->club_tactics + slot * 145 + shirt * 4 + 2);
                if (person_id > -1) {
                    if (persons[person_id].player == 0) {
                        *(s32 *)((s32)((Tactics *)this)->club_tactics + slot * 145 + shirt * 4 + 2) = -1;
                        return 0;
                    }
                    if (is_national_team((Club *)club) != 0 && (persons[person_id].national_job_nation == 0 || *(s32 *)((s32)persons[person_id].national_job_nation + 83) != (s32)((Club *)club)->nation)) {
                        *(s32 *)((s32)((Tactics *)this)->club_tactics + slot * 145 + shirt * 4 + 2) = -1;
                        return 0;
                    }
                    return (s32)&persons[person_id];
                }
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 729);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_00896a90 exact
u32 Tactics::set_selected_player(Club *club, s8 shirt, Person *person, s32 reserve)
{
    s32 *saved;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 789);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (shirt >= 0 && shirt <= 19) {
            if (person == 0) {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(tactics_source, (char *)person, (char *)person, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 805);
                    }
                }
                show_message(error_title, message_text, (s32)person);
                left_button_down = (s32)person;
                return 0;
            }
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                *(s32 *)((s32)this->club_tactics + shirt * 4 + slot * 145 + 2) = person->id;
                if (this->selection_backup_count != 0) {
                    saved = (s32 *)((s32)this + 56);
                    for (s32 i = 16; i != 0; i--) {
                        if (*saved != 0 && saved[-2] == (s32)club && saved[-1] == reserve) {
                            *saved = 0;
                            this->selection_backup_count--;
                        }
                        saved += 23;
                    }
                }
                return 1;
            }
        } else {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(tactics_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 797);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_00896c60 exact
s32 Tactics::remove_player_from_tactics(Club *club, Person *person, s32 reserve, s32 clear_roles)
{
    s32 *saved;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 845);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (person == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 853);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    s32 offset = 0;
    s32 removed = 0;
    while (offset < 80) {
        s32 entry = slot * 145 + offset + (s32)this->club_tactics + 2;
        if (*(s32 *)entry == person->id) {
            *(s32 *)entry = -1;
            removed = 1;
        }
        offset += 4;
    }
    if (clear_roles != 0) {
        if (get_penalty_order_taker(club, 0, reserve) == person) {
            set_penalty_order_taker(club, 0, 0, reserve);
        }
        if (get_penalty_order_taker(club, 1, reserve) == person) {
            set_penalty_order_taker(club, 1, 0, reserve);
        }
        for (s8 role = 0; role < 5; role++) {
            s8 column = 0;
            do {
                if (get_set_piece_taker(club, role, column, reserve) == person) {
                    set_set_piece_taker(club, role, column, 0, reserve);
                    removed = 1;
                }
                column++;
            } while (column < 2);
        }
    }
    if (this->selection_backup_count != 0) {
        saved = (s32 *)((s32)this + 56);
        for (s32 i = 16; i != 0; i--) {
            if (*saved != 0 && saved[-2] == (s32)club && saved[-1] == reserve) {
                *saved = 0;
                this->selection_backup_count--;
            }
            saved += 23;
        }
    }
    return removed;
}

// fn_00896e90 exact
u32 Tactics::clear_selected_player(Club *club, s8 shirt, s32 reserve)
{
    s32 *saved;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 936);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (shirt >= 0 && shirt <= 19) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                *(s32 *)((s32)this->club_tactics + shirt * 4 + slot * 145 + 2) = -1;
                if (this->selection_backup_count != 0) {
                    saved = (s32 *)((s32)this + 56);
                    for (s32 i = 16; i != 0; i--) {
                        if (*saved != 0 && saved[-2] == (s32)club && saved[-1] == reserve) {
                            *saved = 0;
                            this->selection_backup_count--;
                        }
                        saved += 23;
                    }
                }
                return 1;
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 944);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_00896fe0 plays
u32 Tactics::clear_or_restore_selection(Club *club, s32 reserve, s32 use_backup, Person *restore)
{
    char unused[512];
    s32 *in_use_flag;
    s32 *backup_record;
    s32 next_copy_offset;
    s32 next_offset;
    s32 next_offset_2;
    s32 *backup;
    if (club == 0) {
        REPORT_ERROR(tactics_source, 981);
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    if (restore == 0) {
        ManagerPerson *manager = (ManagerPerson *)page_managers[current_page].manager;
        if (manager != 0 && use_backup != 0) {
            s32 manager_index = person_count - manager->person_id - 1;
            if (manager_index >= 0 && manager_index < 16) {
                s32 manager_record = manager_index * 92 + (s32)this;
                backup = (s32 *)manager_record;
                if (*(s32 *)(manager_record + 56) == 0) {
                    this->selection_backup_count++;
                }
                s32 slot_scaled = slot * 9;
                backup[12] = (s32)club;
                s32 slot_scaled_2 = slot_scaled * 16;
                backup[13] = reserve;
                backup[14] = 1;
                s32 slot_record_offset = slot_scaled_2 + slot;
                s32 offset = 0;
                YearRatings *target = (YearRatings *)(backup + 15);
                do {
                    YearRatings *rating_block = (YearRatings *)&target->rating_count;
                    next_offset_2 = offset + 4;
                    target->ratings = (char *)*(s32 *)((s32)this->club_tactics + offset + slot_record_offset + 2);
                    target = rating_block;
                    offset = next_offset_2;
                } while (next_offset_2 < 80);
            }
        }
        s32 slot_offset = slot * 145;
        s32 current_offset = 0;
        do {
            next_offset = current_offset + 4;
            *(s32 *)((s32)this->club_tactics + current_offset + slot_offset + 2) = -1;
            current_offset = next_offset;
        } while (next_offset < 80);
        return 1;
    }
    if (use_backup != 0) {
        s32 page_manager = page_managers[current_page].manager;
        if (page_manager != 0) {
            s32 manager_slot = person_count - *(s32 *)page_manager - 1;
            if (manager_slot >= 0 && manager_slot < 16) {
                s32 manager_record_2 = manager_slot * 92 + (s32)this;
                backup_record = (s32 *)manager_record_2;
                if (*(s32 *)(manager_record_2 + 56) != 0 && backup_record[12] == (s32)club && backup_record[13] == reserve) {
                    s32 saved_source = (s32)(backup_record + 15);
                    s32 slot_record_offset_2 = slot * 145;
                    s32 copy_offset = 0;
                    do {
                        next_copy_offset = copy_offset + 4;
                        s32 next_saved_source = saved_source + 4;
                        *(s32 *)((s32)this->club_tactics + copy_offset + slot_record_offset_2 + 2) = *(s32 *)saved_source;
                        copy_offset = next_copy_offset;
                        saved_source = next_saved_source;
                    } while (next_copy_offset < 80);
                }
                if (backup_record[14] != 0) {
                    this->selection_backup_count--;
                }
                backup_record[14] = 0;
                return 1;
            }
        }
    } else if (this->selection_backup_count != 0) {
        in_use_flag = (s32 *)((s32)this + 56);
        for (s32 left = 16; left != 0; left--) {
            if (*in_use_flag != 0 && in_use_flag[-2] == (s32)club && in_use_flag[-1] == reserve) {
                *in_use_flag = 0;
                this->selection_backup_count--;
            }
            in_use_flag += 23;
        }
    }
    return 1;
}

// fn_00897250 exact
s32 Tactics::has_selection_backup(Club *club, u32 reserve)
{
    Tactics *self = this;
    u32 base;
    u32 n;
    u32 index;
    u32 *record;
    s32 w;
    if (self->selection_backup_count != 0u) {
        w = (s32)(s16)current_page;
        base = page_managers[(u32)w].manager;
        if (base != 0u) {
            n = person_count;
            index = n - *(u32 *)base - 1u;
            if ((s32)index >= 0) {
                if ((s32)index < 0x10) {
                    record = (u32 *)((u32)self + index * 0x5cu);
                    if (record[14] != 0u) {
                        if (record[12] == (u32)club && record[13] == reserve) {
                            return 1u;
                        }
                        return 0u;
                    }
                    return 0u;
                }
                return 0u;
            }
            return 0u;
        }
        return 0u;
    }
    return 0u;
}

// fn_008972c0 exact
s8 Tactics::find_shirt_of_player(Club *club, Person *person, s32 reserve)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    if (club == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(tactics_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1162);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    if (person == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(tactics_source, (char *)person, (char *)person, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1170);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    s32 i = 0;
    while (i < 20) {
        if (*(s32 *)((s32)this->club_tactics + slot * 145 + i * 4 + 2) == person->id) {
            return i;
        }
        i++;
    }
    return -1;
}

// fn_008973e0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 tactics_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
void swap_bytes(s32, s32, s32);  // fn_0090ba90
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
#pragma pack(push, 1)
struct R145 { s8 h[2]; s32 a[20]; u8 t[63]; };
#pragma pack(pop)
struct T {
    u32 swap_selected_players(s32, s8, s8, s32);  // fn_008973e0
    s32 *row(s32 r, s32 i) { return &(*(R145 **)((u8 *)this + 1537))[r].a[i]; }
    s32 *row0(s32 r) { return (*(R145 **)((u8 *)this + 1537))[r].a; }
    s32 get_tactics_slot(s32, s32);  // fn_008982b0
};

u32 T::swap_selected_players(s32 club, s8 first, s8 second, s32 reserve)
{
    u8 unused[256];
    u8 unused_2[256];
    if (club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)tactics_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 1215);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (first < 0 || first > 19) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)tactics_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_1, (s32)file_type_2, 1223);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (second < 0 || second > 19) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)tactics_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_3, (s32)file_type_4, 1231);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s32 slot = ((T *)((s32)this))->get_tactics_slot(club, reserve);
    if (slot != -1) {
        swap_bytes((s32)&(*(R145 **)(((s32)this) + 1537))[slot].a[first], (s32)&(*(R145 **)(((s32)this) + 1537))[slot].a[second], 4);
        if (((Tactics *)this)->selection_backup_count != 0) {
            s32 saved = ((s32)this) + 56;
            for (s32 left = 16; left != 0; left--) {
                if (*(s32 *)saved != 0 && *(s32 *)(saved - 8) == club && *(s32 *)(saved - 4) == reserve) {
                    *(s32 *)saved = 0;
                    ((Tactics *)this)->selection_backup_count -= 1;
                }
                saved += 92;
            }
        }
        return 1;
    }
    return 0;
}

// fn_00897590 exact
#pragma pack(push, 1)
struct R145 { s8 h[2]; s32 a[20]; s32 club; u8 t[59]; };
#pragma pack(pop)

s8 Tactics::find_captain_shirt(Club *club_2, s32 reserve, s32 flag_none)
{
    char unused[256];
    char unused_2[256];
    if (club_2 == 0) {
        REPORT_ERROR(tactics_source, 1269);
        return 0;
    }
    s32 slot = get_tactics_slot(club_2, reserve);
    if (slot == -1) {
        return 0;
    }
    for (s8 i = 0; i < 20; i++) {
        if (((R145 *)this->club_tactics)[slot].a[i] != -1 && persons[((R145 *)this->club_tactics)[slot].a[i]].id == ((R145 *)this->club_tactics)[slot].club) {
            return i;
        }
    }
    if (flag_none != 0) {
        return -1;
    }
    return 0;
}

// fn_008976a0 exact
u32 Tactics::get_club_captain_id(Club *club, s32 reserve)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(tactics_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1319);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    return this->club_tactics[slot].captain_id;
}

// fn_00897760 exact
u32 Tactics::set_captain_from_shirt(Club *club, s8 shirt, s32 reserve)
{
    char *records;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1351);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (shirt >= 0 && shirt < 20) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                records = (char *)this->club_tactics;
                s32 offset = slot * 145;
                s32 person_id = *(s32 *)(offset + shirt * 4 + (s32)records + 2);
                if (person_id != -1) {
                    ((ClubTacticsChoice *)(offset + (s32)records))->captain_id = person_id;
                    return 1;
                }
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1359);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_00897880 exact
u32 Tactics::set_captain(Club *club, Person *person, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1401);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (person == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tactics_source, (char *)person, (char *)person, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1409);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    this->club_tactics[slot].captain_id = person->id;
    return 1;
}

// fn_00897990 plays
struct T {
    s32 is_human_or_all_star_club(s32);  // fn_00775790
};

Person *Tactics::get_set_piece_taker(Club *club, s8 set_piece, s8 choice, s32 reserve)
{
    char unused[512];
    Tactics *self = this;
    Person *person;
    Person *person_2;
    if (club == 0) {
        REPORT_ERROR(tactics_source, 1445);
        return 0;
    }
    if (set_piece < 0 || set_piece > 4) {
        REPORT_ERROR(tactics_source, 1453);
        return 0;
    }
    if (choice < 0 || choice > 1) {
        REPORT_ERROR(tactics_source, 1461);
        return 0;
    }
    s32 slot = self->get_tactics_slot(club, reserve);
    if (slot != -1) {
        s32 slot_offset = slot * 145;
        s32 piece_offset = choice * 4 + set_piece * 8;
        s32 tactics_record = (s32)self->club_tactics + slot_offset;
        s32 person_id = *(s32 *)(tactics_record + piece_offset + 94);
        s32 entry = tactics_record + piece_offset + 94;
        if (person_id > person_count + 1325) {
            *(s32 *)entry = -1;
            return 0;
        }
        if (person_id > -1) {
            person_2 = persons;
            s32 person_offset = person_id * 110;
            if ((s32)((Person *)((s32)person_2 + person_offset))->player == 0) {
                *(s32 *)entry = -1;
                return 0;
            }
            if ((s32)((Person *)((s32)person_2 + person_offset))->club != (s32)club) {
                if (is_national_team(club) == 0) {
                    person = (Person *)((T *)competition_manager)->is_human_or_all_star_club((s32)club);
                    if (person == 0) {
                        *(s32 *)((s32)self->club_tactics + slot_offset + piece_offset + 94) = -1;
                        return person;
                    }
                }
            }
            return (Person *)((s32)persons + person_offset);
        }
    }
    return 0;
}

// fn_00897bb0 plays
u32 Tactics::set_set_piece_taker(Club *club, s8 set_piece, s8 choice, Person *person, s32 reserve)
{
    char unused[512];
    char *records;
    if (club == 0) {
        REPORT_ERROR(tactics_source, 1541);
        return 0;
    }
    if (set_piece < 0 || set_piece > 4) {
        REPORT_ERROR(tactics_source, 1549);
        return 0;
    }
    if (choice < 0 || choice > 1) {
        REPORT_ERROR(tactics_source, 1557);
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot != -1) {
        if (person != 0) {
            *(s32 *)((s32)this->club_tactics + choice * 4 + set_piece * 8 + slot * 145 + 94) = person->id;
            return 1;
        }
        s32 piece_offset = set_piece * 2;
        s32 choice_offset = choice * 4 + piece_offset * 4;
        s32 slot_offset = slot * 145;
        *(s32 *)(slot_offset + choice_offset + (s32)this->club_tactics + 94) = -1;
        if (choice < 1) {
            s8 next = choice + 1;
            if (next < 2) {
                records = (char *)this->club_tactics;
                do {
                    if (*(s32 *)(slot_offset + next * 4 + piece_offset * 4 + (s32)records + 94) > -1) {
                        s32 next_offset = next * 4 + piece_offset * 4;
                        s32 set_piece_offset = next_offset + slot_offset;
                        *(s32 *)(slot_offset + (s32)records + choice_offset + 94) = *(s32 *)(next_offset + slot_offset + (s32)records + 94);
                        *(s32 *)(set_piece_offset + (s32)this->club_tactics + 94) = -1;
                        break;
                    }
                    next++;
                } while (next < 2);
            }
        }
        return 1;
    }
    return 0;
}

// fn_00897dc0 exact
Person *Tactics::get_penalty_order_taker(Club *club, s8 choice, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1610);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (choice >= 0 && choice <= 1) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                s32 person_id = *(s32 *)((s32)this->club_tactics + choice * 4 + slot * 145 + 86);
                if (person_id > -1) {
                    return &persons[person_id];
                }
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1618);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_00897ee0 exact
u32 Tactics::set_penalty_order_taker(Club *club, s8 choice, Person *person, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1653);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (choice >= 0 && choice <= 1) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                if (person != 0) {
                    *(s32 *)((s32)this->club_tactics + choice * 4 + slot * 145 + 86) = person->id;
                    return 1;
                }
                s32 offset = slot * 145;
                *(s32 *)((s32)this->club_tactics + choice * 4 + offset + 86) = -1;
                if (choice == 0) {
                    ((ClubTacticsChoice *)((s32)this->club_tactics + offset))->field_56 = ((ClubTacticsChoice *)((s32)this->club_tactics + offset))->field_5a;
                    ((ClubTacticsChoice *)((s32)this->club_tactics + offset))->field_5a = -1;
                }
                return 1;
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1661);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_00898040 exact
u8 Tactics::get_position_shirt(Club *club, s8 position, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1705);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (position >= 0 && position <= 10) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                return *(s8 *)((s32)this->club_tactics + slot * 145 + position + 134);
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1713);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_00898150 exact
u32 Tactics::set_position_shirt(Club *club, s8 position, s8 shirt, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1748);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (position >= 0 && position <= 10) {
            if (shirt >= -1 && shirt <= 19) {
                s32 slot = get_tactics_slot(club, reserve);
                if (slot != -1) {
                    *(s8 *)((s32)this->club_tactics + slot * 145 + position + 134) = shirt;
                    return 1;
                }
            } else {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1764);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(tactics_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1756);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_008982b0 plays
s32 Tactics::get_tactics_slot(Club *club, s32 reserve)
{
    char unused[512];
    s32 slot;
    Person *manager;
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && reserve != 0) {
        if (is_youth_national_team(club) != 0) {
            return -1;
        }
        manager = club->manager;
        if (manager == 0) {
            REPORT_ERROR(tactics_source, 1858);
            return club->id;
        }
        if (is_national_team(club) != 0) {
            slot = person_count + club_count - manager->id + 15;
        } else {
            slot = person_count + club_count - manager->id - 1;
        }
        s32 total_clubs = club_count;
        if (slot < 0 || slot >= total_clubs + 32) {
            REPORT_ERROR(tactics_source, 1877);
            return club->id;
        }
        return slot;
    }
    return club->id;
}

// fn_008983f0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 Tactics::copy_club_record_out(Club *club, s32 out_record, s32 reserve)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(tactics_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1912);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    memcpy((s32 *)out_record, (s32 *)&this->club_tactics[slot], 145);
    return 1;
}

// fn_008984d0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 Tactics::copy_club_record_in(Club *club, s32 record, s32 reserve)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(tactics_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1949);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    if (slot >= this->club_tactics_count) {
        return 0;
    }
    memcpy((s32 *)&this->club_tactics[slot], (s32 *)record, 145);
    return 1;
}

// fn_008985c0 plays
struct FormationObject { u8 body[0x18e3]; FormationObject(); ~FormationObject() {} };  // fn_005b27c0_005a53c0
extern "C" s32 abs(s32);
extern "C" s32 *memset(s32 *, s32, u32);
void before() {}

s32 Tactics::load_tactics(char *path)
{
    Tactics *self = this;
    u8 frame[4];
    u8 text[12];
    s32 result;
    s32 j;
    s32 pairs_left;
    s32 pair_slots_left;
    s32 *listed_person_id;
    s32 checked_choice;
    s32 extra_slots_left;
    s32 *extra_person_id;
    s32 squad_slots_left;
    s32 *squad_person_id;
    s32 choice_count_address;
    s32 choice_total_reread;
    s32 empty_choice_index;
    s32 empty_choice_tail;
    s32 empty_choice;
    s32 padded_choice_total;
    char *old_extra_choices;
    s32 old_choice_total_reread;
    s32 extra_choice_index;
    s32 following_old_choice;
    s32 old_choice_start;
    s32 cleared_choice_tail;
    s32 cleared_choice;
    s32 bytes_left;
    s32 source_byte_address;
    s32 dest_byte_index;
    s32 second_pairs_left;
    s32 second_ids_left;
    s32 second_pair_source;
    s32 second_pair_address;
    s32 second_pair_dest;
    s32 second_pair_offset;
    s32 ids_remaining;
    s32 id_source_address;
    s32 next_source_address;
    s32 squad_offset;
    s32 next_squad_offset;
    s32 old_padded_choice_total;
    char *null_pointer;
    s32 entry_count_address;
    s32 entries_read;
    char *entries;
    s32 choices_read;
    char *loaded_choices;
    char *old_choices;
    s32 choices_to_convert;
    s32 old_choice_index;
    s32 old_field_address;
    s32 old_record_start;
    s32 slot_bytes_left;
    s32 slot_byte_index;
    s32 pairs_remaining;
    s32 pair_ids_left;
    s32 pair_source;
    s32 old_pair_address;
    s32 pair_offset;
    s32 pair_dest_offset;
    s32 ids_left;
    s32 next_id_address;
    s32 id_offset;
    s32 next_id_offset;
    s32 old_captain_id;
    char *choices;
    char *converted_choices;
    s32 old_choice_total;
    s32 user_count_address;
    s32 user_index;
    Formation *loaded_user_formation;
    Formation *user_formations_2;
    s32 user_formations_to_read;
    char *user_memory;
    s32 old_user_index;
    Formation *converted_user_formation;
    Formation *user_formations_3;
    s8 user_slot;
    s32 next_slot_offset;
    Formation *user_formations_4;
    s32 slot_dest_offset;
    s32 slot_source_offset;
    s32 user_count;
    s32 preset_count_address;
    s32 preset_index;
    Formation *loaded_preset;
    Formation *preset_formations_2;
    s32 presets_to_read;
    s32 i;
    char *preset_memory;
    Formation *converted_preset;
    s8 position;
    s32 next_source_offset;
    s32 preset_address;
    Formation *preset_formations_3;
    s32 preset_count;
    i = 0;
    if (path == 0) {
        REPORT_ERROR(tactics_source, 1992);
        result = 0;
        return result;
    }
    *(s32 *)text = (s32)open_zip_entry(path, load_tactics_text_1, 0, 22, 4);
    if (*(s32 *)text == 0) {
        REPORT_ERROR(tactics_source, 2000);
        result = 0;
        return result;
    }
    preset_count_address = (s32)&self->preset_formation_count;
    if (read_buffered((char *)preset_count_address, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
        REPORT_ERROR(tactics_source, 2007);
        close_buffered_file((u32)text);
        result = 0;
        return result;
    }
    preset_count = *(s32 *)preset_count_address;
    preset_memory = (char *)new FormationObject[preset_count];
    i = 0;
    self->preset_formations = (Formation *)preset_memory;
    if ((s32)preset_memory == i) {
        REPORT_ERROR(tactics_source, 2016);
    } else {
        if (abs(save_version) < 0x3e021) {
            if (*(s32 *)preset_count_address > i) {
                do {
                    if (read_buffered((char *)((s32)self->preset_formations + i * 6371), 0x188b, 1, (ZipArchive *)*(s32 *)text) != 1) {
                        REPORT_ERROR(tactics_source, 2029);
                        close_buffered_file((u32)text);
                        result = 0;
                        return result;
                    }
                    position = 0;
                    *(s8 *)&text[8] = 0;
                    *(s32 *)&text[4] = i * 6371 + 1416;
                    do {
                        preset_formations_3 = self->preset_formations;
                        preset_address = (s32)preset_formations_3 + i * 6371;
                        *(s32 *)(preset_address + position * 8 + 0x188b) = *(s32 *)(*(s32 *)&text[4] + (s32)preset_formations_3);
                        *(s32 *)(preset_address + position * 8 + 0x188f) = 0;
                        ((Formation *)((s32)self->preset_formations + i * 6371))->set_slot_flags(*(s32 *)&text[8], 0, 8);
                        ((Formation *)((s32)self->preset_formations + i * 6371))->set_slot_flags(*(s32 *)&text[8], 0, 2);
                        position++;
                        next_source_offset = *(s32 *)&text[4] + 4;
                        *(s8 *)&text[8] = position;
                        *(s32 *)&text[4] = next_source_offset;
                    } while (position < 11);
                    converted_preset = (Formation *)((s32)self->preset_formations + i * 6371);
                    if (converted_preset->tactic_flags < 0x8000) {
                        converted_preset->set_tactic_flag(0x20000);
                    }
                    i++;
                } while (i < self->preset_formation_count);
            }
        } else {
            presets_to_read = *(s32 *)preset_count_address;
            if (read_buffered(preset_memory, 0x18e3, presets_to_read, (ZipArchive *)*(s32 *)text) != presets_to_read) {
                {
                    char file_name_9[256];
                    char file_type_10[256];
                    split_path(tactics_source, (char *)i, (char *)i, file_name_9, file_type_10);
                    print_to_text(message_text, error_format, version_text(), file_name_9, file_type_10, 2051);
                    show_message(error_title, message_text, i);
                    left_button_down = i;
                }
                close_buffered_file((u32)text);
                result = 0;
                return result;
            }
            preset_index = 0;
            if (presets_to_read > 0) {
                do {
                    preset_formations_2 = self->preset_formations;
                    loaded_preset = (Formation *)((s32)preset_formations_2 + preset_index * 6371);
                    if (*(s32 *)((s32)preset_formations_2 + preset_index * 6371 + 1412) < 0x8000) {
                        loaded_preset->set_tactic_flag(0x20000);
                    }
                    preset_index++;
                } while (preset_index < *(s32 *)preset_count_address);
            }
        }
        user_count_address = (s32)&self->user_formation_count;
        if (read_buffered((char *)user_count_address, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
            REPORT_ERROR(tactics_source, 2069);
            close_buffered_file((u32)text);
            result = 0;
            return result;
        }
        user_count = *(s32 *)user_count_address;
        user_memory = (char *)new FormationObject[user_count];
        self->user_formations = (Formation *)user_memory;
        if (user_memory == 0) {
            REPORT_ERROR(tactics_source, 2078);
        } else {
            if (abs(save_version) < 0x3e021) {
                old_user_index = 0;
                if (*(s32 *)user_count_address > 0) {
                    do {
                        if (read_buffered((char *)(old_user_index * 6371 + (s32)self->user_formations), 0x188b, 1, (ZipArchive *)*(s32 *)text) != 1) {
                            REPORT_ERROR(tactics_source, 2091);
                            close_buffered_file((u32)text);
                            result = 0;
                            return result;
                        }
                        user_slot = 0;
                        *(s32 *)&text[4] = 0;
                        *(s8 *)&text[8] = 0;
                        slot_source_offset = 1416;
                        do {
                            user_formations_4 = self->user_formations;
                            slot_dest_offset = *(s32 *)&text[4] + old_user_index * 6371;
                            *(s32 *)(slot_dest_offset + (s32)user_formations_4 + 0x188b) = *(s32 *)(old_user_index * 6371 + slot_source_offset + (s32)user_formations_4);
                            *(s32 *)(slot_dest_offset + (s32)user_formations_4 + 0x188f) = 0;
                            ((Formation *)(old_user_index * 6371 + (s32)self->user_formations))->set_slot_flags(*(s32 *)&text[8], 0, 8);
                            ((Formation *)(old_user_index * 6371 + (s32)self->user_formations))->set_slot_flags(*(s32 *)&text[8], 0, 2);
                            user_slot++;
                            slot_source_offset += 4;
                            next_slot_offset = *(s32 *)&text[4] + 8;
                            *(s8 *)&text[8] = user_slot;
                            *(s32 *)&text[4] = next_slot_offset;
                        } while (user_slot < 11);
                        user_formations_3 = self->user_formations;
                        converted_user_formation = (Formation *)(old_user_index * 6371 + (s32)user_formations_3);
                        if (*(s32 *)(old_user_index * 6371 + (s32)user_formations_3 + 1412) < 0x8000) {
                            converted_user_formation->set_tactic_flag(0x20000);
                        }
                        old_user_index++;
                    } while (old_user_index < self->user_formation_count);
                }
            } else {
                user_formations_to_read = *(s32 *)user_count_address;
                if (read_buffered(user_memory, 0x18e3, user_formations_to_read, (ZipArchive *)*(s32 *)text) != user_formations_to_read) {
                    REPORT_ERROR(tactics_source, 2113);
                    close_buffered_file((u32)text);
                    result = 0;
                    return result;
                }
                user_index = 0;
                if (user_formations_to_read > 0) {
                    do {
                        user_formations_2 = self->user_formations;
                        loaded_user_formation = (Formation *)(user_index * 6371 + (s32)user_formations_2);
                        if (*(s32 *)(user_index * 6371 + (s32)user_formations_2 + 1412) < 0x8000) {
                            loaded_user_formation->set_tactic_flag(0x20000);
                        }
                        user_index++;
                    } while (user_index < *(s32 *)user_count_address);
                }
            }
            choice_count_address = (s32)&self->club_tactics_count;
            if (read_buffered((char *)choice_count_address, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                REPORT_ERROR(tactics_source, 2131);
                close_buffered_file((u32)text);
                result = 0;
                return result;
            }
            if (abs(save_version) < 0x3e021) {
                old_choices = (char *)allocate(*(s32 *)choice_count_address * 137 + 2192);
                if (old_choices == 0) {
                    REPORT_ERROR(tactics_source, 2143);
                    close_buffered_file((u32)text);
                    result = 0;
                    return result;
                }
                old_choice_total = *(s32 *)choice_count_address;
                if (read_buffered(old_choices, 137, old_choice_total, (ZipArchive *)*(s32 *)text) != old_choice_total) {
                    REPORT_ERROR(tactics_source, 2151);
                    close_buffered_file((u32)text);
                    result = 0;
                    return result;
                }
                converted_choices = (char *)allocate(old_choice_total * 145 + 2320);
                self->club_tactics = (ClubTacticsChoice *)converted_choices;
                if (converted_choices == 0) {
                    REPORT_ERROR(tactics_source, 2160);
                    close_buffered_file((u32)text);
                    result = 0;
                    return result;
                }
                old_choice_index = 0;
                if (*(s32 *)choice_count_address > 0) {
                    old_field_address = (s32)(old_choices + 2);
                    *(s32 *)&text[4] = old_field_address;
                    do {
                        choices = (char *)self->club_tactics;
                        old_captain_id = *(s32 *)(old_field_address + 80);
                        *(s32 *)&text[8] = 20;
                        ((ClubTacticsChoice *)choices)[old_choice_index].captain_id = old_captain_id;
                        self->club_tactics[old_choice_index].formation_index = *(s16 *)(old_field_address - 2);
                        self->club_tactics[old_choice_index].field_5a = -1;
                        self->club_tactics[old_choice_index].field_56 = -1;
                        id_offset = 0;
                        do {
                            next_id_offset = id_offset + 4;
                            next_id_address = old_field_address + 4;
                            *(s32 *)(id_offset + old_choice_index * 145 + (s32)self->club_tactics + 2) = *(s32 *)old_field_address;
                            ids_left = *(s32 *)&text[8] -= 1;
                            id_offset = next_id_offset;
                            old_field_address = next_id_address;
                        } while (ids_left != 0);
                        old_pair_address = *(s32 *)&text[4] + 84;
                        pair_dest_offset = 0;
                        for (pairs_remaining = 5; pairs_remaining != 0; pairs_remaining--) {
                            *(s32 *)&text[8] = 2;
                            pair_source = old_pair_address;
                            pair_offset = pair_dest_offset;
                            do {
                                pair_dest_offset = pair_offset + 4;
                                old_pair_address = pair_source + 4;
                                *(s32 *)(pair_offset + old_choice_index * 145 + (s32)self->club_tactics + 94) = *(s32 *)pair_source;
                                pair_ids_left = *(s32 *)&text[8] -= 1;
                                pair_offset = pair_dest_offset;
                                pair_source = old_pair_address;
                            } while (pair_ids_left != 0);
                        }
                        old_record_start = *(s32 *)&text[4];
                        slot_byte_index = 0;
                        slot_bytes_left = 11;
                        *(s32 *)&text[4] = old_record_start + 124;
                        do {
                            *(s32 *)&text[8] = (s32)self->club_tactics;
                            *(s8 *)(old_choice_index * 145 + slot_byte_index++ + *(s32 *)&text[8] + 134) = *(s8 *)*(s32 *)&text[4];
                            slot_bytes_left--;
                            *(s32 *)&text[4] += 1;
                        } while (slot_bytes_left != 0);
                        choices_to_convert = self->club_tactics_count;
                        choice_count_address = (s32)&self->club_tactics_count;
                        old_choice_index++;
                        old_field_address = old_record_start + 137;
                        *(s32 *)&text[4] = old_field_address;
                    } while (old_choice_index < choices_to_convert);
                }
                free_memory((s32)old_choices);
                null_pointer = 0;
            } else {
                loaded_choices = (char *)allocate(*(s32 *)choice_count_address * 145 + 2320);
                null_pointer = 0;
                self->club_tactics = (ClubTacticsChoice *)loaded_choices;
                if (loaded_choices == 0) {
                    REPORT_ERROR(tactics_source, 2188);
                    close_buffered_file((u32)text);
                    result = 0;
                    return result;
                }
                choices_read = read_buffered(loaded_choices, 145, *(s32 *)choice_count_address, (ZipArchive *)*(s32 *)text);
                if (choices_read != *(s32 *)choice_count_address) {
                    REPORT_ERROR(tactics_source, 2196);
                    close_buffered_file((u32)text);
                    result = 0;
                    return result;
                }
            }
            entry_count_address = (s32)&self->formation_result_count;
            if (read_buffered((char *)entry_count_address, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                REPORT_ERROR(tactics_source, 2205);
                close_buffered_file((u32)text);
                result = 0;
                return result;
            }
            entries = allocate_object(*(s32 *)entry_count_address * 40);
            self->formation_results = entries;
            if (entries == null_pointer) {
                REPORT_ERROR(tactics_source, 2214);
                close_buffered_file((u32)text);
                result = 0;
                return result;
            }
            entries_read = read_buffered(entries, 40, *(s32 *)entry_count_address, (ZipArchive *)*(s32 *)text);
            if (entries_read != *(s32 *)entry_count_address) {
                REPORT_ERROR(tactics_source, 2222);
            } else {
                if (read_buffered((char *)((s32)self + 8), 4, 10, (ZipArchive *)*(s32 *)text) != 10) {
                    REPORT_ERROR(tactics_source, 2230);
                    close_buffered_file((u32)text);
                    result = 0;
                    return result;
                }
                if (abs(save_version) < 0x3e021) {
                    old_extra_choices = (char *)allocate(*(s32 *)choice_count_address * 137 + 2192);
                    if (old_extra_choices == null_pointer) {
                        REPORT_ERROR(tactics_source, 2242);
                        close_buffered_file((u32)text);
                        result = 0;
                        return result;
                    }
                    if (read_buffered((char *)((s32)old_extra_choices + *(s32 *)choice_count_address * 137), 137, 16, (ZipArchive *)*(s32 *)text) != 16) {
                        extra_choice_index = *(s32 *)choice_count_address;
                        old_padded_choice_total = extra_choice_index + 16;
                        *(s32 *)choice_count_address = old_padded_choice_total;
                        if (extra_choice_index < old_padded_choice_total) {
                            *(s32 *)&text[8] = (s32)old_extra_choices + extra_choice_index * 137 + 2;
                            do {
                                id_source_address = *(s32 *)&text[8];
                                ids_remaining = 20;
                                self->club_tactics[extra_choice_index].captain_id = *(s32 *)(id_source_address + 80);
                                self->club_tactics[extra_choice_index].formation_index = *(s16 *)(id_source_address - 2);
                                self->club_tactics[extra_choice_index].field_5a = -1;
                                self->club_tactics[extra_choice_index].field_56 = -1;
                                squad_offset = 0;
                                do {
                                    next_squad_offset = squad_offset + 4;
                                    next_source_address = id_source_address + 4;
                                    *(s32 *)(squad_offset + extra_choice_index * 145 + (s32)self->club_tactics + 2) = *(s32 *)id_source_address;
                                    ids_remaining--;
                                    squad_offset = next_squad_offset;
                                    id_source_address = next_source_address;
                                } while (ids_remaining != 0);
                                second_pair_address = *(s32 *)&text[8] + 84;
                                second_pair_offset = 0;
                                *(s32 *)&text[4] = 5;
                                do {
                                    second_ids_left = 2;
                                    second_pair_source = second_pair_address;
                                    second_pair_dest = second_pair_offset;
                                    do {
                                        second_pair_offset = second_pair_dest + 4;
                                        second_pair_address = second_pair_source + 4;
                                        *(s32 *)(second_pair_dest + extra_choice_index * 145 + (s32)self->club_tactics + 94) = *(s32 *)second_pair_source;
                                        second_ids_left--;
                                        second_pair_dest = second_pair_offset;
                                        second_pair_source = second_pair_address;
                                    } while (second_ids_left != 0);
                                    second_pairs_left = *(s32 *)&text[4] -= 1;
                                } while (second_pairs_left != 0);
                                source_byte_address = *(s32 *)&text[8] + 124;
                                dest_byte_index = 0;
                                for (bytes_left = 11; bytes_left != 0; bytes_left--) {
                                    *(s8 *)(dest_byte_index++ + extra_choice_index * 145 + (s32)self->club_tactics + 134) = *(s8 *)source_byte_address++;
                                }
                                cleared_choice = (s32)&self->club_tactics[extra_choice_index];
                                memset((s32 *)cleared_choice, 0, 145);
                                choice_count_address = (s32)&self->club_tactics_count;
                                memset((s32 *)(cleared_choice + 2), -1, 80);
                                cleared_choice_tail = cleared_choice + 86;
                                memset((s32 *)(cleared_choice + 94), -1, 40);
                                old_choice_start = *(s32 *)&text[8];
                                *(s32 *)(cleared_choice_tail + 48) = -1;
                                *(s32 *)(cleared_choice_tail + 52) = -1;
                                following_old_choice = old_choice_start + 137;
                                *(s16 *)(cleared_choice_tail + 56) = -1;
                                *(s8 *)(cleared_choice_tail + 58) = -1;
                                *(s32 *)cleared_choice_tail = -1;
                                extra_choice_index++;
                                *(s32 *)(cleared_choice_tail + 4) = -1;
                                old_choice_total_reread = *(s32 *)choice_count_address;
                                *(s32 *)&text[8] = following_old_choice;
                            } while (extra_choice_index < old_choice_total_reread);
                        }
                    }
                    free_memory((s32)old_extra_choices);
                } else if (read_buffered((char *)&self->club_tactics[*(s32 *)choice_count_address], 145, 16, (ZipArchive *)*(s32 *)text) != 16) {
                    empty_choice_index = *(s32 *)choice_count_address;
                    padded_choice_total = empty_choice_index + 16;
                    *(s32 *)choice_count_address = padded_choice_total;
                    if (empty_choice_index < padded_choice_total) {
                        *(s32 *)&text[4] = empty_choice_index * 145;
                        do {
                            empty_choice = *(s32 *)&text[4] + (s32)self->club_tactics;
                            memset((s32 *)empty_choice, 0, 145);
                            memset((s32 *)(empty_choice + 2), -1, 80);
                            empty_choice_tail = empty_choice + 86;
                            memset((s32 *)(empty_choice + 94), -1, 40);
                            *(s32 *)(empty_choice_tail + 48) = -1;
                            empty_choice_index++;
                            *(s32 *)(empty_choice_tail + 52) = -1;
                            *(s16 *)(empty_choice_tail + 56) = -1;
                            *(s8 *)(empty_choice_tail + 58) = -1;
                            *(s32 *)empty_choice_tail = -1;
                            *(s32 *)(empty_choice_tail + 4) = -1;
                            choice_total_reread = *(s32 *)choice_count_address;
                            *(s32 *)&text[4] += 145;
                        } while (empty_choice_index < choice_total_reread);
                    }
                }
                j = 0;
                if (*(s32 *)choice_count_address > 0) {
                    do {
                        checked_choice = (s32)&self->club_tactics[j];
                        squad_person_id = (s32 *)(checked_choice + 2);
                        for (squad_slots_left = 20; squad_slots_left != 0; squad_slots_left--) {
                            if (*squad_person_id >= person_count) {
                                *squad_person_id = -1;
                            }
                            squad_person_id++;
                        }
                        extra_person_id = (s32 *)(checked_choice + 86);
                        for (extra_slots_left = 2; extra_slots_left != 0; extra_slots_left--) {
                            if (*extra_person_id >= person_count) {
                                *extra_person_id = -1;
                            }
                            extra_person_id++;
                        }
                        listed_person_id = (s32 *)(checked_choice + 94);
                        for (pairs_left = 5; pairs_left != 0; pairs_left--) {
                            for (pair_slots_left = 2; pair_slots_left != 0; pair_slots_left--) {
                                if (*listed_person_id >= person_count) {
                                    *listed_person_id = -1;
                                }
                                listed_person_id++;
                            }
                        }
                        j++;
                    } while (j < self->club_tactics_count);
                }
                close_buffered_file((u32)text);
                result = 1;
                return result;
            }
            close_buffered_file((u32)text);
            result = 0;
            return result;
        }
    }
    close_buffered_file((u32)text);
    result = 0;
    return result;
    return result;
}

// fn_008995d0 exact
u32 Tactics::save_tactics(char *path)
{
    char *file;
    if (path == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2412);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(path, load_tactics_text_1, 1, 22, 4);
    BufferedFile *output_file = (BufferedFile *)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2420);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 formation_count = (s32)&this->preset_formation_count;
    if (write_buffered((char *)formation_count, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(tactics_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 2427);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&output_file);
        return 0;
    }
    if (write_buffered((char *)this->preset_formations, 0x18e3, *(s32 *)formation_count, output_file) != *(s32 *)formation_count) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(tactics_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 2435);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&output_file);
        return 0;
    }
    s32 user_count = (s32)&this->user_formation_count;
    if (write_buffered((char *)user_count, 4, 1, output_file) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(tactics_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 2443);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&output_file);
        return 0;
    }
    if (write_buffered((char *)this->user_formations, 0x18e3, *(s32 *)user_count, output_file) != *(s32 *)user_count) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(tactics_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 2451);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&output_file);
        return 0;
    }
    s32 record_count = (s32)&this->club_tactics_count;
    if (write_buffered((char *)record_count, 4, 1, output_file) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(tactics_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 2459);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&output_file);
        return 0;
    }
    if (write_buffered((char *)this->club_tactics, 145, *(s32 *)record_count, output_file) != *(s32 *)record_count) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(tactics_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 2467);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&output_file);
        return 0;
    }
    s32 row_count = (s32)&this->formation_result_count;
    if (write_buffered((char *)row_count, 4, 1, output_file) != 1) {
        {
            char file_name_9[256];
            {
                char file_type_9[256];
                split_path(tactics_source, 0, 0, file_name_9, file_type_9);
                print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 2475);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&output_file);
        return 0;
    }
    if (write_buffered(this->formation_results, 40, *(s32 *)row_count, output_file) != *(s32 *)row_count) {
        {
            char file_name_10[256];
            {
                char file_type_10[256];
                split_path(tactics_source, 0, 0, file_name_10, file_type_10);
                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 2483);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&output_file);
        return 0;
    }
    if (write_buffered((char *)((s32)this + 8), 4, 10, output_file) != 10) {
        {
            char file_name_11[256];
            {
                char file_type_11[256];
                split_path(tactics_source, 0, 0, file_name_11, file_type_11);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 2491);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&output_file);
        return 0;
    }
    close_buffered_file((u32)&output_file);
    return 1;
}
