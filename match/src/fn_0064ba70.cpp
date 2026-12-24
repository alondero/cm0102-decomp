#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf938[];
extern "C" u8 g_009ea474[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    void fn_0064ba70();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

#pragma pack(push,1)
struct LL { s32 head; u8 pad[2]; s32 next; };
struct OO { u8 pad[167]; LL *list; };
#pragma pack(pop)
void T::fn_0064ba70()
{
    s32 self = (s32)this;
    s32 part_2;
    s32 part_1;
    u8 frame[4];
    s32 local_41c;
    s32 local_418;
    s32 local_414;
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
    v10 = *(s32 *)g_00adadfc;
    v9 = *(s32 *)g_009cf938;
    v8 = *(s32 *)(self + 177);
    *(s8 *)&local_41c = 4;
    *(s8 *)((u8 *)&local_41c + 1) = 1;
    *(s8 *)((u8 *)&local_41c + 2) = 3;
    *(s8 *)((u8 *)&local_41c + 3) = 2;
    OO *o = ((OO **)*(s32 *)g_00adadfc)[*(s32 *)g_009cf938];
    if (o->list->head != 0) {
        o->list->next = **(s32 **)(self + 177);
    } else {
        o->list->head = **(s32 **)(self + 177);
    }
    v2 = fn_00944e46(16);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea474, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 636);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)v2 = *(s32 *)(*(s32 *)(self + 177) + 236);
    *(s32 *)(v2 + 4) = *(s32 *)(*(s32 *)(self + 177) + 59);
    *(s32 *)(v2 + 8) = *(s32 *)(*(s32 *)(self + 177) + 177);
    *(s32 *)(v2 + 12) = *(s32 *)(*(s32 *)(self + 177) + 118);
    v5 = ((V3c_0 *)self)->call(0, (u32)&local_414, (u32)&local_418, 0);
    *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_00522e00(self, *(s8 *)(self + 191), v2, *&local_414, *(s32 *)(self + 4), v5, *(s16 *)(self + 64), 0, 1, *&local_418, 20, 0, 0, 0, (u32)&local_41c);
    if (*(s32 *)*(s32 *)(self + 12) == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009ea474, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 656);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)*(s32 *)*(s32 *)(self + 12))->fn_0051c800(0);
    fn_009452ca(v5);
    v1 = ((V3c_0 *)self)->call(1, (u32)&local_414, (u32)&local_418, 0);
    *(s32 *)v2 = *(s32 *)(*(s32 *)(self + 177) + 944);
    *(s32 *)(v2 + 4) = *(s32 *)(*(s32 *)(self + 177) + 767);
    *(s32 *)(v2 + 8) = *(s32 *)(*(s32 *)(self + 177) + 885);
    *(s32 *)(v2 + 12) = *(s32 *)(*(s32 *)(self + 177) + 826);
    *(s8 *)&local_41c = 16;
    *(s8 *)((u8 *)&local_41c + 1) = 13;
    *(s8 *)((u8 *)&local_41c + 2) = 15;
    *(s8 *)((u8 *)&local_41c + 3) = 14;
    *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)new fn_00522e00(self, *(s8 *)(self + 191), v2, *&local_414, *(s32 *)(self + 4), v1, *(s16 *)(self + 64), 1, 1, *&local_418, 20, 0, 0, 0, (u32)&local_41c);
    fn_009452ca(v2);
    fn_009452ca(v1);
    if (*(s32 *)(*(s32 *)(self + 12) + 4) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_009ea474, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 691);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 4))->fn_0051c800(0);
    *(s32 *)(self + 48) = 1;
}
