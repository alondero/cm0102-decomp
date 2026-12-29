#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
struct T {
    s32 fn_0054c8e0(s32, s32);
};

u32 ContractManager::is_free_to_approach(StaffContracts *offer)
{
    struct Frame {
        char text[8];
        char text_2[8];
    } frame;
    Club *club;
    StaffContracts *contract;
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_2 = (Person *)*(s32 *)g_00ae23bc;
    person = &person_2[(s32)offer->field_0];
    if (person != 0) {
        s32 value = person->id;
        if (value < person_count) {
            s32 value_2 = *(s32 *)(value * 79 + (s32)person_contract_index);
            if (value_2 >= 0) {
                contract = (StaffContracts *)(value_2 * 80 + (s32)this->field_0);
                if (contract != 0) {
                    if ((s8)(*(s8 *)&contract->field_45 & 2) != 0) {
                        return 1;
                    }
                    Club *club_index = contract->club_index;
                    if (offer->club_index != club_index) {
                        return 1;
                    }
                    club = &clubs[(s32)club_index];
                    person_4 = &person_2[(s32)contract->field_0];
                    person_3 = person_4;
                    if (person_4->player == 0 && person_3->non_player != 0) {
                        return 1;
                    }
                    if (((Bits0_6 *)&offer->contract_type)->field != 0 && contract->field_49 == 0 && has_contract_status_flags(person_3, 0) == 0 && (s8)(contract->squad_status & 240) != 112) {
                        s8 age = *(s8 *)&person_3->year_of_birth;
                        if (age < 25 && ((Bits0_4 *)(person_3->id * 79 + (s32)person_contract_index + 11))->field == 0) {
                            s32 value_3 = contract->field_45;
                            if ((s8)(value_3 & 253) == 0 && (value_3 & 256) == 0) {
                                return 1;
                            }
                        }
                        if (contract->wants_to_leave() == 0 && (s8)(contract->flags & 8) == 0) {
                            if (age > 23 && contract->field_3f < 3 && contract->happiness < -50 && club->manager != 0) {
                                s32 value_4 = ((T *)&game_date)->fn_0054c8e0((u32)frame.text_2, 150);
                                s32 value_5 = (s32)&club->manager->joined_club;
                                *(Words2 *)(s32)frame.text = *(Words2 *)value_4;
                                if (date_later((u32)frame.text, value_5) != 0) {
                                    return 0;
                                }
                            }
                            return 1;
                        }
                    }
                    return 0;
                }
            }
        }
    }
    return 1;
}
