#include "match.h"

extern "C" u8 g_009cf488[];
extern "C" u8 g_009d0120[];
extern "C" u8 g_009d0134[];
extern "C" u8 g_009d02e4[];
extern "C" u8 g_009d02e8[];
extern "C" u8 g_009d02ec[];
extern "C" u8 g_009d02f0[];
extern "C" u8 g_009d02f4[];
extern "C" u8 g_009d02f8[];
extern "C" u8 g_009d02fc[];
extern "C" u8 g_009d0304[];
extern "C" u8 g_009d0308[];
extern "C" u8 g_009d030c[];
extern "C" u8 g_009d0310[];
extern "C" u8 g_009d0314[];
extern "C" u8 g_009d0318[];
extern "C" u8 g_009d031c[];
extern "C" u8 g_009d0320[];
extern "C" u8 g_009d0324[];
extern "C" u8 g_009d0328[];
extern "C" u8 g_009d032c[];
extern "C" u8 g_009d0330[];
extern "C" u8 g_009d0334[];
extern "C" u8 g_009d0338[];

u32 fn_0053d7f0(s32 a1)
{
    s32 v1;
    s32 v2;
    if (a1 != 0) {
        v2 = *(s32 *)(a1 + 83);
        if (v2 != 0 && *(s32 *)v2 == *(s32 *)g_009cf488) {
            v1 = *(s32 *)a1;
            if (v1 == *(s32 *)g_009d0120 || v1 == *(s32 *)g_009d0134 || v1 == *(s32 *)g_009d02e4 || v1 == *(s32 *)g_009d02e8 || v1 == *(s32 *)g_009d02ec || v1 == *(s32 *)g_009d02f0 || v1 == *(s32 *)g_009d02f4 || v1 == *(s32 *)g_009d02f8 || v1 == *(s32 *)g_009d02fc || v1 == *(s32 *)g_009d0304 || v1 == *(s32 *)g_009d0308 || v1 == *(s32 *)g_009d030c || v1 == *(s32 *)g_009d0310 || v1 == *(s32 *)g_009d0314 || v1 == *(s32 *)g_009d0318 || v1 == *(s32 *)g_009d031c || v1 == *(s32 *)g_009d0320 || v1 == *(s32 *)g_009d0324 || v1 == *(s32 *)g_009d0328 || v1 == *(s32 *)g_009d032c || v1 == *(s32 *)g_009d0330 || v1 == *(s32 *)g_009d0334 || v1 == *(s32 *)g_009d0338) {
                return 1;
            }
        }
    }
    return 0;
}
