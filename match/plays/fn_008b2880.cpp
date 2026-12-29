#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s8 fn_00544410(s32, s32);
}

u32 TrainingManager::update_coach_assignments(Club *club, Person *manager)
{
    struct Frame {
        u8 unused[4];
        char text[24];
        s32 out_list[5];
    } frame;
    s32 rating;
    s8 duties;
    s8 value;
    s8 value_2;
    s32 non_player;
    s32 value_3;
    s8 value_4;
    s8 value_5;
    s32 coaches;
    s8 count;
    Person *coach;
    s32 staff_count;
    s8 j;
    Person *club_manager;
    s32 coach_id;
    s32 entry;
    s32 is_human_club_2;
    s32 is_managed_by_human_2;
    s32 left;
    s32 left_2;
    s8 *count_2;
    s32 value_6;
    s8 value_7;
    NonPlayer *abilities;
    s32 value_8;
    s8 value_9;
    u32 count_3;
    s32 left_3;
    s8 *count_4;
    s32 value_10;
    s32 value_11;
    s32 left_4;
    s32 value_12;
    s32 value_13;
    *(s32 *)&frame.text[4] = 0x3f800000;
    *(s32 *)&frame.text[8] = 0x3f99999a;
    *(s32 *)&frame.text[12] = 0x3fb33333;
    *(s32 *)&frame.text[16] = 0x3fcccccd;
    *(s32 *)&frame.text[20] = 0x40000000;
    if (manager == 0) {
        is_managed_by_human_2 = is_managed_by_human(club, 1, 1, 0, 0);
        if (is_managed_by_human_2 == 0) {
            return is_managed_by_human_2;
        }
    }
    is_human_club_2 = is_human_club(club);
    if (is_human_club_2 == 0) {
        if (manager == 0) {
            manager = club->manager;
        }
        coaches = get_manager_coach_block(manager);
        club_manager = get_assistant_manager(club);
        staff_count = get_club_coaches(club, (u32)frame.out_list);
        entry = coaches;
        for (left_4 = 6; left_4 != 0; left_4--) {
            coach_id = *(s32 *)entry;
            if (coach_id != -1) {
                staff_count = coach_id * 55;
                if (*(s32 *)(*(s32 *)g_00ae23bc + staff_count * 2 + 105) == 0) {
                    staff_count = entry + 4;
                    *(s32 *)entry = -1;
                    *(s32 *)staff_count = 0;
                    *(s8 *)(staff_count + 4) = 0;
                } else {
                    j = -1;
                    value_13 = 0;
                    while (1) {
                        if (value_13 == 0) {
                            if (j == -1) {
                                staff_count = (s32)club_manager;
                            } else {
                                staff_count = frame.out_list[j];
                            }
                            if (staff_count != 0 && *(s32 *)staff_count == coach_id) {
                                value_13 = 1;
                            }
                            j++;
                            if (j >= 5) {
                                if (value_13 == 0) {
                                    value_12 = entry + 4;
                                    *(s32 *)entry = -1;
                                    *(s32 *)value_12 = 0;
                                    *(s8 *)(value_12 + 4) = 0;
                                    break;
                                }
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
            }
            entry += 9;
        }
        non_player = 255;
        value_2 = -1;
        do {
            if ((s8)non_player == -1) {
                coach = club_manager;
            } else {
                non_player = (s8)non_player;
                coach = (Person *)frame.out_list[non_player];
            }
            if (coach != 0) {
                non_player = (s32)coach->non_player;
                if (non_player != 0) {
                    count = 0;
                    value_11 = 0;
                    while (1) {
                        if (value_11 == 0) {
                            non_player = count;
                            if (*(s32 *)coach == *(s32 *)(non_player * 9 + coaches)) {
                                value_11 = 1;
                            }
                            count++;
                            if (count >= 6) {
                                if (value_11 == 0) {
                                    value_4 = 0;
                                    do {
                                        if (*(s32 *)(value_4 * 9 + coaches) == -1) {
                                            value_3 = value_4 * 9 + coaches;
                                            *(s32 *)value_3 = *(s32 *)coach;
                                            non_player = value_3 + 4;
                                            *(s32 *)non_player = 0x1010101;
                                            *(s8 *)(non_player + 4) = 1;
                                            goto L38_l;
                                        }
                                        value_5 = value_4 + 1;
                                        non_player = (u8)value_5;
                                        value_4 = value_5;
                                    } while (value_5 < 6);
                                    break;
                                }
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
            }
        L38_l:;
            ;
            value = value_2 + 1;
            non_player = (u8)value;
            value_2 = value;
        } while (value < 5);
        rating = (u8)value;
        for (left = 6; left != 0; left--) {
            value_8 = *(s32 *)coaches;
            if (value_8 != -1) {
                abilities = (NonPlayer *)*(s32 *)(*(s32 *)g_00ae23bc + value_8 * 110 + 105);
                if (abilities == 0) {
                    value_10 = coaches + 4;
                    *(s32 *)coaches = -1;
                    *(s32 *)value_10 = 0;
                    *(s8 *)(value_10 + 4) = 0;
                } else {
                    duties = 0;
                    count_2 = (s8 *)(coaches + 4);
                    count_4 = count_2;
                    for (left_3 = 5; left_3 != 0; left_3--) {
                        if (*count_4 != 0) {
                            duties++;
                        }
                        count_4++;
                    }
                    count_3 = 0;
                    value_6 = coaches;
                    for (left_2 = 5; left_2 != 0; left_2--) {
                        value_7 = rating;
                        if (*count_2 != 0) {
                            switch ((s32)count_3) {
                            case 2:
                                value_7 = (here::fn_00544410((s32)abilities, abilities->coaching) + abilities->coaching_technique + abilities->attacking) / 3;
                                break;
                            case 1:
                                value_9 = here::fn_00544410((s32)abilities, abilities->tactics);
                                value_7 = (value_9 + here::fn_00544410((s32)abilities, abilities->coaching) + abilities->coaching_technique) / 3;
                                break;
                            case 3:
                                value_7 = (here::fn_00544410((s32)abilities, abilities->coaching) + abilities->coaching_technique) / 2;
                                break;
                            case 0:
                                value_7 = (here::fn_00544410((s32)abilities, abilities->coaching) - abilities->coaching_technique + 21) / 2;
                                break;
                            case 4:
                                value_7 = here::fn_00544410((s32)abilities, abilities->coaching_goalkeepers);
                                break;
                            }
                            *(s32 *)frame.text = value_7;
                            rating = (s32)((double)*(s32 *)frame.text / ((float *)frame.text)[duties]);
                            if ((s8)rating < 1) {
                                rating = 1;
                            } else if ((s8)rating > 20) {
                                rating = 20;
                            }
                            *count_2 = rating;
                            value_6 = coaches;
                        }
                        count_3++;
                        count_2++;
                    }
                    coaches = value_6;
                }
            }
            coaches += 9;
        }
        return rating;
    }
    return is_human_club_2;
}
