#include "game.h"
extern "C" u8 g_00ae23bc[];
struct T {
    u32 fn_00456740(u32, u32);
    u32 fn_00456770(u32, u32);
};

s32 compare_dated_person_entries(u8 *first, u8 *second)
{
    Person *first_record;
    Person *second_record;
    s32 difference = (s32)*(s8 *)(first + 25) - (s32)*(s8 *)(second + 25);
    if (difference != 0) {
        return difference;
    }
    if (((T *)first)->fn_00456770(*(u32 *)second, *(u32 *)(second + 4)) != 0) {
        return -1;
    }
    if (((T *)first)->fn_00456740(*(u32 *)second, *(u32 *)(second + 4)) != 0) {
        return 1;
    }
    first_record = (Person *)(*(u32 *)g_00ae23bc + *(u32 *)(first + 8) * 0x6eu);
    second_record = (Person *)(*(u32 *)g_00ae23bc + *(u32 *)(second + 8) * 0x6eu);
    return compare_people_by_name((u32 *)&first_record, (u32 *)&second_record);
}
