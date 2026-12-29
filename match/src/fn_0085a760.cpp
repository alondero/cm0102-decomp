#include "game.h"
namespace here {
    s32 fn_0053b620(s8);
}

u8 __stdcall fn_0085a760(s32 person, s32 club)
{
    if (person != 0) {
        if (club != 0) {
            if (*(s32 *)person >= person_count) {
                return *(s8 *)(*(s32 *)(person + 97) + 4);
            }
            s32 contract = (s32)contract_manager_2->find_contract((Person *)person);
            if (contract != 0 && here::fn_0053b620(*(s8 *)(person + 61)) != 0 && (*(s32 *)(contract + 4) == *(s32 *)club || &clubs[*(s32 *)(contract + 4)] == get_linked_club((Club *)club, 0, 1))) {
                return *(s8 *)(contract + 58);
            }
            s32 loan = contract_manager_2->find_second_contract((Person *)person);
            if (loan != 0) {
                if (*(s32 *)(loan + 4) != *(s32 *)club && &clubs[*(s32 *)(loan + 4)] != get_linked_club((Club *)club, 0, 1)) {
                    return 0;
                }
                return *(s8 *)(loan + 58);
            }
        }
    }
    return 0;
}
