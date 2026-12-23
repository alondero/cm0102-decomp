#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00a17b88[];
extern "C" u8 g_00a17ba0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
u32 fn_0090bde0(u8 *, u8 *);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00945a09(u32);
extern "C" u32 fn_00945b00(u32, s8 *);
extern "C" u32 fn_00945bfe(u32, u32, u32, u32);
extern "C" s32 fn_00946a22(u8 *, u32, u32);
struct T {
    u32 fn_00729600(s32, u32);
};

u32 T::fn_00729600(s32 index, u32 buffer)
{
    u32 self = (u32)this;
    u8 scratch[512];
    u8 *a;
    u8 *b;
    u8 *first;
    u8 *second;
    u32 line;
    u32 file;
    u32 path;
    s8 *text;
    if (index < 0 || index > (s32)(*(u32 *)(self + 0x1c) - 1)) {
        if (index != -1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a17ba0, 0, 0, (void *)file_name, (void *)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x118);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return 0;
        } else {
            return 0;
        }
    } else {
        if (!buffer) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a17ba0, 0, 0, (void *)file_name_1, (void *)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x120);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return 0;
        } else {
            file = fn_00945b00(fn_0090bde0((u8 *)g_00987da0, (u8 *)g_00a17b88), (s8 *)g_0098f928);
            if (!file) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00a17ba0, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x128);
                    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                    *(u32 *)g_00b67a34 = 0;
                }
                return 0;
            } else {
                if (fn_00946a22((u8 *)file, (u32)index * 0xd7a, 0) != 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        fn_00944cff((u32)g_00a17ba0, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x12f);
                        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                        *(u32 *)g_00b67a34 = 0;
                    }
                    fn_00945a09(file);
                    return 0;
                } else {
                    if (fn_00945bfe(buffer, 0xd7a, 1, file) != 1) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_00a17ba0, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x137);
                            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                            *(u32 *)g_00b67a34 = 0;
                        }
                        fn_00945a09(file);
                        return 0;
                    } else {
                        fn_00945a09(file);
                        return 1;
                    }
                }
            }
        }
    }
}
