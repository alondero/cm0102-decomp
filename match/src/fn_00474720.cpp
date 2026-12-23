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
extern "C" u8 g_0098e598[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
void fn_004748a0();
void fn_00474ac0();
struct T {
    u32 fn_005c89a0(u32, u32);
    u32 fn_00785830(u32);
    u32 fn_00786b70(u32, u32, void *);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_00474720(u32 first_arg, u32 second_arg)
{
    u8 work__1e4[256];
    u8 work__e4[256];
    u8 work__0[4];
    u32 first;
    u32 second;
    u32 receiver;
    u32 result;
    u32 selected;
    u32 kind;
    u32 record;
    u32 club;
    u32 version;
    Message o_work_4(0, 0);
    second = second_arg;
    first = first_arg;
    receiver = *(u32 *)g_00b7431c;
    result = ((T *)receiver)->fn_00786b70(first, second, (void *)(u8 *)&o_work_4);
    if (result == 0) {
        fn_00944cff((u32)g_0098e598, 0, 0, (void *)(u8 *)&work__1e4, (void *)(u8 *)&work__e4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u8 *)&work__1e4, (u8 *)&work__e4, 0x37cfu);
        result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return result;
    }
    selected = ((T *)(u8 *)&o_work_4)->fn_00785830(1);
    kind = ((T *)(u8 *)&o_work_4)->fn_00785830(2);
    receiver = *(u32 *)g_00ae2c74;
    *(u8 *)&work__0 = (u8)kind;
    kind = *(u32 *)&work__0;
    record = ((T *)receiver)->fn_005c89a0(kind, 0);
    if ((s32)selected >= 0) {
        club = *(u32 *)g_00ae23b4 + selected * 581u;
    } else {
        club = 0;
    }
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_004748a0, (u32)fn_00474ac0, 1, 0, 0);
    if (result == 0) {
        return result;
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(0, first, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(1, second, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(2, record, 0);
    result = ((T *)(u32)g_00b74450)->fn_007ff270(3, club, 0);
    return result;
}
