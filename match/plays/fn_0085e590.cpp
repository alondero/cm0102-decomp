#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

void StaffContracts::set_loan_contract(Person *person, Club *club, Date *end_date, s8 wage_percent, s8 non_promotion, s8 minimum_fee)
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    s32 self = (s32)this;
    Nation *nation;
    Person *current;
    Club *club_2;
    current = contract_manager_2->find_contract(person);
    if (current == 0) {
        REPORT_ERROR(staff_contracts_source, 245);
        return;
    }
    *(s32 *)self = *(s32 *)person;
    club_2 = (Club *)*(s32 *)club;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 4) = (s32)club_2;
    *(s32 *)(self + 12) = (s32)current->common_name * wage_percent / 100;
    ((T *)(self + 37))->copy_date((u32)frame.text, (u32)&game_date);
    ((T *)(self + 45))->copy_date((u32)frame.text, (s32)end_date);
    s32 value = *(s32 *)self;
    s8 value_2 = *(s8 *)(self + 53) & 198 | 6;
    *(s32 *)(self + 54) = *(s32 *)(self + 12);
    *(s8 *)(self + 53) = value_2;
    s32 value_3 = value * 5;
    *(s8 *)(self + 58) = 0;
    *(s8 *)(self + 73) = 0;
    s32 value_4 = value + value_3 * 2;
    *(s32 *)(self + 74) = -1;
    *(s8 *)(self + 68) = 0;
    *(s8 *)(self + 78) = 0;
    *(s32 *)(self + 69) = 0;
    clear_person_links((Person *)(*(s32 *)g_00ae23bc + value_4 * 10));
    *(s32 *)(self + 64) = 0;
    *(s8 *)(self + 78) = 4;
    *(s8 *)(self + 63) = 0;
    *(s8 *)(self + 62) = 0;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s8 ability = ((PlayerStats *)player_stats)->get_language_level(person, club, nation->first_language, 0);
            s32 value_5 = 10;
            if (ability <= 10) {
                value_5 = ability;
            }
            ((Bits0_4 *)(self + 79))->field = value_5;
        }
    }
    *(s16 *)(self + 59) = 0;
    *(s8 *)(self + 28) = 0;
    *(s8 *)(self + 29) = 0;
    *(s8 *)(self + 30) = 0;
    *(s8 *)(self + 31) = 0;
    *(s8 *)(self + 32) = 0;
    *(s32 *)(self + 16) = -1;
    *(s32 *)(self + 20) = -1;
    *(s32 *)(self + 24) = -1;
    *(s32 *)(self + 33) = 0;
    *(s8 *)(self + 28) = non_promotion;
    *(s8 *)(self + 29) = minimum_fee;
}
