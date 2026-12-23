#include "match.h"

struct T {
    void fn_0084cb70(u32);
};

void T::fn_0084cb70(u32 arg1)
{
    void *self = (void *)this;
    u32 *slot;
    u32 eax;
    u32 al;
    u32 item;
    u32 ecx_word;
    u32 edx_word;
    u32 (__stdcall *target)(void *);
    u32 (__stdcall *target2)(void *, u32);
    eax = *(u32 *)((u8 *)self + 0x28);
    if (eax != 0) {
        al = arg1;
        eax = eax & 0xffffff00u | al;
        if ((s8)al < 0) {
            eax;
            return;
        }
        if ((s8)al >= 10) {
            eax;
            return;
        }
        slot = (u32 *)((u8 *)self + (u32)(s32)(s8)al * 4u);
        eax = *slot;
        if (eax != 0) {
            item = eax;
            ecx_word = *(u32 *)item;
            target = (u32 (__stdcall *)(void *))((u32 *)ecx_word)[0x48 / 4];
            target((void *)item);
            item = *slot;
            edx_word = *(u32 *)item;
            target2 = (u32 (__stdcall *)(void *, u32))((u32 *)edx_word)[0x34 / 4];
            target2((void *)item, 0);
            item = *slot;
            ecx_word = *(u32 *)item;
            eax = ((u32 (__stdcall *)(void *))((u32 *)ecx_word)[8 / 4])((void *)item);
            *slot = 0;
            eax;
            return;
        }
        0;
        return;
    }
    0;
}
