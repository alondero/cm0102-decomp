#include "match.h"

extern "C" u8 g_0098f928[];
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    u32 fn_008b5220(s32);
};

u32 T::fn_008b5220(s32 a1)
{
    s32 self = (s32)this;
    u8 local_6c[108];
    s32 v1;
    if (a1 == 0) {
        return a1;
    }
    v1 = fn_00945b00(a1, (u32)g_0098f928);
    if (v1 == 0) {
        return v1;
    }
    if (fn_00945bfe((u32)local_6c, 106, 1, v1) != 1) {
        fn_00945a09(v1);
        return 0;
    }
    if (*(s32 *)local_6c != 0x200cb) {
        fn_00945a09(v1);
        return 0;
    }
    if (*(s8 *)(local_6c + 4) != 1) {
        fn_00945a09(v1);
        return 0;
    }
    memcpy((s32 *)(self + 41), (s32 *)local_6c, 106);
    if (fn_00945bfe(self + 4, 1, 5, v1) != 5) {
        fn_00945a09(v1);
        return 0;
    }
    if (fn_00945bfe(self + 9, 1, 12, v1) != 12) {
        fn_00945a09(v1);
        return 0;
    }
    if (fn_00945bfe(self + 21, 1, 1, v1) != 1) {
        fn_00945a09(v1);
        return 0;
    }
    if (fn_00945bfe(self + 22, 2, 1, v1) != 1) {
        fn_00945a09(v1);
        return 0;
    }
    if (fn_00945bfe(self + 24, 17, 1, v1) != 1) {
        fn_00945a09(v1);
        return 0;
    }
    fn_00945a09(v1);
    fn_00944cff(a1, 0, 0, self + 46, 0);
    *(s32 *)(self + 147) = 1;
    *(s32 *)(self + 151) = 1;
    return 1;
}
