#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    u8 apply_temperament_incident(s32);  // fn_00716630
};
#pragma optimize("p", on)
#pragma pack(1)

u8 T::apply_temperament_incident(s32 depth)
{
    struct Frame {
        u8 unused[1];
        s8 value;
        s8 value_2;
        char text[9];
        u8 unused_2[4];
    } frame;
    s32 self = (s32)this;
    MatchPl *culprit;
    MatchPl *player;
    s8 index;
    s32 other_side;
    s32 value_3;
    s8 found_entry;
    s8 i;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 left;
    MatchPl *match_pl;
    s32 value_8;
    s8 position_slot;
    s32 event_id;
    MatchEng *match_eng;
    double composure;
    Person *person;
    double composure_2;
    Person *person_2;
    u32 result;
    double composure_3;
    Person *person_3;
    MatchEng *match_eng_2;
    s8 team_side;
    double composure_4;
    Person *person_4;
    MatchEng *match_eng_3;
    s8 team_side_2;
    event_id = -1;
    frame.value_2 = 0;
    culprit = 0;
    value_3 = *(s32 *)(self + 414) + *(s8 *)(self + 259) * 90 + *(s8 *)(self + 258) * 1080 + 0x215e;
    index = 0;
    other_side = *(s8 *)(self + 39) == 0;
    if (*(s8 *)(other_side + value_3 + 88) > 0) {
        do {
            if ((s16)event_id != -1) {
                break;
            }
            player = (MatchPl *)*(s32 *)(value_3 + other_side * 44 + index * 4);
            if (player != 0 && player->person != 0 && player->player != 0) {
                if (((MatchPl *)self)->roll_composure_check(4, player) != 0) {
                    team_side_2 = player->team_side;
                    match_eng_3 = (MatchEng *)*(s32 *)(self + 414);
                    event_id = 0x20e3;
                    frame.text[5] = 49;
                    match_eng_3->adjust_team_ratings(team_side_2, 0x40100000);
                    person_4 = player->person;
                    composure_4 = (4.0 - (double)person_4->temperament * 0.16) * player->composure;
                    player->composure = composure_4;
                    *(float *)&frame.text[1] = (double)(-(person_4->temperament * 2) + 50);
                    if (composure_4 <= *(float *)&frame.text[1]) {
                        composure_4 = *(float *)&frame.text[1];
                    }
                    player->composure = composure_4;
                    if (composure_4 > 100.0) {
                        *(s32 *)&player->composure = 0x42c80000;
                    }
                    culprit = player;
                } else if (((MatchPl *)self)->roll_composure_check(3, player) != 0) {
                    if (random_below((s8)(*(s8 *)(*(s32 *)(*(s32 *)(self + 105) + 26) + 119) - 8) != 0 ? 300 : 1000) < 10) {
                        team_side = player->team_side;
                        match_eng_2 = (MatchEng *)*(s32 *)(self + 414);
                        event_id = 0x2108;
                        frame.text[5] = 97;
                        match_eng_2->adjust_team_ratings(team_side, 0x40200000);
                        person_3 = player->person;
                        composure_3 = (4.0 - (double)person_3->temperament * 0.16) * player->composure;
                        player->composure = composure_3;
                        *(float *)&frame.text[1] = (double)(-(person_3->temperament * 2) + 50);
                        if (composure_3 <= *(float *)&frame.text[1]) {
                            composure_3 = *(float *)&frame.text[1];
                        }
                        player->composure = composure_3;
                        if (composure_3 > 100.0) {
                            *(s32 *)&player->composure = 0x42c80000;
                            event_id = 0x2108;
                            culprit = player;
                            goto L37_l;
                        }
                    } else {
                        result = random_below(10);
                        switch ((s32)result) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            event_id = 0x20e4;
                            frame.text[5] = 50;
                            break;
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                            event_id = 0x20e1;
                            frame.text[5] = 48;
                            break;
                        default:
                            event_id = 0x20e5;
                            frame.text[5] = 47;
                            break;
                        }
                        ((MatchEng *)*(s32 *)(self + 414))->adjust_team_ratings(player->team_side, 0x40000000);
                        person_2 = player->person;
                        composure_2 = (4.0 - (double)person_2->temperament * 0.16) * player->composure;
                        player->composure = composure_2;
                        *(float *)&frame.text[1] = (double)(-(person_2->temperament * 2) + 50);
                        if (composure_2 <= *(float *)&frame.text[1]) {
                            composure_2 = *(float *)&frame.text[1];
                        }
                        player->composure = composure_2;
                        if (composure_2 > 100.0) {
                            *(s32 *)&player->composure = 0x42c80000;
                        }
                    }
                    culprit = player;
                } else if (((MatchPl *)self)->roll_composure_check(2, player) != 0) {
                    if (random_below(2) != 0) {
                        event_id = 0x20e2;
                        frame.text[5] = 96;
                    } else if (*(s16 *)(self + 408) == 95) {
                        event_id = 0x20e2;
                        frame.text[5] = 96;
                    } else {
                        event_id = 0x210b;
                        frame.text[5] = 95;
                    }
                    ((MatchEng *)*(s32 *)(self + 414))->adjust_team_ratings(player->team_side, 0x3f933333);
                    person = player->person;
                    *(s32 *)&frame.text[1] = person->temperament;
                    composure = (3.1 - (double)*(s32 *)&frame.text[1] * 0.1) * player->composure;
                    player->composure = composure;
                    *(s32 *)&frame.text[1] = -(person->temperament * 2) + 50;
                    *(float *)&frame.text[1] = (double)*(s32 *)&frame.text[1];
                    if (composure <= *(float *)&frame.text[1]) {
                        composure = *(float *)&frame.text[1];
                    }
                    player->composure = composure;
                    culprit = player;
                    if (composure > 100.0) {
                        *(s32 *)&player->composure = 0x42c80000;
                        culprit = player;
                    }
                }
            }
        L37_l:;
            ;
            index++;
            other_side = *(s8 *)(self + 39) == 0;
        } while (index < *(s8 *)(other_side + value_3 + 88));
        if (culprit != 0) {
            *(s16 *)(self + 408) = frame.text[5];
            if ((s8)depth > 1 && random_below(5) != 0) {
                match_eng = (MatchEng *)*(s32 *)(self + 414);
                if (match_eng->field_1a3 >= random_below(3) + 2) {
                    ((T *)match_eng->commentary)->add_match_event(0x210c, (s32)match_eng, -1, *(s8 *)(self + 39), -1, -1, 0);
                    depth = 206;
                    goto L45_l;
                }
            }
            if ((s8)depth >= 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), culprit->squad_index, culprit->team_side, 0);
            }
        L45_l:;
            ;
            value_8 = 0;
            *(s32 *)&frame.text[1] = 2;
            do {
                match_pl = (MatchPl *)(value_8 + *(s32 *)(self + 414) + 0x4796);
                for (left = 20; left != 0; left--) {
                    position_slot = match_pl->position_slot;
                    if (position_slot >= 0 && position_slot <= 10 && match_pl->busy_ticks < 2 && (s32)match_pl != self && match_pl->roll_composure_check(1, 0) != 0) {
                        match_pl->move_player_to_square(*(s8 *)(self + 258), *(s8 *)(self + 259));
                    }
                    match_pl = (MatchPl *)&match_pl->field_1ae[4];
                }
                value_8 += 0x22d8;
                value_7 = *(s32 *)&frame.text[1] -= 1;
            } while (value_7 != 0);
            if (((MatchEng *)*(s32 *)(self + 414))->check_tackle_foul((MatchPl *)self, culprit, *(s32 *)&frame.text[5], -1, (u32)frame.text, (u32)&frame.value, (u32)&frame.value_2) != 0) {
                found_entry = -1;
                i = 0;
                if (*(s8 *)(*(s32 *)(self + 414) + 419) > 0) {
                    do {
                        value_6 = *(s32 *)(self + 414) + i;
                        value_5 = i * 10 + value_6;
                        value_4 = value_5;
                        if (*(s32 *)(value_5 + 177) == self) {
                            *(s8 *)(value_4 + 185) += frame.value;
                            found_entry = i;
                        }
                        i++;
                    } while (i < *(s8 *)(*(s32 *)(self + 414) + 419));
                    if (found_entry != -1) {
                        goto L62_l;
                    }
                }
                *(s32 *)(*(s32 *)(self + 414) + *(s8 *)(*(s32 *)(self + 414) + 419) * 11 + 177) = self;
                *(s32 *)(*(s32 *)(self + 414) + *(s8 *)(*(s32 *)(self + 414) + 419) * 11 + 181) = (s32)culprit;
                *(s8 *)(*(s32 *)(self + 414) + *(s8 *)(*(s32 *)(self + 414) + 419) * 11 + 187) = frame.text[0];
                *(s8 *)(*(s32 *)(self + 414) + *(s8 *)(*(s32 *)(self + 414) + 419) * 11 + 186) = frame.text[5];
                *(s8 *)(*(s32 *)(self + 414) + *(s8 *)(*(s32 *)(self + 414) + 419) * 11 + 185) = frame.value;
                *(s8 *)(*(s32 *)(self + 414) + 419) += 1;
            }
        L62_l:;
            ;
            if (((s8)depth < 10 && (s8)depth >= 0 || (s8)depth < -40) && *(s8 *)(*(s32 *)(self + 414) + 419) < 5) {
                ((T *)culprit)->apply_temperament_incident((s8)(depth + 1));
            }
            return 1;
        }
    }
    return 0;
}
