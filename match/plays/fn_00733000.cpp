#include "match.h"

extern "C" u8 g_00a242f0[];
extern "C" u8 g_00a24328[];
extern "C" u8 g_00a24364[];
extern "C" u8 g_00a24384[];
extern "C" u8 g_00a243bc[];
extern "C" u8 g_00a243f8[];
extern "C" u8 g_00a24474[];
extern "C" u8 g_00a244d8[];
extern "C" u8 g_00a24638[];
extern "C" u8 g_00a24750[];
extern "C" u8 g_00a247ec[];
extern "C" u8 g_00a248c0[];
extern "C" u8 g_00a24950[];
extern "C" u8 g_00a24a60[];
extern "C" u8 g_00a24ad0[];
extern "C" u8 g_00a24b90[];
extern "C" u8 g_00a24c5c[];
extern "C" u8 g_00a24d1c[];
extern "C" u8 g_00a24ddc[];
extern "C" u8 g_00a24eb4[];
extern "C" u8 g_00a24f80[];
extern "C" u8 g_00a25060[];
extern "C" u8 g_00a25120[];
extern "C" u8 g_00a251e0[];
extern "C" u8 g_00a252f4[];
extern "C" u8 g_00a253b0[];
extern "C" u8 g_00a254cc[];
extern "C" u8 g_00a2558c[];
extern "C" u8 g_00a2568c[];
extern "C" u8 g_00a25730[];
extern "C" u8 g_00a257cc[];
extern "C" u8 g_00a258a0[];
extern "C" u8 g_00a2596c[];
extern "C" u8 g_00a25a78[];
extern "C" u8 g_00a25b40[];
extern "C" u8 g_00a25c58[];
extern "C" u8 g_00a25d30[];
extern "C" u8 g_00a25de8[];
extern "C" s8 g_00ad9c64;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00733000(s32, s32, s32);
    s32 fn_00785830(s32);
};

s32 T::fn_00733000(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[2000];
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
    u32 v10;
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
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    u32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    if (a2 != 0) {
        v19 = ((T *)a1)->fn_00785830(0);
        v22 = ((T *)a1)->fn_00785830(1);
        v21 = ((T *)a1)->fn_00785830(2);
        v20 = ((T *)a1)->fn_00785830(3);
        v12 = ((T *)a1)->fn_00785830(4);
        v29 = ((T *)a1)->fn_00785830(5);
        v25 = ((T *)a1)->fn_00785830(6);
        v23 = ((T *)a1)->fn_00785830(7);
        v14 = ((T *)a1)->fn_00785830(8);
        v17 = ((T *)a1)->fn_00785830(9);
        v16 = ((T *)a1)->fn_00785830(10);
        v15 = ((T *)a1)->fn_00785830(11);
        if (((T *)a1)->fn_00785830(12) != 0x420e9) {
            v24 = -1;
        } else {
            v24 = ((T *)a1)->fn_00785830(13);
        }
        v32 = ((T *)a1)->fn_00785830(14);
        v31 = ((T *)a1)->fn_00785830(15);
        v30 = ((T *)a1)->fn_00785830(16);
        *&(*(s8 *)(whole_frame + 800)) = g_00ad9c64;
        memset((s32 *)(*(u8 (*)[399])(whole_frame + 801)), 0, 399);
        fn_0053e140(v17, v16, v15, (u32)(*(u8 (*)[400])(whole_frame + 400)), 400, 1, v14);
        fn_0053e140(v17, v16, v15, (u32)(*(u8 (*)[400])(whole_frame + 1600)), 400, 5, v14);
        if (v24 > -1) {
            fn_0053e140(v32, v31, v30, (u32)&(*(s8 *)(whole_frame + 800)), 400, 1, v24);
        }
        v11 = *(s32 *)g_00ae23b4 + v12 * 581;
        {

            fn_0053e140(v22, v21, v20, (u32)(*(u8 (*)[400])(whole_frame + 0)), 400, 1, v19);
            fn_0053e140(v22, v21, v20, (u32)(*(u8 (*)[400])(whole_frame + 1200)), 400, 5, v19);
            switch ((s32)v29) {
            case 130:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a25de8, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                goto L87_l;
            case 19:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a25d30, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                goto L87_l;
            case 5:
            case 7:
                if (v23 != 0) {
                    if (v23 != 1) {
                        v28 = *(s8 *)(v11 + 82);
                        if (v23 != 2) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a25c58, v28, v28, 100, v11 + 56, (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L88_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a25b40, v28, v28, (u32)(*(u8 (*)[400])(whole_frame + 0)), v11 + 56, (u32)(*(u8 (*)[400])(whole_frame + 400)));
                        goto L88_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a25a78, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), v11 + 56, (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                    goto L88_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a2596c, (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                goto L88_l;
            case 9:
                switch ((s32)v23) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a258a0, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L87_l;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a257cc, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L87_l;
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a25730, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L87_l;
                }
                break;
            case 2:
                v26 = v11 + 56;
                v27 = *(s8 *)(v11 + 82);
                if (v23 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a2568c, v27, v27, (u32)(*(u8 (*)[400])(whole_frame + 0)), v26);
                    goto L88_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a2558c, 100, v27, v27, (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)), v26);
                goto L88_l;
            case 4:
                if (v25 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a254cc, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L87_l;
                }
                switch ((s32)v23) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a253b0, 100, (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 1600)));
                    goto L88_l;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a252f4, (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                    goto L88_l;
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a251e0, 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 1600)));
                    goto L88_l;
                }
                break;
            case 35:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a25120, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                goto L87_l;
            case 0:
            case 6:
            case 13:
            case 14:
            case 17:
                if (v25 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a25060, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L87_l;
                }
                switch ((s32)v23) {
                case 0:
                    if (v24 > -1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24f80, (u32)&(*(s8 *)(whole_frame + 800)), (u32)(*(u8 (*)[400])(whole_frame + 0)));
                        goto L88_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24eb4, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L87_l;
                case 1:
                    if (v24 > -1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24ddc, (u32)&(*(s8 *)(whole_frame + 800)), (u32)(*(u8 (*)[400])(whole_frame + 0)));
                        goto L88_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24d1c, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L87_l;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24c5c, 100, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L88_l;
                case 3:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24b90, 100, (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                    goto L88_l;
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24ad0, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L87_l;
                }
                break;
            case 33:
                switch ((s32)v23) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24a60, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L87_l;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24950, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 0)));
                    goto L88_l;
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a248c0, 100, (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                    goto L88_l;
                }
                break;
            case 12:
            case 18:
            case 34:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24a60, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                goto L87_l;
            case 3:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a247ec, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                goto L87_l;
            case 8:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a243f8, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                goto L87_l;
            case 37:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24750, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                goto L87_l;
            case 30:
                switch ((s32)v23) {
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24638, (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 1200)));
                    goto L88_l;
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a244d8, 100, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 0)), v11 + 56, (u32)(*(u8 (*)[400])(whole_frame + 1200)));
                    goto L88_l;
                }
                break;
            case 31:
            case 32:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a243f8, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                goto L87_l;
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 45:
            case 46:
            case 47:
            case 48:
            case 49:
            case 50:
            case 51:
            case 52:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24474, (u32)(*(u8 (*)[400])(whole_frame + 0)));
                goto L87_l;
            case 1:
                break;
            case 10:
            case 11:
            case 15:
            case 16:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 36:
            case 38:
            case 39:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
            case 58:
            case 59:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 65:
            case 66:
            case 67:
            case 68:
            case 69:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 75:
            case 76:
            case 77:
            case 78:
            case 79:
            case 80:
            case 81:
            case 82:
            case 83:
            case 84:
            case 85:
            case 86:
            case 87:
            case 88:
            case 89:
            case 90:
            case 91:
            case 92:
            case 93:
            case 94:
            case 95:
            case 96:
            case 97:
            case 98:
            case 99:
            case 100:
            case 101:
            case 102:
            case 103:
            case 104:
            case 105:
            case 106:
            case 107:
            case 108:
            case 109:
            case 110:
            case 111:
            case 112:
            case 113:
            case 114:
            case 115:
            case 116:
            case 117:
            case 118:
            case 119:
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127:
            case 128:
            case 129:
                break;
            default:
                break;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a243f8, (u32)(*(u8 (*)[400])(whole_frame + 0)));
        L87_l:;
            ;
        L88_l:;
            ;
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v18 = v19 * 110;
            if (fn_0053e990(v18 + *(s32 *)g_00ae23bc, v22, v21, v20, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 0)), 2007, v18 + *(s32 *)g_00ae23bc);
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 1200)), 2007, v18 + *(s32 *)g_00ae23bc);
            }
        }
        v13 = v14 * 110;
        v2 = fn_0053e990(v13 + *(s32 *)g_00ae23bc, v17, v16, v15, 0);
        if (v2 != 0) {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 400)), 2007, v13 + *(s32 *)g_00ae23bc);
            v2 = ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 1600)), 2007, v13 + *(s32 *)g_00ae23bc);
        }
        if (v11 != 0) {
            ((T *)a3)->fn_004ae8a0(v11 + 56, 2005, v11);
            return ((T *)a3)->fn_004ae8a0(v11 + 4, 2005, v11);
        }
        return v2;
    }
    v4 = ((T *)a1)->fn_00785830(0);
    v7 = ((T *)a1)->fn_00785830(1);
    v6 = ((T *)a1)->fn_00785830(2);
    v5 = ((T *)a1)->fn_00785830(3);
    ((T *)a1)->fn_00785830(4);
    v10 = ((T *)a1)->fn_00785830(5);
    v9 = ((T *)a1)->fn_00785830(6);
    v8 = ((T *)a1)->fn_00785830(7);
    {
        u8 local_7d0_1[400];
        fn_0053e140(v7, v6, v5, (u32)local_7d0_1, 400, 5, v4);
        switch ((s32)v10) {
        case 19:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a243bc, (u32)local_7d0_1);
            goto L116_l;
        case 0:
        case 6:
        case 13:
        case 14:
        case 17:
        case 35:
            if (v9 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24384, (u32)local_7d0_1);
                goto L116_l;
            }
            if (v8 == 0 || v8 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24364);
                goto L117_l;
            }
            break;
        case 18:
        case 33:
        case 34:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a24328, (u32)local_7d0_1);
            goto L116_l;
        case 2:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 37:
        case 130:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a242f0, (u32)local_7d0_1);
            goto L116_l;
        case 1:
        case 30:
        case 32:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a242f0, (u32)local_7d0_1);
            goto L116_l;
        case 3:
        case 31:
            break;
        case 10:
        case 11:
        case 12:
        case 15:
        case 16:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 36:
        case 38:
        case 39:
        case 40:
        case 41:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
        case 102:
        case 103:
        case 104:
        case 105:
        case 106:
        case 107:
        case 108:
        case 109:
        case 110:
        case 111:
        case 112:
        case 113:
        case 114:
        case 115:
        case 116:
        case 117:
        case 118:
        case 119:
        case 120:
        case 121:
        case 122:
        case 123:
        case 124:
        case 125:
        case 126:
        case 127:
        case 128:
        case 129:
            break;
        default:
            break;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a242f0, (u32)local_7d0_1);
    L116_l:;
        ;
    L117_l:;
        ;
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        v3 = v4 * 110;
        v1 = fn_0053e990(v3 + *(s32 *)g_00ae23bc, v7, v6, v5, 0);
        if (v1 != 0) {
            return ((T *)a3)->fn_004ae8a0((u32)local_7d0_1, 2007, v3 + *(s32 *)g_00ae23bc);
        }
    }
    return v1;
}
