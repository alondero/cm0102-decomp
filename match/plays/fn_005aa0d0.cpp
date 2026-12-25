#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a5c;
extern "C" s8 g_00b64738;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_005aa0d0();
    s32 fn_005ac060(s32);
    void fn_0068d040();
};

void T::fn_005aa0d0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v12 = *(s32 *)(self + 0x1128);
    if (v12 != 0) {
        ((T *)v12)->fn_0068d040();
        fn_00944c94(v12);
    }
    if (((T *)self)->fn_005ac060(0) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 227);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    v3 = self + 8;
    v2 = 366;
    do {
        v5 = 0;
        if (g_00b64738 > 0) {
            v10 = v3 - 8;
            v8 = v3 - 4;
            v4 = v3;
            do {
                v6 = v5 * 4;
                if (*(s32 *)(*(s32 *)v10 + v6) != 0) {
                    v11 = *(s32 *)(*(s32 *)v10 + v6);
                    if (v11 != 0) {
                        ((T *)v11)->fn_0068d040();
                        fn_00944c94(v11);
                    }
                    *(s32 *)(*(s32 *)v10 + v6) = 0;
                    v4 = v3;
                }
                if (*(s32 *)(v6 + *(s32 *)v8) != 0) {
                    v9 = *(s32 *)(*(s32 *)v8 + v6);
                    if (v9 != 0) {
                        ((T *)v9)->fn_0068d040();
                        fn_00944c94(v9);
                    }
                    *(s32 *)(*(s32 *)v8 + v6) = 0;
                    v4 = v3;
                }
                v7 = *(s32 *)(v6 + *(s32 *)v4);
                if (v7 != 0) {
                    if (v7 != 0) {
                        ((T *)v7)->fn_0068d040();
                        fn_00944c94(v7);
                    }
                    *(s32 *)(v6 + *(s32 *)v3) = 0;
                    v4 = v3;
                }
                v5 = v5 + 1;
            } while (v5 < g_00b64738);
            v3 = v4;
        }
        fn_009452ca(*(s32 *)(v3 - 8));
        fn_009452ca(*(s32 *)(v3 - 4));
        fn_009452ca(*(s32 *)v3);
        v3 = v3 + 12;
        v2 = v2 - 1;
    } while (v2 != 0);
    if (*(s8 *)(self + 0x1183) != 0) {
        v1 = *(s32 *)(self + 0x112c);
        if (v1 != 0) {
            ((T *)v1)->fn_005aa0d0();
            fn_00944c94(v1);
            *(s32 *)(self + 0x112c) = 0;
        }
        fn_009452ca(g_00ae2a5c);
        g_00ae2a5c = 0;
    }
}
