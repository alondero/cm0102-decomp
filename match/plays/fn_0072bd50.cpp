#include "match.h"

extern "C" u8 g_00a17c20[];
extern "C" u8 g_00a17c54[];
extern "C" u8 g_00a17c80[];
extern "C" u8 g_00a17cd8[];
extern "C" u8 g_00a17d98[];
extern "C" u8 g_00a17e34[];
extern "C" u8 g_00a17f00[];
extern "C" u8 g_00a17f8c[];
extern "C" u8 g_00a18078[];
extern "C" u8 g_00a18130[];
extern "C" u8 g_00a18228[];
extern "C" u8 g_00a18308[];
extern "C" u8 g_00a183c0[];
extern "C" u8 g_00a1848c[];
extern "C" u8 g_00a18510[];
extern "C" u8 g_00a185d0[];
extern "C" u8 g_00a18694[];
extern "C" u8 g_00a1877c[];
extern "C" u8 g_00a18840[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_0072bd50(s32, s32, s32);
    s32 fn_00785830(s8);
};

u32 T::fn_0072bd50(s32 a1, s32 a2, s32 a3)
{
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
    u32 v18;
    {
        u8 local_1388[5000];
        if (a2 != 0) {
            v11 = ((T *)a1)->fn_00785830(0);
            v14 = ((T *)a1)->fn_00785830(1);
            v13 = ((T *)a1)->fn_00785830(2);
            v12 = ((T *)a1)->fn_00785830(3);
            v16 = ((T *)a1)->fn_00785830(4);
            v18 = ((T *)a1)->fn_00785830(5);
            ((T *)a1)->fn_00785830(6);
            v17 = ((T *)a1)->fn_00785830(7);
            v15 = *(s32 *)g_00ae23b4 + v16 * 581;
            {
                u8 local_1518[400];
                fn_0053e140(v14, v13, v12, (u32)local_1518, 400, 1, v11);
                switch ((s32)v18) {
                case 37:
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a18840, (u32)local_1518);
                        break;
                        case 120:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a1877c, (u32)local_1518);
                        break;
                        case 17:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a18694, (u32)local_1518);
                        break;
                        case 0:
                            case 2:
                                case 3:
                                    case 4:
                                        case 5:
                                            case 13:
                                                case 14:
                                                    switch (v17) {
                                                    default:
                                                        fn_0066f4e0((u32)local_1388, (u32)g_00a185d0, (u32)local_1518);
                                                        goto L42_l;
                                                    case 2:
                                                        fn_0066f4e0((u32)local_1388, (u32)g_00a18510, (u32)local_1518);
                                                        goto L42_l;
                                                    case 1:
                                                        fn_0066f4e0((u32)local_1388, (u32)g_00a1848c, 100, (u32)local_1518);
                                                        goto L43_l;
                                                    case 0:
                                                        fn_0066f4e0((u32)local_1388, (u32)g_00a183c0, *(s8 *)(v15 + 55), *(s8 *)(v15 + 55), (u32)local_1518, v15 + 4);
                                                        break;
                                                    }
                        break;
                        case 1:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a18308, (u32)local_1518);
                        break;
                        case 30:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a18228, (u32)local_1518);
                        break;
                        case 32:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a18130, *(s8 *)(v15 + 82), *(s8 *)(v15 + 82), (u32)local_1518, v15 + 56);
                        break;
                        case 6:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a18078, (u32)local_1518);
                        break;
                        case 35:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a17f8c, (u32)local_1518);
                        break;
                        case 8:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a17f00, (u32)local_1518);
                        break;
                        case 19:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a17e34, (u32)local_1518);
                        break;
                        case 10:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a17d98, (u32)local_1518);
                        break;
                        default:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a17cd8, (u32)local_1518);
                    }
                }
            L42_l:;
                ;
            L43_l:;
                ;
                {
                    ((T *)a3)->fn_004ae660((u32)local_1388);
                }
                v10 = v11 * 110;
                v2 = fn_0053e990(v10 + *(s32 *)g_00ae23bc, v14, v13, v12, 0);
                if (v2 != 0) {
                    return ((T *)a3)->fn_004ae8a0((u32)local_1518, 2007, v10 + *(s32 *)g_00ae23bc);
                }
            }
            return v2;
        }
        v4 = ((T *)a1)->fn_00785830(0);
        v7 = ((T *)a1)->fn_00785830(1);
        v6 = ((T *)a1)->fn_00785830(2);
        v5 = ((T *)a1)->fn_00785830(3);
        ((T *)a1)->fn_00785830(4);
        v9 = ((T *)a1)->fn_00785830(5);
        ((T *)a1)->fn_00785830(6);
        v8 = ((T *)a1)->fn_00785830(7);
        {
            u8 local_1518_2[400];
            fn_0053e140(v7, v6, v5, (u32)local_1518_2, 400, 5, v4);
            if (v9 == 37) {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_00a17c80, (u32)local_1518_2);
                }
            } else if (v8 % 2 != 0) {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_00a17c54, (u32)local_1518_2);
                }
            } else {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_00a17c20, (u32)local_1518_2);
                }
            }
            {
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            v3 = v4 * 110;
            v1 = fn_0053e990(v3 + *(s32 *)g_00ae23bc, v7, v6, v5, 0);
            if (v1 != 0) {
                return ((T *)a3)->fn_004ae8a0((u32)local_1518_2, 2007, v3 + *(s32 *)g_00ae23bc);
            }
        }
    }
    return v1;
}
