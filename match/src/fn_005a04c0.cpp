#include "match.h"

extern "C" u8 g_009c9b40[];
extern "C" u8 g_009c9db4[];
extern "C" u8 g_009c9e34[];
extern "C" u8 g_00ae23d0[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004ae660(s32);
    u32 fn_005a04c0(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_005a04c0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    {
        u8 local_1388[5000];
        if (a2 == 0) {
            {
                fn_0066f4e0((u32)local_1388, (u32)g_009c9b40);
            }
        } else {
            v1 = ((T *)a1)->fn_00785830(1);
            v2 = ((T *)a1)->fn_00785830(2);
            switch (v2) {
            case 1:
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_009c9e34, *(s8 *)(v1 * 107 + *(s32 *)g_00ae23d0 + 55), *(s8 *)(v1 * 107 + *(s32 *)g_00ae23d0 + 55), v1 * 107 + *(s32 *)g_00ae23d0 + 4);
                    break;
                    case 0:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9db4, *(s8 *)(v1 * 107 + *(s32 *)g_00ae23d0 + 55), *(s8 *)(v1 * 107 + *(s32 *)g_00ae23d0 + 55), v1 * 107 + *(s32 *)g_00ae23d0 + 4);
                }
                break;
            default:
                ;
            }
        }
        {
            return ((T *)a3)->fn_004ae660((u32)local_1388);
        }
    }
}
