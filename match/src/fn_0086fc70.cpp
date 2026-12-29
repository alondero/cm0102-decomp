#include "game.h"
extern "C" void *memset(void *, int, u32);

void StaffRecords::reset_person_record(Person *arg)
{
    Person *dest_2;
    char *table;
    s32 dest;
    if ((s32)*(u32 *)arg >= (s32)(*(u32 *)&person_count - 0x10u) && (s32)*(u32 *)arg < (s32)*(u32 *)&person_count) {
        u32 origin = *(u32 *)&non_player_count;
        table = this->staff_records;
        dest = (s32)table + (*(u32 *)arg - *(u32 *)&person_count + origin + 0x10u) * 210u;
    } else {
        dest_2 = arg;
    }
    memset((void *)dest, 0, 0xd2u);
    *(u32 *)(dest + 0x86u) = 0xffffffffu;
    *(u32 *)(dest + 0xc2u) = 0xffffffffu;
    *(u32 *)(dest + 0xc6u) = 0xffffffffu;
    *(u32 *)(dest + 0x4au) = 0xffffffffu;
    *(u32 *)(dest + 0x5eu) = 0xffffffffu;
    *(u32 *)(dest + 0x72u) = 0xffffffffu;
}
