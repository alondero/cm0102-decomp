#include "game.h"
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005b91c0_005b9460 : fn_00682200_00682300 { fn_005b91c0_005b9460(s16); virtual ~fn_005b91c0_005b9460(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005b9420_5(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005b9510(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005b9430(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005ba0a0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
void before() {}

fn_005b91c0_005b9460::fn_005b91c0_005b9460(s16 year)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    Club *club[72];
    u8 frame[4];
    char *club_list;
    Club *clubs_2;
    Competition *reserve_division;
    Competition *division;
    Competition *competitions_2;
    *(s16 *)(self + 64) = year;
    s32 competition_id = FRENCH_CFA;
    competitions_2 = competitions;
    s16 count = 0;
    s16 value = 0;
    s16 count_2 = 0;
    s32 offset = competition_id * 3;
    *(s32 *)(self + 44) = 0;
    s32 league_table = offset * 36 + (s32)competitions_2 - competition_id;
    *(s8 *)(self + 80) = -1;
    *(s32 *)(self + 4) = league_table;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 48) = -1;
    if (((FraCup *)self)->set_up_rules_2() == 0) {
        REPORT_ERROR(fra_cfa_source, 64);
        return;
    }
    clubs_2 = clubs;
    s32 value_2 = club_count - nation_count * 2;
    for (s32 i = 0; i < value_2; i++) {
        division = clubs_2->division;
        if (division != 0) {
            s32 value_3 = *(s32 *)division;
            if (value_3 != FRENCH_FIRST_DIVISION && value_3 != FRENCH_SECOND_DIVISION) {
                if (division != 0 && *(s32 *)division == A_LOWER_DIVISION) {
                    reserve_division = clubs_2->reserve_division;
                    if (reserve_division != 0 && *(s32 *)reserve_division == FRENCH_CFA && count_2 < 34) {
                        value = count + 1;
                        club[count] = clubs_2;
                        count_2++;
                        count = value;
                        if (value == 72) {
                            break;
                        }
                    }
                }
            } else {
                club[count++] = clubs_2;
                value = count;
                if (count == 72) {
                    break;
                }
            }
        }
        clubs_2++;
        value = count;
    }
    shuffle_pointers((char *)club, value);
    s32 count_3 = 0;
    club_list = (char *)club;
    while (1) {
        if (((League *)self)->fill_league_clubs(club_list) == 0) {
            REPORT_ERROR(fra_cfa_source, 100);
            return;
        }
        if (((League *)self)->make_fixture_list() == 0) {
            REPORT_ERROR(fra_cfa_source, 107);
            return;
        }
        ((League *)self)->free_table(0);
        count_3++;
        club_list += 72;
        if (count_3 >= 4) {
            break;
        }
    }
}
