#include "match.h"

extern "C" u8 g_009c9740[];
extern "C" u8 g_009c97ac[];
extern "C" u8 g_009c9800[];
extern "C" u8 g_009c987c[];
extern "C" u8 g_009c98cc[];
extern "C" u8 g_009c9958[];
extern "C" u8 g_009c9a00[];
extern "C" u8 g_009c9ac8[];
extern "C" u8 g_009c9b40[];
extern "C" u8 g_009c9b64[];
extern "C" u8 g_009c9b80[];
extern "C" u8 g_009c9b9c[];
extern "C" u8 g_009c9bb8[];
extern "C" u8 g_009c9bd8[];
extern "C" s32 g_00ae23b0;
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004ae660(s32);
    u32 fn_005a0050(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_005a0050(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    u32 v3;
    {
        u8 local_1388[5000];
        if (a2 == 0) {
            v3 = (s8)((T *)a1)->fn_00785830(2) - 4;
            switch ((s32)v3) {
            case 3:
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_009c9bd8);
                    break;
                    case 1:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9bb8);
                    break;
                    case 0:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9b9c);
                    break;
                    case 2:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9b80);
                    break;
                    case 4:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9b64);
                    break;
                    default:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9b40);
                }
                break;
            }
        } else {
            v1 = ((T *)a1)->fn_00785830(1);
            v2 = (s8)((T *)a1)->fn_00785830(2) - 1;
            switch ((s32)v2) {
            case 6:
                {
                    fn_0066f4e0((u32)local_1388, (u32)g_009c9ac8);
                    break;
                    case 5:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9a00, *(s8 *)(g_00ae23b0 + v1 * 78 + 55), *(s8 *)(g_00ae23b0 + v1 * 78 + 55), g_00ae23b0 + v1 * 78 + 4);
                    break;
                    case 4:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9958, *(s8 *)(g_00ae23b0 + v1 * 78 + 55), *(s8 *)(g_00ae23b0 + v1 * 78 + 55), g_00ae23b0 + v1 * 78 + 4);
                    break;
                    case 3:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c98cc, *(s8 *)(g_00ae23b0 + v1 * 78 + 55), *(s8 *)(g_00ae23b0 + v1 * 78 + 55), g_00ae23b0 + v1 * 78 + 4);
                    break;
                    case 0:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c987c, v1);
                    break;
                    case 1:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9800, v1);
                    break;
                    case 2:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c97ac, v1);
                    break;
                    case 7:
                        fn_0066f4e0((u32)local_1388, (u32)g_009c9740);
                }
            default:
                ;
            }
        }
        {
            return ((T *)a3)->fn_004ae660((u32)local_1388);
        }
    }
}
