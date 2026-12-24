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
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_005601e0(u16);
    void fn_00564080(s32, s32, s32);
    s32 fn_0077ac30(s32, s32, s16);
    void fn_00802f80(s32, s32, s32, s16);
};

inline void put2(Packet *k, const void *s, u32 len) { memcpy((s32 *)(k->p + k->n), (s32 *)s, len); k->n += len; }
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::fn_00802f80(s32 a1, s32 a2, s32 a3, s16 a4)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v4 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    ((Packet *)v4)->w133(7);
    ((Packet *)v4)->w136(a2);
    ((Packet *)v4)->w136(a3);
    v8 = strlen((s8 *)a1) + 1;
    ((T *)v4)->fn_005601e0(v8);
    v7 = v8;
    ((Net_ *)self)->packet.put((const void *)a1, v7);
    ;
    if (a4 != -1) {
        v6 = *(s16 *)(a4 * 768 + self + 2004);
        if (v6 == 0) {
            ((T *)(self + 0x3844))->fn_00564080(*(s32 *)(self + 0x3840), 0, v4);
            return;
        }
        s32 n, p;
        if (*(s16 *)(self + a4 * 2 + 0x380a) > 0 && (n = *(s32 *)(self + 0x3802), p = *(s32 *)v4, ((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(p, n, v6)) == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 3188);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
    } else {
        v3 = self + 2004;
        v5 = self + 0x380a;
        v1 = 16;
        do {
            if (*(s16 *)v5 > 0) {
                v2 = *(s16 *)v3;
                if (v2 == 0) {
                    ((T *)(self + 0x3844))->fn_00564080(*(s32 *)(self + 0x3840), 0, v4);
                } else {
                    s32 n2 = *(s32 *)(self + 0x3802); s32 p2 = *(s32 *)v4; if (((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(p2, n2, v2) == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 3212);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    }
                }
            }
            v5 = v5 + 2;
            v3 = v3 + 768;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
}
