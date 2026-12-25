#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf6bc;
extern "C" s32 g_009cf6c0;
extern "C" s32 g_009cfb54;
extern "C" s32 g_009cfb58;
extern "C" s32 g_009cfb5c;
extern "C" s32 g_009cfb60;
extern "C" s32 g_009cfb64;
extern "C" s32 g_009cfb68;
extern "C" s32 g_009cfb6c;
extern "C" s32 g_009cfdb4;
extern "C" s32 g_009cfdb8;
extern "C" s32 g_009cfdbc;
extern "C" s32 g_009cfdc0;
extern "C" u8 g_00a69838[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };
struct T {
    s32 fn_00766e10(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00793a80(s32);
};
struct V0_0 {  virtual void call(s32); };

void T::fn_00793a80(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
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
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    v4 = g_00ae2c92;
    v9 = *(s32 *)(self + 19);
    *(s16 *)(self + 8) = 11;
    v44 = fn_00944e46(44);
    *(s32 *)(self + 4) = v44;
    if (v44 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a69838, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 122);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v3 = a1;
        if (abs(g_00dd7110) < 0x3e007) {
            v3 = 0;
        }
        v7 = 0;
        v42 = (u32)new fn_0092fe80((v7 = 1, v9), 0, g_009cfb54, 0x1770, 2250, -1, 0, 0, 0, a1, 1);
        *(s32 *)*(s32 *)(self + 4) = v42;
        v40 = (u32)new fn_0092fe80(v9, v7++, g_009cfb58, 4000, 1000, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = v40;
        v38 = (u32)new fn_0092fe80(v9, v7++, g_009cfb5c, 4000, 1000, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = v38;
        v36 = (u32)new fn_0092fe80(v9, v7++, g_009cfb60, 4000, 1500, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = v36;
        v34 = (u32)new fn_0092fe80(v9, v7++, g_009cfb64, 4000, 1750, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = v34;
        v32 = (u32)new fn_008af520(v9, v7++, g_009cfb68, 3000, 500, g_009cf6bc, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = v32;
        if (abs(g_00dd7110) < 0x3e009 && v3 != 0) {
            v30 = (u32)new fn_0092fe80(v9, v7++, 0, 0, 0, -1, 0, 0, 0, v3, 1);
            if (v30 != 0) {
                ((V0_0 *)v30)->call(1);
            }
            v28 = (u32)new fn_0092fe80(v9, v7++, 0, 0, 0, -1, 0, 0, 0, v3, 1);
            if (v28 != 0) {
                ((V0_0 *)v28)->call(1);
            }
            v26 = (u32)new struct fn_00766e10(v9, v7++, g_009cfdb4, 3000, 1500, g_009cf6bc, 3, v4, 9, v4, 0, 0);
            *(s32 *)(*(s32 *)(self + 4) + 24) = v26;
            v23 = fn_00944cf1(162);
            if (v23 != 0) {
                v6 = v7 + 1;
                v21 = ((T *)v23)->fn_00766e10(v9, v7, g_009cfdb8, 3000, 1500, g_009cf6bc, 3, v4, 9, v4, 0, 1);
            } else {
                goto L47_l;
            }
        } else {
            v25 = fn_00944cf1(162);
            if (v25 != 0) {
                v8 = v7 + 1;
                v24 = ((T *)v25)->fn_00766e10(v9, v7, g_009cfdb4, 3000, 1500, g_009cf6bc, 3, v4, 9, v4, v3, 0);
            } else {
                v24 = 0;
                v8 = v7;
            }
            *(s32 *)(*(s32 *)(self + 4) + 24) = v24;
            v22 = fn_00944cf1(162);
            v7 = v8;
            if (v22 != 0) {
                v6 = v8 + 1;
                v21 = ((T *)v22)->fn_00766e10(v9, v8, g_009cfdb8, 3000, 1500, g_009cf6bc, 3, v4, 9, v4, v3, 1);
            } else {
                goto L47_l;
            }
        }
        goto L48_l;
    L47_l:;
        ;
        v21 = 0;
        v6 = v7;
    L48_l:;
        ;
        *(s32 *)(*(s32 *)(self + 4) + 28) = v21;
        v19 = (u32)new fn_008af520(v9, v6++, g_009cfb6c, 1000, 100, g_009cf6c0, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 32) = v19;
        if (abs(g_00dd7110) < 0x3e009 && v3 != 0) {
            v17 = (u32)new fn_0092fe80(v9, v6++, 0, 0, 0, -1, 0, 0, 0, v3, 1);
            if (v17 != 0) {
                ((V0_0 *)v17)->call(1);
            }
            v15 = (u32)new fn_0092fe80(v9, v6++, 0, 0, 0, -1, 0, 0, 0, v3, 1);
            if (v15 != 0) {
                ((V0_0 *)v15)->call(1);
            }
            v13 = (u32)new struct fn_00766e10(v9, v6++, g_009cfdbc, 1500, 750, g_009cf6c0, 3, v4, 9, v4, 0, 0);
            *(s32 *)(*(s32 *)(self + 4) + 36) = v13;
            *(s32 *)(*(s32 *)(self + 4) + 40) = (u32)new struct fn_00766e10(v9, v6, g_009cfdc0, 1000, 500, g_009cf6c0, 3, v4, 9, v4, 0, 1);
        } else {
            v11 = fn_00944cf1(162);
            if (v11 != 0) {
                v5 = v6 + 1;
                v10 = ((T *)v11)->fn_00766e10(v9, v6, g_009cfdbc, 1500, 750, g_009cf6c0, 3, v4, 9, v4, v3, 0);
            } else {
                v10 = 0;
                v5 = v6;
            }
            *(s32 *)(*(s32 *)(self + 4) + 36) = v10;
            v1 = (u32)new struct fn_00766e10(v9, v5, g_009cfdc0, 1000, 500, g_009cf6c0, 3, v4, 9, v4, v3, 1);
            *(s32 *)(*(s32 *)(self + 4) + 40) = v1;
        }
    }
}
