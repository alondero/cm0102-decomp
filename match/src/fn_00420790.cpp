#include "match.h"

extern "C" u8 staff_records[];  // g_00dd7f00
#pragma pack(push, 1)
struct Man { s32 id; u8 p[51]; s8 kind; u8 q[3]; };
#pragma pack(pop)
#pragma pack(push, 1)
struct T {
    u8 p0[4]; s32 club; u8 p1[54]; s16 count; u8 p2[113]; Man *men;
    s32 fn_00420790(s32, s8, s8, s32, s32, s32);  // award_placing_news
    void record_league_title(s32, s32);  // fn_00868c50
    void record_promotion(s32, s32, s8);  // fn_00869480
    void record_relegation(s32, s32);  // fn_0086a1c0
    void record_individual_award(s32, s32, s16, s32, s8);  // fn_0086bdd0
};
#pragma pack(pop)

s32 T::fn_00420790(s32 club_2, s8 round, s8 stage, s32 prize, s32 match, s32 extra)
{
    if (stage == -1) {
        if (round == 5) {
            ((T *)*(s32 *)staff_records)->record_league_title(club_2, *(s32 *)(((s32)this) + 4));
            return 0;
        }
        if (round == 0) {
            ((T *)*(s32 *)staff_records)->record_promotion(club_2, *(s32 *)(((s32)this) + 4), 100);
            return 0;
        }
        if (round == 1) {
            ((T *)*(s32 *)staff_records)->record_individual_award(club_2, *(s32 *)(((s32)this) + 4), 0, 160, 45);
            return 0;
        }
        if (round == 3) {
            ((T *)*(s32 *)staff_records)->record_relegation(club_2, *(s32 *)(((s32)this) + 4));
            return 0;
        }
    } else {
        if (stage < 3) {
            return -1;
        }
        if (stage == 3) {
            for (s32 i = 0; i < count; i++) {
                if (men[i].id == club_2) {
                    if (round != 0) {
                        men[i].kind = -1;
                        return -1;
                    }
                    ((T *)*(s32 *)staff_records)->record_promotion(club_2, *(s32 *)(((s32)this) + 4), 50);
                    men[i].kind = 0;
                }
            }
            return 0;
        } else {
            if (stage == 4) {
                if (*(s32 *)(club_2 + 87) != *(s32 *)(((s32)this) + 4)) {
                    return -1;
                }
                if (round == 1) {
                    if (*(s16 *)(match + 52) == 2) {
                        for (s16 j = 0; j < count; j++) {
                            if (men[j].id == club_2) {
                                men[j].kind = -2;
                                return 0;
                            }
                        }
                        return 0;
                    }
                } else {
                    if (round == 2 || round == -1) {
                        for (s16 k = 0; k < count; k++) {
                            if (men[k].id == club_2) {
                                men[k].kind = 3;
                                break;
                            }
                        }
                        ((T *)*(s32 *)staff_records)->record_relegation(club_2, *(s32 *)(((s32)this) + 4));
                    }
                }
            }
        }
    }
    return 0;
}
