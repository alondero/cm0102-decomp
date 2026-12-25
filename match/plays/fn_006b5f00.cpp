#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf684;
extern "C" u8 g_00a15708[];
extern "C" s32 g_00a801bc;
extern "C" s32 g_00ad9c60;
extern "C" s32 g_00ad9dac;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b74350;
extern "C" s32 g_00b74434;
extern "C" s32 g_00b74448;
extern "C" s32 g_00dd7f00;
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de2f74;
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_006b6cc0(s32, s32);
void fn_006b74a0(s32);
void fn_006b79a0(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_004134c0(s32, s32);
    void fn_00444930(s32, s32);
    s32 fn_004a4850(s32);
    void fn_004ca6d0(s32, s32);
    void fn_0055ca00(s32, s32);
    void fn_0059a5d0(s32, s32);
    void fn_005aa680(s32, s32);
    void fn_005ab510(s32);
    void fn_0062c080(s32, s32);
    void fn_006951e0(s32, s32);
    u32 fn_006b5f00(s32);
    void fn_0076b600(s32, s32);
    void fn_007c0d70(s32, s32);
    void fn_007f8c00(s32, s32);
    void fn_00868830(s32, s32);
    void fn_008c39f0(s32, s32);
    void fn_00924050(s32, s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32, s32); };

u32 T::fn_006b5f00(s32 a1)
{
    u8 whole_frame[600];
    s32 self = (s32)this;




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
    *(s8 *)(*(u8 (*)[8])(whole_frame + 0)) = 0;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 0)) + 1) = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1855);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    memcpy((s32 *)*(s32 *)a1, (s32 *)(a1 + 4), 79);
    v2 = *(s32 *)a1;
    v1 = *(s32 *)(a1 + 95);
    v5 = *(s32 *)(v2 + 20);
    if (v5 != 0) {
        v9 = 0;
        do {
            v7 = *(s32 *)(v2 + 32);
            if (v7 != 0) {
                v5 = fn_00600a50(v7, 0, 1, 0, 0);
                if (v5 != 0) {
                    v5 = *(s32 *)(v7 + 87);
                    if (v5 != 0) {
                        v11 = *(s32 *)v5;
                        v5 = *(s32 *)v2;
                        if (v11 == v5) {
                            v6 = g_00adadfc;
                            v5 = *(s32 *)(v6 + *(s32 *)*(s32 *)(v2 + 20) * 4);
                            if (v5 != 0 && *(s32 *)(v5 + 8) != 0) {
                                v5 = ((T *)*(s32 *)(*(s32 *)(v6 + v11 * 4) + 8))->fn_004a4850(v7);
                                if (v5 != 0) {
                                    v10 = *(s32 *)(v5 + 45);
                                    if (v10 > 1) {
                                        *(s8 *)((u32)(*(u8 (*)[8])(whole_frame + 0)) + v9) = v10;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v9 = v9 + 1;
        } while (v9 < 2);
        if (*(s8 *)(a1 + 71) == -3) {
            v8 = a1 + 4;
            memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 8)), (s32 *)v8, 79);
            v3 = g_00de2f74;
            *(s8 *)((*(u8 (*)[80])(whole_frame + 8)) + 67) = -1;
            *(s8 *)((*(u8 (*)[80])(whole_frame + 8)) + 68) = -1;
            *(s8 *)((*(u8 (*)[80])(whole_frame + 8)) + 69) = -1;
            *(s8 *)((*(u8 (*)[80])(whole_frame + 8)) + 70) = -1;
            *(s8 *)((*(u8 (*)[80])(whole_frame + 8)) + 73) = -1;
            *(s8 *)((*(u8 (*)[80])(whole_frame + 8)) + 74) = -1;
            *(s8 *)((*(u8 (*)[80])(whole_frame + 8)) + 72) = -1;
            *(s8 *)((*(u8 (*)[80])(whole_frame + 8)) + 71) = -1;
            v4 = *(s16 *)(v2 + 77);
            *(s16 *)((*(u8 (*)[80])(whole_frame + 8)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 8)) + 77) & 0xcfff;
            ((T *)v3)->fn_00924050(v8, (s8)((u16)v4 >> 12 & 3));
            ((T *)g_00ae2a58)->fn_005ab510((u32)(*(u8 (*)[80])(whole_frame + 8)));
            ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 8)), 1);
        } else {
            ((V4_0 *)*(s32 *)(g_00adadfc + *(s32 *)v2 * 4))->call(v2, v1);
        }
    }
    g_00a801bc = 1;
    fn_006b6cc0(v2, v1);
    fn_006b74a0(v2);
    ((T *)*(s32 *)g_00ae1050)->fn_004ca6d0(v2, v1);
    ((T *)g_00ae28f0)->fn_0055ca00(v2, v1);
    if (*(s8 *)(a1 + 71) != -3) {
        ((T *)g_00b74318)->fn_0076b600(v2, v1);
    }
    ((T *)g_00b63d28)->fn_0062c080(v2, v1);
    if (*(s8 *)(a1 + 71) != -3) {
        if (*(s32 *)v2 != g_009cf684) {
            ((V4_0 *)g_00b74434)->call(v2, v1);
        }
        ((T *)g_00b74350)->fn_007c0d70(v2, v1);
        ((T *)g_00de1f54)->fn_008c39f0(v2, v1);
        ((T *)g_00ad9dac)->fn_00444930(v2, v1);
        ((T *)g_00dd7f00)->fn_00868830(v2, v1);
        ((T *)g_00ad9c60)->fn_004134c0(v2, v1);
        ((T *)g_00b67a44)->fn_006951e0(v2, v1);
        ((T *)g_00ae2a38)->fn_0059a5d0(v2, v1);
        ((T *)g_00b74448)->fn_007f8c00(v2, v1);
        fn_006b79a0(*(s32 *)(v2 + 28), *(s32 *)(v2 + 32), v2, *(s32 *)(*(u8 (*)[8])(whole_frame + 0)), v1);
        fn_006b79a0(*(s32 *)(v2 + 32), *(s32 *)(v2 + 28), v2, *(s32 *)((*(u8 (*)[8])(whole_frame + 0)) + 1), v1);
    }
    return 1;
}
