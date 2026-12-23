#include "match.h"

extern "C" u8 g_0098ed14[];
extern "C" u8 g_00991944[];
extern "C" u8 g_00ae234c[];
extern "C" u8 g_00ae23a4[];
extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" void fn_00944c9f(s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00765b90();
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);
};

s32 fn_00765010(s32 a1, s32 a2, s32 a3)
{
    u8 local_19c[12];
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    s32 v13;
    s16 v14;
    s16 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    v17 = *(s32 *)g_00ae234c;
    v19 = 0;
    if (v17 > 0) {
        v18 = 0;
        do {
            *(s8 *)((u32)local_19c + v18) = v19;
            v19 = v19 + 1;
            v18 = v19;
        } while (v18 < v17);
    }
    fn_00945333((u32)local_19c, v17, 1, (u32)fn_00765b90);
    v3 = *(s32 *)g_00ae234c;
    v2 = 0;
    if (v3 > 0) {
        v1 = 0;
        do {
            v5 = *(s32 *)g_00ae23a4 + *(s8 *)((u32)local_19c + v1) * 198;
            if (v5 != 0) {
                fn_00944c9f((u32)local_c8, (u32)g_00991944, v5 + 4);
                if (a3 != 0) {
                    fn_00944c9f((u32)local_190, (u32)g_0098ed14, (u32)local_c8);
                    if (v5 == a3) {
                        v14 = *(s16 *)g_00aebdea;
                        v15 = *(s16 *)g_00aebdec;
                        v16 = *(s16 *)g_00ae31aa;
                        v13 = *(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768);
                        ((T *)v13)->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, v16, v15, 1, 1, v14, (u32)local_190, 0, a2, v5, a1);
                    } else {
                        v10 = *(s16 *)g_00aebdea;
                        v11 = *(s16 *)g_00aebdec;
                        v12 = *(s16 *)g_00ae31aa;
                        v9 = *(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768);
                        ((T *)v9)->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, v12, v11, 1, 1, v10, (u32)local_190, 0, a2, v5, a1);
                    }
                } else {
                    v6 = *(s16 *)g_00aebdea;
                    v7 = *(s16 *)g_00aebdec;
                    v8 = *(s16 *)g_00ae31aa;
                    v4 = *(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768);
                    ((T *)v4)->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, v8, v7, 1, 1, v6, (u32)local_c8, 0, a2, v5, a1);
                }
            }
            v2 = v2 + 1;
            v1 = v2;
        } while (v1 < *(s32 *)g_00ae234c);
        return v1;
    }
    return v3;
}
