#include "match.h"
/* Destroys what a function has made, from its present state back to `target`. */
#include <excpt.h>
struct Step {
    s32 before;                                 /* the state that this one came from */
    u32 clean;                                  /* what undoes it, or 0 */
};
struct Function {
    u32 magic;
    s32 states;
    Step *steps;
};
struct Frame {
    u32 next;
    u32 handler;
    s32 state;
};
extern "C" void fn_0094a5e2();                  /* the tables are wrong */
extern "C" u32 __stdcall fn_0094a540(u32, Frame *, u32);
extern "C" s32 end_if_thrown_by_cpp(u32);  // fn_00946399

extern "C" void fn_0094a0a3(Frame *frame, u32 dispatcher, Function *function, s32 target)
{
    s32 state = frame->state;
    while (state != target) {
        if (state <= -1 || state >= function->states) {
            fn_0094a5e2();
        }
        __try {
            if (function->steps[state].clean != 0) {
                fn_0094a540(function->steps[state].clean, frame, 0x103);
            }
        } __except (end_if_thrown_by_cpp((u32)GetExceptionInformation())) {
        }
        state = function->steps[state].before;
    }
    frame->state = state;
}
