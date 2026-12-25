#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6a22c[];
extern "C" u8 g_00a6a260[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    u8 fn_0079b850(s32);
};

u8 T::fn_0079b850(s32 a1)
{
    u8 whole_frame[528];
    s32 self = (s32)this;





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
    s32 v17;
    s32 v18;
    s32 v19;
    if (a1 != 0) {
        *&(*(s32 *)(whole_frame + 4)) = fn_009326e0(a1, (u32)g_00a6a260, 0, 22, 4);
        if (*&(*(s32 *)(whole_frame + 4)) != 0) {
            if (fn_00932c30((u32)&(*(s32 *)(whole_frame + 8)), 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
                fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
                return 0;
            }
            v11 = *&(*(s32 *)(whole_frame + 8));
            *(s32 *)(self + 4) = v11;
            if (v11 != 0) {
                if (abs(g_00dd7110) < 0x3e043) {
                    v12 = fn_00944e46(v11 * 16);
                    if (v12 == 0) {
                        fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
                        return 0;
                    }
                    v19 = fn_00932c30(v12, 16, *&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)));
                    v18 = *&(*(s32 *)(whole_frame + 8));
                    if (v19 != v18) {
                        fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
                        return 0;
                    }
                    v17 = fn_00944e46(v18 * 17);
                    *(s32 *)self = v17;
                    if (v17 == 0) {
                        fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
                        return 0;
                    }
                    v13 = 0;
                    if (*&(*(s32 *)(whole_frame + 8)) > 0) {
                        v14 = 0;
                        v16 = v12 + 10;
                        do {
                            v13 = v13 + 1;
                            v15 = v16 + 16;
                            *(s32 *)(v14 + *(s32 *)self) = *(s32 *)(v16 - 10);
                            *(s32 *)(v14 + *(s32 *)self + 4) = *(s32 *)(v15 - 22);
                            *(s16 *)(v14 + *(s32 *)self + 10) = *(s16 *)v16;
                            *(s16 *)(v14 + *(s32 *)self + 12) = *(s16 *)(v15 - 14);
                            *(s8 *)(v14 + *(s32 *)self + 14) = *(s8 *)(v15 - 12);
                            *(s8 *)(v14 + *(s32 *)self + 15) = *(s8 *)(v15 - 11);
                            *(s16 *)(v14 + *(s32 *)self + 8) = *(s16 *)(v15 - 18);
                            *(s8 *)(v14 + *(s32 *)self + 16) = -1;
                            v14 = v14 + 17;
                            v16 = v15;
                        } while (v13 < *&(*(s32 *)(whole_frame + 8)));
                    }
                    fn_009452ca(v12);
                } else {
                    v10 = fn_00944e46(v11 * 17);
                    v8 = *&(*(s32 *)(whole_frame + 4));
                    v9 = *&(*(s32 *)(whole_frame + 8));
                    *(s32 *)self = v10;
                    v7 = fn_00932c30(v10, 17, v9, v8);
                    if (v7 != *&(*(s32 *)(whole_frame + 8))) {
                        fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
                        return 0;
                    }
                }
                if (fn_00932c30((u32)&(*(s32 *)(whole_frame + 12)), 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
                    fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
                    return 0;
                }
                v6 = fn_00944e46(*&(*(s32 *)(whole_frame + 12)) * 258);
                v4 = *&(*(s32 *)(whole_frame + 4));
                v5 = *&(*(s32 *)(whole_frame + 12));
                *(s32 *)(self + 12) = v6;
                v3 = fn_00932c30(v6, 258, v5, v4);
                if (v3 == *&(*(s32 *)(whole_frame + 12))) {
                    v2 = fn_00945501(*(s32 *)(self + 4), 1);
                    *(s32 *)(self + 8) = v2;
                    if (v2 == 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_00a6a22c, v2, v2, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 293);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_005cc7d0();
                        fn_005a8f60();
                        fn_00945934(-1);
                    }
                    v1 = fn_00932c30(v2, 1, *&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)));
                    if (v1 == *&(*(s32 *)(whole_frame + 8))) {
                        fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
                        return 1;
                    }
                }
            }
            fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
        }
    }
    return 0;
}
