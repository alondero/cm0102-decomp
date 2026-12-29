#include "game.h"
struct T {
    u8 get_language_level(s32, s32, s8, s32);  // fn_007c6830
};
struct Bits0_4 {
    u8 field : 4;
};
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u8 T::get_language_level(s32 person, s32 club, s8 language, s32 use_contract)
{
    u8 text[8];
    char *list;
    Nation *nation;
    Nation *nation_2;
    Nation *nation_3;
    Club *contract;
    Club *club_2;
    if (person != 0 && *(s32 *)person >= person_count) {
        if (*(s8 *)(*(s32 *)(person + 26) + 119) == language) {
            return 10;
        }
        return 0;
    }
    if (use_contract != 0) {
        contract = (Club *)contract_manager_2->find_contract_with_club((Person *)person, (Club *)club);
        if (contract != 0) {
            club_2 = (Club *)*(s32 *)(person + 57);
            if (club_2 != 0 && *(s32 *)(club + 83) == (s32)club_2->nation) {
                return ((Bits0_4 *)(s32)&contract->short_name[23])->field;
            }
        }
    }
    if (club != 0) {
        nation_2 = (Nation *)*(s32 *)(club + 83);
        if (nation_2 != 0) {
            s8 club_language = nation_2->first_language;
            if (*(s8 *)(*(s32 *)(person + 26) + 119) == club_language) {
                return 10;
            }
            nation_3 = (Nation *)*(s32 *)(person + 30);
            if (nation_3 != 0 && nation_3->first_language == club_language) {
                return 10;
            }
        }
    }
    if (*(s8 *)(*(s32 *)(person + 26) + 119) != language) {
        nation = (Nation *)*(s32 *)(person + 30);
        if (nation == 0 || nation->first_language != language) {
            list = (char *)*(s32 *)((s32)this + 60);
            if (list == 0) {
                return 0;
            }
            *(s32 *)text = *(s32 *)person;
            *(s8 *)&text[4] = language;
            s32 found = here::fn_00946464((u32)text, (s32)list, *(s32 *)((s32)this + 68), 6, (u32)compare_language_records);
            if (found != 0) {
                return *(s8 *)(found + 5);
            }
            return 0;
        }
    }
    return 10;
}
