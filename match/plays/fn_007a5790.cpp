#include "game.h"
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held8x10t1c { u8 gap[0x8]; Date date; Date date_10; u8 rest[0x4]; Held8x10t1c() {} ~Held8x10t1c() {} };
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void PlayerRegen::collect_retiring_people()
{
    Person *end;
    Person *person;
    s32 contract;
    s32 count;
    s32 i;
    s32 person_id;
    s32 record;
    Competition *division;
    Club *club;
    {
    Held8x10t1c o_frame_c;
    Held4 unused;
    person = (Person *)*(s32 *)g_00ae23bc;
    end = &person[person_count];
    if ((u32)person < (u32)end) {
        do {
            if (*(s8 *)&person->year_of_birth < 30) {
                club = person->club;
                if (club != 0) {
                    division = club->division;
                    if (division != 0 && *(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0) {
                        goto L23_l;
                    }
                }
            }
            person_id = *(s32 *)person;
            if (person_id < person_count - 16 && (s8)(*(s8 *)(person_id * 79 + (s32)person_contract_index + 11) & 48) == 0) {
                if (person != 0) {
                    count = this->retirement_count;
                    if (count != 0) {
                        record = (s32)this->retirements;
                        for (i = 0; i < count; i = i + 1, record = record + 26) {
                            if (*(s32 *)record == person_id) {
                                goto L23_l;
                            }
                        }
                    }
                }
                contract = (s32)contract_manager_2->find_contract(person);
                if (contract == 0 || *(s8 *)(contract + 73) == 0) {
                    if (decide_retirement(person, (u32)&o_frame_c) != 0) {
                        add_retirement((u32)&o_frame_c);
                    } else if (decide_unused_retirement(person, (u32)&o_frame_c) != 0) {
                        add_retirement((u32)&o_frame_c);
                    }
                }
            }
        L23_l:;
            ;
            person++;
        } while ((u32)person < (u32)end);
    }
    }
    here::fn_00945333((s32)this->retirements, this->retirement_count, 26, (u32)compare_retirements);
}
