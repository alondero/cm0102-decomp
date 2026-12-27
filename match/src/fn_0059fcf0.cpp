#include "match.h"

extern "C" u8 g_009c94ec[];
extern "C" u8 g_009c95c4[];
extern "C" u8 g_009c9688[];
extern "C" u8 g_009c96a4[];
extern "C" u8 g_00ae23b4[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    u32 fn_0059fcf0(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_0059fcf0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    {
        u8 local_1388[5000];
        if (a2 == 0) {
            if ((s16)((T *)a1)->fn_00785830(1) != 0) {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_009c96a4);
                }
            } else {
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_009c9688);
                }
            }
        } else {
            v1 = ((T *)a1)->fn_00785830(0);
            v2 = ((T *)a1)->fn_00785830(1);
            switch (v2) {
            case 1:
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_009c95c4, *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 55), *(s32 *)g_00ae23b4 + v1 * 581 + 4);
                    break;
                    case 0:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c94ec, *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 55), *(s32 *)g_00ae23b4 + v1 * 581 + 4);
                }
                break;
            default:
                ;
            }
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v1 * 581);
        }
        {
            return ((T *)a3)->fn_004ae660((u32)local_1388);
        }
    }
}
