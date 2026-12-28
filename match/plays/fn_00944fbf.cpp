#include "match.h"
/* Runs a catch block, with a handler for exceptions inside it. */
extern "C" u32 fn_00945013(u32, u32, u32);
extern "C" u32 __stdcall fn_0094a540(u32, u32, u32);

struct Link {
    u32 next;
    void *handler;
    u32 function;
    u32 frame;
    s32 depth;
};

extern "C" u32 fn_00944fbf(u32 frame, u32 function, u32 block, s32 depth, u32 code)
{
    Link link;
    link.next = 0;
    link.handler = (void *)fn_00945013;
    link.function = function;
    link.frame = frame;
    link.depth = depth + 1;
    __asm {
        mov eax, fs:[0]
        mov link.next, eax
        lea eax, link
        mov fs:[0], eax
    }
    u32 target = fn_0094a540(block, frame, code);
    __asm {
        mov eax, link.next
        mov fs:[0], eax
    }
    return target;
}
