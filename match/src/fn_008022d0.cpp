#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
struct T {
    void fn_00564080(s32, s32, s32);
    s32 fn_0077ac30(s32, s32, s16);
    void fn_008022d0(s16, s32);
};

struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::fn_008022d0(s16 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a1 != -1) {
        *(s32 *)(self + 0x3802) = 0;
        v3 = self + 0x37fe;
        ((Net_ *)self)->packet.w133(8);
        ((Net_ *)self)->packet.w134(a1);
        ((Net_ *)self)->packet.w133(10);
        ((Net_ *)self)->packet.w137(a2);
        ;
        v1 = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004); v2 = (s32)&((Row *)self)[*(s16 *)(self + 0x382a)];
        if (v1 == 0) {
            ((T *)(self + 0x3844))->fn_00564080(*(s32 *)(self + 0x3840), 0, v3);
            return;
        }
        if (*(s32 *)(*(s32 *)(v2 + 2044) + 0x12f53d) != 0) {
            ((T *)(self + 0x132ea5))->fn_00564080(*(s32 *)(self + 0x3840), 0, v3);
            return;
        }
        s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)v3; if (((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(p, n, v1) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 2957);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
}
