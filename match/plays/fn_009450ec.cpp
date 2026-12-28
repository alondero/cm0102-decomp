#include "match.h"
/* The handler while the translator of fn_00945038 runs: looks for a catch block; without one it goes on behind the call. */
extern "C" u32 fn_00949d5c(u32, u32, u32, u32, u32, u32, u32, u32);
extern "C" void __stdcall fn_00944f3a(u32, u32);

extern "C" u32 fn_009450ec(u32 record, u32 link, u32 context)
{
    __asm cld
    if ((*(u32 *)(record + 4) & 0x66) != 0) {
        *(s32 *)(link + 0x24) = 1;
        return 1;
    }
    fn_00949d5c(record, *(u32 *)(link + 12), context, 0, *(u32 *)(link + 8), *(u32 *)(link + 16), *(u32 *)(link + 20), 1);
    if (*(s32 *)(link + 0x24) == 0) {
        fn_00944f3a(link, record);
    }
    __asm {
        mov ebx, link
        mov esp, [ebx + 1ch]
        mov ebp, [ebx + 20h]
        jmp dword ptr [ebx + 18h]
    }
    return 1;
}
