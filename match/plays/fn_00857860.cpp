#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a828f8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c410(s32);
    void fn_00857860();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00857860()
{
    u8 whole_frame[552];
    s32 self = (s32)this;

    u8 frame[4];



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)(self + 12);
    *(s32 *)(*(u8 (*)[16])(whole_frame + 8)) = *(s32 *)(*(s32 *)(self + 177) + 885);
    *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4) = *(s32 *)(*(s32 *)(*(s32 *)v4 + 177) + 885);
    *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8) = *(s32 *)(*(s32 *)(*(s32 *)(v4 + 4) + 177) + 885);
    *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 12) = *(s32 *)(*(s32 *)(*(s32 *)(v4 + 8) + 177) + 885);
    v1 = ((V3c_0 *)self)->call(7, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 0);
    v2 = (u32)new fn_00522e00(self, 4, (u32)(*(u8 (*)[16])(whole_frame + 8)), *&(*(s32 *)(whole_frame + 0)), *(s32 *)(self + 4), v1, *(s16 *)(self + 64), 7, 1, *&(*(s32 *)(whole_frame + 4)), 20, 0, 0, 0, 0);
    *(s32 *)(*(s32 *)(self + 12) + 28) = v2;
    if (*(s32 *)(*(s32 *)(self + 12) + 28) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 829);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v1);
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 28))->fn_0051c410(0);
    *(s32 *)(self + 48) = 7;
}
