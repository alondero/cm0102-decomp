#include "match.h"

extern "C" s32 g_009cf6c4;
extern "C" s32 g_009cf6c8;
extern "C" s32 g_009cf6cc;
extern "C" s32 g_009cf6d0;
extern "C" s32 g_009cf6d4;
extern "C" s32 g_009cf6d8;
extern "C" s32 g_009cf6dc;
extern "C" s32 g_009cf6e0;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0053fd40();
struct T {
    u32 fn_00792b40();
};

u32 T::fn_00792b40()
{
    s32 self = (s32)this;
    u8 local_180[384];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    v2 = 0;
    v5 = g_00ae23d0;
    v14 = g_009cf6c4 * 107 + v5;
    v13 = g_009cf6c8 * 107 + v5;
    v12 = g_009cf6cc * 107 + v5;
    v11 = g_009cf6d0 * 107 + v5;
    v8 = g_009cf6d4 * 107 + v5;
    v7 = g_009cf6d8 * 107 + v5;
    v6 = g_009cf6dc * 107 + v5;
    v16 = *(s32 *)g_00ae23b4;
    v4 = g_009cf6e0 * 107 + v5;
    v2 = 0;
    for (v15 = 0; v15 < *(s32 *)g_00ae235c; v15 = v15 + 1) {
        if (v2 >= 96) {
            break;
        }
        v17 = *(s32 *)(v16 + 87);
        if (v17 == v14 || v17 == v13 || v17 == v12 || v17 == v11 || v17 == v8 || v17 == v7 || v17 == v6 || v17 == v4) {
            *(s32 *)((u32)local_180 + v2 * 4) = v16;
            v2 = v2 + 1;
        }
        v16 = v16 + 581;
    }
    fn_00945333((u32)local_180, v2, 4, (u32)fn_0053fd40);
    v1 = 0;
    if (v2 > 0) {
        v10 = (u32)local_180;
        do {
            if ((s16)v1 < 12) {
                *(s32 *)(*(s32 *)v10 + 87) = v14;
            } else if ((s16)v1 < 24) {
                *(s32 *)(*(s32 *)v10 + 87) = v13;
            } else if ((s16)v1 < 36) {
                *(s32 *)(*(s32 *)v10 + 87) = v12;
            } else if ((s16)v1 < 48) {
                *(s32 *)(*(s32 *)v10 + 87) = v11;
            } else {
                if ((s16)v1 < 60) {
                    v9 = *(s32 *)v10;
                    v3 = v8;
                } else if ((s16)v1 < 72) {
                    v9 = *(s32 *)v10;
                    v3 = v7;
                } else {
                    v9 = *(s32 *)v10;
                    v3 = v6;
                    if ((s16)v1 >= 84) {
                        v3 = v4;
                    }
                }
                *(s32 *)(v9 + 87) = v3;
            }
            v1 = v1 + 1;
            v10 = v10 + 4;
        } while ((s16)v1 < v2);
        return v1;
    }
    return 0;
}
