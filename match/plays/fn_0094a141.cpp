#include "match.h"
/* A catch block takes the exception: makes its object, cleans up as far as its `try`, runs it, and goes on where it says. */
extern "C" void fn_0094a2f2(u32, u32, u32, u32);
extern "C" void __stdcall fn_00944f3a(u32, u32);
extern "C" void fn_0094a0a3(u32, u32, u32, s32);
extern "C" u32 fn_0094a1bc(u32, u32, u32, u32, u32, u32, u32);
extern "C" void __stdcall fn_00944ef8(u32, u32);

extern "C" void fn_0094a141(u32 exception, u32 frame, u32 context, u32 dispatcher, u32 function, u32 block, u32 type, s32 *range, u32 depth,
                            u32 marker, u32 again)
{
    if (type != 0) {
        fn_0094a2f2(exception, frame, block, type);
    }
    fn_00944f3a(marker != 0 ? marker : frame, exception);
    fn_0094a0a3(frame, dispatcher, function, range[0]);
    *(s32 *)(frame + 8) = range[1] + 1;
    u32 target = fn_0094a1bc(exception, frame, context, function, *(u32 *)(block + 12), depth, 0x100);
    if (target != 0) {
        fn_00944ef8(target, frame);
    }
}
