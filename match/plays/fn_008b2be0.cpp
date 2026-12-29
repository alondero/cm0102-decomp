#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
#pragma pack(1)

void TrainingManager::apply_training_changes(Person *person, s32 changes)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[512];
    } frame;
    s32 learning_records;
    s32 i;
    Player *player;
    s8 count;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s8 count_2;
    u32 value_5;
    u32 value_6;
    s8 *state;
    s32 one_on_ones;
    s32 value_7;
    s8 value_8;
    s8 value_9;
    s32 handling;
    s32 positioning;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 value_13;
    s32 teamwork;
    s32 movement;
    s32 marking;
    s32 decisions;
    s32 penalties;
    s32 value_14;
    s8 other_delta;
    s8 other_target;
    s32 long_shots;
    s32 value_15;
    s32 finishing;
    s32 strength;
    s32 value_16;
    s8 fitness_delta;
    s8 fitness_target;
    s32 stamina;
    s32 reflexes;
    s32 value_17;
    s32 pace;
    s32 value_18;
    s32 natural_fitness;
    s32 jumping;
    s32 value_19;
    s32 agility;
    s32 acceleration;
    s32 throw_ins;
    s32 value_20;
    s32 value_21;
    s8 delta;
    s8 target;
    s32 technique;
    s32 tackling;
    s32 passing;
    s32 heading;
    s32 free_kicks;
    s32 dribbling;
    s32 crossing;
    s32 corners;
    count = 0;
    value_2 = 0;
    if (person == 0) {
        REPORT_ERROR(training_manager_source, 1203);
        return;
    }
    player = person->player;
    if (player == 0) {
        REPORT_ERROR(training_manager_source, 1210);
        return;
    }
    if (*(s32 *)person < person_count) {
        state = (s8 *)((s32)this->player_schedules + *(s32 *)player * 6);
        target = *(s8 *)(changes + 3);
        if (target != 0) {
            delta = (target + (state[4] >> 4)) / 2 - (state[4] >> 4) / 2;
            if (delta != 0) {
                value_21 = delta;
                corners = player->corners + value_21;
                if (corners < 1) {
                    corners = 1;
                } else if (corners > 20) {
                    corners = 20;
                }
                player->corners = corners;
                value_20 = value_21 * 6;
                crossing = player->crossing + value_20;
                if (crossing < -125) {
                    crossing = -125;
                } else if (crossing > 125) {
                    crossing = 125;
                }
                player->crossing = crossing;
                dribbling = player->dribbling + value_20;
                if (dribbling < -125) {
                    dribbling = -125;
                } else if (dribbling > 125) {
                    dribbling = 125;
                }
                player->dribbling = dribbling;
                free_kicks = player->free_kicks + value_21;
                if (free_kicks < 1) {
                    free_kicks = 1;
                } else if (free_kicks > 20) {
                    free_kicks = 20;
                }
                player->free_kicks = free_kicks;
                heading = player->heading + value_20;
                if (heading < -125) {
                    heading = -125;
                } else if (heading > 125) {
                    heading = 125;
                }
                player->heading = heading;
                passing = player->passing + value_20;
                if (passing < -125) {
                    passing = -125;
                } else if (passing > 125) {
                    passing = 125;
                }
                player->passing = passing;
                tackling = player->tackling + value_20;
                if (tackling < -125) {
                    tackling = -125;
                } else if (tackling > 125) {
                    tackling = 125;
                }
                player->tackling = tackling;
                technique = player->technique + value_21;
                if (technique < 1) {
                    technique = 1;
                } else if (technique > 20) {
                    technique = 20;
                }
                throw_ins = value_20 + player->throw_ins;
                player->technique = technique;
                if (throw_ins < -125) {
                    throw_ins = -125;
                } else if (throw_ins > 125) {
                    throw_ins = 125;
                }
                player->throw_ins = throw_ins;
            }
            state[4] = (state[4] & 240) + *(s8 *)(changes + 3) * 16 ^ ((Bits0_4 *)(s32)(state + 4))->field;
        }
        fitness_target = *(s8 *)changes;
        if (fitness_target != 0) {
            fitness_delta = (fitness_target + ((s8)(state[3] * 16) >> 4)) / 2 - ((s8)(state[3] * 16) >> 4) / 2;
            if (fitness_delta != 0) {
                value_16 = fitness_delta;
                acceleration = player->acceleration + value_16;
                if (acceleration < 1) {
                    acceleration = 1;
                } else if (acceleration > 20) {
                    acceleration = 20;
                }
                player->acceleration = acceleration;
                agility = player->agility + value_16;
                if (agility < 1) {
                    agility = 1;
                } else if (agility > 20) {
                    agility = 20;
                }
                value_19 = (s32)&player->jumping;
                player->agility = agility;
                jumping = *(s8 *)value_19 + value_16;
                if (jumping < 1) {
                    jumping = 1;
                } else if (jumping > 20) {
                    jumping = 20;
                }
                player->jumping = jumping;
                natural_fitness = player->natural_fitness + value_16;
                if (natural_fitness < 1) {
                    natural_fitness = 1;
                } else if (natural_fitness > 20) {
                    natural_fitness = 20;
                }
                value_18 = (s32)&player->pace;
                player->natural_fitness = natural_fitness;
                pace = *(s8 *)value_18 + value_16;
                if (pace < 1) {
                    pace = 1;
                } else if (pace > 20) {
                    pace = 20;
                }
                value_17 = (s32)&player->reflexes;
                player->pace = pace;
                reflexes = *(s8 *)value_17 + value_16 * 6;
                if (reflexes < -125) {
                    reflexes = -125;
                } else if (reflexes > 125) {
                    reflexes = 125;
                }
                player->reflexes = reflexes;
                stamina = player->stamina + value_16;
                if (stamina < 1) {
                    stamina = 1;
                } else if (stamina > 20) {
                    stamina = 20;
                }
                strength = value_16 + player->strength;
                player->stamina = stamina;
                if (strength < 1) {
                    strength = 1;
                } else if (strength > 20) {
                    strength = 20;
                }
                player->strength = strength;
            }
            ((Bits0_4 *)(s32)(state + 3))->field = ((s8)(state[3] * 16) >> 4) + *(s8 *)changes;
        }
        other_target = *(s8 *)(changes + 2);
        if (other_target != 0) {
            other_delta = (other_target + ((s8)(state[4] * 16) >> 4)) / 2 - ((s8)(state[4] * 16) >> 4) / 2;
            if (other_delta != 0) {
                value_14 = other_delta * 6;
                finishing = player->finishing + value_14;
                if (finishing < -125) {
                    finishing = -125;
                } else if (finishing > 125) {
                    finishing = 125;
                }
                value_15 = (s32)&player->long_shots;
                player->finishing = finishing;
                long_shots = *(s8 *)value_15 + value_14;
                if (long_shots < -125) {
                    long_shots = -125;
                } else if (long_shots > 125) {
                    long_shots = 125;
                }
                player->long_shots = long_shots;
                penalties = value_14 + player->penalties;
                if (penalties < -125) {
                    penalties = -125;
                } else if (penalties > 125) {
                    penalties = 125;
                }
                player->penalties = penalties;
            }
            ((Bits0_4 *)(s32)(state + 4))->field = ((s8)(state[4] * 16) >> 4) + *(s8 *)(changes + 2);
        }
        value_13 = *(s8 *)(changes + 1);
        if (value_13 != 0) {
            value_12 = (value_13 + (state[3] >> 4)) / 2 - (state[3] >> 4) / 2;
            if (value_12 != 0) {
                value_11 = value_12;
                value_10 = value_11 * 6;
                decisions = player->decisions + value_10;
                if (decisions < -125) {
                    decisions = -125;
                } else if (decisions > 125) {
                    decisions = 125;
                }
                player->decisions = decisions;
                marking = player->marking + value_10;
                if (marking < -125) {
                    marking = -125;
                } else if (marking > 125) {
                    marking = 125;
                }
                player->marking = marking;
                movement = player->movement + value_10;
                if (movement < -125) {
                    movement = -125;
                } else if (movement > 125) {
                    movement = 125;
                }
                player->movement = movement;
                teamwork = player->teamwork + value_11;
                if (teamwork < 1) {
                    teamwork = 1;
                } else if (teamwork > 20) {
                    teamwork = 20;
                }
                positioning = value_10 + player->positioning;
                player->teamwork = teamwork;
                if (positioning < -125) {
                    positioning = -125;
                } else if (positioning > 125) {
                    positioning = 125;
                }
                player->positioning = positioning;
            }
            state[3] = *(s8 *)(changes + 1) * 16 + (state[3] & 240) ^ ((Bits0_4 *)(s32)(state + 3))->field;
        }
        value_9 = *(s8 *)(changes + 4);
        if (value_9 != 0) {
            value_8 = (value_9 + ((s8)(state[5] * 16) >> 4)) / 2 - ((s8)(state[5] * 16) >> 4) / 2;
            if (value_8 != 0) {
                value_7 = value_8 * 6;
                handling = player->handling + value_7;
                if (handling < -125) {
                    handling = -125;
                } else if (handling > 125) {
                    handling = 125;
                }
                player->handling = handling;
                one_on_ones = value_7 + player->one_on_ones;
                if (one_on_ones < -125) {
                    one_on_ones = -125;
                } else if (one_on_ones > 125) {
                    one_on_ones = 125;
                }
                player->one_on_ones = one_on_ones;
            }
            ((Bits0_4 *)(s32)(state + 5))->field = ((s8)(state[5] * 16) >> 4) + *(s8 *)(changes + 4);
        }
        learning_records = find_learning_records(person, (u32)&frame.value);
        if (learning_records > 0) {
            count_2 = 1;
            if (player->goalkeeper < 15) {
                count_2 = 0;
            }
            if (player->sweeper >= 15) {
                count_2++;
            }
            if (player->defender >= 15) {
                count_2++;
            }
            if (player->defensive_midfielder >= 15) {
                count_2++;
            }
            if (player->midfielder >= 15) {
                count_2++;
            }
            if (player->attacking_midfielder >= 15) {
                count_2++;
            }
            if (player->attacker >= 15) {
                count_2++;
            }
            if (player->left_side >= 15) {
                value_2 = 1;
            }
            count = value_2;
            if (player->central >= 15) {
                count = value_2 + 1;
            }
            if (player->right_side >= 15) {
                count++;
            }
        } else {
            count_2 = 0;
        }
        for (i = 0; i < learning_records; i++) {
            value_4 = frame.value;
            value_3 = *(s16 *)(value_4 + i * 8 + 4);
            if (*(s8 *)(value_4 + i * 8 + 6) >= 15) {
                if (value_3 <= 32) {
                    if (value_3 != 32) {
                        value_6 = value_3 - 1;
                        switch ((s32)value_6) {
                        case 0:
                            player->goalkeeper = 20;
                            break;
                        case 1:
                            player->sweeper = 20;
                            break;
                        case 3:
                            player->defender = 20;
                            break;
                        case 7:
                            player->defensive_midfielder = 20;
                            break;
                        case 15:
                            player->midfielder = 20;
                            break;
                        }
                    } else {
                        player->attacking_midfielder = 20;
                    }
                } else if (value_3 <= 512) {
                    switch (value_3) {
                    case 128:
                        player->left_side = 20;
                        break;
                    case 64:
                        player->attacker = 20;
                        break;
                    case 512:
                        player->central = 20;
                        break;
                    }
                } else if (value_3 == 2048) {
                    player->right_side = 20;
                }
            } else if (value_3 <= 32) {
                if (value_3 != 32) {
                    value_5 = value_3 - 1;
                    switch ((s32)value_5) {
                    case 0:
                        if (count_2 > 1) {
                            player->goalkeeper = 1;
                            count_2--;
                        }
                        break;
                    case 1:
                        if (count_2 > 1) {
                            player->sweeper = 1;
                            count_2--;
                        }
                        break;
                    case 3:
                        if (count_2 > 1) {
                            player->defender = 1;
                            count_2--;
                        }
                        break;
                    case 7:
                        if (count_2 > 1) {
                            player->defensive_midfielder = 1;
                            count_2--;
                        }
                        break;
                    case 15:
                        if (count_2 > 1) {
                            player->midfielder = 1;
                            count_2--;
                        }
                        break;
                    }
                } else if (count_2 > 1) {
                    player->attacking_midfielder = 1;
                    count_2--;
                }
            } else {
                if (value_3 <= 512) {
                    switch (value_3) {
                    case 128:
                        if (count > 1) {
                            player->left_side = 1;
                        } else {
                            goto L209_l;
                        }
                        break;
                    case 64:
                        if (count_2 > 1) {
                            player->attacker = 1;
                            count_2--;
                            goto L209_l;
                        }
                        goto L209_l;
                    case 512:
                        if (count > 1) {
                            player->central = 1;
                        } else {
                            goto L209_l;
                        }
                        break;
                    default:
                        goto L209_l;
                    }
                } else if (value_3 == 2048 && count > 1) {
                    player->right_side = 1;
                } else {
                    goto L209_l;
                }
                count--;
            }
        L209_l:;
            ;
        }
    }
}
