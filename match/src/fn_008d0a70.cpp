#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

u32 TransferManager::get_contract_nation_status(Person *person)
{
    u32 unused_this = (u32)this;
    char work__108[256];
    char work__8[256];
    Person *pointer;
    Club *club;
    Nation *nation;
    u32 result;
    Date o_work;
    if (person == 0) {
        split_path(transfer_manager_source, 0, 0, (char *)(u8 *)&work__108, (char *)(u8 *)&work__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__108, (u8 *)&work__8, 0x3798u);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        result = 0;
        return result;
    }
    pointer = contract_manager_2->find_contract(person);
    found_contract = pointer;
    if (pointer != 0 && (*(u8 *)&pointer->nation_contract_expires.leap & 0x3fu) != 5u) {
        club = &clubs[(u32)pointer->first_name];
        if (club != 0) {
            nation = club->nation;
            if (nation != 0) {
                result = is_special_rules_nation(nation);
                return result;
            }
        }
    }
    result = 1;
    return result;
}
