#include "match.h"
#include "classes.h"
void before() {}

void fn_00669bd0(s32, s32, s32);
struct T {
    s32 fn_004d45f0(s32);
    Date fn_0054c5b0(s32);
    s32 fn_0054cfb0();
};

s32 T::fn_004d45f0(s32 a1)
{
    s32 self = (s32)this;
    Date o_frame_0;
    fn_00669bd0(a1, 0, (u32)(u8 *)&o_frame_0);
    return ((T *)(u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(10)))->fn_0054cfb0();
}
