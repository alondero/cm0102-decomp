#include "match.h"

extern "C" u8 g_009ea03c[];
extern "C" u8 g_009ea048[];
extern "C" u8 g_009ea050[];
extern "C" u8 g_009ea05c[];
extern "C" u8 g_009ea064[];
extern "C" u8 g_009ea070[];
extern "C" u8 g_009ea078[];
extern "C" s32 fn_00946fa0(s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);

u32 fn_006399c0(s32 a1)
{
    if (a1 != 0 && *(s32 *)(a1 + 105) != 0 && *(s32 *)(*(s32 *)(a1 + 105) + 56) != 0) {
        if (fn_00946fa0(*(s32 *)(*(s32 *)(a1 + 105) + 56) + 4, (u32)g_009ea078, 4) == 0) {
            return 1;
        }
        if (strcmp((s8 *)(*(s32 *)(*(s32 *)(a1 + 105) + 56) + 4), (s8 *)g_009ea070) == 0) {
            return 1;
        }
        if (strcmp((s8 *)(*(s32 *)(*(s32 *)(a1 + 105) + 56) + 4), (s8 *)g_009ea064) == 0) {
            return 1;
        }
        if (strcmp((s8 *)(*(s32 *)(*(s32 *)(a1 + 105) + 56) + 4), (s8 *)g_009ea05c) == 0) {
            return 1;
        }
        if (strcmp((s8 *)(*(s32 *)(*(s32 *)(a1 + 105) + 56) + 4), (s8 *)g_009ea050) == 0) {
            return 1;
        }
        if (strcmp((s8 *)(*(s32 *)(*(s32 *)(a1 + 105) + 56) + 4), (s8 *)g_009ea048) == 0) {
            return 1;
        }
        return strcmp((s8 *)(*(s32 *)(*(s32 *)(a1 + 105) + 56) + 4), (s8 *)g_009ea03c) == 0;
    }
    return 0;
}
