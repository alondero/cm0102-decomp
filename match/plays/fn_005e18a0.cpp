#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd640[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    void fn_0051c800(s32);
    void fn_005e18a0();
    s32 fn_006826d0(s32);
    void fn_006827d0(s32);
};
struct V68_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s32, s32, s32, s32); };
struct V94_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void call(); };
struct V40_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s8, s32, s32); };
struct V0_3 {  virtual void call(s32); };
struct V3c_4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_005e18a0()
{
    u8 whole_frame[1048];
    s32 self = (s32)this;
    u8 frame[4];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s16 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v11 = 0;
    v6 = (u32)new fn_0068b100(self, 3, 0, 0, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), 0, self + 197, self + 190, *(s16 *)(self + 64), -2, 0, 0, 1, 0, 2, -1, 0, 2);
    v16 = -1;
    do {
        if (v16 == -1) {
            memcpy((s32 *)*(s32 *)(v6 + 177), (s32 *)(*(s32 *)(self + 177) + 118), 59);
        } else {
            memcpy((s32 *)(v16 * 59 + *(s32 *)(v6 + 177) + 59), (s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v16 * 4) + 177) + 118), 59);
        }
        v15 = v16 + 1;
        *(s32 *)(v16 * 59 + *(s32 *)(v6 + 177) + 68) = 0;
        v16 = v15;
    } while (v15 < 2);
    ((T *)v6)->fn_006827d0(0);
    v3 = fn_00944e46(32);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd640, v3, v3, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 779);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v13 = -1;
    while (1) {
        if (v13 == -1) {
            v14 = self;
        } else {
            v14 = *(s32 *)(*(s32 *)(self + 12) + v13 * 4);
        }
        *(s32 *)(v3 + v11 * 4) = *(s32 *)((T *)v14)->fn_006826d0(0);
        v12 = v11 + 2;
        v13 = v13 + 1;
        *(s32 *)(v3 + (s16)(v11 + 1) * 4) = *(s32 *)((T *)v14)->fn_006826d0(1);
        if (v13 >= 2) {
            break;
        }
        v11 = v12;
    }
    *(s32 *)(v3 + v12 * 4) = *(s32 *)((T *)v6)->fn_006826d0(0);
    *(s32 *)(v3 + (s16)(v11 + 3) * 4) = *(s32 *)((T *)v6)->fn_006826d0(1);
    ((V68_0 *)self)->call(*(s32 *)((T *)v6)->fn_006826d0(2), -1, 3, 3, 3);
    v7 = -1;
    while (v7 < 2) {
        if (v7 == -1) {
            v8 = self;
        } else {
            v8 = *(s32 *)(*(s32 *)(self + 12) + v7 * 4);
        }
        ((V94_1 *)v8)->call();
        v10 = ((T *)v8)->fn_006826d0(2);
        if (*(s32 *)v10 != *(s32 *)((T *)v6)->fn_006826d0(0)) {
            v9 = ((T *)v8)->fn_006826d0(2);
            if (*(s32 *)v9 != *(s32 *)((T *)v6)->fn_006826d0(1)) {
                ((V40_2 *)v8)->call(*(s32 *)((T *)v8)->fn_006826d0(2), -2, v7, 0, 0);
                goto L29_l;
            }
        }
        *(s8 *)(v8 + 190) += 1;
        ((V40_2 *)v8)->call(*(s32 *)((T *)v8)->fn_006826d0(2), 6, v7, 0, 0);
    L29_l:;
        ;
        ((V40_2 *)v8)->call(*(s32 *)((T *)v8)->fn_006826d0(3), -2, v7, 0, 0);
        v7 = v7 + 1;
    }
    if (v6 != 0) {
        ((V0_3 *)v6)->call(1);
    }
    fn_004afb40(v3, 8);
    v2 = ((V3c_4 *)self)->call(2, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 0);
    v4 = (u32)new fn_00522e00(self, 8, v3, *&(*(s32 *)(whole_frame + 4)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 2, 4, *&(*(s32 *)(whole_frame + 8)), 20, 0, 0, 0, 0);
    *(s32 *)(*(s32 *)(self + 12) + 8) = v4;
    fn_009452ca(v3);
    fn_009452ca(v2);
    v1 = *(s32 *)(*(s32 *)(self + 12) + 8);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cd640, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 862);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)v1)->fn_0051c800(0);
    *(s32 *)(self + 48) = 2;
}
