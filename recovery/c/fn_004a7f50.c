#include "cmre.h"

#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00ae23d0 CM_GLOBAL(volatile u32, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b6b7c0 CM_GLOBAL(volatile u32, 0x00b6b7c0)
#define DAT_00967898 CM_GLOBAL(double, 0x00967898)
#define DAT_00968948 CM_GLOBAL(double, 0x00968948)
#define LAB_0095685e CM_GLOBAL(u8, 0x0095685e)

extern void CM_THISCALL cm_fn_00417c10(u32 *param_1, u32 *param_2, u16 *param_3);
extern u32 CM_THISCALL cm_fn_00448670(u32 self);
extern u32 __attribute__((regparm(3))) cm_fn_00450a70(u32 incoming_eax, u32 unused_edx, volatile u16 *self);
extern u16 CM_THISCALL cm_fn_00450a80(volatile u8 *self);
extern u32 CM_THISCALL cm_fn_00450c60(u32 self);
extern u32 CM_THISCALL cm_fn_00450d30(u32 self);
extern u32 CM_THISCALL cm_fn_00450d40(u32 self);
extern u32 CM_THISCALL cm_fn_00453c50(u32 self);
extern u32 CM_THISCALL cm_fn_0049f390(u32 self);
extern u32 CM_THISCALL cm_fn_0049f3f0(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_THISCALL cm_fn_004afa40(volatile u32 *self);
extern u32 CM_CDECL cm_fn_004b0700(u32 v);
extern u32 CM_CDECL cm_fn_004bff70(u32 object, u32 first, u32 second, u32 selector);
extern u32 CM_CDECL cm_fn_004bffc0(u32 first, u32 second, u32 output, u32 size, u32 mode);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 CM_CDECL cm_fn_00540340(u32 first_date, u32 second_date, u32 output, s32 size);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0054bef0(short *param_1, int param_2, short param_3, char param_4);
extern void CM_THISCALL cm_fn_005a53c0(u32 self);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00645800(u32 self);
extern char *cm_fn_0066f4e0(u32 dest, u32 fmt, ...);
extern u32 CM_THISCALL cm_fn_00729500(u32 self, u32 index, u32 first, u32 second, u16 date_first, u16 date_second);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern unsigned long long CM_CDECL cm_fn_007e4fa0(void *source_arg, void *counter_arg, void *destination_arg);
extern unsigned long long CM_CDECL cm_fn_007e52c0(void *source_arg, void *counter_arg, void *destination_arg);
extern unsigned long long CM_CDECL cm_fn_007e5570(void *source, void *counter, void *destination);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

#define U8AT(off) (*(u8 *)(scratch + (off)))
#define S8AT(off) (*(s8 *)(scratch + (off)))
typedef struct __attribute__((packed, may_alias)) { u16 v; } word_at;
typedef struct __attribute__((packed, may_alias)) { u32 v; } dword_at;
typedef struct __attribute__((packed, may_alias)) { float v; } float_at;
#define U16AT(off) (((volatile word_at *)(scratch + (off)))->v)
#define S16AT(off) ((s16)U16AT(off))
#define U32AT(off) (((volatile dword_at *)(scratch + (off)))->v)
#define S32AT(off) ((s32)U32AT(off))
#define F32AT(off) (((volatile float_at *)(scratch + (off)))->v)
#define SC(off) (scratch + (off))
#define COUNTER U8AT(0x03)

static u32 rec245(u32 idx)
{
  return (u32)DAT_00ae23b4 + idx * 0x245u;
}

static u32 rec6e(u32 idx)
{
  return (u32)DAT_00ae23bc + idx * 0x6eu;
}

static u32 rec107(u32 idx)
{
  return (u32)DAT_00ae23d0 + idx * 107u;
}

static void copy_name38(char *dest, u32 rec)
{
  const volatile u8 *src = (const volatile u8 *)(rec + 0x38u);
  u32 count = 0;
  u32 i = 0;
  while (src[count++] != 0) {
  }
  for (; i < (count & ~3u); i += 4) {
    ((volatile dword_at *)(dest + i))->v = ((const volatile dword_at *)(src + i))->v;
  }
  for (; i < count; ++i) {
    ((volatile u8 *)dest)[i] = src[i];
  }
}

static s8 rec_s8_52(u32 rec)
{
  return *(volatile s8 *)(rec + 0x52u);
}

static void emit_error(u32 line, void *buf_a, void *buf_b)
{
  char *err;
  cm_fn_00944cff(0x0099ca94u, 0, 0, buf_b, buf_a);
  err = cm_fn_0090d130();
  cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, (u32)err, (u32)buf_b, (u32)buf_a, line);
  cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
}

u32 CM_THISCALL cm_fn_004a7f50(u32 self, u32 param_1, u32 param_2)
{
  volatile struct {
    void *prev;
    void *handler;
    u32 state;
  } frame;
  u8 scratch[0xa18];
  u32 result;
  u8 type_bl;
  u32 eax;
  u32 rec;
  u32 rec2;
  u32 tmp;
  u8 old;
  u8 gender;
  u8 gender2;
  u8 flag;
  s32 slot;
  u32 target;
  u32 call_r;
  double dval;

  frame.state = 0xffffffffu;
  frame.handler = (void *)&LAB_0095685e;
  frame.prev = ExceptionList;
  ExceptionList = (void *)&frame;

  U32AT(0x04) = self;

  cm_fn_00645800((u32)SC(0x45));
  frame.state = 0;
  cm_fn_00645800((u32)SC(0x68));
  *(volatile u8 *)&frame.state = 1;
  cm_fn_00645800((u32)SC(0x91));
  *(volatile u8 *)&frame.state = 2;
  cm_fn_00645800((u32)SC(0xb0));
  *(volatile u8 *)&frame.state = 3;
  cm_fn_00448670((u32)SC(0xcf));
  *(volatile u8 *)&frame.state = 4;
  cm_fn_00448670((u32)SC(0xe7));
  *(volatile u8 *)&frame.state = 5;
  cm_fn_00448670((u32)SC(0xff));
  *(volatile u8 *)&frame.state = 6;
  cm_fn_00448670((u32)SC(0x117));
  *(volatile u8 *)&frame.state = 7;
  cm_fn_00450d40((u32)SC(0x130));
  *(volatile u8 *)&frame.state = 8;
  U32AT(0x08) = (u32)SC(0x14e);
  cm_fn_00450d40((u32)SC(0x14f));
  *(volatile u8 *)&frame.state = 9;
  cm_fn_00645800((u32)SC(0x167));
  *(volatile u8 *)&frame.state = 0xa;
  cm_fn_00450c60((u32)SC(0x186));
  *(volatile u8 *)&frame.state = 0xb;
  cm_fn_00453c50((u32)SC(0x1a5));
  *(volatile u8 *)&frame.state = 0xc;
  cm_fn_00450c60((u32)SC(0x1c8));
  *(volatile u8 *)&frame.state = 0xd;
  cm_fn_00450d30((u32)SC(0x1e7));
  *(volatile u8 *)&frame.state = 0xe;
  cm_fn_0049f390((u32)SC(0x207));
  *(volatile u8 *)&frame.state = 0xf;
  cm_fn_0049f3f0((u32)SC(0x246));
  frame.state = 0x10;

  if (param_2 == 0) {
    emit_error(0x1383u, SC(0x288), SC(0x388));
    cm_fn_005a53c0((u32)SC(0x117));
    cm_fn_005a53c0((u32)SC(0xff));
    result = 0;
    goto seh_return;
  }

  cm_fn_004afa40((volatile u32 *)param_2);
  cm_fn_004ae660((void *)param_2, 0x00ad9c64u);

  if (param_1 == 0) {
    emit_error(0x138fu, SC(0x288), SC(0x388));
    cm_fn_005a53c0((u32)SC(0x117));
    cm_fn_005a53c0((u32)SC(0xff));
    result = 0;
    goto seh_return;
  }

  {
    u8 *local_2c = SC(0x1c);
    if (local_2c == 0) {
      emit_error(0x1bdfu, SC(0x288), SC(0x388));
      type_bl = U8AT(0x27);
      goto process_switch;
    }
  }

  COUNTER = 1;
  cm_fn_00785830((void *)param_1, 0);
  old = COUNTER;
  COUNTER = (u8)(old + 1);
  type_bl = (u8)cm_fn_00785830((void *)param_1, old);

  slot = (s32)(s8)type_bl - 1;
  if ((u32)slot > 0x15u) {
    emit_error(0x1ce2u, SC(0x288), SC(0x388));
    goto process_switch;
  }
  target = ((volatile u32 *)&CM_GLOBAL(u32, 0x004ab010))[slot];
  switch (target) {
  case 0x004a8258u:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U8AT(0x1c) = (u8)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x1d) = (u32)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a828du:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x21) = (u16)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x23) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x27) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a82dcu:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x29) = (u16)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x2b) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x2f) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a832bu:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x31) = (u16)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x33) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x37) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a837au:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U8AT(0x39) = (u8)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U8AT(0x3a) = (u8)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x3b) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x3f) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a83e0u:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x41) = (u32)cm_fn_00785830((void *)param_1, old);
    cm_fn_007e4fa0((void *)param_1, SC(0x03), SC(0x45));
    break;
  case 0x004a8401u:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    eax = (u32)cm_fn_00785830((void *)param_1, old);
    U32AT(0x64) = eax;
    cm_fn_007e4fa0((void *)param_1, SC(0x03), SC(0x68));
    break;
  case 0x004a8434u:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x87) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x8b) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x8f) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a848bu:
    cm_fn_007e4fa0((void *)param_1, SC(0x03), SC(0x91));
    break;
  case 0x004a84a6u:
    cm_fn_007e4fa0((void *)param_1, SC(0x03), SC(0xb0));
    break;
  case 0x004a84c1u:
    cm_fn_007e5570((void *)param_1, SC(0x03), SC(0xcf));
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0xe3) = (u32)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a84f7u:
    cm_fn_007e5570((void *)param_1, SC(0x03), SC(0xe7));
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0xfb) = (u32)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a852du:
    cm_fn_007e5570((void *)param_1, SC(0x03), SC(0xff));
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x113) = (u32)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a8563u:
    cm_fn_007e5570((void *)param_1, SC(0x03), SC(0x117));
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x12b) = (u32)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a8599u:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U8AT(0x12f) = (u8)cm_fn_00785830((void *)param_1, old);
    cm_fn_007e52c0((void *)param_1, SC(0x03), SC(0x130));
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x148) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x14c) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a8606u:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U8AT(0x14e) = (u8)cm_fn_00785830((void *)param_1, old);
    cm_fn_007e52c0((void *)param_1, SC(0x03), SC(0x14f));
    cm_fn_007e4fa0((void *)param_1, SC(0x03), SC(0x167));
    break;
  case 0x004a864fu:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U8AT(0x186) = (u8)cm_fn_00785830((void *)param_1, old);
    cm_fn_007e52c0((void *)param_1, SC(0x03), SC(0x187));
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x19f) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x1a3) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a86bcu:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    eax = (u32)cm_fn_00785830((void *)param_1, old);
    U32AT(0x08) = eax;
    F32AT(0x1a5) = (float)((long double)(s32)eax * DAT_00967898);
    cm_fn_007e52c0((void *)param_1, SC(0x03), SC(0x1a9));
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U8AT(0x1c1) = (u8)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x1c2) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x1c6) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a8752u:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    eax = (u32)cm_fn_00785830((void *)param_1, old);
    U8AT(0x1c8) = (u8)eax;
    cm_fn_007e52c0((void *)param_1, SC(0x03), SC(0x1c9));
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x1e1) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x1e5) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a87bfu:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U8AT(0x1e7) = (u8)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U8AT(0x1e8) = (u8)cm_fn_00785830((void *)param_1, old);
    cm_fn_007e52c0((void *)param_1, SC(0x03), SC(0x1e9));
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U32AT(0x201) = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    U16AT(0x205) = (u16)cm_fn_00785830((void *)param_1, old);
    break;
  case 0x004a8847u:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    tmp = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    eax = (u32)cm_fn_00785830((void *)param_1, old);
    eax = (u32)cm_fn_00549ef0((void *)SC(0x618), tmp, eax);
    cm_fn_00417c10((u32 *)SC(0x20f), (u32 *)SC(0x628), (u16 *)eax);
    cm_fn_007e52c0((void *)param_1, SC(0x03), SC(0x20f));
    cm_fn_007e4fa0((void *)param_1, SC(0x03), SC(0x227));
    break;
  case 0x004a88c4u:
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    tmp = (u32)cm_fn_00785830((void *)param_1, old);
    old = COUNTER;
    COUNTER = (u8)(old + 1);
    eax = (u32)cm_fn_00785830((void *)param_1, old);
    eax = (u32)cm_fn_00549ef0((void *)SC(0x620), tmp, eax);
    cm_fn_00417c10((u32 *)SC(0x24e), (u32 *)SC(0x10), (u16 *)eax);
    cm_fn_007e52c0((void *)param_1, SC(0x03), SC(0x24e));
    cm_fn_007e4fa0((void *)param_1, SC(0x03), SC(0x266));
    break;
  default:
    emit_error(0x1ce2u, SC(0x288), SC(0x388));
    break;
  }

process_switch:
  slot = (s32)(s8)type_bl - 1;
  if ((u32)slot > 0x15u) {
    emit_error(0x16feu, SC(0x288), SC(0x388));
    cm_fn_005a53c0((u32)SC(0x1c));
    result = 0;
    goto seh_return;
  }
  target = ((volatile u32 *)&CM_GLOBAL(u32, 0x004ab068))[slot];
  switch (target) {
  case 0x004a89b1u:
    if (S8AT(0x1c) <= (s8)0xff) {
      goto ret1_three;
    }
    rec = rec245(U32AT(0x1d));
    copy_name38((char *)SC(0x288), rec);
    gender = (u8)rec_s8_52(rec);
    {
      u32 this_saved = U32AT(0x04);
      u32 p502 = ((volatile dword_at *)(this_saved + 0x502u))->v;
      u32 p4 = *(volatile u32 *)(p502 + 4u);
      u32 first = *(volatile u32 *)p4;
      call_r = cm_fn_004b0700(first);
    }
    eax = (u32)(s32)(s8)gender;
    if (call_r == 0) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099eb68u, eax, eax, (u32)SC(0x288), (s32)S8AT(0x1c));
    } else {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099eba0u, eax, eax, (u32)SC(0x288), (s32)S8AT(0x1c));
    }
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x1d));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_three;

  case 0x004a8ac9u:
    if (S16AT(0x21) <= (s16)-1) {
      goto ret1_three;
    }
    rec = rec245(U32AT(0x23));
    U32AT(0x04) = (u32)SC(0x288);
    copy_name38((char *)SC(0x288), rec);
    eax = (u32)(s32)rec_s8_52(rec);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099eb24u, eax, eax, (s32)S16AT(0x21), (u32)SC(0x288));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x23));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_three;

  case 0x004a8bacu:
    if (S16AT(0x29) <= (s16)-1) {
      goto ret1_three;
    }
    rec = rec245(U32AT(0x2b));
    U32AT(0x04) = (u32)SC(0x288);
    copy_name38((char *)SC(0x288), rec);
    eax = (u32)(s32)rec_s8_52(rec);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099eae0u, eax, eax, (s32)S16AT(0x29), (u32)SC(0x288));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x2b));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_three;

  case 0x004a8c8fu:
    if (S16AT(0x31) <= (s16)-1) {
      goto ret1_three;
    }
    rec = rec245(U32AT(0x33));
    U32AT(0x04) = (u32)SC(0x288);
    copy_name38((char *)SC(0x288), rec);
    eax = (u32)(s32)rec_s8_52(rec);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099ea9cu, eax, eax, (s32)S16AT(0x31), (u32)SC(0x288));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x33));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_three;

  case 0x004a8d72u:
    if (S8AT(0x39) <= (s8)0xff) {
      goto ret1_three;
    }
    rec = rec245(U32AT(0x3b));
    U32AT(0x04) = (u32)SC(0x288);
    copy_name38((char *)SC(0x288), rec);
    eax = (u32)(s32)rec_s8_52(rec);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099ea38u, eax, eax, (u32)SC(0x288), (s32)S8AT(0x39), (s32)S8AT(0x3a));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x3b));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_three;

  case 0x004a8e29u:
    if (S32AT(0x41) <= -1) {
      goto ret1_three;
    }
    tmp = DAT_00ae23b4;
    rec = tmp + U32AT(0x56) * 0x245u;
    U32AT(0x04) = (u32)SC(0x388);
    copy_name38((char *)SC(0x388), rec);
    gender = (u8)rec_s8_52(rec);
    COUNTER = gender;
    rec2 = tmp + U32AT(0x5a) * 0x245u;
    copy_name38((char *)SC(0x488), rec2);
    gender2 = (u8)rec_s8_52(rec2);
    cm_fn_004bffc0((u32)(s32)S16AT(0x51), (u32)(s32)S16AT(0x53), (u32)SC(0x288), 0xc8u, 0);
    call_r = cm_fn_004bff70(0, U32AT(0x51), U32AT(0x53), 1);
    if (U8AT(0x288) != 0) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099e9a4u, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                    (s32)(s8)call_r, U32AT(0x41), (u32)SC(0x388), (u32)SC(0x488), (u32)SC(0x288));
    } else {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099e92cu, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                    U32AT(0x41), (u32)SC(0x388), (u32)SC(0x488));
    }
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x56));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d5u, rec);
    rec2 = rec245(U32AT(0x5a));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x488), 0x7d5u, rec2);
    if (U8AT(0x288) == 0) {
      goto ret1_three;
    }
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d0u, rec107(U32AT(0x4d)));
    goto ret1_three;

  case 0x004a9014u:
    if (S32AT(0x64) <= -1) {
      goto ret1_three;
    }
    tmp = DAT_00ae23b4;
    rec = tmp + U32AT(0x79) * 0x245u;
    U32AT(0x04) = (u32)SC(0x388);
    copy_name38((char *)SC(0x388), rec);
    gender = (u8)rec_s8_52(rec);
    COUNTER = gender;
    rec2 = tmp + U32AT(0x7d) * 0x245u;
    copy_name38((char *)SC(0x488), rec2);
    gender2 = (u8)rec_s8_52(rec2);
    cm_fn_004bffc0((u32)(s32)S16AT(0x74), (u32)(s32)S16AT(0x76), (u32)SC(0x288), 0xc8u, 0);
    call_r = cm_fn_004bff70(0, U32AT(0x74), U32AT(0x76), 1);
    if (U8AT(0x288) != 0) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099e898u, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                    (s32)(s8)call_r, U32AT(0x64), (u32)SC(0x388), (u32)SC(0x488), (u32)SC(0x288));
    } else {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099e824u, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                    U32AT(0x64), (u32)SC(0x388), (u32)SC(0x488));
    }
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x79));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d5u, rec);
    rec2 = rec245(U32AT(0x7d));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x488), 0x7d5u, rec2);
    if (U8AT(0x288) == 0) {
      goto ret1_three;
    }
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d0u, rec107(U32AT(0x70)));
    goto ret1_three;

  case 0x004a921eu:
    if (S32AT(0x87) <= -1) {
      goto ret1_three;
    }
    rec = rec245(U32AT(0x8b));
    U32AT(0x04) = (u32)SC(0x288);
    copy_name38((char *)SC(0x288), rec);
    eax = (u32)(s32)rec_s8_52(rec);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099e7ccu, eax, eax, (u32)SC(0x288), U32AT(0x87));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x8b));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_three;

  case 0x004a92d5u:
    if (S32AT(0x99) <= -1) {
      goto ret1_nine;
    }
    cm_fn_00944c9f((u32)SC(0x10), 0x0098c114u, (s32)S8AT(0xaa), (s32)S8AT(0xab));
    tmp = DAT_00ae23b4;
    rec = tmp + U32AT(0xa2) * 0x245u;
    U32AT(0x04) = (u32)SC(0x550);
    copy_name38((char *)SC(0x550), rec);
    gender = (u8)rec_s8_52(rec);
    rec2 = tmp + U32AT(0xa6) * 0x245u;
    U32AT(0x04) = (u32)SC(0x488);
    copy_name38((char *)SC(0x488), rec2);
    gender2 = (u8)rec_s8_52(rec2);
    U8AT(0x03) = gender2;
    cm_fn_004bffc0((u32)(s32)S16AT(0x9d), (u32)(s32)S16AT(0x9f), (u32)SC(0x388), 0xc8u, 0);
    call_r = cm_fn_004bff70(0, U32AT(0x9d), U32AT(0x9f), 0);
    flag = U8AT(0xa1);
    if (U8AT(0x388) != 0) {
      if (flag == 1) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099e748u, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                      (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x10), (u32)SC(0x488), (u32)SC(0x388));
      } else if (flag == 2) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099e6c8u, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                      (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x10), (u32)SC(0x488), (u32)SC(0x388));
      } else {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099e648u, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                      (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x10), (u32)SC(0x488), (u32)SC(0x388));
      }
    } else if (flag == 1) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099e5e8u, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                    (u32)SC(0x550), (u32)SC(0x10), (u32)SC(0x488));
    } else if (flag == 2) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099e58cu, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                    (u32)SC(0x550), (u32)SC(0x10), (u32)SC(0x488));
    } else {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099e530u, (s32)(s8)gender, (s32)(s8)gender, (s32)(s8)gender2, (s32)(s8)gender2,
                    (u32)SC(0x550), (u32)SC(0x10), (u32)SC(0x488));
    }
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0xa2));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x550), 0x7d5u, rec);
    rec2 = rec245(U32AT(0xa6));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x488), 0x7d5u, rec2);
    if (U8AT(0x388) != 0) {
      cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d0u, rec107(U32AT(0x99)));
    }
    call_r = cm_fn_00729500(DAT_00b6b7c0, U32AT(0xac), U32AT(0xa2), U32AT(0xa6), (u16)U32AT(0x91), (u16)U32AT(0x93));
    if (call_r != 0) {
      cm_fn_004ae8a0(param_2, (const char *)SC(0x10), 0x7d3u, U32AT(0xac));
    }
    goto ret1_nine;

  case 0x004a962eu:
    if (S32AT(0xb8) <= -1) {
      goto ret1_dtor_2c;
    }
    {
      s8 a = S8AT(0xc9);
      s8 b = S8AT(0xca);
      if (a < b) {
        cm_fn_00944c9f((u32)SC(0x10), 0x0098c114u, (s32)b, (s32)a);
      } else {
        cm_fn_00944c9f((u32)SC(0x10), 0x0098c114u, (s32)a, (s32)b);
      }
    }
    tmp = DAT_00ae23b4;
    rec = tmp + U32AT(0xc1) * 0x245u;
    U32AT(0x04) = (u32)SC(0x488);
    copy_name38((char *)SC(0x488), rec);
    gender = (u8)rec_s8_52(rec);
    rec2 = tmp + U32AT(0xc5) * 0x245u;
    U32AT(0x04) = (u32)SC(0x550);
    copy_name38((char *)SC(0x550), rec2);
    gender2 = (u8)rec_s8_52(rec2);
    COUNTER = gender2;
    cm_fn_004bffc0((u32)(s32)S16AT(0xbc), (u32)(s32)S16AT(0xbe), (u32)SC(0x388), 0xc8u, 0);
    call_r = cm_fn_004bff70(0, U32AT(0xbc), U32AT(0xbe), 0);
    {
      s8 a = S8AT(0xc9);
      s8 b = S8AT(0xca);
      if (U8AT(0x388) != 0) {
        if (a > b) {
          cm_fn_0066f4e0((u32)SC(0x630), 0x0099e4a0u, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03), (s32)S8AT(0x03),
                        (s32)(s8)call_r, (u32)SC(0x488), (u32)SC(0x10), (u32)SC(0x550), (u32)SC(0x388));
        } else if (a < b) {
          cm_fn_0066f4e0((u32)SC(0x630), 0x0099e4a0u, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03), (s32)S8AT(0x03),
                        (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x10), (u32)SC(0x488), (u32)SC(0x388));
        } else {
          cm_fn_0066f4e0((u32)SC(0x630), 0x0099e414u, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03), (s32)S8AT(0x03),
                        (s32)(s8)call_r, (u32)SC(0x488), (u32)SC(0x10), (u32)SC(0x550), (u32)SC(0x388));
        }
      } else if (a > b) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099e3acu, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03), (s32)S8AT(0x03),
                      (u32)SC(0x488), (u32)SC(0x10), (u32)SC(0x550));
      } else if (a < b) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099e3acu, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03), (s32)S8AT(0x03),
                      (u32)SC(0x550), (u32)SC(0x10), (u32)SC(0x488));
      } else {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099e344u, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03), (s32)S8AT(0x03),
                      (u32)SC(0x488), (u32)SC(0x10), (u32)SC(0x550));
      }
    }
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0xc1));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x488), 0x7d5u, rec);
    rec2 = rec245(U32AT(0xc5));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x550), 0x7d5u, rec2);
    if (U8AT(0x388) != 0) {
      cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d0u, rec107(U32AT(0xb8)));
    }
    {
      u16 a80 = cm_fn_00450a80((volatile u8 *)SC(0xb0));
      u32 a70 = cm_fn_00450a70((u32)a80, 0, (volatile u16 *)SC(0xb0));
      call_r = cm_fn_00729500(DAT_00b6b7c0, U32AT(0xcb), U32AT(0xc1), U32AT(0xc5), (u16)a70, a80);
    }
    if (call_r == 0) {
      goto ret1_dtor_2c;
    }
    cm_fn_004ae8a0(param_2, (const char *)SC(0x10), 0x7d3u, U32AT(0xcb));
    goto ret1_dtor_2c;

  case 0x004a9975u:
    eax = U32AT(0xcf);
    if ((s32)eax <= -1 || (s32)eax <= 1) {
      goto ret1_dtor_2c;
    }
    rec = rec245(U32AT(0xe3));
    copy_name38((char *)SC(0x288), rec);
    gender = (u8)rec_s8_52(rec);
    cm_fn_0054bef0((short *)SC(0xd3), (int)SC(0x488), (short)0xc8, (char)0xff);
    cm_fn_0054bef0((short *)SC(0xdb), (int)SC(0x388), (short)0xc8, (char)0xff);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099e2c4u, (s32)(s8)gender, (s32)(s8)gender, 0x64, 0x64, (u32)SC(0x288),
                  U32AT(0xcf), (u32)SC(0x488), (u32)SC(0x388));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0xe3));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_dtor_2c;

  case 0x004a9a88u:
    eax = U32AT(0xe7);
    if ((s32)eax <= -1 || (s32)eax <= 1) {
      goto ret1_dtor_2c;
    }
    rec = rec245(U32AT(0xfb));
    copy_name38((char *)SC(0x288), rec);
    gender = (u8)rec_s8_52(rec);
    cm_fn_0054bef0((short *)SC(0xeb), (int)SC(0x488), (short)0xc8, (char)0xff);
    cm_fn_0054bef0((short *)SC(0xf3), (int)SC(0x388), (short)0xc8, (char)0xff);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099e240u, (s32)(s8)gender, (s32)(s8)gender, 0x64, 0x64, (u32)SC(0x288),
                  U32AT(0xe7), (u32)SC(0x488), (u32)SC(0x388));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0xfb));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_dtor_2c;

  case 0x004a9b9bu:
    eax = U32AT(0xff);
    if ((s32)eax <= -1 || (s32)eax <= 1) {
      goto ret1_dtor_2c;
    }
    rec = rec245(U32AT(0x113));
    copy_name38((char *)SC(0x288), rec);
    gender = (u8)rec_s8_52(rec);
    cm_fn_0054bef0((short *)SC(0x103), (int)SC(0x388), (short)0xc8, (char)0xff);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099e1d8u, (s32)(s8)gender, (s32)(s8)gender, 0x64, (u32)SC(0x288), U32AT(0xff),
                  (u32)SC(0x388));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x113));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_dtor_2c;

  case 0x004a9c86u:
    eax = U32AT(0x117);
    if ((s32)eax <= -1 || (s32)eax <= 1) {
      goto ret1_dtor_2c;
    }
    rec = rec245(U32AT(0x12b));
    copy_name38((char *)SC(0x288), rec);
    gender = (u8)rec_s8_52(rec);
    cm_fn_0054bef0((short *)SC(0x11b), (int)SC(0x388), (short)0xc8, (char)0xff);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099e168u, (s32)(s8)gender, (s32)(s8)gender, 0x64, (u32)SC(0x288), U32AT(0x117),
                  (u32)SC(0x388));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x12b));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    goto ret1_dtor_2c;

  case 0x004a9d71u:
    if (S8AT(0x12f) <= (s8)0xff) {
      goto ret1_dtor_2c;
    }
    cm_fn_0053e140(U32AT(0x130), U32AT(0x134), U32AT(0x138), (u32)SC(0x388), 0xc8u, 1, U32AT(0x13c));
    rec = rec245(U32AT(0x148));
    copy_name38((char *)SC(0x288), rec);
    eax = (u32)(s32)rec_s8_52(rec);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099e110u, eax, eax, 0x64, (s32)S8AT(0x12f), (u32)SC(0x288), (u32)SC(0x388));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x148));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    call_r = cm_fn_0053e990(rec6e(U32AT(0x13c)), U32AT(0x130), U32AT(0x134), U32AT(0x138), (u32)SC(0x140));
    if (call_r == 0) {
      goto ret1_dtor_2c;
    }
    cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d7u, rec6e(U32AT(0x13c)));
    goto ret1_dtor_2c;

  case 0x004a9ee0u:
    if (S8AT(0x14e) <= (s8)0xff) {
      goto ret1_dtor_2c;
    }
    cm_fn_0053e140(U32AT(0x14f), U32AT(0x153), U32AT(0x157), (u32)SC(0x388), 0xc8u, 1, U32AT(0x15b));
    rec = rec245(U32AT(0x178));
    copy_name38((char *)SC(0x488), rec);
    gender = (u8)rec_s8_52(rec);
    rec2 = rec245(U32AT(0x17c));
    U32AT(0x04) = (u32)SC(0x550);
    copy_name38((char *)SC(0x550), rec2);
    gender2 = (u8)rec_s8_52(rec2);
    COUNTER = gender2;
    cm_fn_004bffc0((u32)(s32)S16AT(0x173), (u32)(s32)S16AT(0x175), (u32)SC(0x288), 0xc8u, 0);
    call_r = cm_fn_004bff70(0, U32AT(0x173), U32AT(0x175), 0);
    flag = U8AT(0x177);
    if (U8AT(0x288) != 0) {
      if (flag == 1) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099e068u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                      (s32)S8AT(0x03), (s32)(s8)call_r, (s32)S8AT(0x14e), (u32)SC(0x388), (u32)SC(0x488), (u32)SC(0x550),
                      (u32)SC(0x288));
      } else if (flag == 2) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099dfc4u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                      (s32)S8AT(0x03), (s32)(s8)call_r, (s32)S8AT(0x14e), (u32)SC(0x388), (u32)SC(0x488), (u32)SC(0x550),
                      (u32)SC(0x288));
      } else {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099df20u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                      (s32)S8AT(0x03), (s32)(s8)call_r, (s32)S8AT(0x14e), (u32)SC(0x388), (u32)SC(0x488), (u32)SC(0x550),
                      (u32)SC(0x288));
      }
    } else if (flag == 1) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099de9cu, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                    (s32)S8AT(0x03), (s32)S8AT(0x14e), (u32)SC(0x388), (u32)SC(0x488), (u32)SC(0x550));
    } else if (flag == 2) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099de1cu, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                    (s32)S8AT(0x03), (s32)S8AT(0x14e), (u32)SC(0x388), (u32)SC(0x488), (u32)SC(0x550));
    } else {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099dd9cu, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                    (s32)S8AT(0x03), (s32)S8AT(0x14e), (u32)SC(0x388), (u32)SC(0x488), (u32)SC(0x550));
    }
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x178));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x488), 0x7d5u, rec);
    rec2 = rec245(U32AT(0x17c));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x550), 0x7d5u, rec2);
    if (U8AT(0x288) != 0) {
      cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d0u, rec107(U32AT(0x16f)));
    }
    call_r = cm_fn_0053e990(rec6e(U32AT(0x15b)), U32AT(0x14f), U32AT(0x153), U32AT(0x157), (u32)SC(0x15f));
    if (call_r == 0) {
      goto ret1_dtor_2c;
    }
    cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d7u, rec6e(U32AT(0x15b)));
    goto ret1_dtor_2c;

  case 0x004aa25fu:
    if (S8AT(0x186) <= (s8)0xff) {
      goto ret1_dtor_2c;
    }
    cm_fn_0053e140(U32AT(0x187), U32AT(0x18b), U32AT(0x18f), (u32)SC(0x388), 0xc8u, 1, U32AT(0x193));
    rec = rec245(U32AT(0x19f));
    copy_name38((char *)SC(0x288), rec);
    eax = (u32)(s32)rec_s8_52(rec);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099dd40u, eax, eax, 0x64, (s32)S8AT(0x186), (u32)SC(0x288), (u32)SC(0x388));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x19f));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    call_r = cm_fn_0053e990(rec6e(U32AT(0x193)), U32AT(0x187), U32AT(0x18b), U32AT(0x18f), (u32)SC(0x197));
    if (call_r == 0) {
      goto ret1_dtor_2c;
    }
    cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d7u, rec6e(U32AT(0x193)));
    goto ret1_dtor_2c;

  case 0x004aa3ceu:
    dval = (double)F32AT(0x1a5);
    if (!(dval > DAT_00968948)) {
      goto ret1_dtor_2c;
    }
    cm_fn_0053e140(U32AT(0x1ad), U32AT(0x1b1), U32AT(0x1b5), (u32)SC(0x388), 0xc8u, 1, U32AT(0x1b9));
    rec = rec245(U32AT(0x1c2));
    copy_name38((char *)SC(0x288), rec);
    eax = (u32)(s32)rec_s8_52(rec);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099dcb0u, eax, eax, 0x64, (double)F32AT(0x1a5), (u32)SC(0x288), (u32)SC(0x388),
                  (s32)S8AT(0x1c1));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x1c2));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    call_r = cm_fn_0053e990(rec6e(U32AT(0x1b9)), U32AT(0x1ad), U32AT(0x1b1), U32AT(0x1b5), (u32)SC(0x1bd));
    if (call_r == 0) {
      goto ret1_dtor_2c;
    }
    cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d7u, rec6e(U32AT(0x1b9)));
    goto ret1_dtor_2c;

  case 0x004aa554u:
    if (S8AT(0x1c8) <= (s8)0xff) {
      goto ret1_dtor_2c;
    }
    cm_fn_0053e140(U32AT(0x1c9), U32AT(0x1cd), U32AT(0x1d1), (u32)SC(0x388), 0xc8u, 1, U32AT(0x1d5));
    rec = rec245(U32AT(0x1e1));
    copy_name38((char *)SC(0x288), rec);
    eax = (u32)(s32)rec_s8_52(rec);
    cm_fn_0066f4e0((u32)SC(0x630), 0x0099dc3cu, eax, eax, (s32)S8AT(0x1c8), (u32)SC(0x288), (u32)SC(0x388));
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x1e1));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
    call_r = cm_fn_0053e990(rec6e(U32AT(0x1d5)), U32AT(0x1c9), U32AT(0x1cd), U32AT(0x1d1), (u32)SC(0x1d9));
    if (call_r == 0) {
      goto ret1_dtor_2c;
    }
    cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d7u, rec6e(U32AT(0x1d5)));
    goto ret1_dtor_2c;

  case 0x004aa6c1u:
    if (S8AT(0x1e7) > (s8)0xff) {
      cm_fn_0053e140(U32AT(0x1e9), U32AT(0x1ed), U32AT(0x1f1), (u32)SC(0x388), 0xc8u, 1, U32AT(0x1f5));
      rec = rec245(U32AT(0x201));
      copy_name38((char *)SC(0x288), rec);
      eax = (u32)(s32)rec_s8_52(rec);
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099dbb4u, eax, eax, (s32)S8AT(0x1e7), (s32)S8AT(0x1e8), (u32)SC(0x288),
                    (u32)SC(0x388));
      cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
      rec = rec245(U32AT(0x201));
      cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d5u, rec);
      call_r = cm_fn_0053e990(rec6e(U32AT(0x1f5)), U32AT(0x1e9), U32AT(0x1ed), U32AT(0x1f1), (u32)SC(0x1f9));
      if (call_r != 0) {
        cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d7u, rec6e(U32AT(0x1f5)));
      }
    }
    cm_fn_005a53c0((u32)SC(0x1c));
    result = 1;
    goto seh_return;

  case 0x004aa848u:
    if (S32AT(0x22f) <= -1) {
      goto ret1_dtor_2c_direct;
    }
    cm_fn_0053e140(U32AT(0x20f), U32AT(0x213), U32AT(0x217), (u32)SC(0x550), 0xc8u, 1, U32AT(0x21b));
    cm_fn_00540340((u32)SC(0x227), (u32)SC(0x207), (u32)SC(0x08), 5);
    rec = rec245(U32AT(0x238));
    copy_name38((char *)SC(0x388), rec);
    gender = (u8)rec_s8_52(rec);
    rec2 = rec245(U32AT(0x23c));
    U32AT(0x04) = (u32)SC(0x488);
    copy_name38((char *)SC(0x488), rec2);
    gender2 = (u8)rec_s8_52(rec2);
    COUNTER = gender2;
    cm_fn_004bffc0((u32)(s32)S16AT(0x233), (u32)(s32)S16AT(0x235), (u32)SC(0x288), 0xc8u, 0);
    call_r = cm_fn_004bff70(0, U32AT(0x233), U32AT(0x235), 0);
    flag = U8AT(0x237);
    if (U8AT(0x288) != 0) {
      if (flag == 1) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099db08u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                      (s32)S8AT(0x03), (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488),
                      (u32)SC(0x288));
      } else if (flag == 2) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099da60u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                      (s32)S8AT(0x03), (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488),
                      (u32)SC(0x288));
      } else {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099d9b8u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                      (s32)S8AT(0x03), (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488),
                      (u32)SC(0x288));
      }
    } else if (flag == 1) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099d930u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                    (s32)S8AT(0x03), (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488));
    } else if (flag == 2) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099d8acu, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                    (s32)S8AT(0x03), (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488));
    } else {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099d828u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                    (s32)S8AT(0x03), (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488));
    }
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x238));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d5u, rec);
    rec2 = rec245(U32AT(0x23c));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x488), 0x7d5u, rec2);
    if (U8AT(0x288) != 0) {
      cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d0u, rec107(U32AT(0x22f)));
    }
    call_r = cm_fn_0053e990(rec6e(U32AT(0x21b)), U32AT(0x20f), U32AT(0x213), U32AT(0x217), (u32)SC(0x21f));
    if (call_r != 0) {
      cm_fn_004ae8a0(param_2, (const char *)SC(0x550), 0x7d7u, rec6e(U32AT(0x21b)));
    }
  ret1_dtor_2c_direct:
    cm_fn_005a53c0((u32)SC(0x1c));
    result = 1;
    goto seh_return;

  case 0x004aabe8u:
    if (S32AT(0x26e) <= -1) {
      goto ret1_dtor_2c;
    }
    cm_fn_0053e140(U32AT(0x24e), U32AT(0x252), U32AT(0x256), (u32)SC(0x550), 0xc8u, 1, U32AT(0x25a));
    cm_fn_00540340((u32)SC(0x266), (u32)SC(0x246), (u32)SC(0x08), 5);
    rec = rec245(U32AT(0x277));
    copy_name38((char *)SC(0x388), rec);
    gender = (u8)rec_s8_52(rec);
    rec2 = rec245(U32AT(0x27b));
    U32AT(0x04) = (u32)SC(0x488);
    copy_name38((char *)SC(0x488), rec2);
    gender2 = (u8)rec_s8_52(rec2);
    COUNTER = gender2;
    cm_fn_004bffc0((u32)(s32)S16AT(0x272), (u32)(s32)S16AT(0x274), (u32)SC(0x288), 0xc8u, 0);
    call_r = cm_fn_004bff70(0, U32AT(0x272), U32AT(0x274), 0);
    flag = U8AT(0x276);
    if (U8AT(0x288) != 0) {
      if (flag == 1) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099db08u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                      (s32)S8AT(0x03), (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488),
                      (u32)SC(0x288));
      } else if (flag == 2) {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099da60u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                      (s32)S8AT(0x03), (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488),
                      (u32)SC(0x288));
      } else {
        cm_fn_0066f4e0((u32)SC(0x630), 0x0099d9b8u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                      (s32)S8AT(0x03), (s32)(s8)call_r, (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488),
                      (u32)SC(0x288));
      }
    } else if (flag == 1) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099d930u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                    (s32)S8AT(0x03), (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488));
    } else if (flag == 2) {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099d8acu, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                    (s32)S8AT(0x03), (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488));
    } else {
      cm_fn_0066f4e0((u32)SC(0x630), 0x0099d828u, 0x64, (s32)(s8)gender, (s32)(s8)gender, (s32)S8AT(0x03),
                    (s32)S8AT(0x03), (u32)SC(0x550), (u32)SC(0x08), (u32)SC(0x388), (u32)SC(0x488));
    }
    cm_fn_004ae660((void *)param_2, (u32)SC(0x630));
    rec = rec245(U32AT(0x277));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x388), 0x7d5u, rec);
    rec2 = rec245(U32AT(0x27b));
    cm_fn_004ae8a0(param_2, (const char *)SC(0x488), 0x7d5u, rec2);
    if (U8AT(0x288) != 0) {
      cm_fn_004ae8a0(param_2, (const char *)SC(0x288), 0x7d0u, rec107(U32AT(0x26e)));
    }
    call_r = cm_fn_0053e990(rec6e(U32AT(0x25a)), U32AT(0x24e), U32AT(0x252), U32AT(0x256), (u32)SC(0x25e));
    if (call_r == 0) {
      goto ret1_dtor_2c;
    }
    cm_fn_004ae8a0(param_2, (const char *)SC(0x550), 0x7d7u, rec6e(U32AT(0x25a)));
    goto ret1_dtor_2c;

  default:
    emit_error(0x16feu, SC(0x288), SC(0x388));
    cm_fn_005a53c0((u32)SC(0x1c));
    result = 0;
    goto seh_return;
  }

ret1_three:
  cm_fn_005a53c0((u32)SC(0x117));
  cm_fn_005a53c0((u32)SC(0xff));
  cm_fn_005a53c0((u32)SC(0xe7));
  result = 1;
  goto seh_return;

ret1_nine:
  cm_fn_005a53c0((u32)SC(0x117));
  cm_fn_005a53c0((u32)SC(0xff));
  cm_fn_005a53c0((u32)SC(0xb0));
  cm_fn_005a53c0((u32)SC(0x91));
  cm_fn_005a53c0((u32)SC(0x64));
  cm_fn_005a53c0((u32)SC(0x41));
  result = 1;
  goto seh_return;

ret1_dtor_2c:
  cm_fn_005a53c0((u32)SC(0x1c));
  result = 1;

seh_return:
  ExceptionList = frame.prev;
  return result;
}
