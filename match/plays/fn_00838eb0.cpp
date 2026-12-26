#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009a8120[];
extern "C" u8 g_009af334[];
extern "C" u8 g_009af3e0[];
extern "C" u8 g_009c7b84[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a82408[];
extern "C" u8 g_00a8244c[];
extern "C" u8 g_00a82494[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);

inline void *operator new(unsigned int, void *place) { return place; }

u32 fn_00838eb0(s32 a1)
{
    u8 joined_0[4472];
    u8 whole_frame[4488];



    Date &o_frame_1168 = *new ((joined_0 + 4456)) Date;
    *&(*(s32 *)(whole_frame + 0)) = fn_009326e0(a1, (u32)g_009c7b84, 0, 21, 4);
    if (*&(*(s32 *)(whole_frame + 0)) == 0) {
        fn_00944cff((u32)g_00a801dc, *&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[256])(whole_frame + 264)), (u32)(*(u8 (*)[256])(whole_frame + 8)));
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 264)), (u32)(*(u8 (*)[256])(whole_frame + 8)), 0x3a36, (u32)g_00a82494);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
    if (fn_00932c30((u32)(u8 *)&(*(u8 (*)[4456])joined_0), 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 8)), (u32)(*(u8 (*)[256])(whole_frame + 264)));
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 8)), (u32)(*(u8 (*)[256])(whole_frame + 264)), 0x3a3d, (u32)g_00a8244c);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
        return 0;
    }
    if (abs(*(s32 *)&(*(u8 (*)[4456])joined_0)) < 0x3e027) {
        if (fn_00932c30((u32)((u8 *)&(*(u8 (*)[4456])joined_0) + 516), 3952, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 8)), (u32)(*(u8 (*)[256])(whole_frame + 264)));
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 8)), (u32)(*(u8 (*)[256])(whole_frame + 264)), 0x3a48, (u32)g_00a82408);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
            return 0;
        }
        *(s32 *)((u8 *)&(*(u8 (*)[8])((joined_0 + 4456) + 8)) + 4) = 0;
    } else if (fn_00932c30((u32)((u8 *)&(*(u8 (*)[4456])joined_0) + 516), 3956, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 8)), (u32)(*(u8 (*)[256])(whole_frame + 264)));
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 8)), (u32)(*(u8 (*)[256])(whole_frame + 264)), 0x3a55, (u32)g_00a82408);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
        return 0;
    }
    return strcmp((s8 *)fn_0090d130(), (s8 *)((u8 *)&(*(u8 (*)[4456])joined_0) + 2516)) == 0;
}
