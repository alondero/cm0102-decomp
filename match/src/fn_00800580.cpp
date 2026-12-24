#include "match.h"
#include "classes.h"
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

extern "C" s32 *memcpy(s32 *, s32 *, u32);

struct Packet {
    u8 *p;
    s32 n;
    u32 size;
    __forceinline void w133(s8 v) {
        if ((u32)(n + sizeof(s8)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 133);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        } else {
            u8 *at = p + n;
            *(s8 *)at = v;
            n += sizeof(s8);
        }
    }
    __forceinline void w134(s16 v) {
        if ((u32)(n + sizeof(s16)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 134);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        } else {
            u8 *at = p + n;
            *(s16 *)at = v;
            n += sizeof(s16);
        }
    }
    __forceinline void w141(s32 v) {
        if ((u32)(n + sizeof(s32)) > size) {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 141);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        } else {
            u8 *at = p + n;
            *(s32 *)at = v;
            n += sizeof(s32);
        }
    }
    void put(const void *s, u32 len) {
        memcpy((s32 *)(p + n), (s32 *)s, len);
        n += len;
    }
};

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
    void fn_00800580(s16, s32);
};

struct Row { u8 size[768]; };
#pragma pack(push, 1)
struct Net_ { u8 pad[0x37fe]; Packet packet; };
#pragma pack(pop)
void T::fn_00800580(s16 a1, s32 a2)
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
        ((Net_ *)this)->packet.n = 0;
        ((Net_ *)this)->packet.w133(8);
        ((Net_ *)this)->packet.w134(a1);
        ((Net_ *)this)->packet.w133(0);
        ((Net_ *)this)->packet.w141(a2);
        ;
        v1 = *(s16 *)((u8 *)&((Row *)self)[*(s16 *)(self + 0x382a)] + 2004); v2 = (s32)&((Row *)self)[*(s16 *)(self + 0x382a)];
        if (v1 == 0) {
            ((T *)(self + 0x3844))->fn_00564080(*(s32 *)(self + 0x3840), 0, self + 0x37fe);
            return;
        }
        if (*(s32 *)(*(s32 *)(v2 + 2044) + 0x12f53d) != 0) {
            ((T *)(self + 0x132ea5))->fn_00564080(*(s32 *)(self + 0x3840), 0, self + 0x37fe);
            return;
        }
        s32 n = ((Net_ *)this)->packet.n; s32 p = (s32)((Net_ *)this)->packet.p; if (((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(p, n, v1) == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 2606);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
}
