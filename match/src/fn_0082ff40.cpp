#include "match.h"

extern "C" u8 g_00a813ac[];
extern "C" u8 g_00ad9c60[];
extern "C" u8 g_00ad9c6c[];
extern "C" u8 g_00ad9da8[];
extern "C" u8 g_00ad9dac[];
extern "C" u8 g_00adadf8[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae1000[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2338[];
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00ae2a30[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00ae2a3c[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00ae2a60[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00ae2c88[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00ae2d14[];
extern "C" u8 g_00ae2d1c[];
extern "C" u8 g_00ae2d20[];
extern "C" u8 g_00ae2d24[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b67a44[];
extern "C" u8 g_00b67a50[];
extern "C" u8 g_00b6b7c0[];
extern "C" u8 g_00b6b7c8[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b7433c[];
extern "C" u8 g_00b74340[];
extern "C" u8 g_00b7434c[];
extern "C" u8 g_00b74350[];
extern "C" u8 g_00b74430[];
extern "C" u8 g_00b74434[];
extern "C" u8 g_00b74448[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd711c[];
extern "C" u8 g_00dd7130[];
extern "C" u8 g_00dd7ee4[];
extern "C" u8 g_00dd7ef0[];
extern "C" u8 g_00dd7ef4[];
extern "C" u8 g_00dd7f00[];
extern "C" u8 g_00de1d08[];
extern "C" u8 g_00de1f44[];
extern "C" u8 g_00de1f54[];
extern "C" u8 g_00de1f58[];
extern "C" u8 g_00de2f70[];
extern "C" u8 g_00de2f74[];
void fn_00528080();
void fn_00669290();
void fn_006d5b50();
void fn_0090cd50(s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00413410();
    void fn_004185f0();
    void fn_00442e20();
    void fn_004448a0();
    void fn_004c74f0();
    void fn_0054a130(s32, s32, s32, s32);
    void fn_00555790();
    void fn_005698d0();
    void fn_0058e330();
    void fn_0059a5a0();
    void fn_005a5120();
    void fn_005a8f60();
    void fn_005aa0d0();
    void fn_005af6a0();
    void fn_005fb730();
    void fn_0062a8a0();
    void fn_0068e0e0();
    void fn_006b4190();
    void fn_007293c0();
    void fn_0072b200();
    void fn_0076a710();
    void fn_00785d00();
    void fn_00794ba0();
    void fn_0079b800();
    void fn_007a56f0();
    void fn_007c0d00();
    void fn_007da690();
    void fn_007f6aa0();
    void fn_007fc5e0();
    void fn_007ff5f0();
    void fn_0084be10();
    void fn_0085b7f0();
    void fn_008687c0();
    void fn_008961e0();
    void fn_008b1070();
    void fn_008bbe20();
    void fn_00903570();
    void fn_0090d2e0();
    void fn_009227d0();
};
struct V0_0 {  virtual void call(s32); };

u32 fn_0082ff40(s32 a1)
{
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
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    ((T *)(u32)g_00b74450)->fn_007ff5f0();
    if (a1 != 0) {
        ((T *)(u32)g_00b74450)->fn_007fc5e0();
    }
    fn_006d5b50();
    v46 = *(s32 *)g_00b67a50;
    if (v46 != 0) {
        ((T *)v46)->fn_006b4190();
        fn_00944c94(v46);
        *(s32 *)g_00b67a50 = 0;
    }
    v45 = *(s32 *)g_00adadfc;
    if (v45 != 0) {
        fn_009452ca(v45);
        *(s32 *)g_00adadfc = 0;
        *(s32 *)g_00adadf8 = 0;
    }
    fn_00669290();
    v44 = *(s32 *)g_00b6b7c8;
    if (v44 != 0) {
        ((T *)v44)->fn_0072b200();
        fn_00944c94(v44);
        *(s32 *)g_00b6b7c8 = 0;
    }
    v43 = *(s32 *)g_00ae2a60;
    if (v43 != 0) {
        ((T *)v43)->fn_005af6a0();
        fn_00944c94(v43);
        *(s32 *)g_00ae2a60 = 0;
    }
    v42 = *(s32 *)g_00b67a44;
    if (v42 != 0) {
        ((T *)v42)->fn_0068e0e0();
        fn_00944c94(v42);
        *(s32 *)g_00b67a44 = 0;
    }
    v41 = *(s32 *)g_00ad9da8;
    if (v41 != 0) {
        ((T *)v41)->fn_00442e20();
        fn_00944c94(v41);
        *(s32 *)g_00ad9da8 = 0;
    }
    v40 = *(s32 *)g_00ad9dac;
    if (v40 != 0) {
        ((T *)v40)->fn_004448a0();
        fn_00944c94(v40);
        *(s32 *)g_00ad9dac = 0;
    }
    v39 = *(s32 *)g_00de1d08;
    if (v39 != 0) {
        ((T *)v39)->fn_008961e0();
        fn_00944c94(v39);
        *(s32 *)g_00de1d08 = 0;
    }
    v38 = *(s32 *)g_00ae28f0;
    if (v38 != 0) {
        ((T *)v38)->fn_00555790();
        fn_00944c94(v38);
        *(s32 *)g_00ae28f0 = 0;
    }
    v37 = *(s32 *)g_00de1f44;
    if (v37 != 0) {
        ((T *)v37)->fn_008b1070();
        fn_00944c94(v37);
        *(s32 *)g_00de1f44 = 0;
    }
    v36 = *(s32 *)g_00ad9c60;
    if (v36 != 0) {
        ((T *)v36)->fn_00413410();
        fn_00944c94(v36);
        *(s32 *)g_00ad9c60 = 0;
    }
    v35 = *(s32 *)g_00de1f54;
    if (v35 != 0) {
        ((T *)v35)->fn_008bbe20();
        fn_00944c94(v35);
        *(s32 *)g_00de1f54 = 0;
    }
    v34 = *(s32 *)g_00b63d28;
    if (v34 != 0) {
        ((T *)v34)->fn_0062a8a0();
        fn_00944c94(v34);
        *(s32 *)g_00b63d28 = 0;
    }
    v33 = *(s32 *)g_00ae2a3c;
    if (v33 != 0) {
        ((T *)v33)->fn_005a5120();
        fn_00944c94(v33);
        *(s32 *)g_00ae2a3c = 0;
    }
    v32 = *(s32 *)g_00ad9c6c;
    if (v32 != 0) {
        ((T *)v32)->fn_004185f0();
        fn_00944c94(v32);
        *(s32 *)g_00ad9c6c = 0;
    }
    v31 = *(s32 *)g_00ae2a30;
    if (v31 != 0) {
        ((T *)v31)->fn_005698d0();
        fn_00944c94(v31);
        *(s32 *)g_00ae2a30 = 0;
    }
    v30 = *(s32 *)g_00b7433c;
    if (v30 != 0) {
        ((T *)v30)->fn_00794ba0();
        fn_00944c94(v30);
        *(s32 *)g_00b7433c = 0;
    }
    v29 = *(s32 *)g_00dd7ef4;
    if (v29 != 0) {
        ((T *)v29)->fn_0085b7f0();
        fn_00944c94(v29);
        *(s32 *)g_00dd7ef4 = 0;
    }
    v28 = *(s32 *)g_00ae2c74;
    if (v28 != 0) {
        ((V0_0 *)v28)->call(1);
        *(s32 *)g_00ae2c74 = 0;
    }
    v27 = *(s32 *)g_00b74318;
    if (v27 != 0) {
        ((T *)v27)->fn_0076a710();
        fn_00944c94(v27);
        *(s32 *)g_00b74318 = 0;
    }
    v26 = *(s32 *)g_00de2f70;
    if (v26 != 0) {
        ((T *)v26)->fn_0090d2e0();
        fn_00944c94(v26);
        *(s32 *)g_00de2f70 = 0;
    }
    v25 = *(s32 *)g_00de1f58;
    if (v25 != 0) {
        ((T *)v25)->fn_00903570();
        fn_00944c94(v25);
        *(s32 *)g_00de1f58 = 0;
    }
    v24 = *(s32 *)g_00ae1000;
    if (v24 != 0) {
        ((T *)v24)->fn_005a8f60();
        fn_00944c94(v24);
        *(s32 *)g_00ae1000 = 0;
    }
    v23 = *(s32 *)g_00dd7f00;
    if (v23 != 0) {
        ((T *)v23)->fn_008687c0();
        fn_00944c94(v23);
        *(s32 *)g_00dd7f00 = 0;
    }
    v22 = *(s32 *)g_00b6b7c0;
    if (v22 != 0) {
        ((T *)v22)->fn_007293c0();
        fn_00944c94(v22);
        *(s32 *)g_00b6b7c0 = 0;
    }
    v21 = *(s32 *)g_00b74350;
    if (v21 != 0) {
        ((T *)v21)->fn_007c0d00();
        fn_00944c94(v21);
        *(s32 *)g_00b74350 = 0;
    }
    v20 = *(s32 *)g_00b5e134;
    if (v20 != 0) {
        ((T *)v20)->fn_0058e330();
        fn_00944c94(v20);
        *(s32 *)g_00b5e134 = 0;
    }
    v19 = *(s32 *)g_00ae2a58;
    if (v19 != 0) {
        ((T *)v19)->fn_005aa0d0();
        fn_00944c94(v19);
        *(s32 *)g_00ae2a58 = 0;
    }
    v18 = *(s32 *)g_00b63c98;
    if (v18 != 0) {
        ((T *)v18)->fn_005fb730();
        fn_00944c94(v18);
        *(s32 *)g_00b63c98 = 0;
    }
    v17 = *(s32 *)g_00b74448;
    if (v17 != 0) {
        ((T *)v17)->fn_007f6aa0();
        fn_00944c94(v17);
        *(s32 *)g_00b74448 = 0;
    }
    v16 = *(s32 *)g_00b7431c;
    if (v16 != 0) {
        ((T *)v16)->fn_00785d00();
        fn_00944c94(v16);
        *(s32 *)g_00b7431c = 0;
    }
    v15 = *(s32 *)g_00dd7ef0;
    if (v15 != 0) {
        fn_00944c94(v15);
        *(s32 *)g_00dd7ef0 = 0;
    }
    v14 = *(s32 *)g_00b74434;
    if (v14 != 0) {
        ((V0_0 *)v14)->call(1);
        *(s32 *)g_00b74434 = 0;
    }
    v13 = *(s32 *)g_00ae1050;
    if (v13 != 0) {
        ((T *)v13)->fn_004c74f0();
        fn_00944c94(v13);
        *(s32 *)g_00ae1050 = 0;
    }
    v12 = *(s32 *)g_00ae2a38;
    if (v12 != 0) {
        ((T *)v12)->fn_0059a5a0();
        fn_00944c94(v12);
        *(s32 *)g_00ae2a38 = 0;
    }
    v11 = *(s32 *)g_00ae2d0c;
    if (v11 != 0) {
        fn_009452ca(v11);
        *(s32 *)g_00ae2d0c = 0;
    }
    v10 = *(s32 *)g_00ae2d14;
    if (v10 != 0) {
        fn_009452ca(v10);
        *(s32 *)g_00ae2d14 = 0;
    }
    v9 = *(s32 *)g_00ae2d1c;
    if (v9 != 0) {
        fn_009452ca(v9);
        *(s32 *)g_00ae2d1c = 0;
    }
    v8 = *(s32 *)g_00ae2d20;
    if (v8 != 0) {
        fn_009452ca(v8);
        *(s32 *)g_00ae2d20 = 0;
    }
    v7 = *(s32 *)g_00ae2d24;
    if (v7 != 0) {
        fn_009452ca(v7);
        *(s32 *)g_00ae2d24 = 0;
    }
    v6 = *(s32 *)g_00b7434c;
    if (v6 != 0) {
        ((T *)v6)->fn_007a56f0();
        fn_00944c94(v6);
        *(s32 *)g_00b7434c = 0;
    }
    v5 = *(s32 *)g_00b74340;
    if (v5 != 0) {
        ((T *)v5)->fn_0079b800();
        fn_00944c94(v5);
        *(s32 *)g_00b74340 = 0;
    }
    v4 = *(s32 *)g_00dd7ee4;
    if (v4 != 0) {
        ((T *)v4)->fn_0084be10();
        fn_00944c94(v4);
        *(s32 *)g_00dd7ee4 = 0;
    }
    v3 = *(s32 *)g_00de2f74;
    if (v3 != 0) {
        ((T *)v3)->fn_009227d0();
        fn_00944c94(v3);
        *(s32 *)g_00de2f74 = 0;
    }
    v2 = *(s32 *)g_00b74430;
    if (v2 != 0) {
        ((T *)v2)->fn_007da690();
        fn_00944c94(v2);
        *(s32 *)g_00b74430 = 0;
    }
    fn_0090cd50((u32)g_00a813ac);
    v1 = *(s32 *)g_00ae2338;
    if (v1 != 0) {
        fn_009452ca(v1);
        *(s32 *)g_00ae2338 = 0;
    }
    fn_00528080();
    ((T *)(u32)g_00ae2c90)->fn_0054a130(1, 0, 2001, -1);
    *(s8 *)g_00ae2c88 = 0;
    *(s32 *)g_00dd711c = 0;
    *(s32 *)g_00dd7130 = 0;
    return 1;
}
