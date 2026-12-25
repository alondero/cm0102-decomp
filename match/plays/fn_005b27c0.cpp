#include "match.h"

extern "C" u8 g_009cc3a8[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    u32 fn_005b27c0();
    void fn_005b2ba0(s32, s32, s32);
    void fn_005b7160();
};

u32 T::fn_005b27c0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    memset((s32 *)self, 0, 0x18e3);
    v2 = self + 323;
    strcpy((s8 *)self, (s8 *)g_009cc3a8);
    *(s8 *)(self + 51) = 0;
    *(s8 *)(self + 101) = 0;
    *(s32 *)v2 = 0;
    *(s32 *)(v2 + 4) = 0;
    *(s16 *)(v2 + 8) = 0;
    *(s8 *)(v2 + 10) = 0;
    ((T *)self)->fn_005b2ba0(0, 1, 0);
    ((T *)self)->fn_005b2ba0(1, 2052, 0);
    ((T *)self)->fn_005b2ba0(2, 132, 0);
    ((T *)self)->fn_005b2ba0(3, 260, 0);
    ((T *)self)->fn_005b2ba0(4, 1028, 0);
    ((T *)self)->fn_005b2ba0(5, 272, 0);
    ((T *)self)->fn_005b2ba0(6, 2064, 0);
    ((T *)self)->fn_005b2ba0(7, 1040, 0);
    ((T *)self)->fn_005b2ba0(8, 320, 0);
    ((T *)self)->fn_005b2ba0(9, 1088, 0);
    ((T *)self)->fn_005b2ba0(10, 144, 0);
    v1 = self + 0x188b;
    *(s32 *)(self + 1412) = 0x22a91;
    *(s32 *)v1 = 0x15552221;
    *(s32 *)(v1 + 4) = 10;
    memcpy((s32 *)(v1 + 8), (s32 *)v1, 80);
    *(s32 *)(self + 1460) = 0x12121212;
    *(s32 *)(self + 1464) = 0x12121212;
    *(s16 *)(self + 1468) = 0x1212;
    *(s8 *)(self + 1470) = 18;
    memset((s32 *)(self + 1471), -1, 44);
    ((T *)self)->fn_005b7160();
    *(s32 *)(self + 0x187f) = 1;
    *(s32 *)(self + 0x1883) = 0;
    *(s32 *)(self + 0x1887) = 0;
    return self;
}
