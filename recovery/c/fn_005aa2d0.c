/* fn_005aa2d0 - preferred-image VA 0x005aa2d0, image base 0x00400000.
   Original module: e:\dev\cm3\cm3 00-01\cm3\code\comp\fix_man.cpp
   Pinned binary: CM0102/Game/cm0102.exe 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86

   Shape of the original routine:
     - thiscall member: ECX carries the manager, one 32-bit stack argument
       carries the year; the routine returns with "ret 4", so the callee pops
       that argument.
     - EAX is 1 on every normal path and 0 on the two message-building paths.
     - The prologue links an SEH record (previous handler chain head, the
       constant handler address 0x009595ea, and a -1 state) and the epilogue
       restores the previous chain head before returning.

   Three distinct behaviours live in this routine:
     1. A year that the manager already carries short-circuits to "ok" without
        touching anything else (and without the final rebuild call).
     2. Otherwise the manager is reloaded.  A failed reload formats the first
        message and returns 0.
     3. A successful reload walks the manager's pointer arrays: first it frees
        every object still referenced by the three pointer columns of each row
        (a 12-DWORD row stride), then it drops a linked manager whose year
        matches, stamps the new year, asks the original loader whether the
        stamp took, and finally rebuilds the three pointer columns with fresh
        objects.  The rebuild walks the manager with a 13-DWORD row stride,
        which is not the stride the release pass used - the two strides
        disagree in the original and the difference is preserved here.

   Every original memory access, call and register-width quirk below was taken
   from the pinned instruction listing: partial-register reads (word compare of
   the year argument, byte compare of the column count), the reload of each
   pointer column around the free calls, the 16-bit inner counter compare, the
   32-bit signed inner compare of the rebuild pass, and the exact order of the
   SEH state writes around the three allocations.

   Callee C below is navigation only: each declaration binds to the original
   address and the original routine supplies the behaviour. */

#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b64738 CM_GLOBAL(char, 0x00b64738)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define s_009870e0 ((const char *)0x009870e0)
#define s_009870e8 ((const char *)0x009870e8)
#define s_009cc208 ((const char *)0x009cc208)

extern u32 cm_fn_0054cfe0(u32 param_1);
extern u32 CM_THISCALL cm_fn_005aa0d0(u32 self);
extern u32 CM_THISCALL cm_fn_005ac060(int *param_1, int param_2);
extern void CM_FASTCALL cm_fn_005ac3b0(u8 *this);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern char *CM_CDECL cm_fn_0090d130(void);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* Raw field access on the manager and on the pointer columns it owns.  The
   original reads these fields with plain DWORD/WORD loads and reloads them
   around every call, so the accesses stay volatile and keep their width. */
#define LD_U16(base, off) (*(volatile u16 *)((u8 *)(base) + (off)))
#define LD_U32(base, off) (*(volatile u32 *)((u8 *)(base) + (off)))
#define ST_U16(base, off, v) (*(volatile u16 *)((u8 *)(base) + (off)) = (u16)(v))
#define ST_U32(base, off, v) (*(volatile u32 *)((u8 *)(base) + (off)) = (u32)(v))
#define ST_U8(base, off, v) (*(volatile u8 *)((u8 *)(base) + (off)) = (u8)(v))
#define LD_U8(base, off) (*(volatile u8 *)((u8 *)(base) + (off)))

/* One scratch allocation that mirrors the original frame: four DWORD slots
   followed by four 0x200-byte buffers.  The buffers have to keep their
   spacing because the message helpers write into them and the original
   relies on the neighbouring buffer being where it is. */
typedef struct {
  u32 outer_count;
  u32 inner_count;
  u32 manager;
  u32 row_ptr;
  u8 buf1[0x200];
  u8 buf2[0x200];
  u8 buf3[0x200];
  u8 buf4[0x200];
} fix_man_frame;

u32 CM_THISCALL cm_fn_005aa2d0(u8 *self, u32 param_2)
{
  volatile struct { void *prev; void *handler; s32 state; } seh;
  fix_man_frame fr;
  u32 other, oyear, tyear, next;
  u32 row, outer, inner, off;
  u32 b0, b1, b2, ebp, alloc, obj;
  u32 idx, rowbase;
  u32 reload;
  s8 cnt8;
  u8 *msg_dst, *msg_src;
  u32 msg_len;
  char *text;

  /* ---- prologue: link the SEH record exactly as the original does ---- */
  seh.state = -1;
  seh.handler = (void *)0x009595ea;
  seh.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&seh;

  fr.manager = (u32)self;
  fr.row_ptr = (u32)(self + 8);

  /* The manager already carries this year: nothing to do. */
  if ((u16)param_2 == LD_U16(self, 0x1130))
    goto done;

  /* Reload the manager.  A failure reports the first message. */
  reload = cm_fn_005ac060((int *)self, 0);
  if (reload == 0) {
    cm_fn_00944cff((u32)s_009cc208, 0, 0, (void *)&fr.buf3, (void *)&fr.buf1);
    msg_dst = &fr.buf3[0];
    msg_src = &fr.buf1[0];
    msg_len = 0x126;
    goto message;
  }

  /* ---- the linked manager carries the same year: step its year and
         recurse into it with the stepped value ---- */
  other = LD_U32(self, 0x112c);
  if (other != 0) {
    oyear = LD_U16(other, 0x1130);
    if ((u16)oyear == (u16)param_2) {
      tyear = LD_U16(self, 0x1130);
      /* 0x005aa352: only AX is reloaded; EAX keeps the reload result's upper half */
      next = (reload & 0xffff0000u) | oyear;
      next = (tyear == oyear + 1u) ? (next - 1u) : (next + 1u);
      cm_fn_005aa2d0((u8 *)other, next);
    }
  }

  /* ---- release every object still referenced by the three pointer
         columns; rows advance by 12 bytes (3 DWORDs) here ---- */
  row = fr.row_ptr;
  outer = 0x16e;
  do {
    cnt8 = DAT_00b64738;
    inner = 0;
    fr.inner_count = inner;
    if (cnt8 > 0) {
      for (;;) {
        off = (u32)((s32)(s16)inner << 2);

        /* first pointer column */
        b0 = LD_U32(row - 8, 0);
        if (*(volatile u32 *)((u8 *)b0 + off) != 0) {
          b0 = LD_U32(row - 8, 0);
          ebp = *(volatile u32 *)((u8 *)b0 + off);
          if (ebp != 0) {
            cm_fn_0068d040(ebp);
            cm_fn_00944c94((void *)ebp);
          }
          b0 = LD_U32(row - 8, 0);
          *(volatile u32 *)((u8 *)b0 + off) = 0;
        }

        /* second pointer column */
        b1 = LD_U32(row - 4, 0);
        if (*(volatile u32 *)((u8 *)b1 + off) != 0) {
          b1 = LD_U32(row - 4, 0);
          ebp = *(volatile u32 *)((u8 *)b1 + off);
          if (ebp != 0) {
            cm_fn_0068d040(ebp);
            cm_fn_00944c94((void *)ebp);
          }
          b1 = LD_U32(row - 4, 0);
          *(volatile u32 *)((u8 *)b1 + off) = 0;
        }

        /* third pointer column */
        b2 = LD_U32(row, 0);
        ebp = *(volatile u32 *)((u8 *)b2 + off);
        if (ebp != 0) {
          cm_fn_0068d040(ebp);
          cm_fn_00944c94((void *)ebp);
          b2 = LD_U32(row, 0);
          *(volatile u32 *)((u8 *)b2 + off) = 0;
        }

        inner = inner + 1u;
        fr.inner_count = inner;
        if (!((s16)(u16)inner < (s16)(s8)DAT_00b64738))
          break;
      }
    }
    row = row + 0xcu;
    fr.row_ptr = row;
    outer = outer - 1u;
    fr.outer_count = outer;
  } while (outer != 0);

  /* ---- drop a linked manager whose year matches and whose flag is set ---- */
  other = LD_U32(self, 0x112c);
  if (other != 0) {
    if (LD_U16(other, 0x1130) == (u16)param_2 && LD_U8(self, 0x1183) != 0) {
      cm_fn_005aa0d0(other);
      cm_fn_00944c94((void *)other);
      ST_U32(self, 0x112c, 0);
    }
  }

  /* ---- stamp the year, then ask the original loader whether it took ---- */
  ST_U16(self, 0x1130, (u16)param_2);
  if (cm_fn_0054cfe0(param_2) != 0)
    ST_U8(self, 0x1132, 1);
  else
    ST_U8(self, 0x1132, 0);

  /* ---- rebuild the three pointer columns; rows advance by 3 DWORDs
         (0x005aa4eb..0x005aa4f5: self + 12*outer) ---- */
  {
    s8 al = DAT_00b64738;
    outer = 0;
    fr.outer_count = outer;
    for (;;) {
      idx = 0;
      if (al > 0) {
        for (;;) {
          rowbase = (u32)(self + 12u * (u32)(s32)(s16)outer);
          off = (u32)((s32)(s16)idx << 2);

          /* first object */
          alloc = (u32)cm_fn_00944cf1(0xe);
          fr.inner_count = alloc;
          seh.state = 0;
          obj = (alloc != 0) ? cm_fn_0068d020(alloc) : 0;
          b0 = LD_U32(rowbase, 0);
          seh.state = -1;
          *(volatile u32 *)((u8 *)b0 + off) = obj;

          /* second object */
          alloc = (u32)cm_fn_00944cf1(0xe);
          fr.inner_count = alloc;
          seh.state = 1;
          obj = (alloc != 0) ? cm_fn_0068d020(alloc) : 0;
          b1 = LD_U32(rowbase, 4);
          seh.state = -1;
          *(volatile u32 *)((u8 *)b1 + off) = obj;

          /* third object */
          alloc = (u32)cm_fn_00944cf1(0xe);
          fr.inner_count = alloc;
          seh.state = 2;
          obj = (alloc != 0) ? cm_fn_0068d020(alloc) : 0;
          b2 = LD_U32(rowbase, 8);
          seh.state = -1;
          *(volatile u32 *)((u8 *)b2 + off) = obj;

          /* every column has to hold an object now */
          b0 = LD_U32(rowbase, 0);
          if (*(volatile u32 *)((u8 *)b0 + off) == 0)
            goto message2;
          b1 = LD_U32(rowbase, 4);
          if (*(volatile u32 *)((u8 *)b1 + off) == 0)
            goto message2;
          b2 = LD_U32(rowbase, 8);
          if (*(volatile u32 *)((u8 *)b2 + off) == 0)
            goto message2;

          al = DAT_00b64738;
          idx = idx + 1u;
          if (!((s16)(u16)idx < (s16)(s8)al))
            break;
        }
      }
      outer = outer + 1u;
      fr.outer_count = outer;
      if (!((s16)(u16)outer < (s16)0x16e))
        break;
    }
  }

  cm_fn_005ac3b0(self);

done:
  CM_FS(void *, 0) = seh.prev;
  return 1;

message2:
  cm_fn_00944cff((u32)s_009cc208, 0, 0, (void *)&fr.buf4, (void *)&fr.buf2);
  msg_dst = &fr.buf4[0];
  msg_src = &fr.buf2[0];
  msg_len = 0x170;

message:
  /* 0x005aa635..0x005aa64c: the length and the two split-path outputs are
     pushed before the no-argument call 0x0090d130; they stay stacked as the
     trailing arguments of 0x00944c9f. */
  text = cm_fn_0090d130();
  cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_009870e8, text,
                 (char *)msg_dst, (char *)msg_src, msg_len);
  cm_fn_005e8290(s_009870e0, (const char *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
  CM_FS(void *, 0) = seh.prev;
  return 0;
}
