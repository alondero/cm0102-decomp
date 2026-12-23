#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
#define R_ (((Tab *)self)->r[n])
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_009466d0(char *, const char *, s32);
extern "C" s32 fn_00951c50(const char *, const char *);
#pragma pack(push, 1)
struct Sub { s8 a[0x18f1]; char names[5][260]; s8 b[0x1ecd - 0x1e05]; };
struct R {
    Sub sub[5];
    s8 c[0x68];
    s8 cur;
    s8 d[0x9ba8 - 0x9a6a];
    char names2[5][260];
    char names3[5][260];
    s8 e[0xa6ef - 0xa5d0];
};
#pragma pack(pop)
struct Tab { R *r; };
struct T {
    s32 fn_005fcb60(const char *, s32, s8);
};

s32 T::fn_005fcb60(const char *a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 i;
    s32 j;
    s8 found;
    if (a1 == 0) {
        char file_name[256];
        char file_type[256];
        fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 808);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (a2 == 0 && (a2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768)) == 0) {
        char file_name[256];
        char file_type[256];
        fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 819);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (a3 == 4) {
        char file_name[256];
        char file_type[256];
        fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 828);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    s32 n = *(s32 *)a2 - *(s32 *)g_00ae2364 + 16;
    if (n < 0 || n > *(s32 *)(self + 4) - 1) {
        char file_name[256];
        char file_type[256];
        fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 839);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    found = 3;
    for (i = 0; i < 4; i++) {
        s32 x;
        if (a3 == 1) {
            x = fn_00951c50(R_.sub[R_.cur].names[i + 1], a1);
        } else if (a3 == 3) {
            x = fn_00951c50(R_.names3[i + 1], a1);
        } else {
            x = fn_00951c50(R_.names2[i + 1], a1);
        }
        if (x == 0) {
            found = i;
            break;
        }
    }
    for (j = found; j > 0; j--) {
        if (a3 == 1) {
            fn_009466d0(R_.sub[R_.cur].names[j + 1], R_.sub[R_.cur].names[j], 260);
            R_.sub[R_.cur].names[j + 1][259] = 0;
        } else if (a3 == 3) {
            fn_009466d0(R_.names3[j + 1], R_.names3[j], 260);
            R_.names3[j + 1][259] = 0;
        } else {
            fn_009466d0(R_.names2[j + 1], R_.names2[j], 260);
            R_.names2[j + 1][259] = 0;
        }
    }
    if (a3 == 1) {
        fn_009466d0(R_.sub[R_.cur].names[1], a1, 260);
        R_.sub[R_.cur].names[1][259] = 0;
    } else if (a3 == 3) {
        fn_009466d0(R_.names3[1], a1, 260);
        R_.names3[1][259] = 0;
    } else {
        fn_009466d0(R_.names2[1], a1, 260);
        R_.names2[1][259] = 0;
    }
    return 1;
}
