#include "match.h"
/* Asks the program's translator to turn a structured exception into a C++ one. 1: it threw one, or was left by one; 0: it returned. */
extern "C" u32 fn_009450ec(u32, u32, u32);
extern "C" void (*g_00de301c)(u32, u32 *);

struct Link {
    u32 next;
    void *handler;
    u32 function;
    u32 frame;
    u32 depth;
    u32 marker;
    u32 resume;         /* where the handler goes on, */
    u32 stack;          /* with this esp */
    u32 base;           /* and this ebp */
    s32 unwound;
};

extern "C" s32 fn_00945038(u32 *record, u32 frame, u32 context, u32 dispatcher, u32 function, u32 depth, u32 marker)
{
    Link link;
    volatile s32 threw;
    u32 pointers[2];
    link.next = 0;
    link.handler = (void *)fn_009450ec;
    link.function = function;
    link.frame = frame;
    link.depth = depth;
    link.marker = marker;
    link.unwound = 0;
    __asm {
        mov link.resume, offset back
        mov link.stack, esp
        mov link.base, ebp
        mov eax, fs:[0]
        mov link.next, eax
        lea eax, link
        mov fs:[0], eax
    }
    threw = 1;
    pointers[0] = (u32)record;
    pointers[1] = context;
    g_00de301c(*record, pointers);
    threw = 0;
    __asm {
    back:
        xor ebx, ebx                /* the handler comes back with other values in these */
        xor esi, esi
        xor edi, edi
    }
    if (link.unwound != 0) {
        __asm {
            mov eax, fs:[0]
            mov eax, [eax]
            mov ecx, link.next
            mov [ecx], eax
            mov fs:[0], ecx
        }
    } else {
        __asm {
            mov eax, link.next
            mov fs:[0], eax
        }
    }
    return threw;
}
