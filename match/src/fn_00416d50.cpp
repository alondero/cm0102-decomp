#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987fa4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s8 *, s8 *, u32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
void fn_00416e40();
void fn_004172f0();
struct T {
    u32 fn_00418140(u32);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    void fn_007ff270(u32, u32, u32);
};

void fn_00416d50(void *input)
{
    u8 scratch[512];
    u32 input_value;
    void *buffer0;
    void *buffer100;
    u32 formatted;
    s32 index;
    u32 table_value;
    u32 object_value;
    u32 slot_result;
    u32 matched;
    input_value = (u32)input;
    if (input_value == 0) {
        buffer0 = (void *)&scratch[0];
        buffer100 = (void *)&scratch[0x100];
        fn_00944cff((u32)g_00987fa4, 0, 0, buffer100, buffer0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), buffer100, buffer0, 0x3c4);
        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return;
    }
    index = (s32)*(s16 *)g_00b77c7a;
    table_value = *(u32 *)((u32)g_00b74c26 + (u32)index * 0x300);
    object_value = *(u32 *)(input_value + 0x1f);
    slot_result = ((T *)object_value)->fn_00418140(table_value);
    matched = (u16)slot_result == 0xffff ? 1 : 0;
    slot_result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00416e40, (u32)fn_004172f0, matched, 0, 0);
    if (slot_result != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, input_value, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, matched, 0);
    }
}
