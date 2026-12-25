#include "match.h"

extern "C" u8 g_00a64994[];
extern "C" s32 g_00b77c88;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_0077a9f0(s32, s32);
    void fn_008ae0d0(s32, s32);
    s32 fn_008ae260();
    s32 fn_008ae370(s32);
    s16 fn_008ae640(s32, s32);
    void fn_008aec60();
    void fn_008aec90(s32, s32, s32, s32, s32, s32);
    void fn_00944c28(s32, s32);
};

u32 T::fn_0077a9f0(s32 a1, s32 a2)
{
    u8 whole_frame[2016];
    s32 self = (s32)this;



    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v7 = ((T *)self)->fn_008ae260();
    if (v7 == 0) {
        return v7;
    }
    if (a1 == 0) {
        *(s32 *)(self + 0xc3a5e) = 1;
        if (((T *)self)->fn_008ae370(0x1a0b) != 0) {
            *(s32 *)(self + 0xc3a5a) = 1;
        }
        v6 = self + 0xc3a6c;
        strcpy((s8 *)v6, (s8 *)a2);
        ((T *)0)->fn_00944c28(self + 0xc3c60, 50);
        memcpy((s32 *)(*(u8 (*)[50])(whole_frame + 16)), (s32 *)g_00a64994, strlen((s8 *)g_00a64994));
        memcpy((s32 *)((u32)(*(u8 (*)[50])(whole_frame + 16)) + strlen((s8 *)g_00a64994)), (s32 *)(self + 0xc3c60), 50);
        memcpy((s32 *)((u32)(*(u8 (*)[1950])(whole_frame + 66)) + strlen((s8 *)g_00a64994)), (s32 *)v6, 50);
        ((T *)self)->fn_008aec90((u32)(*(u8 (*)[50])(whole_frame + 16)), strlen((s8 *)g_00a64994) + 100, 0x1a0b, 0, 0, 0);
        return *(s32 *)(self + 0xc3a5a);
    }
    v4 = 0;
    g_00b77c88 = 1;
    v2 = a2;
    if (*(s16 *)(self + 0xc3a6a) > 0) {
        do {
            v3 = self + v4 * 50;
            v5 = strcmp((s8 *)a2, (s8 *)(v3 + 0xc3a6c));
            if (v5 == 0) {
                v2 = v3 + 0xc3c60;
                g_00b77c88 = v5;
            }
            v4 = v4 + 1;
        } while (v4 < *(s16 *)(self + 0xc3a6a));
        a2 = v2;
    }
    *(s32 *)(self + 0xc3a5e) = 0;
    *(s32 *)(self + 1306) = -4;
    ((T *)self)->fn_008ae0d0((u32)(*(u8 (*)[16])(whole_frame + 0)), a2);
    v1 = ((T *)self)->fn_008ae640(0x1a0b, (u32)(*(u8 (*)[16])(whole_frame + 0)));
    *(s16 *)(self + 1210) = v1;
    if (v1 != -1) {
        ((T *)self)->fn_008aec60();
        *(s32 *)(self + 0xc3a5a) = 1;
    }
    return *(s32 *)(self + 0xc3a5a);
}
