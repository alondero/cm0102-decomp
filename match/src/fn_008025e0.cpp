#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7eec[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_0077ac30(s32, s32, s16);
    void fn_008025e0(s32, s8, s32, s32);
    s32 fn_0084cbc0(s8, s32, s32);
    void fn_0084ccc0(s32, s32);
};

void T::fn_008025e0(s32 a1, s8 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 slots[2];
    s32 v2;
    *(s8 *)a1 = -1;
    if (*(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004) == 0) {
        if (*(s32 *)g_00dd7eec != 0) {
            slots[1] = ((T *)*(s32 *)g_00dd7eec)->fn_0084cbc0(a2, a3, a4);
            *(s8 *)a1 = slots[1];
            ((T *)*(s32 *)g_00dd7eec)->fn_0084ccc0(slots[1], 100);
            return;
        }
    } else {
        { u8 *at = (u8 *)(self + 0x3802); *(s32 *)at = 0; }
        ((Packet *)(self + 0x37fe))->w133(10);
        ((Packet *)(self + 0x37fe))->w137(a1);
        ((Packet *)(self + 0x37fe))->w133(a2);
        ((Packet *)(self + 0x37fe))->w133(a4);
        s16 len = strlen((s8 *)a3) + 1;
        ((Packet *)(self + 0x37fe))->w134(len);
        ((Packet *)(self + 0x37fe))->put((const void *)a3, len);
        s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)(self + 0x37fe);
        ;
        if (((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(p, n, *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004)) == 0) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_9, (s32)file_type_10, 2992);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
}
