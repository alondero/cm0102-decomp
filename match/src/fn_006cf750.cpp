#include "game.h"

void MatchEng::record_possession_square(s8 team, s8 add_entry)
{
    s8 period;
    s8 *pointer;
    s16 period_end_clock = this->period_end_clock;
    if (period_end_clock == 495) {
        period = 0;
    } else {
        period = period_end_clock != 990 ? 2 : 1;
    }
    this->field_214[period]++;
    this->field_21a++;
    if (add_entry != 0) {
        s8 value = this->field_8e9b;
        this->field_1fe -= *(s8 *)(value + (s32)this + 10);
        pointer = (s8 *)(value + (s32)this);
        s32 value_2 = this->field_8f12;
        this->field_208 -= pointer[65];
        this->field_212 -= pointer[120];
        this->field_8f12 = value_2 - pointer[36177];
        this->field_8f26 -= pointer[36232];
        this->field_8f3a -= pointer[36287];
        this->field_8f4e -= pointer[36342];
        this->field_8f62 -= pointer[36397];
        this->field_8f76 -= pointer[36452];
        pointer[36177] = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8d88) = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8dbf) = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8df6) = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8e2d) = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8e64) = 0;
        s8 ball_row = this->ball_row;
        if (ball_row <= 3) {
            if (team == 0) {
                this->field_8f52[period]++;
                this->field_8f5e++;
                this->field_8f62++;
                *(s8 *)(this->field_8e9b + (s32)this + 0x8e2d) = 1;
            } else {
                if (team == 1) {
                    this->field_8f16[period]++;
                    this->field_8f22++;
                    this->field_8f26++;
                    *(s8 *)(this->field_8e9b + (s32)this + 0x8d88) = 1;
                }
            }
            this->team_strengths[period + 6] += 1;
            this->field_1fc++;
            this->field_1fe++;
            *(s8 *)(this->field_8e9b + (s32)this + 10) = 1;
            *(s8 *)(this->field_8e9b + (s32)this + 65) = 0;
            *(s8 *)(this->field_8e9b + (s32)this + 120) = 0;
        } else {
            if (ball_row < 8) {
                if (team == 0) {
                    this->field_8f2a[period]++;
                    this->field_8f36++;
                    this->field_8f3a++;
                    *(s8 *)(this->field_8e9b + (s32)this + 0x8dbf) = 1;
                } else {
                    if (team == 1) {
                        this->field_8f3e[period]++;
                        this->field_8f4a++;
                        this->field_8f4e++;
                        *(s8 *)(this->field_8e9b + (s32)this + 0x8df6) = 1;
                    }
                }
                this->field_200[period]++;
                this->field_206++;
                this->field_208++;
                *(s8 *)(this->field_8e9b + (s32)this + 10) = 0;
                *(s8 *)(this->field_8e9b + (s32)this + 65) = 1;
                *(s8 *)(this->field_8e9b + (s32)this + 120) = 0;
            } else {
                if (team == 0) {
                    this->field_8f02[period]++;
                    this->field_8f0e++;
                    this->field_8f12++;
                    *(s8 *)(this->field_8e9b + (s32)this + 0x8d51) = 1;
                } else {
                    if (team == 1) {
                        this->field_8f66[period]++;
                        this->field_8f72++;
                        this->field_8f76++;
                        *(s8 *)(this->field_8e9b + (s32)this + 0x8e64) = 1;
                    }
                }
                this->field_20a[period]++;
                this->field_210++;
                this->field_212++;
                *(s8 *)(this->field_8e9b + (s32)this + 10) = 0;
                *(s8 *)(this->field_8e9b + (s32)this + 65) = 0;
                *(s8 *)(this->field_8e9b + (s32)this + 120) = 1;
            }
        }
        this->field_8e9b++;
        if (this->field_8e9b >= 55) {
            this->field_8e9b = 0;
            return;
        }
    } else {
        if (team != -1) {
            s8 ball_row_2 = this->ball_row;
            if (ball_row_2 <= 3) {
                if (team == 0) {
                    this->field_8f52[period]++;
                    this->field_8f5e++;
                } else if (team == 1) {
                    this->field_8f16[period]++;
                    this->field_8f22++;
                }
                this->team_strengths[period + 6] += 1;
                this->field_1fc++;
            } else if (ball_row_2 < 8) {
                if (team == 0) {
                    this->field_8f2a[period]++;
                    this->field_8f36++;
                } else if (team == 1) {
                    this->field_8f3e[period]++;
                    this->field_8f4a++;
                }
                this->field_200[period]++;
                this->field_206++;
            } else {
                if (team == 0) {
                    this->field_8f02[period]++;
                    this->field_8f0e++;
                } else if (team == 1) {
                    this->field_8f66[period]++;
                    this->field_8f72++;
                }
                this->field_20a[period]++;
                this->field_210++;
            }
        }
    }
}
