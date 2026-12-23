#include "match.h"
#include "classes.h"
void before() {}

struct seh_frame {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6a0ec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
extern "C" u32 fn_009452ca(u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
struct T {
    u32 fn_0051c800(u32);
    u32 fn_006826d0(u32);
    void fn_00799c50();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

void T::fn_00799c50()
{
    s32 *param_1 = (s32 *)this;
    u32 scratch[2];
    u32 self;
    u32 edi;
    u32 v;
    u32 slot;
    u32 indirect_result;
    u32 b2;
    u32 result;
    u32 field;
    u32 p1;
    u32 p2;
    u32 code;
    u32 *obj;
    self = (u32)param_1;
    edi = fn_00944e46(0x10);
    if (edi == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a6a0ec, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x366);
            fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    } else {
        obj = (u32 *)edi;
        obj[0] = *(u32 *)((T *)(void *)self)->fn_006826d0(0);
        obj[1] = *(u32 *)((T *)(void *)**(u32 **)(self + 0xc))->fn_006826d0(1);
        obj[2] = *(u32 *)((T *)(void *)self)->fn_006826d0(1);
        obj[3] = *(u32 *)((T *)(void *)**(u32 **)(self + 0xc))->fn_006826d0(0);
        indirect_result = ((V3c_0 *)self)->call(1, (u32)&scratch[0], (u32)&scratch[1], 0);
        *(u32 *)(*(u32 *)(self + 0xc) + 4) = (u32)new fn_00522e00(self, (s16)4, edi, (s16)scratch[0], *(u32 *)(self + 4), indirect_result, *(u16 *)(self + 0x40), (u8)1, (u8)4, (u16)scratch[1], (u8)0x14, 0, 0, 0, 0);
        fn_009452ca(edi);
        fn_009452ca(indirect_result);
        field = *(u32 *)(*(u32 *)(self + 0xc) + 4);
        if (field == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a6a0ec, 0, 0, (void *)file_name_1, (void *)file_type_2);
                fn_00944c9f((u32)(u8 *)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name_1, file_type_2, 0x37d);
                fn_005e8290((s8 *)g_009870e0, (s8 *)(u8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return;
        } else {
            ((T *)field)->fn_0051c800(0);
            *(u32 *)(self + 0x30) = 1;
            return;
        }
    }
}
