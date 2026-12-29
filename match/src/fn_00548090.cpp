#include "game.h"

void list_favourite_people(Person *person, u32 out_list, u32 out_count)
{
    Preferences *x;
    Person *v;
    s8 idx;
    *(u8 *)out_count = 0;
    if (person == 0) {
        return;
    }
    x = person->preferences;
    if (x == 0) {
        return;
    }
    if (out_list == 0) {
        return;
    }
    v = x->favourite_staff[0];
    if (v != 0) {
        *(u32 *)out_list = (u32)v;
        *(u8 *)out_count = (u8)(*(u8 *)out_count + 1u);
    }
    x = person->preferences;
    v = x->favourite_staff[1];
    if (v != 0) {
        idx = *(s8 *)out_count;
        ((u32 *)out_list)[(u32)(s32)idx] = (u32)v;
        *(u8 *)out_count = (u8)(*(u8 *)out_count + 1u);
    }
    x = person->preferences;
    v = x->favourite_staff[2];
    if (v != 0) {
        idx = *(s8 *)out_count;
        ((u32 *)out_list)[(u32)(s32)idx] = (u32)v;
        *(u8 *)out_count = (u8)(*(u8 *)out_count + 1u);
    }
}
