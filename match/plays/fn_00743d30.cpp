#include "match.h"

extern "C" u8 g_00a38ddc[];
extern "C" u8 g_00a38e10[];
extern "C" u8 g_00a38e40[];
extern "C" u8 g_00a38f40[];
extern "C" u8 g_00a39064[];
extern "C" u8 g_00a39158[];
extern "C" u8 g_00a392a0[];
extern "C" u8 g_00a393a4[];
extern "C" u8 g_00a39498[];
extern "C" u8 g_00a395d8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_00743d30(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_00743d30(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    struct { u8 first[120]; u8 second[120]; u8 third[120]; u8 fourth[120]; } texts;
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
    s32 v20;
    s32 v21;
    s32 v22;
    u32 v23;
    {
        u8 local_1388[5000];
        if (a2 != 0) {
            v17 = ((T *)a1)->fn_00785830(0);
            v20 = ((T *)a1)->fn_00785830(1);
            v19 = ((T *)a1)->fn_00785830(2);
            v18 = ((T *)a1)->fn_00785830(3);
            v10 = ((T *)a1)->fn_00785830(4);
            v23 = ((T *)a1)->fn_00785830(5);
            v22 = ((T *)a1)->fn_00785830(6);
            ((T *)a1)->fn_00785830(7);
            v12 = ((T *)a1)->fn_00785830(9);
            v15 = ((T *)a1)->fn_00785830(10);
            v14 = ((T *)a1)->fn_00785830(11);
            v13 = ((T *)a1)->fn_00785830(12);
            v9 = *(s32 *)g_00ae23b4 + v10 * 581;
            {
                fn_0053e140(v20, v19, v18, (u32)texts.first, 120, 1, v17);
                fn_0053e140(v20, v19, v18, (u32)texts.fourth, 120, 5, v17);
                {
                    fn_0053e140(v15, v14, v13, (u32)texts.second, 120, 1, v12);
                    {
                        fn_0053e140(v15, v14, v13, (u32)texts.third, 120, 5, v12);
                        switch ((s32)v23) {
                        case 3:
                            {
                                fn_0066f4e0((u32)local_1388, (u32)g_00a395d8, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, v9 + 56, (u32)texts.first, (u32)texts.second, (u32)texts.third);
                                break;
                                case 4:
                                    fn_0066f4e0((u32)local_1388, (u32)g_00a39498, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, v9 + 56, (u32)texts.first, (u32)texts.second, (u32)texts.third);
                            }
                            break;
                        case 0:
                            v21 = *(s8 *)(v9 + 82);
                            switch (v22) {
                            default:
                                {
                                    fn_0066f4e0((u32)local_1388, (u32)g_00a393a4, v21, v21, v9 + 56, (u32)texts.first);
                                    goto L29_l;
                                    case 2:
                                        fn_0066f4e0((u32)local_1388, (u32)g_00a392a0, v21, v21, 100, v9 + 56, (u32)texts.first, (u32)texts.second, (u32)texts.third);
                                }
                                break;
                            }
                            break;
                        case 1:
                            switch (v22) {
                            default:
                                goto L30_l;
                            case 2:
                                {
                                    fn_0066f4e0((u32)local_1388, (u32)g_00a39158, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, v9 + 56, (u32)texts.first, (u32)texts.second, (u32)texts.third);
                                    break;
                                    case 1:
                                        case 3:
                                            fn_0066f4e0((u32)local_1388, (u32)g_00a39064, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), v9 + 56, (u32)texts.first);
                                }
                                goto L29_l;
                            }
                            break;
                        default:
                            switch (v22) {
                            default:
                                goto L30_l;
                            case 2:
                                {
                                    fn_0066f4e0((u32)local_1388, (u32)g_00a38f40, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, v9 + 56, (u32)texts.first, (u32)texts.second);
                                    goto L30_l;
                                    case 1:
                                        case 3:
                                            fn_0066f4e0((u32)local_1388, (u32)g_00a38e40, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), v9 + 56, (u32)texts.first);
                                }
                                goto L29_l;
                            }
                            break;
                        }
                    }
                }
            L29_l:;
                ;
            L30_l:;
                ;
                {
                    ((T *)a3)->fn_004ae660((u32)local_1388);
                }
                v16 = v17 * 110;
                if (fn_0053e990(v16 + *(s32 *)g_00ae23bc, v20, v19, v18, 0) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)texts.first, 2007, v16 + *(s32 *)g_00ae23bc);
                    ((T *)a3)->fn_004ae8a0((u32)texts.fourth, 2007, v16 + *(s32 *)g_00ae23bc);
                }
            }
            v11 = v12 * 110;
            if (fn_0053e990(v11 + *(s32 *)g_00ae23bc, v15, v14, v13, 0) != 0) {
                {
                    ((T *)a3)->fn_004ae8a0((u32)texts.second, 2007, v11 + *(s32 *)g_00ae23bc);
                }
                {
                    ((T *)a3)->fn_004ae8a0((u32)texts.third, 2007, v11 + *(s32 *)g_00ae23bc);
                }
            }
            return ((T *)a3)->fn_004ae8a0(v9 + 56, 2005, v9);
        }
        v3 = ((T *)a1)->fn_00785830(0);
        v6 = ((T *)a1)->fn_00785830(1);
        v5 = ((T *)a1)->fn_00785830(2);
        v4 = ((T *)a1)->fn_00785830(3);
        ((T *)a1)->fn_00785830(4);
        v7 = ((T *)a1)->fn_00785830(5);
        ((T *)a1)->fn_00785830(6);
        v8 = ((T *)a1)->fn_00785830(7);
        {
            fn_0053e140(v6, v5, v4, (u32)texts.first, 400, 5, v3);
            if (v8 != 0 && (v7 == 3 || v7 == 4)) {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_00a38e10, (u32)texts.first);
                }
            } else {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_00a38ddc, (u32)texts.first);
                }
            }
            {
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            v2 = v3 * 110;
            v1 = fn_0053e990(v2 + *(s32 *)g_00ae23bc, v6, v5, v4, 0);
            if (v1 != 0) {
                return ((T *)a3)->fn_004ae8a0((u32)texts.first, 2007, v2 + *(s32 *)g_00ae23bc);
            }
        }
    }
    return v1;
}
