#include "match.h"

struct S1 {
    s32 stream;
    u8 buffers[512];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6bf9c[];
extern "C" u8 g_00a701a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
s32 *fn_009326e0(u32, u8 *, s32, s32, u32);
void fn_00932b00(s32 *);
u32 fn_00932e10(u32, u32, u32, u32);
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    void fn_007ad7c0(s32);
};

void T::fn_007ad7c0(s32 param_2)
{
    s32 param_1 = (s32)this;
    S1 frame;
    if (param_2 == 0) {
        fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)(frame.buffers + 256), (void *)frame.buffers);
        fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)(frame.buffers + 256), (u32)frame.buffers, 0x1a46u);
        fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return;
    }
    frame.stream = (s32)fn_009326e0((u32)param_2, (u8 *)g_00a701a4, 1, 0x16, 4);
    if (frame.stream == 0) {
        fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)frame.buffers, (void *)(frame.buffers + 256));
        fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a4eu);
        fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return;
    }
    if (fn_00932e10((u32)(param_1 + 8), 4, 1, (u32)frame.stream) != 1) {
        fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)frame.buffers, (void *)(frame.buffers + 256));
        fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a55u);
        fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        fn_00932b00(&frame.stream);
    }
    if (*(u32 *)(param_1 + 8) != 0) {
        if (fn_00932e10(*(u32 *)(param_1 + 4), 0x1a, *(u32 *)(param_1 + 8), (u32)frame.stream) != *(u32 *)(param_1 + 8)) {
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)frame.buffers, (void *)(frame.buffers + 256));
            fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a5cu);
            fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
            fn_00932b00(&frame.stream);
        }
    }
    if (fn_00932e10((u32)(param_1 + 0x14), 4, 1, (u32)frame.stream) != 1) {
        fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)frame.buffers, (void *)(frame.buffers + 256));
        fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a63u);
        fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        fn_00932b00(&frame.stream);
    }
    if (*(u32 *)(param_1 + 0x14) != 0) {
        if (fn_00932e10(*(u32 *)(param_1 + 0x10), 0xc, *(u32 *)(param_1 + 0x14), (u32)frame.stream) != *(u32 *)(param_1 + 0x14)) {
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)frame.buffers, (void *)(frame.buffers + 256));
            fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a6au);
            fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
            fn_00932b00(&frame.stream);
        }
    }
    if (fn_00932e10((u32)(param_1 + 0x20), 4, 1, (u32)frame.stream) != 1) {
        fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)frame.buffers, (void *)(frame.buffers + 256));
        fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a71u);
        fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        fn_00932b00(&frame.stream);
    }
    if (*(u32 *)(param_1 + 0x20) != 0) {
        if (fn_00932e10(*(u32 *)(param_1 + 0x1c), 0x10, *(u32 *)(param_1 + 0x20), (u32)frame.stream) != *(u32 *)(param_1 + 0x20)) {
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)frame.buffers, (void *)(frame.buffers + 256));
            fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a78u);
            fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
            fn_00932b00(&frame.stream);
        }
    }
    if (fn_00932e10((u32)(param_1 + 0x40), 4, 1, (u32)frame.stream) != 1) {
        fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)frame.buffers, (void *)(frame.buffers + 256));
        fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a7fu);
        fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        fn_00932b00(&frame.stream);
    }
    if (*(u32 *)(param_1 + 0x40) != 0) {
        if (fn_00932e10(*(u32 *)(param_1 + 0x3c), 0x10, *(u32 *)(param_1 + 0x40), (u32)frame.stream) != *(u32 *)(param_1 + 0x40)) {
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (void *)frame.buffers, (void *)(frame.buffers + 256));
            fn_00944c9f((u32)&*(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a86u);
            fn_005e8290((s8 *)g_009870e0, (s8 *)&*(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
            fn_00932b00(&frame.stream);
        }
    }
    fn_00932b00(&frame.stream);
}
