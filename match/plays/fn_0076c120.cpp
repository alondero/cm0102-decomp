#include "never_set.h"
#include "match.h"
#include "classes.h"
void before() {}
struct Held8t12 { u8 gap[0x8]; Date date; u8 rest[0x2]; Held8t12() {} ~Held8t12() {} };

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_2 {
    u8 field : 2;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s32 AUSTRALIA;  // g_009cf224
extern "C" s32 FRIENDLY;  // g_009cf668
extern "C" u8 WORLD_CUP_OCEANIA_QUALIFYING_SECTION[];  // g_009cf76c
extern "C" s32 FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES;  // g_009cf78c
extern "C" s32 ASIAN_CUP;  // g_009cf790
extern "C" s32 _B_INTERNATIONAL;  // g_009cf794
extern "C" s32 UNDER_21_INTERNATIONAL;  // g_009cf798
extern "C" u8 FIFA_WORLD_CUP[];  // g_009cf79c
extern "C" s32 FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES;  // g_009cf7a0
extern "C" s32 EUROPEAN_FOOTBALL_CHAMPIONSHIP;  // g_009cf7a4
extern "C" s32 COPA_AMERICA;  // g_009cf7a8
extern "C" s32 AFRICAN_CUP_OF_NATIONS;  // g_009cf7ac
extern "C" s32 OCEANIA_NATIONS_CUP;  // g_009cf8a0
extern "C" s32 CONFEDERATIONS_CUP;  // g_009cf964
extern "C" u8 national_teams_source[];  // g_00a5b2a4
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2c74;
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 tactics_manager;  // g_00de1d08
s32 get_national_team(s32);  // fn_0053b3d0
s32 get_national_team_database(s32);  // fn_0053b4f0
s32 is_player_job(s32);  // fn_0053b620
void fn_00540980(s32, s32);
s32 fn_005409b0(s32);  // is_youth_national_team
s32 is_disliked_club(s32, s32);  // fn_00547d30
s16 get_player_position_mask(s32);  // fn_005b7d20
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void assign_players_to_positions(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2000
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void compare_by_club_squad();  // fn_00778ef0
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    Date fn_0054c8e0(s32);
    s32 check_player_suspended(s32, s32, s32, s32);  // fn_0055d270
    s32 is_friendly_club_valid(s32);  // fn_005c6710
    s32 is_second_option_set(s32, s32);  // fn_005fd6b0
    s8 get_injury_state(s32);  // fn_0062c400
    s32 get_current_injury(s32);  // fn_0062ed70
    void append_item(s32, s32);  // fn_0068d0d0
    s32 select_national_squad(s32, s8, s32, s32, s32);  // fn_0076c120
    void get_squad_limits(s32, s32, s32, s32);  // fn_0076d430
    void release_overage_youths(s32);  // fn_0076d880
    s32 can_change_squad(s32, s32, s32, s32, s32, s32);  // fn_0076db00
    void add_club_call_up_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0076e0b0
    s32 add_squad_request_news(s32, s32, s32);  // fn_0076f1a0
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    s32 get_selected_player(s32, s32, s32);  // fn_008968f0
    void remove_player_from_tactics(s32, s32, s32, s32);  // fn_00896c60
    s32 clear_selected_player(s32, s32, s32);  // fn_00896e90
};

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

s32 T::select_national_squad(s32 nation, s8 team_type, s32 date_2, s32 fixture, s32 is_forced)
{
    u8 whole_frame[2160];
    u8 record_ca[16];
    s32 self = (s32)this;


    u8 frame__aa[8];
    s32 unused;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;

    s32 member;
    s32 k;
    s32 is_youth;
    s32 team;
    s32 is_special;
    s32 competition_id;
    s32 value_8;
    s32 record;
    s32 nation_id;
    s32 i;
    s32 clamped_morale;
    s8 morale;
    s32 morale_slot;
    s32 person;
    s32 value_9;
    s8 job;
    s8 squad_mask;
    s8 squad_slot;
    s32 i_2;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s8 value_16;
    s32 club;
    s8 squad_type;
    s32 is_youth_national_team;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s8 count;
    s32 value_23;
    s8 value_24;
    s8 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 person_2;
    s32 max_reputation;
    s16 value_29;
    s32 min_reputation;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 national_team_database;
    s8 value_33;
    s32 frame__aa_2;
    s32 value_34;
    s32 value_35;
    s16 value_36;
    s32 value_37;
    s16 value_38;
    s32 value_39;
    s16 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s16 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s8 value_53;
    s32 person_3;
    s32 value_54;
    s8 value_55;
    s32 value_56;
    s32 person_4;
    s32 value_57;
    s32 value_58;
    s32 current_injury;
    s32 player;
    s32 player_2;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 unused_2;
    s32 nation_2;
    s32 nation_3;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 unused_3;
    s32 unused_4;
    s32 value_65;
    s32 value_66;
    s32 competition_id_2;
    s8 stage_kind;
    s32 value_67;
    nation_id = *(s32 *)nation;
    count = 0;
    min_reputation = -1;
    max_reputation = 0x2711;
    record = *(s32 *)(self + 4) + nation_id * 110;
    if (nation_id == AUSTRALIA) {
        if (fixture != 0) {
            value_67 = g_00ae2c74;
            if (value_67 == 0 || ((T *)value_67)->is_friendly_club_valid(*(s32 *)(fixture + 20)) == 0) {
                competition_id_2 = *(s32 *)*(s32 *)(fixture + 20);
                if (competition_id_2 != OCEANIA_NATIONS_CUP) {
                    if (competition_id_2 == CONFEDERATIONS_CUP) {
                        min_reputation = 2750;
                        max_reputation = 0x222e;
                        goto L15_l;
                    }
                    if (competition_id_2 == *(s32 *)WORLD_CUP_OCEANIA_QUALIFYING_SECTION) {
                        stage_kind = *(s8 *)(fixture + 66);
                        max_reputation = 0x2328;
                        if (stage_kind == 1) {
                            max_reputation = 0x1f40;
                            min_reputation = 2250;
                            goto L15_l;
                        }
                        min_reputation = 2250;
                        if (stage_kind == 2) {
                            max_reputation = 0x2711;
                            min_reputation = 2250;
                        }
                        goto L15_l;
                    }
                    max_reputation = 0x2711;
                    min_reputation = -1;
                    if (competition_id_2 == *(s32 *)FIFA_WORLD_CUP) {
                        min_reputation = 2750;
                        max_reputation = 0x2710;
                    }
                    goto L15_l;
                }
            }
        }
        min_reputation = 2250;
        max_reputation = 0x2134;
    }
L15_l:;
    ;
    if (team_type == 1) {
        team = get_national_team(nation);
        squad_mask = 8;
        is_youth = 1;
    } else {
        if (team_type == 0) {
            team = get_national_team(nation);
        } else {
            team = get_national_team_database(nation);
        }
        squad_mask = 4;
        is_youth = 0;
    }
    is_special = 0;
    if (fixture != 0) {
        value_66 = *(s32 *)(fixture + 20);
        is_special = 0;
        if (value_66 != 0) {
            value_65 = *(s32 *)value_66;
            if (value_65 != *(s32 *)FIFA_WORLD_CUP && value_65 != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES && value_65 != EUROPEAN_FOOTBALL_CHAMPIONSHIP && value_65 != COPA_AMERICA && value_65 != AFRICAN_CUP_OF_NATIONS && value_65 != ASIAN_CUP && value_65 != OCEANIA_NATIONS_CUP && value_65 != FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES) {
                is_special = 0;
                if (value_65 != CONFEDERATIONS_CUP) {
                    goto L33_l;
                }
            }
            is_special = 1;
        }
    }
L33_l:;
    ;
    value_54 = 12;
    value_54 = 12;
    if (is_forced == 0) {
        if (is_special != 0) {
            ;
            ;
            Date date_3 = ((T *)(u32)&(Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40))))->fn_0054c8e0(10);
            value_63 = *(s32 *)(fixture + 20);
            if (*(s32 *)self == 0) {
                value_64 = (u32)new fn_0068d020();
                *(s32 *)self = value_64;
            }
            Held8t12 held8t12;
            *(s32 *)((u8 *)&held8t12 + 4) = *(s32 *)value_63;
            *(s32 *)&held8t12 = *(s32 *)team;
            ((T *)(u32)((u8 *)&held8t12 + 8))->copy_date((u32)(u8 *)&date_3);
            value_62 = *(s32 *)self;
            *(s16 *)((u8 *)&held8t12 + 16) = 1000;
            ((T *)value_62)->append_item((u32)(u8 *)&held8t12, 18);
        }
        if (fixture != 0) {
            if (team_type != 1 && team_type != 2) {
                Date &o_frame_ca = *new (record_ca) Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                value_60 = (u32)&o_frame_ca;
                value_56 = record + team_type * 20;
                ((T *)(value_56 + 58))->copy_date(value_60);
            } else {
                if (*(s32 *)fixture == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
                    *(s8 *)(*(s32 *)*(s32 *)(*(s32 *)(fixture + 28) + 83) + *(s32 *)(self + 54)) = 1;
                    *(s8 *)(*(s32 *)*(s32 *)(*(s32 *)(fixture + 32) + 83) + *(s32 *)(self + 54)) = 1;
                } else {
                    nation_3 = *(s32 *)(*(s32 *)(fixture + 28) + 83);
                    if (*(s8 *)(*(s32 *)nation_3 + *(s32 *)(self + 54)) != 0) {
                        ((T *)self)->release_overage_youths(nation_3);
                    }
                    nation_2 = *(s32 *)(*(s32 *)(fixture + 32) + 83);
                    if (*(s8 *)(*(s32 *)nation_2 + *(s32 *)(self + 54)) != 0) {
                        ((T *)self)->release_overage_youths(nation_2);
                    }
                    *(s8 *)(*(s32 *)*(s32 *)(*(s32 *)(fixture + 28) + 83) + *(s32 *)(self + 54)) = 0;
                    *(s8 *)(*(s32 *)*(s32 *)(*(s32 *)(fixture + 32) + 83) + *(s32 *)(self + 54)) = 0;
                }
                ;
                ;
                Date o_frame_ea = ((T *)(u32)&(Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40))))->fn_0054c8e0(1);
                value_61 = (u32)&o_frame_ea;
                value_56 = record + team_type * 20;
                ((T *)(value_56 + 58))->copy_date(value_61);
            }
        } else {
            Date o_frame_ba = ((T *)date_2)->fn_0054c8e0(1);
            value_59 = (u32)&o_frame_ba;
            value_56 = record + team_type * 20;
            ((T *)(value_56 + 58))->copy_date(value_59);
        }
        ((T *)(value_56 + 50))->copy_date(date_2);
        ((T *)self)->get_squad_limits(fixture, team_type, value_56 + 66, value_56 + 67);
        person_4 = *(s32 *)(get_national_team(nation) + 207);
        if (is_managed_by_human(team, 0, 1, 0, 0) != 0 && (team_type == 0 || ((T *)g_00b63c98)->is_second_option_set(person_4, 0) != 0) || fn_005409b0(team) != 0 && *(s32 *)(team + 207) == 0 && is_managed_by_human(get_national_team(*(s32 *)(team + 83)), 0, 1, 0, 0) != 0 && ((T *)g_00b63c98)->is_second_option_set(person_4, 0) != 0) {
            value_57 = 50;
            value_58 = team + 215;
            do {
                player_2 = *(s32 *)value_58;
                if (player_2 != 0 && ((T *)g_00b63d28)->get_injury_state(player_2) == 2) {
                    player = *(s32 *)value_58;
                    if ((s8)(*(s8 *)(player + 94) & squad_mask) != 0) {
                        current_injury = ((T *)g_00b63d28)->get_current_injury(player);
                        if (current_injury != 0 && *(s16 *)(current_injury + 46) > 10) {
                            ((T *)tactics_manager)->remove_player_from_tactics(team, *(s32 *)value_58, is_youth, 1);
                            *(s8 *)(*(s32 *)value_58 + 94) = ((Bits0_2 *)(*(s32 *)value_58 + 94))->field;
                            *(s32 *)(*(s32 *)value_58 + 36) = 0;
                            *(s8 *)(*(s32 *)value_58 + 40) = *(s8 *)(*(s32 *)value_58 + 40) == 12 ? 5 : 0;
                            *(s32 *)value_58 = 0;
                        }
                    }
                }
                value_58 = value_58 + 4;
                value_57 = value_57 - 1;
            } while (value_57 != 0);
            value_54 = 12;
        }
        if (is_managed_by_human(team, 0, 1, 0, 0) != 0 && (team_type == 0 || ((T *)g_00b63c98)->is_second_option_set(person_4, 0) != 0) || fn_005409b0(team) != 0 && *(s32 *)(team + 207) == 0 && is_managed_by_human(get_national_team(*(s32 *)(team + 83)), 0, 1, 0, 0) != 0 && ((T *)g_00b63c98)->is_second_option_set(person_4, 0) != 0) {
            *(s8 *)(value_56 + 68) = 0;
            member = ((T *)self)->add_squad_request_news(team, is_youth, fixture);
            return member;
        }
    }
    value_8 = record + team_type * 20 + 66;
    value_55 = *(s8 *)value_8;
    if (value_55 == 26) {
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 16) = 132;
        *(s16 *)(*(u8 (*)[100])(whole_frame + 4)) = 1;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 2) = 1;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 4) = 1;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 6) = 514;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 8) = 514;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 18) = 2052;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 10) = 516;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 12) = 516;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 14) = 516;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 26) = 528;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 28) = 528;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 30) = 528;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 20) = 136;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 22) = 2056;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 24) = value_54;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 32) = 544;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 34) = 144;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 36) = 2064;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 38) = 160;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 40) = 2080;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 42) = 576;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 44) = 576;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 46) = 576;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 48) = 576;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 50) = 576;
    } else {
        *(s16 *)(*(u8 (*)[100])(whole_frame + 4)) = 1;
        *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 2) = 1;
        if (value_55 == 24) {
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 14) = 132;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 4) = 514;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 6) = 514;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 16) = 2052;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 8) = 516;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 10) = 516;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 12) = 516;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 24) = 528;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 26) = 528;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 28) = 528;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 18) = 136;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 20) = 2056;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 22) = value_54;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 30) = 544;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 32) = 144;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 34) = 2064;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 36) = 160;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 38) = 2080;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 40) = 576;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 42) = 576;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 44) = 576;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 46) = 576;
        } else {
            NEVER_SET(*(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 44), 0);
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 4) = 1;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 8) = 516;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 10) = 516;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 12) = 516;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 14) = 516;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 6) = 514;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 22) = 528;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 24) = 528;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 16) = 132;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 18) = 2052;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 20) = value_54;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 26) = 544;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 28) = 144;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 30) = 2064;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 32) = 160;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 34) = 2080;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 36) = 576;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 38) = 576;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 40) = 576;
            *(s16 *)((*(u8 (*)[100])(whole_frame + 4)) + 42) = 576;
        }
    }
    value_52 = 50;
    value_10 = team + 215;
    while (value_52 != 0) {
        person_3 = *(s32 *)value_10;
        if (person_3 != 0) {
            if (*(s32 *)(person_3 + 36) != team) {
                ((T *)tactics_manager)->remove_player_from_tactics(team, person_3, is_youth, 1);
            } else {
                if ((s8)(*(s8 *)(person_3 + 94) & squad_mask) != 0) {
                    ((T *)tactics_manager)->remove_player_from_tactics(team, person_3, is_youth, 1);
                    *(s8 *)(*(s32 *)value_10 + 94) = ((Bits0_2 *)(*(s32 *)value_10 + 94))->field;
                    *(s32 *)(*(s32 *)value_10 + 36) = 0;
                    value_53 = *(s8 *)(*(s32 *)value_10 + 40) == 12 ? 5 : 0;
                } else if (team_type == 0 && ((Bits0_1 *)(fixture + 78))->field != 0) {
                    ((T *)tactics_manager)->remove_player_from_tactics(team, person_3, is_youth, 1);
                    *(s8 *)(*(s32 *)value_10 + 94) = ((Bits0_2 *)(*(s32 *)value_10 + 94))->field;
                    *(s32 *)(*(s32 *)value_10 + 36) = 0;
                    value_53 = *(s8 *)(*(s32 *)value_10 + 40) == 12 ? 11 : 0;
                } else {
                    goto L96_l;
                }
                *(s8 *)(*(s32 *)value_10 + 40) = value_53;
            }
            *(s32 *)value_10 = 0;
        }
    L96_l:;
        ;
        value_10 = value_10 + 4;
        value_52 = value_52 - 1;
    }
    if (team_type == 2) {
        if (fixture != 0 && *(s32 *)fixture == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
            value_16 = 0;
            value_24 = 1;
        } else {
            value_24 = 1;
            value_16 = 1;
        }
    } else {
        value_24 = 0;
        value_16 = 0;
    }
    if (value_16 <= value_24) {
        value_15 = value_16;
        value_14 = value_15 * 21 + record + 13;
        value_23 = value_24 - value_15 + 1;
        do {
            value_25 = 0;
            value_51 = 0;
            value_28 = value_14;
            do {
                value_11 = *(s32 *)(value_14 - 5);
                if (value_25 > 0) {
                    value_12 = value_14 + 1;
                    value_50 = value_51;
                    do {
                        value_13 = value_12 + 4;
                        value_11 = value_11 + *(u8 *)value_12;
                        value_50 = value_50 - 1;
                        value_12 = value_13;
                    } while (value_50 != 0);
                }
                value_27 = *(u8 *)value_28 + value_11;
                value_10 = *(s32 *)(self + value_15 * 4 + 12) + value_11 * 4;
                if (value_11 < value_27) {
                    value_26 = value_27 - value_11;
                    do {
                        person_2 = *(s32 *)value_10;
                        if (person_2 != 0 && is_player_job(*(s8 *)(person_2 + 61)) != 0 && ((T *)g_00b63d28)->get_injury_state(person_2) == 0) {
                            value_49 = player_regen;
                            if ((value_49 == 0 || ((T *)value_49)->get_retirement_flags(person_2) == 0) && *(s32 *)(person_2 + 57) != 0 && is_disliked_club(person_2, get_national_team(*(s32 *)(person_2 + 26))) == 0) {
                                value_48 = *(s32 *)(person_2 + 36);
                                if (value_48 == 0 || *(s8 *)(person_2 + 40) == 11 && (value_48 == 0 || *(s32 *)(value_48 + 83) == nation)) {
                                    if (fixture != 0) {
                                        value_41 = FRIENDLY;
                                        value_42 = *(s32 *)fixture;
                                        if (value_42 != value_41 && value_42 != _B_INTERNATIONAL && value_42 != UNDER_21_INTERNATIONAL) {
                                            value_46 = *(s32 *)(person_2 + 57);
                                            if (value_46 != 0) {
                                                value_47 = *(s32 *)(value_46 + 83);
                                                if (value_47 != 0 && *(s32 *)(value_47 + 113) != *(s32 *)(nation + 113)) {
                                                    value_45 = *(s32 *)(value_46 + 87);
                                                    if (value_45 != 0) {
                                                        value_44 = *(s16 *)(value_45 + 105);
                                                        *&value = *(s16 *)(*(s32 *)(fixture + 20) + 105);
                                                        *&value_2 = value_44;
                                                        if ((double)*&value < (double)*&value_2 * 0.7) {
                                                            goto L186_l;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            value_37 = *(s32 *)(person_2 + 57);
                                            if (value_37 != 0) {
                                                value_43 = *(s32 *)(value_37 + 83);
                                                if (value_43 != 0 && *(s32 *)(value_43 + 113) != *(s32 *)(nation + 113)) {
                                                    if (value_42 == value_41) {
                                                        value_39 = *(s32 *)(fixture + 28);
                                                        if (value_39 == team) {
                                                            value_40 = *(s16 *)(value_37 + 128);
                                                            *&value_3 = *(s16 *)(*(s32 *)(fixture + 32) + 128);
                                                            *&value_4 = value_40;
                                                            if ((double)*&value_3 >= (double)*&value_4 * 0.8) {
                                                            } else {
                                                                goto L186_l;
                                                            }
                                                        } else {
                                                            value_38 = *(s16 *)(value_37 + 128);
                                                            *&value_5 = *(s16 *)(value_39 + 128);
                                                            *&value_6 = value_38;
                                                            if ((double)*&value_5 < (double)*&value_6 * 0.8) {
                                                                goto L186_l;
                                                            }
                                                        }
                                                    } else {
                                                        goto L186_l;
                                                    }
                                                }
                                            }
                                            if (*(s8 *)(*(s32 *)(self + 36) + *(s32 *)value_37) != 0 && ((T *)*(s32 *)contract_manager_2)->find_contract(person_2) != 0 && *(s8 *)(((T *)*(s32 *)contract_manager_2)->find_contract(person_2) + 61) > -10) {
                                                goto L186_l;
                                            }
                                        }
                                        if (((T *)g_00ae28f0)->check_player_suspended(person_2, *(s32 *)(fixture + 20), 1, 0) == 0) {
                                            value_33 = team_type;
                                            if (team_type == 0) {
                                                value_36 = *(s16 *)(fixture + 77) & 768;
                                                if (value_36 != 256 && *(s32 *)(person_2 + 36) == team && (s8)(*(s8 *)(person_2 + 94) & 8) != 0) {
                                                    goto L186_l;
                                                }
                                                value_33 = team_type;
                                                if (value_36 != 512) {
                                                    value_35 = *(s32 *)(person_2 + 36);
                                                    value_33 = team_type;
                                                    if (value_35 != 0) {
                                                        if (value_35 == team) {
                                                            value_33 = team_type;
                                                        } else {
                                                            goto L186_l;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            goto L186_l;
                                        }
                                    } else {
                                        value_33 = team_type;
                                    }
                                    if (*(s32 *)(person_2 + 36) != get_national_team(nation) || (s8)(*(s8 *)(person_2 + 94) & 4) == 0 || ((T *)self)->can_change_squad(nation, 0, person_2, 0, 0, 0) != 0 && (fixture != 0 && *(s32 *)fixture == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || value_33 == 0)) {
                                        if ((s8)(*(s8 *)(person_2 + 94) & 8) != 0) {
                                            value_34 = *(s32 *)date_2;
                                            *(s32 *)((u8 *)&(*(u8 (*)[8])(record_ca + 8)) + 4) = *(s32 *)(date_2 + 4);
                                            *(s32 *)&(*(u8 (*)[8])(record_ca + 8)) = value_34;
                                            if (date_later((u32)(u8 *)&(*(u8 (*)[8])(record_ca + 8)), record + 78) == 0) {
                                                goto L186_l;
                                            }
                                        }
                                        national_team_database = *(s32 *)(person_2 + 36);
                                        if (national_team_database == get_national_team_database(nation) && (s8)(*(s8 *)(person_2 + 94) & 4) != 0) {
                                            frame__aa_2 = *(s32 *)date_2;
                                            *(s32 *)((u8 *)&frame__aa + 4) = *(s32 *)(date_2 + 4);
                                            *(s32 *)&frame__aa = frame__aa_2;
                                            if (date_later((u32)(u8 *)&frame__aa, record + 98) == 0) {
                                                goto L186_l;
                                            }
                                        }
                                        if (value_33 != 2 || *(s8 *)(person_2 + 24) <= 23) {
                                            value_32 = *(s32 *)(person_2 + 26);
                                            if (value_32 != nation) {
                                                if (national_team_database == 0 && *(s8 *)(person_2 + 34) == 0 && (s8)(*(s8 *)(*(s32 *)person_2 * 79 + person_contract_index + 12) & 2) == 0 && *(s32 *)(person_2 + 30) == nation) {
                                                    if (value_32 != nation) {
                                                        value_30 = 0;
                                                        if (value_32 != 0) {
                                                            value_31 = *(s32 *)(person_2 + 57);
                                                            if (value_31 != 0) {
                                                                value_30 = *(s32 *)(value_31 + 83);
                                                            }
                                                            if (*(s16 *)(nation + 142) <= *(s16 *)(value_32 + 142) && (value_30 != 0 && *(s32 *)(nation + 113) != *(s32 *)(value_30 + 113) || *(s8 *)(nation + 133) < 5)) {
                                                                goto L186_l;
                                                            }
                                                        } else {
                                                            goto L186_l;
                                                        }
                                                    }
                                                } else {
                                                    goto L186_l;
                                                }
                                            }
                                            value_29 = *(s16 *)(*(s32 *)(person_2 + 97) + 9);
                                            if (value_29 > (s16)min_reputation && value_29 <= (s16)max_reputation) {
                                                *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 1348)) + count++ * 4) = person_2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L186_l:;
                        ;
                        value_10 = value_10 + 4;
                        value_26 = value_26 - 1;
                    } while (value_26 != 0);
                }
                value_25 = value_25 + 1;
                value_51 = value_51 + 1;
                value_28 = value_28 + 4;
            } while (value_25 <= 3);
            value_15 = value_15 + 1;
            value_14 = value_14 + 21;
            value_23 = value_23 - 1;
        } while (value_23 != 0);
    }
    if (team_type == 1) {
        value_22 = 0x2100914;
    } else {
        value_22 = (s8)(team_type - 2) != 0 ? 0x2000814 : 2068;
    }
    assign_players_to_positions((u32)(*(u8 (*)[800])(whole_frame + 1348)), count, (u32)(*(u8 (*)[100])(whole_frame + 4)), *(s8 *)value_8, 0, (u32)(*(u8 (*)[200])(whole_frame + 124)), value_22, team, 0, 0, 0, 0, 0, 0, 0);
    value_21 = (u32)(*(u8 (*)[100])(whole_frame + 4));
    value_9 = (u32)(*(u8 (*)[200])(whole_frame + 124));
    for (i = 0; i < *(s8 *)value_8; i = i + 1, value_9 = value_9 + 4) {
        person = *(s32 *)value_9;
        if (person != 0 && (s16)(*(s16 *)value_21 & get_player_position_mask(*(s32 *)(person + 97))) != 0) {
            value_19 = 0;
            value_20 = team + 215;
            while (value_19 < 50) {
                if (*(s32 *)value_20 == 0) {
                    *(s32 *)(team + value_19 * 4 + 215) = person;
                    break;
                }
                value_19 = value_19 + 1;
                value_20 = value_20 + 4;
            }
            club = *(s32 *)(person + 36);
            if (club != team && club != 0) {
                value_18 = (u8)(*(s8 *)(person + 94) & 8) >> 3;
                *&value_7 = value_18;
                is_youth_national_team = fn_005409b0(club);
                if (is_youth_national_team == 0) {
                    if (value_18 == 0) {
                        squad_type = is_youth_national_team;
                        goto L210_l;
                    }
                } else if (value_18 == 0) {
                    squad_type = 2;
                    goto L210_l;
                }
                squad_type = 1;
            L210_l:;
                ;
                value_10 = *(s32 *)(person + 36) + 215;
                value_17 = 0;
                while (value_17 < 50) {
                    if (*(s32 *)value_10 == person) {
                        *(s32 *)value_10 = 0;
                        if (((T *)self)->can_change_squad(*(s32 *)(*(s32 *)(person + 36) + 83), squad_type, 0, 0, 0, 0) == 0) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                split_path((u32)national_teams_source, 0, 0, (s32)file_name, (s32)file_type);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1864);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                        } else {
                            *(s8 *)(record + squad_type * 20 + 67) = 0;
                            break;
                        }
                    }
                    value_17 = value_17 + 1;
                    value_10 = value_10 + 4;
                }
                ((T *)tactics_manager)->remove_player_from_tactics(*(s32 *)(person + 36), person, *&value_7, 1);
                goto L234_l;
            }
            if (club != team) {
                goto L235_l;
            }
            if ((s8)(squad_mask & *(s8 *)(person + 94)) == 0) {
                if (fn_005409b0(team) == 0) {
                    if (is_youth != 0) {
                        squad_slot = 0;
                        goto L226_l;
                    }
                } else if (is_youth != 0) {
                    squad_slot = 2;
                    goto L226_l;
                }
                squad_slot = 1;
            L226_l:;
                ;
                i_2 = 0;
                while (i_2 < 20) {
                    if (person == ((T *)tactics_manager)->get_selected_player(*(s32 *)(person + 36), i_2, is_youth == 0)) {
                        ((T *)tactics_manager)->clear_selected_player(*(s32 *)(person + 36), i_2, is_youth == 0);
                        if (squad_slot == 0 || ((T *)self)->can_change_squad(*(s32 *)(*(s32 *)(person + 36) + 83), squad_slot, *(s32 *)value_10, 0, 0, 0) == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((u32)national_teams_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1899);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                        } else {
                            *(s8 *)(record + squad_slot * 20 + 67) = 0;
                            break;
                        }
                    }
                    i_2 = i_2 + 1;
                }
            }
        L234_l:;
            ;
        L235_l:;
            ;
            fn_00540980(person, squad_mask);
            job = *(s8 *)(person + 40);
            *(s32 *)(person + 36) = team;
            if (job != 5 && job != 12) {
                *(s8 *)(person + 40) = 11;
            } else {
                *(s8 *)(person + 40) = 12;
            }
            morale_slot = *(s32 *)person * 79 + person_contract_index + 9;
            morale = *(s8 *)morale_slot;
            if (morale < 0) {
                clamped_morale = 0;
            } else if (morale > 100) {
                clamped_morale = 100;
            } else {
                clamped_morale = morale;
            }
            *(s8 *)morale_slot = clamped_morale;
        }
        value_21 = value_21 + 2;
    }
    fn_00945333(team + 215, 50, 4, (u32)compare_by_club_squad);
    if (fixture != 0) {
        competition_id = *(s32 *)*(s32 *)(fixture + 20);
    } else {
        competition_id = -1;
    }
    ((T *)self)->add_club_call_up_news(team, is_youth, fixture, competition_id, is_special, 0, 0);
    k = 0;
    do {
        member = ((T *)tactics_manager)->get_selected_player(team, k, is_youth);
        if (member != 0 && *(s32 *)(member + 36) != team) {
            member = ((T *)tactics_manager)->clear_selected_player(team, k, is_youth);
        }
        k = k + 1;
    } while (k < 20);
    return member;
}
