#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae1050[];
struct fn_008e5680_008e5710 { u8 body[68]; fn_008e5680_008e5710(); ~fn_008e5680_008e5710(); };
struct T {
    void fn_004cc490(s32, s32, s32, u8, s32, s32, s32);
    void fn_0085e590(s32, s32, s32, s8, s32, u8);
    void fn_008be300(s32, s32);
    u32 fn_008bed60(s32, s32, s32, s8, s32, s8);
    void fn_008e5680();
    void fn_008e5710();
    void fn_008e7810(s32, s32);
};

u32 T::fn_008bed60(s32 a1, s32 a2, s32 a3, s8 a4, s32 a5, s8 a6)
{
    s32 self = (s32)this;
    s32 v1;
            fn_008e5680_008e5710 obj_frame__0;
    ((T *)(u32)(u8 *)&obj_frame__0.body)->fn_008e7810(a1, a2);
    {
    Search o_frame_44;
    ((T *)(u32)(u8 *)&o_frame_44)->fn_0085e590(a1, a2, a3, a4, a5, a6);
    ((T *)self)->fn_008be300((u32)(u8 *)&obj_frame__0.body, (u32)(u8 *)&o_frame_44);
    ((T *)*(s32 *)g_00ae1050)->fn_004cc490((u32)(u8 *)&o_frame_44, *(s32 *)((u8 *)&obj_frame__0.body + 32), *(s32 *)((u8 *)&obj_frame__0.body + 36), 11, 0, 1, 0);
    v1 = *(s32 *)((u8 *)&obj_frame__0.body + 32);
    }
    return v1;
}
