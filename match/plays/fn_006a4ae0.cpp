#include "match.h"

extern "C" u8 g_00a0ab18[];
extern "C" u8 g_00a0ab34[];
extern "C" u8 g_00a0ab58[];
extern "C" u8 g_00a0ab7c[];
extern "C" u8 g_00a0aba0[];
extern "C" u8 g_00a0abb8[];
extern "C" u8 g_00a0abcc[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    void fn_00694440(s32, s32, s32, s32);
    u32 fn_006a4ae0(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_006a4ae0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v1 = ((T *)a1)->fn_00785830(0);
    v2 = ((T *)a1)->fn_00785830(1);
    {
        u8 local_1388[5000];
        if (a2 == 0) {
            if (v1 > *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2) {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_00a0abcc);
                }
            } else if ((s16)(v2 & 1024) != 0) {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_00a0abb8);
                }
            } else if ((s8)(v2 & 2) != 0) {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_00a0aba0);
                }
            } else {
                if ((s8)(v2 & 133) != 0) {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a0ab7c);
                    }
                    goto L18_l;
                }
                if ((s8)(v2 & 48) != 0) {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a0ab58);
                    }
                    goto L18_l;
                }
                if ((s16)(v2 & 776) != 0) {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a0ab34);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a0ab18);
                    }
                }
            }
        } else {
            {
                ((T *)self)->fn_00694440(*(s32 *)g_00ae23b4 + v1 * 581, v2, (u32)local_1388, 0x1388);
            }
        }
    L18_l:;
        ;
        {
            ((T *)a3)->fn_004ae660((u32)local_1388);
        }
    }
    return ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v1 * 581);
}
