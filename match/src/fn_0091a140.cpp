#include "match.h"
#include "classes.h"
void before() {}

struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    void fn_0091a140();
    void fn_0091a240();
};

void T::fn_0091a140()
{
    s32 self = (s32)this;
    s16 early_1;
    u8 frame[4];
    s32 local_14;
    s32 v1;
    s32 v2;
    s8 v3;
    *(s8 *)&local_14 = 1;
    *(s8 *)((u8 *)&local_14 + 1) = 2;
    *(s8 *)((u8 *)&local_14 + 2) = 5;
    *(s8 *)((u8 *)&local_14 + 3) = 0;
    early_1 = (s16)(*(s8 *)(self + 255) + 2);
    *(s8 *)(self + 190) = 0;
    *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4) = (s32)(u32)new fn_0068b100(self, early_1, 0, 0, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), (u32)&local_14, self + 190, *(s16 *)(self + 64), *(s8 *)(self + 256), 1020, 0, 4, 0, 2, -1, 0, 2);
    *(s8 *)(self + 190) = 1;
    *(s32 *)(self + 48) = *(s8 *)(self + 256);
    ((T *)self)->fn_0091a240();
}
