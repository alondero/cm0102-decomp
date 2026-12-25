#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7e5c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_004c4e60();
    void fn_004c51d0(s32);
    void fn_004c5850();
    s8 fn_004c5c90(s32, s32);
    s32 fn_00549ef0(s32, s32);
    s32 fn_00549f70(s32, s32, s32, s32);
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s8 fn_006847c0(s32, s32);
};
struct V8_0 { virtual void v0(); virtual void v1(); virtual void call(); };
struct V5c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

s8 T::fn_004c5c90(s32 a1, s32 a2)
{
    u8 whole_frame[528];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    s32 v5;
    v5 = ((T *)(u32)(*(u8 (*)[8])(whole_frame + 8)))->fn_00549f70(1, 5, *(s16 *)(a1 + 2), -1);
    v3 = *(u16 *)(a1 + 2);
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 0)) = *(Words2 *)v5;
    v4 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) == (s16)v3 && (s16)v4 == *(s16 *)a1 && *(s16 *)(self + 64) != v3) {
        ((V8_0 *)self)->call();
    }
    if (*(s32 *)(self + 69) == 0 && a2 != 0) {
        *(Words2 *)(*(u8 (*)[8])(whole_frame + 0)) = *(Words2 *)&Date(*(s16 *)(self + 182), (s16)(*(s16 *)(self + 184) + *(s16 *)(self + 64)));

        if (*(Date *)(*(u8 (*)[8])(whole_frame + 0)) == *(Date *)a1) {
            ((T *)self)->fn_004c5850();
            if (((T *)self)->fn_004c4e60() == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009a7e5c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 918);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            if (((T *)self)->fn_006835c0() == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009a7e5c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 923);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            if (((T *)self)->fn_006827d0(0) == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009a7e5c, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 929);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            v1 = 0;
            do {
                ((T *)self)->fn_004c51d0(v1);
                v1 = v1 + 1;
            } while (v1 < 4);
            ((V5c_1 *)self)->call();
            fn_009452ca(*(s32 *)(self + 238));
            *(s32 *)(self + 238) = 0;
            *(s32 *)(self + 69) = 1;
        }
    }
    return ((T *)self)->fn_006847c0(a1, a2);
}
