#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c42cc[];
extern "C" u8 g_009d0240[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0051c800(s32);
    s8 fn_0051f890(s32, s32);
    s32 fn_0056fab0();
    s8 fn_00570550(s32, s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
};
struct V8c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };
struct V94_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual s32 call(); };
struct V5c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

s8 T::fn_00570550(s32 a1, s32 a2)
{
    s32 local_41c__0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    bool b__;
    if (*(s32 *)(((s32)this) + 69) == 0 && a2 != 0) {
        *(Words2 *)&local_41c__0 = *(Words2 *)(u32)&(Date(1, 9, 1999, -1));
        if (*(s16 *)((u8 *)&local_41c__0 + 2) == *(s16 *)(a1 + 2) && (s16)local_41c__0 == *(s16 *)a1 && (b__ = *(s8 *)(((s32)this) + 178) == 0)) {
            *(s8 *)(((s32)this) + 178) = 1;
            if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)g_009d0240 * 581, 0, 1, 0, 0) != 0) {
                Message o_frame_8(40, 0);
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(0, 1);
                ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_8, *(s32 *)g_00ae23b4 + *(s32 *)g_009d0240 * 581);
            }
        } else {
            *(Words2 *)&local_41c__0 = *(Words2 *)(u32)&(Date(3, 9, *(s16 *)(a1 + 2), -1));
            if (*(s16 *)((u8 *)&local_41c__0 + 2) == *(s16 *)(a1 + 2) && (s16)local_41c__0 == *(s16 *)a1) {
                v4 = *(s32 *)(((s32)this) + 167);
                if (v4 != 0) {
                    fn_009452ca(v4);
                }
                v3 = *(s32 *)(((s32)this) + 163);
                if (v3 != 0) {
                    fn_009452ca(v3);
                }
                if (*(s32 *)(((s32)this) + 173) != 0) {
                    for (v1 = 0; v1 < *(s16 *)(((s32)this) + 60); v1 = v1 + 1) {
                        v2 = *(s32 *)(*(s32 *)(((s32)this) + 173) + v1 * 4);
                        if (v2 != 0) {
                            fn_009452ca(v2);
                        }
                    }
                    fn_009452ca(*(s32 *)(((s32)this) + 173));
                }
                *(s32 *)(((s32)this) + 69) = 1;
                if (((T *)((s32)this))->fn_0056fab0() < 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_009c42cc, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 982);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 1;
                }
                if (((V8c_0 *)((s32)this))->call() < 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_009c42cc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 989);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 1;
                }
                if (((V94_1 *)((s32)this))->call() < 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_009c42cc, 0, 0, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 996);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 1;
                }
                ((V5c_2 *)((s32)this))->call();
                ((T *)((s32)this))->fn_0051c800(0);
                goto L32_l;
            }
        }
    }
L32_l:;
    ;
    return ((T *)((s32)this))->fn_0051f890(a1, a2);
}
