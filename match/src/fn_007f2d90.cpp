#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7af70[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s8, s32, u8, u8, u16, u16, s16, s32, u8); };
void fn_007f3220();
struct T {
    s32 fn_007f2d90();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };
#pragma pack(push, 1)
struct En { s32 id; u8 p[55]; };
#pragma pack(pop)
struct V0_1 {  virtual void call(s32); };

s32 T::fn_007f2d90()
{
    s32 self = (s32)this;
    s32 local_218;
    s32 local_214;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    v3 = fn_00944e46(24);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7af70, v3, v3, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 930);
            v16 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
            *(s32 *)g_00b67a34 = v3;
        }
        return v16;
    }
    for (v13 = 0; v13 < 6; v13++) {
        ((s32 *)v3)[v13] = (*(En **)(self + 177))[v13].id;
    }
    v10 = ((V3c_0 *)self)->call(0, (u32)&local_214, (u32)&local_218, 0);
    v11 = (u32)new fn_0068b100(self, 6, v3, 1, *(s32 *)(self + 4), v10, *&local_214, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), -1, *&local_218, 20, 1, 0, 3, -1, 0, 2);
    if (v11 != 0) {
        ((V0_1 *)v11)->call(1);
    }
    fn_009452ca(v10);
    for (v7 = 0; v7 < 6; v7++) {
        { u8 *at = (u8 *)(self + 62); ((s32 *)v3)[v7] = *(s32 *)((*(s16 *)at - v7) * 59 + *(s32 *)(self + 177) - 59); }
    }
    v2 = ((V3c_0 *)self)->call(1, (u32)&local_214, (u32)&local_218, 0);
    v4 = (u32)new fn_0068b100(self, 6, v3, 1, *(s32 *)(self + 4), v2, *&local_214, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), -1, *&local_218, 20, 1, 0, 3, -1, 0, 2);
    if (v4 != 0) {
        ((V0_1 *)v4)->call(1);
    }
    fn_009452ca(v3);
    v1 = fn_009452ca(v2);
    *(s16 *)(self + 60) = 4;
    *(s32 *)(self + 163) = (u32)fn_007f3220;
    return v1;
}
