#include "game.h"
extern "C" u8 g_00adadfc[];
#pragma pack(push, 1)
struct E { s32 id; u8 pad[51]; s8 f55; u8 pad2[3]; };
#pragma pack(pop)

s32 HolFirst::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 round, s32 fixture, s32 extra)
{
    HolFirst *hol_first;
    hol_first = (HolFirst *)((s32 *)*(s32 *)g_00adadfc)[DUTCH_KPN_TELECOMPETITION];
    if (stage == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
        } else {
            if (outcome == 0) {
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
            if (outcome == 1) {
                staff_records->record_individual_award(club, this->competition, 160, 0, 40);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_relegation(club, this->competition);
                return 0;
            }
        }
    } else {
        if (stage < 4) {
            if (outcome == 1) {
                staff_records->record_individual_award(club, this->competition, 160, 0, 40);
            }
            return -1;
        }
        if (stage == 4 || stage == 5) {
            if (*(s32 *)club->division == DUTCH_TOTO_DIVISION) {
                s32 unused = this->team_count;
                for (s32 i = 0; i < this->team_count; i++) {
                    if ((*(E **)(s32)&this->table)[i].id == (s32)club) {
                        if (outcome == 0) {
                            staff_records->record_promotion(club, this->competition, 50);
                            (*(E **)(s32)&this->table)[i].f55 = 0;
                            return DUTCH_TOTO_DIVISION;
                        }
                        if (outcome == -2) {
                            (*(E **)(s32)&this->table)[i].f55 = -2;
                            return -1;
                        }
                    }
                }
            }
            for (s32 j = 0; j < hol_first->team_count; j++) {
                if ((*(E **)(s32)&hol_first->table)[j].id == (s32)club) {
                    if (outcome == 0) {
                        (*(E **)(s32)&hol_first->table)[j].f55 = -2;
                        return DUTCH_KPN_TELECOMPETITION;
                    }
                    if (outcome == -2) {
                        staff_records->record_relegation(club, this->competition);
                        (*(E **)(s32)&hol_first->table)[j].f55 = 3;
                        return DUTCH_KPN_TELECOMPETITION;
                    }
                }
            }
        }
    }
    return 0;
}
