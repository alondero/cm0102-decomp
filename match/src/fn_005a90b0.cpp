#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc0fc[];
extern "C" u8 g_009cf7e8[];
extern "C" u8 g_009cf7f8[];
extern "C" u8 g_009cfdcc[];
extern "C" u8 g_009cfdd0[];
extern "C" u8 g_009cfdd4[];
extern "C" u8 g_009cfdd8[];
extern "C" u8 g_009cfddc[];
extern "C" u8 g_009cfde0[];
extern "C" u8 g_009cfde4[];
extern "C" u8 g_009cfde8[];
extern "C" u8 g_009cfdec[];
extern "C" u8 g_009cfdf0[];
extern "C" u8 g_009cfdf4[];
extern "C" u8 g_009cff7c[];
extern "C" u8 g_009cff80[];
extern "C" u8 g_009cff84[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };
struct T {
    s32 fn_005a90b0(s32);
};

s32 T::fn_005a90b0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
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
    s16 v13;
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
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    v13 = *(s16 *)g_00ae2c92;
    v5 = 0;
    v6 = *(s32 *)(self + 19);
    *(s16 *)(self + 8) = 14;
    v56 = fn_00944e46(56);
    *(s32 *)(self + 4) = v56;
    if (v56 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc0fc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 121);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80(v6, v5++, *(s32 *)g_009cfdcc, 3000, 1500, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v6, v5++, *(s32 *)g_009cfdd0, 1500, 1000, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_0092fe80(v6, v5++, *(s32 *)g_009cfdd4, 1000, 500, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_0092fe80(v6, v5++, *(s32 *)g_009cfdd8, 2000, 1000, -1, 0, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_0092fe80(v6, v5++, *(s32 *)g_009cfddc, 2500, 1250, *(s32 *)g_009cf7e8, 0, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_00766e10(v6, v5++, *(s32 *)g_009cfde0, 1000, 500, *(s32 *)g_009cf7e8, 4, v13, 9, v13, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 24) = (s32)(u32)new fn_00766e10(v6, v5++, *(s32 *)g_009cff80, 1000, 500, *(s32 *)g_009cf7e8, 4, v13, 9, v13, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 28) = (s32)(u32)new fn_008af520(v6, v5++, *(s32 *)g_009cfde4, 0, 0, *(s32 *)g_009cf7e8, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 32) = (s32)(u32)new fn_008af520(v6, v5++, *(s32 *)g_009cfde8, 0, 0, *(s32 *)g_009cf7e8, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 36) = (s32)(u32)new fn_0092fe80(v6, v5++, *(s32 *)g_009cfdec, 1200, 600, *(s32 *)g_009cf7f8, 0, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 40) = (s32)(u32)new fn_00766e10(v6, v5++, *(s32 *)g_009cff7c, 500, 200, *(s32 *)g_009cf7f8, 4, v13, 9, v13, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 44) = (s32)(u32)new fn_00766e10(v6, v5++, *(s32 *)g_009cff84, 500, 200, *(s32 *)g_009cf7f8, 4, v13, 9, v13, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 48) = (s32)(u32)new fn_008af520(v6, v5++, *(s32 *)g_009cfdf0, 0, 0, *(s32 *)g_009cf7f8, 0, 0, a1, 1);
        v1 = (u32)new fn_008af520(v6, v5, *(s32 *)g_009cfdf4, 0, 0, *(s32 *)g_009cf7f8, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 52) = v1;
    }
    return v1;
}
