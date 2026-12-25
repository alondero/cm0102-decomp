#include "match.h"

extern "C" u8 g_00a0a400[];
extern "C" u8 g_00a0a494[];
extern "C" u8 g_00a0a51c[];
extern "C" u8 g_00a0a5b8[];
extern "C" u8 g_00a0a654[];
extern "C" u8 g_00a0a6ec[];
extern "C" u8 g_00a0a790[];
extern "C" u8 g_00a0a820[];
extern "C" u8 g_00a0a8b0[];
extern "C" u8 g_00a0a940[];
extern "C" u8 g_00a0a9c8[];
extern "C" u8 g_00a0aa5c[];
extern "C" u8 g_00a0aaec[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
s32 fn_005409b0(s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_006a4550(s32, s32, s32);
    s32 fn_00785830(s32);
};
struct V78_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual s32 call(); };

u32 T::fn_006a4550(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[5504];
    s32 self = (s32)this;

    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s16 v9;
    s32 v10;
    v3 = ((T *)a1)->fn_00785830(0);
    if (a2 == 0) {
        {

            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 504)), (u32)g_00a0aaec);
            return ((T *)a3)->fn_004ae660((u32)(*(u8 (*)[5000])(whole_frame + 504)));
        }
    }
    v9 = ((T *)a1)->fn_00785830(1);
    v1 = ((T *)a1)->fn_00785830(2);
    v2 = v3 * 581;
    v10 = *(s32 *)(*(s32 *)g_00ae23b4 + v2 + 83);
    if (v10 != 0) {
        fn_006181d0(v10, (u32)(*(u8 (*)[500])(whole_frame + 4)), 500, 9);
    }
    v6 = *(s32 *)g_00ae23b4;
    v8 = v9 + 4;
    {
        u8 local_1388_1[5000];
        switch ((s32)v8) {
        case 4:
            if (v1 == -1) {
                if (fn_005409b0(v6 + v2) != 0) {
                    fn_0066f4e0((u32)local_1388_1, (u32)g_00a0aa5c, 100, 100, (u32)(*(u8 (*)[500])(whole_frame + 4)));
                } else {
                    fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a9c8, 100, 100, (u32)(*(u8 (*)[500])(whole_frame + 4)));
                    goto L47_l;
                }
            } else {
                v4 = g_00ae23d0 + v1 * 107;
                goto L30_l;
            }
            break;
        case 3:
            fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a940, 100, 100, *(s8 *)(v1 * 107 + g_00ae23d0 + 82), *(s8 *)(v1 * 107 + g_00ae23d0 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), v1 * 107 + g_00ae23d0 + 56);
            goto L46_l;
        case 2:
            v7 = *(s32 *)(g_00adadfc + v1 * 4);
            if (v7 != 0) {
                v5 = ((V78_0 *)v7)->call();
                if (v5 != 0) {
                    fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a820, 100, 100, *(s8 *)(v5 + 82), *(s8 *)(v5 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), v5 + 56);
                    goto L46_l;
                }
            }
            fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a8b0, 100, 100, *(s8 *)(v1 * 107 + g_00ae23d0 + 82), *(s8 *)(v1 * 107 + g_00ae23d0 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), v1 * 107 + g_00ae23d0 + 56);
            goto L46_l;
        case 1:
            fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a790, 100, 100, *(s8 *)(v1 * 107 + g_00ae23d0 + 82), *(s8 *)(v1 * 107 + g_00ae23d0 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), v1 * 107 + g_00ae23d0 + 56);
            goto L46_l;
        case 0:
            fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a6ec, 100, 100, *(s8 *)(g_00ae23d0 + v1 * 107 + 82), *(s8 *)(g_00ae23d0 + v1 * 107 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), g_00ae23d0 + v1 * 107 + 56);
            goto L46_l;
        case 24:
            fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a654, 100, 100, *(s8 *)(v1 * 107 + g_00ae23d0 + 82), *(s8 *)(v1 * 107 + g_00ae23d0 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), v1 * 107 + g_00ae23d0 + 56);
            goto L46_l;
        case 124:
            fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a5b8, 100, 100, *(s8 *)(g_00ae23d0 + v1 * 107 + 82), *(s8 *)(g_00ae23d0 + v1 * 107 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), g_00ae23d0 + v1 * 107 + 56);
            goto L46_l;
        case 134:
        case 144:
            fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a51c, 100, 100, *(s8 *)(v1 * 107 + g_00ae23d0 + 82), *(s8 *)(v1 * 107 + g_00ae23d0 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), v1 * 107 + g_00ae23d0 + 56);
            goto L46_l;
        case 154:
            fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a494, 100, 100, *(s8 *)(g_00ae23d0 + v1 * 107 + 82), *(s8 *)(g_00ae23d0 + v1 * 107 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), g_00ae23d0 + v1 * 107 + 56);
            goto L46_l;
        default:
            if (v1 == -1) {
                if (fn_005409b0(v6 + v2) != 0) {
                    fn_0066f4e0((u32)local_1388_1, (u32)g_00a0aa5c, 100, 100, (u32)(*(u8 (*)[500])(whole_frame + 4)));
                    goto L47_l;
                }
                fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a9c8, 100, 100, (u32)(*(u8 (*)[500])(whole_frame + 4)));
            } else {
                v4 = v1 * 107 + g_00ae23d0;
                goto L30_l;
            }
            break;
        }
        goto L47_l;
    L30_l:;
        ;
        fn_0066f4e0((u32)local_1388_1, (u32)g_00a0a400, 100, 100, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), (u32)(*(u8 (*)[500])(whole_frame + 4)), v4 + 56);
    L46_l:;
        ;
    L47_l:;
        ;
        ((T *)a3)->fn_004ae660((u32)local_1388_1);
    }
    ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[500])(whole_frame + 4)), 2005, v2 + *(s32 *)g_00ae23b4);
    return ((T *)a3)->fn_004ae8a0(v1 * 107 + g_00ae23d0 + 56, 2000, v1 * 107 + g_00ae23d0);
}
