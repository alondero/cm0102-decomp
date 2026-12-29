#include "game.h"

u8 MatchEng::end_match_period()
{
    s8 kick_off_team;
    MatchPl *ball_carrier;
    s32 left;
    MatchPl *match_pl;
    s32 left_2;
    MatchPl *match_pl_2;
    s32 left_3;
    MatchPl *match_pl_3;
    s32 left_4;
    MatchPl *match_pl_4;
    s32 value;
    s32 fixture;
    s16 value_2;
    s16 value_3;
    s8 value_4;
    s8 value_5;
    s32 minute;
    s32 left_5;
    MatchPl *match_pl_5;
    s32 left_6;
    MatchPl *match_pl_6;
    s8 kick_off_team_2;
    MatchPl *ball_carrier_2;
    s32 fixture_2;
    s32 left_7;
    MatchPl *match_pl_7;
    s32 left_8;
    MatchPl *match_pl_8;
    s8 kick_off_team_3;
    MatchPl *ball_carrier_3;
    s32 left_9;
    MatchPl *match_pl_9;
    s32 left_10;
    MatchPl *match_pl_10;
    s16 period_end_clock;
    s16 fixture_rules;
    s16 value_6;
    s8 value_7;
    s8 value_8;
    s32 left_11;
    MatchPl *match_pl_11;
    s32 left_12;
    MatchPl *match_pl_12;
    s8 value_9;
    s8 kick_off_team_4;
    MatchPl *ball_carrier_4;
    s32 left_13;
    MatchPl *match_pl_13;
    s32 left_14;
    MatchPl *match_pl_14;
    if (this->restart_type != 5) {
        minute = this->period_end_clock;
        if (minute <= 990) {
            if (minute != 990) {
                if (minute >= 0) {
                    if (minute > 1) {
                        if (minute == 495) {
                            if (this->match_clock > this->added_time + 495) {
                                *(s8 *)((s32)this->fixture + 69) = this->home_goals;
                                *(s8 *)((s32)this->fixture + 70) = this->away_goals;
                                this->commentary->add_match_event(0x20f1, this, -1, 0, -1, -1, 0);
                                this->match_clock = 495;
                                this->added_time = 0;
                                update_period_statistics(990);
                                match_pl_14 = (MatchPl *)((s32)this + 0x4796);
                                for (left_14 = 20; left_14 != 0; left_14--) {
                                    match_pl_14->restore_player_fitness(0);
                                    match_pl_14 = (MatchPl *)&match_pl_14->field_1ae[4];
                                }
                                match_pl_13 = (MatchPl *)((s32)this + 0x6a6e);
                                for (left_13 = 20; left_13 != 0; left_13--) {
                                    match_pl_13->restore_player_fitness(0);
                                    match_pl_13 = (MatchPl *)&match_pl_13->field_1ae[4];
                                }
                                ball_carrier_4 = this->ball_carrier;
                                this->period_end_clock = 990;
                                this->restart_type = 8;
                                this->field_1ca = 0;
                                if (ball_carrier_4 != 0) {
                                    ball_carrier_4->release_ball();
                                }
                                kick_off_team_4 = this->kick_off_team;
                                this->restart_team = kick_off_team_4;
                                this->kick_off_team = kick_off_team_4 == 0;
                                return 1;
                            }
                            return 0;
                        }
                    } else {
                        goto L92_l;
                    }
                }
            } else {
                if (this->match_clock > this->added_time + 990) {
                    *(s8 *)((s32)this->fixture + 67) = this->home_goals;
                    *(s8 *)((s32)this->fixture + 68) = this->away_goals;
                    fixture_2 = (s32)this->fixture;
                    fixture_rules = *(s16 *)(fixture_2 + 56);
                    value_7 = *(s8 *)(fixture_2 + 75);
                    if ((s8)(fixture_rules & 2) == 0) {
                        if (value_7 != -1 && (s8)(fixture_rules & 4) == 0) {
                            value_9 = *(s8 *)(fixture_2 + 68);
                            if (value_9 != value_7 && *(s8 *)(fixture_2 + 67) + value_7 == *(s8 *)(fixture_2 + 76) + value_9) {
                                goto L26_l;
                            }
                        }
                        if ((s8)(fixture_rules & 1) != 0 && *(s8 *)(fixture_2 + 67) + value_7 == *(s8 *)(fixture_2 + 76) + *(s8 *)(fixture_2 + 68)) {
                            this->match_period = 4;
                            goto L27_l;
                        }
                        if ((s8)(fixture_rules & 32) != 0 && *(s8 *)(fixture_2 + 67) + value_7 == *(s8 *)(fixture_2 + 76) + *(s8 *)(fixture_2 + 68)) {
                            this->match_period = 1;
                            goto L27_l;
                        }
                    L26_l:;
                        ;
                        add_full_time_commentary(0);
                        add_full_time_commentary(1);
                    L27_l:;
                        ;
                        this->restart_type = 8;
                        this->field_1ca = 0;
                        match_pl_12 = (MatchPl *)((s32)this + 0x4796);
                        for (left_12 = 20; left_12 != 0; left_12--) {
                            match_pl_12->restore_player_fitness(1);
                            match_pl_12 = (MatchPl *)&match_pl_12->field_1ae[4];
                        }
                        match_pl_11 = (MatchPl *)((s32)this + 0x6a6e);
                        for (left_11 = 20; left_11 != 0; left_11--) {
                            match_pl_11->restore_player_fitness(1);
                            match_pl_11 = (MatchPl *)&match_pl_11->field_1ae[4];
                        }
                        update_period_statistics(0);
                        this->period_end_clock = 0;
                        return 4;
                    }
                    if (value_7 != -1) {
                        value_8 = *(s8 *)(fixture_2 + 68);
                        if (*(s8 *)(fixture_2 + 67) + value_7 == *(s8 *)(fixture_2 + 76) + value_8) {
                            value_6 = fixture_rules & 4;
                            if (value_6 == 0 && value_8 != value_7 && value_6 == 0) {
                                period_end_clock = fixture_rules & 0x4000;
                                if (period_end_clock == 0) {
                                    this->restart_type = 8;
                                    this->field_1ca = period_end_clock;
                                    this->period_end_clock = period_end_clock;
                                    add_full_time_commentary(0);
                                    add_full_time_commentary(1);
                                    match_pl_10 = (MatchPl *)((s32)this + 0x4796);
                                    for (left_10 = 20; left_10 != 0; left_10--) {
                                        match_pl_10->restore_player_fitness(1);
                                        match_pl_10 = (MatchPl *)&match_pl_10->field_1ae[4];
                                    }
                                    match_pl_9 = (MatchPl *)((s32)this + 0x6a6e);
                                    for (left_9 = 20; left_9 != 0; left_9--) {
                                        match_pl_9->restore_player_fitness(1);
                                        match_pl_9 = (MatchPl *)&match_pl_9->field_1ae[4];
                                    }
                                    update_period_statistics(0);
                                    return 4;
                                }
                            }
                            this->commentary->add_match_event(0x20f2, this, -1, 0, -1, -1, 0);
                            this->match_clock = 990;
                            this->added_time = 0;
                            this->period_end_clock = 1155;
                            update_period_statistics(990);
                            ball_carrier_3 = this->ball_carrier;
                            if (ball_carrier_3 != 0) {
                                ball_carrier_3->release_ball();
                            }
                            kick_off_team_3 = this->kick_off_team;
                            this->restart_type = 8;
                            this->field_1ca = 0;
                            this->restart_team = kick_off_team_3;
                            this->kick_off_team = kick_off_team_3 == 0;
                            return 2;
                        }
                        this->restart_type = 8;
                        this->field_1ca = 0;
                        this->period_end_clock = 0;
                        add_full_time_commentary(0);
                        add_full_time_commentary(1);
                        match_pl_8 = (MatchPl *)((s32)this + 0x4796);
                        for (left_8 = 20; left_8 != 0; left_8--) {
                            match_pl_8->restore_player_fitness(1);
                            match_pl_8 = (MatchPl *)&match_pl_8->field_1ae[4];
                        }
                        match_pl_7 = (MatchPl *)((s32)this + 0x6a6e);
                        for (left_7 = 20; left_7 != 0; left_7--) {
                            match_pl_7->restore_player_fitness(1);
                            match_pl_7 = (MatchPl *)&match_pl_7->field_1ae[4];
                        }
                        update_period_statistics(0);
                        return 4;
                    }
                    if (*(s8 *)(fixture_2 + 67) == *(s8 *)(fixture_2 + 68)) {
                        this->commentary->add_match_event(0x20f2, this, -1, 0, -1, -1, 0);
                        ball_carrier_2 = this->ball_carrier;
                        this->match_clock = 990;
                        this->added_time = 0;
                        this->period_end_clock = 1155;
                        if (ball_carrier_2 != 0) {
                            ball_carrier_2->release_ball();
                        }
                        update_period_statistics(990);
                        kick_off_team_2 = this->kick_off_team;
                        this->restart_type = 8;
                        this->restart_team = kick_off_team_2;
                        this->field_1ca = 0;
                        this->kick_off_team = kick_off_team_2 == 0;
                        return 2;
                    }
                    this->restart_type = 8;
                    this->field_1ca = 0;
                    this->period_end_clock = 0;
                    add_full_time_commentary(0);
                    add_full_time_commentary(1);
                    match_pl_6 = (MatchPl *)((s32)this + 0x4796);
                    for (left_6 = 20; left_6 != 0; left_6--) {
                        match_pl_6->restore_player_fitness(1);
                        match_pl_6 = (MatchPl *)&match_pl_6->field_1ae[4];
                    }
                    match_pl_5 = (MatchPl *)((s32)this + 0x6a6e);
                    for (left_5 = 20; left_5 != 0; left_5--) {
                        match_pl_5->restore_player_fitness(1);
                        match_pl_5 = (MatchPl *)&match_pl_5->field_1ae[4];
                    }
                    update_period_statistics(0);
                    return 4;
                }
                return 0;
            }
        } else if (minute != 1155) {
            if (minute == 1320) {
                if (this->field_1a8 == 0 && this->match_clock <= this->added_time + 1320) {
                    return 0;
                }
                *(s8 *)((s32)this->fixture + 71) = this->home_goals;
                *(s8 *)((s32)this->fixture + 72) = this->away_goals;
                fixture = (s32)this->fixture;
                value_4 = *(s8 *)(fixture + 75);
                if (value_4 != -1) {
                    value_3 = *(s16 *)(fixture + 56);
                    if ((s16)(value_3 & 0x4000) != 0) {
                        value_5 = *(s8 *)(fixture + 72);
                        if (*(s8 *)(fixture + 71) + value_4 == *(s8 *)(fixture + 76) + value_5 && value_5 == value_4 && (s8)(*(s8 *)(fixture + 56) & 33) != 0) {
                            value = 1;
                        } else {
                            value = 0;
                        }
                    } else {
                        value = 0;
                        if (*(s8 *)(fixture + 71) + value_4 == *(s8 *)(fixture + 76) + *(s8 *)(fixture + 72)) {
                            value = 0;
                            if ((s8)(value_3 & 33) != 0) {
                                value = 1;
                            }
                        }
                    }
                } else {
                    value = 0;
                    if ((s8)(*(s8 *)(fixture + 56) & 33) != 0) {
                        value = 1;
                    }
                }
                value_2 = *(s16 *)(fixture + 56);
                if ((s8)(value_2 & 1) != 0 && *(s8 *)(fixture + 71) - *(s8 *)(fixture + 67) == *(s8 *)(fixture + 72) - *(s8 *)(fixture + 68) && value != 0) {
                    this->match_period = 4;
                } else if ((s8)(value_2 & 32) != 0 && *(s8 *)(fixture + 71) - *(s8 *)(fixture + 67) == *(s8 *)(fixture + 72) - *(s8 *)(fixture + 68) && value != 0) {
                    this->match_period = 1;
                } else {
                    add_full_time_commentary(0);
                    add_full_time_commentary(1);
                }
                this->restart_type = 8;
                this->field_1ca = 0;
                this->period_end_clock = 1;
                match_pl_4 = (MatchPl *)((s32)this + 0x4796);
                for (left_4 = 20; left_4 != 0; left_4--) {
                    match_pl_4->restore_player_fitness(1);
                    match_pl_4 = (MatchPl *)&match_pl_4->field_1ae[4];
                }
                match_pl_3 = (MatchPl *)((s32)this + 0x6a6e);
                for (left_3 = 20; left_3 != 0; left_3--) {
                    match_pl_3->restore_player_fitness(1);
                    match_pl_3 = (MatchPl *)&match_pl_3->field_1ae[4];
                }
                update_period_statistics(1);
                goto L92_l;
            }
        } else {
            if (this->field_1a8 != 0) {
                *(s8 *)((s32)this->fixture + 71) = this->home_goals;
                *(s8 *)((s32)this->fixture + 72) = this->away_goals;
                this->restart_type = 8;
                this->field_1ca = 0;
                this->period_end_clock = 1;
                add_full_time_commentary(0);
                add_full_time_commentary(1);
                match_pl_2 = (MatchPl *)((s32)this + 0x4796);
                for (left_2 = 20; left_2 != 0; left_2--) {
                    match_pl_2->restore_player_fitness(1);
                    match_pl_2 = (MatchPl *)&match_pl_2->field_1ae[4];
                }
                match_pl = (MatchPl *)((s32)this + 0x6a6e);
                for (left = 20; left != 0; left--) {
                    match_pl->restore_player_fitness(1);
                    match_pl = (MatchPl *)&match_pl->field_1ae[4];
                }
                update_period_statistics(1);
                return 4;
            }
            if (this->match_clock > this->added_time + 1155) {
                this->commentary->add_match_event(0x20f3, this, -1, 0, -1, -1, 0);
                ball_carrier = this->ball_carrier;
                this->match_clock = 1155;
                this->added_time = 0;
                this->period_end_clock = 1320;
                this->restart_type = 8;
                this->field_1ca = 0;
                if (ball_carrier != 0) {
                    ball_carrier->release_ball();
                }
                kick_off_team = this->kick_off_team;
                this->restart_team = kick_off_team;
                this->kick_off_team = kick_off_team == 0;
                return 3;
            }
            return 0;
        }
        print_to_text(text_buffer, g_00a158f8, minute);
        return 0;
    L92_l:;
        ;
        return 4;
    }
    return 0;
}
