/* BLOCKED: do not build the body-only reconstruction below as a faithful entry.
   Pinned CM0102 3.9.68 SHA-256:
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Preferred-image VA 0090cd50 loads EAX=0000681c; VA 0090cd55 calls
   00945610; VA 0090cd5a continues with the relocated ESP. The supplied
   listing contains no instructions for 00945610. Therefore neither its exact
   probe addresses/read widths/order nor its return-slot migration can be
   recovered from this evidence. In particular, the description below is not
   instruction evidence for the helper, and a local array cannot implement
   the missing stack transition. An ordinary C call would add a different
   return slot and does not specify the required EAX input.

   Fail closed rather than offer a probe-free array as a resolution. Required:
   original helper instructions plus a reviewed plain-C/compiler lowering
   contract preserving EAX, probe reads/fault addresses and ESP/return-slot
   relocation. The body is buildable so its non-probe behaviour can be gated,
   but this remains a fidelity blocker rather than a semantic-resolution pass.
 */
/* Reconstructed from the original instructions at preferred-image VA
   0x0090cd50 (image base 0x00400000, cm0102.exe 3.9.68).

   Frame (established from the listing's own displacements; base L = ESP right
   after the entry helper's frame allocation, epilogue `add esp,0x681c; ret`):

     L+0x000  0x104 bytes  output/path string built by cm_fn_00945b13
     L+0x104  0x100 bytes  record filled by cm_fn_004c0aa0/004c0b50/004c0c10
     L+0x114               name field of that record (rec + 0x10)
     L+0x218  0x104 bytes  copy of the assembled 0x00de279c string
     L+0x31c  0x100 bytes  written by cm_fn_0090cf20 (source 0x00ad9c64)
     L+0x41c  100 * 0x100  copied name entries; 0x41c + 0x6400 == 0x681c
     L+0x681c              relocated return slot = the caller's frame top T
     L+0x6820              caller-owned stack argument (name string pointer)

    UNRESOLVED HELD boundary (VA 0x0090cd50:
    mov eax,0x681c; call 0x00945610):
   the entry sequence is the compiler stack-probe/frame helper.  EAX carries
   the frame size 0x681c; the helper walks the pages of the new frame and
   leaves ESP at the relocated frame base with the return slot duplicated at
   L+0x681c, which is why the epilogue is `add esp,0x681c; ret` and why every
   later `[esp+...]` displacement lands inside L.  Plain C cannot supply that
   EAX argument (no inline assembly, no EAX-typed argument, and the helper
   takes no stack argument), and calling it through an ordinary cdecl frame
   would probe and relocate an unknown size underneath the C frame; dropping
   it silently would drop the probe reads.  This translation therefore models
   the helper's *result*, not its code: the whole 0x681c-byte frame is the one
   scratch object L with every original displacement kept as an explicit
   offset of that object (frame extent, adjacency and the L+0x6820 caller slot
   all preserved), the caller slot is taken as the entry's single cdecl
   argument, and no C statement touches anything the helper reads or writes.
    The residual, unrepresented part is the probe reads and the temporary
    return-slot relocation themselves. Their addresses and fault behavior
    are not established by the supplied caller listing. EAX being overwritten
    later does not make the helper's memory accesses dispensable.
   This is a stated limit, not a claimed proof: no probe-free local array here
    is offered as evidence for the original probe. This source remains
    ineligible for acceptance even if ordinary body fixtures pass. The supplied
    material provides neither a reviewed plain-C stack transition nor the
    helper instructions needed to establish one. An ordinary C call to the
    helper would not fix that missing contract.
    The string handling below
   is written as inline byte/dword loops because the listing uses `repne
   scasb` and `rep movs` in place: no extra call frames are introduced that
   the original never pushes. */

#include "cmre.h"

extern u32 CM_CDECL cm_fn_004c0aa0(const char *path, u32 *rec, u32 mode);
extern u32 CM_CDECL cm_fn_004c0b50(u32 *rec);
extern u32 CM_CDECL cm_fn_004c0c10(u32 object);
extern u32 CM_CDECL cm_fn_0090bc50(u8 *arg1);
extern u32 CM_CDECL cm_fn_0090cf20(u32 source, u32 output);
extern void CM_CDECL cm_fn_00945b13(volatile u8 *output,
                                    const volatile u8 *drive,
                                    const volatile u8 *directory,
                                    const volatile u8 *name,
                                    const volatile u8 *extension);
extern u32 CM_CDECL cm_fn_0094643a(u32 path);

void cm_fn_0090cd50(const u8 *name)
{
  /* 00945610: frame size 0x681c in EAX.  See the HELD note above. */
  u8 L[0x681c];
  u8 *p;
  u8 *dst;
  const u8 *src;
  u32 count;
  u32 words;
  u32 tail;
  u32 i;
  u32 left;
  u32 pass;

  /* 0090cd63: mov byte ptr [0x00de279c], 0 */
  CM_GLOBAL(u8, 0x00de279c) = 0u;

  /* 0090cd5e/0090cd6a: push 0x00987da0; call 0090bc50 */
  p = (u8 *)cm_fn_0090bc50((u8 *)0x00987da0u);

  /* 0090cd71/0090cd79/0090cd7e: cm_fn_0090cf20(0x00ad9c64, L+0x31c) */
  cm_fn_0090cf20(0x00ad9c64u, (u32)(void *)(L + 0x31c));

  if (p != (u8 *)0 && *p != 0u) {
    /* 0090cd8f..0090cdad: strcpy(0x00de279c, p) */
    count = 0u;
    while (p[count] != 0u) {
      count = count + 1u;
    }
    count = count + 1u;
    dst = (u8 *)0x00de279cu;
    src = p;
    words = count >> 2;
    while (words != 0u) {
      *(u32 *)(void *)dst = *(const u32 *)(const void *)src;
      dst = dst + 4;
      src = src + 4;
      words = words - 1u;
    }
    tail = count & 3u;
    while (tail != 0u) {
      *dst = *src;
      dst = dst + 1;
      src = src + 1;
      tail = tail - 1u;
    }

    /* 0090cdaf..0090cdd8: strcat(0x00de279c, 0x009c3730) */
    count = 0u;
    while (*(const u8 *)(0x009c3730u + count) != 0u) {
      count = count + 1u;
    }
    count = count + 1u;
    dst = (u8 *)0x00de279cu;
    while (*dst != 0u) {
      dst = dst + 1;
    }
    src = (const u8 *)0x009c3730u;
    words = count >> 2;
    while (words != 0u) {
      *(u32 *)(void *)dst = *(const u32 *)(const void *)src;
      dst = dst + 4;
      src = src + 4;
      words = words - 1u;
    }
    tail = count & 3u;
    while (tail != 0u) {
      *dst = *src;
      dst = dst + 1;
      src = src + 1;
      tail = tail - 1u;
    }
  }

  /* 0090cdda..0090ce0e: strcat(0x00de279c, L+0x31c) */
  count = 0u;
  while (L[0x31c + count] != 0u) {
    count = count + 1u;
  }
  count = count + 1u;
  dst = (u8 *)0x00de279cu;
  while (*dst != 0u) {
    dst = dst + 1;
  }
  src = L + 0x31c;
  words = count >> 2;
  while (words != 0u) {
    *(u32 *)(void *)dst = *(const u32 *)(const void *)src;
    dst = dst + 4;
    src = src + 4;
    words = words - 1u;
  }
  tail = count & 3u;
  while (tail != 0u) {
    *dst = *src;
    dst = dst + 1;
    src = src + 1;
    tail = tail - 1u;
  }

  /* 0090ce10..0090ce2e: strcpy(L+0x218, 0x00de279c) */
  count = 0u;
  while (*(const u8 *)(0x00de279cu + count) != 0u) {
    count = count + 1u;
  }
  count = count + 1u;
  dst = L + 0x218;
  src = (const u8 *)0x00de279cu;
  words = count >> 2;
  while (words != 0u) {
    *(u32 *)(void *)dst = *(const u32 *)(const void *)src;
    dst = dst + 4;
    src = src + 4;
    words = words - 1u;
  }
  tail = count & 3u;
  while (tail != 0u) {
    *dst = *src;
    dst = dst + 1;
    src = src + 1;
    tail = tail - 1u;
  }

  for (;;) {
    /* 0090ce30: ECX = [esp+0x6830] (caller stack argument)
       0090ce37..0090ce49: cm_fn_00945b13(L, 0, L+0x218, name, 0) */
    cm_fn_00945b13(L, (const volatile u8 *)0,
                   (const volatile u8 *)(const void *)(L + 0x218), name,
                   (const volatile u8 *)0);

    i = 0u;
    /* 0090ce50..0090ce5e: cm_fn_004c0aa0((char *)L, L+0x104, 0) */
    if (cm_fn_004c0aa0((const char *)(const void *)L,
                       (u32 *)(void *)(L + 0x104), 0u) == 0u) {
      for (;;) {
        /* 0090ce71..0090ce9f: strcpy(entry, L+0x114) */
        count = 0u;
        while (L[0x114 + count] != 0u) {
          count = count + 1u;
        }
        count = count + 1u;
        i = i + 1u;
        dst = L + 0x41c + (i - 1u) * 0x100u;
        src = L + 0x114;
        words = count >> 2;
        while (words != 0u) {
          *(u32 *)(void *)dst = *(const u32 *)(const void *)src;
          dst = dst + 4;
          src = src + 4;
          words = words - 1u;
        }
        tail = count & 3u;
        while (tail != 0u) {
          *dst = *src;
          dst = dst + 1;
          src = src + 1;
          tail = tail - 1u;
        }
        if (i == 0x64u) {
          break;
        }
        /* 0090cea3..0090ceb5: cm_fn_004c0b50(L+0x104) */
        if (cm_fn_004c0b50((u32 *)(void *)(L + 0x104)) != 0u) {
          break;
        }
      }
    }

    /* 0090ceb7..0090cec4: cm_fn_004c0c10(L+0x104) */
    cm_fn_004c0c10((u32)(void *)(L + 0x104));

    if ((s32)i > 0) {
      pass = 0u;
      do {
        /* 0090ced4..0090cee6: cm_fn_00945b13(L, 0, L+0x218, entry, 0) */
        cm_fn_00945b13(L, (const volatile u8 *)0,
                       (const volatile u8 *)(const void *)(L + 0x218),
                       (const volatile u8 *)(const void *)(L + 0x41c + pass * 0x100u),
                       (const volatile u8 *)0);
        /* 0090ceeb..0090cef0: cm_fn_0094643a((u32)L) */
        cm_fn_0094643a((u32)(void *)L);
        pass = pass + 1u;
        left = i - pass;
      } while (left != 0u);
    }

    /* 0090cf01: cmp ebx,0x64; je 0x0090ce30 */
    if (i != 0x64u) {
      return;
    }
  }
}
