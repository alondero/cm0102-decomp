#include "cmre.h"

/* Original image base 0x00400000, preferred-image VA 0x005f7610.
   SHA-256 of the pinned CM0102 3.9.68 binary:
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86 */

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096b920 CM_GLOBAL(u8 *, 0x0096b920)
#define FMT_009cefa4 ((u32)0x009cefa4)
#define FMT_009870e8 ((u32)0x009870e8)
#define STR_009870e0 ((const char *)0x009870e0)

/* Boundaries: signatures come from the brief and are kept fixed.  For every
   CM_THISCALL/CM_FASTCALL boundary the receiver (the incoming ECX / this
   pointer) is passed explicitly as the first parameter.  All of these receive
   the same object this routine received in ECX at entry. */
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_005f8430(u32 self);
extern u32 CM_THISCALL cm_fn_005f8560(void *self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_005f7610(u32 *param_1,u16 param_2,u32 param_3)
{
  struct seh_frame {
    struct seh_frame *prev;
    u32 handler;
    volatile u32 state;
  };
  volatile struct seh_frame frame;
  u8 scratch[0x208];
  u8 *bufLow;
  u8 *bufHigh;
  u8 *b1;
  u8 *b2;
  u32 code;
  u32 result;
  char *s;

  /* The two 256-byte buffers are adjacent: bufLow at S-0x200, bufHigh at
     S-0x100 (S is the SEH frame base).  scratch[0] is S-0x208. */
  bufLow = scratch + 8;
  bufHigh = scratch + 0x108;

  /* SEH frame: state=-1, handler=0x95ade9, prev=old fs:[0], then link it. */
  frame.state = 0xffffffffu;
  frame.handler = 0x95ade9u;
  frame.prev = (struct seh_frame *)CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&frame;

  /* Saved-this slot at S-0x204 (never read again in the original). */
  *(u32 *)(scratch + 4) = (u32)param_1;

  cm_fn_00682200((void *)param_1);

  param_1[1] = param_3;
  *param_1 = (u32)&PTR_FUN_0096b920;
  *(u16 *)((u8 *)param_1 + 0x40) = param_2;
  *(u8 *)((u8 *)param_1 + 0x50) = 0xf;

  /* DWORD write to the SEH state field at S+8. */
  frame.state = 0;

  result = cm_fn_00687b10((int *)param_1, (char)1);
  if (result != 0) {
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
  }

  *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
  param_1[0xc] = 0xffffffffu;
  param_1[0xb] = 0;
  param_1[3] = 0;

  result = cm_fn_005f8560((void *)param_1);
  if (result == 0) {
    b1 = bufHigh; b2 = bufLow; code = 0x43;
    goto do_format;
  }

  result = cm_fn_005f8430((u32)param_1);
  if (result == 0) {
    b1 = bufLow; b2 = bufHigh; code = 0x4a;
    goto do_format;
  }

  result = cm_fn_006835c0((int *)param_1);
  if (result == 0) {
    b1 = bufLow; b2 = bufHigh; code = 0x51;
    goto do_format;
  }

  result = cm_fn_006827d0((int)(u32)param_1, 0);
  if (result == 0) {
    b1 = bufLow; b2 = bufHigh; code = 0x5a;
    goto do_format;
  }

  {
    u32 allocLow;
    u32 *newObj;
    allocLow = (u32)cm_fn_00944cf1(0x5ceu);
    /* Low dword of the 64-bit allocation result stored at S-0x208. */
    *(u32 *)(scratch + 0) = allocLow;
    /* BYTE write to the low byte of the SEH state field. */
    *(volatile u8 *)&frame.state = 1;
    if (allocLow == 0) {
      newObj = (u32 *)0;
    } else {
      newObj = cm_fn_0049ee70((u32 *)allocLow, (u32)param_1);
    }
    result = (u32)newObj;
    /* BYTE write to the low byte of the SEH state field. */
    *(volatile u8 *)&frame.state = 0;
    param_1[2] = result;
    if (result != 0) {
      cm_fn_0068a850((u32)param_1);
      CM_FS(void *, 0) = (void *)frame.prev;
      return param_1;
    }
    b1 = bufLow; b2 = bufHigh; code = 0x61;
  }

do_format:
  cm_fn_00944cff(FMT_009cefa4, 0, 0, (void *)b1, (void *)b2);
  /* The pushes of code/b1/b2 precede this call in the original but belong to
     the following formatting call; 0090d130 itself takes no arguments. */
  s = cm_fn_0090d130();
  cm_fn_00944c9f((u32)&DAT_00ae24d0, FMT_009870e8, (u32)s, (u32)b1, (u32)b2, code);
  cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;

  CM_FS(void *, 0) = (void *)frame.prev;
  return param_1;
}
