#include "match.h"
/* Whether a `__finally` block runs because its `__try` block was left early. */
extern "C" u32 fn_009451fc(u32, u32, u32, u32);

extern "C" s32 fn_00945286()
{
    u32 *link;
    __asm {
        mov eax, fs:[0]
        mov link, eax
    }
    return link[1] == (u32)fn_009451fc && link[2] == *(u32 *)(link[3] + 12);
}
