#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009eaff4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63d68[];
extern "C" u8 g_00b64740[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_00549f70(s32, s32, s32, s32);
};

u32 fn_00669180()
{
    u8 whole_frame[544];






    s32 v1;
    s32 v2;
    s32 v3;
    v1 = (u32)g_00b63d68;
    while (v1 < (s32)(u32)g_00b64740) {
        v3 = *(s32 *)(v1 - 8);
        if (v3 == 0 || *(s8 *)(v3 + 284) != 0) {
            v2 = *(s32 *)v1;
            if (v2 != 0) {
                if (((s32 (*)(s32))v2)(v1 - 8) == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_009eaff4, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 476);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
                ((T *)(v1 + 34))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 16)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 24)))->fn_00549f70(*(s16 *)(v1 + 42), *(s8 *)(v1 + 44), *(s16 *)(v1 + 45), *(s16 *)(v1 + 47)));
                ((T *)(v1 + 49))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 8)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 0)))->fn_00549f70(*(s16 *)(v1 + 57), *(s8 *)(v1 + 59), *(s16 *)(v1 + 60), *(s16 *)(v1 + 62)));
            }
        }
        v1 = v1 + 72;
    }
    return 1;
}
