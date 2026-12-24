#include "match.h"

extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00601a10();
#pragma pack(push, 1)
struct Entry_ { char bytes[30]; };
struct Store_ { char pad[0xa6e3]; Entry_ *rows; s32 gap; s32 count; };
struct Key_ { s32 id; s8 flag; char rest[27]; };
#pragma pack(pop)
struct T {
    void fn_005fff30(s32);
};

void T::fn_005fff30(s32 a1)
{
    Key_ key;
    Store_ *store;
    if (a1 != 0) {
        for (s8 i = 0; i < *(s32 *)((s32)this + 4); i++) {
            store = (Store_ *)(i * 0xa6ef + *(s32 *)this);
            if (store != 0) {
                if (store->rows == 0) {
                    return;
                }
                key.flag = 0;
                key.id = *(s32 *)a1;
                s32 found = fn_00946464((u32)&key, (s32)store->rows, store->count, 30, (u32)fn_00601a10);
                if (found != 0) {
                    s32 at = (u32)(found - (s32)store->rows) / 30;
                    for (; at < store->count - 1; at++) {
                        memcpy((s32 *)(store->rows + at), (s32 *)(store->rows + at + 1), 30);
                    }
                    *(s8 *)((s32)(store->rows + store->count) - 26) = 0;
                    *(s32 *)(store->rows + store->count - 1) = -1;
                    store->count -= 1;
                }
            }
        }
        fn_00945333((s32)store->rows, store->count, 30, (u32)fn_00601a10);
    }
}
