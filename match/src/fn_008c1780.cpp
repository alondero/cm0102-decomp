#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
#pragma pack(push, 1)
struct L { s16 h; s32 head; s32 x; s32 cur; s32 fn_0068d1b0(); };
#pragma pack(pop)
struct T {
    s32 fn_0068d1b0();
    u8 fn_008c1780(s32);
};

u8 T::fn_008c1780(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v3;
    v1 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 3076);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    v3 = fn_00540a50(a1, 0, 1);
    L *l = (L *)(self + 2348);
    l->cur = l->head;
    v2 = l->fn_0068d1b0();
    if (v2 != 0) {
        do {
            if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v2 * 110 + 57) == a1 || *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v2 * 110 + 57) == v3 && v3 != 0) {
                v1 = v1 + 1;
            }
            v2 = l->fn_0068d1b0();
        } while (v2 != 0);
    }
    return v1;
}
