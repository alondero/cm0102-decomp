/* Translation of the routine at preferred-image VA 0x008ae370 of the pinned
   CM 01/02 3.9.68 executable (SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   The routine opens a 0x2a8-byte stack frame, takes its receiver in ECX and
   one 32-bit stack argument (the TCP port, released by the closing "ret 4").
   Offsets below are relative to L, the value of ESP right after the frame
   reservation, so the scratch block keeps the original layout and adjacency:
     L+0x00  32-bit option value (1 first, 15000 later)
     L+0x06  signed 16-bit server count written by the address-list callee
     L+0x08  32-bit server index, compared as 16 bits
     L+0x0c  4-byte buffer for the optname-0x80 socket option
     L+0x10  32-bit result flag returned in EAX
     L+0x14  32-bit value for the non-blocking socket control call
     L+0x18  16-byte socket address handed to bind
     L+0x28  array of 20 server entries, 32 bytes each
   Receiver fields used: +0x00 (enabled flag), +0x04 (listen backlog),
   +0x2d8 (the 20 socket handles), +0x328 (Winsock start-up data) and +0x4b6
   (the "Winsock already started" flag).

   The non-blocking value is written into the frame only after the address of
   that slot was handed out. */
#include "cmre.h"

/* Callees stay at their original boundaries.  The listing shows the receiver
   passed in ECX to the address-list filler and the socket API calls cleaning
   their own stack arguments, so the declarations carry those conventions. */
extern void CM_THISCALL cm_fn_008aee20(u32 self, u32 base, s16 *count);
extern u32 CM_THISCALL cm_fn_008af290(u32 self);
extern int CM_STDCALL cm_fn_00944c2e(u16 wVersionRequired, void *lpWSAData);
extern int CM_STDCALL cm_fn_00944c3a(u32 s);
extern u16 CM_STDCALL cm_fn_00944c64(u16 hostshort);
extern int CM_STDCALL cm_fn_00944c70(u32 s, int backlog);
extern int CM_STDCALL cm_fn_00944c76(u32 s, void *addr, int namelen);
extern int CM_STDCALL cm_fn_00944c7c(u32 s, s32 cmd, u32 *argp);
extern int CM_STDCALL cm_fn_00944c88(u32 s, int level, int optname, void *optval,
                                     int optlen);
extern u32 CM_STDCALL cm_fn_00944c8e(int af, int type, int protocol);

/* One scratch allocation keeps the frame-relative neighbours adjacent; the
   overlapping 16-bit and 32-bit views are the original's own aliases. */
union cm_frame {
  u8 b[0x2a8];
  u32 w[0x2a8 / 4];
  u16 h[0x2a8 / 2];
};

u32 CM_THISCALL cm_fn_008ae370(u32 self, u32 port)
{
  union cm_frame f;
  volatile u8 *sp = (volatile u8 *)self;
  u32 s;
  s32 idx;
  u32 i;

#define FR_W(off) (*(volatile u32 *)(void *)&f.w[(off) / 4])
#define FR_H(off) (*(volatile u16 *)(void *)&f.h[(off) / 2])
#define SLOT(i_) (sp + 0x2d8 + 4 * (i_))
#define CLOSE_SLOT()                                                          \
  do {                                                                        \
    u32 h_ = *(volatile u32 *)SLOT(idx);                                      \
    cm_fn_00944c3a(h_);                                                       \
    *(volatile u32 *)SLOT(idx) = 0xffffffffu;                                 \
  } while (0)

  FR_W(0x10) = 0u;  /* result flag */
  FR_W(0x00) = 1u;  /* reusable option value */

  if (*(volatile u32 *)sp == 0u) {
    return 0u;
  }

  if (*(volatile u32 *)(sp + 0x4b6) == 0u) {
    if (cm_fn_00944c2e(0x101, (void *)(sp + 0x328)) != 0) {
      return 0u;
    }
    *(volatile u32 *)(sp + 0x4b6) = 1u;
    if (cm_fn_008af290(self) == 0u) {
      return 0u;
    }
  }

  /* Drop the sockets a previous run left behind. */
  for (i = 0; i < 20u; i++) {
    u32 h = *(volatile u32 *)(sp + 0x2d8 + 4u * i);
    if (h != 0xffffffffu) {
      cm_fn_00944c3a(h);
      *(volatile u32 *)(sp + 0x2d8 + 4u * i) = 0xffffffffu;
    }
  }

  /* Ask the receiver for its server list; the callee writes the entries and
     the count, taking the receiver in ECX. */
  cm_fn_008aee20(self, (u32)(void *)&f.w[0x28 / 4],
                 (s16 *)(void *)&f.h[0x06 / 2]);

  /* 008ae40f cmp word ptr [esp+0x16], 0 then 008ae415 mov dword ptr
     [esp+0x18], 0 zeroes L+0x08 (server index) before 008ae41d jle. */
  {
    s16 cnt = (s16)FR_H(0x06);
    FR_W(0x08) = 0u;
    if (cnt <= 0) {
      return FR_W(0x10);
    }
  }

  for (;;) {
    s = cm_fn_00944c8e(2, 1, 0);
    idx = (s16)FR_H(0x08);
    *(volatile u32 *)SLOT(idx) = s;
    if (s != 0xffffffffu) {
      if (cm_fn_00944c88(s, 0xffff, 4, (void *)&f.w[0], 4) == -1) {
        CLOSE_SLOT();
        goto next;
      }
      /* Non-blocking mode: the value slot is filled after its address was
         handed to the control call. */
      FR_W(0x14) = 1u;
      if (cm_fn_00944c7c(s, (s32)0x8004667eu,
                         (u32 *)(void *)&f.w[0x14 / 4]) == -1) {
        CLOSE_SLOT();
        goto next;
      }
      /* 0x008ae4b8 / 0x008ae4bd / 0x008ae4c2: zero L+0x0c..L+0x0f and pass
         that slot; ESP is L-0x10, so [esp+0x1c] is L+0x0c, not the count. */
      FR_H(0x0c) = 0;
      FR_H(0x0e) = 0;
      if (cm_fn_00944c88(s, 0xffff, 0x80, (void *)&f.h[0x0c / 2], 4) == -1) {
        CLOSE_SLOT();
        goto next;
      }
      cm_fn_00944c88(s, 0xffff, 8, (void *)&f.w[0], 4);
      cm_fn_00944c88(s, 0xffff, 1, (void *)&f.w[0], 4);
      FR_W(0x00) = 0x3a98u;
      cm_fn_00944c88(s, 0xffff, 0x1001, (void *)&f.w[0], 4);
      cm_fn_00944c88(s, 0xffff, 0x1002, (void *)&f.w[0], 4);
      {
        u32 entry = (u32)(void *)&f.w[0x28 / 4] + (u32)(idx * 32);
        u16 hostport;
        u32 h;
        s16 backlog;
        FR_W(0x18) = *(volatile u32 *)(void *)(entry + 0);
        FR_H(0x18) = 2;
        FR_W(0x1c) = *(volatile u32 *)(void *)(entry + 4);
        FR_W(0x20) = *(volatile u32 *)(void *)(entry + 8);
        FR_W(0x24) = *(volatile u32 *)(void *)(entry + 0xc);
        hostport = cm_fn_00944c64((u16)port);
        FR_H(0x1a) = hostport;
        h = *(volatile u32 *)SLOT(idx);
        if (cm_fn_00944c76(h, (void *)&f.w[0x18 / 4], 0x10) == -1) {
          CLOSE_SLOT();
          goto next;
        }
        backlog = *(volatile s16 *)(sp + 4);
        h = *(volatile u32 *)SLOT(idx);
        if (cm_fn_00944c70(h, (int)backlog) == -1) {
          CLOSE_SLOT();
          goto next;
        }
        FR_W(0x10) = 1u;
      }
    }
  next:
    {
      u32 c = FR_W(0x08) + 1u;
      s16 cc = (s16)(u16)c;
      s16 cnt = (s16)FR_H(0x06);
      FR_W(0x08) = c;
      if (cc < cnt) {
        continue;
      }
    }
    break;
  }

  return FR_W(0x10);
}
