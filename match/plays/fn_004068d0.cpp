#include "game.h"
extern "C" s32 g_00adadfc;
SLOT(13, V34_0, void, (s32));
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::rank_promotion_candidates()
{
    u8 whole_frame[512];
    Club **club_list;
    Club *clubs_2;
    Competition *division;
    s32 league = *(s32 *)(g_00adadfc + ARGENTINE_SECOND_DIVISION * 4);
    s32 count = 0;
    ((V34_0 *)league)->call(1);
    club_list = (Club **)allocate(160);
    if (club_list == 0) {
        REPORT_ERROR(arg_prm_source, 1208);
        return;
    }
    clubs_2 = clubs;
    s32 club_index = 0;
    if (club_count > 0) {
        do {
            if ((s16)count >= 40) {
                break;
            }
            division = clubs_2->division;
            if (division != 0 && clubs_2->nation != 0 && clubs_2->reserve_division != 0 && *(s32 *)division == ARGENTINE_THIRD_DIVISION) {
                club_list[(s16)count++] = clubs_2;
            }
            club_index++;
            clubs_2++;
        } while (club_index < club_count);
        if ((s16)count != 0) {
            here::fn_004afbd0((s32)club_list, count, 6);
            s8 relegated = 0;
            relegated = 0;
            for (s32 index = 0; index < *(s16 *)(league + 62); index++) {
                if (relegated >= 4) {
                    break;
                }
                s32 value = *(s32 *)(league + 177);
                s32 value_2 = value + index * 59;
                if (*(s8 *)(value + index * 59 + 55) == 3) {
                    relegated++;
                    relegate_club((Club *)*(s32 *)value_2, &competitions[ARGENTINE_THIRD_DIVISION], 1);
                }
            }
            for (s32 i = 0; i < (s16)count; i = i + 1, club_list = club_list + 1) {
                if (relegated == 0) {
                    break;
                }
                move_club_to_division(*club_list, &competitions[ARGENTINE_SECOND_DIVISION], 1);
                relegated--;
                *club_list = 0;
            }
            return;
        }
    }
    free_memory((s32)club_list);
}
