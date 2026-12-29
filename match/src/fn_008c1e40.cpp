#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 g_00de1f54[];
struct T {
    s32 add_contract_offer(s32, s32, s32, u8, s32, s32, s32);  // fn_004cc490
    s32 offer_new_contract(s32, s32, s32, s32, s32, s32, s32);  // fn_004cda70
    void update_shortlist_entry(s32, s32, s32, s8);  // fn_00843e10
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    s32 cancel_offer(s32, s32, s32);  // fn_008bfcb0
    u32 offer_contract_to_player(s32, s32, u32);  // fn_008c1e40
    s32 remove_player_from_offers(s32, s32, s32, s32);  // fn_008c41c0
};

u32 T::offer_contract_to_player(s32 club, s32 person, u32 offer_ref)
{
    s32 self = (s32)this;
    Search search;
    if (((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, club, (u32)(u8 *)&search, *(s32 *)(*(s32 *)&offer_ref + 32), 0, 0x3ff00000, 2) == 0) {
        s32 offer = *(s32 *)&offer_ref;
        if (*(s32 *)person == *(s32 *)(offer + 12)) {
            s32 competitor = ((T *)*(s32 *)(self + 2134))->find_shortlist_slot(club, person, *(s8 *)(offer + 17) != 11, 0);
            if (competitor != 0) {
                ((T *)*(s32 *)(self + 2134))->update_shortlist_entry(person, club, 1, (s8)(*(s8 *)competitor != 11));
            }
            return ((T *)self)->cancel_offer((u32)&offer_ref, 0, 22);
        }
        *(s32 *)(offer + 27) += *(s32 *)(person + 82);
        return ((T *)*(s32 *)g_00de1f54)->remove_player_from_offers(person, *(s32 *)&offer_ref, 1, 22);
    }
    return ((T *)*(s32 *)contract_manager_2)->add_contract_offer((u32)(u8 *)&search, *(s32 *)(*(s32 *)&offer_ref + 32), *(s32 *)(*(s32 *)&offer_ref + 36), 11, 0, 1, 0);
}
