#include "match.h"

extern "C" u32 fn_00946464(u32, u32, u32, s32, void *);
void fn_0085e380();
struct T {
    void fn_00417c10(u32 *, u16 *);
    void fn_0054a110();
    u32 fn_0085ddb0(u32, u32);
};

u32 T::fn_0085ddb0(u32 arg1, u32 arg2)
{
    u32 self = (u32)this;
    u32 frame[5];
    u32 field4;
    u32 field0;
    u32 status;
    ((T *)(u16 *)&frame[3])->fn_0054a110();
    if (*(u32 *)(self + 0x00) == 0) {
        return 1u;
    }
    frame[2] = *(u32 *)arg1;
    ((T *)&frame[3])->fn_00417c10(&frame[0], (u16 *)arg2);
    status = fn_00946464((u32)&frame[2], *(u32 *)(self + 0x00), *(u32 *)(self + 0x04), 12, (void *)(u32)fn_0085e380);
    return (u32)(status == 0);
}
