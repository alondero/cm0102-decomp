#include "cmre.h"

#define U32_LOAD(p, off) CM_GLOBAL(volatile u32, (u32)(p) + (u32)(off))
#define U8_LOAD(p, off) CM_GLOBAL(volatile u8, (u32)(p) + (u32)(off))
#define S8_LOAD(p, off) CM_GLOBAL(volatile s8, (u32)(p) + (u32)(off))

extern int CM_THISCALL cm_fn_00417fe0(int *param_1, int *param_2, int *param_3);
extern void CM_CDECL cm_fn_0048bc00(u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_004cbd20(u32 self, u32 person, u32 club, u32 output);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern void cm_fn_004dd0f0(int param_1, int *param_2, volatile int param_3, int param_4);
extern u32 CM_CDECL cm_fn_004e53e0(u32 argument);
extern void CM_CDECL cm_fn_00538bc0(u32 player);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053b7c0(u32 object, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053cb80(u32 club);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern short *CM_THISCALL cm_fn_00549f70(short *param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5);
extern int CM_FASTCALL cm_fn_0054cf70(short *param_1);
extern int CM_FASTCALL cm_fn_0054cfb0(short *param_1);
extern u32 CM_CDECL cm_fn_00591840(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth, u32 seventh);
extern u32 CM_CDECL cm_fn_005a8380(u32 argument);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern void CM_CDECL cm_fn_005f11c0(u32 arg_1);
extern u32 CM_THISCALL cm_fn_006005e0(u32 self, u32 key, u32 person);
extern u32 CM_THISCALL cm_fn_00600740(u32 self, u32 key, u32 person);
extern char *cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern int cm_fn_007615d0(u32 param_1);
extern u32 CM_CDECL cm_fn_007643d0(u32 selection);
extern u32 CM_CDECL cm_fn_00778f60(u32 first, u32 second, u32 third);
extern void CM_CDECL cm_fn_007961b0(u32 *param_1);
extern void CM_CDECL cm_fn_007a2a50(volatile u32 *first, volatile u32 *second);
extern void cm_fn_007e5b10(u32 *param_1, u8 param_2);
extern u32 CM_THISCALL cm_fn_007f75f0(u32 self, u32 record, u32 owner);
extern u32 CM_THISCALL cm_fn_007f7920(u32 self, u8 selector);
extern char CM_THISCALL cm_fn_007f8ff0(u32 self, u32 person, u32 flag);
extern u32 CM_THISCALL cm_fn_007fe600(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1, int param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1, int param_2, char *param_3, int param_4);
extern u32 CM_THISCALL cm_fn_00803320(u32 self, u32 index_arg);
extern u32 CM_THISCALL cm_fn_00842c00(u32 self, u32 person, u32 force);
extern u32 CM_CDECL __attribute__((regparm(1))) cm_fn_008702a0(u32 eax_in, u32 self_arg, u32 mode_arg, u32 other_arg, u32 restore_arg, u32 final_arg);
extern u32 CM_CDECL cm_fn_0088b2f0(u32 selection);
extern u32 CM_CDECL cm_fn_0088b4b0(u32 selection);
extern u32 CM_THISCALL cm_fn_008c5450(u32 self, u32 record, u32 *out);
extern u32 CM_THISCALL cm_fn_008c7560(u32 self, u32 person, u32 club, u32 flag);
extern u32 CM_THISCALL cm_fn_008ce990(u32 self, volatile u32 person_arg, volatile u32 club_arg, volatile u32 output_arg, volatile u32 mode_arg);
extern u32 CM_THISCALL cm_fn_008d0590(u32 self, volatile u32 a1, volatile u32 a2, volatile u32 a3, volatile u32 a4, volatile u32 a5, volatile u32 a6, volatile u32 a7);
extern u32 CM_CDECL cm_fn_008e9350(volatile u32 first, u32 second);
extern void cm_fn_008e9550(u32 *p, u32 mode);
extern u32 CM_CDECL cm_fn_008f0e40(u32 first, u32 second, u32 third, u32 fourth);
extern u32 CM_CDECL cm_fn_008f2470(u32 first, u32 second);
extern unsigned long long CM_CDECL cm_fn_008f4160(u32 first, u32 second);
extern unsigned long long CM_CDECL cm_fn_008f41b0(u32 first, u32 unused, u32 mode);
extern u32 CM_CDECL cm_fn_008f4c70(u32 argument);
extern void CM_CDECL cm_fn_008f6770(u32 person_arg, u32 a_arg, u32 b_arg, u32 c_arg);
extern u32 CM_CDECL cm_fn_008f8120(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_008f8630(u32 argument);
extern u32 CM_CDECL cm_fn_008f8be0(volatile u32 argument);
extern u32 cm_fn_008f9690(u32 *param_1);
extern void cm_fn_008fbcc0(int param_1);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

int cm_fn_00888260(u32 param_1)
{
  volatile struct {
    void *prev;
    void *handler;
    u32 state;
  } frame;
  _Alignas(4) u8 scratch[0x68c];
  u32 person;
  u16 ax_w;
  u16 si;
  u16 di_w;
  u32 type_ecx;
  u32 result;
  u32 club_row;
  u32 root;
  u32 tmp;
  u32 tmp2;
  u32 tmp3;
  u32 arg_a;
  u32 arg_b;
  char *fmt1;
  char *fmt_r1;
  char *fmt_r2;
  char *fmt_r3;
  s32 idx;
  u32 jt;
  u8 *copy_edi;
  u8 *copy_esi;
  u32 copy_ecx;
  u32 copy_edx;
  u32 *slot;
  s32 loop_edx;
  int fast_al;
  s16 fast_ax;
  u32 name_word;
  u32 name_inc;
  u32 *date_ret;
  u16 cmp_cx;
  u16 cmp_dx;
  u16 first_lo;

  frame.state = 0xffffffffu;
  frame.handler = (void *)0x00962f9b;
  frame.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&frame;

  person = cm_fn_007ff010(0x00b74450, 0);
  CM_GLOBAL(volatile u8, scratch + 0x0c) = (u8)cm_fn_007ff010(0x00b74450, 1);
  CM_GLOBAL(volatile u32, scratch + 4) = cm_fn_007ff010(0x00b74450, 0x11);
  CM_GLOBAL(volatile u32, scratch) = cm_fn_007ff010(0x00b74450, 0x12);

  ax_w = CM_GLOBAL(volatile u16, 0x00b77c7a);
  club_row = (u32)((s32)(s16)ax_w + (s32)(s16)ax_w * 2) << 8;
  tmp = U32_LOAD(club_row, 0x00b74c26);
  tmp2 = U32_LOAD(0x00b77c84, 0);
  CM_GLOBAL(volatile u32, scratch + 8) = tmp;
  if (tmp2 != 0) {
    tmp2 = U32_LOAD(0x00dd6be0, 0);
    if (tmp2 == 0x18) {
      tmp2 = U32_LOAD(0x00dd6be4, 0);
      CM_GLOBAL(volatile u32, 0x00dd6be0) = 0;
      CM_GLOBAL(volatile u32, 0x00dd6be4) = 0;
      if (tmp2 == 2) {
        tmp3 = cm_fn_007ff010(0x00b74450, 0xd);
        cm_fn_00417fe0((int *)U32_LOAD(tmp3, 0x1f), (int *)tmp, (int *)person);
        cm_fn_007ff270(0x00b74450, 0xd, (char *)0, 0);
        result = 0xfffffff6u;
        goto epilogue;
      }
      cm_fn_007ff270(0x00b74450, 0xd, (char *)0, 0);
      tmp = U32_LOAD(0x00dd6be0, 0);
      ax_w = CM_GLOBAL(volatile u16, 0x00b77c7a);
    } else {
      tmp = tmp2;
    }
    if (tmp == 0x27) {
      tmp = 0;
      CM_GLOBAL(volatile u32, 0x00dd6be4) = 0;
      CM_GLOBAL(volatile u32, 0x00dd6be0) = 0;
    }
    if (tmp == 0x42) {
      tmp = 0;
      CM_GLOBAL(volatile u32, 0x00dd6be4) = 0;
      CM_GLOBAL(volatile u32, 0x00dd6be0) = 0;
    }
    if (tmp == 0x3c) {
      CM_GLOBAL(volatile u32, 0x00dd6be0) = 0;
      CM_GLOBAL(volatile u32, 0x00dd6be4) = 0;
    }
  }

  si = (u16)param_1;
#define READ_TYPE()                                                                   \
  do {                                                                                \
    if ((s16)si == (s16)-1) {                                                         \
      type_ecx = 0;                                                                   \
    } else {                                                                          \
      u32 _n = (u32)(s32)(s16)ax_w;                                                   \
      u32 _i = (u32)(s32)(s16)si;                                                     \
      u32 _row = (_n + _n * 2u) << 8;                                                 \
      u32 _col = (_i << 5) + _i;                                                      \
      _col = _col + _col * 2u;                                                        \
      type_ecx = U32_LOAD(U32_LOAD(_row, 0x00b74c4cu), _col * 4u + 0xba966u);          \
    }                                                                                 \
  } while (0)

#define COMMAND() ((u16)type_ecx ? (u16)type_ecx : di_w)
#define RELOAD_TYPE() do { READ_TYPE(); type_ecx = COMMAND(); } while (0)

#define LOAD_BA9A6(dst)                                                               \
  do {                                                                                \
    if ((s16)si == (s16)-1) {                                                         \
      (dst) = 0;                                                                      \
    } else {                                                                          \
      u32 _n = (u32)(s32)(s16)ax_w;                                                   \
      u32 _i = (u32)(s32)(s16)si;                                                     \
      u32 _row = (_n + _n * 2u) << 8;                                                 \
      u32 _col = (_i << 5) + _i;                                                      \
      _col = _col + _col * 2u;                                                        \
      (dst) = U32_LOAD(U32_LOAD(_row, 0x00b74c4cu), _col * 4u + 0xba9a6u);            \
    }                                                                                 \
  } while (0)

  READ_TYPE();
  di_w = CM_GLOBAL(volatile u16, 0x00dd6bde);
  if (COMMAND() == 0x3c) {
    cm_fn_007ff270(0x00b74450, 0x14, (char *)1, 0);
    result = 0xfffffff5u;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x3d) {
    cm_fn_007ff270(0x00b74450, 0x14, (char *)0, 0);
    result = 0xfffffff5u;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 1) {
    LOAD_BA9A6(tmp);
    cm_fn_008702a0(tmp, tmp, U32_LOAD(scratch, 0x0c), 1, 1, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x1f) {
    cm_fn_004e53e0(person);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x1e) {
    tmp = U32_LOAD(person, 8);
    if (tmp == 0) {
      tmp = 0x00989ad8u;
    }
    tmp2 = U32_LOAD(person, 4);
    if (tmp2 == 0) {
      tmp2 = 0x00989ad8u;
    }
    name_word = CM_GLOBAL(volatile u16, person + 0x12u);
    fast_al = cm_fn_0054cfb0((short *)(person + 0x10));
    name_inc = (u32)(s32)(s8)fast_al + 1u;
    fast_ax = (s16)cm_fn_0054cf70((short *)(person + 0x10));
    cm_fn_00944c9f(0x00de1f64u, 0x009ced08u, tmp2, tmp, (s32)fast_ax, name_inc, name_word);
    cm_fn_005f11c0(0x00de1f64u);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 2) {
    LOAD_BA9A6(tmp);
    root = U32_LOAD(0x00ad9c60, 0);
    tmp3 = U32_LOAD(tmp, 0xd);
    tmp2 = U32_LOAD(root, 8);
    tmp3 = U32_LOAD(tmp2, tmp3 * 4u);
    cm_fn_007ff270(0x00b74450, 0xd, (char *)tmp, 0);
    cm_fn_0053dba0(person, (u32)(scratch + 0x34), 0xc8, 1);
    arg_a = U32_LOAD(tmp, 9);
    if (arg_a == 0) {
      if (U8_LOAD(tmp3, 0x12) == 1) {
        tmp3 = U32_LOAD(tmp3, 0xe);
        tmp3 = cm_fn_0053b3d0(tmp3);
        cm_fn_0053b640(tmp3, 1, (u32)(scratch + 4), (u32)(scratch + 0));
      } else {
        arg_a = U32_LOAD(0x009cf79c, 0);
        arg_b = U32_LOAD(0x00ae23d0, 0);
        arg_a = arg_a * 107u + arg_b;
        cm_fn_0053b7c0(arg_a, (u32)(scratch + 4), (u32)(scratch + 0));
      }
    } else {
      cm_fn_0053b7c0(arg_a, (u32)(scratch + 4), (u32)(scratch + 0));
    }
    arg_b = U32_LOAD(scratch, 0);
    tmp2 = U32_LOAD(tmp, 5) + 4u;
    arg_a = U32_LOAD(scratch, 4);
    fmt_r1 = cm_fn_0066f4e0((int)0x00de1f64, (char *)0x00a8b320, (u32)(scratch + 0x34), tmp2);
    fmt_r2 = cm_fn_0066f4e0((int)(scratch + 0xfc), (char *)0x009909b8, (u32)fmt_r1);
    fmt_r3 = cm_fn_0066f4e0((int)(scratch + 0x5c8), (char *)0x00a8562c, (u32)fmt_r2);
    cm_fn_00591840((u32)fmt_r3, (u32)fmt_r2, (u32)fmt_r1, 1, arg_a, arg_b, 0x18);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 3) {
    CM_GLOBAL(volatile u32, scratch + 8) = 0;
    club_row = (u32)((s32)(s16)ax_w + (s32)(s16)ax_w * 2) << 8;
    tmp = U32_LOAD(U32_LOAD(club_row, 0x00b74c26), 0x39);
    tmp2 = cm_fn_004cbd20(U32_LOAD(0x00ae1050, 0), person, tmp, (u32)(scratch + 8));
    if (tmp2 != 0) {
      result = 0xfffffff5u;
      goto epilogue;
    }
    cm_fn_0053dba0(person, (u32)(scratch + 0x34), 0xc8, 1);
    cm_fn_0053b640(tmp, 1, (u32)(scratch + 4), (u32)(scratch + 0));
    arg_b = U32_LOAD(scratch, 0);
    tmp3 = U32_LOAD(scratch, 8);
    tmp2 = (u32)(s32)S8_LOAD(tmp3, 0x52);
    arg_a = U32_LOAD(scratch, 4);
    fmt_r1 = cm_fn_0066f4e0((int)0x00de1f64, (char *)0x00a8b2cc, tmp2, tmp2, tmp3 + 0x38);
    fmt_r2 = cm_fn_0066f4e0((int)(scratch + 0xfc), (char *)0x00a8b2b0, (u32)fmt_r1);
    cm_fn_00591840((u32)(scratch + 0x38), (u32)fmt_r2, (u32)fmt_r1, 0, arg_a, arg_b, 0x27);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x1d) {
    tmp = U32_LOAD(0x00de1f54, 0);
    if (tmp != 0) {
      tmp2 = U32_LOAD(tmp, 0x856);
      if (tmp2 != 0) {
        cm_fn_00842c00(tmp2, person, 1);
      }
    }
    result = 0xfffffff5u;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x2c) {
    cm_fn_007961b0((u32 *)person);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x2e) {
    cm_fn_007e5b10((u32 *)person, 1);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x2d) {
    cm_fn_007e5b10((u32 *)person, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x2a) {
    tmp = U32_LOAD(person, 0x39);
    if (tmp == 0) {
      result = 0xfffffff5u;
      goto epilogue;
    }
    tmp2 = cm_fn_00540a50(tmp, (u32)(scratch + 0x0c), 1);
    if (tmp2 != 0 && U32_LOAD(scratch, 0x0c) == 0) {
      tmp = tmp2;
    }
    tmp3 = cm_fn_0053cb80(tmp);
    if (tmp3 == person) {
      tmp3 = 0;
    } else if (tmp3 != 0) {
      goto staff_48bc00;
    }
    loop_edx = 0;
    slot = (u32 *)(tmp + 0x19f);
  staff_loop:
    if (loop_edx >= 5) {
      if (tmp3 != 0) {
        goto staff_48bc00;
      }
      result = 0xfffffff5u;
      goto epilogue;
    }
    tmp3 = U32_LOAD(slot, 0);
    loop_edx = loop_edx + 1;
    slot = slot + 1;
    if (tmp3 == person) {
      tmp3 = 0;
      goto staff_loop;
    }
    if (tmp3 == 0) {
      goto staff_loop;
    }
  staff_48bc00:
    cm_fn_0048bc00(person, tmp3);
    result = 0xfffffff5u;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x2b) {
    tmp = U32_LOAD(person, 0x39);
    tmp3 = 0;
    if (tmp == 0) {
      result = 0xfffffff5u;
      goto epilogue;
    }
    loop_edx = 0;
    slot = (u32 *)(tmp + 0x1cf);
  staff2_loop:
    if (loop_edx >= 3) {
      if (tmp3 != 0) {
        goto staff2_call;
      }
      result = 0xfffffff5u;
      goto epilogue;
    }
    tmp3 = U32_LOAD(slot, 0);
    loop_edx = loop_edx + 1;
    slot = slot + 1;
    if (tmp3 == 0) {
      goto staff2_loop;
    }
  staff2_call:
    cm_fn_007a2a50((volatile u32 *)person, (volatile u32 *)tmp3);
    result = 0xfffffff5u;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x23) {
    cm_fn_00538bc0(person);
    result = 0xfffffff5u;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 5) {
    cm_fn_008f6770(person, 0, 0xffffffffu, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x24) {
    cm_fn_005a8380(person);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 6) {
    tmp = cm_fn_008c5450(U32_LOAD(0x00de1f54, 0), person, (u32 *)(scratch + 0x0c));
    if (tmp != 0) {
      cm_fn_0053dba0(person, (u32)(scratch + 0x34), 0xc8, 1);
      arg_b = U32_LOAD(scratch, 0);
      tmp3 = U32_LOAD(scratch, 0x0c);
      tmp2 = (u32)(s32)S8_LOAD(tmp3, 0x52);
      arg_a = U32_LOAD(scratch, 4);
      fmt_r1 = cm_fn_0066f4e0((int)0x00de1f64, (char *)0x00a8b23c, tmp2, tmp2, (u32)(scratch + 0x34),
                              tmp3 + 0x38);
      fmt_r2 = cm_fn_0066f4e0((int)(scratch + 0xfc), (char *)0x00a8b224, (u32)fmt_r1);
      cm_fn_00591840((u32)(scratch + 0x38), (u32)fmt_r2, (u32)fmt_r1, 0, arg_a, arg_b, 0x3c);
      result = 0xfffffffcu;
      goto epilogue;
    }
    cm_fn_004dd0f0((int)person, (int *)0, 0, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 7) {
    cm_fn_008f8120(person, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 8) {
    cm_fn_008f8120(person, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x19) {
    cm_fn_008f8120(person, 1);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x1a) {
    cm_fn_008f8120(person, 1);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 9) {
    cm_fn_008f8630(person);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0xa) {
    cm_fn_008f4160(person, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0xb) {
    cm_fn_008f4160(person, 1);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x2f) {
    cm_fn_008f41b0(person, 1, 1);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x30) {
    cm_fn_008f41b0(person, 1, 2);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x31) {
    tmp = cm_fn_007f7920(CM_GLOBAL(u32, 0x00b74448), 1);
    tmp2 = cm_fn_007f7920(CM_GLOBAL(u32, 0x00b74448), 2);
    if (tmp == 0 || tmp2 == 0 || tmp == tmp2) {
      cm_fn_007fe600(0x00b74450, 0x0088c460u, 0x0088c660u, 1, 0, 0);
      result = 0xfffffffcu;
      goto epilogue;
    }
    tmp = person;
    tmp2 = cm_fn_007f7920(CM_GLOBAL(u32, 0x00b74448), 1);
    if (tmp2 != 0) {
      tmp = tmp2;
    }
    if (tmp == 0) {
      cm_fn_00944cff(0x00a84aacu, 0, 0, scratch + 0x2c4, scratch + 0x3c4);
      fmt1 = cm_fn_0090d130();
      cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)fmt1, (u32)(scratch + 0x2c4),
                     (u32)(scratch + 0x3c4), 0x1acu);
      cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, (int)tmp);
      CM_GLOBAL(volatile u32, 0x00b67a34) = tmp;
      result = 0xfffffffcu;
      goto epilogue;
    }
    cm_fn_007fe600(0x00b74450, 0x00876520u, 0x00889c30u, 0, 0x0088b8a0u, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0xc) {
    LOAD_BA9A6(tmp);
    cm_fn_004dd0f0((int)person, (int *)tmp, 1, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0xd) {
    LOAD_BA9A6(tmp);
    tmp2 = U32_LOAD(tmp, 0);
    if (U8_LOAD(tmp2, 0x2c) == 2) {
      cm_fn_008f2470(tmp2, U32_LOAD(tmp2, 0x24));
      result = 0xfffffffcu;
      goto epilogue;
    }
    cm_fn_008f4c70(tmp);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0xe) {
    LOAD_BA9A6(tmp);
    cm_fn_008e9350(person, tmp);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0xf) {
    tmp = U32_LOAD(scratch, 8);
    root = U32_LOAD(0x00de1f54, 0);
    tmp2 = U32_LOAD(tmp, 0x39);
    tmp3 = cm_fn_008ce990(root, person, tmp2, (u32)(scratch + 0x10), 0);
    if (tmp3 == 0) {
      arg_a = U32_LOAD(scratch, 0x10);
      tmp2 = U32_LOAD(tmp, 0x39);
      cm_fn_008f0e40(person, tmp2, arg_a, 3);
      result = 0xfffffffcu;
      goto epilogue;
    }
    cm_fn_004dd0f0((int)person, (int *)0, 1, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x10) {
    tmp = U32_LOAD(scratch, 8);
    tmp2 = U32_LOAD(tmp, 0x39);
    tmp3 = cm_fn_008ce990(U32_LOAD(0x00de1f54, 0), person, tmp2, (u32)(scratch + 0x10), 0);
    if (tmp3 == 0) {
      arg_a = U32_LOAD(scratch, 0x10);
      tmp2 = U32_LOAD(tmp, 0x39);
      cm_fn_008f0e40(person, tmp2, arg_a, 0);
      result = 0xfffffffcu;
      goto epilogue;
    }
    if (U32_LOAD(person, 0x39) != 0) {
      cm_fn_008e9350(person, 0);
      result = 0xfffffffcu;
      goto epilogue;
    }
    di_w = CM_GLOBAL(volatile u16, 0x00dd6bde);
    ax_w = CM_GLOBAL(volatile u16, 0x00b77c7a);
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x17) {
    tmp = U32_LOAD(scratch, 8);
    tmp2 = U32_LOAD(tmp, 0x39);
    tmp3 = cm_fn_008ce990(U32_LOAD(0x00de1f54, 0), person, tmp2, (u32)(scratch + 0x10), 0);
    if (tmp3 == 0) {
      arg_a = U32_LOAD(scratch, 0x10);
      tmp2 = U32_LOAD(tmp, 0x39);
      cm_fn_008f0e40(person, tmp2, arg_a, 2);
      result = 0xfffffffcu;
      goto epilogue;
    }
    cm_fn_008f8be0(person);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x16) {
    tmp = U32_LOAD(scratch, 8);
    root = U32_LOAD(0x00de1f54, 0);
    tmp2 = U32_LOAD(tmp, 0x39);
    tmp3 = cm_fn_008c7560(root, person, tmp2, 1);
    if (tmp3 != 0) {
      cm_fn_008f0e40(person, U32_LOAD(tmp, 0x39), 0x29, 1);
      result = 0xfffffffcu;
      goto epilogue;
    }
    tmp2 = U32_LOAD(tmp, 0x39);
    tmp3 = cm_fn_008ce990(U32_LOAD(0x00de1f54, 0), person, tmp2, (u32)(scratch + 0x10), 0);
    if (tmp3 == 0) {
      arg_a = U32_LOAD(scratch, 0x10);
      tmp2 = U32_LOAD(tmp, 0x39);
      cm_fn_008f0e40(person, tmp2, arg_a, 1);
      result = 0xfffffffcu;
      goto epilogue;
    }
    tmp3 = cm_fn_004cf5a0(U32_LOAD(0x00ae1050, 0), person);
    CM_GLOBAL(volatile u32, 0x00ae1080) = tmp3;
    if (tmp3 == 0) {
      arg_a = 0;
    } else {
      arg_a = U32_LOAD(tmp3, 4);
      arg_b = U32_LOAD(0x00ae23b4, 0);
      tmp2 = arg_a + arg_a * 8u;
      tmp2 = tmp2 << 4;
      tmp2 = tmp2 + arg_a;
      arg_a = arg_b + arg_a + tmp2 * 4u;
    }
    root = U32_LOAD(0x00de1f54, 0);
    tmp2 = U32_LOAD(tmp, 0x39);
    cm_fn_008d0590(root, tmp2, arg_a, person,
                   (u32)(scratch + 0x14), (u32)(scratch + 0x18), (u32)(scratch + 8),
                   (u32)(scratch + 0x0c));
    arg_b = U32_LOAD(scratch, 0x0c);
    arg_a = U32_LOAD(scratch, 8);
    date_ret = (u32 *)cm_fn_00549f70((short *)(scratch + 0x24), 1, arg_a, arg_b, 0xffffffffu);
    arg_b = U32_LOAD(scratch, 0x18);
    arg_a = U32_LOAD(scratch, 0x14);
    tmp2 = U32_LOAD(date_ret, 0);
    tmp3 = U32_LOAD(date_ret, 4);
    frame.state = 0;
    CM_GLOBAL(volatile u32, scratch + 0x1c) = tmp2;
    CM_GLOBAL(volatile u32, scratch + 0x20) = tmp3;
    date_ret = (u32 *)cm_fn_00549f70((short *)(scratch + 0x2c), 1, arg_a, arg_b, 0xffffffffu);
    cmp_cx = CM_GLOBAL(volatile u16, (u32)date_ret + 2u);
    cmp_dx = CM_GLOBAL(volatile u16, scratch + 0x1e);
    first_lo = (u16)tmp2;
    if (cmp_dx < cmp_cx) {
      arg_a = 1;
    } else if (cmp_cx < cmp_dx) {
      arg_a = 0;
    } else {
      arg_a = (s16)first_lo < CM_GLOBAL(volatile s16, date_ret);
    }
    frame.state = 0xffffffffu;
    if (arg_a != 0) {
      arg_a = U32_LOAD(scratch, 0x10);
      tmp2 = U32_LOAD(tmp, 0x39);
      cm_fn_008f0e40(person, tmp2, arg_a, 1);
      result = 0xfffffffcu;
      goto epilogue;
    }
    cm_fn_008f9690((u32 *)person);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x18) {
    cm_fn_008fbcc0((int)person);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x11) {
    LOAD_BA9A6(tmp);
    tmp2 = cm_fn_007ff010(0x00b74450, 1);
    if (tmp != tmp2) {
      if (si != 0xffffu) {
        ax_w = CM_GLOBAL(volatile u16, 0x00b77c7a);
      }
      LOAD_BA9A6(tmp);
      cm_fn_007ff270(0x00b74450, 1, (char *)tmp, 0);
      result = 0xfffffff5u;
      goto epilogue;
    }
    di_w = CM_GLOBAL(volatile u16, 0x00dd6bde);
    ax_w = CM_GLOBAL(volatile u16, 0x00b77c7a);
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x13) {
    LOAD_BA9A6(tmp);
    cm_fn_008e9550((u32 *)tmp, 1);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x1b) {
    LOAD_BA9A6(tmp);
    cm_fn_00778f60(person, tmp, 1);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x1c) {
    LOAD_BA9A6(tmp);
    cm_fn_00778f60(person, tmp, 0);
    result = 0xfffffffcu;
    goto epilogue;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x25) {
    goto copy_name_path;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx == 0x26) {
    goto copy_name_path;
  }
  RELOAD_TYPE();
  if ((u16)type_ecx != 0x29) {
    idx = (s32)S8_LOAD(scratch, 0x0c) - 1;
    if ((u32)idx > 4u) {
      goto menu_default;
    }
    jt = U32_LOAD(0x00889c14u, (u32)idx * 4u);
    if (jt == 0x00889a2fu) {
      result = cm_fn_0088b2f0(param_1);
      goto menu_after_special;
    }
    if (jt == 0x00889a3du) {
      tmp = cm_fn_007ff010(0x00b74450, 0);
      if (U32_LOAD(tmp, 0x61) != 0) {
        tmp3 = tmp == 0 ? 0 : U32_LOAD(tmp, 0);
        if (tmp == 0 || (s32)tmp3 < CM_GLOBAL(volatile s32, 0x00ae2364)) {
          if ((s16)si != (s16)-1) {
            tmp2 = cm_fn_007ff010(0x00b74450, 0xc);
            tmp2 = cm_fn_00803320(0x00b74450, tmp2);
            cm_fn_007ff270(0x00b74450, 0xb, (char *)tmp2, 0);
          }
        }
      }
      goto menu_7615;
    }
    if (jt == 0x00889a9du) {
      result = cm_fn_0088b4b0(param_1);
      goto menu_after_special;
    }
    if (jt == 0x00889b1du) {
      goto menu_7615;
    }
  menu_default:
    cm_fn_00944cff(0x00a84aacu, 0, 0, scratch + 0x1c4, scratch + 0x4c4);
    fmt1 = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)fmt1, (u32)(scratch + 0x1c4),
                   (u32)(scratch + 0x4c4), 0x339au);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    result = U32_LOAD(scratch, 0x14);
    CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
  menu_after_special:
    if (result != 0) {
      goto epilogue;
    }
  menu_7615:
    result = (u32)cm_fn_007615d0(param_1);
    if (result == 0) {
      result = cm_fn_007643d0(param_1);
    }
    goto epilogue;
  }

  club_row = (u32)((s32)(s16)ax_w + (s32)(s16)ax_w * 2) << 8;
  tmp = U32_LOAD(U32_LOAD(club_row, 0x00b74c26), 0x39);
  cm_fn_0053dba0(person, (u32)(scratch + 0x34), 0xc8, 1);
  cm_fn_0053b640(tmp, 1, (u32)(scratch + 4), (u32)(scratch + 0));
  fast_al = (int)(s8)cm_fn_007f8ff0(CM_GLOBAL(u32, 0x00b74448), person, 0);
  if ((u32)fast_al > 4u) {
    goto scout_tail;
  }
  jt = U32_LOAD(0x00889c00u, (u32)fast_al * 4u);
  if (jt == 0x00889898u) {
    tmp = cm_fn_007fe600(0x00b74450, 0x0088c100u, 0x0088c360u, 1, 0, 0);
    if (tmp != 0) {
      cm_fn_007ff270(0x00b74450, 0, (char *)U32_LOAD(person, 0), 0);
      cm_fn_007ff270(0x00b74450, 1, (char *)1, 0);
      cm_fn_007f75f0(CM_GLOBAL(u32, 0x00b74448), person, 0);
      result = 0xfffffffcu;
      goto epilogue;
    }
    goto scout_tail;
  }
  if (jt == 0x008898efu) {
    tmp = cm_fn_007fe600(0x00b74450, 0x0088c100u, 0x0088c360u, 1, 0, 0);
    if (tmp != 0) {
      cm_fn_007ff270(0x00b74450, 0, (char *)U32_LOAD(person, 0), 0);
      cm_fn_007ff270(0x00b74450, 1, (char *)0, 0);
      cm_fn_007f75f0(CM_GLOBAL(u32, 0x00b74448), person, 0);
      result = 0xfffffffcu;
      goto epilogue;
    }
    goto scout_tail;
  }
  if (jt == 0x00889946u) {
    arg_b = U32_LOAD(scratch, 0);
    arg_a = U32_LOAD(scratch, 4);
    fmt_r1 = cm_fn_0066f4e0((int)0x00de1f64, (char *)0x00a8b1e4);
    fmt_r2 = cm_fn_0066f4e0((int)(scratch + 0xfc), (char *)0x00a8b1c8, (u32)fmt_r1);
    cm_fn_00591840((u32)(scratch + 0x38), (u32)fmt_r2, (u32)fmt_r1, 0, arg_a, arg_b, 0x42);
    goto scout_tail;
  }
  if (jt == 0x008899c2u) {
    arg_b = U32_LOAD(scratch, 0);
    arg_a = U32_LOAD(scratch, 4);
    fmt_r1 = cm_fn_0066f4e0((int)0x00de1f64, (char *)0x00a8b144);
    fmt_r2 = cm_fn_0066f4e0((int)(scratch + 0xfc), (char *)0x00a8b134, (u32)fmt_r1);
    cm_fn_00591840((u32)(scratch + 0x38), (u32)fmt_r2, (u32)fmt_r1, 0, arg_a, arg_b, 0x42);
    goto scout_tail;
  }
  if (jt == 0x00889984u) {
    arg_b = U32_LOAD(scratch, 0);
    arg_a = U32_LOAD(scratch, 4);
    fmt_r1 = cm_fn_0066f4e0((int)0x00de1f64, (char *)0x00a8b16c);
    fmt_r2 = cm_fn_0066f4e0((int)(scratch + 0xfc), (char *)0x00a8b1c8, (u32)fmt_r1);
    cm_fn_00591840((u32)(scratch + 0x38), (u32)fmt_r2, (u32)fmt_r1, 0, arg_a, arg_b, 0x42);
    goto scout_tail;
  }
scout_tail:
  cm_fn_007f75f0(CM_GLOBAL(u32, 0x00b74448), person, 0);
  result = 0xfffffffcu;
  goto epilogue;

copy_name_path:
  tmp = (u32)cm_fn_00944e46(0x1a);
  tmp2 = cm_fn_007fe600(0x00b74450, 0x0088bc70u, 0x0088bee0u, 1, 0, 0);
  if (tmp2 == 0) {
    result = 0xfffffffcu;
    goto epilogue;
  }
  cm_fn_007ff270(0x00b74450, 0, (char *)person, 0);
  tmp2 = cm_fn_00600740(CM_GLOBAL(u32, 0x00b63c98), person, 0);
  if (tmp2 != 0) {
    copy_edi = (u8 *)cm_fn_006005e0(CM_GLOBAL(u32, 0x00b63c98), person, 0);
  } else {
    copy_edi = (u8 *)U32_LOAD(person, 0xc);
  }
  copy_ecx = 0xffffffffu;
  {
    u8 *scan = copy_edi;
    u32 ecx_left = 0xffffffffu;
    u8 alv;
    do {
      if (ecx_left == 0) {
        break;
      }
      alv = U8_LOAD(scan, 0);
      scan = scan + 1;
      ecx_left = ecx_left - 1;
      if (alv == 0) {
        break;
      }
    } while (1);
    copy_ecx = ~ecx_left;
    copy_esi = scan - copy_ecx;
  }
  copy_edx = copy_ecx;
  copy_edi = (u8 *)tmp;
  {
    u32 n = copy_ecx >> 2;
    u32 *d = (u32 *)copy_edi;
    u32 *s = (u32 *)copy_esi;
    while (n != 0) {
      CM_GLOBAL(volatile u32, d) = U32_LOAD(s, 0);
      d = d + 1;
      s = s + 1;
      n = n - 1;
    }
    copy_edi = (u8 *)d;
    copy_esi = (u8 *)s;
  }
  copy_ecx = copy_edx & 3u;
  while (copy_ecx != 0) {
    CM_GLOBAL(volatile u8, copy_edi) = U8_LOAD(copy_esi, 0);
    copy_edi = copy_edi + 1;
    copy_esi = copy_esi + 1;
    copy_ecx = copy_ecx - 1;
  }
  cm_fn_007ff270(0x00b74450, 1, (char *)tmp, 0);
  result = 0xfffffffcu;

epilogue:
  CM_FS(void *, 0) = frame.prev;
  return (int)result;
}
