#include "match.h"
#include "classes.h"
void before() {}

extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void compare_ban_keys();  // fn_0055e5f0
struct Key_ { s32 sub; s32 id; };
inline s32 order_(const Key_ &a, const Key_ *b)
{
    if (a.id != b->id) return a.id - b->id;
    if (a.sub == -1 || b->sub == -1) return 0;
    return a.sub - b->sub;
}
struct T {
    void fn_00556e90(s32, s32, s32);
    void fn_00557120(s32);
    void fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
};

void T::fn_00557120(s32 club)
{
    List list;
    Key_ key;
    key.sub = -1;
    key.id = *(s32 *)*(s32 *)(club + 83);
    Key_ *found = (Key_ *)fn_00946464((u32)&key, *(s32 *)((s32)this + 12), *(s16 *)((s32)this + 18), 8, (u32)compare_ban_keys);
    if (found == 0) {
        return;
    }
    {
        while (found > *(Key_ **)((s32)this + 12)) {
            found--;
            if (order_(key, found) != 0) {
                found++;
                break;
            }
        }
        while (found <= *(Key_ **)((s32)this + 12) + *(s16 *)((s32)this + 18) - 1) {
            if (order_(key, found) != 0) {
                break;
            }
            ((T *)(u32)(u8 *)&list)->fn_0068d0d0((u32)found, 4);
            found++;
        }
    }
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    s32 item = ((T *)(u32)(u8 *)&list)->fn_0068d1b0();
    if (item != 0) {
        do {
            ((T *)this)->fn_00556e90(*(s32 *)item, 0, 1);
            item = ((T *)(u32)(u8 *)&list)->fn_0068d1b0();
        } while (item != 0);
    }
}
