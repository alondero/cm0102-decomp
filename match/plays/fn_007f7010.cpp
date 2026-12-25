#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_0048d500(s32);
    Date fn_0054c8e0(s32);
    void fn_0068d080();
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_00775580(s32);
    u32 fn_007f7010(s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::fn_007f7010(s32 a1)
{
    u8 whole_frame[608];
    u8 record_8[16];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Date &o_frame_8 = *new (record_8) Date;
    Date o_frame_0;
    v1 = 1;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7b094, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 374);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        v1 = 0;
    } else {
        ((T *)a1)->fn_0068d080();
        ((T *)g_00b74318)->fn_00775580(a1);
        *(s32 *)(a1 + 10) = *(s32 *)(a1 + 2);
        v2 = ((T *)a1)->fn_0068d1b0();
        if (v2 != 0) {
            do {
                v9 = *(s32 *)v2;
                if (v9 > -1) {
                    v8 = *(s32 *)(g_00adadfc + v9 * 4);
                    if (v8 != 0) {
                        v7 = ((T *)v8)->fn_0048d500((u32)&(*(s32 *)(whole_frame + 0)));
                        ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(Date(*(s16 *)(v7 + 12), *(s16 *)(v7 + 14))));
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(Date(*(s16 *)(v7 + *&(*(s32 *)(whole_frame + 0)) * 20 - 8), *(s16 *)(v7 + *&(*(s32 *)(whole_frame + 0)) * 20 - 6))));
                        fn_009452ca(v7);
                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(u32)&(((T *)(u32)(u8 *)&o_frame_8)->fn_0054c8e0(7));
                        if (date_later((u32)(*(u8 (*)[8])(whole_frame + 4)), (u32)g_00ae2c90) == 0) {
                            Date o_frame_30 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(7);
                            v6 = (u32)&o_frame_30;
                            v5 = *(s32 *)(v6 + 4);
                            *(s32 *)&(*(u8 (*)[8])(record_8 + 8)) = *(s32 *)v6;
                            *(s32 *)((u8 *)&(*(u8 (*)[8])(record_8 + 8)) + 4) = v5;
                            v4 = date_earlier((u32)(u8 *)&(*(u8 (*)[8])(record_8 + 8)), (u32)g_00ae2c90);
                            if (v4 == 0) {
                                v3 = 1;
                                goto L17_l;
                            }
                        }
                        v3 = 0;
                    L17_l:;
                        ;
                        if (v3 != 0) {
                            goto L19_l;
                        }
                    }
                }
                ((T *)a1)->fn_0068d1f0(v2);
            L19_l:;
                ;
                v2 = ((T *)a1)->fn_0068d1b0();
            } while (v2 != 0);
        }
    }
    return v1;
}
