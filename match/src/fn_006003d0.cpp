#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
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
    void fn_006003d0(s32, s32);
};

void T::fn_006003d0(s32 a1, s32 a2)
{
    Key_ key;
    if (a1 != 0) {
        if (a2 == 0) {
            a2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (a2 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2562);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
        }
        s32 v5 = *(s32 *)a2 - *(s32 *)g_00ae2364 + 16;
        if (v5 < 0 || v5 > *(s32 *)((s32)this + 4) - 1) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2574);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        Store_ *store = (Store_ *)(v5 * 0xa6ef + *(s32 *)this);
        if (store->rows != 0) {
            s32 id = *(s32 *)a1;
            key.flag = 0;
            key.id = id;
            s32 found = fn_00946464((u32)&key, (s32)store->rows, store->count, 30, (u32)fn_00601a10);
            if (found != 0) {
                s32 at = (u32)(found - (s32)store->rows) / 30;
                for (; at < store->count - 1; at++) {
                    memcpy((s32 *)(store->rows + at), (s32 *)(store->rows + at + 1), 30);
                }
                *(s8 *)((s32)(store->rows + store->count) - 26) = 0;
                *(s32 *)(store->rows + store->count - 1) = -1;
                store->count -= 1;
                fn_00945333((s32)store->rows, store->count, 30, (u32)fn_00601a10);
            }
        }
    }
}
