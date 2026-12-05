/* Recovered from CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86,
   preferred image base 0x00400000. VA range 0x0040f8a0..0x0040fa83
   (486 bytes, ends `ret 4`: one caller-pushed stack argument).
   Module comp\intercomp\asia_nations.cpp.
   ECX is read before written (0x0040f8be `mov esi, ecx`), so the entry is a
   CM_THISCALL receiver plus the one stack argument at 0x0040f902
   (`mov edi, dword ptr [esp + 0x428]` = entry [esp+4]).

   HELD-concern resolution (0x00401ea0-shaped peer packet, "delayed savedEBX
   before 4 real virtual args"): `push ebx` at 0x0040f909 is a saved register,
   not an argument -- EBX is written from EAX after the virtual call
   (0x0040f946 `mov ebx, eax`), survives the 0x0040f948 allocation, is pushed
   for cm_fn_009452ca at 0x0040f9d9, and is popped at 0x0040f9ed. The virtual
   call at 0x0040f93e therefore takes exactly four stack arguments
   (edi, &out1, &out2, 0) with ECX = esi, and the `push ebx` at 0x0040f9d9
   belongs to cm_fn_009452ca rather than to cm_fn_00684230 (which is reached
   with `mov ecx, dword ptr [eax]` and no pushes at 0x0040fa60). No descriptor
   inference is relied on below: every push, pop, add esp and width is encoded
   from the instruction at its own VA. */
#include "cmre.h"

/* SEH registration record, linked at fs:[0] in listing order:
   0x0040f8a0 mov eax, fs:[0] / 0x0040f8a6 push -1 (state) /
   0x0040f8a8 push 0x95390e (handler) / 0x0040f8ad push eax (prev) /
   0x0040f8ae mov fs:[0], esp. */
typedef struct cm_seh_record {
    void *volatile prev;
    u32 volatile handler;
    u32 volatile state;
} cm_seh_record;

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00684230(u32 self);
/* 22 stack arguments are pushed at 0x0040f96d..0x0040f9b6 and ECX is set from
   EAX (0x0040f9b7 `mov ecx, eax`, the 0x0040f948 block), with no `add esp`
   after 0x0040f9b9, so the boundary is thiscall with callee cleanup. */
extern u32 * CM_THISCALL cm_fn_0068b100(u32 *param_1, int param_2, u16 param_3,
    int param_4, u16 param_5, u32 param_6, u32 *param_7, u16 param_8, u8 param_9,
    u8 param_10, u8 param_11, int param_12, int param_13, u16 param_14, u8 param_15,
    u16 param_16, u8 param_17, u8 param_18, u16 param_19, u16 param_20, u16 param_21,
    u32 param_22, u8 param_23);
/* The three earlier pushes are deferred arguments to 0x00944c9f:
   0x0040fa26 calls 0x0090d130 before pushing its result and the format.
   The cleanup at 0x0040fa4c covers the six formatting arguments and the
   three arguments of 0x005e8290. */
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* 0x0040f93e `call dword ptr [edx + 0x3c]` arrives with ECX = esi and four
   pushed arguments, and no `add esp` follows it (0x0040f94d cleans only the
   0x0040f948 allocation), so it is thiscall with callee cleanup. */
typedef u32 (CM_THISCALL *cm_vtable_3c_fn)(void *self, int a1, void *a2, void *a3,
                                           int a4);

u32 CM_THISCALL cm_fn_0040f8a0(u8 *self, int param_2)
{
  cm_seh_record frame;
  /* One scratch region for the four original 256-byte buffers and the two
     dword out-parameters of the virtual call; original addresses relative to
     the frame base E after `sub esp, 0x40c` at 0x0040f8b5:
       E+0x00 out1, E+0x04 out2, E+0x08 allocation spill,
       path 1 buffers E+0x0c / E+0x20c (line 0x2cf),
       path 2 buffers E+0x10c / E+0x30c (line 0x2e5).
     Bytes are left uninitialized: the listing initializes none of them. */
  u32 scratch[0x103];
  u8 *const sb = (u8 *)scratch;
  u32 *p16;
  u32 *arr;
  u32 *slot;
  u32 vtbl;
  u32 vend;
  u32 obj;
  u32 vres;
  u32 slotv;
  u32 reg;
  u32 count;
  u32 srcidx;
  u8 *dst;
  u8 *argB;
  u8 *argA;
  u32 line;
  void *prev;

  prev = CM_FS(void *, 0);
  frame.state = 0xffffffffu;
  frame.handler = 0x0095390eu;
  frame.prev = prev;
  CM_FS(void *, 0) = (void *)&frame;

  p16 = (u32 *)(u32)cm_fn_00944e46(0x10);
  if (p16 == (u32 *)0) {
    cm_fn_00944cff(0x00987ba0u, 0, 0, (void *)(sb + 0x20c), (void *)(sb + 0x0c));
    argB = sb + 0x20c;
    argA = sb + 0x0c;
    line = 0x2cf;
    goto report;
  }

  /* 0x0040f911..0x0040f92b: copy four dwords of the 16-byte record at index
     param_2+1 of the table at self+0xee. The table base is reloaded on every
     iteration (0x0040f917 is the backward branch target). */
  srcidx = (((u32)param_2 + 1u) << 4);
  dst = (u8 *)p16;
  count = 4;
  do {
    reg = *(u32 *)(self + 0xee);
    srcidx += 4;
    dst += 4;
    count--;
    *(u32 *)(dst - 4) = *(u32 *)(reg + (srcidx - 4));
  } while (count != 0);

  /* 0x0040f92d..0x0040f93e: capture the vtable pointer, then call slot 0x3c
     with ECX = esi and arguments (param_2, &out1, &out2, 0). */
  vtbl = *(u32 *)self;
  vend = ((cm_vtable_3c_fn)(*(u32 *)(vtbl + 0x3c)))(self, param_2,
                                                     (void *)(sb + 0x00),
                                                     (void *)(sb + 0x04), 0);

  obj = (u32)cm_fn_00944cf1(0xee);
  *(u32 *)(sb + 0x08) = obj;
  frame.state = 0;
  if (obj == 0) {
    vres = 0;
  }
  else {
    vres = (u32)cm_fn_0068b100(
        (u32 *)obj,                              /* ECX receiver: 0x0040f9b7 */
        (int)(u32)self,                          /* 0x0040f9b6 push esi */
        4u,                                      /* 0x0040f9b4 */
        (int)(u32)p16,                           /* 0x0040f9b3 */
        1u,                                      /* 0x0040f9b1 */
        *(u32 *)(self + 0x04),                   /* 0x0040f9b0 */
        (u32 *)(u32)vend,                        /* 0x0040f9af */
        (u16)(*(u32 *)(sb + 0x00)),              /* 0x0040f9ae */
        *(u8 *)(self + 0xc2),                    /* 0x0040f9aa */
        *(u8 *)(self + 0xc3),                    /* 0x0040f9a5 */
        *(u8 *)(self + 0xc4),                    /* 0x0040f99e */
        (int)(u32)(self + 0xc5),                 /* 0x0040f997 */
        (int)(u32)(self + 0xbe),                 /* 0x0040f990 */
        *(u16 *)(self + 0x40),                   /* 0x0040f983 */
        (u8)param_2,                             /* 0x0040f982 */
        (u16)(*(u32 *)(sb + 0x04)),              /* 0x0040f981 */
        *(u8 *)(self + 0x51),                    /* 0x0040f97c */
        4u,                                      /* 0x0040f97a */
        0u,                                      /* 0x0040f978 */
        *(u16 *)(self + 0xd9),                   /* 0x0040f973 */
        0xffffu,                                 /* 0x0040f971 */
        0u,                                      /* 0x0040f96f */
        2u);                                     /* 0x0040f96d */
  }

  frame.state = 0xffffffffu;
  arr = (u32 *)(u32)*(u32 *)(self + 0x0c);
  *(u32 *)((u8 *)arr + (u32)param_2 * 4) = vres;
  cm_fn_009452ca((u32)p16);
  cm_fn_009452ca(vend);

  arr = (u32 *)(u32)*(u32 *)(self + 0x0c);
  slot = (u32 *)((u8 *)arr + (u32)param_2 * 4);
  slotv = *slot;
  if (slotv != 0) {
    *(u32 *)(self + 0x30) = (u32)param_2;
    reg = *slot;
    cm_fn_00684230(reg);
    CM_FS(void *, 0) = frame.prev;
    return 1;
  }

  cm_fn_00944cff(0x00987ba0u, 0, 0, (void *)(sb + 0x30c), (void *)(sb + 0x10c));
  argB = sb + 0x30c;
  argA = sb + 0x10c;
  line = 0x2e5;

report:
  {
    char *msg;

    msg = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, (u32)msg,
                   (u32)argB, (u32)argA, line);
    cm_fn_005e8290((const char *)0x009870e0u, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
  }
  CM_FS(void *, 0) = frame.prev;
  return 0;
}
