#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    s8 fn_006847c0(s32, s32);
    void fn_00918ec0();
    s32 fn_009190d0();
    void fn_009196d0(s32, s32, s32);
    void fn_0091a140();
    void fn_0091a240();
    s8 fn_0091a500(s32, s32);
};
struct V5c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

s8 T::fn_0091a500(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_224[8];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u16 v10;
    s32 v11;
    u16 v12;
    s32 v13;
    v13 = *(s32 *)(a1 + 4);
    Date o_frame_8 = *(Date *)(s32 *)a1;
    Date o_frame_0(*(s16 *)(self + 182), (s16)(*(s16 *)(self + 184) + *(s16 *)(self + 64)));
    v10 = *(u16 *)((u8 *)&o_frame_0 + 2);
    *(Words2 *)local_224 = *(Words2 *)a1;
    v11 = *(s32 *)local_224;
    v12 = *(u16 *)(local_224 + 2);
    if (v12 >= v10) {
        v8 = *(s32 *)&o_frame_0;
        if (v12 <= v10) {
            v7 = 0;
            if ((s16)v11 < (s16)v8) {
                v1 = 0;
                return v1;
            }
        }
        *(Words2 *)local_224 = *(Words2 *)a1;
        v9 = *(s32 *)local_224;
        if (*(s16 *)(local_224 + 2) == (s16)v10 && (s16)v9 == (s16)v8 && *(s32 *)(self + 69) == v7 && a2 != v7) {
            ((T *)self)->fn_00918ec0();
            if (((T *)self)->fn_009190d0() == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00ad4a6c, v7, v7, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1479);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v7);
                    *(s32 *)g_00b67a34 = v7;
                }
                v1 = 0;
                return v1;
            }
            if (((T *)self)->fn_006835c0() == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00ad4a6c, v7, v7, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1485);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v7);
                    *(s32 *)g_00b67a34 = v7;
                }
                v1 = 0;
                return v1;
            }
            if (((T *)self)->fn_006827d0(v7) == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00ad4a6c, v7, v7, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1492);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v7);
                    *(s32 *)g_00b67a34 = v7;
                }
                v1 = 0;
                return v1;
            }
            v6 = *(s8 *)(self + 246);
            if (v6 == 0) {
                v4 = 10;
            } else {
                if (v6 != 1) {
                    v4 = 8;
                    if (v6 != 2) {
                        goto L25_l;
                    }
                }
                v4 = 9;
            }
        L25_l:;
            ;
            for (v5 = 0; v5 < (s16)v4 - 1; v5 = v5 + 1) {
                ((T *)self)->fn_009196d0(v5, 0, 6);
            }
            fn_009452ca(*(s32 *)(self + 247));
            *(s32 *)(self + 247) = 0;
            ((T *)self)->fn_0091a140();
            ((V5c_0 *)self)->call();
            fn_009452ca(*(s32 *)(self + 238));
            *(s32 *)(self + 238) = 0;
            *(s32 *)(self + 242) = 0;
            *(s32 *)(self + 69) = 1;
            goto L31_l;
        }
        *(Words2 *)local_224 = *(Words2 *)g_00ae2c90;
        v2 = *(s32 *)local_224;
        if (*(s16 *)(local_224 + 2) == *(s16 *)(self + 203) && (s16)v2 == *(s16 *)(self + 201)) {
            ((T *)self)->fn_0091a240();
        }
    L31_l:;
        ;
        v1 = ((T *)self)->fn_006847c0(a1, a2);
        return v1;
    }
    ;
    v1 = 0;
    return v1;
}
