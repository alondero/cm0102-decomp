/* fn_005e16b0 -- preferred-image VA 0x005e16b0, image base 0x00400000,
   CM0102 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Frame (L = esp after `sub esp,0x40c`; the SEH record is the -1 / 0x0095a88e /
   fs:[0] trio pushed at 0x005e16b6..0x005e16be, so state = L+0x414,
   handler = L+0x410, prev = L+0x40c):

     L+0x000  slot written through the indirect callee's 3rd argument
     L+0x004  slot written through the indirect callee's 2nd argument
     L+0x008  result of cm_fn_00944cf1(0xee) (write-only)
     L+0x00c  buf1  (cff arg5 / sprintf vararg, both error paths)
     L+0x10c  buf2
     L+0x20c  buf3  (cff arg4 path 1)
     L+0x30c  buf4  (cff arg4 path 2)

   Depth anchors: `[esp+0x424]` at 0x005e1767 is the SEH state (L+0x414) and
   `[esp+0x418]` at 0x005e187d is the SEH prev (L+0x40c). Both fix esp = L-0x10 at the
   former and esp = L-0xc at the latter, which is reproduced by the push/pop sequence
   below: the [edx+0x3c] call at 0x005e174f pops its four argument dwords, and the
   cm_fn_0068b100 call at 0x005e17ca has 22 stack arguments (0x58 bytes).

   HELD note resolved: the `push ebx` at 0x005e1719 is a callee-saved register save.
   The four arguments of the indirect call are the pushes at 0x005e1744 (0),
   0x005e174a (eax = &L+4), 0x005e174b (ecx = &L+0) and 0x005e174c (edi = index),
   with `mov ecx,esi` at 0x005e174d as the receiver, so slot [edx+0x3c] is
   (index, &L+0, &L+4, 0). The strided entrant copy with the per-iteration table
   reload (`mov ebx,[esi+0xee]` inside the loop at 0x005e1728) is kept. */

#include "cmre.h"

typedef struct {
  void *prev;
  void *handler;
  u32 state;
} seh_frame_t;

typedef struct {
  u32 slot_0x418;  /* L+0x000: written through the indirect callee's 2nd argument */
  u32 slot_0x414;  /* L+0x004: written through the indirect callee's 3rd argument */
  void *allocation; /* L+0x008: cm_fn_00944cf1(0xee) result, stored only */
  u8 buf1[0x100];  /* L+0x00c */
  u8 buf2[0x100];  /* L+0x10c */
  u8 buf3[0x100];  /* L+0x20c */
  u8 buf4[0x100];  /* L+0x30c */
} scratch_t;

/* Slot used at 0x005e174f: `mov edx,[esi]` then `call dword ptr [edx+0x3c]`, with
   ECX = esi from 0x005e174d. Four stack arguments, cleaned by the callee. */
typedef u32 (CM_THISCALL *vtfn_005e174f)(void *self, int index, u32 *out_a, u32 *out_b,
                                        u32 zero);

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00684230(u32 self);
extern u32 * CM_THISCALL cm_fn_0068b100(u32 *param_1, int param_2, u16 param_3,
                                        int param_4, u16 param_5, u32 param_6,
                                        u32 *param_7, u16 param_8, u8 param_9,
                                        u8 param_10, u8 param_11, int param_12,
                                        int param_13, u16 param_14, u8 param_15,
                                        u16 param_16, u8 param_17, u8 param_18,
                                        u16 param_19, u16 param_20, u16 param_21,
                                        u32 param_22, u8 param_23);
/* 0x0090d130 takes no arguments: the three pushes before its CALL at 0x005e1837
   (line 0x2bf/0x2d6, then the two buffer pointers) belong to the following cdecl
   cm_fn_00944c9f, pushed right to left with the nested call evaluated between the
   pushes. The single `add esp,0x24` at 0x005e185d covers 6 + 3 argument dwords. */
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4,
                                   void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

u32 CM_THISCALL cm_fn_005e16b0(u8 *param_1, int param_2)
{
  volatile seh_frame_t frame;
  scratch_t s;
  const void *p_first;
  const void *p_second;
  u32 line;
  u32 *blk;
  u32 vret;
  u32 result;
  u32 this32;
  void *previous = CM_FS(void *, 0);

  /* 0x005e16b0..0x005e16be: SEH registration. */
  frame.state = 0xffffffffu;
  frame.handler = (void *)0x0095a88e;
  frame.prev = previous;
  CM_FS(void *, 0) = (void *)&frame;

  this32 = (u32)param_1;

  /* 0x005e16d0: operator new(0x10) -> ebp */
  blk = (u32 *)(u32)cm_fn_00944e46(0x10);
  if (blk == (u32 *)0) {
    /* 0x005e16e0: cff("goldcup.cpp",0,0, buf3, buf1); line 0x2bf */
    cm_fn_00944cff(0x009cd640u, 0, 0, (void *)s.buf3, (void *)s.buf1);
    p_first = (const void *)s.buf3;
    p_second = (const void *)s.buf1;
    line = 0x2bfu;
  }
  else {
    u32 vt;
    void *p;

    /* 0x005e171a..0x005e173c: four strided entries; the table base is reloaded
       from this+0xee on every iteration. */
    {
      u32 *dst;
      u32 cnt;
      u32 off;

      dst = blk;                    /* mov ecx,ebp */
      cnt = 4u;                     /* mov edx,4 */
      off = (u32)param_2 * 4u + 4u; /* lea eax,[edi*4+4] */
      do {
        u32 tbl;
        u32 v;

        tbl = *(volatile u32 *)(this32 + 0xeeu); /* mov ebx,[esi+0xee] */
        off = off + 0xcu;                 /* add eax,0xc */
        dst = dst + 1;                    /* add ecx,4 */
        cnt = cnt - 1u;                   /* dec edx */
        v = *(volatile u32 *)(tbl + (off - 0xcu));
        *(volatile u32 *)(dst - 1) = v;
      } while (cnt != 0u);
    }

    /* 0x005e173e..0x005e174f: vtable slot with (index, &L+0, &L+4, 0): ECX
       (L+0, addressed after `push 0`) is pushed last of the two pointers. */
    vt = *(u32 *)param_1;
    vret = ((vtfn_005e174f)(*(u32 *)(vt + 0x3cu)))((void *)param_1, param_2,
                                                   &s.slot_0x418, &s.slot_0x414, 0u);

    /* 0x005e1752: operator new(0xee); its value is the cm_fn_0068b100 receiver. */
    p = (void *)(u32)cm_fn_00944cf1(0xee);
    s.allocation = p;
    frame.state = 0u;                  /* 0x005e1767: [esp+0x424] = 0 */

    if (p == (void *)0) {
      result = 0u;                     /* 0x005e17d1: xor eax,eax */
    }
    else {
      /* Preferred-image VAs 005e1774..005e17c1, pinned hash above:
         capture reads in instruction order before constructing the 22 arguments. */
      u16 a19 = *(volatile u16 *)(this32 + 0xd9u);
      u8 a17 = *(volatile u8 *)(this32 + 0x51u);
      u32 a16 = s.slot_0x414;
      u16 a14 = *(volatile u16 *)(this32 + 0x40u);
      u8 a11 = *(volatile u8 *)(this32 + 0xc4u);
      u8 a10 = *(volatile u8 *)(this32 + 0xc3u);
      u8 a9 = *(volatile u8 *)(this32 + 0xc2u);
      u32 a8 = s.slot_0x418;
      u32 a6 = *(volatile u32 *)(this32 + 4u);
      result = (u32)cm_fn_0068b100((u32 *)p,                            /* ecx */
                                    (int)this32, 4u, (int)(u32)blk, 1u,
                                    a6, (u32 *)vret,
                                    (u16)a8, a9, a10, a11,
                                   (int)(this32 + 0xc5u),
                                   (int)(this32 + 0xbeu),
                                    a14,
                                   (u8)param_2,
                                    (u16)a16,
                                    a17,
                                   4u, 0u,
                                    a19,
                                   0xffffu, 0u, 2u);
    }

    /* 0x005e17d3: table[index] = result, then release both blocks. */
    {
      u32 table = *(volatile u32 *)(this32 + 0xcu);
      frame.state = 0xffffffffu;         /* 0x005e17d7 */
      *(volatile u32 *)(table + (u32)param_2 * 4u) = result;
    }
    cm_fn_009452ca((u32)blk);          /* 0x005e17e5 */
    cm_fn_009452ca(vret);              /* 0x005e17eb */

    {
      u32 *slot;
      u32 v;

      slot = (u32 *)(*(volatile u32 *)(this32 + 0xcu) + (u32)param_2 * 4u);
      v = *(volatile u32 *)slot;
      if (v != 0u) {
        *(u32 *)(this32 + 0x30u) = (u32)param_2;  /* 0x005e186e */
        cm_fn_00684230(*(volatile u32 *)slot); /* 005e1871 reload after store */
        CM_FS(void *, 0) = frame.prev;
        return 1u;
      }
    }

    /* 0x005e1801: cff("goldcup.cpp",0,0, buf4, buf2); line 0x2d6 */
    cm_fn_00944cff(0x009cd640u, 0, 0, (void *)s.buf4, (void *)s.buf2);
    p_first = (const void *)s.buf4;
    p_second = (const void *)s.buf2;
    line = 0x2d6u;
  }

  /* 0x005e1830..0x005e1858: sprintf(DAT_00ae24d0, 0x009870e8, 90d130(), p_first,
     p_second, line) and then the reporting call. */
  {
    u32 r;

    r = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)(&DAT_00ae24d0), 0x009870e8u, r, (u32)p_first,
                   (u32)p_second, line);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)(&DAT_00ae24d0), 0);
  }
  DAT_00b67a34 = 0u;                   /* 0x005e1860 */
  CM_FS(void *, 0) = frame.prev;
  return 0u;
}
