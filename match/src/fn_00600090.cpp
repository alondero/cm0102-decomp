#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_00601a10();
#pragma pack(push, 1)
struct Entry_ { s32 id; char name[26]; };
struct Store_ { char pad[0xa6e3]; Entry_ *rows; s32 room; s32 count; };
#pragma pack(pop)
struct T {
    void fn_00600090(s32, s32, s32);
};

void T::fn_00600090(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (a1 != 0) {
        if (a3 == 0) {
            a3 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (a3 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2483);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
        }
        v5 = *(s32 *)a3 - *(s32 *)g_00ae2364 + 16;
        if (v5 < 0 || v5 > *(s32 *)(self + 4) - 1) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 2495);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (a2 != 0 && strlen((s8 *)a2) > 26) {
            {
                u8 file_name_3[256];
                u8 file_type_3[256];
                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_3, (s32)file_type_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 2503);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        Store_ *store = (Store_ *)(v5 * 0xa6ef + *(s32 *)self);
        if (store->rows == 0) {
            store->rows = (Entry_ *)fn_00944e46(300);
            if (store->rows == 0) {
                {
                    u8 file_name_4[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_4, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 2516);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            store->room = 10;
        }
        if (store->room == store->count) {
            store->rows = (Entry_ *)fn_00945667((s32)store->rows, store->room * 30 + 300);
            if (store->rows == 0) {
                {
                    u8 file_name_5[256];
                    u8 file_type_5[256];
                    fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_5, (s32)file_type_5);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_5, 2528);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            store->room += 10;
        }
        store->rows[store->count].id = *(s32 *)a1;
        strcpy((s8 *)store->rows[store->count].name, (s8 *)a2);
        store->count += 1;
        fn_00945333((s32)store->rows, store->count, 30, (u32)fn_00601a10);
        return;
    }
}
