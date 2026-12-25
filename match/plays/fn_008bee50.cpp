#include "match.h"
#include "classes.h"
void before() {}

struct Bits32_0_4 {
    u32 field : 4;
};
struct Words3 {
    u32 at[3];
};
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date fn_00417c10(s32);
    void fn_0068d0d0(s32, s32);
    void fn_0085e590(s32, s32, s32, s32, s32, s32);
    void fn_008be9d0(s32, s32, s32);
    u32 fn_008bee50(s32, s32, s8, s32, s8);
    void fn_008e5680();
    void fn_008e5710();
};

u32 T::fn_008bee50(s32 a1, s32 a2, s8 a3, s32 a4, s8 a5)
{
    s32 self = (s32)this;
    u8 record[68];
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
    s8 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    Search o_frame_4c;
    ((T *)(u32)record)->fn_008e5680();
    v8 = *(s32 *)g_00ae23b4;
    v11 = *(s32 *)(a1 + 12);
    *(s32 *)(record + 12) = v11;
    v10 = v11 * 11;
    *(s8 *)(record + 17) = *(s8 *)(a1 + 17);
    v9 = *(s32 *)g_00ae23bc + v10 * 10;
    v6 = *(s32 *)(a1 + 8);
    v7 = v8 + v6;
    *(s32 *)(record + 8) = v6;
    v5 = v6 * 145;
    *(s8 *)(record + 16) = *(s8 *)(a1 + 16);
    v4 = v7 + v5 * 4;
    *(s32 *)record = *(s32 *)a1;
    *(s32 *)(record + 4) = *(s32 *)(a1 + 4);
    ((T *)(u32)(record + 18))->fn_00417c10(a1 + 18);
    v23 = *(s8 *)(a1 + 31);
    v22 = *(s8 *)(a1 + 26);
    *(s32 *)(record + 27) = *(s32 *)(a1 + 27);
    *(s8 *)(record + 31) = v23;
    v21 = *(s8 *)(a1 + 46);
    *(s8 *)(record + 45) = *(s8 *)(a1 + 45);
    v20 = *(s8 *)(a1 + 48);
    *(s8 *)(record + 26) = v22;
    *(s8 *)(record + 46) = v21;
    v19 = *(s8 *)(record + 48);
    *(Words3 *)(record + 32) = *(Words3 *)(a1 + 32);
    v18 = (s8)(v20 * 16) >> 4 ^ v19;
    *(s8 *)(record + 44) = *(s8 *)(a1 + 44);
    v17 = v19 ^ v18 & 15;
    *(s8 *)(record + 47) = *(s8 *)(a1 + 47);
    v16 = *(s32 *)(a1 + 49);
    *(s8 *)(record + 48) = v17;
    v15 = a1 + 53;
    ((Bits32_0_4 *)(record + 49))->field = v16;
    *(s32 *)(record + 53) = *(s32 *)v15;
    v14 = a1 + 58;
    *(s8 *)(record + 57) = *(s8 *)(v15 + 4);
    *(s32 *)(record + 58) = *(s32 *)v14;
    v13 = *(s8 *)(v14 + 4);
    v12 = *(s8 *)(a1 + 63);
    *(s8 *)(record + 64) = *(s8 *)(a1 + 64);
    *(s8 *)(record + 62) = v13;
    *(s8 *)(record + 63) = v12;
    *(s32 *)(record + 4) = 0;
    *(s32 *)(record) = 0;
    ((T *)(u32)(u8 *)&o_frame_4c)->fn_0085e590(v9, v4, a2, a3, a4, a5);
    if (*(s32 *)(self + 2374) == 0) {
        v2 = (u32)new fn_0068d020();
        *(s32 *)(self + 2374) = v2;
    }
    ((T *)*(s32 *)(self + 2374))->fn_0068d0d0((u32)(u8 *)&o_frame_4c, 80);
    ((T *)self)->fn_008be9d0(a1, (u32)(record), 0);
    v1 = *(s32 *)(record + 32);
    ((T *)(u32)(record))->fn_008e5710();
    return v1;
}
