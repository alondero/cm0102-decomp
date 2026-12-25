#include "match.h"

extern "C" u8 g_0098f6ac[];
extern "C" u8 g_00ad4e88[];
extern "C" u8 g_00ad4e94[];
extern "C" u8 g_00ad4eb0[];
extern "C" u8 g_00ad4ed8[];
extern "C" u8 g_00ad4ee0[];
extern "C" u8 g_00ad4ee8[];
extern "C" u8 g_00ad4ef4[];
extern "C" u8 g_00ad4f00[];
extern "C" u8 g_00ad4f08[];
extern "C" u8 g_00ad4f14[];
extern "C" u8 g_00ad4f1c[];
extern "C" u8 g_00ad4f20[];
extern "C" u8 g_00ad4f24[];
extern "C" u8 g_00ad4f38[];
extern "C" u8 g_00ad4f40[];
extern "C" u8 g_00ad4f4c[];
extern "C" u8 g_00ad4f54[];
extern "C" u8 g_00ad9c64[];
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_009233a0(s32, s32);
};

void T::fn_009233a0(s32 a1, s32 a2)
{
    u8 whole_frame[1504];
    s32 self = (s32)this;


    u32 v1;
    u32 v2;
    v2 = *(s8 *)a2;
    switch ((s32)v2) {
    case 0:
        strcpy((s8 *)(*(u8 (*)[500])(whole_frame + 504)), (s8 *)g_00ad9c64);
        break;
    case 1:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 504)), (u32)g_00ad4f54);
        break;
    case 2:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 504)), (u32)g_00ad4f4c);
        break;
    case 3:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 504)), (u32)g_00ad4f40);
        break;
    case 4:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 504)), (u32)g_00ad4f38);
        break;
    default:
        {

            fn_00944c9f((u32)(*(u8 (*)[500])(whole_frame + 1004)), (u32)g_00ad4f24, v2);
        }
    }
    v1 = *(s8 *)(a2 + 1);
    switch ((s32)v1) {
    case 0:
        if (*(s8 *)(*(u8 (*)[500])(whole_frame + 504)) == 0) {
            fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4f20);
        } else {
            strcpy((s8 *)(*(u8 (*)[500])(whole_frame + 4)), (s8 *)g_00ad9c64);
            break;
        }
        break;
    case 1:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4f1c);
        break;
    case 2:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4f14);
        break;
    case 5:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4f08);
        break;
    case 3:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4f00);
        break;
    case 8:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4ef4);
        break;
    case 9:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4ee8);
        break;
    case 6:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4ee0);
        break;
    case 7:
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4ed8);
        break;
    default:
        fn_00944c9f((u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)g_00ad4eb0, v1);
    }
    {
        u8 local_1f4_1[500];
        fn_0066f4e0((u32)local_1f4_1, (u32)g_00ad4e94, *(s8 *)(a2 + 2));
        if (*(s8 *)(*(u8 (*)[500])(whole_frame + 504)) != 0) {
            if (*(s8 *)(*(u8 (*)[500])(whole_frame + 4)) != 0) {
                fn_00944c9f(a1, (u32)g_00ad4e88, (u32)(*(u8 (*)[500])(whole_frame + 504)), (u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)local_1f4_1);
                return;
            }
            fn_00944c9f(a1, (u32)g_0098f6ac, (u32)(*(u8 (*)[500])(whole_frame + 504)), (u32)local_1f4_1);
            return;
        }
        fn_00944c9f(a1, (u32)g_0098f6ac, (u32)(*(u8 (*)[500])(whole_frame + 4)), (u32)local_1f4_1);
    }
}
