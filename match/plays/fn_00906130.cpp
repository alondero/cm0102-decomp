#include "match.h"

extern "C" s32 g_009cf6e8;
extern "C" s32 g_009cf6f0;
extern "C" s32 g_009cf6f8;
extern "C" u8 g_00aa1ab4[];
extern "C" u8 g_00aa1acc[];
extern "C" u8 g_00aa1ae4[];
extern "C" u8 g_00aa1b04[];
extern "C" u8 g_00aa1b50[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    void fn_00906130(s32, u32, u32);
};

void T::fn_00906130(s32 a1, u32 a2, u32 a3)
{
    s32 self = (s32)this;
    u8 local_c[12];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u16 v23;
    if (*(s32 *)&a2 == 0) {
        v23 = ((T *)a1)->fn_00785830(30);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1b50, v23, (v23 + 1) % 100);
        ((T *)*(s32 *)((u8 *)&a2 + 4))->fn_004ae660((u32)g_00de1f64);
        return;
    }
    v22 = g_009cf6f0;
    v21 = g_009cf6f8;
    *(s32 *)local_c = g_009cf6e8;
    *(s32 *)(local_c + 4) = v22;
    *(s32 *)(local_c + 8) = v21;
    *(s8 *)&a2 = 0;
    *(s8 *)((u8 *)&a2 + 1) = 10;
    *(s8 *)((u8 *)&a2 + 2) = 20;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1b04);
    v5 = *(s32 *)((u8 *)&a2 + 4);
    ((T *)v5)->fn_004ae660((u32)g_00de1f64);
    v1 = 3;
    v4 = (u32)&a2;
    v20 = (u32)local_c;
    do {
        v3 = *(s8 *)v4;
        if (((T *)a1)->fn_00785830(v3) != -1) {
            v19 = *(s32 *)v20 * 107;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1ae4, *(s8 *)(v19 + g_00ae23d0 + 82), *(s8 *)(v19 + g_00ae23d0 + 82), v19 + g_00ae23d0 + 56);
            ((T *)v5)->fn_004ae770((u32)g_00de1f64);
            ((T *)v5)->fn_004ae8a0(v19 + g_00ae23d0 + 56, 2000, v19 + g_00ae23d0);
            v2 = v3 + 10;
            if (v3 < v2) {
                *(s8 *)((u8 *)&a2 + 4) = v3 + 1;
                do {
                    if (((T *)a1)->fn_00785830(v3) == -1) {
                        break;
                    }
                    if (((T *)a1)->fn_00785830(*(s32 *)((u8 *)&a2 + 4)) == -1) {
                        v15 = ((T *)a1)->fn_00785830(v3);
                        v14 = *(s32 *)g_00ae23b4 + v15 * 581 + 56;
                        v17 = ((T *)a1)->fn_00785830(v3);
                        v16 = *(s8 *)(*(s32 *)g_00ae23b4 + v17 * 581 + 82);
                        v18 = ((T *)a1)->fn_00785830(v3);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1acc, *(s8 *)(*(s32 *)g_00ae23b4 + v18 * 581 + 82), v16, v14);
                    } else {
                        v10 = ((T *)a1)->fn_00785830(v3);
                        v9 = *(s32 *)g_00ae23b4 + v10 * 581 + 56;
                        v12 = ((T *)a1)->fn_00785830(v3);
                        v11 = *(s8 *)(*(s32 *)g_00ae23b4 + v12 * 581 + 82);
                        v13 = ((T *)a1)->fn_00785830(v3);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1ab4, *(s8 *)(*(s32 *)g_00ae23b4 + v13 * 581 + 82), v11, v9);
                    }
                    ((T *)v5)->fn_004ae770((u32)g_00de1f64);
                    v7 = ((T *)a1)->fn_00785830(v3);
                    v6 = *(s32 *)g_00ae23b4 + v7 * 581;
                    v8 = ((T *)a1)->fn_00785830(v3);
                    ((T *)v5)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v8 * 581 + 56, 2005, v6);
                    v3 = v3 + 1;
                    *(s8 *)((u8 *)&a2 + 4) += 1;
                } while (v3 < v2);
            }
        }
        v20 = v20 + 4;
        v4 = v4 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
}
