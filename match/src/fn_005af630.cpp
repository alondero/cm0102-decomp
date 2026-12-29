#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);

FogOfWar *FogOfWar::init_fog_of_war(char *file_name)
{
    Person *person;
    Person *person_2;
    memset((s32 *)this, 0, 64);
    if (g_009cc270 != 0 && file_name != 0 && load_fog_of_war(file_name) == 0) {
        for (s32 i = 0; i < 16; i++) {
            person_2 = (Person *)*(s32 *)g_00ae23bc;
            person = &person_2[person_count - i - 1];
            if (person->classification == 1) {
                add_fog_for_person(person);
            }
        }
    }
    return this;
}
