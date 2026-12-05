/* fn_00768940 -- CM 01/02 3.9.68 (cm0102.exe, preferred image base 0x00400000,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Recovered from the original instructions at preferred-image VAs
   0x00768940..0x00768b10 (award\nation_awards.cpp).

   Frame model.  The routine allocates 0x254 bytes ("sub esp,0x254" at
   0x0076894a) and saves esi ("push esi" at 0x00768953).  L below is the
   address of the frame base right after that subtraction; every scratch
   offset in this file is relative to L:

     L+0x000  u32   first out-parameter of the vtable call at 0x00768a02
     L+0x004  u32   second out-parameter of that call
     L+0x008  u16   word copied from [arg1+2] (0x00768a42 / 0x00768a48)
     L+0x00a  ...   three 0x18-byte records written by the loop
                     (0x00768a90, 0x00768aad, 0x00768ac5); with ebx, ebp
                     and edi pushed, [esp+d] in the loop is L+d-0x10.
     L+0x054  char  buffer A (0x100 bytes)
     L+0x154  char  buffer B (0x100 bytes)

   The 0x0076895a path swaps the two buffers relative to the 0x00768990 path;
   both orders are kept as the original has them.

   ABI findings (original instructions, preferred-image VAs):
     0x00768a02  call dword ptr [edx+0xa0] -- thiscall method of the object
                 in DAT_00adadfc[arg3]; ECX = object, two stack arguments
                 (L+0x000, L+0x004); the callee pops them (the following
                 "mov ecx,[esp+8]" at 0x00768a08 reads L+0x004).
     0x00768a18  call 0x0086fab0 -- thiscall, ECX = [0x00dd7f00], two stack
                 arguments; it pops them (stack balance at 0x00768a21).
     0x00768af4  call 0x009302f0 -- thiscall, ECX = arg2, two stack
                 arguments (L+0x008, 1); it pops them (stack balance at
                 0x00768af9).
     0x00768a26 / 0x00768afe  call 0x009452ca -- cdecl, one argument.
     0x00768a6e, 0x0076896e, 0x007689ce, 0x007689de -- cdecl callees whose
                 arguments are released by the shared "add esp" sequences.

   Coverage: the v2 random inputs enter the type-2 branch but fault inside
   the virtual call at 0x00768a02, so 0x00768a08..0x00768b10 stay uncovered
   (cov 0.4041); that block is reviewed against the listing (ADR 0018).
*/
#include "cmre.h"

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u8 CM_THISCALL cm_fn_0086fab0(u32 self, u32 arg1, u32 arg2);
/* 0x0090d130 is a cdecl callee: its three arguments are released by the
   shared "add esp,0x24" at 0x007689e3, so they are still on the stack when
   the formatter 0x00944c9f is called at 0x007689ce.  The formatter reads the
   words above its own arguments, and at that call the original stack holds
   [dest][format][text] followed by the three 0x0090d130 arguments in the
   order they were pushed (0x007689b7/0x007689bc/0x007689bd).  The same
   three words are therefore passed as trailing arguments of the formatter
   call, which reproduces the original stack contents at that call. */
extern char *CM_CDECL cm_fn_0090d130(void *arg1, void *arg2, u32 arg3);
extern void CM_THISCALL cm_fn_009302f0(int param_1, u16 *param_2, int param_3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

/* Virtual method reached through the object's vtable slot 0xa0. */
typedef u32 (CM_THISCALL *cm_vtbl_fn)(void *self, void *arg1, void *arg2);

#define DAT_00adadfc CM_GLOBAL(volatile u32, 0x00adadfc)
#define DAT_00dd7f00 CM_GLOBAL(volatile u32, 0x00dd7f00)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define FRAME_SIZE 0x254
#define OFF_BUF_A  0x054
#define OFF_BUF_B  0x154

/* "ret 0xc" at 0x00768b10 (and 0x007689f3 / 0x00768a35) pops the three
   stack arguments, so the entry keeps that callee-cleanup discipline. */
void CM_STDCALL cm_fn_00768940(u32 param_1, u32 param_2, int param_3)
{
  u8 frame[FRAME_SIZE];
  u32 obj;
  u32 table;
  u32 value;
  u8  kind;

#define FR32(off) (*(volatile u32 *)(void *)(frame + (off)))
#define FR16(off) (*(volatile u16 *)(void *)(frame + (off)))

  /* 0x00768940..0x00768950: obj = DAT_00adadfc[arg3] */
  obj = *(volatile u32 *)(void *)(DAT_00adadfc + (u32)param_3 * 4u);

  if (obj == 0u) {
    /* 0x0076895a: 0x944cff(0xa5b26c, 0, 0, L+0x154, L+0x054) then
       0x90d130(L+0x154, L+0x054, 0x1d4) */
    char *text;
    cm_fn_00944cff(0x00a5b26cu, 0u, 0u,
                   (void *)(frame + OFF_BUF_B), (void *)(frame + OFF_BUF_A));
    text = cm_fn_0090d130((void *)(frame + OFF_BUF_B), (void *)(frame + OFF_BUF_A),
                          0x1d4);
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)text,
                  (u32)(frame + OFF_BUF_B), (u32)(frame + OFF_BUF_A), 0x1d4u);
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
    DAT_00b67a34 = 0u;
    return;
  }

  if (*(volatile u8 *)(void *)(obj + 0x43u) != 2u) {
    /* 0x00768990: 0x944cff(0xa5b26c, 0, 0, L+0x054, L+0x154) then
       0x90d130(L+0x054, L+0x154, 0x1db) */
    char *text;
    cm_fn_00944cff(0x00a5b26cu, 0u, 0u,
                   (void *)(frame + OFF_BUF_A), (void *)(frame + OFF_BUF_B));
    text = cm_fn_0090d130((void *)(frame + OFF_BUF_A), (void *)(frame + OFF_BUF_B),
                          0x1dbu);
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)text,
                  (u32)(frame + OFF_BUF_A), (u32)(frame + OFF_BUF_B), 0x1dbu);
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
    DAT_00b67a34 = 0u;
    return;
  }

  /* 0x007689f6..0x00768a08: virtual call, ECX = obj, arguments L+0x000 and
     L+0x004 (out-parameters). */
  {
    u32 vtbl = *(volatile u32 *)(void *)obj;
    cm_vtbl_fn fn =
        (cm_vtbl_fn)(void *)(*(volatile u32 *)(void *)((u8 *)vtbl + 0xa0u));
    fn((void *)obj, (void *)(frame + 0), (void *)(frame + 4));
  }

  /* 0x00768a08..0x00768a1f: 0x86fab0([0xdd7f00], L+0x000, L+0x004) */
  table = FR32(0);
  value = FR32(4);
  kind = cm_fn_0086fab0(DAT_00dd7f00, table, value);
  if (kind != 3u) {
    /* 0x00768a21: release the pointer stored at L+0x000 */
    cm_fn_009452ca(FR32(0));
    return;
  }

  /* 0x00768a42/0x00768a48: word from [arg1+2] into L+0x008 */
  FR16(8) = *(volatile u16 *)(void *)(param_1 + 2u);

  /* 0x00768a4d..0x00768ae0: three records */
  {
    u32 i;
    for (i = 0u; i < 3u; i++) {
      u32 ent = *(volatile u32 *)(void *)(FR32(0) + i * 4u);
      u32 rec = *(volatile u32 *)(void *)((u8 *)ent + 0xcfu);
      u32 slot;
      u32 v0;
      u32 v1;
      u32 v2;
      u32 v3;

      slot = *(volatile u32 *)(void *)((u8 *)rec + 4u);
      v0 = slot ? *(volatile u32 *)(void *)((u8 *)slot + 0x33u) : 0xffffffffu;
      slot = *(volatile u32 *)(void *)((u8 *)rec + 8u);
      v1 = slot ? *(volatile u32 *)(void *)((u8 *)slot + 0x33u) : 0xffffffffu;
      slot = *(volatile u32 *)(void *)((u8 *)rec + 0xcu);
      v2 = slot ? *(volatile u32 *)(void *)((u8 *)slot + 0x33u) : 0xffffffffu;
      v3 = *(volatile u32 *)(void *)ent;

      if (i == 0u) {
        FR32(0x0a) = v0;
        FR32(0x0e) = v1;
        FR32(0x12) = v2;
        FR32(0x1e) = v3;
        FR32(0x16) = *(volatile u32 *)(void *)rec;
      } else if (i == 1u) {
        FR32(0x22) = v0;
        FR32(0x26) = v1;
        FR32(0x2a) = v2;
        FR32(0x36) = v3;
        FR32(0x2e) = *(volatile u32 *)(void *)rec;
      } else {
        FR32(0x3a) = v0;
        FR32(0x3e) = v1;
        FR32(0x42) = v2;
        FR32(0x4e) = v3;
        FR32(0x46) = *(volatile u32 *)(void *)rec; /* 0x00768ad7: [esp+0x56] */
      }
    }
  }

  /* 0x00768ae6..0x00768af4: 0x9302f0(arg2, L+0x008, 1) */
  cm_fn_009302f0((int)param_2, (u16 *)(frame + 8), 1);

  /* 0x00768af9..0x00768afe: release the pointer stored at L+0x000 */
  cm_fn_009452ca(FR32(0));

#undef FR32
#undef FR16
}
