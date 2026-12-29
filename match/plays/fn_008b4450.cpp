#include "game.h"
struct T {
    s8 get_position_aptitude(s32, s32);  // fn_008b4770
};
extern "C" u8 g_00ae23bc[];

void TrainingManager::set_learning_progress_rate(s32 record, s32 improving)
{
    u8 whole_frame[512];
    s16 chance;
    s16 score;
    s32 difficulty;
    s16 positions;
    s16 position;
    Person *person;
    Person *person_2;
    Person *person_3;
    s8 age;
    Player *player;
    person_3 = (Person *)*(s32 *)g_00ae23bc;
    person_2 = &person_3[*(s32 *)record];
    person = person_2;
    player = person_2->player;
    if (player == 0) {
        REPORT_ERROR(training_manager_source, 2058);
        *(s8 *)(record + 7) = 0;
        return;
    }
    position = *(s16 *)(record + 4);
    positions = get_player_position_mask(player);
    difficulty = 0;
    if (position != 1) {
        difficulty = 0;
        if (positions != 1) {
            if (position == 64) {
                difficulty = 20;
            } else if (position == 32) {
                if ((s8)(positions & 80) == 0) {
                    difficulty = 30;
                } else {
                    difficulty = 100;
                }
            } else {
                if (position == 16) {
                    if ((s8)(positions & 64) != 0) {
                        difficulty = 80;
                        goto L38_l;
                    }
                    if ((s8)(positions & 56) == 0) {
                        difficulty = 40;
                        goto L38_l;
                    }
                } else if (position == 8) {
                    if ((s8)(positions & 64) != 0) {
                        difficulty = 50;
                        goto L38_l;
                    }
                    if ((s8)(positions & 32) != 0) {
                        difficulty = 70;
                        goto L38_l;
                    }
                    if ((s8)(positions & 24) == 0) {
                        difficulty = 50;
                        goto L38_l;
                    }
                } else {
                    if (position == 4) {
                        if ((s8)(positions & 64) != 0) {
                            difficulty = 40;
                            goto L38_l;
                        }
                        if ((s8)(positions & 32) != 0) {
                            difficulty = 40;
                            goto L38_l;
                        }
                        if ((s8)(positions & 16) == 0) {
                            difficulty = (s8)(positions & 8) != 0 ? 100 : 120;
                            goto L38_l;
                        }
                    } else if (position == 2) {
                        if ((s8)(positions & 64) != 0) {
                            difficulty = 30;
                            goto L38_l;
                        }
                        if ((s8)(positions & 32) != 0) {
                            difficulty = 50;
                            goto L38_l;
                        }
                        if ((s8)(positions & 16) == 0) {
                            difficulty = (s8)(positions & 8) != 0 ? 120 : 130;
                            goto L38_l;
                        }
                    }
                    difficulty = 60;
                    goto L38_l;
                }
                difficulty = 130;
            }
        }
    }
L38_l:;
    ;
    age = *(s8 *)&person->year_of_birth;
    if (age < 17) {
        score = difficulty + 50;
    } else if (age < 19) {
        score = difficulty + 40;
    } else if (age < 22) {
        score = difficulty + 30;
    } else if (age < 23) {
        score = difficulty - 20;
    } else {
        score = difficulty - 60;
    }
    chance = score + ((T *)this)->get_position_aptitude((s32)person, position) * 2 - 20;
    if (improving != 0) {
        if (chance > 150) {
            *(s8 *)(record + 7) = 5;
            return;
        }
        if (chance > 120) {
            *(s8 *)(record + 7) = 7;
            return;
        }
        if (chance > 90) {
            *(s8 *)(record + 7) = 10;
            return;
        }
        if (chance > 60) {
            *(s8 *)(record + 7) = 20;
            return;
        }
        if (chance > 40) {
            *(s8 *)(record + 7) = 30;
            return;
        }
        if (chance > 20) {
            *(s8 *)(record + 7) = 40;
            return;
        }
        *(s8 *)(record + 7) = 80;
        return;
    }
    if (chance > 150) {
        *(s8 *)(record + 7) = -80;
        return;
    }
    if (chance > 120) {
        *(s8 *)(record + 7) = -40;
        return;
    }
    if (chance > 90) {
        *(s8 *)(record + 7) = -30;
        return;
    }
    if (chance > 60) {
        *(s8 *)(record + 7) = -20;
        return;
    }
    if (chance > 40) {
        *(s8 *)(record + 7) = -10;
        return;
    }
    if (chance > 20) {
        *(s8 *)(record + 7) = -7;
        return;
    }
    *(s8 *)(record + 7) = -5;
}
