#include "game.h"

void ContractManager::raise_happiness_after_playing(Person *person, Club *club, StaffContracts *contract)
{
    double number;
    if (contract != 0 && club != 0 && person != 0 && person->player != 0) {
        double status_gap = (float)(person->player->current_reputation - club->reputation) + (float)*(s8 *)&person->year_of_birth * 417.0 - 11680.0;
        if (status_gap < 0.0) {
            number = status_gap * 6.6e-05;
        } else {
            number = status_gap / 15000.0;
        }
        float divisor = number + 1.0;
        divisor = 0.01 > divisor ? 0.01 : 2.0 < divisor ? 2.0 : divisor;
        s8 boost = (s32)((float)(contract->field_3f + 5) / divisor);
        if (boost > 10) {
            boost = 10;
        }
        s32 value = contract->field_45;
        s8 mood = 100;
        if ((s8)(value & 2) != 0) {
            mood = 50;
        }
        if ((s8)(value & 1) != 0) {
            mood -= 50;
        }
        if (mood >= -50) {
            if ((s8)(value & 8) != 0) {
                mood -= 50;
            }
            if (mood >= -50) {
                if ((s8)(value & 32) != 0) {
                    mood -= 50;
                }
                if (mood >= -50) {
                    if ((s8)(value & 64) != 0) {
                        mood -= 50;
                    }
                    if (mood >= -50) {
                        if ((s8)(value & 128) != 0) {
                            mood -= 50;
                        }
                        if (mood >= -50 && (value & 256) != 0) {
                            mood -= 50;
                        }
                    }
                }
            }
        }
        if (contract->mood + boost > 100) {
            contract->mood = 100;
        } else {
            if (contract->mood + boost < -100) {
                contract->mood = -100;
            } else {
                contract->mood += boost;
            }
        }
        if (contract->mood > mood) {
            contract->mood = mood;
        }
        if (contract->field_49 == 0 && (boost > 5 && contract->mood + boost > 0 || contract->happiness >= -boost + 75)) {
            if ((s8)(value & 4) != 0) {
                contract->clear_complaint(4);
            }
            if ((s8)(*(s8 *)&contract->field_45 & 16) != 0) {
                contract->clear_complaint(16);
            }
        }
        contract->check_transfer_request(0);
    }
}
