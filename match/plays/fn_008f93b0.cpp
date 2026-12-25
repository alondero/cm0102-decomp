#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a9e98c[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
extern "C" u8 g_00b74450[];
extern "C" s32 g_00de1f54;
void fn_005e8290(s32, s32, s32);
s32 fn_008f9690(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_008f24c0();
void fn_008f2800();
struct T {
    s32 fn_004cf5a0(s32);
    s8 fn_0054cfb0();
    s32 fn_00785830(s32);
    void fn_00786b70(s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
    void fn_008bfcb0(s32, s32, s32);
    s32 fn_008c61e0(s32);
    s32 fn_008c72d0(s32, s32);
};

void fn_008f93b0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    Message o_frame(0, 0);
    ((T *)g_00b7431c)->fn_00786b70(a1, a2, (u32)(u8 *)&o_frame);
    v10 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(6);
    v1 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(7);
    v4 = ((T *)g_00de1f54)->fn_008c61e0(v10);
    v3 = *(s32 *)v4;
    if (*(s32 *)(v3 + 36) == v1) {
        v9 = *(s8 *)(v3 + 44);
        if (v9 != 3 && v9 != 2) {
            v7 = *(s32 *)g_00ae23bc + *(s32 *)(v3 + 12) * 110;
            v8 = fn_008f9690(v7);
            if (v8 == 0) {
                ((T *)g_00de1f54)->fn_008bfcb0(v4, v8, v8);
                return;
            }
            v2 = ((T *)g_00de1f54)->fn_008c72d0(v7, *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)v4 + 8) * 581);
            if (v2 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a9e98c, v2, v2, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x22d5);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                    *(s32 *)g_00b67a34 = v2;
                }
                return;
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(7, *(s32 *)v4, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(10, v2, 0);
            v6 = (s8)((s8)(*(s32 *)(v2 + 12) * 100 / *(s32 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v7) + 12)) / 10 * 10);
            ((T *)(u32)g_00b74450)->fn_007ff270(11, v6, 0);
            v5 = v2 + 45;
            ((T *)(u32)g_00b74450)->fn_007ff270(12, ((T *)v5)->fn_0054cfb0(), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(13, *(u16 *)(v2 + 47), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(14, *(s8 *)(v2 + 28), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(15, *(s8 *)(v2 + 29), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(21, v6, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(22, ((T *)v5)->fn_0054cfb0(), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(23, *(u16 *)(v2 + 47), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(24, *(s8 *)(v2 + 28), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(25, *(s8 *)(v2 + 29), 0);
            return;
        }
    }
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f24c0, (u32)fn_008f2800, 1, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, v3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v1, 0);
    }
}
