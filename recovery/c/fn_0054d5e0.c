/* fn_0054d5e0, preferred-image VA 0x0054d5e0 (db_files.cpp), pinned 3.9.68
   image 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   Entry stack: [esp]=return address, [esp+4]=param_1, [esp+8]=param_2,
   [esp+0xc]=param_3, [esp+0x10]=param_4 read by `mov eax,[esp+0x10]` at
   0x0054d5e0. `ret` pops 0 and no register is read before written: cdecl.

   Frame: `sub esp,0x200` at 0x0054d5e4 then `push esi` at 0x0054d5ea. With L =
   esp after the sub, 0x0054d5f4 `lea eax,[esp+4]` is L+0x000 and 0x0054d5f8
   `lea ecx,[esp+0x104]` is L+0x100. Both are measured while esi is pushed, so
   the two buffers are one 0x200-byte allocation at L+0 and L+0x100. The listing
   initializes neither byte, so neither is initialized here. */
#include "cmre.h"

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
/* 0x0054d624, legacy (void) boundary: it takes no stack arguments. The three
   dwords pushed at 0x0054d61d-0x0054d623 (0x12c, L+0, L+0x100) are argument
   slots of the variadic call that follows; the single `add esp,0x24` at
   0x0054d64a proves caller cleanup of nine dwords for the three calls made in
   the error branch (5 + 3 of them belong to 0x944cff and 0x944c9f). */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32 param_1, u32 param_2, u32 param_3, u32 param_4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 param_1, u32 param_2, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 param_1, u32 param_2, u32 param_3,
                                   void *param_4, void *param_5);
extern void CM_CDECL cm_fn_00945934(u32 param_1);
extern u32 CM_CDECL cm_fn_00945bfe(u32 param_1, u32 param_2, u32 param_3, u32 param_4);

u32 CM_CDECL cm_fn_0054d5e0(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
    u8 scratch[0x200];
    u32 count;
    u32 got;

    /* 0x0054d5eb `mov esi,[eax+0x37]` (count, kept in esi for the whole body)
       then 0x0054d5ee `mov eax,[eax+0x3f]`, consumed at once by `dec eax; je`. */
    count = *(volatile u32 *)(param_4 + 0x37);
    if (*(volatile u32 *)(param_4 + 0x3f) != 1) {
        /* 0x0054d5ff: push L+0, push L+0x100, push 0, push 0, push 0x9b8dc0 */
        cm_fn_00944cff(0x009b8dc0u, 0, 0, (void *)(scratch + 0x100), (void *)(scratch + 0x000));
        /* 0x0054d61d pushes 0x12c, L+0, L+0x100 (arg 6, 5, 4), then 0x0054d624
           calls the legacy helper and 0x0054d629 pushes its EAX as argument 3 of
           the variadic call: right-to-left evaluation with the nested call
           between the pushes, exactly as listed. */
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u,
                       (u32)cm_fn_0090d130(),
                       (void *)(scratch + 0x100), (void *)(scratch + 0x000), 0x12cu);
        /* 0x0054d639: push 0, push 0xae24d0, push 0x9870e0 */
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffffu);
    }
    /* Merge at 0x0054d668, reached with esp = L-4 (`je 0x54d668` at 0x0054d5f2,
       after the error branch's single `add esp,0x24`): [esp+0x20c]=param_2,
       [esp+0x208]=param_1, [esp+0x210]=param_3. */
    if (param_2 != 0)
        got = cm_fn_00932c30(param_3, 0xc6, count, param_1);
    else
        got = cm_fn_00945bfe(param_3, 0xc6, count, param_1);
    /* 0x0054d691 `xor edx,edx; cmp eax,esi; sete dl; mov eax,edx`: the whole
       32-bit EAX result is 0 or 1. */
    return (u32)(got == count);
}
