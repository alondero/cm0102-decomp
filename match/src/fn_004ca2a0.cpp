#include "match.h"

extern "C" u32 fn_00946464(void *, u32, u32, s32, void *);
void fn_004dc970();
struct T {
    u32 fn_004ca2a0(u32, u32, u32);
    void fn_0054a110();
};

u32 T::fn_004ca2a0(u32 arg_04, u32 arg_08, u32 arg_0c)
{
    u32 self = (u32)this;
    u32 frame[6];
    u32 gate;
    ((T *)(u16 *)&frame[3])->fn_0054a110();
    if (*(u32 *)(self + 0x28) == 0u) {
        return *(u32 *)(self + 0x28);
    }
    frame[0] = *(u32 *)arg_04;
    frame[1] = *(u32 *)arg_0c;
    frame[2] = *(u32 *)arg_08;
    return fn_00946464((void *)frame, *(u32 *)(self + 0x28), *(u32 *)(self + 0x2c), 0x15, (void *)&*(u8 *)(u32)fn_004dc970);
}
