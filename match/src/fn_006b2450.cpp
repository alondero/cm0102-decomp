#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15138[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
void fn_006b25e0();
void fn_006b2790();
struct T {
    u32 fn_00785830(u32);
    u32 fn_00786b70(u32, u32, u32);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_006b2450(u32 person, u32 type)
{
    u32 result;
    u32 line;
    u8 *name;
    u8 *extension;
    u32 manager;
    u32 index;
    u32 base;
    u32 club;
    u32 text;
    Message o_scratch_200(0, 0);
    if (!person) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15138, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x68e);
            result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return result;
    }
    result = ((T *)*(u32 *)g_00b7431c)->fn_00786b70(person, type, (u32)(u8 *)&o_scratch_200);
    if (!result) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a15138, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x695);
            result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return result;
    }
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_006b25e0, (u32)fn_006b2790, 1, 0, 0);
    if (result) {
        club = *(u32 *)g_00ae23b4 + ((T *)(u32)(u8 *)&o_scratch_200)->fn_00785830(0) * 581u;
        ((T *)(u32)g_00b74450)->fn_007ff270(0, type, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(1, club, 0);
    }
    return result;
    return result;
}
