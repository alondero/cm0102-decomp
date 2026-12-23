#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4850[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    void fn_00684230();
    void fn_00917320();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };
struct V3c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };

void T::fn_00917320()
{
    s32 self = (s32)this;
    s32 local_430__4;
    s32 local_430__0;
    u8 frame[4];
    s32 local_440;
    s32 local_43c;
    s32 local_434;
    u8 local_418[12];
    u8 local_424[12];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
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
    s32 v23;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s8 v37;
    s8 first[4] = {1, 2, 3, 0};
    s8 second[4] = {2, 0, 0, 0};
    v36 = 0;
    v33 = 0;
    v30 = *(s32 *)(*(s32 *)(self + 12) + 8);
    *(s8 *)&local_430__4 = *(s8 *)(self + 48);
    v5 = fn_00944e46(16);
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4850, v5, v5, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1626);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    for (v34 = 0; v34 < *(s16 *)(self + 62); v34++) {
        if (*(s8 *)(*(s32 *)(self + 167) + v34 * 6 + 5) == 1 && v36 < 3) {
            ((s32 *)local_418)[v36++] = *(s32 *)(*(s32 *)(self + 167) + v34 * 6);
        }
    }
    for (v29 = 0; v29 < *(s16 *)(v30 + 62); v29++) {
        if (*(s8 *)(*(s32 *)(v30 + 167) + v29 * 6 + 5) == 1 && v33 < 3) {
            ((s32 *)local_424)[v33++] = *(s32 *)(*(s32 *)(v30 + 167) + v29 * 6);
        }
    }
    for (v26 = 25; v26 < 35; v26++) {
        if (((s32 *)*(s32 *)(self + 178))[v26] != 0) {
            *(s32 *)v5 = ((s32 *)*(s32 *)(self + 178))[v26];
            ((s32 *)*(s32 *)(self + 178))[v26] = 0;
            break;
        }
    }
    *(s32 *)(v5 + 4) = *(s32 *)(local_418);
    *(s32 *)(v5 + 8) = *(s32 *)(local_424);
    *(s32 *)(v5 + 12) = *(s32 *)*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177);
    v21 = ((V3c_0 *)self)->call(local_430__4, (u32)(u8 *)&local_430__0, (u32)&local_434, 0);
    *(s32 *)(*(s32 *)(self + 12) + *(s8 *)&local_430__4 * 4) = (u32)new fn_0068b100(self, 4, v5, 2, *(s32 *)(self + 4), v21, local_430__0, 3, 1, 10, (u32)first, (u32)second, *(s16 *)(self + 64), local_430__4, *&local_434, 15, 4, 0, 40, -1, 0, 2);
    v2 = *(s8 *)&local_430__4;
    if (*(s32 *)(*(s32 *)(self + 12) + v2 * 4) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1688);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v21);
    ((T *)*(s32 *)(*(s32 *)(self + 12) + v2 * 4))->fn_00684230();
    for (v18 = 25; v18 < 35; v18++) {
        if (((s32 *)*(s32 *)(self + 178))[v18] != 0) {
            *(s32 *)v5 = ((s32 *)*(s32 *)(self + 178))[v18];
            ((s32 *)*(s32 *)(self + 178))[v18] = 0;
            break;
        }
    }
    *(s32 *)(v5 + 4) = *(s32 *)(local_418 + 4);
    *(s32 *)(v5 + 8) = *(s32 *)(local_424 + 4);
    
    *(s32 *)(v5 + 12) = *(s32 *)(*(s32 *)(self + 178) + *(s16 *)(self + 62) * 4);
    v13 = ((V3c_1 *)self)->call(*(s8 *)&local_430__4 + 1, (u32)(u8 *)&local_430__0, (u32)&local_434, 0);
    *(s32 *)(*(s32 *)(self + 12) + v2 * 4 + 4) = (s32)(u32)new fn_0068b100(self, 4, v5, 2, *(s32 *)(self + 4), v13, local_430__0, 3, 1, 10, (u32)first, (u32)second, *(s16 *)(self + 64), *(s8 *)&local_430__4 + 1, *&local_434, 15, 4, 0, 40, -1, 0, 2);
    if (*(s32 *)(*(s32 *)(self + 12) + v2 * 4 + 4) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1732);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v13);
    ((T *)*(s32 *)(*(s32 *)(self + 12) + v2 * 4 + 4))->fn_00684230();
    for (v10 = 25; v10 < 35; v10++) {
        if (((s32 *)*(s32 *)(self + 178))[v10] != 0) {
            *(s32 *)v5 = ((s32 *)*(s32 *)(self + 178))[v10];
            ((s32 *)*(s32 *)(self + 178))[v10] = 0;
            break;
        }
    }
    *(s32 *)(v5 + 4) = *(s32 *)(local_418 + 8);
    *(s32 *)(v5 + 8) = *(s32 *)(local_424 + 8);
    
    *(s32 *)(v5 + 12) = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177);
    v4 = ((V3c_1 *)self)->call(*(s8 *)&local_430__4 + 2, (u32)(u8 *)&local_430__0, (u32)&local_434, 0);
    *(s32 *)(*(s32 *)(self + 12) + (v2 + 2) * 4) = (u32)new fn_0068b100(self, 4, v5, 2, *(s32 *)(self + 4), v4, local_430__0, 3, 1, 10, (u32)first, (u32)second, *(s16 *)(self + 64), *(s8 *)&local_430__4 + 2, *&local_434, 15, 4, 0, 40, -1, 0, 2);
    fn_009452ca(v5);
    fn_009452ca(v4);
    if (*(s32 *)(*(s32 *)(self + 12) + (v2 + 2) * 4) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1779);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)(self + 48) = v2 + 2;
    ((T *)*(s32 *)(*(s32 *)(self + 12) + (v2 + 2) * 4))->fn_00684230();
}
