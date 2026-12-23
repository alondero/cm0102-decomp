#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad5764[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };
struct R59 { u8 b[59]; };
struct T {
    void fn_0051c800(s32);
    void fn_005999a0(s32);
    s32 fn_005a0590(s32);
    void fn_006827d0(s32);
    void fn_0092a140();
};
struct V0_0 {  virtual void call(s32); };
struct V3c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0092a140()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_418;
    s32 local_414;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    v2 = fn_00944e46(16);
    v9 = 0;
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad5764, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 852);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)v2 = *(s32 *)*(s32 *)(self + 177);
        *(s32 *)(v2 + 4) = *(s32 *)*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177);
        *(s32 *)(v2 + 8) = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177);
        v9 = (u32)new fn_0068b100(self, 3, 0, 0, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), 0, self + 197, self + 190, *(s16 *)(self + 64), -2, 0, 0, 1, 0, 2, -1, 0, 2);
        for (v10 = -1; v10 < 2; v10++) {
            if (v10 == -1) {
                *(R59 *)*(s32 *)(v9 + 177) = ((R59 *)*(s32 *)(self + 177))[1];
            } else {
                ((R59 *)*(s32 *)(v9 + 177))[v10 + 1] = ((R59 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v10 * 4) + 177))[1];
            }
            *(s32 *)(v10 * 59 + *(s32 *)(v9 + 177) + 68) = 0;
            *(s32 *)(v10 * 59 + *(s32 *)(v9 + 177) + 64) = 0;
        }
        ((T *)v9)->fn_006827d0(0);
        *(s32 *)(v2 + 12) = *(s32 *)*(s32 *)(v9 + 177);
        if (v9 != 0) {
            ((V0_0 *)v9)->call(1);
        }
        v6 = ((V3c_1 *)self)->call(2, (u32)&local_418, (u32)&local_414, 0);
        *(s32 *)(*(s32 *)(self + 12) + 8) = (s32)(u32)new fn_00522e00(self, 4, v2, *&local_418, *(s32 *)(self + 4), v6, *(s16 *)(self + 64), 2, 2, *&local_414, 20, 0, 0, 0, 0);
        fn_009452ca(v6);
        fn_009452ca(v2);
        v5 = *(s32 *)(*(s32 *)(self + 12) + 8);
        if (v5 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad5764, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 903);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)v5)->fn_0051c800(0);
            *(s32 *)(self + 48) = 2;
            if (((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(self + 177) + 118)) != 0) {
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(self + 177) + 118)))->fn_005999a0(0x2625a0);
            }
            if (((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(self + 177) + 177)) != 0) {
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(self + 177) + 177)))->fn_005999a0(0x2625a0);
            }
            if (((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 118)) != 0) {
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 118)))->fn_005999a0(0x2625a0);
            }
            if (((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 177)) != 0) {
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 177)))->fn_005999a0(0x2625a0);
            }
            if (((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 118)) != 0) {
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 118)))->fn_005999a0(0x2625a0);
            }
            if (((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 177)) != 0) {
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 177)))->fn_005999a0(0x2625a0);
            }
            v4 = *(s32 *)(*(s32 *)(self + 177) + 59);
            if (*(s32 *)(v2 + 12) != v4 && ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(v4) != 0) {
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(self + 177) + 59)))->fn_005999a0(0x2625a0);
            }
            v3 = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 59);
            if (*(s32 *)(v2 + 12) != v3 && ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(v3) != 0) {
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + 59)))->fn_005999a0(0x2625a0);
            }
            v1 = *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 59);
            if (*(s32 *)(v2 + 12) != v1 && ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(v1) != 0) {
                ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 59)))->fn_005999a0(0x2625a0);
            }
        }
    }
}
