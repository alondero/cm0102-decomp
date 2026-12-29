#include "game.h"
struct T {
    s32 move_club_to_division(s32, s32, s32);  // fn_006830b0
};
extern "C" s32 g_00adadfc;

u32 League::apply_promotion_and_relegation()
{
    BelThird *third_league;
    s32 *stages;
    Competition *competition;
    Club *club;
    third_league = (BelThird *)*(s32 *)(g_00adadfc + BELGIAN_THIRD_DIVISION * 4);
    stages = (s32 *)third_league->stages;
    s32 playoff = stages[9];
    s32 second_table = *stages;
    for (s16 i = 0; i < *(s16 *)(playoff + 62); i++) {
        s32 value = *(s32 *)(playoff + 167) + i * 6;
        if (*(s8 *)(value + 5) == 1) {
            club = (Club *)*(s32 *)value;
            competition = third_league->competition;
            if (club->division != competition) {
                ((T *)this)->move_club_to_division((s32)club, (s32)competition, 1);
            }
        }
    }
    for (s16 j = 0; j < third_league->team_count; j++) {
        s32 value_2 = third_league->field_b1;
        s32 value_3 = j * 59;
        s32 value_4 = value_2 + value_3;
        if (*(s8 *)(value_2 + value_3 + 55) == 3) {
            relegate_club((Club *)*(s32 *)value_4, &competitions[BELGIAN_FOURTH_DIVISION_A], 1);
        }
        s32 value_5 = *(s32 *)(second_table + 177);
        s32 value_6 = value_5 + value_3;
        if (*(s8 *)(value_5 + value_3 + 55) == 3) {
            relegate_club((Club *)*(s32 *)value_6, &competitions[BELGIAN_FOURTH_DIVISION_B], 1);
        }
    }
    ((T *)this)->move_club_to_division((s32)&clubs[third_league->finalist_a], (s32)&competitions[BELGIAN_THIRD_DIVISION], 1);
    ((T *)this)->move_club_to_division((s32)&clubs[third_league->finalist_b], (s32)&competitions[BELGIAN_THIRD_DIVISION], 1);
    ((T *)this)->move_club_to_division((s32)&clubs[third_league->field_f6], (s32)&competitions[BELGIAN_THIRD_DIVISION], 1);
    return ((T *)this)->move_club_to_division((s32)&clubs[third_league->field_fa], (s32)&competitions[BELGIAN_THIRD_DIVISION], 1);
}
