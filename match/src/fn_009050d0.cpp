#include "match.h"

s32 fn_00600a50(s32, s32, u8, s32, s32);
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00905ce0();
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
    u32 fn_009050d0(u32, s16, s32, s8, s32, s32);
};

u32 T::fn_009050d0(u32 a1, s16 a2, s32 a3, s8 a4, s32 a5, s32 a6)
{
    Item_ key;
    Item_ *last = (Item_ *)a1 + a2 - 1;
    key.id = a3;
    key.sub = -1;
    Item_ *found = (Item_ *)fn_00946464((u32)&key, a1, a2, 12, (u32)fn_00905ce0);
    if (found != 0) {
        while (found > (Item_ *)a1) {
            found--;
            if (order_(key, found) != 0) {
                found++;
                break;
            }
        }
        s8 left = a4 - 1;
        while (found < last) {
            if (a5 != 0 && found->person != 0 && *(s32 *)(found->person + 475) != -1) {
                found++;
                continue;
            }
            if (a6 != 0 && found->person != 0 && fn_00600a50(found->person, 0, 1, 0, 0) != 0) {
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
