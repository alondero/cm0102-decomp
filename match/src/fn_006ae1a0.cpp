#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_006ae2a0();
void fn_006b05e0();
void fn_006b09d0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    void fn_007ff270(s32, u32, s32);
};

void fn_006ae1a0()
{
    u32 object;
    u32 table_index;
    u32 p;
    u32 value;
    u32 q;
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_006ae2a0, (u32)fn_006b05e0, 0u, (u32)fn_006b09d0, 0u) == 0) {
        return;
    }
    table_index = (u32)(s32)(s16)*(u16 *)g_00b77c7a * 3u << 8;
    p = *(u32 *)((u32)g_00b74c26 + table_index);
    if (p == 0) {
        value = 0xffffffffu;
    } else {
        object = *(u32 *)(p + 0x39u);
        if (object != 0) {
            q = *(u32 *)(object + 0x53u);
            value = *(u32 *)q;
        } else {
            object = *(u32 *)(p + 0x24u);
            if (object != 0) {
                q = *(u32 *)(object + 0x53u);
                value = *(u32 *)q;
            } else {
                q = *(u32 *)(p + 0x1au);
                if ((*(u8 *)(q + 0x11cu) & 2u) != 0) {
                    value = *(u32 *)q;
                } else {
                    value = 0xffffffffu;
                }
            }
        }
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(0, value, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(3, 1, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(4, 1, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(5, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(6, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(7, 1, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(8, 1, 0);
}
