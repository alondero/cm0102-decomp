#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_00417c10(s32);
    void fn_0054a2d0(s32, s32);
    s16 fn_0054a3f0();
    void fn_005aa680(s32, s32);
    void fn_005aac70(s32, s32, s32);
    void fn_005ab510(s32);
    void fn_005abc30(s32);
    s32 fn_005ad780(s32, s32, s32);
    u32 fn_005ae380(s32, s32);
    void fn_0068d040();
    s32 fn_0068d1b0();
};

u32 T::fn_005ae380(s32 a1, s32 a2)
{
    u8 whole_frame[720];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    Date o_frame_8;
    Date o_frame_0;
    *&(*(s32 *)(whole_frame + 0)) = 0;
    *(s32 *)(a2 + 10) = *(s32 *)(a2 + 2);
    v2 = ((T *)a2)->fn_0068d1b0();
    if (a1 == 0 || v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3558);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 100)), (s32 *)a1, 79);
        memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 20)), (s32 *)v2, 79);
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(Date(*(s16 *)(v2 + 42), *(s16 *)(v2 + 40))));
        v8 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0054a3f0();
        switch (v8) {
        case 0:
        case 5:
            v7 = 6;
            break;
        case 2:
            v7 = 1;
            break;
        case 1:
        case 3:
            v7 = 2;
            break;
        case 4:
        case 6:
            v7 = 5;
            break;
        default:
            v7 = *&(*(s32 *)(whole_frame + 0));
            break;
        }
        ((T *)(u32)(u8 *)&o_frame_8)->fn_0054a2d0(v7, (u32)(u8 *)&o_frame_0);
        v6 = *(s16 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 100)) + 20) + 105);
        v5 = *(s16 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 20)) + 20) + 105);
        if (fn_0053b900(*(s32 *)((*(u8 (*)[80])(whole_frame + 100)) + 28)) != 0) {
            v6 = v6 + 21;
        }
        if (fn_0053b900(*(s32 *)((*(u8 (*)[80])(whole_frame + 20)) + 28)) != 0) {
            v5 = v5 + 21;
        }
        if ((v6 > v5 || v6 == v5 && *(s16 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 100)) + 28) + 128) > *(s16 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 20)) + 28) + 128)) && *(s8 *)((*(u8 (*)[80])(whole_frame + 20)) + 67) == -1) {
            ((T *)self)->fn_005abc30(v2);
            ((T *)self)->fn_005aa680(a1, 0);
            *(s16 *)((*(u8 (*)[80])(whole_frame + 20)) + 42) = *(s16 *)&o_frame_0;
            *(s16 *)((*(u8 (*)[80])(whole_frame + 20)) + 40) = *(s16 *)((u8 *)&o_frame_0 + 2);
            v4 = ((T *)self)->fn_005ad780((u32)(*(u8 (*)[80])(whole_frame + 20)), (u32)&(*(s32 *)(whole_frame + 0)), 0);
            if (v4 != 0) {
                ((T *)v4)->fn_0068d040();
                fn_00944c94(v4);
                if (*(s8 *)((*(u8 (*)[80])(whole_frame + 20)) + 58) != 1) {
                    ((T *)self)->fn_005ab510((u32)(*(u8 (*)[80])(whole_frame + 20)));
                } else {
                    goto L25_l;
                }
            }
            ((T *)self)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 20)), 0);
            ((T *)self)->fn_005aac70((u32)(*(u8 (*)[80])(whole_frame + 20)), a1, 0);
            goto L27_l;
        }
        *(s16 *)((*(u8 (*)[80])(whole_frame + 100)) + 42) = *(s16 *)&o_frame_0;
        *(s16 *)((*(u8 (*)[80])(whole_frame + 100)) + 40) = *(s16 *)((u8 *)&o_frame_0 + 2);
        v3 = ((T *)self)->fn_005ad780((u32)(*(u8 (*)[80])(whole_frame + 100)), (u32)&(*(s32 *)(whole_frame + 0)), 0);
        if (v3 != 0) {
            ((T *)v3)->fn_0068d040();
            fn_00944c94(v3);
            if (*(s8 *)((*(u8 (*)[80])(whole_frame + 100)) + 58) != 1) {
                ((T *)self)->fn_005ab510((u32)(*(u8 (*)[80])(whole_frame + 100)));
            } else {
                goto L25_l;
            }
        }
        ((T *)self)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 100)), 0);
        ((T *)self)->fn_005aac70((u32)(*(u8 (*)[80])(whole_frame + 100)), v2, 0);
        goto L27_l;
    L25_l:;
        ;
        v1 = 0;
        return v1;
    }
L27_l:;
    ;
    v1 = 1;
    return v1;
}
