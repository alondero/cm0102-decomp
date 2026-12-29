#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    s16 fn_004b0870(s32);
}

s8 BrazilRules::is_transfer_blocked_european_awards(Person *person, s32 offer)
{
    if ((person == 0 || *(s32 *)person < person_count) && *(s8 *)&person->year_of_birth >= 20) {
        s32 competition = *(s32 *)*(s32 *)(offer + 20);
        if (competition == EUROPEAN_SUPER_CUP) {
            return get_signing_block_reason(person, (Preferences *)offer);
        }
        if (competition != INTER_TOTO_CUP && competition != UEFA_CUP && competition != EUROPEAN_CHAMPIONS_CUP && competition != EUROPEAN_CUP_WINNERS_CUP) {
            return get_signing_block_reason(person, (Preferences *)offer);
        }
        if (*(s16 *)(*(s32 *)(g_00adadfc + competition * 4) + 64) != *(u16 *)squad_numbers) {
            return get_signing_block_reason(person, (Preferences *)offer);
        }
        if (competition == INTER_TOTO_CUP) {
            if (here::fn_004b0870(*(s16 *)(offer + 48)) != 150) {
                return get_signing_block_reason(person, (Preferences *)offer);
            }
        } else if (here::fn_004b0870(*(s16 *)(offer + 48)) == 230 || here::fn_004b0870(*(s16 *)(offer + 48)) == 160) {
            return 0;
        }
        if ((s8)(person->squad_selected_for - 2) != 0) {
            return 8;
        }
        return 0;
    }
    return get_signing_block_reason(person, (Preferences *)offer);
}
