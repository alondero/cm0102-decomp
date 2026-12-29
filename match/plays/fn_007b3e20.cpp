#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s8 g_009cc270;
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 found_contract[];  // g_00ae1080
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 fog_of_war;  // g_00ae2a60
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00b63d28;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b7431c;
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 player_stats;  // g_00b74350
extern "C" s32 g_00de1f54;
s32 matches_person_identity(s32, s32, s32, s32, s32);  // fn_0053e990
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
s32 get_player_strength_flags(s32, s32);  // fn_00546ab0
s8 fn_00549100(s32);  // has_enough_defenders
s8 fn_00549200(s32);  // has_enough_midfielders
s8 fn_005492c0(s32);  // has_enough_attackers
s8 fn_005493c0(s32);  // has_hard_working_squad
s8 fn_00549470(s32);  // has_fit_goalkeeper
s8 lacks_aerial_attackers(s32);  // fn_005494d0
s8 lacks_aerial_defenders(s32);  // fn_005495b0
s8 lacks_fast_defenders(s32);  // fn_00549690
s8 fn_00549770(s32);  // has_fast_attacker
s8 fn_00549850(s32);  // has_ball_winning_midfield
s8 fn_00549940(s32);  // has_creative_midfield
s8 get_squad_strength_level(s32, s32);  // fn_00549a30
s16 get_player_position_mask(s32);  // fn_005b7d20
void show_message(s32, s32, s32);  // fn_005e8290
void get_personality_flags(s32, s32, s32, s32);  // fn_007bd9d0
void fill_person_record(s32, s32);  // fn_007e4920
void write_person_record(s32, s32, s32);  // fn_007e5160
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_entry_ids();  // fn_007bce50
void compare_two_keys();  // fn_007be640
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    Date fn_0054c5b0(s32);  // add_days_to_date
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 get_fog_entry(s32);  // fn_005afde0
    void update_fog_by_scout(s32, s32);  // fn_005b09d0
    s8 get_injury_state(s32);  // fn_0062c400
    void set_value(s32, s32);  // fn_00785790
    void deliver_news(s32, s32, s32);  // fn_00785d40
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    void start_scouting(s32, s32, s32, s32, s32);  // fn_007ae9c0
    void cancel_assignment();  // fn_007aee80
    void prune_results(s32);  // fn_007b1520
    u32 update_scouting();  // fn_007b3e20
    s8 get_recent_form_rating(s32);  // fn_007c1950
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
    s32 fn_008c7560(s32, s32, s32);  // is_work_permit_needed
    s32 fn_008c7950(s32, s32, s32, s32, s32);  // is_work_permit_refused
};

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

u32 T::update_scouting()
{
    u8 whole_frame[864];
    u8 text[24];
    s32 self = (s32)this;
    u32 o_frame_0_plain[2];
    s8 o_frame_220__own;
    s32 value;
    s32 value_2;



    s32 contract;
    s8 unused;
    s32 value_3;
    s8 unused_2;
    s8 unused_3;
    s32 value_4;
    s8 unused_4;
    s8 unused_5;
    s32 value_5;
    s8 unused_6;
    s8 unused_7;
    s32 count;
    s32 club;
    s8 unused_8;
    s8 value_6;
    s32 value_7;
    s32 value_8;
    s32 opposition_club;
    s32 club_2;
    s32 value_9;
    s8 unused_9;
    s8 unused_10;
    s8 unused_11;
    s8 unused_12;
    s8 unused_13;
    s8 unused_14;
    s8 unused_15;
    s8 unused_16;
    s8 unused_17;
    s8 unused_18;
    s8 unused_19;
    s8 unused_20;
    s8 unused_21;
    s8 unused_22;
    s8 unused_23;
    s8 squad_strength_level;
    s8 unused_24;
    s32 opponent;
    s32 person;
    s32 value_10;
    s32 value_11;
    s8 unused_25;
    s8 unused_26;
    s8 has_hard_working_squad;
    s8 unused_27;
    s8 has_ball_winning_midfield;
    s8 unused_28;
    s8 has_creative_midfield;
    s8 unused_29;
    s8 has_fast_attacker;
    s8 unused_30;
    s8 result;
    s8 unused_31;
    s8 result_2;
    s8 unused_32;
    s8 result_3;
    s8 unused_33;
    s8 has_fit_goalkeeper;
    s8 unused_34;
    s8 has_enough_midfielders;
    s8 unused_35;
    s8 has_enough_attackers;
    s8 unused_36;
    s8 has_enough_defenders;
    s8 unused_37;
    s32 memory;
    s32 count_2;
    s32 i;
    s32 value_12;
    s8 unused_38;
    s8 unused_39;
    s8 unused_40;
    s8 unused_41;
    s8 unused_42;
    s8 unused_43;
    s8 unused_44;
    s8 unused_45;
    s32 count_3;
    s32 count_4;
    s32 value_13;
    s32 person_2;
    s32 value_14;
    s32 unused_46;
    float number;
    double number_2;
    s32 value_15;
    double number_3;
    double number_4;
    double number_5;
    double weighted_stat;
    s8 value_16;
    double weighted_stat_2;
    s32 value_17;
    s8 value_18;
    s32 value_19;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 contract_2;
    s32 contract_3;
    s32 value_32;
    s32 count_5;
    s32 person_3;
    s32 value_33;
    s32 unused_47;
    s32 value_34;
    s32 value_35;
    s8 unused_48;
    s8 unused_49;
    s32 value_36;
    s8 unused_50;
    s8 unused_51;
    s8 value_37;
    s8 unused_52;
    s8 unused_53;
    s8 unused_54;
    s8 unused_55;
    s8 value_38;
    s32 count_6;
    s32 club_3;
    s32 contract_4;
    s32 person_4;
    s32 value_39;
    s32 value_40;
    s8 o_frame_0_plain_2;
    s8 unused_56;
    s8 unused_57;
    s8 unused_58;
    s32 scout;
    s8 unused_59;
    s32 is_work_permit_refused;
    s8 unused_60;
    s8 unused_61;
    s8 unused_62;
    s32 value_41;
    s8 unused_63;
    s32 is_work_permit_needed;
    s8 unused_64;
    s8 unused_65;
    s8 unused_66;
    s32 value_42;
    s8 unused_67;
    s8 unused_68;
    s8 value_43;
    s8 unused_69;
    s8 unused_70;
    s8 unused_71;
    s8 unused_72;
    s32 value_44;
    s8 unused_73;
    s16 player_position_mask;
    s8 unused_74;
    s8 value_45;
    s8 unused_75;
    s8 value_46;
    s8 unused_76;
    s8 value_47;
    s32 value_48;
    s32 contract_5;
    s32 value_49;
    s32 result_4;
    s32 club_4;
    s32 contract_6;
    s32 person_5;
    s8 o_frame_220__own_2;
    s8 unused_77;
    s8 unused_78;
    s8 unused_79;
    s8 unused_80;
    s32 is_work_permit_refused_2;
    s8 unused_81;
    s8 unused_82;
    s8 unused_83;
    s32 value_50;
    s8 unused_84;
    s32 is_work_permit_needed_2;
    s8 unused_85;
    s8 unused_86;
    s8 unused_87;
    s8 unused_88;
    s32 value_51;
    s8 unused_89;
    s8 unused_90;
    s32 value_52;
    s8 unused_91;
    s8 unused_92;
    s8 unused_93;
    s32 value_53;
    s8 unused_94;
    s16 player_position_mask_2;
    s8 unused_95;
    s8 value_54;
    s8 unused_96;
    s8 unused_97;
    s8 value_55;
    s32 value_56;
    s32 value_57;
    s32 count_7;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s32 person_6;
    s32 value_66;
    s32 unused_98;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s8 value_70;
    s32 value_71;
    s32 fog_entry;
    s32 value_72;
    s8 unused_99;
    s32 value_73;
    s8 unused_100;
    s8 unused_101;
    s32 value_74;
    s8 unused_102;
    s8 value_75;
    s32 o_frame_0_plain_3;
    s32 scout_id;
    Held10 record;
    if (*(s8 *)(self + 10) != 4) {
        return 0;
    }
    scout_id = *(s32 *)(self + 384);
    if (scout_id > -1 && matches_person_identity(*(s32 *)g_00ae23bc + scout_id * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0) {
        value_11 = *(s32 *)g_00ae23bc;
        scout = value_11 + *(s32 *)(self + 384) * 110;
        if (scout != 0) {
            if (*(s32 *)(self + 396) == -1 && *(s8 *)(self + 404) == -1 && *(s32 *)(self + 405) == -1 && *(s32 *)(self + 409) == 0 && *(s32 *)(self + 413) == 0) {
                return 0;
            }
            value_10 = *(s32 *)self * 11;
            *(s32 *)((u8 *)&o_frame_0_plain + 4) = *(s32 *)(self + 433);
            person = value_11 + value_10 * 10;
            o_frame_0_plain_3 = *(s32 *)(self + 429);
            *(s32 *)&o_frame_0_plain = o_frame_0_plain_3;
            opponent = *(s32 *)(person + 57);
            if (*(s16 *)((u8 *)&o_frame_0_plain + 2) == game_year && (s16)o_frame_0_plain_3 == *(s16 *)game_date) {
                if (*(s8 *)(self + 437) == 0) {
                    Message news(0x1389, 0);
                    value_75 = *(s8 *)(self + 4);
                    *&(*(s8 *)(whole_frame + 6)) = 1;
                    ((T *)(u32)(u8 *)&news)->set_value(0, value_75);
                    write_person_record(self + 372, (u32)(u8 *)&news, (u32)&(*(s8 *)(whole_frame + 6)));
                    value_74 = *(s32 *)(self + 396);
                    ((T *)(u32)(u8 *)&news)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_74);
                    ((T *)(u32)(u8 *)&news)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(self + 404));
                    value_73 = *(s32 *)(self + 405);
                    ((T *)(u32)(u8 *)&news)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_73);
                    ((T *)(u32)(u8 *)&news)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(self + 409));
                    ((T *)g_00b7431c)->deliver_news((u32)(u8 *)&news, *(s32 *)g_00ae23bc + *(s32 *)self * 110, 0);
                } else {
                    if (*(s32 *)(self + 405) <= -1) {
                        value_7 = 8;
                        if (*(s32 *)(self + 413) == 0) {
                            goto L19_l;
                        }
                    }
                    value_7 = 1;
                L19_l:;
                    ;
                    club = 0;
                    ((T *)self)->prune_results(0);
                    value_72 = *(s32 *)(self + 502);
                    club = 0;
                    if (value_72 != 0) {
                        if (value_72 > 0) {
                            value_59 = 0;
                            club = 0;
                            count_7 = 0;
                            do {
                                value_58 = *(s32 *)(self + 494) + value_59;
                                person_6 = *(s32 *)g_00ae23bc + *(s32 *)(value_58 + 12) * 110;
                                if (g_009cc270 != 0) {
                                    fog_entry = ((T *)fog_of_war)->get_fog_entry(person);
                                    if (fog_entry != 0) {
                                        ((T *)fog_entry)->update_fog_by_scout(person_6, scout);
                                    }
                                }
                                value_68 = *(s32 *)(person_6 + 57);
                                if (value_68 != 0) {
                                    value_67 = *(s32 *)(value_68 + 83);
                                    if (value_67 != 0) {
                                        goto L28_l;
                                    }
                                }
                                value_67 = *(s32 *)(person_6 + 26);
                            L28_l:;
                                ;
                                value_69 = *(s32 *)(scout + 57);
                                if (value_69 != 0 && *(s32 *)(person_6 + 97) != 0) {
                                    if (*(s32 *)(self + 413) == 0) {
                                        value_71 = *(s32 *)(self + 396);
                                        if (value_71 > -1 && value_67 != 0 && *(s32 *)value_67 != value_71) {
                                            goto L50_l;
                                        }
                                        value_70 = *(s8 *)(self + 404);
                                        if ((value_70 <= -1 || value_67 == 0 || *(s8 *)(value_67 + 118) == value_70) && (*(s32 *)(self + 409) == 0 || *(s8 *)(person_6 + 24) < 20 && (value_67 != 0 && *(s8 *)(value_67 + 118) == *(s8 *)(*(s32 *)(value_69 + 83) + 118) || *(s32 *)(value_58 + 37) > 0x9c40) && *(s32 *)(person_6 + 57) == 0) && (value_67 != *(s32 *)(*(s32 *)(scout + 57) + 83) || get_reputation_seen_by(person_6, scout, 0) < 4000)) {
                                            value_66 = club_of(person_6);
                                            if (value_66 == *(s32 *)(scout + 57) || ((T *)player_regen)->get_retirement_flags(person_6) != 0) {
                                                goto L50_l;
                                            }
                                        } else {
                                            goto L50_l;
                                        }
                                    }
                                    if (((Bits0_1 *)(value_58 + 32))->field != 0) {
                                        club++;
                                        goto L53_l;
                                    }
                                    goto L53_l;
                                }
                            L50_l:;
                                ;
                                value_63 = *(s32 *)(self + 494);
                                value_61 = *(s32 *)(self + 502) * 5;
                                value_62 = value_63 + value_61 * 8;
                                value_60 = value_62 + value_61 - 45;
                                *(s32 *)(value_63 + value_59) = *(s32 *)(value_62 + value_61 - 45);
                                *(s32 *)(value_63 + value_59 + 4) = *(s32 *)(value_60 + 4);
                                *(s32 *)(value_63 + value_59 + 8) = *(s32 *)(value_60 + 8);
                                value_65 = value_60 + 16;
                                value_64 = value_63 + value_59 + 16;
                                *(s32 *)(value_63 + value_59 + 12) = *(s32 *)(value_60 + 12);
                                {
                                {
                                Date &unused_103 = *new (text) Date(((T *)value_64)->copy_date(value_65));
                                }
                                ((T *)(value_63 + value_59 + 24))->copy_date(value_60 + 24);
                                *(s8 *)(value_63 + value_59 + 32) = *(s8 *)(value_60 + 32);
                                *(s32 *)(value_63 + value_59 + 33) = *(s32 *)(value_60 + 33);
                                *(s32 *)(value_63 + value_59 + 37) = *(s32 *)(value_60 + 37);
                                *(s8 *)(value_63 + value_59 + 41) = *(s8 *)(value_60 + 41);
                                *(s8 *)(value_63 + value_59 + 42) = *(s8 *)(value_60 + 42);
                                *(s8 *)(value_63 + value_59 + 43) = *(s8 *)(value_60 + 43);
                                *(s8 *)(value_63 + value_59 + 44) = *(s8 *)(value_60 + 44);
                                count_7--;
                                *(s32 *)(self + 502) -= 1;
                                value_59 -= 45;
                                }
                            L53_l:;
                                ;
                                count_7++;
                                value_59 += 45;
                            } while (count_7 < *(s32 *)(self + 502));
                        }
                        value_57 = *(s32 *)(self + 502);
                        if (value_57 != 0) {
                            fn_00945333(*(s32 *)(self + 494), value_57, 45, (u32)compare_entry_ids);
                        } else {
                            free_memory(*(s32 *)(self + 494));
                            *(s32 *)(self + 494) = 0;
                            *(s32 *)(self + 498) = 0;
                        }
                    }
                    if (*(s8 *)(self + 437) < value_7) {
                        memory = (random_below(50) + 75) * *(s32 *)(self + 502) / (value_7 * 100);
                    } else {
                        memory = club;
                    }
                    value_56 = memory;
                    if (memory <= 1) {
                        value_56 = 1;
                    }
                    if (value_56 < club) {
                        if (memory <= 1) {
                            memory = 1;
                        }
                    } else {
                        memory = club;
                    }
                    count = *(s32 *)(self + 502) - club;
                    if (memory > 0) {
                        contract = 0;
                        while (1) {
                            result_4 = random_below(*(s32 *)(self + 502));
                            value_49 = result_4 * 45 + *(s32 *)(self + 494);
                            person_5 = *(s32 *)g_00ae23bc + *(s32 *)(value_49 + 12) * 110;
                            contract_6 = ((T *)*(s32 *)contract_manager_2)->find_contract(person_5);
                            *(s32 *)found_contract = contract_6;
                            if (contract_6 != contract) {
                                club_4 = *(s32 *)clubs + *(s32 *)(contract_6 + 4) * 581;
                            } else {
                                club_4 = contract;
                            }
                            if (((Bits0_1 *)(value_49 + 32))->field != 0) {
                                ((T *)(value_49 + 24))->copy_date((u32)game_date);
                                *(s8 *)(value_49 + 32) = *(s8 *)(value_49 + 32) & 254;
                                memory--;
                                count++;
                                is_work_permit_needed_2 = ((T *)g_00de1f54)->fn_008c7560(person_5, *(s32 *)(scout + 57), 1);
                                if (is_work_permit_needed_2 != contract) {
                                    is_work_permit_refused_2 = ((T *)g_00de1f54)->fn_008c7950(person_5, *(s32 *)(*(s32 *)(scout + 57) + 83), contract, contract, 1);
                                    if (is_work_permit_refused_2 == 0) {
                                        goto L75_l;
                                    }
                                }
                                is_work_permit_refused_2 = 1;
                            L75_l:;
                                ;
                                if (*(s32 *)(self + 413) == contract) {
                                    if (is_work_permit_refused_2 != contract || *(s8 *)(value_49 + 41) < 5) {
                                        value_55 = *(s8 *)(value_49 + 42);
                                        if (value_55 < 5 && *(s8 *)(value_49 + 41) < 4 && value_55 < 4) {
                                            goto L98_l;
                                        }
                                    }
                                    Message news_2(0x138b, 0);
                                    *&(*(s8 *)(whole_frame + 6)) = 0;
                                    value_54 = *(s8 *)(person_5 + 24);
                                    player_position_mask_2 = get_player_position_mask(*(s32 *)(person_5 + 97));
                                    fill_person_record(person_5, (u32)(u8 *)&record);
                                    if (club_4 != 0) {
                                        value_53 = *(s32 *)club_4;
                                    } else {
                                        value_53 = -1;
                                    }
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(self + 4));
                                    write_person_record(self + 372, (u32)(u8 *)&news_2, (u32)&(*(s8 *)(whole_frame + 6)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_54);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, player_position_mask_2);
                                    write_person_record((u32)(u8 *)&record, (u32)(u8 *)&news_2, (u32)&(*(s8 *)(whole_frame + 6)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_53);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(value_49 + 41));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(value_49 + 42));
                                    value_52 = *(s32 *)(self + 396);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_52);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(self + 404));
                                    value_51 = *(s32 *)(self + 405);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_51);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(self + 409));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                    if (is_work_permit_needed_2 != 0) {
                                        ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 1);
                                        ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, is_work_permit_refused_2);
                                    } else {
                                        if (*(s8 *)(*(s32 *)(person_5 + 26) + 127) != 2) {
                                            value_50 = *(s32 *)(person_5 + 30);
                                            if (value_50 != 0 && *(s8 *)(value_50 + 127) == 2 && *(s8 *)(*(s32 *)(*(s32 *)(scout + 57) + 83) + 118) == 14) {
                                                ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 2);
                                                goto L94_l;
                                            }
                                        }
                                        ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                    L94_l:;
                                        ;
                                        ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                    }
                                    get_personality_flags(person_5, scout, (u32)&(*(s16 *)(whole_frame + 42)), (u32)&(*(s16 *)(whole_frame + 40)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *&(*(s16 *)(whole_frame + 42)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *&(*(s16 *)(whole_frame + 40)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0x420e9);
                                    o_frame_220__own_2 = *&(*(s8 *)(whole_frame + 6));
                                    o_frame_220__own = o_frame_220__own_2;
                                    *&(*(s8 *)(whole_frame + 6)) = o_frame_220__own_2 + 1;
                                    ((T *)(u32)(u8 *)&news_2)->set_value(o_frame_220__own, get_player_strength_flags(person_5, club_4));
                                    ((T *)g_00b7431c)->deliver_news((u32)(u8 *)&news_2, *(s32 *)g_00ae23bc + *(s32 *)self * 110, 0);
                                    contract = 0;
                                }
                            L98_l:;
                                ;
                                *(s32 *)(self + 676) = contract;
                                contract_3 = ((T *)*(s32 *)contract_manager_2)->find_contract(*(s32 *)g_00ae23bc + *(s32 *)(value_49 + 12) * 110);
                                *(s32 *)found_contract = contract_3;
                                if (contract_3 != contract) {
                                    club = *(s32 *)clubs + *(s32 *)(contract_3 + 4) * 581;
                                    if (club != contract && *(s32 *)(self + 502) > contract) {
                                        value_40 = contract;
                                        count_6 = contract;
                                        do {
                                            value_39 = *(s32 *)(self + 494) + value_40;
                                            contract_5 = ((T *)*(s32 *)contract_manager_2)->find_contract(*(s32 *)g_00ae23bc + *(s32 *)(value_39 + 12) * 110);
                                            *(s32 *)found_contract = contract_5;
                                            if (contract_5 != contract) {
                                                value_48 = *(s32 *)clubs + *(s32 *)(contract_5 + 4) * 581;
                                            } else {
                                                value_48 = 0;
                                            }
                                            if (value_48 == club) {
                                                person_4 = *(s32 *)g_00ae23bc + *(s32 *)(value_39 + 12) * 110;
                                                contract_4 = ((T *)*(s32 *)contract_manager_2)->find_contract(person_4);
                                                *(s32 *)found_contract = contract_4;
                                                if (contract_4 != contract) {
                                                    club_3 = *(s32 *)clubs + *(s32 *)(contract_4 + 4) * 581;
                                                } else {
                                                    club_3 = contract;
                                                }
                                                if (((Bits0_1 *)(value_39 + 32))->field != 0) {
                                                    ((T *)(value_39 + 24))->copy_date((u32)game_date);
                                                    *(s8 *)(value_39 + 32) = *(s8 *)(value_39 + 32) & 254;
                                                    memory--;
                                                    count++;
                                                    is_work_permit_needed = ((T *)g_00de1f54)->fn_008c7560(person_4, *(s32 *)(scout + 57), 1);
                                                    if (is_work_permit_needed != contract) {
                                                        is_work_permit_refused = ((T *)g_00de1f54)->fn_008c7950(person_4, *(s32 *)(*(s32 *)(scout + 57) + 83), contract, contract, 1);
                                                        if (is_work_permit_refused == 0) {
                                                            goto L115_l;
                                                        }
                                                    }
                                                    is_work_permit_refused = 1;
                                                L115_l:;
                                                    ;
                                                    if (*(s32 *)(self + 413) == contract) {
                                                        if (is_work_permit_refused != contract || *(s8 *)(value_39 + 41) < 5) {
                                                            value_47 = *(s8 *)(value_39 + 42);
                                                            if (value_47 < 5 && *(s8 *)(value_39 + 41) < 4 && value_47 < 4) {
                                                                goto L138_l;
                                                            }
                                                        }
                                                        Message o_frame_3f8(0x138b, 0);
                                                        *&(*(s8 *)(whole_frame + 6)) = 0;
                                                        value_45 = *(s8 *)(person_4 + 24);
                                                        player_position_mask = get_player_position_mask(*(s32 *)(person_4 + 97));
                                                        fill_person_record(person_4, (u32)(u8 *)&record);
                                                        if (club_3 != 0) {
                                                            value_44 = *(s32 *)club_3;
                                                        } else {
                                                            value_44 = -1;
                                                        }
                                                        value_46 = *(s8 *)(self + 4);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_46);
                                                        write_person_record(self + 372, (u32)(u8 *)&o_frame_3f8, (u32)&(*(s8 *)(whole_frame + 6)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_45);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, player_position_mask);
                                                        write_person_record((u32)(u8 *)&record, (u32)(u8 *)&o_frame_3f8, (u32)&(*(s8 *)(whole_frame + 6)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_44);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(value_39 + 41));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(value_39 + 42));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(self + 396));
                                                        value_43 = *(s8 *)(self + 404);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_43);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(self + 405));
                                                        value_42 = *(s32 *)(self + 409);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_42);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                        if (is_work_permit_needed != 0) {
                                                            ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 1);
                                                            ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, is_work_permit_refused);
                                                        } else {
                                                            if (*(s8 *)(*(s32 *)(person_4 + 26) + 127) != 2) {
                                                                value_41 = *(s32 *)(person_4 + 30);
                                                                if (value_41 != 0 && *(s8 *)(value_41 + 127) == 2 && *(s8 *)(*(s32 *)(*(s32 *)(scout + 57) + 83) + 118) == 14) {
                                                                    ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 2);
                                                                    goto L134_l;
                                                                }
                                                            }
                                                            ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                        L134_l:;
                                                            ;
                                                            ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                        }
                                                        get_personality_flags(person_4, scout, (u32)&(*(s16 *)(whole_frame + 42)), (u32)&(*(s16 *)(whole_frame + 40)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *&(*(s16 *)(whole_frame + 42)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *&(*(s16 *)(whole_frame + 40)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0x420e9);
                                                        o_frame_0_plain_2 = *&(*(s8 *)(whole_frame + 6));
                                                        *(s8 *)&o_frame_0_plain = o_frame_0_plain_2;
                                                        *&(*(s8 *)(whole_frame + 6)) = o_frame_0_plain_2 + 1;
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value(*(s32 *)&o_frame_0_plain, get_player_strength_flags(person_4, club_3));
                                                        ((T *)g_00b7431c)->deliver_news((u32)(u8 *)&o_frame_3f8, *(s32 *)g_00ae23bc + *(s32 *)self * 110, 0);
                                                        contract = 0;
                                                    }
                                                L138_l:;
                                                    ;
                                                    *(s32 *)(self + 676) = contract;
                                                }
                                            }
                                            count_6++;
                                            value_40 += 45;
                                        } while (count_6 < *(s32 *)(self + 502));
                                    }
                                } else {
                                    club = contract;
                                }
                                if (memory <= contract) {
                                    break;
                                }
                            }
                        }
                    } else {
                        contract = 0;
                    }
                    value_8 = *(s8 *)(self + 437);
                    if (value_8 == value_7) {
                        Message news_3(0x138a, contract);
                        value_38 = *(s8 *)(self + 4);
                        *&(*(s8 *)(whole_frame + 6)) = 1;
                        ((T *)(u32)(u8 *)&news_3)->set_value(contract, value_38);
                        write_person_record(self + 372, (u32)(u8 *)&news_3, (u32)&(*(s8 *)(whole_frame + 6)));
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, count);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 1);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(self + 396));
                        value_37 = *(s8 *)(self + 404);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_37);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(self + 405));
                        value_36 = *(s32 *)(self + 409);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_36);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(self + 413));
                        value_35 = *(s32 *)(self + 417);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_35);
                        value_9 = *(s32 *)(self + 417);
                        club_2 = 0;
                        if (value_9 != -1) {
                            club_2 = *(s32 *)clubs + value_9 * 581;
                            count_5 = 0;
                            if (*(s32 *)(self + 502) > 0) {
                                count_2 = 0;
                                do {
                                    value_33 = *(s32 *)(self + 494) + count_5 * 45;
                                    person_3 = *(s32 *)g_00ae23bc + *(s32 *)(value_33 + 12) * 110;
                                    if (person_3 != 0) {
                                        value_34 = *(s32 *)(person_3 + 97);
                                        if (value_34 != 0 && (*(s16 *)(value_34 + 11) > 0x1a5e && *(s8 *)(value_33 + 41) == 3 || *(s8 *)(value_33 + 41) > 3) && ((T *)g_00de1f54)->fn_008c7560(person_3, club, 0) == 0) {
                                            count_2++;
                                        }
                                    }
                                    count_5++;
                                } while (count_5 < *(s32 *)(self + 502));
                                if (count_2 != 0) {
                                    memory = allocate(count_2 * 26);
                                    if (memory == 0) {
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3442);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        return 0;
                                    }
                                    count_3 = 0;
                                    if (*(s32 *)(self + 502) > 0) {
                                        value_13 = memory + 20;
                                        count_3 = 0;
                                        count_4 = 0;
                                        do {
                                            if (count_3 >= count_2) {
                                                break;
                                            }
                                            value_14 = count_4 * 45 + *(s32 *)(self + 494);
                                            person_2 = *(s32 *)g_00ae23bc + *(s32 *)(value_14 + 12) * 110;
                                            if (person_2 != 0) {
                                                value_32 = *(s32 *)(person_2 + 97);
                                                if (value_32 != 0 && (*(s16 *)(value_32 + 11) > 0x1a5e && *(s8 *)(value_14 + 41) == 3 || *(s8 *)(value_14 + 41) > 3) && ((T *)g_00de1f54)->fn_008c7560(person_2, club, 0) == 0) {
                                                    *(s32 *)(value_13 - 20) = *(s32 *)(*(s32 *)(self + 494) + count_4 * 45 + 33);
                                                    contract_2 = ((T *)*(s32 *)contract_manager_2)->find_contract(person_2);
                                                    if (contract_2 != 0 && *(s8 *)(contract_2 + 61) < 25) {
                                                        *(s32 *)(value_13 - 20) = 0;
                                                    }
                                                    *(s32 *)(value_13 - 16) = *(s32 *)(*(s32 *)(self + 494) + count_4 * 45 + 12);
                                                    *(s32 *)(value_13 - 12) = *(s32 *)(*(s32 *)(self + 494) + count_4 * 45);
                                                    *(s32 *)(value_13 - 8) = *(s32 *)(*(s32 *)(self + 494) + count_4 * 45 + 4);
                                                    *(s32 *)(value_13 - 4) = *(s32 *)(*(s32 *)(self + 494) + count_4 * 45 + 8);
                                                    *(s16 *)(value_13 + 4) = *(s16 *)(*(s32 *)(person_2 + 97) + 5);
                                                    *(s32 *)value_13 = 0;
                                                    value_31 = *(s32 *)(person_2 + 97);
                                                    if (value_31 != 0) {
                                                        if (*(s8 *)(value_31 + 17) == 20) {
                                                            *(s32 *)value_13 = 512;
                                                        }
                                                        value_30 = *(s32 *)(person_2 + 97);
                                                        if (*(s8 *)(value_30 + 21) == 20) {
                                                            if (*(s8 *)(value_30 + 25) != 20) {
                                                                if (*(s8 *)(value_30 + 20) != 20 && *(s8 *)(value_30 + 19) != 20) {
                                                                    if (*(s8 *)(value_30 + 17) == 20 || *(s8 *)(value_30 + 18) == 20) {
                                                                        value_29 = *(s32 *)value_13 | 0x2000;
                                                                        goto L180_l;
                                                                    }
                                                                } else {
                                                                    value_29 = *(s32 *)value_13 | 0x1000;
                                                                    goto L180_l;
                                                                }
                                                            }
                                                            value_29 = *(s32 *)value_13 | 256;
                                                        L180_l:;
                                                            ;
                                                            *(s32 *)value_13 = value_29;
                                                        }
                                                        value_28 = *(s32 *)(person_2 + 97);
                                                        if (*(s8 *)(value_28 + 20) == 20 || *(s8 *)(value_28 + 18) == 20 || *(s8 *)(value_28 + 19) == 20) {
                                                            value_27 = *(s32 *)value_13;
                                                            if (*(s8 *)(value_28 + 17) == 20) {
                                                                value_26 = value_27 | 0x2000;
                                                            } else {
                                                                value_26 = value_27 | 1024;
                                                            }
                                                            *(s32 *)value_13 = value_26;
                                                            value_25 = *(s32 *)(person_2 + 97);
                                                            if (*(s8 *)(value_25 + 24) == 20 || *(s8 *)(value_25 + 23) == 20) {
                                                                *(s32 *)value_13 = *(s32 *)value_13 | 0x1000;
                                                            }
                                                        }
                                                        if (*(s8 *)(*(s32 *)(person_2 + 97) + 15) == 20) {
                                                            *(s32 *)value_13 = *(s32 *)value_13 | 2048;
                                                        }
                                                        value_24 = *(s32 *)(person_2 + 97);
                                                        value_23 = *(s8 *)(value_24 + 46);
                                                        if (value_23 > 18 && *(s8 *)(value_24 + 43) > 14 && *(s8 *)(value_24 + 61) > 15) {
                                                            value_22 = *(s32 *)value_13 | 32;
                                                        } else if (value_23 < 6) {
                                                            value_22 = *(s32 *)value_13 | 16;
                                                        } else {
                                                            goto L199_l;
                                                        }
                                                        *(s32 *)value_13 = value_22;
                                                    L199_l:;
                                                        ;
                                                        value_21 = *(s32 *)(person_2 + 97);
                                                        if (*(s8 *)(value_21 + 68) > 14 && *(s8 *)(value_21 + 28) > 10 && *(s8 *)(value_21 + 62) > 14) {
                                                            *(s32 *)value_13 = *(s32 *)value_13 | 2;
                                                        }
                                                        value_20 = *(s8 *)(*(s32 *)(person_2 + 97) + 54);
                                                        if (value_20 > 18) {
                                                            value_19 = *(s32 *)value_13 | 4;
                                                        } else if (value_20 < 6) {
                                                            value_19 = *(s32 *)value_13 | 8;
                                                        } else {
                                                            goto L208_l;
                                                        }
                                                        *(s32 *)value_13 = value_19;
                                                    L208_l:;
                                                        ;
                                                        value_18 = *(s8 *)(*(s32 *)(person_2 + 97) + 33);
                                                        if (value_18 > 15) {
                                                            value_17 = *(s32 *)value_13 | 0x80000;
                                                        } else if (value_18 < 5) {
                                                            value_17 = *(s32 *)value_13 | 0x400000;
                                                        } else {
                                                            goto L213_l;
                                                        }
                                                        *(s32 *)value_13 = value_17;
                                                    L213_l:;
                                                        ;
                                                        if (*(s8 *)(*(s32 *)(person_2 + 97) + 47) > 14) {
                                                            *(s32 *)value_13 = *(s32 *)value_13 | 128;
                                                        }
                                                        weighted_stat_2 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person_2 + 97), 6, 1, 6.5);
                                                        if (weighted_stat_2 > 5.0) {
                                                            if (weighted_stat_2 > 1.0) {
                                                                *(double *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 4) = weighted_stat_2;
                                                            } else {
                                                                *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 4) = 0;
                                                                *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 8) = 0x3ff00000;
                                                            }
                                                            weighted_stat = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person_2 + 97), 6, 2, 6.5);
                                                            number_5 = *(double *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 4);
                                                            value_16 = *(s8 *)(*(s32 *)(person_2 + 97) + 21);
                                                            *(float *)&value = number_5;
                                                            number_4 = weighted_stat / number_5;
                                                            if (value_16 > 15) {
                                                                if (number_4 < 0.25) {
                                                                    *(s32 *)value_13 = *(s32 *)value_13 | 0x200000;
                                                                } else if (number_4 > 0.65) {
                                                                    *(s32 *)value_13 = *(s32 *)value_13 | 0x100000;
                                                                }
                                                            }
                                                            ((T *)player_stats)->get_weighted_stat(*(s32 *)(person_2 + 97), 6, 17, 6.5);
                                                            value_15 = player_stats;
                                                            if (*(double *)(value_15 + 24) != 0.0) {
                                                                number_2 = *(double *)(value_15 + 16) / *(double *)(value_15 + 24);
                                                            } else {
                                                                number_2 = 6.8;
                                                            }
                                                            number = number_2;
                                                            *&value_2 = ((T *)value_15)->get_recent_form_rating(*(s32 *)(person_2 + 97));
                                                            number_3 = (double)*&value_2 * 0.2;
                                                            if (number_3 > number + 0.25) {
                                                                *(s32 *)value_13 = *(s32 *)value_13 | 0x800000;
                                                            } else if (number_3 < number - 0.35) {
                                                                *(s32 *)value_13 = *(s32 *)value_13 | 0x1000000;
                                                            }
                                                        }
                                                        if (*(s8 *)(*(s32 *)(person_2 + 97) + 67) > 14) {
                                                            *(s32 *)value_13 = *(s32 *)value_13 | 1;
                                                        }
                                                        if (*(s8 *)(*(s32 *)(person_2 + 97) + 61) > 14) {
                                                            *(s32 *)value_13 = *(s32 *)value_13 | 0x4000;
                                                        }
                                                        if (*(s8 *)(person_2 + 24) < 22 && *(s16 *)(*(s32 *)(person_2 + 97) + 11) < 0x1676) {
                                                            *(s32 *)value_13 = *(s32 *)value_13 | 0x8000;
                                                        }
                                                        if (*(s8 *)(person_2 + 24) > 34) {
                                                            *(s32 *)value_13 = *(s32 *)value_13 | 0x10000;
                                                        }
                                                        if (((T *)(u32)game_date)->get_days_since(*(s32 *)(person_2 + 62), *(s32 *)(person_2 + 66)) < 65) {
                                                            *(s32 *)value_13 = *(s32 *)value_13 | 0x20000;
                                                        }
                                                        if (((T *)g_00b63d28)->get_injury_state(person_2) == 2) {
                                                            *(s32 *)value_13 = *(s32 *)value_13 | 0x40000;
                                                        }
                                                    }
                                                    count_3++;
                                                    value_13 += 26;
                                                }
                                            }
                                            count_4++;
                                        } while (count_4 < *(s32 *)(self + 502));
                                    }
                                    if (count_3 != count_2) {
                                        {
                                            u8 file_name_1[256];
                                            u8 file_type_2[256];
                                            split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3638);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                    }
                                    fn_00945333(memory, count_2, 26, (u32)compare_two_keys);
                                }
                                if (count_2 > 2) {
                                    count_2 = 2;
                                }
                            } else {
                                count_2 = 0;
                            }
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, count_2);
                            if (count_2 != 0) {
                                value_12 = memory;
                                for (i = 0; i < count_2; i = i + 1, value_12 = value_12 + 26) {
                                    if (i >= 2) {
                                        break;
                                    }
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(value_12 + 8 - 8));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(value_12 + 8 - 4));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(value_12 + 8));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(value_12 + 8 + 4));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(value_12 + 8 + 8));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(value_12 + 8 + 12));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s16 *)(value_12 + 8 + 16));
                                }
                                free_memory(memory);
                            }
                        }
                        if (*(s32 *)(self + 417) != -1 && opponent != 0) {
                            has_enough_defenders = fn_00549100(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, has_enough_defenders);
                            has_enough_attackers = fn_005492c0(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, has_enough_attackers);
                            has_enough_midfielders = fn_00549200(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, has_enough_midfielders);
                            has_fit_goalkeeper = fn_00549470(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, has_fit_goalkeeper);
                            result_3 = lacks_aerial_defenders(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, result_3);
                            result_2 = lacks_aerial_attackers(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, result_2);
                            result = lacks_fast_defenders(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, result);
                            has_fast_attacker = fn_00549770(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, has_fast_attacker);
                            has_creative_midfield = fn_00549940(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, has_creative_midfield);
                            has_ball_winning_midfield = fn_00549850(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, has_ball_winning_midfield);
                            has_hard_working_squad = fn_005493c0(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, has_hard_working_squad);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)opponent);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s16 *)(club_2 + 128));
                            squad_strength_level = get_squad_strength_level(club_2, opponent);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, squad_strength_level);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(g_00ae2d14 + *(s32 *)club_2 * 6 + 4));
                        } else {
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                        }
                        opposition_club = *(s32 *)(self + 413);
                        if ((opposition_club == 0 || club_2 != 0) && *(s32 *)(self + 502) != 0) {
                            ((T *)g_00b7431c)->deliver_news((u32)(u8 *)&news_3, *(s32 *)g_00ae23bc + *(s32 *)self * 110, 0);
                        } else {
                            ((T *)self)->start_scouting(*(s32 *)(self + 396), *(s8 *)(self + 404), *(s32 *)(self + 405), *(s32 *)(self + 409), opposition_club);
                        }
                        if (*(s32 *)(self + 413) == 0) {
                            ((T *)self)->cancel_assignment();
                        }
                    } else if (value_8 == value_7 / 2) {
                        Message news_4(0x138a, contract);
                        value_6 = *(s8 *)(self + 4);
                        *&(*(s8 *)(whole_frame + 6)) = 1;
                        ((T *)(u32)(u8 *)&news_4)->set_value(contract, value_6);
                        write_person_record(self + 372, (u32)(u8 *)&news_4, (u32)&(*(s8 *)(whole_frame + 6)));
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, count);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, contract);
                        value_5 = *(s32 *)(self + 396);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_5);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(self + 404));
                        value_4 = *(s32 *)(self + 405);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_4);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(self + 409));
                        value_3 = *(s32 *)(self + 413);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, value_3);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(self + 417));
                        ((T *)g_00b7431c)->deliver_news((u32)(u8 *)&news_4, *(s32 *)g_00ae23bc + *(s32 *)self * 110, contract);
                    } else {
                    }
                }
                if (*(s32 *)(self + 405) > -1) {
                    ((T *)(self + 429))->copy_date((u32)&(((Plain *)(self + 446))->fn_0054c5b0(2)));
                } else {
                    ((T *)(self + 429))->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)(random_below(7) + 2))));
                }
                *(s8 *)(self + 437) += 1;
            }
            return 1;
        }
    }
    return 0;
}
