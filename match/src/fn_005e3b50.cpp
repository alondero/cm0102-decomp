#include "match.h"

extern "C" u8 g_00aebde4[];
extern "C" u8 g_00aebe0c[];
s32 fn_005e3680(s32, s32, s32, s32, s32);
void fn_005e3730(s32, s32, s32, s32, s32, s32);

void fn_005e3b50(s32 a1, s32 a2, s32 a3, s32 a4, s8 a5, s32 a6)
{
    u8 local_74[16];
    u8 local_64[100];
    s32 v1;
    s32 v2;
    s32 v3;
    if (*(s32 *)g_00aebe0c == 0) {
        if ((s8)(a5 & 1) != 0) {
            fn_005e3730(a1, a2, a3, a2, 1, a6);
            fn_005e3730(a3, a2, a3, a4, 1, a6);
            fn_005e3730(a3, a4, a1, a4, 1, a6);
            fn_005e3730(a1, a4, a1, a2, 1, a6);
            return;
        }
        if ((s8)(a5 & 2) != 0) {
            fn_005e3730(a1, a2, a3, a2, 2, a6);
            fn_005e3730(a3, a2, a3, a4, 2, a6);
            fn_005e3730(a3, a4, a1, a4, 2, a6);
            fn_005e3730(a1, a4, a1, a2, 2, a6);
            return;
        }
        if (*(s32 *)g_00aebde4 != 0 && fn_005e3680(a1, a2, a3, a4, (u32)local_74) != 0) {
            v3 = *(s32 *)(local_74 + 8);
            v2 = *(s32 *)(local_74 + 12);
            *(s32 *)(local_64 + 80) = (u16)a6;
            v1 = *(s32 *)g_00aebde4;
            *(s32 *)local_64 = 100;
            *(s32 *)(local_74 + 8) = v3 + 1;
            *(s32 *)(local_74 + 12) = v2 + 1;
            ((void (__stdcall *)(s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v1 + 20))(v1, (u32)local_74, 0, 0, 0x1000400, (u32)local_64);
        }
    }
}
