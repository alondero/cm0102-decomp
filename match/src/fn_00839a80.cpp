#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u8 scratch[536];
    A1 frame;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a825a4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
u32 fn_005cc7d0();
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
extern "C" __declspec(noreturn) void fn_00945934(u32);
struct T {
    Date fn_00417c10(u16 *);
    u32 *fn_00839a80(u32);
    void fn_00839e60(s32);
    void fn_0083a9d0(u32);
};

u32 *T::fn_00839a80(u32 arg)
{
    u32 *self = (u32 *)this;
    u32 SELF;
    u64 r64;
    u32 p;
    u32 msg;
    u32 count;
    s32 i;
    s32 j;
    SELF = (u32)self;
    p = fn_00944e46(*(u32 *)g_00ae235c * 9u);
    *(u32 *)(SELF + 0xdc) = p;
    if (p == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a825a4, 0u, 0u, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x54u);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0u;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(0xffffffffu);
    }
    for (i = 0; i < 0x20; i++) {
        *(u32 *)(SELF + 0x18u + (u32)i * 4u) = 0;
    }
    if (arg != 0) {
        ((T *)(void *)self)->fn_0083a9d0(arg);
    } else {
        for (i = 0; i < (s32)*(u32 *)g_00ae235c; i++) {
            *(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) = (u32)(u64)fn_00944e46(0x5c8u);
            if (*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a825a4, 0u, 0u, (void *)file_name_1, (void *)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x6fu);
                    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                    *(u32 *)g_00b67a34 = 0u;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(0xffffffffu);
            }
            *(u8 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u + 4u) = 0;
            *(u16 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u + 5u) = *(u16 *)(*(u32 *)g_00ae23b4 + (u32)i * 0x245u + 0x80u);
            *(u8 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u + 8u) = 0;
            for (j = 0; j < 0x5c8; j += 0x25) {
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j) = 0xb;
                *(u16 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 1u) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 3u) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 7u) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0xbu) = 0;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0xfu) = 0xffffffffu;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x13u) = 0xffffffffu;
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x24u) |= 0x1eu;
                *(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x17u) = 0xffffffffu;
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x24u) &= 0xfeu;
                *(s8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x23u) = -1;
                *(u8 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x24u) &= 0xdfu;
                ;
                ;
                ((T *)(u32 *)(*(u32 *)(*(u32 *)(SELF + 0xdc) + (u32)i * 9u) + (u32)j + 0x1bu))->fn_00417c10((u16 *)(u32)&(Date(1u, 0x7cdu)));
            }
        }
        *(u32 *)(SELF + 8u) = 0;
        *(u32 *)(SELF + 0xcu) = 0;
        *(u32 *)(SELF + 0x10u) = 0;
        *(u32 *)(SELF + 0x14u) = 0;
        *(u32 *)SELF = 0;
        *(u32 *)(SELF + 4u) = 0;
        ((T *)(void *)self)->fn_00839e60(1);
    }
    return self;
}
