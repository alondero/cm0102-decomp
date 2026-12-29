#include "game.h"
struct T {
    void create_virtual_player(s32, s32, s32, s32, s32, s32, s32);  // fn_0090e0a0
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b63c98;
#pragma pack(1)

void VirtualStaff::create_missing_players(Club *club, s32 first_person_id, s32 first_player_id, s32 fixture, s32 competition)
{
    struct Frame {
        u8 unused[4];
        s8 count;
        s8 max_squad_size_2;
        u8 unused_2[3];
        s8 value;
        u8 unused_3[2];
        s32 part_c;
        u8 unused_4[12];
        s32 value_2;
        u8 unused_5[8];
        s32 values[2];
    } frame;
    s32 saved_seed;
    s8 value_3;
    u8 max_squad_size;
    u8 max_squad_size_3;
    s32 value_4;
    s32 next;
    s8 seed_value;
    s32 seed_slot;
    s8 squad_number;
    s8 value_5;
    s8 unused_6;
    s32 is_weaker;
    s32 has_internal_reserves_2;
    s32 value_6;
    Competition *division;
    s32 value_7;
    u8 max_squad_size_2_2;
    s32 value_8;
    s32 is_full;
    s8 added;
    s32 division_id;
    Competition *spare_division;
    Nation *nation;
    Competition *division_2;
    s32 counts;
    s32 club_id;
    frame.part_c = 0;
    frame.max_squad_size_2 = 0;
    frame.value = 0;
    frame.count = 0;
    added = 0;
    squad_number = 51;
    saved_seed = random_below(0x7530) + 1;
    if (club->nation != 0) {
        club_id = *(s32 *)club;
        if (club_id != MLS_ALL_STARS_WEST && club_id != MLS_ALL_STARS_EAST) {
            if (count_available_players(club, competition, fixture, (u32)&frame.part_c, (u32)&frame.max_squad_size_2, (u32)&frame.value, (u32)&frame.count) == 0) {
                counts = frame.part_c;
                if (counts != 0) {
                    free_memory(counts);
                    return;
                }
            } else {
                frame.values[0] = 0;
                frame.values[1] = 0;
                if (is_human_club(club) != 0) {
                    if (is_youth_national_team(club) != 0) {
                        is_weaker = 1;
                        is_full = 0;
                    } else {
                        is_weaker = 0;
                        is_full = 1;
                    }
                } else {
                    nation = club->nation;
                    if (nation != 0) {
                        if (nation->league_selected != 0) {
                            division_2 = club->division;
                            if (division_2 != 0 && *(s32 *)(g_00adadfc + *(s32 *)division_2 * 4) != 0) {
                                goto L22_l;
                            }
                        }
                        if (nation != 0 && *(s32 *)nation == JAPAN) {
                            spare_division = club->division;
                            if (spare_division != 0) {
                                division_id = *(s32 *)spare_division;
                                if (division_id == JAPANESE_ADMINISTRATIVE_DIVISION || division_id == JAPANESE_UNIVERSITY_LEAGUE || division_id == JAPANESE_FOOTBALL_LEAGUE || division_id == JAPANESE_J_LEAGUE_2 || division_id == JAPANESE_J_LEAGUE_1) {
                                    goto L23_l;
                                }
                            } else {
                                goto L23_l;
                            }
                        } else {
                            goto L23_l;
                        }
                    L22_l:;
                        ;
                        is_weaker = 1;
                        is_full = 0;
                        goto L24_l;
                    }
                L23_l:;
                    ;
                    is_weaker = 0;
                    is_full = 0;
                }
            L24_l:;
                ;
                if (is_human_club(club) != 0) {
                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                        max_squad_size = competition_manager->get_max_squad_size(club, 0);
                        value_8 = max_squad_size;
                        max_squad_size_3 = competition_manager->get_max_squad_size(club, 1);
                        value_7 = max_squad_size_3;
                        value_3 = max_squad_size_3 + max_squad_size;
                        if (is_youth_national_team(club) == 0) {
                            max_squad_size_2_2 = competition_manager->get_max_squad_size_2(club, 1);
                            value_6 = 255;
                            if (max_squad_size_2_2 == 0) {
                                value_7 = max_squad_size_2_2;
                                value_6 = 255;
                                value_3 = max_squad_size;
                            }
                        } else {
                            if (is_managed_by_human(get_national_team(club->nation), 0, 1, 0, 0) != 0 && (((HumanManager *)(T *)g_00b63c98)->is_second_option_set(0, (u32)&frame.value_2) != 0 || frame.value_2 == 0 || competition == 0 && is_youth_national_team(club) == 0)) {
                                return;
                            }
                            if (competition_manager->get_max_squad_size_2(club, 0) != 0) {
                                value_6 = 255;
                                if (frame.max_squad_size_2 <= (s8)competition_manager->get_max_squad_size_2(club, 0)) {
                                    goto L40_l;
                                }
                            }
                            value_6 = 255;
                            if (club->nation->number_of_staff > 500) {
                                value_8 = 0;
                                value_7 = 0;
                                value_3 = 0;
                                value_6 = 255;
                            }
                        }
                    } else {
                        return;
                    }
                } else {
                    value_3 = 50;
                    value_6 = 255;
                    value_7 = 255;
                    value_8 = 255;
                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                        value_6 = 20;
                        value_3 = 50;
                        value_7 = 255;
                        value_8 = 255;
                    }
                }
            L40_l:;
                ;
                has_internal_reserves_2 = has_internal_reserves(club);
                next = first_player_id;
                if (frame.value < value_3) {
                    do {
                        if (added >= 25) {
                            break;
                        }
                        *(s8 *)&first_player_id = 0;
                        value_4 = 0;
                        while (*(s8 *)&first_player_id < 8) {
                            if (frame.value >= 50 || added >= 25) {
                                break;
                            }
                            if (*(s8 *)(*(s8 *)&first_player_id + frame.part_c) < *(s8 *)(*(s8 *)&first_player_id + (s8)is_full * 8 + (s32)this)) {
                                if (*(s8 *)&first_player_id != 0 && frame.max_squad_size_2 > 20 && has_internal_reserves_2 == 0) {
                                    has_internal_reserves_2 = 1;
                                }
                                seed_slot = (u32)frame.values + *(s8 *)&first_player_id;
                                seed_value = *(s8 *)seed_slot;
                                fn_009469fa((seed_value + 0x2710) * (*(s32 *)club + 1) * (*(s8 *)&first_player_id + 1000));
                                if (is_human_club(club) != 0) {
                                    if ((s8)value_8 > frame.count) {
                                        value_5 = squad_number + 1;
                                        ((T *)this)->create_virtual_player((s32)club, first_player_id, first_person_id, next, is_weaker, 0, squad_number);
                                    } else {
                                        if (is_youth_national_team(club) == 0 && (s8)value_7 != 0 && (s8)value_7 > frame.max_squad_size_2 - frame.count) {
                                            ((T *)this)->create_virtual_player((s32)club, first_player_id, first_person_id, next, is_weaker, 1, squad_number++);
                                            if (!(frame.max_squad_size_2 - frame.count <= 20)) {
                                                goto L78_l;
                                            }
                                        }
                                        goto L74_l;
                                    }
                                } else {
                                    division = club->division;
                                    if (division == 0 || *(s32 *)(g_00adadfc + *(s32 *)division * 4) == 0) {
                                        if (*(s8 *)(*(s8 *)&first_player_id + frame.part_c) < *(s8 *)(*(s8 *)&first_player_id + (s32)this + 16) || frame.count < 20) {
                                        goto L70_l;
                                    }
                                    }
                                    if ((s8)value_6 == -1 || frame.max_squad_size_2 >= (s8)value_6) {
                                        if (has_internal_reserves_2 != 0) {
                                            ((T *)this)->create_virtual_player((s32)club, first_player_id, first_person_id, next, is_weaker, has_internal_reserves_2, squad_number++);
                                            goto L74_l;
                                        }
                                        if (frame.count >= 20) {
                                            goto L74_l;
                                        }
                                    }
                                L70_l:;
                                    ;
                                    value_5 = squad_number + 1;
                                    ((T *)this)->create_virtual_player((s32)club, first_player_id, first_person_id, next, is_weaker, 0, squad_number);
                                }
                                frame.count++;
                                squad_number = value_5;
                            L74_l:;
                                ;
                                value_4 = 1;
                                first_person_id++;
                                *(s8 *)(*(s8 *)&first_player_id + frame.part_c) += 1;
                                next++;
                                frame.max_squad_size_2++;
                                added++;
                                *(s8 *)seed_slot = seed_value + 1;
                            }
                            *(s8 *)&first_player_id += 1;
                        }
                    } while (value_4 != 0 && frame.value < value_3);
                }
            L78_l:;
                ;
                free_memory(frame.part_c);
                fn_009469fa(saved_seed);
            }
        }
    }
}
