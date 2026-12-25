#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" s32 g_00adae14;
void fn_004ad8c0(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00448110(s32);
    void fn_00448170(s32);
    void fn_00451570(s32);
    void fn_0049f160();
    u32 fn_004a1c50(s32);
    void fn_004a1f40(s32);
    void fn_004a1f70(s32);
    void fn_004a1fb0(s32);
    void fn_004a2050(s32);
    void fn_004a2090();
    void fn_004ab5d0(s32);
    void fn_0058e340(s32, s32, s32);
    void fn_005a53c0();
};

u32 T::fn_004a1c50(s32 a1)
{
    u8 whole_frame[624];
    s32 self = (s32)this;
    u8 frame[8];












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
    ((T *)(u32)(frame + 2))->fn_0049f160();
    if (a1 != 0) {
        v3 = self + 655;
        *(s16 *)(frame + 0) = *(s16 *)(*(s32 *)(self + 1282) + 64);
        *(s32 *)(frame + 2) = *(s32 *)v3;
        v13 = *(s32 *)(v3 + 9);
        v16 = *(s32 *)(v3 + 5);
        *(s8 *)(frame + 6) = *(s8 *)(v3 + 4);
        v15 = *(s32 *)(v3 + 13);
        *(s32 *)(frame + 7) = v16;
        v14 = *(s32 *)(v3 + 17);
        *(s32 *)((*(u8 (*)[67])(whole_frame + 3)) + 4) = v15;
        v12 = *(s32 *)(v3 + 25);
        *(s32 *)((*(u8 (*)[67])(whole_frame + 3)) + 8) = v14;
        v11 = *(s32 *)(v3 + 29);
        *(s32 *)(*(u8 (*)[67])(whole_frame + 3)) = v13;
        v10 = *(s32 *)(v3 + 21);
        *(s32 *)((*(u8 (*)[67])(whole_frame + 3)) + 16) = v12;
        v9 = *(s32 *)(v3 + 37);
        *(s32 *)((*(u8 (*)[67])(whole_frame + 3)) + 20) = v11;
        *(s32 *)((*(u8 (*)[67])(whole_frame + 3)) + 12) = v10;
        v8 = *(s32 *)(v3 + 33);
        *(s32 *)((*(u8 (*)[67])(whole_frame + 3)) + 28) = v9;
        *(s32 *)((*(u8 (*)[67])(whole_frame + 3)) + 24) = v8;
        ((T *)(u32)((*(u8 (*)[67])(whole_frame + 3)) + 32))->fn_00448110(v3 + 41);
        *(s32 *)((*(u8 (*)[67])(whole_frame + 3)) + 63) = *(s32 *)(v3 + 72);
        ((T *)(u32)(*(u8 (*)[41])(whole_frame + 70)))->fn_00448110(v3 + 76);
        v7 = v3 + 107;
        *(s32 *)((*(u8 (*)[41])(whole_frame + 70)) + 31) = *(s32 *)(v3 + 107);
        *(s32 *)((*(u8 (*)[41])(whole_frame + 70)) + 35) = *(s32 *)(v7 + 4);
        *(s16 *)((*(u8 (*)[41])(whole_frame + 70)) + 39) = *(s16 *)(v7 + 8);
        ((T *)(u32)(*(u8 (*)[31])(whole_frame + 111)))->fn_00448110(v3 + 117);
        ((T *)(u32)(*(u8 (*)[31])(whole_frame + 142)))->fn_00448110(v3 + 148);
        v6 = v3 + 179;
        ((T *)(u32)(*(u8 (*)[24])(whole_frame + 173)))->fn_00448170(v6);
        v5 = v3 + 203;
        *(s32 *)((*(u8 (*)[24])(whole_frame + 173)) + 20) = *(s32 *)(v6 + 20);
        {

            ((T *)(u32)(*(u8 (*)[24])(whole_frame + 197)))->fn_00448170(v5);
            v4 = v3 + 227;
            *(s32 *)((*(u8 (*)[24])(whole_frame + 197)) + 20) = *(s32 *)(v5 + 20);
        }
        {

            ((T *)(u32)(*(u8 (*)[24])(whole_frame + 221)))->fn_00448170(v4);
            *(s32 *)((*(u8 (*)[24])(whole_frame + 221)) + 20) = *(s32 *)(v4 + 20);
        }
        {

            ((T *)(u32)(*(u8 (*)[24])(whole_frame + 245)))->fn_004ab5d0(v3 + 251);
        }
        ((T *)(u32)(*(u8 (*)[31])(whole_frame + 269)))->fn_004a1f40(v3 + 275);
        ((T *)(u32)(*(u8 (*)[56])(whole_frame + 300)))->fn_00451570(v3 + 306);
        ((T *)(u32)(*(u8 (*)[31])(whole_frame + 356)))->fn_004a1f40(v3 + 362);
        ((T *)(u32)(*(u8 (*)[35])(whole_frame + 387)))->fn_004a2050(v3 + 393);
        ((T *)(u32)(*(u8 (*)[31])(whole_frame + 422)))->fn_004a1f40(v3 + 428);
        ((T *)(u32)(*(u8 (*)[32])(whole_frame + 453)))->fn_004a1f70(v3 + 459);
        {

            ((T *)(u32)(*(u8 (*)[63])(whole_frame + 485)))->fn_004a1fb0(v3 + 491);
        }
        ((T *)(u32)(*(u8 (*)[64])(whole_frame + 548)))->fn_004a1fb0(v3 + 554);
        ((T *)g_00adae14)->fn_0058e340(self + 1272, self + 1276, (u32)(frame + 0));
    }
    fn_004ad8c0(self + 655);
    ((T *)self)->fn_004a2090();
    v2 = *(s32 *)(self + 12);
    if (v2 != 0) {
        fn_009452ca(v2);
        *(s32 *)(self + 12) = 0;
        *(s32 *)(self + 16) = 0;
        *(s32 *)(self + 20) = 0;
        *(s8 *)(self + 24) = -2;
    }
    v1 = *(s32 *)(self + 25);
    if (v1 != 0) {
        fn_009452ca(v1);
        *(s32 *)(self + 25) = 0;
        *(s32 *)(self + 29) = 0;
        *(s32 *)(self + 33) = 0;
        *(s8 *)(self + 37) = -2;
    }
    {
        u8 local_8b_2[63];
        ((T *)(u32)local_8b_2)->fn_005a53c0();
    }
    ((T *)(u32)(*(u8 (*)[56])(whole_frame + 300)))->fn_005a53c0();
    {
        u8 local_17b_2[24];
        ((T *)(u32)local_17b_2)->fn_005a53c0();
    }
    {
        u8 local_193_2[24];
        ((T *)(u32)local_193_2)->fn_005a53c0();
    }
    {
        u8 local_1ab_2[24];
        ((T *)(u32)local_1ab_2)->fn_005a53c0();
    }
    ((T *)(u32)(*(u8 (*)[24])(whole_frame + 173)))->fn_005a53c0();
    return 1;
}
