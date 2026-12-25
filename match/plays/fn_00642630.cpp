#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_009cf578;
extern "C" s32 g_009cf57c;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00b7431c;
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0053fd40();
struct T {
    void fn_00642630();
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
};

void T::fn_00642630()
{
    s32 self = (s32)this;
    u8 local_17c__0[144];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    v4 = g_00ae23d0;
    v10 = *(s32 *)g_00ae235c;
    v3 = g_009cf578 * 107 + v4;
    v12 = *(s32 *)g_00ae23b4;
    v5 = g_009cf57c * 107 + v4;
    v11 = 0;
    if (v10 > 0) {
        v9 = 0;
        do {
            v13 = *(s32 *)(v12 + 87);
            if (v13 == v3 || v13 == v5) {
                *(s32 *)((u32)local_17c__0 + v9++ * 4) = v12;
                if (v9 == 36) {
                    break;
                }
            }
            v11 = v11 + 1;
            v12 = v12 + 581;
        } while (v11 < v10);
    } else {
        v9 = 0;
    }
    fn_00945333((u32)local_17c__0, v9, 4, (u32)fn_0053fd40);
    v1 = 0;
    v6 = (u32)local_17c__0;
    do {
        v2 = v5;
        if (v1 >= 18) {
            v2 = v3;
        }
        v8 = *(s32 *)v6;
        if (*(s32 *)(v8 + 87) != v2 && ((T *)g_00b7431c)->fn_007875e0(v8) != 0) {
            Message o_frame(19, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)*(s32 *)v6);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)v2);
            ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v6);
        }
        v1 = v1 + 1;
        v7 = v6 + 4;
        *(s32 *)(*(s32 *)v6 + 87) = v2;
        v6 = v7;
    } while (v1 < 36);
}
