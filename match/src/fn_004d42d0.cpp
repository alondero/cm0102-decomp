#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s32 fn_00867b50();
};

u32 ContractManager::get_asking_price(Club *club, Club *buying_club, Person *person)
{
    char file_type[256];
    char file_name[256];
    Club *price;
    Club *name;
    Club *contract;
    Club *value;
    Club *name_2;
    Club *club_2;
    Person *person_2;
    if (person == 0) {
        person_2 = 0;
    } else {
        s32 person_count_2 = *(s32 *)person;
        if (person_count_2 >= person_count) {
            person_2 = 0;
        } else {
            s32 value_2 = *(s32 *)(person_count_2 * 79 + (s32)person_contract_index);
            if (value_2 < 0) {
                person_2 = 0;
            } else {
                person_2 = (Person *)(value_2 * 80 + *(s32 *)contract_manager_2);
            }
        }
    }
    found_contract = person_2;
    if (person_2 != 0) {
        club_2 = &clubs[(s32)person_2->first_name];
    } else {
        club_2 = 0;
    }
    if (is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
        split_path(contract_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1f28);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return person->value;
    }
    contract = (Club *)find_contract_with_club(person, club_2);
    if (contract != 0 && ((Bits0_6 *)(s32)&contract->name[49])->field == 2 && contract->short_name[17] == 0) {
        value = (Club *)person->value;
        if (((T *)contract)->fn_00867b50() != 0) {
            name_2 = (Club *)*(s32 *)&contract->name[29];
            if ((s32)value >= (s32)name_2) {
                value = name_2;
            }
        }
        price = calculate_asking_price(club, buying_club, person, 0, 1, 1);
        if ((s32)price <= (s32)value) {
            price = value;
        }
        if (((T *)contract)->fn_00867b50() != 0) {
            name = (Club *)*(s32 *)&contract->name[29];
            if ((s32)price >= (s32)name) {
                price = name;
            }
        }
        if (has_contract_status_flags(person, 0) != 0) {
            return (u32)value;
        }
        if ((s8)(contract->short_name[22] & 4) == 0) {
            return (u32)value;
        }
        s8 value_3 = contract->short_name[23] & 240;
        if (value_3 != 16 && value_3 != 80) {
            if (value_3 != 32 && value_3 != 48) {
                return (u32)value;
            }
            return ((s32)price + (s32)value) / 2;
        }
        return (u32)price;
    }
    return 0;
}
