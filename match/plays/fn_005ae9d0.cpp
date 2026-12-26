#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00ae2c74;
extern "C" void fn_00944c94(s32);
extern "C" s32 memcmp(s32 *, s32 *, u32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    void fn_005aa680(s32, s32);
    void fn_005aac70(s32, s32, s32);
    void fn_005abc30(s32);
    s16 fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_005ad780(s32, s32, s32);
    void fn_005ae9d0(s32);
    s32 fn_005c6710(s32);
    void fn_0068d040();
    void fn_0068d080();
    s32 fn_0068d1b0();
};

void T::fn_005ae9d0(s32 a1)
{
    u8 whole_frame[256];
    s32 self = (s32)this;



    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Date o_frame_0;
    List o_frame_10;
    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(a1 + 20)) != 0) {
    } else {
        v1 = 0;
        while (v1 < 2) {
            if (v1 == 0) {
                v5 = *(s32 *)(a1 + 28);
            } else {
                v5 = *(s32 *)(a1 + 32);
            }
            v11 = *(s32 *)(v5 + 83);
            if (v11 != 0 && *(s8 *)(v11 + 284) != 0) {
                {
                Date o_frame_10c(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40));
                v10 = (u32)&o_frame_10c;
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)v10)->fn_0054c8e0(2)));
                }
                ((T *)(u32)(u8 *)&o_frame_10)->fn_0068d080();
                if (((T *)self)->fn_005acbe0(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)v5, (u32)(u8 *)&o_frame_10, -1, -2, 1) != 0) {
                    *(s32 *)((u8 *)&o_frame_10 + 10) = *(s32 *)((u8 *)&o_frame_10 + 2);
                    memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 84)), (s32 *)((T *)(u32)(u8 *)&o_frame_10)->fn_0068d1b0(), 79);
                    memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 4)), (s32 *)(*(u8 (*)[80])(whole_frame + 84)), 79);
                    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)((*(u8 (*)[80])(whole_frame + 84)) + 20)) == 0 && *(s8 *)((*(u8 (*)[80])(whole_frame + 4)) + 67) == -1) {
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1)));
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 4)) + 42) = *(s16 *)&o_frame_0;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 4)) + 40) = *(s16 *)((u8 *)&o_frame_0 + 2);
                        v8 = ((T *)self)->fn_005ad780((u32)(*(u8 (*)[80])(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)), 0);
                        if (v8 != 0) {
                            *(s32 *)(v8 + 10) = *(s32 *)(v8 + 2);
                            v9 = ((T *)v8)->fn_0068d1b0();
                            v7 = 0;
                            if (v9 != 0) {
                                do {
                                    if (memcmp((s32 *)(*(u8 (*)[80])(whole_frame + 84)), (s32 *)v9, 79) != 0) {
                                        v7 = 1;
                                        goto L17_l;
                                    }
                                    v9 = ((T *)v8)->fn_0068d1b0();
                                } while (v9 != 0);
                                v7 = 0;
                            }
                        L17_l:;
                            ;
                            ((T *)v8)->fn_0068d040();
                            fn_00944c94(v8);
                            if (v7 != 0) {
                                goto L19_l;
                            }
                        }
                        ((T *)self)->fn_005abc30((u32)(*(u8 (*)[80])(whole_frame + 84)));
                        ((T *)self)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 4)), 0);
                        ((T *)self)->fn_005aac70((u32)(*(u8 (*)[80])(whole_frame + 4)), a1, 0);
                    L19_l:;
                        ;
                    }
                }
                {
                Date o_frame_f4(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40));
                v6 = (u32)&o_frame_f4;
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)v6)->fn_0054c5b0(2)));
                }
                ((T *)(u32)(u8 *)&o_frame_10)->fn_0068d080();
                if (((T *)self)->fn_005acbe0(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)v5, (u32)(u8 *)&o_frame_10, -1, -2, 1) != 0) {
                    *(s32 *)((u8 *)&o_frame_10 + 10) = *(s32 *)((u8 *)&o_frame_10 + 2);
                    memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 84)), (s32 *)((T *)(u32)(u8 *)&o_frame_10)->fn_0068d1b0(), 79);
                    memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 4)), (s32 *)(*(u8 (*)[80])(whole_frame + 84)), 79);
                    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)((*(u8 (*)[80])(whole_frame + 84)) + 20)) == 0) {
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 4)) + 42) = *(s16 *)&o_frame_0;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 4)) + 40) = *(s16 *)((u8 *)&o_frame_0 + 2);
                        v3 = ((T *)self)->fn_005ad780((u32)(*(u8 (*)[80])(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)), 0);
                        if (v3 != 0) {
                            *(s32 *)(v3 + 10) = *(s32 *)(v3 + 2);
                            v4 = ((T *)v3)->fn_0068d1b0();
                            v2 = 0;
                            if (v4 != 0) {
                                do {
                                    if (memcmp((s32 *)(*(u8 (*)[80])(whole_frame + 84)), (s32 *)v4, 79) != 0) {
                                        v2 = 1;
                                        goto L28_l;
                                    }
                                    v4 = ((T *)v3)->fn_0068d1b0();
                                } while (v4 != 0);
                                v2 = 0;
                            }
                        L28_l:;
                            ;
                            ((T *)v3)->fn_0068d040();
                            fn_00944c94(v3);
                            if (v2 != 0) {
                                goto L30_l;
                            }
                        }
                        ((T *)self)->fn_005abc30((u32)(*(u8 (*)[80])(whole_frame + 84)));
                        ((T *)self)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 4)), 0);
                        ((T *)self)->fn_005aac70((u32)(*(u8 (*)[80])(whole_frame + 4)), a1, 0);
                    L30_l:;
                        ;
                    }
                }
            }
            v1 = v1 + 1;
        }
    }
}
