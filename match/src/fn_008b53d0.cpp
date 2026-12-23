#include "match.h"

extern "C" u8 g_009a7f28[];
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00945a09(u32);
extern "C" u32 fn_00945b00(u32, u32);
extern "C" u32 fn_00945ce6(u32, u32, u32, u32);
struct T {
    u32 fn_008b53d0(u32);
};

u32 T::fn_008b53d0(u32 arg1)
{
    u32 self = (u32)this;
    u32 stream;
    if (arg1 == 0) {
        return 0;
    }
    stream = fn_00945b00(arg1, (u32)&*(u8 *)g_009a7f28);
    if (stream == 0) {
        return 0;
    }
    if (fn_00945ce6(self + 0x29, 0x6a, 1, stream) != 1) {
        fn_00945a09(stream);
        return 0;
    }
    if (fn_00945ce6(self + 0x04, 1, 5, stream) != 5) {
        fn_00945a09(stream);
        return 0;
    }
    if (fn_00945ce6(self + 0x09, 1, 0x0c, stream) != 0x0c) {
        fn_00945a09(stream);
        return 0;
    }
    if (fn_00945ce6(self + 0x15, 1, 1, stream) != 1) {
        fn_00945a09(stream);
        return 0;
    }
    if (fn_00945ce6(self + 0x16, 2, 1, stream) != 1) {
        fn_00945a09(stream);
        return 0;
    }
    if (fn_00945ce6(self + 0x18, 0x11, 1, stream) != 1) {
        fn_00945a09(stream);
        return 0;
    }
    fn_00945a09(stream);
    fn_00944cff(arg1, 0, 0, (void *)(self + 0x2e), (void *)0);
    *(u32 *)(self + 0x93) = 1;
    *(u32 *)(self + 0x97) = 1;
    return 1;
}
