#include "game.h"
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held8x10t1c { u8 gap[0x8]; Date date; Date date_10; u8 rest[0x4]; Held8x10t1c() {} ~Held8x10t1c() {} };
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void PlayerRegen::schedule_initial_retirements()
{
    Person *person;
    {
    Held8x10t1c o_frame_c;
    Held4 unused;
    person = (Person *)*(s32 *)g_00ae23bc;
    for (s32 i = 0; i < person_count; i = i + 1, person = person + 1) {
        s32 person_id = *(s32 *)person;
        if (person_id < person_count - 16 && (s8)(*(s8 *)(person_id * 79 + (s32)person_contract_index + 11) & 48) == 0) {
            s32 contract = (s32)contract_manager_2->find_contract(person);
            if ((contract == 0 || *(s8 *)(contract + 73) == 0) && decide_initial_retirement(person, (u32)&o_frame_c) != 0) {
                add_retirement((u32)&o_frame_c);
            }
        }
    }
    }
    here::fn_00945333((s32)this->retirements, this->retirement_count, 26, (u32)compare_retirements);
}
