/* Reconstruction of preferred-image VA 0x00768b20 (module
   e:\dev\cm3\cm3 00-01\cm3\code\award\nation_awards.cpp), image base 0x00400000,
   pinned binary CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Layout notes from the listing: after `sub esp,0x250` (frame base L) the saved
   registers are ebx/esi/edi(/ebp) and the three 0x18-byte records start at L+4
   (the u16 count is the record-0 first field). The two scratch buffers are
   L+0x50 and L+0x150 (0x100 bytes each); they stay in one allocation so their
   adjacency is preserved.
   The three pushes at 0x00768b5d/0x00768b62/0x00768b63 (first path) and
   0x00768ba1/0x00768ba6/0x00768ba7 (second path) are not arguments of the
   0x0090d130 callee (legacy record: it takes none); the single `add esp,0x24`
   at 0x00768bcd covers 9 dwords: those 3, the 3 pushes for 0x944c9f and the 3
   pushes for 0x5e8290. They are therefore arguments 4..6 of the 0x944c9f call,
   pushed before the nested 0x0090d130 call whose result is argument 3. */
#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00417c50(u32 self, u32 output_arg, s16 limit_arg);
extern u32 CM_THISCALL cm_fn_00418320(u32 self);
extern void cm_fn_005e8290(const char * param_1, const char * param_2, int param_3);
extern char * cm_fn_0090d130(void);
extern void CM_THISCALL cm_fn_009302f0(u32 self, u16 * param_1, int param_2);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void * arg4, void * arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

void CM_STDCALL cm_fn_00768b20(u32 param_1, u32 param_2);

void CM_STDCALL cm_fn_00768b20(u32 param_1, u32 param_2)
{
  u8 frame[0x250];
  u32 self;
  u32 obj;
  s32 verdict;
  u8 bl;
  u32 r_ecx;
  u32 r_edi;
  u32 r_edx;
  u32 r_esi;
  u32 *p;

  self = *(u32 *)(param_2 + 0x1f);
  if (self == 0) {
    cm_fn_00944cff(0x00a5b26cu, 0u, 0u, (void *)(frame + 0x150), (void *)(frame + 0x50));
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)cm_fn_0090d130(),
                   (u32)(frame + 0x150), (u32)(frame + 0x50), 0x24cu);
  }
  else {
    /* 0x00768b68 call 0x944e46, size 0xc; result spilled to L+0 before the
       NULL test at 0x00768b72. */
    obj = (u32)cm_fn_00944e46(0xc);
    *(u32 *)(frame + 0) = obj;
    if (obj == 0) {
      cm_fn_00944cff(0x00a5b26cu, 0u, 0u, (void *)(frame + 0x50), (void *)(frame + 0x150));
      cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)cm_fn_0090d130(),
                     (u32)(frame + 0x50), (u32)(frame + 0x150), 0x254u);
    }
    else {
      /* 0x00768be7 call 0x417c50 (ecx = esi from [param_2+0x1f]); the caller
         keeps only AX, sign extended by `movsx ebx, ax` at 0x00768bee. */
      verdict = (s32)(s16)(u16)cm_fn_00417c50(self, obj, (s16)3);
      /* 0x00768bf1 call 0x418320 before the comparison. */
      cm_fn_00418320(self);
      if (verdict < 3) {
        /* 0x00768bfc call 0x9452ca */
        cm_fn_009452ca(obj);
        return;
      }
      /* 0x00768c18 xor bl,bl; 0x00768c1a reads arg1->word[2] into L+4. */
      bl = 0;
      *(u16 *)(frame + 4) = *(u16 *)(param_1 + 2);
      do {
        /* 0x00768c25 reloads the array base from L+0; 0x00768c29 uses the
           sign-extended byte index. */
        p = *(u32 **)(obj + (u32)(s32)(s8)bl * 4);
        {
          u32 v = *(u32 *)((u8 *)p + 4);
          r_ecx = (v == 0) ? 0xffffffffu : *(u32 *)(v + 0x33);
        }
        {
          u32 v = *(u32 *)((u8 *)p + 8);
          r_edi = (v == 0) ? 0xffffffffu : *(u32 *)(v + 0x33);
        }
        {
          u32 v = *(u32 *)((u8 *)p + 0xc);
          r_edx = (v == 0) ? 0xffffffffu : *(u32 *)(v + 0x33);
        }
        {
          u32 v = *(u32 *)((u8 *)p + 0x39);
          r_esi = 0xffffffffu;
          if (v != 0) {
            r_esi = *(u32 *)v;
          }
        }
        if (bl == 0) {
          *(u32 *)(frame + 0x6) = r_ecx;
          *(u32 *)(frame + 0xa) = r_edi;
          *(u32 *)(frame + 0xe) = r_edx;
          *(u32 *)(frame + 0x1a) = r_esi;
          *(u32 *)(frame + 0x12) = *(u32 *)((u8 *)p + 0);
        }
        else if (bl == 1) {
          *(u32 *)(frame + 0x1e) = r_ecx;
          *(u32 *)(frame + 0x22) = r_edi;
          *(u32 *)(frame + 0x26) = r_edx;
          *(u32 *)(frame + 0x32) = r_esi;
          *(u32 *)(frame + 0x2a) = *(u32 *)((u8 *)p + 0);
        }
        else {
          *(u32 *)(frame + 0x36) = r_ecx;
          *(u32 *)(frame + 0x3a) = r_edi;
          *(u32 *)(frame + 0x3e) = r_edx;
          *(u32 *)(frame + 0x4a) = r_esi;
          *(u32 *)(frame + 0x42) = *(u32 *)((u8 *)p + 0);
        }
        bl = (u8)(bl + 1);
      } while ((s8)bl < 3);
      /* 0x00768cc3 ecx = arg2; 0x00768cce push 1 / push L+4 / call 0x9302f0
         (callee pops the two stack arguments: no add esp follows). */
      cm_fn_009302f0(param_2, (u16 *)(frame + 4), 1);
      /* 0x00768cd6 reloads the array base from L+0, then 0x00768cdb call
         0x9452ca. */
      cm_fn_009452ca(*(u32 *)(frame + 0));
      return;
    }
  }
  /* 0x00768bc8 call 0x5e8290, then 0x00768bcd add esp,0x24. */
  cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
  CM_GLOBAL(u32, 0x00b67a34) = 0;
  return;
}
