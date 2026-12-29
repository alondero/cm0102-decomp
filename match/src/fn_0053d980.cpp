#include "game.h"
struct Words2 {
    u32 at[2];
};

u32 is_foreign_player(Person *person, Nation *nation, s32 apply_exemptions)
{
    char text[8];
    char unused[8];
    Person *contract;
    if (nation == 0) {
        return 1;
    }
    if (person->nation != nation && person->second_nation != nation) {
        if (apply_exemptions == 0) {
            return 1;
        }
        if (*(s32 *)nation == g_009cf2e4 || *(s32 *)nation == g_009cf45c || *(s32 *)nation == g_009cf510 || *(s32 *)nation == g_009cf3e4 || *(s32 *)nation == g_009cf2dc) {
            if (*(s32 *)person->nation == g_009cf2e4 || *(s32 *)person->nation == g_009cf45c || *(s32 *)person->nation == g_009cf510 || *(s32 *)person->nation == g_009cf2dc || *(s32 *)person->nation == g_009cf3e4 || person->second_nation != 0 && (*(s32 *)person->second_nation == g_009cf2e4 || *(s32 *)person->second_nation == g_009cf45c || *(s32 *)person->second_nation == g_009cf510 || *(s32 *)person->second_nation == g_009cf2dc || *(s32 *)person->second_nation == g_009cf3e4)) {
                return 0;
            }
        }
        if ((person->nation == 0 || *(s32 *)nation != g_009cf224 && *(s32 *)nation != g_009cf3f4 || *(s32 *)person->nation != g_009cf224 && *(s32 *)person->nation != g_009cf3f4) && (*(s32 *)nation != g_009cf360 || person->nation == 0 || *(s32 *)person->nation != g_009cf4f0)) {
            if (*(s32 *)nation == g_009cf434 && is_eu_person(person, 0) == 0) {
                contract = contract_manager_2->find_contract(person);
                if (contract != 0) {
                    *(Words2 *)(s32)text = *(Words2 *)&Date(1, 0, 1998, -1);
                    if (date_later((u32)text, (s32)contract + 37) != 0) {
                        return 0;
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
