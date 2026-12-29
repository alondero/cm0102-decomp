#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s8 set_up_match(s32, s32, s32, s32);  // fn_006b7f20
    void fn_006b97a0();
};
#include "never_set.h"
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
#pragma pack(1)
namespace here {
    void fn_00453c10();
    void fn_00453c30();
}
void before() {}

u32 SimulatedStats::simulate_weekly_matches()
{
    struct Frame {
        u8 unused[4];
        s8 value;
        char text[15];
        char fixture[79];
        u8 unused_2[33];
        s32 value_2;
        char text_2[60];
        u8 unused_3[524];
    } frame;
    s32 group;
    s32 offset;
    s32 value_3;
    MatchEng *match;
    s32 unused_4;
    VirtualStaff *virtual_staff_2;
    s32 value_4;
    s32 *pointer;
    Club *clubs_2;
    Club *club;
    s32 unused_5;
    s8 available;
    s32 i;
    s32 value_5;
    s32 result;
    s32 value_6;
    s32 result_2;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s32 count;
    s32 count_2;
    s32 value_10;
    s32 value_11;
    s32 *count_3;
    s32 *count_4;
    s32 value_12;
    s8 value_13;
    s8 value_14;
    s32 j;
    s32 value_15;
    s8 fit_count;
    s32 left;
    Club *club_2;
    s32 club_3;
    s32 *count_5;
    Club *clubs_3;
    Person *person;
    Person **squad;
    s32 end_day;
    s32 *pointer_2;
    s32 start_day;
    s32 *pointer_3;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 i_2;
    s32 value_19;
    s32 value_20;
    s32 first_group;
    s32 first_slot;
    char *groups;
    s32 value_21;
    s32 second_group;
    s32 value_22;
    s32 second_slot;
    s8 value_23;
    NEVER_SET(*(u16 *)&frame.fixture[56], 0x2a20);
    NEVER_SET(*(u8 *)&frame.fixture[78], 0x51);
    value_23 = g_00dd7160;
    if ((s8)(value_23 & 1) == 0) {
        g_00dd7160 = value_23 | 1;
        fn_009463af((u32)g_00dd7287, 1573, 2, (u32)here::fn_00453c30, (u32)here::fn_00453c10);
        at_exit((u32)destroy_static_screens);
    }
    for (i_2 = 0; i_2 < *(s32 *)this; i_2++) {
        first_group = random_below(*(s32 *)this);
        do {
            value_22 = first_group - random_below(*(s32 *)this / 150);
            second_group = value_22 + random_below(*(s32 *)this / 150);
        } while (second_group < 0 || second_group >= *(s32 *)this);
        first_slot = random_below(*(s32 *)((s32)this->groups + first_group * 68));
        second_slot = random_below(*(s32 *)((s32)this->groups + second_group * 68));
        groups = this->groups;
        value_20 = first_group * 17 + first_slot;
        value_19 = ((s32 *)groups)[value_20 + 1];
        value_21 = second_group * 68 + second_slot * 4 + 4;
        ((s32 *)groups)[value_20 + 1] = *(s32 *)(value_21 + (s32)groups);
        *(s32 *)(value_21 + (s32)this->groups) = value_19;
    }
    offset = 0;
    for (group = 0; group < *(s32 *)this; group = group + 1, offset = offset + 68) {
        if (game_date.day % 7 == group % 7 && (((DbFiles *)&game_date)->month_index() <= 4 || ((DbFiles *)&game_date)->month_index() >= 7)) {
            available = 0;
            j = 0;
            available = 0;
            value_9 = offset;
            if (*(s32 *)((s32)this->groups + offset) > 0) {
                value_18 = offset + 4;
                count_5 = &frame.value_2;
                do {
                    *count_5 = *(s32 *)(value_18 + (s32)this->groups);
                    Date date = ((T *)&game_date)->fn_0054c8e0(2);
                    pointer_3 = (s32 *)&date;
                    start_day = *pointer_3;
                    value_17 = pointer_3[1];
                    Date date_2 = *(Date *)pointer_3;
                    Date result_3 = ((T *)&game_date)->add_days_to_date(3);
                    pointer_2 = (s32 *)&result_3;
                    end_day = *pointer_2;
                    value_16 = pointer_2[1];
                    Date date_3 = *(Date *)pointer_2;
                    club_3 = *count_5;
                    if (((T *)fixture_manager)->collect_club_fixtures(start_day, *(s32 *)&date_2.year, end_day, *(s32 *)&date_3.year, club_3, 0, -1, -2, -1) == 0) {
                        clubs_3 = clubs;
                        if (clubs_3[club_3].nation != 0) {
                            club_2 = &clubs_3[club_3];
                            fit_count = 0;
                            squad = club_2->squad;
                            for (left = 50; left != 0; left--) {
                                person = *squad;
                                if (person != 0 && person->player != 0 && ((Injury *)(T *)g_00b63d28)->get_injury_state(person) != 2 && competition_manager->get_international_duty_team(person, &game_date, club_2, 0, 0) == 0) {
                                    fit_count++;
                                }
                                squad++;
                            }
                            value_15 = (u32)&frame.value + j;
                            *(s8 *)value_15 = fit_count;
                            goto L25_l;
                        }
                    }
                    value_15 = (u32)&frame.value + j;
                    *(s8 *)value_15 = -1;
                L25_l:;
                    ;
                    if (*(s8 *)value_15 > 0) {
                        available++;
                    }
                    value_18 += 4;
                    j++;
                    count_5++;
                } while (j < *(s32 *)((s32)this->groups + offset));
                value_9 = offset;
            }
            value_8 = *(s32 *)((s32)this->groups + value_9);
            count = 0;
            if (value_8 - 1 > 0) {
                count_3 = &frame.value_2;
                do {
                    value_10 = (u32)&frame.value + count;
                    count_2 = value_10 - (u32)&frame.value + 1;
                    if (count_2 < value_8) {
                        count_4 = count_3 + 1;
                        do {
                            value_13 = *(s8 *)value_10;
                            value_14 = *(s8 *)((u32)&frame.value + count_2);
                            if (value_13 < value_14) {
                                *(s8 *)value_10 = value_14;
                                value_12 = *count_4;
                                *(s8 *)((u32)&frame.value + count_2) = value_13;
                                value_11 = *count_3;
                                *count_3 = value_12;
                                *count_4 = value_11;
                            }
                            count_2++;
                            count_4++;
                        } while (count_2 < value_8);
                    }
                    count++;
                    count_3++;
                } while (count < value_8 - 1);
            }
            for (i = 0; i < available * available; i++) {
                if (available <= 2) {
                    break;
                }
                result = random_below(available);
                result_2 = random_below(available);
                value_7 = *(s8 *)((u32)&frame.value + result);
                *(s8 *)((u32)&frame.value + result) = *(s8 *)((u32)&frame.value + result_2);
                value_5 = (&frame.value_2)[result];
                *(s8 *)((u32)&frame.value + result_2) = value_7;
                value_6 = (s32)&(&frame.value_2)[result_2];
                (&frame.value_2)[result] = *(s32 *)value_6;
                *(s32 *)value_6 = value_5;
            }
            value_3 = 0;
            if (*(s32 *)((s32)this->groups + offset) - 1 > 0) {
                pointer = (s32 *)frame.text_2;
                do {
                    if (*(s8 *)((u32)&frame.value + value_3) <= 0 || *(s8 *)((u32)frame.text + value_3) <= -1) {
                        break;
                    }
                    clubs_2 = clubs;
                    value_4 = (s32)clubs_2 + *pointer;
                    club = &clubs_2[pointer[-1]];
                    *(Words2 *)(s32)&frame.fixture[12] = *(Words2 *)(s32)(pointer - 1);
                    *(s32 *)&frame.fixture[28] = (s32)club;
                    *(s32 *)&frame.fixture[32] = value_4 + *(s32 *)&frame.fixture[16] * 580;
                    virtual_staff_2 = (VirtualStaff *)virtual_staff;
                    *(s32 *)frame.fixture = -2;
                    *(s32 *)&frame.fixture[20] = 0;
                    frame.fixture[64] = 1;
                    frame.fixture[65] = 1;
                    *(s32 *)&frame.fixture[24] = 0;
                    *(s32 *)&frame.fixture[4] = -1;
                    frame.fixture[60] = 0;
                    frame.fixture[58] = 2;
                    frame.fixture[67] = 0;
                    frame.fixture[68] = 0;
                    frame.fixture[69] = -1;
                    frame.fixture[70] = -1;
                    frame.fixture[71] = -1;
                    frame.fixture[72] = -1;
                    frame.fixture[73] = -1;
                    frame.fixture[74] = -1;
                    frame.fixture[75] = -1;
                    frame.fixture[76] = -1;
                    frame.fixture[77] = 0;
                    virtual_staff_2->fill_fixture_squads((Preferences *)frame.fixture, -2, 0);
                    match = (MatchEng *)(u32)(new fn_006b7e50());
                    if (match == 0) {
                        REPORT_ERROR(simulated_stats_source, 350);
                    } else if (((T *)match)->set_up_match((u32)frame.fixture, 1, 0, 0) != 0) {
                        match->play_match_step(-1);
                        ((MatchStats *)match_stats)->build_match_record(match, g_00dd7168, 0);
                        ((PlayerStats2 *)player_stats)->record_match_stats((u32)frame.fixture, g_00dd7168);
                        contract_manager_2->apply_match_to_contracts((u32)frame.fixture, g_00dd7168);
                        ((Injury *)(T *)g_00b63d28)->apply_match_fatigue((u32)frame.fixture, g_00dd7168);
                        award_manager->record_match_ratings((StaffContracts *)frame.fixture, g_00dd7168);
                        ((TransferManager *)(T *)g_00de1f54)->record_match_appearances((u32)frame.fixture, g_00dd7168);
                        ((T *)match)->fn_006b97a0();
                        delete_object((s32)match);
                        ((VirtualStaff *)virtual_staff)->remove_fixture_squads((Preferences *)frame.fixture);
                        value_3 += 2;
                        pointer += 2;
                    }
                } while (value_3 < *(s32 *)((s32)this->groups + offset) - 1);
            }
        }
    }
    return *(s32 *)this;
}
