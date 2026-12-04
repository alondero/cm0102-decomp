/* Preferred-image VA 0x007b0050, image base 0x00400000, CM0102 3.9.68.
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
/* cmre draft repairs (value-preserving casts and declarations; receivers from listing ECX): line 538: cast argument 2 of cm_fn_005e8290 to (const char *); line 537: cast argument 2 of cm_fn_00944c9f to (u32); line 537: cast argument 1 of cm_fn_00944c9f to (u32); line 536: cast assigned value to (u32); line 531: cast argument 1 of cm_fn_00944cff to (u32); line 507: cast argument 2 of cm_fn_00417c10 to (u32 *); line 507: cast argument 1 of cm_fn_00417c10 to (u32 *); line 506: cast argument 2 of cm_fn_00417c10 to (u32 *); line 506: cast argument 1 of cm_fn_00417c10 to (u32 *); line 477: cast argument 2 of cm_fn_00417c10 to (u32 *); line 477: cast argument 1 of cm_fn_00417c10 to (u32 *); line 476: cast argument 2 of cm_fn_00417c10 to (u32 *); line 476: cast argument 1 of cm_fn_00417c10 to (u32 *); line 402: cast argument 2 of cm_fn_00417c10 to (u32 *); line 402: cast argument 1 of cm_fn_00417c10 to (u32 *); line 401: cast argument 2 of cm_fn_00417c10 to (u32 *); line 401: cast argument 1 of cm_fn_00417c10 to (u32 *); line 387: cast argument 2 of cm_fn_005e8290 to (const char *); line 386: cast argument 2 of cm_fn_00944c9f to (u32); line 386: cast argument 1 of cm_fn_00944c9f to (u32); line 385: cast assigned value to (u32); line 300: cast argument 1 of cm_fn_00417c10 to (u32 *); line 299: cast argument 2 of cm_fn_007e4920 to (u32); line 292: cast argument 3 of cm_fn_00846920 to (u32 *); line 221: cast argument 1 of cm_fn_007a7eb0 to (s32 *); line 173: cast assigned value to (u32); line 172: cast argument 2 of cm_fn_0054c770 to (u32 *); line 172: cast argument 1 of cm_fn */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define CONCAT44(a, b) ((unsigned long long)(((unsigned long long)(u32)(a) << 32) | (unsigned long long)(u32)(b)))
#define SUB84(v, off) ((u32)((v) >> (8 * (off))))
#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae2364 CM_GLOBAL(volatile s32, 0x00ae2364)
#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c90 CM_GLOBAL(u32, 0x00ae2c90)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00ae1050 CM_GLOBAL(u32, 0x00ae1050)
#define DAT_00ae2a58 CM_GLOBAL(u32, 0x00ae2a58)
#define DAT_00b7433c CM_GLOBAL(u32, 0x00b7433c)
#define DAT_00b7434c CM_GLOBAL(u32, 0x00b7434c)
#define DAT_00de1f54 CM_GLOBAL(u32, 0x00de1f54)
#define D_0968978 CM_GLOBAL(double, 0x00968978)
#define D_09689c0 CM_GLOBAL(double, 0x009689c0)
#define D_09689b8 CM_GLOBAL(double, 0x009689b8)
#define D_0969040 CM_GLOBAL(double, 0x00969040)
#define D_09689d0 CM_GLOBAL(double, 0x009689d0)
#define D_0969520 CM_GLOBAL(double, 0x00969520)
#define D_09689d8 CM_GLOBAL(double, 0x009689d8)
#define D_0968e48 CM_GLOBAL(double, 0x00968e48)
#define D_09689b0 CM_GLOBAL(double, 0x009689b0)
#define D_0968e40 CM_GLOBAL(double, 0x00968e40)
#define D_0968e58 CM_GLOBAL(double, 0x00968e58)
#define D_0968e38 CM_GLOBAL(double, 0x00968e38)
#define LAB_007bce50 CM_GLOBAL(u8, 0x007bce50)
#define LAB_007bce80 CM_GLOBAL(u8, 0x007bce80)
#define LAB_007bceb0 CM_GLOBAL(u8, 0x007bceb0)
#define LAB_0095f412 CM_GLOBAL(u8, 0x0095f412)
#define _DAT_00ae1080 CM_GLOBAL(volatile u32, 0x00ae1080)
#define s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a701b0 ((char *)0x00a701b0)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* cm_fn_00417c10 is thiscall: the object the original loads into the
   receiver register before each call is passed as the first argument. */
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
/* cm_fn_004cf5a0 is thiscall: the receiver is the first argument, the global
   list the original loads into the receiver register before the call. */
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern u32 CM_CDECL cm_fn_005407e0(u32 first, u32 second, u32 mode);
/* cm_fn_0054a110 is fastcall: its single argument arrives in the receiver
   register, which the original points at one of the two scratch slots. */
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
/* cm_fn_0054c5b0 is thiscall: the receiver is the first argument, the global
   date object the original loads into the receiver register. */
extern /* WARNING: Removing unreachable block (ram,0x0054c6f0) */ /* WARNING: Removing unreachable block (ram,0x0054c67d) */ /* WARNING: Removing unreachable block (ram,0x0054c690) */ /* WARNING: Removing unreachable block (ram,0x0054c703) */ void CM_THISCALL cm_fn_0054c5b0(short *param_1,u32 *param_2,int param_3);
/* cm_fn_0054c770 is thiscall: the receiver is the first argument, the global
   date object the original loads into the receiver register. */
extern /* WARNING: Removing unreachable block (ram,0x0054c861) */ /* WARNING: Removing unreachable block (ram,0x0054c7ee) */ /* WARNING: Removing unreachable block (ram,0x0054c801) */ /* WARNING: Removing unreachable block (ram,0x0054c874) */ u32 CM_THISCALL cm_fn_0054c770(short *param_1,u32 *param_2,u8 param_3);
extern void cm_fn_005a8f60(void);
/* cm_fn_005acbe0 is thiscall: the receiver is the first argument, taken from
   the global the original loads into the receiver register. */
/* The two date pushes at 0x007b029f and 0x007b02a0 are full DWORDs;
   0x007b026d and 0x007b028c replace only their low words. */
extern u32 CM_THISCALL cm_fn_005acbe0(u32 self, u32 first_day, u32 first_year, u32 last_day, u32 last_year, u32 club_arg, u32 output_arg, u32 key_arg, u32 filter_arg, u32 side_arg);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
/* cm_fn_0068d020 is thiscall: the receiver is the first argument, the local
   date record the original loads into the receiver register. */
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
/* cm_fn_0068d040 is thiscall: the receiver is the first argument, the local
   date record the original loads into the receiver register. */
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
/* cm_fn_0068d1b0 is thiscall: the receiver is the first argument, the local
   date record the original loads into the receiver register. */
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_CDECL cm_fn_006e2f20(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16);
/* cm_fn_00795750 is thiscall: the receiver is the first argument, taken from
   the global the original loads into the receiver register. */
extern u32 CM_THISCALL cm_fn_00795750(u32 self, u32 date, u32 key);
extern u8 CM_THISCALL cm_fn_007a7eb0(u32 self, s32 *param_1);
extern u32 CM_CDECL cm_fn_007bca90(volatile u32 arg1,u32 output,volatile u32 arg3);
extern u32 CM_CDECL cm_fn_007e4920(u32 source, u32 destination);
/* cm_fn_00846920 is thiscall: the receiver is the first argument, taken from
   the field the original loads into the receiver register. */
extern long double CM_THISCALL cm_fn_00846920(u32 self, u32 *param_1, u32 *param_2, s32 param_3, u8 param_4, u8 param_5, u32 *param_6);
/* cm_fn_008cca10 is thiscall: the receiver is the first argument, the global
   the original loads into the receiver register. */
extern u32 CM_THISCALL cm_fn_008cca10(u32 self,u32 record,u32 output);
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern void CM_CDECL cm_fn_00945333(u32 base, u32 count, u32 width, u32 compare);
extern unsigned long long cm_fn_00945667(u32 arg8,u32 argC);
extern void cm_fn_00945934(u32 param_1) __attribute__((noreturn));
struct cm_seh_frame { void * volatile prev; volatile u32 handler; volatile u32 state; };

u32 CM_THISCALL cm_fn_007b0050(volatile s32 *param_1)

{
  s8 cVar1;
  u16 uVar2;
  double dVar3;
  double dVar4;
  s8 cVar6;
  short sVar7;
  int iVar8;
  int iVar10;
  int iVar11;
  int iVar12;
  u32 *puVar13;
  u32 *piVar14;
  s8 cVar15;
  u32 *puVar16;
  u32 *puVar17;
  long double fVar18;
  u8 *puVar19;
  u8 *puVar20;
  u32 uVar21;
  int local_298;
  int local_294;
  u32 candidate_attributes;
  volatile double first_score;
  int local_284;
  u32 candidate;
  volatile double scaled_threshold;
  u32 *local_278;
  u32 local_274;
  int local_270;
  u32 *opponent;
  u8 scratch[0x2a0] __attribute__((aligned(4)));
#define LOCAL(off) (scratch + (off))
#define L32(off) CM_GLOBAL(volatile u32, LOCAL(off))
#define L8(off) CM_GLOBAL(volatile u8, LOCAL(off))
#define OBJ32(off) CM_GLOBAL(volatile u32, (u32)param_1 + (off))
#define local_22b L8(0x81)
#define local_22a L8(0x82)
  int local_224;
  int local_220;
#define local_264 CM_GLOBAL(volatile s16, LOCAL(0x48))
#define local_244 LOCAL(0x68)
#define local_23c LOCAL(0x70)
#define local_21c LOCAL(0x90)
#define local_214 LOCAL(0x98)
#define local_20c LOCAL(0xa0)
#define local_10c LOCAL(0x1a0)
  volatile struct cm_seh_frame seh;
  
  seh.state = 0xffffffff;
  seh.handler = 0x95f412;
  seh.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = (void *)&seh;
  cm_fn_0054a110((u16 *)local_244);
  seh.state = 0;
  cm_fn_0054a110((u16 *)local_23c);
  seh.state = 1;
  L32(0x40) = 0;
  opponent = (u32 *)0x0;
  iVar8 = param_1[0x60];
  local_274 = 0;
  if (iVar8 >= 0) {
    u32 third = param_1[0x5f];
    u32 second = param_1[0x5e];
    u32 first = param_1[0x5d];
    u32 address = DAT_00ae23bc + (u32)iVar8 * 0x6e;
    if (cm_fn_0053e990(address, first, second, third, (u32)(param_1 + 0x61))) {
      u32 index = (u32)param_1[0x60];
      local_274 = DAT_00ae23bc + index * 0x6e;
    }
  }
  if (local_274 == 0) {
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a701b0),0,0,local_10c,local_20c);
    puVar20 = local_20c;
    puVar19 = local_10c;
    uVar21 = 0x4bc;
  }
  else {
    puVar17 = *(u32 **)(local_274 + 0x39);
    local_278 = puVar17;
    if (puVar17 != (u32 *)0x0) {
      local_270 = cm_fn_007bca90((u32)puVar17,0,0);
      if (local_270 < 0x6d6) {
        local_270 = 0x6d6;
      }
      else if (35000 < local_270) {
        local_270 = 35000;
      }
      u32 old_results = CM_GLOBAL(volatile u32, (u32)param_1 + 0x1ee);
      if (old_results != 0) {
        cm_fn_009452ca(old_results);
        *(u32 *)((int)param_1 + 0x1ee) = 0;
      }
      CM_GLOBAL(volatile u32, (u32)param_1 + 0x1f2) = 0;
      CM_GLOBAL(volatile u32, (u32)param_1 + 0x1f6) = 0;
      param_1[0xa9] = 0;
      puVar16 = (u32 *)((u32)param_1 + 0x1c6);
      for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(volatile u32 *)puVar16 = 0x7fffffff;
        puVar16 = puVar16 + 1;
      }
      local_220 = 0;
      local_224 = 0;
      if (*(int *)((int)param_1 + 0x19d) != 0) {
        cm_fn_0068d020((u32)(u32)&local_264);
        *(volatile u8 *)&seh.state = 2;
        cm_fn_0054c5b0((short *)0xae2c90, (u32 *)LOCAL(0x20), 1);
        *(volatile u8 *)&seh.state = 3;
        iVar8 = cm_fn_0054c770((short *)0xae2c90, (u32 *)LOCAL(0x2c), 8);
        uVar2 = *(u16 *)(iVar8 + 2);
        *(volatile u8 *)&seh.state = 4;
        u32 date = cm_fn_0054c770((short *)0xae2c90, (u32 *)LOCAL(0x40), 8);
        u32 club_id = *(volatile u32 *)puVar17;
        u32 last_day = (date & 0xffff0000u) | CM_GLOBAL(volatile u16, date);
        uVar21 = L32(0x20);
        u32 first_year = L32(0x22);
        u32 manager = DAT_00ae2a58;
        *(volatile u8 *)&seh.state = 5;
        cm_fn_005acbe0(manager,uVar21,first_year,last_day,uVar2,club_id,(u32)&local_264,0xffffffff,0xfffffffe,
                     1);
        *(volatile u8 *)&seh.state = 3;
        if (local_264 != 0) {
          L32(0x52) = L32(0x4a);
          iVar8 = cm_fn_0068d1b0((u32)(u32)&local_264);
          while (iVar8 != 0) {
            if (*(char *)(iVar8 + 0x43) == -1) {
              opponent = *(u32 **)(iVar8 + 0x1c);
              if (opponent == puVar17) {
                opponent = *(u32 **)(iVar8 + 0x20);
              }
              if (opponent != (u32 *)0x0) {
                *(u32 *)((u32)param_1 + 0x1a1) = *opponent;
                *(volatile u8 *)&seh.state = 1;
                cm_fn_0068d040((u32)(u32)&local_264);
                goto LAB_007b033d;
              }
              break;
            }
            iVar8 = cm_fn_0068d1b0((u32)(u32)&local_264);
          }
        }
        *(volatile u8 *)&seh.state = 1;
        cm_fn_0068d040((u32)(u32)&local_264);
        CM_FS(void *, 0) = seh.prev;
        return 0;
      }
LAB_007b033d:
      local_284 = 0;
      if (0 < DAT_00ae2364) {
        do {
          puVar16 = opponent;
          u32 list = DAT_00ae1050;
          iVar8 = DAT_00ae23bc + (u32)local_284 * 0x6e;
          candidate = (u32)iVar8;
          u32 entry = cm_fn_004cf5a0(list, (u32)iVar8);
          _DAT_00ae1080 = entry;
          if (entry == 0) {
            puVar13 = (u32 *)0x0;
          }
          else {
            u32 index = CM_GLOBAL(volatile u32, entry + 4);
            puVar13 = (u32 *)(DAT_00ae23b4 + index * 0x245);
          }
          cVar6 = *(char *)(iVar8 + 0x3d);
          if ((((cVar6 == '\v') || (cVar6 == '\x0f')) || ((cVar6 == '\f' || (cVar6 == '\r')))) &&
             (puVar13 != puVar17)) {
            candidate_attributes = CM_GLOBAL(volatile u32, (u32)iVar8 + 0x61);
            if (((candidate_attributes != 0) && (cVar6 = cm_fn_007a7eb0(DAT_00b7434c,(s32 *)(iVar8)), cVar6 == '\0')) &&
               (((*(char *)(iVar8 + 0x3d) != '\x10' && (iVar10 = cm_fn_008cca10(DAT_00de1f54,iVar8,0), iVar10 == 0)
                 ) && ((puVar16 == (u32 *)0x0 || (*(u32 **)(iVar8 + 0x39) == puVar16))
                      )))) {
               iVar10 = candidate;
               u32 attributes = CM_GLOBAL(volatile u32, (u32)iVar10 + 0x61);
               u8 first_sum = CM_GLOBAL(volatile u8, attributes + 0x36);
               first_sum += CM_GLOBAL(volatile u8, attributes + 0x1b);
               u8 other = CM_GLOBAL(volatile u8, attributes + 0x3f);
               u8 second_sum = CM_GLOBAL(volatile u8, attributes + 0x44);
               cVar6 = (s8)first_sum;
               second_sum += other;
               second_sum += CM_GLOBAL(volatile u8, attributes + 0x3d);
               other = CM_GLOBAL(volatile u8, attributes + 0x3c);
               u8 last = CM_GLOBAL(volatile u8, attributes + 0x2e);
               cVar15 = (s8)(second_sum + other + last);
              iVar8 = cm_fn_0090cfc0(500);
              iVar11 = cm_fn_0090cfc0(500);
               local_294 = cm_fn_006e2f20(iVar10,candidate_attributes,0,0,0x1e82,0,0,local_274,0xffffffff,0
                                       ,0,0,0,0,0,0x1f4);
               local_294 = (s32)((u32)iVar8 - (u32)iVar11 + (u32)local_294);
              if ((('K' < cVar15) && ('\x1e' < cVar6)) ||
                 ((('A' < cVar15 && ('\x18' < cVar6)) || (('2' < cVar15 && ('\x18' < cVar6)))))) {
                long double t;
                if (('K' < cVar15) && ('\x1e' < cVar6))
                  t = (long double)local_294 * D_0968978;
                else if (('A' < cVar15) && ('\x18' < cVar6))
                  t = (long double)local_294 * D_09689c0;
                else
                  t = (long double)local_294 * D_09689b8;
                 local_294 = (s32)(long long)t; /* Conversion at 0x007b04ca. */
              }
              if ((cVar6 < '\x0f') || (cVar6 < '\x14')) {
                long double t = (long double)local_294 * ((cVar6 < '\x0f') ? D_0969040 : D_09689d0);
                 local_294 = (s32)(long long)t; /* Conversion at 0x007b04f7. */
              }
              if ((cVar15 < '\x19') || (cVar15 < '(')) {
                long double t = (long double)local_294 * ((cVar15 < '\x19') ? D_0969520 : D_09689d0);
                 local_294 = (s32)(long long)t; /* Conversion at 0x007b0522. */
              }
              cVar1 = *(char *)(iVar10 + 0x18);
              if ('\"' < cVar1) {
                long double t = (long double)local_294 * D_0969520;
                 local_294 = (s32)(long long)t; /* Conversion at 0x007b0542. */
              }
              if (cVar1 < '\x19') {
                iVar8 = cm_fn_0090cfc0(500);
                iVar10 = cm_fn_0090cfc0(500);
                 local_298 = cm_fn_006e2f20(candidate,candidate_attributes,0,0,0x1f00,0,0,local_274,
                                         0xffffffff,0,0,0,0,0,0,0x1f4);
                 local_298 = (s32)((u32)iVar8 - (u32)iVar10 + (u32)local_298);
                if (*(int *)((int)param_1 + 0x199) != 0) {
                   s32 value = CM_GLOBAL(volatile s16, candidate_attributes + 7);
                   local_298 = (s32)(((u32)local_298 + (u32)(value * 100)) * 2u) / 3;
                  if ((local_294 < 0x1482) ||
                      ((local_294 < 7000 && (0x13 < CM_GLOBAL(volatile s8, candidate + 0x18))))) {
                    long double t;
                    if (local_294 < 0x1482)
                      t = (long double)local_298 * D_0969520;
                    else
                      t = (long double)local_298 * D_09689d8;
                     local_298 = (s32)(long long)t; /* Conversion at 0x007b0609. */
                  }
                }
                if ((cVar6 < '\x0f') || (cVar6 < '\x18')) {
                  long double t = (long double)local_298 * ((cVar6 < '\x0f') ? D_0969040 : D_09689d0);
                   local_298 = (s32)(long long)t; /* Conversion at 0x007b0636. */
                }
                if ((cVar15 < '\x1e') || (cVar15 < '-')) {
                  long double t = (long double)local_298 * ((cVar15 < '\x1e') ? D_0969040 : D_09689d8);
                   local_298 = (s32)(long long)t; /* Conversion at 0x007b0661. */
                }
                if ((cVar15 < 'L') || (cVar6 < '\x1f')) {
                  if ((cVar15 < 'B') || (cVar6 < '\x19')) {
                    if (('2' < cVar15) && ('\x18' < cVar6)) {
                      long double t = (long double)local_298 * D_09689b8;
                       local_298 = (s32)(long long)t; /* Conversion at 0x007b06bb. */
                    }
                  }
                  else {
                    long double t = (long double)local_298 * D_09689c0;
                     local_298 = (s32)(long long)t; /* Conversion at 0x007b069f. */
                  }
                }
                else {
                  long double t = (long double)local_298 * D_0968978;
                   local_298 = (s32)(long long)t; /* Conversion at 0x007b0683. */
                }
              }
              else {
                local_298 = 0;
              }
              if ((*(int *)((int)param_1 + 0x199) != 0) && ('\x18' < cVar1)) {
                local_294 = 0;
                local_298 = 0;
              }
              if (opponent == (u32 *)0x0) {
                 long double threshold = (long double)local_270 * D_0968e48;
                 if ((long double)local_294 > threshold || (long double)local_298 > threshold) {
                   fVar18 = cm_fn_00846920(CM_GLOBAL(volatile u32, DAT_00de1f54 + 0x856),(u32 *)candidate,local_278,1,0,1,(u32 *)0);
                   if (fVar18 >= (long double)D_0968e58) goto LAB_007b0751;
                }
              }
              else {
LAB_007b0751:
                uVar21 = candidate;
                cm_fn_007e4920(candidate,(u32)LOCAL(0x58));
                cm_fn_00417c10((u32 *)local_23c,(u32 *)local_214,(u16 *)&DAT_00ae2c90);
                L8(0x78) = 1;
                L32(0x79) = (u32)local_294;
                L32(0x7d) = (u32)local_298;
                u32 index = (u32)*param_1;
                u32 date = DAT_00ae23bc + index * 0x6e;
                iVar8 = cm_fn_00795750(DAT_00b7433c,date,uVar21);
                if (iVar8 == 0) {
                  L8(0x84) = 0xff;
                }
                else {
                  L8(0x84) = *(u8 *)(iVar8 + 0x113);
                }
                first_score = (double)local_294;
                dVar3 = (double)local_270;
                scaled_threshold = (double)((long double)dVar3 * D_0968978);
                if ((!(first_score > scaled_threshold)) ||
                   (local_294 <= *(short *)(local_278 + 0x20) * 2 + 0x31ce)) {
                   if ((!(first_score > dVar3)) ||
                     (local_294 <= *(short *)(local_278 + 0x20) * 2 + 0x29fe)) {
                     if ((long double)first_score <= (long double)dVar3 * D_09689b0) {
                       if ((long double)first_score <= (long double)dVar3 * D_0968e40) {
                         if ((long double)first_score <= (long double)dVar3 * D_0968e48) {
                          local_22b = '\0';
                        }
                        else {
                          local_22b = '\x01';
                        }
                      }
                      else {
                        local_22b = '\x02';
                      }
                    }
                    else {
                      local_22b = '\x03';
                    }
                  }
                  else {
                    local_22b = '\x04';
                  }
                }
                else {
                  local_22b = '\x05';
                }
                dVar4 = (double)local_298;
                if ((!(dVar4 > scaled_threshold)) || (local_298 <= *(short *)(local_278 + 0x20) * 2 + 0x31ce)
                   ) {
                  if ((dVar4 <= dVar3) || (local_298 <= *(short *)(local_278 + 0x20) * 2 + 0x2904))
                  {
                     if (!((long double)dVar4 > (long double)dVar3 * D_09689b0)) {
                       if (!((long double)dVar4 > (long double)dVar3 * D_0968e40)) {
                         if (!((long double)dVar4 > (long double)dVar3 * D_0968e48)) {
                          local_22a = '\0';
                        }
                        else {
                          local_22a = '\x01';
                        }
                      }
                      else {
                        local_22a = '\x02';
                      }
                    }
                    else {
                      local_22a = '\x03';
                    }
                  }
                  else {
                    local_22a = '\x04';
                  }
                }
                else {
                  local_22a = '\x05';
                }
                if (local_22b != '\0') {
                  local_220 = local_220 + 1;
                }
                if (local_22a != '\0') {
                  local_224 = local_224 + 1;
                }
                u32 capacity = OBJ32(0x1f2);
                if (OBJ32(0x1f6) == capacity) {
                  u32 base = OBJ32(0x1ee);
                  capacity += 0xfa;
                  OBJ32(0x1f2) = capacity;
                  iVar8 = (u32)cm_fn_00945667(base, capacity * 0x2d);
                  OBJ32(0x1ee) = iVar8;
                  if (iVar8 == 0) {
                    cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a701b0,0,0,local_20c,local_10c
                                );
                    {
                      u32 retVal = (u32)cm_fn_0090d130();
                      cm_fn_00944c9f((u32)&DAT_00ae24d0,(u32)s_v_s__s__s__d_009870e8,retVal,(u32)local_20c,(u32)local_10c,0x60c);
                    }
                    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                    DAT_00b67a34 = 0;
                    cm_fn_005cc7d0();
                    cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
                    cm_fn_00945934(0xffffffff);
                  }
                }
                u32 result_index = OBJ32(0x1f6);
                puVar17 = (u32 *)(OBJ32(0x1ee) + result_index * 0x2d);
                *puVar17 = L32(0x58);
                puVar17[1] = L32(0x5c);
                puVar17[2] = L32(0x60);
                puVar17[3] = L32(0x64);
                cm_fn_00417c10((u32 *)(puVar17 + 4),(u32 *)(local_21c),(u16 *)(local_244));
                cm_fn_00417c10((u32 *)(puVar17 + 6),(u32 *)(&local_264),(u16 *)(local_23c));
                *(u8 *)(puVar17 + 8) = L8(0x78);
                *(u32 *)((u32)puVar17 + 0x21) = L32(0x79);
                *(u32 *)((u32)puVar17 + 0x25) = L32(0x7d);
                *(u8 *)((u32)puVar17 + 0x29) = L8(0x81);
                *(u8 *)((u32)puVar17 + 0x2a) = L8(0x82);
                *(u8 *)((u32)puVar17 + 0x2b) = L8(0x83);
                *(u8 *)(puVar17 + 0xb) = L8(0x84);
                OBJ32(0x1f6) = OBJ32(0x1f6) + 1;
              }
            }
          }
          local_284 = local_284 + 1;
          puVar17 = local_278;
        } while (local_284 < DAT_00ae2364);
      }
      u32 count = OBJ32(0x1f6);
      if (count != 0) {
        cm_fn_00945333(OBJ32(0x1ee),count,0x2d,(u32)&LAB_007bce80);
        count = OBJ32(0x1f6);
        cm_fn_00945333(OBJ32(0x1ee),count,0x2d,(u32)&LAB_007bceb0);
        iVar8 = 0;
        local_284 = 0;
        if (0 < (s32)OBJ32(0x1f6)) {
          do {
             iVar12 = (u32)iVar8 + OBJ32(0x1ee);
             u32 index = CM_GLOBAL(volatile u32, (u32)iVar12 + 0xc);
             iVar10 = DAT_00ae23bc + index * 0x6e;
             iVar11 = CM_GLOBAL(volatile u32, (u32)iVar10 + 0x39);
             if ((iVar11 == 0) || (piVar14 = (u32 *)CM_GLOBAL(volatile u32, (u32)iVar11 + 0x53), piVar14 == 0)) {
               piVar14 = (u32 *)CM_GLOBAL(volatile u32, (u32)iVar10 + 0x1a);
             }
             u32 keep = 0;
             s32 id = (s32)OBJ32(0x18c);
             if ((id < 0) || (piVar14 == 0) || (*(volatile u32 *)piVar14 != (u32)id)) {
               s8 code = CM_GLOBAL(volatile s8, (u32)param_1 + 0x194);
               if ((code >= 0) && (piVar14 != 0) &&
                  (CM_GLOBAL(volatile s8, (u32)piVar14 + 0x76) == code)) {
                 keep = 1;
                 goto LAB_007b0bef;
               }
               if (((OBJ32(0x199) != 0) && (CM_GLOBAL(volatile s8, (u32)iVar10 + 0x18) < 0x14)) &&
                  ((((piVar14 != 0 &&
                     (*(char *)((int)piVar14 + 0x76) ==
                     *(char *)(*(int *)((int)local_278 + 0x53) + 0x76))) ||
                   (0x8235 < *(int *)(iVar12 + 0x25))) &&
                  ((iVar11 == 0 ||
                    (fVar18 = (long double)cm_fn_00846920(*(u32 *)(DAT_00de1f54 + 0x856),(u32 *)iVar10,local_278,0,0,5,(u32 *)0), fVar18 >= (long double)D_0968e38
                   )))))) {
                 keep = 1;
                goto LAB_007b0bef;
              }
            }
            else {
               keep = 1;
LAB_007b0bef:
               if ((piVar14 == (u32 *)CM_GLOBAL(volatile u32, (u32)local_278 + 0x53)) &&
                 (sVar7 = cm_fn_005407e0(iVar10,local_274,0), 3999 < sVar7)) {
                 keep = 0;
              }
            }
             if (opponent == 0 && keep == 0) {
               u32 size = OBJ32(0x1f6);
               iVar12 = OBJ32(0x1ee);
               iVar11 = (u32)iVar12 + size * 0x2d - 0x2d;
               *(u32 *)(iVar8 + iVar12) = *(u32 *)iVar11;
              *(u32 *)(iVar8 + 4 + iVar12) = *(u32 *)(iVar11 + 4);
              *(u32 *)(iVar8 + 8 + iVar12) = *(u32 *)(iVar11 + 8);
              *(u32 *)(iVar8 + 0xc + iVar12) = *(u32 *)(iVar11 + 0xc);
              cm_fn_00417c10((u32 *)(iVar12 + iVar8 + 0x10),(u32 *)(&local_264),(u16 *)(iVar11 + 0x10));
              cm_fn_00417c10((u32 *)(iVar12 + iVar8 + 0x18),(u32 *)(local_21c),(u16 *)(iVar11 + 0x18));
              *(u8 *)(iVar8 + 0x20 + iVar12) = *(u8 *)(iVar11 + 0x20);
              *(u32 *)(iVar8 + 0x21 + iVar12) = *(u32 *)(iVar11 + 0x21);
              *(u32 *)(iVar8 + 0x25 + iVar12) = *(u32 *)(iVar11 + 0x25);
              *(u8 *)(iVar8 + 0x29 + iVar12) = *(u8 *)(iVar11 + 0x29);
              *(u8 *)(iVar8 + 0x2a + iVar12) = *(u8 *)(iVar11 + 0x2a);
              *(u8 *)(iVar8 + 0x2b + iVar12) = *(u8 *)(iVar11 + 0x2b);
              *(u8 *)(iVar8 + 0x2c + iVar12) = *(u8 *)(iVar11 + 0x2c);
              local_284 = local_284 + -1;
               OBJ32(0x1f6) = OBJ32(0x1f6) - 1;
              iVar8 = iVar8 + -0x2d;
            }
            local_284 = local_284 + 1;
            iVar8 = iVar8 + 0x2d;
           } while (local_284 < (s32)OBJ32(0x1f6));
        }
         u32 data = CM_GLOBAL(volatile u32, local_274 + 0x69);
         s32 third = CM_GLOBAL(volatile s16, data + 4) / 3;
         s32 bound = third + 0x14 + CM_GLOBAL(volatile s8, local_274 + 0x5b) * 2;
         s32 limit = (s32)((u32)cm_fn_0090cfc0(bound) + 0x32);
         count = OBJ32(0x1f6);
         while (limit < (s32)count) {
           u32 index = (u32)cm_fn_0090cfc0(OBJ32(0x1f6));
           u32 size = OBJ32(0x1f6);
           u32 base = OBJ32(0x1ee);
           puVar17 = (u32 *)(base + index * 0x2d);
           iVar11 = base + size * 0x2d - 0x2d;
           *puVar17 = *(u32 *)iVar11;
          puVar17[1] = *(u32 *)(iVar11 + 4);
          puVar17[2] = *(u32 *)(iVar11 + 8);
          puVar17[3] = *(u32 *)(iVar11 + 0xc);
          cm_fn_00417c10((u32 *)(puVar17 + 4),(u32 *)(&local_264),(u16 *)(iVar11 + 0x10));
          cm_fn_00417c10((u32 *)(puVar17 + 6),(u32 *)(local_21c),(u16 *)(iVar11 + 0x18));
          *(u8 *)(puVar17 + 8) = *(u8 *)(iVar11 + 0x20);
          *(u32 *)((int)puVar17 + 0x21) = *(u32 *)(iVar11 + 0x21);
          *(u32 *)((int)puVar17 + 0x25) = *(u32 *)(iVar11 + 0x25);
          *(u8 *)((int)puVar17 + 0x29) = *(u8 *)(iVar11 + 0x29);
          *(u8 *)((int)puVar17 + 0x2a) = *(u8 *)(iVar11 + 0x2a);
          *(u8 *)((int)puVar17 + 0x2b) = *(u8 *)(iVar11 + 0x2b);
          *(u8 *)(puVar17 + 0xb) = *(u8 *)(iVar11 + 0x2c);
           count = OBJ32(0x1f6) - 1;
           OBJ32(0x1f6) = count;
        }
         count = OBJ32(0x1f6);
         if (count == 0) {
           cm_fn_009452ca(OBJ32(0x1ee));
           OBJ32(0x1ee) = 0;
           OBJ32(0x1f2) = 0;
        }
        else {
           cm_fn_00945333(OBJ32(0x1ee),count,0x2d,(u32)&LAB_007bce50);
        }
      }
      CM_FS(void *, 0) = seh.prev;
      return 1;
    }
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_pl_00a701b0),0,0,local_20c,local_10c);
    puVar20 = local_10c;
    puVar19 = local_20c;
    uVar21 = 0x4c6;
  }
  {
    u32 retVal = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0,(u32)s_v_s__s__s__d_009870e8,retVal,(u32)puVar19,(u32)puVar20,uVar21);
  }
  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
  DAT_00b67a34 = 0;
  CM_FS(void *, 0) = seh.prev;
  return 0;
}
