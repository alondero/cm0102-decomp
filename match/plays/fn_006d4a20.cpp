#include "game.h"
extern "C" s32 g_00ae2c74;

void MatchEng::record_referee_rating()
{
    u8 match_report[8];
    s32 value;
    s32 value_2;
    s8 rating;
    s16 value_3;
    s8 fouls;
    s8 yellow_cards;
    Friendly *friendly;
    Club *disliked_club;
    Preferences *fixture;
    s32 referee;
    referee = this->field_f5b6;
    if (referee != 0 && *(s32 *)referee != -1) {
        fixture = this->fixture;
        if (fixture != 0) {
            disliked_club = fixture->disliked_clubs[1];
            if (disliked_club != 0) {
                friendly = (Friendly *)(g_00ae2c74);
                if (friendly == 0 || friendly->is_friendly_club_valid((s32)disliked_club) == 0) {
                    yellow_cards = this->field_f601 + this->field_f5cb;
                    fouls = this->field_f602 + this->field_f5cc;
                    value_3 = this->field_f5ba;
                    *(s8 *)&match_report[4] = yellow_cards;
                    rating = value_3 / 1000;
                    *(s8 *)&match_report[5] = fouls;
                    *(s8 *)&match_report[6] = rating;
                    if (yellow_cards > 2) {
                        rating -= 2;
                    } else if (yellow_cards > 1) {
                        rating--;
                    } else if (yellow_cards == 0) {
                        rating++;
                    } else {
                        goto L13_l;
                    }
                    *(s8 *)&match_report[6] = rating;
                L13_l:;
                    ;
                    if (fouls > 5) {
                        rating--;
                    } else if (fouls < 3) {
                        rating++;
                    } else {
                        goto L18_l;
                    }
                    *(s8 *)&match_report[6] = rating;
                L18_l:;
                    ;
                    if (rating < 4) {
                        if (random_below(500) != 0) {
                            *(s8 *)&match_report[6] = 4;
                            goto L30_l;
                        }
                        rating = *(s8 *)&match_report[6];
                    }
                    if (rating > 8) {
                        if (random_below(25) != 0) {
                            *(s8 *)&match_report[6] = 8;
                            goto L30_l;
                        }
                        rating = *(s8 *)&match_report[6];
                    }
                    if (rating < 1) {
                        *(s8 *)&match_report[6] = 1;
                    } else if (rating > 10) {
                        *(s8 *)&match_report[6] = 10;
                    }
                L30_l:;
                    ;
                    value_2 = this->field_f5b6;
                    if (value_2 != 0) {
                        value = *(s32 *)value_2;
                    } else {
                        value = -1;
                    }
                    *(s32 *)match_report = value;
                    officials_2->record_official_match((u32)match_report);
                }
            }
        }
    }
}
