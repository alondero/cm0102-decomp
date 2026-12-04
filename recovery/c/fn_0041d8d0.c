/* fn_0041d8d0, preferred-image VA 0x0041d8d0, image base 0x00400000,
   pinned binary CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   696-byte body, `ret` (ret 0): no stack arguments; ECX read before written (0x0041d8d7
   `mov esi, ecx`) so the incoming ECX is the object receiver.

   Stack scratch: after `sub esp, 0x458` the frame base is L. Saved esi/edi and the
   ebx/ebp pushes shift esp, but the listing's `[esp+8]`/`[esp+0x108]` in the error path
   (esp = L-8) and `[esp+0x210]`/`[esp+0x214]` in the main path (esp = L-0x10/L-0x14)
   all resolve to the same three adjacent regions:
     L+0x000 .. L+0x100   256-byte buffer
     L+0x100 .. L+0x200   256-byte buffer
     L+0x200 .. L+0x458   150 DWORD slots (0x258 bytes).
   One scratch allocation with explicit offsets keeps that adjacency.

   Error path call packing: 0x0041d920-0x0041d947 pushes three values (0x161, L+0x100,
   L+0) before `call 0x90d130`, whose recovered signature takes no arguments, and then
   three more (eax result, 0x9870e8, 0xae24d0) before `call 0x944c9f`; the single
   `add esp, 0x24` at 0x0041d94c clears all nine pushed DWORDs. Per C.md the first three
   pushes belong to the following variadic call, giving it six arguments. Both packings
   emit the identical push sequence.

   0x0041d9ef `call 0x4afbd0` pushes only base/count/0x2c (`add esp,0xc` at 0x0041d9f9);
   EAX (0x0041d9d7 `movsx eax, dx`, or the count load when the scan is skipped) and EDX
   (the scan counter) are incoming register inputs of that boundary, hence regparm(2)
   with the three stack arguments following them. */

#include "cmre.h"

/* Callees remain explicit boundaries bound to the original code. */
extern u32 CM_CDECL __attribute__((regparm(2))) cm_fn_004afbd0(
    u32 entry_eax, u32 entry_edx, u32 base, u32 count, u32 wanted);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 CM_FASTCALL cm_fn_0041d8d0(int param_1)
{
  u8 scratch[0x458];
  u8 *thisp;
  u32 eax_v;
  u32 ecx_v;
  u32 edi_v;
  u32 ebx_v;
  u32 ebp_v;
  u32 edx_v;
  u32 field;
  u32 vt;
  u32 tgt;
  u32 off;
  u32 i;
  u32 *src;
  u32 v;
  char *sret;

  thisp = (u8 *)(u32)param_1;
  edi_v = 0;
  *(volatile u16 *)(thisp + 0x3e) = 0x70;
  eax_v = (u32)cm_fn_00944e46(0x2a0);
  *(volatile u32 *)(thisp + 0xa7) = eax_v;
  if (eax_v == edi_v) {
    /* 0x0041d8f9: allocation failure path */
    cm_fn_00944cff(0x00989ae0u, 0, 0, (void *)(scratch), (void *)(scratch + 0x100));
    sret = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)sret, (u32)(scratch),
                   (u32)(scratch + 0x100), 0x161);
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    return 0xffffffffu;
  }

  /* 0x0041d961-0x0041d9e2: collect matching records, at most 0x96 of them */
  eax_v = CM_GLOBAL(u32, 0x00ae235c);
  ecx_v = CM_GLOBAL(u32, 0x00ae23b4);
  edx_v = 0;
  if ((s32)eax_v > 0) {
    ebx_v = CM_GLOBAL(u32, 0x009cf244);
    do {
      field = *(volatile u32 *)(ecx_v + 0x57);
      if (field != 0) {
        vt = *(volatile u32 *)field;
        if ((vt == CM_GLOBAL(u32, 0x009cf7d4)) ||
            (vt == CM_GLOBAL(u32, 0x009cf7d8)) ||
            (vt == CM_GLOBAL(u32, 0x009cf7dc)) ||
            (vt == CM_GLOBAL(u32, 0x009cf7e0))) {
          if (*(volatile u32 *)(ecx_v + 0x53) ==
              CM_GLOBAL(u32, 0x00ae23a8) + ebx_v * 0x122u) {
            if ((s32)(s16)edi_v < 0x96) {
              i = (u32)(s32)(s16)edi_v;
              edi_v = edi_v + 1;
              *(u32 *)(scratch + 0x200 + i * 4) = ecx_v;
            }
          }
        }
      }
      ebp_v = CM_GLOBAL(u32, 0x00ae235c);
      edx_v = edx_v + 1;
      eax_v = (u32)(s32)(s16)edx_v;
      ecx_v = ecx_v + 0x245;
    } while ((s32)eax_v < (s32)ebp_v);
  }

  /* 0x0041d9e4: eax/edx are the register entry values of the original call */
  cm_fn_004afbd0(eax_v, edx_v, (u32)(scratch + 0x200), edi_v, 0x2c);

  /* 0x0041d9f4-0x0041da30: copy 0x2c slots of the sorted array, type 3 */
  i = 0x2c;
  edx_v = 0x2c;
  off = 0;
  src = (u32 *)(scratch + 0x200);
  do {
    tgt = *(volatile u32 *)(thisp + 0xa7);
    v = *src;
    src = src + 1;
    *(u32 *)(tgt + off) = v;
    tgt = *(volatile u32 *)(thisp + 0xa7);
    *(u8 *)(tgt + off + 4) = 3;
    tgt = *(volatile u32 *)(thisp + 0xa7);
    *(u8 *)(tgt + off + 5) = 0;
    off = off + 6;
    i = i - 1;
  } while (i != 0);

  /* 0x0041da32-0x0041daa3: fill remaining slots, type 2 */
  eax_v = CM_GLOBAL(u32, 0x00ae235c);
  edi_v = CM_GLOBAL(u32, 0x00ae23b4);
  ebp_v = 0;
  if ((s32)eax_v > 0) {
    off = 0x108;
    do {
      field = *(volatile u32 *)(edi_v + 0x57);
      if (field != 0) {
        vt = *(volatile u32 *)field;
        if ((vt == CM_GLOBAL(u32, 0x009cf7c4)) ||
            (vt == CM_GLOBAL(u32, 0x009cf5a4)) ||
            (vt == CM_GLOBAL(u32, 0x009cf5a8))) {
          tgt = *(volatile u32 *)(thisp + 0xa7);
          edx_v = edx_v + 1;
          *(u32 *)(tgt + off) = edi_v;
          tgt = *(volatile u32 *)(thisp + 0xa7);
          *(u8 *)(tgt + off + 4) = 2;
          tgt = *(volatile u32 *)(thisp + 0xa7);
          *(u8 *)(tgt + off + 5) = 0;
          off = off + 6;
          if ((s32)edx_v == (s32)*(volatile s16 *)(thisp + 0x3e)) {
            break;
          }
        }
      }
      ebp_v = ebp_v + 1;
      edi_v = edi_v + 0x245;
      if (!((s32)(s16)ebp_v < (s32)CM_GLOBAL(u32, 0x00ae235c))) {
        break;
      }
    } while (1);
  }

  /* 0x0041daa5-0x0041db06: fill remaining slots, type 1 */
  eax_v = CM_GLOBAL(u32, 0x00ae235c);
  ecx_v = CM_GLOBAL(u32, 0x00ae23b4);
  ebp_v = 0;
  if ((s32)eax_v > 0) {
    off = edx_v * 6u;
    do {
      field = *(volatile u32 *)(ecx_v + 0x57);
      if (field != 0) {
        vt = *(volatile u32 *)field;
        if (vt == CM_GLOBAL(u32, 0x009cf5a0)) {
          tgt = *(volatile u32 *)(thisp + 0xa7);
          edx_v = edx_v + 1;
          *(u32 *)(tgt + off) = ecx_v;
          tgt = *(volatile u32 *)(thisp + 0xa7);
          *(u8 *)(tgt + off + 4) = 1;
          tgt = *(volatile u32 *)(thisp + 0xa7);
          *(u8 *)(tgt + off + 5) = 0;
          off = off + 6;
          if ((s32)edx_v == (s32)*(volatile s16 *)(thisp + 0x3e)) {
            break;
          }
        }
      }
      ebp_v = ebp_v + 1;
      ecx_v = ecx_v + 0x245;
      if (!((s32)(s16)ebp_v < (s32)CM_GLOBAL(u32, 0x00ae235c))) {
        break;
      }
    } while (1);
  }

  /* 0x0041db08-0x0041db6e: fill remaining slots, type 0 */
  eax_v = CM_GLOBAL(u32, 0x00ae235c);
  ecx_v = CM_GLOBAL(u32, 0x00ae23b4);
  ebp_v = 0;
  if ((s32)eax_v > 0) {
    off = edx_v * 6u;
    do {
      ebx_v = 0;
      field = *(volatile u32 *)(ecx_v + 0x57);
      if (field != 0) {
        vt = *(volatile u32 *)field;
        if (vt == CM_GLOBAL(u32, 0x009cf59c)) {
          tgt = *(volatile u32 *)(thisp + 0xa7);
          edx_v = edx_v + 1;
          *(u32 *)(tgt + off) = ecx_v;
          tgt = *(volatile u32 *)(thisp + 0xa7);
          *(u8 *)(tgt + off + 4) = 0;
          tgt = *(volatile u32 *)(thisp + 0xa7);
          *(u8 *)(tgt + off + 5) = 0;
          off = off + 6;
          if ((s32)edx_v == (s32)*(volatile s16 *)(thisp + 0x3e)) {
            break;
          }
        }
      }
      ebx_v = CM_GLOBAL(u32, 0x00ae235c);
      ebp_v = ebp_v + 1;
      ecx_v = ecx_v + 0x245;
      if (!((s32)(s16)ebp_v < (s32)ebx_v)) {
        break;
      }
    } while (1);
  }

  /* 0x0041db70: success flag compares the filled slot count with [this+0x3e] */
  return ((s32)edx_v == (s32)*(volatile s16 *)(thisp + 0x3e)) ? 1u : 0u;
}
