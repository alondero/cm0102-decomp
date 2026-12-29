#include "match.h"

extern "C" u8 staff_records[];  // g_00dd7f00
#pragma pack(push, 1)
struct E { s32 id; u8 pad[51]; s8 f55; u8 pad2[3]; };
#pragma pack(pop)
#pragma pack(push, 1)
struct T {
    u8 p0[62]; s16 n; u8 p1[113]; E *items;
    s32 fn_00576c50(s32, s8, s8, s32, s32, s32);  // award_club_outcome
    void record_league_title(s32, s32);  // fn_00868c50
    void record_promotion(s32, s32, s8);  // fn_00869480
    void record_relegation(s32, s32);  // fn_0086a1c0
    void record_individual_award(s32, s32, s16, s32, s8);  // fn_0086bdd0
};
#pragma pack(pop)

s32 T::fn_00576c50(s32 club, s8 stage, s8 event, s32 flag_out, s32 param_a, s32 param_b)
{
    s32 self = (s32)this;
    if (event == -1) {
        if (stage == 5) {
            ((T *)*(s32 *)staff_records)->record_league_title(club, *(s32 *)(self + 4));
            return 0;
        }
        if (stage == 0) {
            ((T *)*(s32 *)staff_records)->record_promotion(club, *(s32 *)(self + 4), 100);
            return 0;
        }
        if (stage == 1) {
            ((T *)*(s32 *)staff_records)->record_individual_award(club, *(s32 *)(self + 4), 160, 130, 30);
            return 0;
        }
        if (stage == 3) {
            ((T *)*(s32 *)staff_records)->record_relegation(club, *(s32 *)(self + 4));
            return 0;
        }
    } else {
        for (s32 i = 0; i < n; i++) {
                if (items[i].id == club) {
                    if (stage == 1) {
                        ((T *)*(s32 *)staff_records)->record_promotion(club, *(s32 *)(self + 4), 50);
                        items[i].f55 = 0;
                        *(s8 *)flag_out = 1;
                        return 0;
                    }
                    if (stage == 0) {
                        ((T *)*(s32 *)staff_records)->record_individual_award(club, *(s32 *)(self + 4), 160, 150, 15);
                    } else {
                        if (stage == -1 || stage == 2) {
                            items[i].f55 = -2;
                            return 0;
                        }
                    }
                }
        }
    }
    return 0;
}
