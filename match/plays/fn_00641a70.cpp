#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ea2a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1f58;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s32, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    void fn_00641a70();
    void fn_00905c60(s32, s32, s32);
};
struct V94_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void call(); };
struct V3c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00641a70()
{
    s32 self = (s32)this;
    struct { s16 pad; s8 n2; s8 n1; s32 count; u8 t[20]; s32 a; s32 b; u8 c[72]; } block;
    s8 &local_276 = block.n2;
    s8 &local_275 = block.n1;
    s32 &count = block.count;
    s32 &local_25c = block.a;
    s32 &local_258 = block.b;
    u8 *local_254 = block.c;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    v1 = 0;
    v23 = *(s32 *)(*(s32 *)(self + 4) + 93);
    v22 = g_00de1f58;
    count = 0;
    block.t[0] = 1;
    *(s8 *)(block.t + 1) = 0;
    *(s8 *)(block.t + 1 + 1) = 0;
    *(s8 *)(block.t + 1 + 2) = 0;
    *(s8 *)(block.t + 1 + 3) = 0;
    *(s8 *)(block.t + 1 + 4) = 0;
    *(s8 *)(block.t + 1 + 5) = 0;
    *(s8 *)(block.t + 1 + 6) = 0;
    *(s8 *)(block.t + 1 + 7) = 0;
    *(s8 *)(block.t + 1 + 8) = 0;
    *(s8 *)(block.t + 1 + 9) = 0;
    *(s8 *)(block.t + 1 + 10) = 0;
    *(s8 *)(block.t + 1 + 11) = 0;
    *(s8 *)(block.t + 1 + 12) = 0;
    *(s8 *)(block.t + 1 + 13) = 0;
    *(s8 *)(block.t + 1 + 14) = 0;
    *(s8 *)(block.t + 1 + 15) = 0;
    *(s8 *)(block.t + 17) = 0;
    ((T *)v22)->fn_00905c60(v23, (u32)&local_275, (u32)&local_276);
    v20 = *&local_275;
    if (v20 > 1) {
        memset((s32 *)(block.t + 1), 2, v20 - 1);
    }
    v21 = *&local_276;
    if (v21 > 0) {
        memset((s32 *)((u32)block.t + v20), 3, v21);
    }
    *(s16 *)((u32)block.t + *&local_276 + v20) = 1028;
    v18 = *(s8 *)(self + 193);
    if (v18 > 0) {
        v17 = v18;
        v19 = (u32)(block.t + 17);
        do {
            *(s8 *)v19 = 5;
            v19 = v19 - 1;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    for (v7 = 0; v7 < *(s16 *)(self + 62); v7 = v7 + 1) {
        if (v7 < *(s16 *)(self + 62) - 1) {
            v15 = *(s32 *)(self + 177);
            v11 = v7 * 59;
            if (*(s16 *)(v15 + v11 + 25) == *(s16 *)(v15 + v11 + 84)) {
                if (*(s8 *)((u32)block.t + v7) != *(s8 *)((u32)block.t + v7 + 1)) {
                    *(s32 *)((u32)local_254 + (s16)count * 4) = *(s32 *)(v15 + v11);
                    v16 = count += 1;
                    v14 = count;
                    *(s32 *)((u32)local_254 + (s16)v16 * 4) = *(s32 *)(v7 * 59 + v15 + 59);
                    v13 = v14 + 1;
                    *(s8 *)(v15 + v11 + 58) = v7 + 2;
                    v12 = *(s32 *)(self + 177);
                    count = v13;
                    *(s8 *)(v12 + v11 + 116) = v7++ + 1;
                    v1 = 0;
                    *(s8 *)(*(s32 *)(self + 177) + v11 + 55) = 1;
                    *(s8 *)(*(s32 *)(self + 177) + v11 + 114) = 1;
                    goto L16_l;
                }
                v1 = 0;
            }
        }
        if (v7 > (s16)v1) {
            v8 = v7 * 59;
            v10 = *(s32 *)(self + 177);
            v9 = v10 + v8;
            if (*(s16 *)(v10 + v8 + 25) == *(s16 *)(v9 - 34)) {
                *(s8 *)(v9 + 58) = v7 + 1;
                *(s8 *)(*(s32 *)(self + 177) + v8 + 57) = *(s8 *)(*(s32 *)(self + 177) + v8 + 58);
            }
        }
    L16_l:;
        ;
    }
    v5 = count;
    v6 = (s16)v5 / 2;
    *(s8 *)(self + 238) = v6;
    if (v6 == (s8)v1) {
        *(s32 *)(self + 44) = v1;
        *(s32 *)(self + 48) = -1;
        *(s32 *)(self + 230) = v1;
        ((V94_0 *)self)->call();
    } else {
        v2 = ((V3c_1 *)self)->call(v1, (u32)&local_25c, (u32)&local_258, v1);
        v3 = (u32)new fn_00522e00(self, v5, (u32)local_254, *&local_25c, *(s32 *)(self + 4), v2, *(s16 *)(self + 64), v1, 1, *&local_258, 20, v1, v1, v1, v1);
        *(s32 *)*(s32 *)(self + 12) = v3;
        if (*(s32 *)*(s32 *)(self + 12) == v1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009ea2a8, v1, v1, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 910);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
        } else {
            fn_009452ca(v2);
            ((T *)*(s32 *)*(s32 *)(self + 12))->fn_0051c800(v1);
            *(s32 *)(self + 48) = v1;
            *(s8 *)(self + 197) = 6;
        }
    }
}
