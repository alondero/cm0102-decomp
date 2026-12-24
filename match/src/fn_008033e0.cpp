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
    s32 fn_0077ac30(s32, s32, u16);
    s32 go(Packet &k, s16 id) { return fn_0077ac30((s32)k.p, k.n, id); }
    void fn_008033e0(s16);
};

#pragma pack(push, 1)
struct Net { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
inline s32 go(T *net, Packet &k, s16 id) { return net->fn_0077ac30((s32)k.p, k.n, id); }
void T::fn_008033e0(s16 a1)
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
    v3 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)v3)->w133(23);
    ((Packet *)v3)->w134(a1);
    v1 = *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004);
    if (v1 == 0) {
        v4 = *(s32 *)(self + 0x3840);
        ((T *)(self + 0x3844))->fn_00564080(v4, 0, v3);
        return;
    }
    ;
    s32 n = *(s32 *)(self + 0x3802); s32 p = *(s32 *)v3; if (((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(p, n, v1) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3280);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
}
