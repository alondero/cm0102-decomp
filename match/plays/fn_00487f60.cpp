#include "match.h"

struct Bits0_2 {
    u8 field : 2;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009918e4[];
extern "C" u8 g_00991944[];
extern "C" u8 g_00991948[];
extern "C" u8 g_00991950[];
extern "C" u8 g_00991a0c[];
extern "C" u8 g_00991a84[];
extern "C" u8 g_00991b5c[];
extern "C" u8 g_00991be4[];
extern "C" u8 g_00991cb4[];
extern "C" u8 g_00991d60[];
extern "C" u8 g_00991e14[];
extern "C" u8 g_00991ef4[];
extern "C" u8 g_00991fac[];
extern "C" u8 g_009920ac[];
extern "C" u8 g_009921c8[];
extern "C" u8 g_00992254[];
extern "C" u8 g_009922f4[];
extern "C" u8 g_00992388[];
extern "C" u8 g_0099242c[];
extern "C" u8 g_009924d0[];
extern "C" u8 g_009925d4[];
extern "C" u8 g_00992678[];
extern "C" u8 g_00992774[];
extern "C" u8 g_0099283c[];
extern "C" u8 g_009928f0[];
extern "C" u8 g_00992964[];
extern "C" u8 g_00992a00[];
extern "C" u8 g_00992afc[];
extern "C" u8 g_00992c08[];
extern "C" u8 g_00992cd8[];
extern "C" u8 g_00992d84[];
extern "C" u8 g_00992e70[];
extern "C" u8 g_00992f24[];
extern "C" u8 g_00992ff0[];
extern "C" u8 g_009930f0[];
extern "C" u8 g_009931b8[];
extern "C" u8 g_009932b4[];
extern "C" u8 g_009933c4[];
extern "C" u8 g_009934e0[];
extern "C" u8 g_0099358c[];
extern "C" u8 g_009936b8[];
extern "C" u8 g_009937e0[];
extern "C" u8 g_00993878[];
extern "C" u8 g_00993950[];
extern "C" u8 g_009939f8[];
extern "C" u8 g_00993aec[];
extern "C" u8 g_00993bc0[];
extern "C" u8 g_00993c80[];
extern "C" u8 g_00993d28[];
extern "C" u8 g_00993dbc[];
extern "C" u8 g_00993e28[];
extern "C" u8 g_00993ee8[];
extern "C" u8 g_00993f78[];
extern "C" u8 g_00994064[];
extern "C" u8 g_00994150[];
extern "C" u8 g_009941cc[];
extern "C" u8 g_00994250[];
extern "C" u8 g_009942e8[];
extern "C" u8 g_009943d8[];
extern "C" u8 g_009944b8[];
extern "C" u8 g_00994594[];
extern "C" u8 g_0099462c[];
extern "C" u8 g_00994704[];
extern "C" u8 g_009947e8[];
extern "C" u8 g_009948a8[];
extern "C" u8 g_00994924[];
extern "C" u8 g_009949ac[];
extern "C" u8 g_00994a4c[];
extern "C" u8 g_00994b34[];
extern "C" u8 g_00994c10[];
extern "C" u8 g_00994cec[];
extern "C" u8 g_00994d78[];
extern "C" u8 g_00994e44[];
extern "C" u8 g_00994f1c[];
extern "C" u8 g_00994fa8[];
extern "C" u8 g_0099504c[];
extern "C" u8 g_0099514c[];
extern "C" u8 g_0099524c[];
extern "C" u8 g_009952d4[];
extern "C" u8 g_00995364[];
extern "C" u8 g_00995434[];
extern "C" u8 g_00995504[];
extern "C" u8 g_009955d4[];
extern "C" u8 g_00995688[];
extern "C" u8 g_00995738[];
extern "C" u8 g_0099582c[];
extern "C" u8 g_00995920[];
extern "C" u8 g_009959c4[];
extern "C" u8 g_00995aa0[];
extern "C" u8 g_00995b88[];
extern "C" u8 g_00995c50[];
extern "C" u8 g_00995cec[];
extern "C" u8 g_00995d80[];
extern "C" u8 g_00995e40[];
extern "C" u8 g_00995f28[];
extern "C" u8 g_00995ffc[];
extern "C" u8 g_009960b0[];
extern "C" u8 g_0099614c[];
extern "C" u8 g_00996244[];
extern "C" u8 g_0099631c[];
extern "C" u8 g_009963dc[];
extern "C" u8 g_009964d0[];
extern "C" u8 g_009965c8[];
extern "C" u8 g_00996690[];
extern "C" u8 g_00996764[];
extern "C" u8 g_00996844[];
extern "C" u8 g_00996914[];
extern "C" u8 g_009969e4[];
extern "C" u8 g_00996abc[];
extern "C" u8 g_00996bc4[];
extern "C" u8 g_00996ca4[];
extern "C" u8 g_00996d88[];
extern "C" u8 g_00996e28[];
extern "C" u8 g_00996ef8[];
extern "C" u8 g_00997014[];
extern "C" u8 g_009970ec[];
extern "C" u8 g_009971b0[];
extern "C" u8 g_009972cc[];
extern "C" u8 g_009973d0[];
extern "C" u8 g_009974cc[];
extern "C" u8 g_009975b0[];
extern "C" u8 g_009976ac[];
extern "C" u8 g_0099779c[];
extern "C" u8 g_00997898[];
extern "C" u8 g_00997990[];
extern "C" u8 g_00997a3c[];
extern "C" u8 g_00997b00[];
extern "C" u8 g_00997c10[];
extern "C" u8 g_00997d08[];
extern "C" u8 g_00997dd0[];
extern "C" u8 g_00997ec8[];
extern "C" u8 g_00997f88[];
extern "C" u8 g_00998048[];
extern "C" u8 g_00998120[];
extern "C" u8 g_009981fc[];
extern "C" u8 g_00998368[];
extern "C" u8 g_00998490[];
extern "C" u8 g_00998558[];
extern "C" u8 g_009985dc[];
extern "C" u8 g_009986c4[];
extern "C" u8 g_009987a4[];
extern "C" u8 g_009988b4[];
extern "C" u8 g_009989c4[];
extern "C" u8 g_00998a90[];
extern "C" u8 g_00998b98[];
extern "C" u8 g_00998cac[];
extern "C" u8 g_00998df8[];
extern "C" u8 g_00998f18[];
extern "C" u8 g_00999038[];
extern "C" u8 g_0099911c[];
extern "C" u8 g_009991e8[];
extern "C" u8 g_009992a0[];
extern "C" u8 g_00999368[];
extern "C" u8 g_00999460[];
extern "C" u8 g_00999520[];
extern "C" u8 g_009995e8[];
extern "C" u8 g_009996c8[];
extern "C" u8 g_009997b4[];
extern "C" u8 g_00999870[];
extern "C" u8 g_00999944[];
extern "C" u8 g_00999a7c[];
extern "C" u8 g_00999b48[];
extern "C" u8 g_00999c8c[];
extern "C" u8 g_00999de8[];
extern "C" u8 g_00999f58[];
extern "C" u8 g_0099a00c[];
extern "C" u8 g_0099a114[];
extern "C" u8 g_0099a21c[];
extern "C" u8 g_0099a304[];
extern "C" u8 g_0099a3f0[];
extern "C" u8 g_0099a4e8[];
extern "C" u8 g_0099a604[];
extern "C" u8 g_0099a6f4[];
extern "C" u8 g_0099a7e0[];
extern "C" u8 g_0099a88c[];
extern "C" u8 g_0099a960[];
extern "C" u8 g_0099a970[];
extern "C" u8 g_0099aa30[];
extern "C" u8 g_0099aa40[];
extern "C" u8 g_0099ab28[];
extern "C" u8 g_0099ab38[];
extern "C" u8 g_0099ac08[];
extern "C" u8 g_0099ac18[];
extern "C" u8 g_0099acbc[];
extern "C" u8 g_0099accc[];
extern "C" u8 g_0099ad58[];
extern "C" u8 g_0099ad68[];
extern "C" u8 g_0099adf0[];
extern "C" u8 g_0099ae00[];
extern "C" u8 g_0099aebc[];
extern "C" u8 g_0099aecc[];
extern "C" u8 g_0099af88[];
extern "C" u8 g_0099af94[];
extern "C" u8 g_0099b074[];
extern "C" u8 g_0099b084[];
extern "C" u8 g_0099b170[];
extern "C" u8 g_0099b180[];
extern "C" u8 g_0099b240[];
extern "C" u8 g_0099b250[];
extern "C" u8 g_0099b2f4[];
extern "C" u8 g_0099b3d4[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s16 g_00ae2c90;
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
s8 fn_005461b0(s32, s32, s32, s32);
s8 fn_005465a0(s32, s32, s32, s32, s32, u8, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
void fn_007bdee0(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0084b8b0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    u32 fn_00487f60(s32, s32, s32);
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00549f70(s16, s8, s16, s16);
    s64 fn_00785830(s8);
};

u32 T::fn_00487f60(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_1bac[8];
    u8 local_1b9c[28];
    u8 local_1b7c[200];
    u8 local_1a98[204];
    u8 local_19c8[200];
    u8 local_1900[200];
    u8 local_1838[200];
    u8 local_1770[1000];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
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
    s64 v20;
    s32 v21;
    s8 v22;
    s32 v23;
    s8 v24;
    s8 v25;
    s32 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    s8 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s8 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    *(s8 *)local_1770 = 0;
    *(s32 *)(local_1b9c + 20) = ((T *)a1)->fn_00785830(0);
    v13 = ((T *)a1)->fn_00785830(1);
    v12 = ((T *)a1)->fn_00785830(2);
    v11 = ((T *)a1)->fn_00785830(3);
    v15 = ((T *)a1)->fn_00785830(4);
    v18 = ((T *)a1)->fn_00785830(5);
    v17 = ((T *)a1)->fn_00785830(6);
    v16 = ((T *)a1)->fn_00785830(7);
    *(s32 *)(local_1a98 + 200) = ((T *)a1)->fn_00785830(8);
    *(s32 *)(local_1b9c + 24) = ((T *)a1)->fn_00785830(9);
    v19 = ((T *)a1)->fn_00785830(10);
    v20 = ((T *)a1)->fn_00785830(11);
    *(s32 *)(local_1b9c + 16) = ((T *)a1)->fn_00785830(12);
    *(s32 *)local_1bac = ((T *)a1)->fn_00785830(13);
    *(s32 *)local_1b9c = ((T *)a1)->fn_00785830(14);
    ((T *)a1)->fn_00785830(15);
    v39 = ((T *)a1)->fn_00785830(16);
    *(s8 *)(local_1b9c + 8) = ((T *)a1)->fn_00785830(17);
    *(s32 *)(local_1b9c + 12) = ((T *)a1)->fn_00785830(18);
    v9 = ((T *)a1)->fn_00785830(19);
    v27 = ((T *)a1)->fn_00785830(20);
    v35 = ((T *)a1)->fn_00785830(21);
    ((T *)a1)->fn_00785830(22);
    v8 = v9 * 581;
    v33 = v8 + *(s32 *)g_00ae23b4;
    v14 = v15 * 110;
    v21 = 0;
    v36 = v14 + *(s32 *)g_00ae23bc;
    v38 = fn_005461b0(v39, (u32)local_19c8, 200, 1);
    v22 = fn_005465a0(v15, v39, *(s32 *)local_1b9c, (u32)local_19c8, 200, v38, 1);
    v37 = *(s32 *)(local_1b9c + 20);
    fn_0053e140(v13, v12, v11, (u32)local_1b7c, 200, 1, v37);
    fn_0053e140(v18, v17, v16, (u32)local_1a98, 200, 1, v15);
    fn_0053e140(v13, v12, v11, (u32)local_1838, 200, 5, v37);
    fn_0053e140(v18, v17, v16, (u32)local_1900, 200, 5, v15);
    if (a2 != 0) {
        if ((s8)(*(s8 *)(v15 * 79 + g_00ae2d0c + 11) & 64) != 0) {
            fn_007bdee0(*(s32 *)(local_1b9c + 16), *(s32 *)local_1bac, *(s32 *)(local_1b9c + 12), *(s32 *)(local_1b9c + 8), (u32)local_1770, (u32)local_1838, (u32)local_1900);
        } else {
            fn_007bdee0(*(s32 *)(local_1b9c + 16), 0, *(s32 *)(local_1b9c + 12), *(s32 *)(local_1b9c + 8), (u32)local_1770, (u32)local_1838, (u32)local_1900);
        }
        if (*(s8 *)local_1770 != 0) {
            v21 = 1;
        }
        if (fn_0066f4d0() != 9) {
            if (fn_0084b8b0(v36, (u32)g_0099b3d4) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    if (g_00ae2c90 % 2 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099b2f4, (u32)local_1b7c);
                        goto L473_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099b250, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099b240) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099b180, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099b170) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099b084, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099b074) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099af94, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099af88) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099aecc, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099aebc) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099ae00, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099adf0) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099ad68, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099ad58) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099accc, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099acbc) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099ac18, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099ac08) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099ab38, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099ab28) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099aa40, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099aa30) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a970, (u32)local_1b7c);
                    goto L473_l;
                }
            }
            if (fn_0084b8b0(v36, (u32)g_0099a960) != 0) {
                *(Words2 *)local_1bac = *(Words2 *)((T *)(u32)local_1b9c)->fn_00549f70(11, 11, 1977, -1);
                if (date_later((u32)local_1bac, v36 + 16) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a88c, (u32)local_1b7c);
                    goto L473_l;
                }
            }
        }
        if (v35 != 0) {
            if (fn_0066f4d0() == 0) {
                fn_00944c9f((u32)g_00de1f64, (u32)g_0099a7e0, (u32)local_1b7c, (u32)local_1a98);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a6f4, (u32)local_1b7c, (u32)local_1a98);
            }
        } else {
            if ((s8)((s32)v20 & 64) != 0) {
                if ((s8)((s32)v20 & 1) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a604, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                    goto L473_l;
                }
                if (((Bits0_2 *)(local_1b9c + 24))->field != 0) {
                    if ((s8)(v19 & 1) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a4e8, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                        goto L474_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a3f0, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                    goto L474_l;
                }
                if ((s8)(v19 & 3) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a304, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                    goto L474_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a21c, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                goto L474_l;
            }
            v25 = *(s8 *)(local_1a98 + 200);
            if ((s8)(v25 & 1) != 0) {
                v31 = *(s8 *)(local_1b9c + 24);
                if ((s8)(v31 & 1) != 0) {
                    if ((s8)((s32)v20 & 1) != 0) {
                        if ((s8)(v19 & 64) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a114, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0099a00c, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        v34 = v15 % 4 + v15;
                        switch (v34) {
                        default:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00999f58, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            break;
                        case 2:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00999de8, v22, v22, *(s8 *)(v33 + 82), *(s8 *)(v33 + 82), (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98, v33 + 56);
                            break;
                        case 1:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00999c8c, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            break;
                        case 0:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00999b48, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                        }
                    } else {
                        if ((s8)(v19 & 14) != 0) {
                            if ((v19 & 256) != 0) {
                                if (v27 != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00999a7c, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00999944, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98, (u32)local_1900);
                                goto L474_l;
                            }
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00999870, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009997b4, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)((s32)v20 & 8) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009996c8, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            v32 = v15 % 3 + v15;
                            switch (v32) {
                            default:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009995e8, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                break;
                            case 1:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00999520, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                break;
                            case 0:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00999460, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            }
                        } else {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00999368, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if (v15 % 2 + v15 == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009992a0, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009991e8, 100, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                        }
                    }
                } else {
                    if ((s8)(v31 & 2) != 0) {
                        if ((s8)(v19 & 16) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0099911c, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 12) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00999038, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)((s32)v20 & 1) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00998f18, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 64) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00998df8, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00998cac, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98, (u32)local_1900);
                            goto L474_l;
                        }
                        if ((s8)((s32)v20 & 2) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00998b98, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((v19 & 288) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00998a90, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009989c4, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((v19 & 256) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00998b98, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009988b4, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if (v27 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009987a4, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)((s32)v20 & 4) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009986c4, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)((s32)v20 & 8) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009985dc, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009992a0, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                        goto L474_l;
                    }
                    if ((s8)(v31 & 4) != 0) {
                        if ((s8)(v19 & 16) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00998558, 100, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 1) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00998490, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 128) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00998368, 100, 100, 100, (u32)local_1b7c, (u32)local_1a98, (u32)local_1900);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009981fc, 100, 100, 100, (u32)local_1b7c, (u32)local_1a98, (u32)local_1900);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 2) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00998490, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 32) == 0 && (v19 & 256) == 0) {
                                if ((s8)(v19 & 64) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00998120, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00998048, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00997f88, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 12) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00997ec8, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00997dd0, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)((s32)v20 & 1) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00997d08, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 64) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00997c10, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00997b00, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        if (v27 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00997a3c, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00997990, (u32)local_1b7c, (u32)local_1a98);
                        goto L474_l;
                    }
                    if ((s8)(v31 & 16) != 0) {
                        if ((s8)(v19 & 1) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00997898, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 64) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099779c, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009976ac, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 8) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009975b0, 100, 100, v22, v22, (u32)local_1a98, (u32)local_1b7c, (u32)local_19c8);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009974cc, 100, 100, v22, v22, (u32)local_1a98, (u32)local_1b7c, (u32)local_19c8);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 4) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009973d0, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009972cc, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 2) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009971b0, (u32)local_1b7c, (u32)local_1a98);
                            }
                            if ((v19 & 256) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009970ec, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00997014, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        if (v27 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00996ef8, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00996e28, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                        goto L474_l;
                    }
                    if ((s8)(v19 & 16) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00996d88, (u32)local_1b7c, (u32)local_1a98);
                        goto L474_l;
                    }
                    if ((s8)(v19 & 1) != 0) {
                        if (v27 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00997898, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 64) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0099779c, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009976ac, (u32)local_1b7c, (u32)local_1a98);
                        goto L474_l;
                    }
                    if ((s8)(v19 & 8) != 0) {
                        if (v27 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00996ca4, v22, v22, (u32)local_1a98, (u32)local_1b7c, (u32)local_19c8);
                            goto L474_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00996bc4, v22, v22, (u32)local_1a98, (u32)local_1b7c, (u32)local_19c8);
                        goto L474_l;
                    }
                    if ((s8)(v19 & 4) != 0) {
                        if (v27 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00996abc, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009972cc, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                        goto L474_l;
                    }
                    if ((s8)(v19 & 2) != 0) {
                        if ((v19 & 256) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009969e4, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00996914, (u32)local_1b7c, (u32)local_1a98);
                        goto L474_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00996844, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                }
            } else {
                if ((s8)(v25 & 2) != 0) {
                    v30 = *(s8 *)(local_1b9c + 24);
                    if ((s8)(v30 & 1) != 0) {
                        if ((s8)(v19 & 16) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00996764, v22, v22, (u32)local_19c8, (u32)local_1a98, (u32)local_1b7c);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 12) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00996690, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009965c8, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)((s32)v20 & 1) != 0) {
                            if (v27 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009964d0, 100, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 64) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009963dc, 100, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                        } else {
                            if ((s8)((s32)v20 & 4) != 0 && (s8)((s32)v20 & 16) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099631c, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 8) != 0) {
                                if (v27 != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00996244, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099614c, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009960b0, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                    } else {
                        if ((s8)(v30 & 2) != 0) {
                            if ((s8)(v19 & 16) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00995ffc, (u32)local_1a98, (u32)local_1b7c);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 12) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00995f28, v22, v22, (u32)local_1b7c, (u32)local_1a98, (u32)local_19c8);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 2) != 0) {
                                if ((v19 & 256) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00995e40, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00995d80, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 1) != 0) {
                                if (v27 != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009964d0, 100, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 64) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009963dc, 100, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00993950, 100, (u32)local_1b7c, (u32)local_1a98);
                                goto L375_l;
                            }
                            if ((s8)((s32)v20 & 12) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00995cec, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00995c50, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)(v30 & 4) != 0) {
                            if ((s8)(v19 & 16) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00995b88, (u32)local_1a98, (u32)local_1b7c);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 1) != 0) {
                                if (v27 != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00995aa0, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 64) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009959c4, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00995920, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 2) != 0) {
                                if (v27 != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099582c, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 64) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00995738, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00995688, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 12) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009955d4, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 1) != 0) {
                                if (v27 != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00995504, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 64) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00995434, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00995364, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 12) == 0 || (s8)((s32)v20 & 16) == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099524c, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                        } else {
                            if ((s8)(v30 & 16) != 0) {
                                if ((s8)((s32)v20 & 1) != 0) {
                                    if (v27 != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099514c, *(s8 *)(v8 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v8 + *(s32 *)g_00ae23b4 + 55), (u32)local_1b7c, (u32)local_1a98, v8 + *(s32 *)g_00ae23b4 + 4);
                                        goto L473_l;
                                    }
                                    v28 = *(s32 *)g_00ae23b4;
                                    v29 = *(s8 *)(v8 + v28 + 55);
                                    if ((s8)(v19 & 64) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099504c, v29, v29, (u32)local_1b7c, (u32)local_1a98, v8 + v28 + 4);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00994fa8, v29, v29, (u32)local_1b7c, (u32)local_1a98, v8 + v28 + 4);
                                    goto L474_l;
                                }
                                if ((s8)((s32)v20 & 12) != 0 && (s8)((s32)v20 & 16) != 0) {
                                    if ((s8)(v19 & 2) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00994f1c, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                }
                                if ((s8)(v19 & 1) != 0) {
                                    if (v27 != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00994e44, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    if ((s8)(v19 & 64) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00994d78, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00994cec, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 2) != 0) {
                                    if (v27 != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00994c10, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    if ((s8)(v19 & 64) != 0) {
                                        if (v15 % 3 + v15 != 0) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00994b34, (u32)local_1b7c, (u32)local_1a98);
                                            goto L474_l;
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00994a4c, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    if ((v19 & 256) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009949ac, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00994924, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 12) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009948a8, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                            } else {
                                if ((s8)(v19 & 16) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009947e8, (u32)local_1a98, (u32)local_1b7c);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 1) != 0) {
                                    if (v27 != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00994704, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    if ((s8)(v19 & 64) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099462c, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00994594, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 2) != 0) {
                                    if (v27 != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009944b8, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    if ((s8)(v19 & 64) != 0) {
                                        if (v15 % 3 + v15 != 0) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009943d8, (u32)local_1b7c, (u32)local_1a98);
                                            goto L474_l;
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009942e8, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    if ((v19 & 256) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00994250, 100, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009941cc, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 12) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00994150, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)((s32)v20 & 1) != 0) {
                                    if (v27 != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00994064, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    if ((s8)(v19 & 64) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00993f78, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00993ee8, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                v26 = (s32)v20 & 12;
                                if (v26 != 0 && (s8)((s32)v20 & 16) != 0) {
                                    goto L295_l;
                                }
                                if (v26 != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00993e28, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00993dbc, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                    L295_l:;
                        ;
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009952d4, (u32)local_1b7c, (u32)local_1a98);
                        goto L474_l;
                    }
                } else if ((s8)(v25 & 4) != 0) {
                    v24 = *(s8 *)(local_1b9c + 24);
                    if ((s8)(v24 & 1) != 0) {
                        if ((s8)(v19 & 16) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00993d28, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 2) != 0 && (s8)((s32)v20 & 12) != 0) {
                            if ((s8)((s32)v20 & 4) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00993c80, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00993bc0, (u32)local_1b7c, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)(v19 & 12) != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00993aec, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                        if ((s8)((s32)v20 & 1) != 0) {
                            if ((s8)(v19 & 64) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009939f8, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                        } else {
                            if ((s8)((s32)v20 & 20) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00993e28, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 8) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00993878, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((v19 & 256) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009937e0, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 1) != 0) {
                                if ((s8)(v19 & 64) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009936b8, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099358c, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009960b0, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                            goto L474_l;
                        }
                    } else {
                        if ((s8)(v24 & 2) != 0) {
                            if ((s8)(v19 & 16) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009934e0, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 2) != 0 && ((s32)v20 & 268) != 0) {
                                if ((v19 & 256) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009933c4, v22, v22, (u32)local_1b7c, (u32)local_1a98, (u32)local_19c8);
                                    goto L474_l;
                                }
                                if ((v20 & 0x10000000004i64) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009932b4, v22, v22, (u32)local_1b7c, (u32)local_1a98, (u32)local_19c8);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009931b8, v22, v22, (u32)local_1b7c, (u32)local_1a98, (u32)local_19c8);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 12) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009930f0, 100, v22, v22, (u32)local_1b7c, (u32)local_1a98, (u32)local_19c8);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 1) != 0) {
                                if ((s8)(v19 & 64) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00992ff0, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((v19 & 256) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00992f24, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00992e70, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if (((s32)v20 & 256) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00992d84, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 20) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00992cd8, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 8) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00992c08, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v19 & 1) != 0) {
                                if ((s8)(v19 & 64) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00992afc, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00992a00, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((v19 & 256) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00992964, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)((s32)v20 & 128) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991a0c, (u32)local_1b7c, (u32)local_1a98);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009928f0, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                        } else {
                            if ((s8)(v24 & 4) != 0) {
                                if ((s8)(v19 & 16) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099283c, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 1) != 0) {
                                    if ((s8)(v19 & 64) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00992774, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    if ((s8)(v19 & 128) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00992678, (u32)local_1b7c, (u32)local_1a98, (u32)local_1900);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009925d4, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 2) != 0 && (s8)((s32)v20 & 12) != 0) {
                                    if ((s8)(v19 & 32) != 0) {
                                        if ((s8)(v19 & 64) != 0) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009924d0, (u32)local_1b7c, (u32)local_1a98);
                                            goto L474_l;
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099242c, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00992388, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 12) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009922f4, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00992254, (u32)local_1b7c, (u32)local_1a98);
                                goto L474_l;
                            }
                            if ((s8)(v24 & 24) != 0) {
                                if ((s8)(v19 & 16) != 0 && (s8)(v24 & 16) == 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009921c8, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 1) != 0) {
                                    if ((s8)(v19 & 64) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009920ac, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991fac, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 2) != 0 && (s8)((s32)v20 & 12) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991ef4, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)(v19 & 8) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991e14, v22, v22, (u32)local_1b7c, (u32)local_1a98, (u32)local_19c8);
                                    goto L474_l;
                                }
                                v23 = v19 & 4;
                                if (v23 != 0 && (s8)((s32)v20 & 128) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991d60, v22, v22, 100, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if (v23 != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991cb4, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)((s32)v20 & 1) != 0) {
                                    if ((s8)(v19 & 64) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00991be4, (u32)local_1b7c, (u32)local_1a98);
                                        goto L474_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991b5c, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)((s32)v20 & 8) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991a84, v22, v22, (u32)local_1b7c, (u32)local_19c8, (u32)local_1a98);
                                    goto L474_l;
                                }
                                if ((s8)((s32)v20 & 128) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991a0c, (u32)local_1b7c, (u32)local_1a98);
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009928f0, (u32)local_1b7c, (u32)local_1a98);
                                    goto L474_l;
                                }
                            } else {
                                goto L473_l;
                            }
                        }
                        goto L474_l;
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991950, (u32)local_1b7c, (u32)local_1a98);
                    goto L472_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00993950, 100, (u32)local_1b7c, (u32)local_1a98);
            L375_l:;
                ;
            }
        }
    L472_l:;
        ;
    L473_l:;
        ;
    L474_l:;
        ;
        if ((s8)v21 != 0 && *(s8 *)local_1770 != 0) {
            if ((s8)((s32)v20 & 32) == 0 && (s8)(v19 & 16) == 0 && ((s8)((s32)v20 & 12) != 0 || (s8)(v19 & 12) != 0)) {
                {
                    u8 local_1388[5000];
                    fn_00944c9f((u32)local_1388, (u32)g_00991948, (u32)g_00de1f64, (u32)local_1770);
                }
                goto L486_l;
            }
            {
                u8 local_1388_1[5000];
                fn_00944c9f((u32)local_1388_1, (u32)g_00991944, (u32)g_00de1f64);
            }
        } else {
            {
                u8 local_1388_2[5000];
                fn_00944c9f((u32)local_1388_2, (u32)g_00991944, (u32)g_00de1f64);
            }
        }
    L486_l:;
        ;
        {
            u8 local_1388_3[5000];
            ((T *)a3)->fn_004ae660((u32)local_1388_3);
        }
        if (fn_0053e990(v14 + *(s32 *)g_00ae23bc, v18, v17, v16, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_1a98, 2007, v14 + *(s32 *)g_00ae23bc);
            ((T *)a3)->fn_004ae8a0((u32)local_1900, 2007, v14 + *(s32 *)g_00ae23bc);
        }
        v10 = *(s32 *)(local_1b9c + 20) * 110;
        if (fn_0053e990(v10 + *(s32 *)g_00ae23bc, v13, v12, v11, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_1b7c, 2007, v10 + *(s32 *)g_00ae23bc);
            ((T *)a3)->fn_004ae8a0((u32)local_1838, 2007, v10 + *(s32 *)g_00ae23bc);
        }
        return ((T *)a3)->fn_004ae8a0(v8 + *(s32 *)g_00ae23b4 + 4, 2005, v8 + *(s32 *)g_00ae23b4);
    }
    *(s32 *)(local_1b9c + 20) = ((T *)a1)->fn_00785830(0);
    *(s32 *)(local_1b9c + 8) = ((T *)a1)->fn_00785830(1);
    *(s32 *)(local_1b9c + 12) = ((T *)a1)->fn_00785830(2);
    *(s32 *)(local_1b9c + 16) = ((T *)a1)->fn_00785830(3);
    v4 = ((T *)a1)->fn_00785830(4);
    v7 = ((T *)a1)->fn_00785830(5);
    v6 = ((T *)a1)->fn_00785830(6);
    v5 = ((T *)a1)->fn_00785830(7);
    fn_0053e140(*(s32 *)(local_1b9c + 8), *(s32 *)(local_1b9c + 12), *(s32 *)(local_1b9c + 16), (u32)local_1b7c, 400, 5, *(s32 *)(local_1b9c + 20));
    fn_0053e140(v7, v6, v5, (u32)local_1a98, 400, 5, v4);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009918e4, (u32)local_1b7c, (u32)local_1a98);
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    v3 = v4 * 110;
    if (fn_0053e990(v3 + *(s32 *)g_00ae23bc, v7, v6, v5, 0) != 0) {
        ((T *)a3)->fn_004ae8a0((u32)local_1a98, 2007, v3 + *(s32 *)g_00ae23bc);
    }
    v2 = *(s32 *)(local_1b9c + 20) * 110;
    v1 = fn_0053e990(v2 + *(s32 *)g_00ae23bc, *(s32 *)(local_1b9c + 8), *(s32 *)(local_1b9c + 12), *(s32 *)(local_1b9c + 16), 0);
    if (v1 != 0) {
        return ((T *)a3)->fn_004ae8a0((u32)local_1b7c, 2007, v2 + *(s32 *)g_00ae23bc);
    }
    return v1;
}
