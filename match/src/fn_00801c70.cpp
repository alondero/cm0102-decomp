#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_00564080(s32, s32, s32);
    s32 fn_0077ac30(s32, s32, s16);
    void fn_00801c70(s16, s32);
};

struct Row { u8 size[768]; };
void T::fn_00801c70(s16 a1, s32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a1 != -1) {
        *(s32 *)(((s32)this) + 0x3802) = 0;
        ((Packet *)(((s32)this) + 0x37fe))->w133(8);
        ((Packet *)(((s32)this) + 0x37fe))->w134(a1);
        ((Packet *)(((s32)this) + 0x37fe))->w133(8);
        v6 = strlen((s8 *)a2) + 1;
        ((Packet *)(((s32)this) + 0x37fe))->w134(v6);
        v5 = v6;
        ((Packet *)(((s32)this) + 0x37fe))->put((const void *)a2, v5);
        ;
        ;
        v2 = *(s16 *)((u8 *)&((Row *)((s32)this))[*(s16 *)(((s32)this) + 0x382a)] + 2004); v3 = (s32)&((Row *)((s32)this))[*(s16 *)(((s32)this) + 0x382a)];
        if (v2 == 0) {
            ((T *)(((s32)this) + 0x3844))->fn_00564080(*(s32 *)(((s32)this) + 0x3840), 0, (((s32)this) + 0x37fe));
            return;
        }
        if (*(s32 *)(*(s32 *)(v3 + 2044) + 0x12f53d) != 0) {
            ((T *)(((s32)this) + 0x132ea5))->fn_00564080(*(s32 *)(((s32)this) + 0x3840), 0, (((s32)this) + 0x37fe));
            return;
        }
        s32 n = *(s32 *)(((s32)this) + 0x3802); s32 p = *(s32 *)(((s32)this) + 0x37fe); v1 = ((T *)*(s32 *)(((s32)this) + 0x3840))->fn_0077ac30(p, n, v2);
        if (v1 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 2887);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
}
