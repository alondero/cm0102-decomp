#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
extern "C" u8 g_00ae23bc[];

void FogOfWar::age_fog_entries()
{
    char text[8];
    Person *person;
    person = (Person *)*(s32 *)g_00ae23bc;
    for (s32 index = 0; index < person_count; index = index + 1, person = person + 1) {
        if (*(s8 *)((s32)this->field_0 + index * 9) != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)((s32)this->field_0 + index * 9 + 1), (Person *)*(s32 *)((s32)this->field_0 + index * 9 + 5)) > 540) {
            ((T *)(index * 9 + (s32)this->field_0 + 1))->copy_date((u32)text, (u32)&game_date);
            *(s8 *)(index * 9 + (s32)this->field_0) -= 1;
        }
        s8 result = fog_level_for_pair(this->person_record, person);
        if (*(s8 *)((s32)this->field_0 + index * 9) < result) {
            *(s8 *)((s32)this->field_0 + index * 9) = result;
        }
    }
}
