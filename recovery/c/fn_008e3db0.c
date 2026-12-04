/* Reconstruction of preferred-image VA 0x008e3db0 from the original instructions
   (CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86). */
#include "cmre.h"

extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *self, u32 arg1, u32 arg2);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *self_arg, u32 index_arg, u32 value_arg);
extern unsigned long long CM_THISCALL cm_fn_007861e0(void *self, u32 arg1, u32 arg2);
extern u8 CM_STDCALL cm_fn_007a7eb0(s32 *param_1);
extern u32 CM_THISCALL cm_fn_008cca10(u32 self, u32 record, u32 output);
extern char CM_THISCALL cm_fn_008d1da0(u32 self, u32 param_1, u32 param_2, u32 *param_3, u32 param_4);

void CM_THISCALL cm_fn_008e3db0(u32 self, u32 *param_1, u32 *param_2, char param_3, u32 param_4)

{
  /* Frame scratch: the object at B+0x00 (0xe0 bytes) and the 20-dword buffer at
     B+0xe0 that 0x008e3e4c/0x008e3f43 both address. One allocation keeps the
     original adjacency (0x008e3e4c lea eax,[esp+0xf0] / 0x008e3f43 lea esi,[esp+0xf0]). */
  u32 scratch[0x130 / 4];
  u32 *obj = scratch;
  u32 *buf = scratch + (0xe0 / 4);
  volatile struct { u32 prev; u32 handler; u32 state; } seh;
  u32 r;
  u32 v;
  u32 cVar1;
  u32 *rec;

  seh.state = 0xffffffffu;      /* push -1                     (0x008e3db6) */
  seh.handler = 0x0096482bu;    /* push 0x96482b               (0x008e3db8) */
  seh.prev = (u32)CM_FS(void *, 0); /* mov eax, fs:[0]        (0x008e3db0) */
  CM_FS(void *, 0) = (void *)&seh;  /* mov fs:[0], esp        (0x008e3dbe) */

  if (param_1 == (u32 *)0 || param_2 == (u32 *)0) goto done;

  r = cm_fn_004cf5a0(CM_GLOBAL(u32, 0x00ae1050), (u32)param_1);
  CM_GLOBAL(u32, 0x00ae1080) = r;
  if (r == 0) goto done;
  v = *(u32 *)(r + 4);
  if ((u32)((u32)CM_GLOBAL(int, 0x00ae23b4) + v * 0x245u) == 0) goto done;

  /* 0x008e3e26 mov ecx,[0xb7434c]; the callee is declared stdcall, so the
     caller-set ECX is not representable here (boundary, not consumed). */
  if (cm_fn_007a7eb0((s32 *)param_1) == 1) goto done;

  if (cm_fn_008cca10(self, (u32)param_1, 0) != 0) goto done;

  cVar1 = (u32)(s32)cm_fn_008d1da0(self, (u32)param_1, 0x0a, buf, 0x14);
  if ((s32)cVar1 == 0) goto done;

  cm_fn_0077bbe0((void *)obj, 0xfbf, 0);

  v = *param_1;              /* 0x008e3e7a mov ecx,[esi] before the state store */
  seh.state = 0;             /* 0x008e3e7c mov [esp+0x148],0 */
  cm_fn_00785790((void *)obj, 0, v);
  cm_fn_00785790((void *)obj, 1, *(u32 *)((u32)param_1[1] + 0x33u));
  cm_fn_00785790((void *)obj, 2, *(u32 *)((u32)param_1[2] + 0x33u));
  cm_fn_00785790((void *)obj, 3, *(u32 *)((u32)param_1[3] + 0x33u));

  r = cm_fn_004cf5a0(CM_GLOBAL(u32, 0x00ae1050), (u32)param_1);
  CM_GLOBAL(u32, 0x00ae1080) = r;
  if (r == 0) {
    rec = (u32 *)0;
  }
  else {
    v = *(u32 *)(r + 4);
    rec = (u32 *)((u32)CM_GLOBAL(int, 0x00ae23b4) + v * 0x245u);
  }
  cm_fn_00785790((void *)obj, 4, *(volatile u32 *)rec); /* 0x008e3ef8 */
  cm_fn_00785790((void *)obj, 5, *param_2);
  cm_fn_00785790((void *)obj, 6, (u32)(s32)param_3);
  cm_fn_00785790((void *)obj, 7, *(u32 *)(param_4 + 0x21u));

  if ((s32)cVar1 > 0) {
    s32 n = (s32)cVar1;
    u32 *q = buf;
    do {
      u32 val = *q;                                 /* 0x008e3f4d mov ecx,[esi] */
      u32 s = CM_GLOBAL(u32, 0xb7431c);             /* 0x008e3f54 mov ecx,[0xb7431c] */
      cm_fn_007861e0((void *)s, (u32)obj, val);
      q = q + 1;
      n = n + -1;
    } while (n != 0);
  }

done:
  CM_FS(void *, 0) = (void *)seh.prev; /* 0x008e3f66..0x008e3f71 restore fs:[0] */
  return;
}
