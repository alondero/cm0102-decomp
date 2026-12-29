#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void BraChampCup::pick_qualifying_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club[200];
    s32 *count;
    s32 entrant_clubs;
    char *entrant_clubs_2;
    Club *entrant_clubs_3;
    Club *club_2;
    Nation *nation;
    char *result;
    Club *clubs_2;
    Competition *reserve_division;
    s32 club_count_2 = club_count;
    s16 count_2 = 0;
    count_2 = 0;
    clubs_2 = clubs;
    for (s16 i = 0; i < club_count_2; i++, clubs_2 += 1) {
        if (count_2 >= 200) {
            break;
        }
        reserve_division = clubs_2->reserve_division;
        if (reserve_division != 0) {
            s32 value = *(s32 *)reserve_division;
            if (value != g_009cf9c0 && value != g_009cf998) {
                if (value != g_009cf9c8 && value != g_009cf9b4 && value != g_009cf9d4 && value != g_009cf994 && value != g_009cf9a4 && value != g_009cf9d0 && value != g_009cf9bc && value != g_009cf9dc && value != g_009cf9b0 && value != g_009cf9e4) {
                    continue;
                }
            }
            club[count_2] = clubs_2;
            count_2++;
        }
    }
    s32 count_3 = count_2;
    here::fn_00945333((u32)club, count_3, 4, (u32)compare_club_reputation_nulls_last);
    this->field_4b = -1;
    this->field_38 = 9;
    this->field_36 = 9;
    result = (char *)absolute_value(6, 9);
    this->entrant_clubs = result;
    if (result == 0) {
        REPORT_ERROR(bra_champ_cup_source, 983);
        return;
    }
    entrant_clubs_3 = clubs;
    club_2 = entrant_clubs_3;
    for (s16 j = 0; j < club_count; j = j + 1, club_2 = club_2 + 1) {
        nation = club_2->nation;
        if (nation != 0 && *(s32 *)nation == g_009cf260) {
            if (strcmp(club_2->name, g_0098a398) == 0) {
                *(s32 *)this->entrant_clubs = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, g_0098a380) == 0) {
                *(s32 *)this->entrant_clubs = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, g_0098a364) == 0) {
                *(s32 *)(this->entrant_clubs + 6) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, g_0098a344) == 0) {
                *(s32 *)(this->entrant_clubs + 12) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, g_0098a328) == 0) {
                *(s32 *)(this->entrant_clubs + 18) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, g_0098a304) == 0) {
                *(s32 *)(this->entrant_clubs + 24) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, g_0098a2e4) == 0) {
                *(s32 *)(this->entrant_clubs + 30) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, g_0098a2c8) == 0) {
                *(s32 *)(this->entrant_clubs + 36) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, g_0098a2a8) == 0) {
                *(s32 *)(this->entrant_clubs + 42) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, g_0098a294) == 0) {
                *(s32 *)(this->entrant_clubs + 48) = (s32)entrant_clubs_3;
            }
        }
        entrant_clubs_3++;
    }
    entrant_clubs_2 = this->entrant_clubs;
    s16 count_4 = 0;
    while (count_4 < 9) {
        if (*(s32 *)((s32)entrant_clubs_2 + count_4 * 6) == 0) {
            break;
        }
        count_4++;
    }
    if (count_4 != 9 && count_2 > 0) {
        count = (s32 *)club;
        do {
            s32 value_2 = *count;
            s32 value_3 = *(s32 *)*(s32 *)(value_2 + 96);
            if (value_3 == g_009cf9c0) {
                s32 entrant_clubs_4 = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs_4 + 48) == 0) {
                    *(s32 *)(entrant_clubs_4 + 48) = value_2;
                }
            } else if (value_3 == g_009cf998) {
                s32 entrant_clubs_5 = (s32)this->entrant_clubs;
                if (*(s32 *)entrant_clubs_5 == 0) {
                    *(s32 *)entrant_clubs_5 = value_2;
                }
            } else if (value_3 == g_009cf9c8) {
                s32 entrant_clubs_6 = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs_6 + 36) == 0) {
                    *(s32 *)(entrant_clubs_6 + 36) = value_2;
                }
            } else if (value_3 == g_009cf9b4) {
                entrant_clubs = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs + 6) == 0) {
                    *(s32 *)(entrant_clubs + 6) = value_2;
                }
            } else if (value_3 == g_009cf9d4) {
                s32 entrant_clubs_7 = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs_7 + 30) == 0) {
                    *(s32 *)(entrant_clubs_7 + 30) = value_2;
                }
            } else if (value_3 == g_009cf994) {
                s32 entrant_clubs_8 = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs_8 + 0) == 0) {
                    *(s32 *)(entrant_clubs_8 + 0) = value_2;
                }
            } else if (value_3 == g_009cf9a4) {
                s32 entrant_clubs_9 = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs_9 + 0) == 0) {
                    *(s32 *)(entrant_clubs_9 + 0) = value_2;
                }
            } else if (value_3 == g_009cf9d0) {
                s32 entrant_clubs_10 = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs_10 + 42) == 0) {
                    *(s32 *)(entrant_clubs_10 + 42) = value_2;
                }
            } else if (value_3 == g_009cf9bc) {
                s32 entrant_clubs_11 = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs_11 + 12) == 0) {
                    *(s32 *)(entrant_clubs_11 + 12) = value_2;
                }
            } else if (value_3 == g_009cf9dc) {
                s32 entrant_clubs_12 = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs_12 + 18) == 0) {
                    *(s32 *)(entrant_clubs_12 + 18) = value_2;
                }
            } else if (value_3 == g_009cf9b0) {
                entrant_clubs = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs + 6) == 0) {
                    *(s32 *)(entrant_clubs + 6) = value_2;
                }
            } else if (value_3 == g_009cf9e4) {
                s32 entrant_clubs_13 = (s32)this->entrant_clubs;
                if (*(s32 *)(entrant_clubs_13 + 24) == 0) {
                    *(s32 *)(entrant_clubs_13 + 24) = value_2;
                }
            }
            count++;
            count_3--;
        } while (count_3 != 0);
    }
}
