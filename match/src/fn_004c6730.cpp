#include "match.h"

s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void compare_club_entries();  // fn_00905ce0
#pragma pack(push, 1)
struct Item_ { s32 person; s32 id; s8 sub; s16 date; s8 part; };
#pragma pack(pop)
inline s32 order_(const Item_ &a, const Item_ *b)
{
    s32 diff = a.id - b->id;
    if (diff != 0) {
        return diff;
    }
    if (a.sub == -1 || b->sub == -1) {
        return 0;
    }
    diff = b->date - a.date;
    if (diff != 0) {
        return diff;
    }
    diff = a.part - b->part;
    if (diff != 0) {
        return diff;
    }
    return b->sub - a.sub;
}
struct T {
    s32 fn_004c6730(u32, s16, s32, s8, s32, s32);
};

s32 T::fn_004c6730(u32 list, s16 count, s32 nation, s8 rank, s32 skip_taken, s32 skip_human)
{
    Item_ key;
    Item_ *last = (Item_ *)list + count - 1;
    key.id = nation;
    key.sub = -1;
    Item_ *found = (Item_ *)fn_00946464((u32)&key, list, count, 12, (u32)compare_club_entries);
    if (found != 0) {
        while (found > (Item_ *)list) {
            found--;
            if (order_(key, found) != 0) {
                found++;
                break;
            }
        }
        s8 left = rank - 1;
        while (found < last) {
            if (skip_taken != 0 && found->person != 0 && *(s32 *)(found->person + 475) != -1) {
                found++;
                continue;
            }
            if (skip_human != 0 && found->person != 0 && is_managed_by_human(found->person, 0, 1, 0, 0) != 0) {
                found++;
                continue;
            }
            if (left == 0) {
                break;
            }
            found++;
            left--;
        }
        if (left == 0 && order_(key, found) == 0) {
            return found->person;
        }
    }
    return 0;
}
