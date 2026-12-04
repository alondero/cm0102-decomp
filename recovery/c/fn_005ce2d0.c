/* Reconstructed C for preferred-image VA 0x005ce2d0 (FUN_005ce2d0), image base 0x00400000,
   CM0102 3.9.68 primary binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"
#include "cmre_x87.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0
#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))
#define CONCAT31(a, b) ((u32)(((u32)(u32)(a) << 8) | (u32)(u8)(b)))
#define SBORROW1(a, b) ((u8)((((u8)(a) ^ (u8)(b)) & ((u8)(a) ^ (u8)((u8)(a) - (u8)(b)))) >> (8 - 1)))
#define ExceptionList CM_FS(void *, 0)
#define DAT_009cd21c CM_GLOBAL(u16, 0x009cd21c)
#define DAT_009cd236 CM_GLOBAL(char, 0x009cd236)
#define DAT_009cfa10 CM_GLOBAL(int, 0x009cfa10)
#define DAT_00adadfc CM_GLOBAL(int, 0x00adadfc)
#define DAT_00ae2364 CM_GLOBAL(int, 0x00ae2364)
#define DAT_00ae236c CM_GLOBAL(int, 0x00ae236c)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(u32 *, 0x00ae23bc)
#define DAT_00ae23c4 CM_GLOBAL(int, 0x00ae23c4)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2a30 CM_GLOBAL(int, 0x00ae2a30)
#define DAT_00ae2c90 CM_GLOBAL(u32, 0x00ae2c90)
#define DATE_YEAR CM_GLOBAL(u16, 0x00ae2c92)
#define DAT_00ae2c94 CM_GLOBAL(u32, 0x00ae2c94)
#define DAT_00ae2d0c CM_GLOBAL(int, 0x00ae2d0c)
#define DAT_00ae2d14 CM_GLOBAL(int, 0x00ae2d14)
#define DAT_00ae2d20 CM_GLOBAL(void *, 0x00ae2d20)
#define DAT_00ae2d24 CM_GLOBAL(void *, 0x00ae2d24)
#define DAT_00b63d28 CM_GLOBAL(int, 0x00b63d28)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b74350 CM_GLOBAL(int, 0x00b74350)
#define LAB_005d6200 CM_GLOBAL(u8, 0x005d6200)
#define LAB_005d6220 CM_GLOBAL(u8, 0x005d6220)
#define LAB_0095a487 CM_GLOBAL(u8, 0x0095a487)
#define _DAT_00ae1080 CM_GLOBAL(u32, 0x00ae1080)
#define s_E__dev_CM3_cm3_00_01_cm3_code_ga_009cd2a4 ((char *)0x009cd2a4)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern u8 CM_THISCALL cm_fn_00418f60(u8 *self, u32 *index_pointer, u32 second_arg);
extern void CM_THISCALL cm_fn_00419840(u32 self,volatile u32 person_arg, volatile u32 other_arg,volatile u32 mode_arg);
extern void CM_THISCALL cm_fn_0041add0(u32 *self, u32 *param_1, u32 *param_2);
extern u32 CM_THISCALL cm_fn_0048f340(void *self, volatile u32 *out);
extern u32 CM_THISCALL cm_fn_004a4850(u32 self, u32 target);
extern u8 CM_STDCALL cm_fn_004ca470(u32 param_1,u32 param_2);
extern u32 CM_THISCALL cm_fn_004cc9e0(u32 self, volatile u32 first, volatile u32 second);
extern u32 CM_THISCALL cm_fn_004cda70(u32 self, u32 p1, u32 p2, u32 p3, s32 p4, double p5, u8 p6);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern u32 CM_THISCALL cm_fn_004cf6d0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004d0c60(u32 self,u32 person,u32 club,u32 mode,u32 rating,u32 unused);
extern void CM_STDCALL cm_fn_004d9840(u32 arg);
extern void CM_STDCALL cm_fn_004d9f80(int *param_1);
extern void CM_CDECL cm_fn_00538bc0(u32 player);
extern void cm_fn_00539490(int param_1);
extern u32 CM_CDECL cm_fn_0053d980(u32 arg_1, u32 arg_2, u32 arg_3);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern long long CM_CDECL cm_fn_00544410(volatile u32 record, volatile u32 adjustment);
extern u32 CM_CDECL cm_fn_00544520(u32 person, u32 club);
extern u32 CM_CDECL cm_fn_00544710(u32 arg_04, u32 arg_08, u32 arg_0c);
extern u16 CM_CDECL cm_fn_00545e90(u32 subject, u32 context);
extern u32 CM_CDECL cm_fn_00547770(u32 object, const void *date);
extern u32 CM_CDECL cm_fn_00547790(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_005477d0(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_00547810(u32 target, u32 object);
extern u32 CM_CDECL cm_fn_00547840(u32 target, u32 object);
extern void CM_CDECL cm_fn_00547af0(u32 object, u32 value, u32 selector);
extern u8 CM_CDECL cm_fn_00547c90(u32 object, u32 target);
extern u8 CM_CDECL cm_fn_00547ce0(u32 object, u32 target);
extern u32 CM_CDECL cm_fn_00547d30(u32 object, u32 target);
extern u32 CM_CDECL cm_fn_00547d60(u32 object, u32 target);
extern void CM_CDECL cm_fn_00547d90(u32 object, u32 value, u32 selector);
extern void CM_CDECL cm_fn_00547e70(u32 object, u32 value, u32 selector);
extern u32 CM_CDECL cm_fn_00547f50(u32 object, u32 target);
extern void CM_CDECL cm_fn_00547f90(volatile u8 *object);
extern void CM_CDECL cm_fn_005480f0(u32 p1, u32 p2, u32 p3);
extern u32 cm_fn_00548da0(u32 arg1, u32 arg2);
extern u32 *CM_THISCALL cm_fn_0054c5b0(const void *self, void *output, s32 increment);
extern s32 CM_THISCALL cm_fn_0054cdb0(const void *self, u32 packed_date, u32 date_tail);
extern u32 CM_THISCALL cm_fn_0055d270(u32 self, volatile u32 person, u32 club_key, u32 amount_arg, u32 match_arg);
extern u8 CM_THISCALL cm_fn_00569e30(u32 self, u32 param_2, u32 param_3);
extern u32 CM_THISCALL cm_fn_0056a030(u32 self, u32 key);
extern void CM_THISCALL cm_fn_0056a090(u32 self, u32 key);
extern void CM_STDCALL cm_fn_0056a3b0(volatile u8 *object, volatile u8 *other, u32 third, u32 fourth, u32 fifth);
extern void CM_CDECL cm_fn_00588cd0(u32 arg1, u32 arg2, u32 arg3, u32 arg4);
extern void CM_CDECL cm_fn_00589300(volatile u32 *object, volatile u32 *other);
extern u8 CM_THISCALL cm_fn_005986b0(u32 self);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern long double CM_CDECL cm_fn_005d5a20(double base, double exponent);
extern u8 CM_THISCALL cm_fn_005d5a30(void *self);
extern u8 CM_THISCALL cm_fn_005d5a40(volatile u8 *self);
extern u32 CM_THISCALL cm_fn_005d5a50(volatile u8 *self);
extern long double CM_THISCALL cm_fn_005d5a60(u32 self, u8 selector);
extern u32 CM_THISCALL cm_fn_005d5ab0(u32 self);
extern u32 CM_THISCALL cm_fn_005d5ac0(u32 self, u32 arg);
extern u8 CM_CDECL cm_fn_005d61d0(s8 first, s8 second, u32 minimum, u32 maximum);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 CM_THISCALL cm_fn_0062bd10(u32 self, u32 record, volatile u32 field, volatile u32 increment);
extern u32 CM_THISCALL cm_fn_0062c2f0(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_0062c3d0(u32 self, u32 index);
extern u8 CM_THISCALL cm_fn_0062c400(u32 self, u32 person);
extern u16 CM_THISCALL cm_fn_0062c510(int *param_1, int *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0062ed70(u32 self, u32 arg);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_CDECL cm_fn_006e6340(u32 person,u32 position,u32 flags,u32 club,s32 threshold,u32 optional);
extern u32 CM_CDECL cm_fn_006e86d0(u32 optional, u32 primary, u32 fallback, u32 mode_arg, u32 rating_arg);
extern void CM_THISCALL cm_fn_0072c1f0(u32 self,u32 p,u32 club,volatile u32 mode,u32 match,u32 other);
extern u8 CM_THISCALL cm_fn_00735840(u32 self, u32 key_pointer);
extern void CM_THISCALL cm_fn_00744240(u32 self,int *param_1,int *param_2,char param_3,u32 *param_4);
extern void CM_THISCALL cm_fn_0075a640(u32 self,u32 p,u32 arg);
extern u32 CM_THISCALL cm_fn_0076d940(u32 self, u32 arg1);
extern u32 CM_THISCALL cm_fn_007751e0(u32 self, u32 entry);
extern u32 CM_THISCALL cm_fn_007757d0(u32 self, volatile u32 person_argument, volatile u32 date_argument, volatile u32 club_filter_argument, volatile u32 text_argument, volatile u32 match_argument);
extern u32 CM_STDCALL cm_fn_007875e0(u32 club);
extern u8 CM_STDCALL cm_fn_007a7eb0(s32 *param_1);
extern u32 CM_CDECL cm_fn_007bca90(volatile u32 arg1,u32 output,volatile u32 arg3);
extern u32 CM_THISCALL cm_fn_007c1950(u32 self, u32 player);
extern long double CM_THISCALL cm_fn_007c1a60(u32 self, u32 player);
extern long double CM_THISCALL cm_fn_007c1e30(u32 self, u32 player, u32 category, u32 field, float incoming);
extern u32 CM_STDCALL cm_fn_007c3a40(u32 player, u32 club);
extern void CM_THISCALL cm_fn_007c6a30(u32 self, u32 club, u8 byte4, s8 byte5, u32 sort);
extern void CM_THISCALL cm_fn_007c6ca0(int param_1,u32 *param_2,u32 param_3,u32 param_4, u32 param_5);
extern u32 CM_THISCALL cm_fn_00842c00(u32 self, u32 person, u32 force);
extern u32 CM_THISCALL cm_fn_00849ce0(u32 self, u32 arg_1, u32 arg_2, u32 arg_3, u32 arg_4);
extern u8 CM_THISCALL cm_fn_00866620(u32 param_1, u32 param_2);
extern u32 CM_THISCALL cm_fn_00866f60(volatile u32 *param_1);
extern void CM_THISCALL cm_fn_008674e0(void *self, u32 param_2);
extern u32 CM_THISCALL cm_fn_00867560(u32 self, u32 flag);
extern u32 CM_THISCALL cm_fn_008676d0(u32 self, u32 mask);
extern u32 CM_THISCALL cm_fn_008676f0(volatile u8 *self);
extern void CM_THISCALL cm_fn_00867700(u32 self, u32 arg1, u32 arg2);
extern u32 CM_THISCALL cm_fn_008b39f0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_008b4db0(u32 self, u32 param_1);
extern u32 CM_THISCALL cm_fn_008c1870(u32 self, u32 target);
extern u32 CM_THISCALL cm_fn_008c5cf0(u32 self, u32 a1, u32 a2, u32 a3);
extern u32 CM_THISCALL cm_fn_008c5e40(u32 self, volatile u32 record_arg, volatile u32 output_arg);
extern u32 CM_THISCALL cm_fn_008cca10(u32 self,u32 record,u32 output);
extern s32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern void CM_CDECL cm_fn_00945333(u32 base_arg, u32 count_arg, u32 width_arg, u32 compare_arg);
extern void cm_fn_00945934(u32 param_1);
#define cm_fn_00418f60(person, flag) \
    cm_fn_00418f60(CM_GLOBAL(u8 *, 0x00ad9c6c), (u32 *)(person), (flag))
#define cm_fn_004cf5a0(person) \
    cm_fn_004cf5a0(CM_GLOBAL(u32, 0x00ae1050), (u32)(person))
#define cm_fn_004cf5f0(person, club) \
    cm_fn_004cf5f0(CM_GLOBAL(u32, 0x00ae1050), (u32)(person), (u32)(club))
#define cm_fn_0062c2f0(index) cm_fn_0062c2f0(DAT_00b63d28, (index))
#define cm_fn_0062c3d0(index) cm_fn_0062c3d0(DAT_00b63d28, (index))
#define cm_fn_0062c400(person) cm_fn_0062c400(DAT_00b63d28, (u32)(person))
#define cm_fn_0062ed70(person) cm_fn_0062ed70(DAT_00b63d28, (u32)(person))
#define cm_fn_007c1950(player) cm_fn_007c1950(DAT_00b74350, (player))
#define cm_fn_007c1a60(player) cm_fn_007c1a60(DAT_00b74350, (player))
#define cm_fn_007c1e30(player, category, field, bits) \
    cm_fn_007c1e30(DAT_00b74350, (player), (category), (field), \
                   ((union { u32 raw; float value; }){ .raw = (bits) }).value)
#define cm_fn_008b39f0(person) cm_fn_008b39f0(CM_GLOBAL(u32, 0x00de1f44), (person))
#define cm_fn_008b4db0(person) cm_fn_008b4db0(CM_GLOBAL(u32, 0x00de1f44), (person))
#define cm_fn_008cca10(person, output) \
    cm_fn_008cca10(CM_GLOBAL(u32, 0x00de1f54), (u32)(person), (u32)(output))
#define cm_fn_008674e0(mask) cm_fn_008674e0((void *)iVar38, (u32)(mask))
#define cm_fn_00867560(mask) cm_fn_00867560((u32)iVar38, (mask))
#define cm_fn_008676d0(mask) cm_fn_008676d0((u32)iVar38, (mask))
#define cm_fn_008676f0() cm_fn_008676f0((volatile u8 *)iVar38)
#define cm_fn_00867700(mask, mode) cm_fn_00867700((u32)iVar38, (mask), (mode))
#define cm_fn_007c6a30(person, region, mode, sort) \
    cm_fn_007c6a30(DAT_00b74350, (u32)(person), (region), (mode), (sort))
#define cm_fn_007c6ca0(person, region, mode, sort) \
    cm_fn_007c6ca0(DAT_00b74350, (person), (region), (mode), (sort))
#define cm_fn_0072c1f0(person, club, mode, match, other) \
    cm_fn_0072c1f0(CM_GLOBAL(u32, 0x00b6b7c8), (u32)(person), (u32)(club), (mode), (match), (other))
#define cm_fn_00735840(key) cm_fn_00735840(CM_GLOBAL(u32, 0x00b6b7c8), (u32)(key))
#define cm_fn_00744240(person, club, mode, out) \
    cm_fn_00744240(CM_GLOBAL(u32, 0x00b6b7c8), (int *)(person), (int *)(club), (s8)(mode), (out))
#define cm_fn_0054cdb0(date, tail) cm_fn_0054cdb0(&DAT_00ae2c90, (date), (tail))
#define compare_job_date() (cm_fn_0054cdb0)((const void *)(iVar38 + 0x2d), DAT_00ae2c90, DAT_00ae2c94)
#define cm_fn_00544520(person, club) cm_fn_00544520((u32)(person), (u32)(club))
#define cm_fn_006e86d0(optional, person, club, mode, rating) \
    cm_fn_006e86d0((u32)(optional), (u32)(person), (u32)(club), (mode), (rating))
#define cm_fn_00569e30(person, mode) cm_fn_00569e30(DAT_00ae2a30, (person), (mode))
#define cm_fn_0056a030(person) cm_fn_0056a030(DAT_00ae2a30, (person))
#define cm_fn_0056a090(person) cm_fn_0056a090(DAT_00ae2a30, (person))
#define cm_fn_00547840(target, person) cm_fn_00547840((u32)(target), (u32)(person))
#define cm_fn_00547810(target, person) cm_fn_00547810((u32)(target), (u32)(person))
#define cm_fn_00866f60() cm_fn_00866f60((volatile u32 *)iVar38)
#define cm_fn_004ca470(person, record) cm_fn_004ca470((u32)(person), (u32)(record))
#define cm_fn_008c1870(person) cm_fn_008c1870(CM_GLOBAL(u32, 0x00de1f54), (person))
#define cm_fn_008c5e40(person, output) cm_fn_008c5e40(CM_GLOBAL(u32, 0x00de1f54), (person), (output))
#define cm_fn_004cc9e0(first, second) cm_fn_004cc9e0(CM_GLOBAL(u32, 0x00ae1050), (first), (second))
#define cm_fn_004cf6d0(person) cm_fn_004cf6d0(CM_GLOBAL(u32, 0x00ae1050), (person))
#define cm_fn_005a0590(club) cm_fn_005a0590(CM_GLOBAL(u32, 0x00ae2a38), (club))
#define cm_fn_004cda70(person, p2, p3, p4, low, high, mode) \
    cm_fn_004cda70(CM_GLOBAL(u32, 0x00ae1050), (u32)(person), (p2), (p3), (p4), \
                   ((union { unsigned long long raw; double value; }){ \
                       .raw = ((unsigned long long)(high) << 32) | (u32)(low) }).value, (mode))

void cm_fn_005ce2d0(void)

{
  u32 *puVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 bVar9;
  u32 uVar10;
  char cVar11;
  u8 bVar12;
  char cVar13;
  u8 bVar14;
  char cVar15;
  char cVar16;
  u8 uVar17;
  short sVar18;
  u16 uVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  int iVar23;
  int iVar24;
  u32 uVar25;
  int iVar26;
  u32 uVar27;
  int iVar28;
  short *psVar29;
  u32 *puVar30;
  int iVar31;
  int iVar32;
  int *piVar34;
  u16 *puVar35;
  char *pcVar36;
  u32 *puVar37;
  int iVar38;
  int iVar39;
  u8 bVar40;
  u8 bVar41;
  long double fVar42;
  long double fVar43;
  long double fVar44;
  long double fVar45;
  long double fVar46;
  unsigned long long uVar47;
  u8 *puVar48;
  u32 *puVar49;
  u8 *puVar50;
  u32 uVar51;
  u32 uVar52;
  int *local_890;
  float local_88c;
  s32 chance;
  char local_885;
  short local_884;
  short local_880;
  int local_87c;
  char local_86d;
  char local_847;
  char local_846;
  volatile s32 local_83c;
  int local_830;
  int local_82c;
  u16 uStack_81a;
  u16 uStack_812;
  u16 uStack_80a;
  u16 uStack_802;
  u16 uStack_7fa;
  u8 local_7dc [8];
  u8 local_7d4 [8];
  u8 local_7cc [8];
  u8 local_7c4 [8];
  u8 local_7bc [8];
  u8 local_7b4 [8];
  u8 local_7ac [8];
  int local_7a4 [50];
  int local_6dc [50];
  u8 local_614 [256];
  u8 local_514 [256];
  u8 local_414 [256];
  u8 local_314 [256];
  u8 local_214 [256];
  u8 local_114 [256];
  u8 local_object[40];
  volatile struct {
    void *previous;
    const void *handler;
    u32 state;
  } exception_frame;
#define local_c exception_frame.state
#define SET_EXCEPTION_STATE_BYTE(n) (local_c = (local_c & 0xffffff00u) | (u8)(n))
  
  local_c = 0xffffffff;
  exception_frame.handler = &LAB_0095a487;
  exception_frame.previous = ExceptionList;
  bVar9 = false;
  ExceptionList = (void *)&exception_frame;
  cm_fn_0068d020((u32)local_object);
  local_c = 0;
  puVar1 = (u32 *)((int)DAT_00ae23bc + DAT_00ae2364 * 0x6e + -0x6e);
  puVar37 = DAT_00ae23bc;
  if (DAT_00ae23bc < puVar1) {
    do {
      if (*(int *)((int)puVar37 + 0x1a) != 0) {
        uVar27 = *puVar37;
        iVar28 = uVar27 * 0x4f;
        if ((*(u8 *)(iVar28 + 0xb + DAT_00ae2d0c) & 0x30) != 0x20) {
          iVar32 = *(int *)((int)puVar37 + 0x61);
          _DAT_00ae1080 = cm_fn_004cf5a0((u32)(puVar37));
          if (_DAT_00ae1080 == 0) {
            local_890 = (int *)0x0;
LAB_005ce3ac:
            if ((*(char *)((int)puVar37 + 0x3d) == '\x05') ||
               (*(char *)((int)puVar37 + 0x3d) == '\f')) {
              local_890 = *(int **)((int)puVar37 + 0x39);
            }
          }
          else {
            local_890 = (int *)(DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245);
            if (local_890 == (int *)0x0) goto LAB_005ce3ac;
          }
          if (*(int *)((int)puVar37 + 0x39) == 0) {
            local_830 = 0;
          }
          else {
            cm_fn_00540a50(*(u32 *)((u8 *)puVar37 + 0x39),(u32)&local_830,1);
          }
          if (local_890 == (int *)0x0) {
LAB_005ce3f4:
            iVar38 = 0;
          }
          else {
            if (*(int *)((int)local_890 + 0x53) == 0) {
              local_890 = (int *)0x0;
              goto LAB_005ce3f4;
            }
            iVar38 = cm_fn_004cf5f0((u32)(puVar37),local_890);
          }
          if (iVar32 == 0) {
            if (*(int *)((int)puVar37 + 0x69) != 0) {
              if ((iVar38 != 0) && ((*(u8 *)(iVar38 + 0x4f) & 0xf) < 10)) {
                /* __ftol at 0x005d339d */
                uVar25 = (u32)(long long)(CM_GLOBAL(double,0x009688a8) -
                    (long double)*(s8 *)((u8 *)puVar37 + 0x56) * CM_GLOBAL(double,0x00968e38));
                iVar28 = cm_fn_0090cfc0(uVar25);
                if (iVar28 == 0) {
                  bVar12 = *(u8 *)(iVar38 + 0x4f);
                  if ((bVar12 & 0xf) < 10) {
                    *(u8 *)(iVar38 + 0x4f) = (bVar12 & 0xf0) | ((bVar12 + 1) & 0xf);
                  }
                  bVar12 = *(u8 *)(iVar38 + 0x4f) & 0xf;
                  if (bVar12 == 1) {
                    cm_fn_007c6a30(puVar37,*(u8 *)(*(int *)((int)local_890 + 0x53) + 0x77),
                                 1,1);
                  }
                  else if (bVar12 < 0xb) {
                    cm_fn_007c6ca0(puVar37,*(u8 *)(*(int *)((int)local_890 + 0x53) + 0x77),
                                 1,1);
                  }
                }
              }
              if (local_890 == (int *)0x0) goto LAB_005d3539;
              if (*(char *)((int)puVar37 + 0x3d) != '\x05') {
                iVar28 = *(int *)((int)puVar37 + 0x69);
                {
                  /* __ftol at 0x005d346a */
                  s32 avg = ((s32)*(s16 *)((u8 *)local_890 + 0x80) + (s32)*(s16 *)(iVar28 + 4) * 50) / 2;
                  long double target_rep = (long double)(s16)avg * CM_GLOBAL(double,0x00967888);
                  long double curr_rep = (long double)*(s16 *)(iVar28 + 10) * CM_GLOBAL(double,0x009689d0);
                  uVar19 = (u16)(long long)(target_rep + curr_rep);
                }
                *(u16 *)(iVar28 + 10) = uVar19;
                if ((char)puVar37[6] < '(') {
                  iVar28 = cm_fn_0090cfc0(4);
                  if (iVar28 == 0) {
                    sVar20 = cm_fn_0090cfc0(6);
                    sVar18 = *(short *)(*(int *)((int)puVar37 + 0x69) + 4);
                    sVar21 = cm_fn_0090cfc0(6);
                    *(short *)(*(int *)((int)puVar37 + 0x69) + 4) = (sVar18 - sVar20) + sVar21;
                  }
                  else {
                    sVar20 = cm_fn_0090cfc0(3);
                    sVar18 = *(short *)(*(int *)((int)puVar37 + 0x69) + 4);
                    sVar21 = cm_fn_0090cfc0(6);
                    *(short *)(*(int *)((int)puVar37 + 0x69) + 4) = (sVar18 - sVar20) + sVar21;
                  }
                  iVar28 = *(int *)((int)puVar37 + 0x69);
                  sVar18 = *(short *)(iVar28 + 6);
                  if (sVar18 < *(short *)(iVar28 + 4)) {
LAB_005d3520:
                    *(short *)(iVar28 + 4) = sVar18;
                  }
                }
                else {
                  iVar28 = cm_fn_0090cfc0(0x14);
                  if (iVar28 != 0) goto LAB_005d352d;
                  sVar20 = cm_fn_0090cfc0(6);
                  sVar18 = *(short *)(*(int *)((int)puVar37 + 0x69) + 4);
                  sVar21 = cm_fn_0090cfc0(6);
                  *(short *)(*(int *)((int)puVar37 + 0x69) + 4) = (sVar18 - sVar20) + sVar21;
                  iVar28 = *(int *)((int)puVar37 + 0x69);
                  sVar18 = *(short *)(iVar28 + 6);
                  if (sVar18 < *(short *)(iVar28 + 4)) goto LAB_005d3520;
                }
                cm_fn_00539490((int)(puVar37));
              }
            }
LAB_005d352d:
            if (local_890 == (int *)0x0) goto LAB_005d3539;
          }
          else {
            cm_fn_0062c2f0(uVar27);
            sVar18 = (short)((int)*puVar37 % 0x16d);
            sVar21 = (short)((sVar18 + 0x78) % 0x16d);
            sVar20 = (short)DAT_00ae2c90;
            if (((((sVar20 != sVar18) && (sVar20 != sVar21)) &&
                 (sVar20 != (short)((sVar21 + 0x78) % 0x16d))) &&
                (((iVar38 == 0 || (local_890 == (int *)0x0)) ||
                 ((*(int **)((int)local_890 + 0x57) == (int *)0x0 ||
                  ((DAT_00adadfc == 0 ||
                   (*(int *)(DAT_00adadfc + **(int **)((int)local_890 + 0x57) * 4) == 0)))))))) &&
               ((*(short *)(iVar32 + 0xb) < 0x128e && ((int)uVar27 % 7 + (int)sVar20 != 0))))
            goto LAB_005d5864;
            iVar23 = cm_fn_00548da0((u32)(puVar37),(u32)(local_890));
            bVar40 = *(int **)((int)puVar37 + 0x39) == local_890;
            if (*(u8 *)((u32)DAT_00ae2d0c + (u32)iVar28 + 10) < 0x32) {
              iVar24 = cm_fn_0090cfc0(200);
              if (iVar24 == 0) {
                iVar24 = cm_fn_0090cfc0(5000);
                sVar18 = cm_fn_0062c3d0(uVar27);
                if ((int)sVar18 < -1000 - iVar24) {
                  pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                  s16 score = (s16)cm_fn_0062c3d0(*puVar37);
                  /* The conversion at 0x005ce553 truncates the extended-precision result. */
                  long double scaled_score = (long double)score * CM_GLOBAL(double,0x00968a98);
                  uVar25 = (u32)(long long)(CM_GLOBAL(double,0x00968ea8) - scaled_score);
                  cVar11 = cm_fn_0090cfc0(uVar25);
                  *pcVar36 = *pcVar36 + cVar11;
                }
              }
              if (iVar38 != 0) {
                if (((*(u32 *)(iVar38 + 0x45) & 0x100000) != 0) &&
                   (iVar24 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5a) + 5), iVar24 == 0)) {
                  pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                  cVar11 = cm_fn_0090cfc0(5);
                  *pcVar36 = *pcVar36 + cVar11;
                }
                if (((local_890 != (int *)0x0) && ('\x17' < (char)puVar37[6])) &&
                   ((bVar12 = *(u8 *)(iVar38 + 0x4f) & 0xf0, bVar12 == 0x60 || (bVar12 == 0x50))))
                {
                  iVar24 = cm_fn_00600a50((u32)(local_890),0,1,0,0);
                  if (iVar24 == 0) {
                    *(u8 *)(iVar38 + 0x4f) = (*(u8 *)(iVar38 + 0x4f) & 0xf) | 0x40;
                  }
                  else {
                    *(u8 *)(iVar38 + 0x4f) = *(u8 *)(iVar38 + 0x4f) & 0xf;
                  }
                }
              }
              if (((*(u8 *)(iVar28 + 10 + DAT_00ae2d0c) < 0xf) &&
                  (iVar24 = cm_fn_0090cfc0(0x14), iVar24 == 0)) &&
                 (iVar24 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b)), iVar24 == 0)) {
                cVar11 = cm_fn_007c1950(iVar32);
                iVar24 = cm_fn_0090cfc0(0x14);
                if (iVar24 + 0x23 < (int)cVar11) {
                  pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                  cVar11 = cm_fn_0090cfc0(0x14);
                  *pcVar36 = *pcVar36 + cVar11;
                }
              }
              /* The conversion at 0x005ce66f is followed by a signed low-byte test. */
              cVar11 = (s8)(long long)((long double)*(s16 *)(iVar32 + 5) *
                                        CM_GLOBAL(double,0x00968f20));
              if ((int)(u32)*(u8 *)(iVar28 + 10 + DAT_00ae2d0c) < (int)cVar11) {
                if (((iVar38 == 0) || (iVar24 = cm_fn_00544520((u32)(puVar37),0), iVar24 != 0)) ||
                   ((*(u32 *)(iVar38 + 0x45) & 0x30321) == 0)) {
                  cVar11 = *(char *)((int)puVar37 + 0x5b);
                  iVar24 = (int)*(short *)(iVar32 + 5) - (u32)*(u8 *)(iVar28 + 10 + DAT_00ae2d0c)
                  ;
                  s32 combined = *(s8 *)((u8 *)puVar37 + 0x58) +
                                 *(s8 *)((u8 *)puVar37 + 0x5a) + cVar11;
                  if (iVar24 < cVar11 + 0x50) {
                    chance = (s32)(long long)((long double)(combined + (s32)uVar27 % 20 + 10) *
                                               CM_GLOBAL(double,0x00968e18));
                  }
                  else if (iVar24 <= cVar11 + 0x8c) {
                    chance = (combined + (s32)uVar27 % 20 + 5) * 2;
                  }
                  else {
                    chance = combined + (s32)uVar27 % 15 + 5;
                  }
                }
                else {
                  cVar11 = *(char *)((int)puVar37 + 0x5b);
                  iVar24 = (int)*(short *)(iVar32 + 5) - (u32)*(u8 *)(iVar28 + 10 + DAT_00ae2d0c)
                  ;
                  s32 combined = *(s8 *)((u8 *)puVar37 + 0x59) + cVar11 * 2;
                  if (iVar24 < cVar11 + 0x50) {
                    /* The low differences converge on the conversion at 0x005ce803. */
                    chance = (s32)(long long)((long double)(combined + (s32)uVar27 % 20 + 10) *
                                               CM_GLOBAL(double,0x00968e18));
                  }
                  else if (iVar24 <= cVar11 + 0x7d) {
                    long double weighted = (long double)(combined + (s32)uVar27 % 20) +
                                           CM_GLOBAL(float,0x00968990);
                    chance = (s32)(long long)(weighted + weighted);
                  }
                  else {
                    chance =
                         (short)*(char *)((int)puVar37 + 0x59) + (short)((int)uVar27 % 0xf) + 5 +
                         (short)cVar11;
                  }
                }
                if (iVar23 != 0) {
                  if (((iVar38 == 0) || ((*(u32 *)(iVar38 + 0x45) & 0x20020) == 0)) ||
                     (*(int *)(iVar23 + 0x1a) != *(int *)((int)puVar37 + 0x1a))) {
                    /* At 0x005ce84a the whole low dword of the conversion is added. */
                    s32 increment = (s32)(long long)((long double)*(s8 *)((u8 *)puVar37 + 0x59) *
                                                    CM_GLOBAL(double,0x009689e0));
                    local_83c = (s32)((u32)local_83c + (u32)increment);
                    if ((s16)local_83c < 1) {
                      local_83c = 1;
                    }
                  }
                  else {
                    local_83c = local_83c + *(char *)((int)puVar37 + 0x59);
                  }
                  if (('\x17' < (char)puVar37[6]) || (0x109a < *(short *)(iVar32 + 0xb))) {
                    local_83c = cm_fn_0090cfc0((s16)local_83c);
                  }
                  chance = (s32)((u32)chance + (u32)local_83c);
                }
                if (iVar38 != 0) {
                  if ((*(short *)(iVar32 + 0xd) < 0xea6) &&
                     (cVar11 = (char)puVar37[6], cVar11 < '\x13')) {
                    /* Only the low byte of the conversion at 0x005ce8cc is used. */
                    long double threshold = (long double)*(s8 *)((u8 *)puVar37 + 0x5a) *
                                            CM_GLOBAL(double,0x009689e0);
                    cVar13 = (s8)(long long)(threshold + CM_GLOBAL(double,0x00968930));
                    if (cVar11 < '\x11') {
                      cVar13 = cVar13 + -3;
                    }
                    else if (cVar11 == '\x11') {
                      cVar13 = cVar13 + -1;
                    }
                    if ((local_890 != (int *)0x0) && (*(int *)((int)local_890 + 0x53) != 0)) {
                      long double scale = (long double)*(s8 *)(*(u32 *)((u8 *)local_890 + 0x53) + 0x85) *
                                          CM_GLOBAL(double,0x00968918);
                      scale = (scale + CM_GLOBAL(double,0x00968e48)) *
                              *(s16 *)((u8 *)local_890 + 0x80);
                      if (scale > CM_GLOBAL(float,0x0096b040)) {
                        cVar13 -= 2;
                      }
                      else if (scale > CM_GLOBAL(float,0x0096b03c)) {
                        --cVar13;
                      }
                      else if (!(scale >= CM_GLOBAL(float,0x0096b038))) {
                        ++cVar13;
                      }
                    }
                    if (cVar13 < '\0') {
                      cVar13 = '\0';
                    }
                    if (cVar13 < *(char *)(iVar38 + 0x3f)) {
                      cVar13 = '\a' - cVar13;
                      if (cVar13 < '\x02') {
                        cVar13 = '\x02';
                      }
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0((int)cVar13);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((((*(u32 *)(iVar38 + 0x45) & 0x40000) != 0) &&
                      ((short)(0x19 - *(char *)((int)puVar37 + 0x5a)) < (s16)chance)) &&
                     (chance = chance + -0x19 + (short)*(char *)((int)puVar37 + 0x5a),
                     (s16)chance < 1)) {
                    chance = 1;
                  }
                }
                if (*(char *)(iVar32 + 0xf) < '\x0f') {
                  if ('\x0e' < *(char *)(iVar32 + 0x11)) {
                    /* The signed low word is scaled before the conversion at 0x005ce9f0. */
                    long double scaled = (long double)(s16)chance * CM_GLOBAL(double,0x00968928);
                    chance = (s32)(long long)(scaled + CM_GLOBAL(double,0x009688a0));
                  }
                }
                else {
                  chance = (s32)((u32)chance * 2 + 10);
                }
                if (((iVar38 != 0) && (*(int *)(iVar38 + 0x45) != 0)) &&
                   (iVar24 = cm_fn_0090cfc0((int)*(char *)(iVar32 + 0x45)), iVar24 == 0)) {
                  iVar24 = cm_fn_00544520((u32)(puVar37),0);
                  if ((iVar24 == 0) && ((*(u8 *)(iVar38 + 0x45) & 1) != 0)) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x14);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u8 *)(iVar38 + 0x45) & 2) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x4b);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u8 *)(iVar38 + 0x45) & 8) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(300);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u8 *)(iVar38 + 0x45) & 0x20) != 0) {
                    if ((iVar23 == 0) || (*(int *)(iVar23 + 0x1a) != *(int *)((int)puVar37 + 0x1a)))
                    {
                      iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                      iVar26 = cm_fn_0090cfc0(200);
                      if (iVar24 < iVar26) {
                        pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                        goto LAB_005ceb76;
                      }
                    }
                    else {
                      iVar24 = cm_fn_0090cfc0((*(char *)((int)puVar37 + 0x59) + 0x28) * 5 +
                                            (int)*(char *)(iVar38 + 0x44));
                      iVar26 = cm_fn_0090cfc0(100);
                      if (iVar24 < iVar26) {
                        pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
LAB_005ceb76:
                        cVar11 = cm_fn_0090cfc0(5);
                        *pcVar36 = *pcVar36 + cVar11;
                      }
                    }
                  }
                  if ((*(u8 *)(iVar38 + 0x45) & 0x40) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(100);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u8 *)(iVar38 + 0x45) & 0x80) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x28);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x100) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x32);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x200) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(100);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x400) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x14);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x800) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x14);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x1000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x14);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x2000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(400);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x4000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(100);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x8000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x32);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x10000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(10);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x20000) != 0) {
                    if ((iVar23 == 0) || (*(int *)(iVar23 + 0x1a) != *(int *)((int)puVar37 + 0x1a)))
                    {
                      iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                      iVar26 = cm_fn_0090cfc0(100);
                      if (iVar24 < iVar26) {
                        pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                        goto LAB_005ceecd;
                      }
                    }
                    else {
                      iVar24 = cm_fn_0090cfc0((*(char *)((int)puVar37 + 0x59) + 0x28) * 5 +
                                            (int)*(char *)(iVar38 + 0x44));
                      iVar26 = cm_fn_0090cfc0(100);
                      if (iVar24 < iVar26) {
                        pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
LAB_005ceecd:
                        cVar11 = cm_fn_0090cfc0(5);
                        *pcVar36 = *pcVar36 + cVar11;
                      }
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x40000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x4b);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x80000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x4b);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x200000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x14);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x400000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x14);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  uVar27 = cm_fn_008676f0();
                  if ((uVar27 & 8) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x14);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  uVar27 = cm_fn_008676f0();
                  if ((uVar27 & 0x20) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(10);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x1000000) != 0) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(0x14);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                  if (((*(u32 *)(iVar38 + 0x45) & 0x800000) != 0) &&
                     (iVar24 = cm_fn_008cca10((u32)(puVar37),0), iVar24 == 0)) {
                    iVar24 = cm_fn_0090cfc0(*(char *)(iVar38 + 0x44) + 200);
                    iVar26 = cm_fn_0090cfc0(100);
                    if (iVar24 < iVar26) {
                      pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                      cVar11 = cm_fn_0090cfc0(5);
                      *pcVar36 = *pcVar36 + cVar11;
                    }
                  }
                }
                if ((*(char *)((int)puVar37 + 0x3d) == '\v') &&
                    (iVar24 = cm_fn_0090cfc0((s16)chance), iVar24 == 0)) {
                  pcVar36 = (char *)(iVar28 + 10 + DAT_00ae2d0c);
                  cVar11 = cm_fn_0090cfc0(8);
                  *pcVar36 = *pcVar36 + cVar11;
                  fVar42 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),6,1,0x40d00000
                                                );
                  fVar43 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),6,0x11,
                                                 0x40d00000);
                  if (local_890 != (int *)0x0) {
                    iVar24 = *(int *)((int)local_890 + 0xbf);
                    if ((iVar24 != 0) && (*(int *)(iVar24 + 0x69) != 0)) {
                      iVar24 = *(int *)(iVar24 + 0x69);
                      sVar18 = (short)*(char *)(iVar24 + 0x1d);
                      /* At 0x005cf1ab the saved single-precision rating is truncated. */
                      uVar25 = (u32)(long long)(float)fVar42;
                      iVar26 = cm_fn_0090cfc0(uVar25);
                      if ((short)(sVar18 + 10) < iVar26 &&
                          !((long double)(float)fVar43 >= CM_GLOBAL(double,0x0096b030)) &&
                          cm_fn_0090cfc0((s16)(sVar18 - *(s8 *)(iVar24 + 0x16) * 2 + 0x2d)) == 0) {
                        cm_fn_00547af0(*(u32 *)((u8 *)local_890 + 0xbf),(u32)puVar37,1);
                      }
                    }
                    iVar24 = cm_fn_00600a50((u32)(local_890),0,1,0,0);
                    if (((((iVar24 != 0) && (cVar11 = cm_fn_0062c400((u32)(puVar37)), cVar11 != '\x02')) &&
                         (local_890 == *(int **)((int)puVar37 + 0x39))) &&
                        (((int)(short)DAT_00ae2c90 % 0xe + *puVar37 == 0 &&
                         (cVar11 = cm_fn_00418f60((u8 *)(puVar37),0), cVar11 == '\0')))) &&
                       (iVar24 = cm_fn_00544520((u32)(puVar37),0), iVar24 == 0)) {
                      uVar27 = (u32)*(u8 *)(iVar28 + 10 + DAT_00ae2d0c);
                      iVar24 = cm_fn_0090cfc0(0xb);
                      if ((iVar24 < (int)uVar27) && (CM_GLOBAL(float,0x00968e70) < (float)fVar42)) {
                        u32 scale_table = DAT_00b74350;
                        long double total = *(double *)(scale_table + 0x18);
                        long double baseline;
                        if (!(total < CM_GLOBAL(double,0x009689a0)) &&
                            !(total > CM_GLOBAL(double,0x009689a0))) {
                          baseline = CM_GLOBAL(double,0x00968998);
                        }
                        else {
                          baseline = (long double)*(double *)(scale_table + 0x10) /
                                     *(double *)(scale_table + 0x18);
                        }
                        if (((((long double)(float)fVar43 < (long double)uVar27 *
                                                            CM_GLOBAL(double,0x00968ef8) + baseline
                              ) && (iVar38 != 0)) && ('\0' < *(char *)(iVar38 + 0x3d))) &&
                           (((*(int *)((int)puVar37 + 0x61) != 0 &&
                             (0xabe < *(short *)(*(int *)((int)puVar37 + 0x61) + 0xb))) &&
                            ((*(int *)((int)local_890 + 0xd3) != 0 &&
                             (iVar24 = *(int *)(*(int *)((int)local_890 + 0xd3) + 0x69), iVar24 != 0
                             )))))) {
                          cVar11 = cm_fn_00544410(iVar24,*(u8 *)(iVar24 + 0x17));
                          iVar24 = cm_fn_0090cfc0(25);
                          if (((iVar24 < cVar11) &&
                              (iVar24 = cm_fn_0090cfc0(400),
                              iVar24 < *(short *)(*(int *)(*(int *)((int)local_890 + 0xd3) + 0x69) +
                                                 4))) &&
                             ((iVar24 = cm_fn_008b39f0((u32)(puVar37)), iVar24 != 0 &&
                              (*(char *)(iVar24 + 0x15) != '\0')))) {
                            cm_fn_00588cd0((u32)(puVar37),*(u32 *)((int)local_890 + 0xd3),(u32)(local_890),0)
                            ;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            if ((DAT_00ae2a30 != 0) && (cVar11 = cm_fn_00569e30((u32)(puVar37),0), cVar11 != '\0')) {
              if (local_890 == (int *)0x0) {
                cm_fn_0056a090((u32)(puVar37));
              }
              else {
                iVar24 = cm_fn_0056a030((u32)(puVar37));
                if (*local_890 == iVar24) {
                  if ((((iVar38 != 0) && (iVar24 = cm_fn_008676f0(), iVar24 == 0)) &&
                      (*(int *)(iVar38 + 0x45) == 0)) && ('\0' < *(char *)(iVar38 + 0x44))) {
                    cm_fn_0056a090((u32)(puVar37));
                    cm_fn_0056a3b0((volatile u8 *)(puVar37),(volatile u8 *)(local_890),3,0,0);
                  }
                }
                else {
                  cm_fn_0056a090((u32)(puVar37));
                }
              }
            }
            if ((*(char *)(iVar28 + 10 + DAT_00ae2d0c) != '\0') &&
               (cVar11 = cm_fn_0062c400((u32)(puVar37)), cVar11 != '\x02')) {
              cVar11 = cm_fn_0090cfc0(*(char *)(iVar32 + 0x45) + 5);
              iVar24 = cm_fn_0090cfc0(0x28);
              if (iVar24 < cVar11) {
                bVar14 = cm_fn_0090cfc0((int)cVar11 / 5 + 2);
                bVar12 = *(u8 *)(iVar28 + 10 + DAT_00ae2d0c);
                if (bVar12 < bVar14) {
                  bVar14 = bVar12;
                }
                *(u8 *)(iVar28 + 10 + DAT_00ae2d0c) = bVar12 - bVar14;
              }
            }
            if (((iVar38 != 0) && (local_890 != (int *)0x0)) &&
               (((*(u8 *)(iVar38 + 0x4e) & 8) != 0 &&
                ((((*(int *)(iVar38 + 0x45) == 0 && (iVar28 = cm_fn_00866f60(), iVar28 == 0)) &&
                  (iVar28 = cm_fn_00600a50((u32)(local_890),0,1,0,0), iVar28 == 0)) &&
                 ((*(u8 *)(iVar38 + 0x4f) & 0xf0) != 0x70)))))) {
              *(u8 *)(iVar38 + 0x4e) = *(u8 *)(iVar38 + 0x4e) & 0xf7;
            }
            iVar28 = cm_fn_0090cfc0(10);
            if (iVar28 == 0) {
              cVar11 = '\n';
              if (((local_890 != (int *)0x0) && (*(int **)((int)local_890 + 0x57) != (int *)0x0)) &&
                 (((iVar28 = *(int *)(DAT_00adadfc + **(int **)((int)local_890 + 0x57) * 4),
                   iVar28 != 0 &&
                   ((*(int *)(iVar28 + 8) != 0 &&
                     (iVar28 = cm_fn_004a4850(*(u32 *)(iVar28 + 8),(u32)local_890), iVar28 != 0))))
                  && (*(u8 *)(iVar28 + 4) < 10)))) {
                cVar11 = cm_fn_0090cfc0(10 - (u32)*(u8 *)(iVar28 + 4));
                cVar11 = cVar11 + '\n';
              }
              iVar28 = cm_fn_00547790((u32)(puVar37),(u32)(local_890));
              if (iVar28 == 0) {
                iVar28 = cm_fn_005477d0((u32)(puVar37),(u32)(local_890));
                if (iVar28 != 0) {
                  cVar11 = cVar11 + -3;
                }
              }
              else {
                cVar11 = cVar11 + '\x03';
              }
              if (*(char *)(iVar32 + 0x45) != cVar11) {
                s8 current = *(s8 *)(iVar32 + 0x45);
                s32 average = (current + cVar11) / 2;
                u32 adjustment = ((u32)average & 0xffffff00u) | (u8)(average - current);
                cm_fn_00544710((u32)puVar37,adjustment,1);
              }
            }
            if (iVar38 == 0) {
LAB_005cfa5c:
              if (local_890 != (int *)0x0) {
LAB_005cfa64:
                iVar28 = cm_fn_0062ed70((u32)(puVar37));
                if ((iVar28 == 0) ||
                   (iVar28 = cm_fn_0062ed70((u32)(puVar37)), *(short *)(iVar28 + 0x2c) < 0x1f)) {
                  if (iVar38 == 0) goto LAB_005d352d;
                  if (((*(u8 *)(*puVar37 * 0x4f + 0xb + DAT_00ae2d0c) & 0xf) == 0) &&
                     ((((0x1676 < *(short *)(iVar32 + 0xb) && (*(int *)(iVar38 + 0x45) != 0)) ||
                       ((*(u8 *)(iVar38 + 0x4e) & 1) != 0)) &&
                      (iVar28 = cm_fn_0090cfc0(0x14), iVar28 == 0)))) {
                    cm_fn_00842c00(*(u32 *)(CM_GLOBAL(u32,0x00de1f54) + 0x856),
                                    (u32)puVar37,(*(u8 *)(iVar38 + 0x4e) & 1) != 0);
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x80000) != 0) {
                    iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5a));
                    iVar24 = cm_fn_0090cfc0(100);
                    if (iVar24 < iVar28) {
                      cm_fn_008674e0((void *)(0x80000));
                    }
                  }
                  u32 club_info_cfb35 = cm_fn_005a0590((u32)(local_890));
                  if ((*(u32 *)(iVar38 + 0x45) & 0x1000000) == 0) {
                    if (((*(char *)((int)puVar37 + 0x59) < '\x0f') &&
                        ('\x0f' < *(char *)((int)puVar37 + 0x57))) &&
                       ((((*(char *)(iVar32 + 0x15) == '\x14' ||
                          (*(char *)(iVar32 + 0x14) == '\x14')) &&
                         (((((*(u32 *)(iVar38 + 0x45) & 1) == 0 &&
                            (iVar28 = cm_fn_00544520((u32)(puVar37),(u32)(local_890)), iVar28 == 0)) &&
                           (*(char *)((int)puVar37 + 0x57) + 0x69 < (int)*(short *)(iVar32 + 5))) &&
                          ((0x1482 < *(short *)(iVar32 + 0xd) &&
                           ((int)*puVar37 % 7 + (int)(short)DAT_00ae2c90 == 0)))))) &&
                        ((iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5b) + 10 +
                                                (int)*(char *)((int)puVar37 + 0x59)), iVar28 == 0 &&
                         /* __ftol at 0x005cfc2b */
                         (iVar28 = *(int *)(iVar38 + 0xc),
                          iVar24 = (s32)(long long)((long double)*(s32 *)(club_info_cfb35 + 0x10) *
                                                    CM_GLOBAL(double,0x009689d8)),
                          iVar28 < iVar24))))))
                    {
                      cm_fn_00867700(0x1000000,0);
                    }
                  }
                  else if (((club_info_cfb35 == 0) ||
                           (iVar28 = cm_fn_0054cdb0(*(u32 *)(iVar38 + 0x25),
                                                  *(u32 *)(iVar38 + 0x29)), iVar28 < 0x1e))
                          || ((*(short *)(iVar32 + 0xd) < 5000 ||
                              (((int)*(short *)(iVar32 + 5) < *(char *)((int)puVar37 + 0x57) + 100
                               || (' ' < (char)puVar37[6])))))) {
                    cm_fn_008674e0((void *)(0x1000000));
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x100000) != 0) {
                    if ((char)puVar37[6] < '\x18') {
                      if (0x15 - *(char *)((int)puVar37 + 0x5a) < (int)*(char *)(iVar38 + 0x3e)) {
                        iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x57));
                        iVar24 = cm_fn_0090cfc0(0x14);
                        if (iVar24 < iVar28) {
LAB_005cfcaf:
                          cm_fn_008674e0((void *)(0x100000));
                        }
                      }
                    }
                    else {
                      iVar28 = cm_fn_0090cfc0(4);
                      if (iVar28 <= (int)(u32)*(u8 *)(iVar38 + 0x3f)) {
                        iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x57));
                        iVar24 = cm_fn_0090cfc0(100);
                        if (iVar24 < iVar28) goto LAB_005cfcaf;
                      }
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x200000) != 0) {
                    iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x57));
                    iVar24 = cm_fn_0090cfc0(0x32);
                    if (iVar24 < iVar28) {
                      cm_fn_008674e0((void *)(0x200000));
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x2000000) != 0) {
                    iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x57) + 0xf);
                    if ((iVar28 == 0) || ('\x01' < *(char *)(iVar38 + 0x3e))) {
                      cm_fn_008674e0((void *)(0x2000000));
                      uVar27 = cm_fn_008676f0();
                      if ((uVar27 & 0x40) != 0) {
                        cm_fn_008676d0(0x40);
                      }
                    }
                    else {
                      iVar28 = *(char *)(iVar38 + 0x44) + -5;
                      if (iVar28 < 0x65) {
                        if (iVar28 < -100) {
                          *(u8 *)(iVar38 + 0x44) = 0x9c;
                        }
                        else {
                          *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -5;
                        }
                      }
                      else {
                        *(u8 *)(iVar38 + 0x44) = 100;
                      }
                    }
                  }
                  uVar27 = cm_fn_008676f0();
                  if (((uVar27 & 0x40) != 0) &&
                     ((iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x57) + 5), iVar28 == 0 ||
                      ('\0' < *(char *)(iVar38 + 0x3e))))) {
                    cm_fn_008676d0(0x40);
                  }
                  uVar27 = cm_fn_008676f0();
                  if (((uVar27 & 0x100) != 0) &&
                     (iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x57) + 5), iVar28 == 0)) {
                    cm_fn_008676d0(0x100);
                  }
                  uVar27 = cm_fn_008676f0();
                  if ((uVar27 & 0x80) != 0) {
                    iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x57) + 5);
                    if (iVar28 == 0) {
                      cm_fn_008676d0(0x80);
                    }
                    else if (*(char *)((int)puVar37 + 0x5d) < '\x06') {
                      iVar28 = *(char *)(iVar38 + 0x44) + -5;
                      if (iVar28 < 0x65) {
                        if (iVar28 < -100) {
                          *(u8 *)(iVar38 + 0x44) = 0x9c;
                        }
                        else {
                          *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -5;
                        }
                      }
                      else {
                        *(u8 *)(iVar38 + 0x44) = 100;
                      }
                    }
                  }
                  if (((*(u32 *)(iVar38 + 0x45) & 0x4000000) != 0) &&
                     (((int)((int)(short)DAT_00ae2c90 + *puVar37) % 10 == 0 ||
                      (iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x57)), iVar28 == 0)))) {
                    cm_fn_008674e0((void *)(0x4000000));
                  }
                  if (((((*(char *)((int)puVar37 + 0x3d) == '\v') &&
                        ((*(u8 *)(iVar38 + 0x45) & 0x10) != 0)) &&
                       (iVar28 = cm_fn_00544520((u32)(puVar37),(u32)(local_890)), iVar28 == 0)) &&
                      ((((bVar40 && (*(char *)(iVar38 + 0x3f) == '\0')) &&
                        (('\x01' < *(char *)(iVar38 + 0x3e) &&
                         ((cVar11 = *(char *)(iVar38 + 0x3d), iVar28 = cm_fn_0090cfc0(100),
                          (int)cVar11 < (10 - *(char *)((int)puVar37 + 0x59)) * 2 - iVar28 &&
                          (iVar28 = cm_fn_0090cfc0(10), iVar28 < *(char *)((int)puVar37 + 0x57)))))))
                       && ((iVar28 = cm_fn_0090cfc0(5),
                           (int)*(char *)((int)puVar37 + 0x5b) < iVar28 + 5 &&
                           (((iVar28 = cm_fn_0090cfc0(5),
                             (int)*(char *)((int)puVar37 + 0x5d) < iVar28 + 5 &&
                             (iVar28 = cm_fn_0090cfc0(3000),
                             iVar28 + 0x5dc < (int)*(short *)(*(int *)((int)puVar37 + 0x61) + 0xb)))
                            && ('\x13' < (char)puVar37[6])))))))) &&
                     (((int)((short)DAT_00ae2c90 + 8 + *puVar37) % 0xe == 0 &&
                      (iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b)), iVar28 == 0)))) {
                    cm_fn_0072c1f0((u32)(puVar37),(u32)(local_890),0x23,0,0);
                  }
                  uVar27 = cm_fn_008676f0();
                  if ((uVar27 & 0x20) != 0) {
                    iVar28 = cm_fn_0090cfc0((int)(char)puVar37[0x17]);
                    iVar24 = cm_fn_0090cfc0(0x32);
                    if (iVar24 <= iVar28) {
                      cm_fn_008676d0(0x20);
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x8000000) != 0) {
                    iVar28 = *(char *)(iVar38 + 0x44) + -5;
                    if (iVar28 < 0x65) {
                      if (iVar28 < -100) {
                        *(u8 *)(iVar38 + 0x44) = 0x9c;
                      }
                      else {
                        *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -5;
                      }
                    }
                    else {
                      *(u8 *)(iVar38 + 0x44) = 100;
                    }
                    iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x59));
                    iVar24 = cm_fn_0090cfc0(0x4b);
                    if (iVar24 <= iVar28) {
                      cm_fn_008674e0((void *)(0x8000000));
                    }
                  }
                  if ((*(u32 *)(iVar38 + 0x45) & 0x40000) == 0) {
                    if (*(int *)((int)puVar37 + 0x61) != 0) {
                      if (((local_890 != (int *)0x0) && (*(int *)((int)local_890 + 0xcf) != 0)) &&
                         ((bVar40 &&
                          ((((*(char *)((int)puVar37 + 0x22) == '\0' && ((char)puVar37[6] < '\x16'))
                            && (iVar28 = cm_fn_00547770((u32)(local_890),&DAT_00ae2c90), iVar28 != 0)) &&
                           ((cVar11 = cm_fn_0062c400((u32)(puVar37)), cVar11 == '\0' &&
                            (cVar11 = *(char *)(iVar38 + 0x3d), iVar28 = cm_fn_0090cfc0(0x28),
                            iVar28 + -0x14 < (int)cVar11)))))))) {
                        iVar28 = cm_fn_0090cfc0(2000);
                        if ((int)(short)local_890[0x20] <= iVar28 + 6000) {
                          iVar28 = *(int *)((int)puVar37 + 0x61);
                          sVar18 = cm_fn_006e86d0(*(u32 *)((int)local_890 + 0xcf),puVar37,
                                                local_890,1,
                                                (int)*(short *)(iVar28 + 0xb) / 2 +
                                                CONCAT22((short)((u32)iVar28 >> 0x10),
                                                         *(short *)(iVar28 + 7) * 0x19));
                          iVar28 = cm_fn_0090cfc0(0x14);
                          if ((int)sVar18 <= iVar28 + 0x82) goto LAB_005d02b5;
                        }
                        if ((int)((short)DAT_00ae2c90 + 5 + *puVar37) % 0xe == 9) {
                          if (*(double *)(DAT_00b74350 + 0x18) == 0.0) {
                            fVar42 = (long double)6.8;
                          }
                          else {
                            fVar42 = (long double)*(double *)(DAT_00b74350 + 0x10) /
                                     (long double)*(double *)(DAT_00b74350 + 0x18);
                          }
                          sVar18 = cm_fn_007c3a40((u32)(puVar37),(u32)(local_890));
                          fVar43 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),6,1,
                                                         0x40d00000);
                          fVar44 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),6,0x11
                                                         ,0x40d00000);
                          cVar11 = cm_fn_007c1950(*(u32 *)((int)puVar37 + 0x61));
                          fVar45 = (long double)cm_fn_007c1a60(*(u32 *)((int)puVar37 + 0x61));
                          if ((((float)(int)sVar18 < 100.0) && ((long double)7.0 <= fVar45)) &&
                             ((iVar28 = cm_fn_0090cfc0(5), (float)(iVar28 + 3) < (float)fVar43 &&
                              ((((float)fVar42 + 0.7 < (float)(int)cVar11 * 0.2 &&
                                (iVar28 = cm_fn_0090cfc0(6),
                                (float)iVar28 * 0.1 + (float)fVar42 < (float)fVar44)) &&
                               (-2 < *(char *)(DAT_00ae2d14 + 4 + *local_890 * 6))))))) {
                            cm_fn_00744240(puVar37,local_890,0x2b,0);
                          }
                          goto LAB_005d0e27;
                        }
                      }
LAB_005d02b5:
                      if (*(int *)((int)puVar37 + 0x61) != 0) {
                        uVar17 = (u8)local_c;
                        if ((((bVar40) && ((int)((short)DAT_00ae2c90 + 5 + *puVar37) % 0x1e == 0xd))
                            && ((cVar11 = *(char *)(iVar38 + 0x3d), iVar28 = cm_fn_0090cfc0(0x28),
                                uVar17 = (u8)local_c, iVar28 < cVar11 &&
                                ((puVar37[9] != 0 &&
                                 (cVar11 = cm_fn_0062c400((u32)(puVar37)), uVar17 = (u8)local_c,
                                 cVar11 != '\x02')))))) &&
                           ((iVar28 = cm_fn_0090cfc0(10),
                            (int)(u32)*(u8 *)((int)puVar37 + 0x22) < iVar28 + 10 ||
                            (iVar28 = cm_fn_0090cfc0(2000), uVar17 = (u8)local_c,
                            (int)*(short *)(*(int *)((int)puVar37 + 0x61) + 0xd) < iVar28 + 5000))))
                        {
                          u32 entry = cm_fn_007751e0(CM_GLOBAL(u32,0x00b74318),*(u32 *)(puVar37[9] + 0x53));
                          iVar28 = cm_fn_0076d940(CM_GLOBAL(u32,0x00b74318),entry);
                          uVar17 = (u8)local_c;
                          if ((iVar28 != 0) &&
                             (sVar18 = cm_fn_0090cfc0(0xdac), uVar17 = (u8)local_c,
                             (short)(sVar18 + 5000) <
                             *(short *)(*(int *)((int)puVar37 + 0x61) + 0xb))) {
                             puVar30 = cm_fn_0054c5b0(&DAT_00ae2c90,local_7c4,10);
                            uVar25 = *puVar30;
                             SET_EXCEPTION_STATE_BYTE(1);
                            psVar29 = (short *)cm_fn_0048f340(
                                CM_GLOBAL(void **,0x00adadfc)[*(u32 *)entry],(u32 *)local_7ac);
                            uStack_7fa = (u16)((u32)uVar25 >> 0x10);
                            if (uStack_7fa < (u16)psVar29[1]) {
                              bVar41 = true;
                            }
                            else if ((u16)psVar29[1] < uStack_7fa) {
                              bVar41 = false;
                            }
                            else {
                              bVar41 = (short)uVar25 < *psVar29;
                            }
                             SET_EXCEPTION_STATE_BYTE(0);
                            uVar17 = (u8)local_c;
                             SET_EXCEPTION_STATE_BYTE(0);
                            if (bVar41) {
                               puVar30 = cm_fn_0054c5b0(&DAT_00ae2c90,local_7b4,100);
                              uVar25 = *puVar30;
                               SET_EXCEPTION_STATE_BYTE(2);
                              psVar29 = (short *)cm_fn_0048f340(
                                  CM_GLOBAL(void **,0x00adadfc)[*(u32 *)entry],(u32 *)local_7dc);
                              uStack_802 = (u16)((u32)uVar25 >> 0x10);
                              if ((u16)psVar29[1] < uStack_802) {
                                bVar41 = true;
                              }
                              else if (uStack_802 < (u16)psVar29[1]) {
                                bVar41 = false;
                              }
                              else {
                                bVar41 = *psVar29 < (short)uVar25;
                              }
                               SET_EXCEPTION_STATE_BYTE(0);
                              uVar17 = (u8)local_c;
                              if (bVar41) {
                                if (*(double *)(DAT_00b74350 + 0x18) == 0.0) {
                                  fVar42 = (long double)6.8;
                                }
                                else {
                                  fVar42 = (long double)*(double *)(DAT_00b74350 + 0x10) /
                                           (long double)*(double *)(DAT_00b74350 + 0x18);
                                }
                                fVar43 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),
                                                               6,1,0x40d00000);
                                fVar44 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),
                                                               5,1,0x40d00000);
                                fVar45 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),
                                                               6,0x11,0x40d00000);
                                fVar46 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),
                                                               5,0x11,0x40d00000);
                                iVar28 = cm_fn_0090cfc0(4);
                                if (((((float)(iVar28 + 2) < (float)fVar44) &&
                                     (iVar28 = cm_fn_0090cfc0(10), (float)(iVar28 + 5) < (float)fVar43
                                     )) && (iVar28 = cm_fn_0090cfc0(6),
                                           (float)iVar28 * 0.1 + (float)fVar42 + 0.5 < (float)fVar45
                                           )) &&
                                   (iVar28 = cm_fn_0090cfc0(6),
                                   (float)iVar28 * 0.1 + (float)fVar42 + 0.5 < (float)fVar46)) {
                                  cm_fn_00744240(puVar37,(int *)puVar37[9],0x33,0);
                                }
                                goto LAB_005d0e27;
                              }
                            }
                          }
                        }
                         SET_EXCEPTION_STATE_BYTE(uVar17);
                        if (((((*(int *)((int)puVar37 + 0x61) != 0) && (bVar40)) &&
                             ((local_890 != (int *)0x0 &&
                              ((*(int *)((int)local_890 + 0xcf) != 0 &&
                               ('-' < *(char *)(iVar38 + 0x3d))))))) &&
                            (cVar11 = cm_fn_0062c400((u32)(puVar37)), cVar11 != '\x02')) &&
                           (((('\x01' < *(char *)(iVar38 + 0x3f) &&
                              ((int)((int)(short)DAT_00ae2c90 + *puVar37) % 5 == 3)) &&
                             (iVar28 = cm_fn_00547770((u32)(local_890),&DAT_00ae2c90), iVar28 != 0)) &&
                            ((iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b) / 2),
                             iVar28 == 0 || (cVar11 = cm_fn_00735840((u32)(puVar37)), cVar11 != '\0')))))) {
                          if (*(double *)(DAT_00b74350 + 0x18) == 0.0) {
                            fVar42 = (long double)6.8;
                          }
                          else {
                            fVar42 = (long double)*(double *)(DAT_00b74350 + 0x10) /
                                     (long double)*(double *)(DAT_00b74350 + 0x18);
                          }
                          fVar3 = (float)fVar42;
                          fVar42 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),6,1,
                                                         0x40d00000);
                          fVar2 = (float)fVar42;
                          fVar42 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),6,0x11
                                                         ,0x40d00000);
                          cVar11 = cm_fn_007c1950(*(u32 *)((int)puVar37 + 0x61));
                          fVar5 = (float)(int)cVar11 * 0.2;
                          fVar8 = fVar2;
                          if (fVar2 <= 1.0) {
                            fVar8 = 1.0;
                          }
                          fVar43 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),6,2,
                                                         0x40d00000);
                          fVar44 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),6,2,
                                                         0x40d00000);
                          fVar45 = (long double)cm_fn_007c1e30(*(u32 *)((int)puVar37 + 0x61),6,5,
                                                         0x40d00000);
                          fVar46 = (long double)cm_fn_007c1a60(*(u32 *)((int)puVar37 + 0x61));
                          cVar11 = *(char *)(DAT_00ae2d14 + 4 + *local_890 * 6);
                          fVar6 = (float)(int)cVar11 * 0.025;
                          if (fVar6 <= 0.2) {
                            if (fVar6 < -0.2) {
                              fVar6 = -0.2;
                            }
                          }
                          else {
                            fVar6 = 0.2;
                          }
                          fVar7 = fVar6 + (float)fVar42;
                          if (((*(char *)((int)puVar37 + 0x3d) != '\v') || (fVar2 <= 1.0)) ||
                             (((fVar3 - 0.35 <= fVar6 + fVar5 ||
                               (((10.0 <= (float)fVar44 || (10.0 <= (float)fVar45)) ||
                                (15.0 <= (float)fVar45 + (float)fVar44)))) || (-1 < cVar11)))) {
                            if (((fVar3 + 0.35) - fVar6 < fVar5) && (7.0 <= (float)fVar46)) {
                              if (((fVar2 <= 10.0) || (iVar28 = cm_fn_0090cfc0(10), iVar28 != 0)) ||
                                 ((fVar7 <= fVar3 + 0.4 && (fVar5 <= fVar3 + 1.1)))) {
                                iVar28 = cm_fn_0090cfc0(5);
                                if ((((fVar2 <= (float)(iVar28 + 3)) || (fVar7 <= fVar3 + 1.6)) &&
                                    (((iVar28 = cm_fn_0090cfc0(4),
                                      (float)(fVar43 / (long double)fVar8) <= (float)iVar28 * 0.1 + 0.55
                                      || (fVar5 <= fVar3 + 0.1)) ||
                                     (iVar28 = cm_fn_0090cfc0(0x14), fVar2 <= (float)(iVar28 + 4)))))
                                   && ((iVar28 = cm_fn_0090cfc0(0x14), fVar2 <= (float)(iVar28 + 10)
                                       || (iVar28 = cm_fn_0090cfc0(10),
                                          fVar7 <= (float)iVar28 * 0.1 + fVar3 + 0.8)))) {
                                  iVar28 = cm_fn_0090cfc0(0x14);
                                  if (((float)(iVar28 + 10) < fVar2) &&
                                     (iVar28 = cm_fn_0090cfc0(10),
                                     (float)iVar28 * 0.1 + fVar3 + 0.8 < (fVar5 + fVar7) * 0.5)) {
                                    iVar28 = cm_fn_0090cfc0((int)(short)local_890[0x20] << 1);
                                    iVar24 = cm_fn_0090cfc0((int)*(short *)(*(int *)((int)puVar37 +
                                                                                  0x61) + 0xb));
                                    if (iVar28 < iVar24) goto LAB_005d0e0e;
                                  }
                                  iVar28 = cm_fn_0090cfc0(0x14);
                                  if (((fVar2 <= (float)(iVar28 + 10)) ||
                                      (iVar28 = cm_fn_0090cfc0(0x10),
                                      fVar7 <= (float)iVar28 * 0.1 + fVar3 + 0.3)) ||
                                     (iVar28 = cm_fn_0090cfc0(2),
                                     (int)(*(u8 *)(*puVar37 * 0x4f + 0xb + DAT_00ae2d0c) & 0xf) <=
                                     iVar28)) goto LAB_005d0e27;
                                }
LAB_005d0e0e:
                                cm_fn_00744240(puVar37,local_890,0x2b,0);
                              }
                              else {
                                iVar28 = cm_fn_00547810(*(u32 *)((int)local_890 + 0xcf),puVar37
                                                     );
                                if ((iVar28 != 0) &&
                                   (iVar28 = cm_fn_0090cfc0((0x19 - *(char *)((int)puVar37 + 0x59)) *
                                                          4), iVar28 == 0)) {
                                  cm_fn_00589300(puVar37,(volatile u32 *)(local_890));
                                }
                              }
                            }
                          }
                          else {
                            iVar28 = cm_fn_0090cfc0(5);
                            if ((((fVar3 - 0.3) + (float)iVar28 * 0.1 <= fVar7) ||
                                (iVar28 = cm_fn_0090cfc0(10), fVar2 <= (float)(iVar28 + 5))) &&
                               ((fVar3 + 0.1 <= fVar7 ||
                                ((fVar3 - 0.7 <= fVar5 ||
                                 (iVar28 = cm_fn_0090cfc0(10), fVar2 <= (float)(iVar28 + 5))))))) {
                              fVar8 = fVar7;
                              if (fVar5 < fVar7) {
                                fVar8 = fVar5;
                              }
                              if (((((float)((int)*(short *)(iVar32 + 0xb) -
                                            (int)(short)local_890[0x20]) * 0.00014285714 + fVar3 +
                                     0.1 <= fVar8) || (fVar3 + 0.35 <= fVar7)) ||
                                  (iVar28 = cm_fn_0090cfc0(0xf), fVar2 <= (float)(iVar28 + 5))) ||
                                 (6.0 < (float)fVar46)) goto LAB_005d0e27;
                            }
                            iVar28 = cm_fn_008cca10((u32)(puVar37),0);
                            if ((iVar28 == 0) ||
                               (iVar28 = cm_fn_0090cfc0(5), fVar3 - (float)iVar28 * 0.1 <= fVar5)) {
                              iVar28 = cm_fn_0054cdb0(*(u32 *)((int)puVar37 + 0x3e),
                                                    *(u32 *)((int)puVar37 + 0x42));
                              if ((iVar28 < 0xb4 - *(char *)((int)puVar37 + 0x5a)) &&
                                 (iVar28 = cm_fn_0090cfc0(10), iVar28 != 0)) {
                                cm_fn_0072c1f0((u32)(puVar37),(u32)(local_890),2,0,0);
                              }
                              else {
                                if ((fVar5 < fVar3 + 0.3) && (fVar5 + 0.3 < fVar7)) {
                                  iVar28 = cm_fn_0090cfc0(*(u8 *)(*puVar37 * 0x4f + 10 +
                                                                 DAT_00ae2d0c) + 0x14);
                                  iVar24 = cm_fn_0090cfc0(0x32);
                                  if (iVar24 < iVar28) {
                                    cm_fn_0072c1f0((u32)(puVar37),(u32)(local_890),0xd,0,0);
                                    goto LAB_005d0e27;
                                  }
                                }
                                cm_fn_0072c1f0((u32)(puVar37),(u32)(local_890),0,0,0);
                              }
                            }
                            else {
                              cm_fn_0072c1f0((u32)(puVar37),(u32)(local_890),0xc,0,0);
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    if (*(char *)((int)puVar37 + 0x5a) < '\x06') {
                      iVar28 = *(char *)(iVar38 + 0x44) + -5;
                      if (iVar28 < 0x65) {
                        if (iVar28 < -100) {
                          *(u8 *)(iVar38 + 0x44) = 0x9c;
                        }
                        else {
                          *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -5;
                        }
                      }
                      else {
                        *(u8 *)(iVar38 + 0x44) = 100;
                      }
                    }
                    iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5a));
                    iVar24 = cm_fn_0090cfc0(0x32);
                    if (iVar24 <= iVar28) {
                      cm_fn_008674e0((void *)(0x40000));
                    }
                  }
LAB_005d0e27:
                  iVar28 = cm_fn_00866f60();
                  if (((iVar28 != 0) || (*(char *)(iVar38 + 0x44) < -0x19)) ||
                     (uVar27 = cm_fn_008676f0(), (uVar27 & 8) != 0)) {
                    if ((local_890 == (int *)0x0) ||
                       (iVar28 = cm_fn_00600a50((u32)(local_890),0,1,0,0), iVar28 == 0)) {
                      uVar25 = 0;
                    }
                    else {
                      uVar25 = 1;
                    }
                    {
                      s32 base_val = (s32)cm_fn_004d0c60(CM_GLOBAL(u32,0x00ae1050),(u32)puVar37,
                                                         (u32)local_890,0,0xffffffff,uVar25);
                      u32 flags_d0e79 = *(u32 *)(iVar38 + 0x45);
                      s8 score_bl = 0;
                      if (flags_d0e79 != 0) {
                        score_bl = 5;
                      }
                      if ((flags_d0e79 & 0x101u) != 0) {
                        score_bl = (s8)(score_bl + 5);
                      }
                      {
                        s8 attr57 = *(s8 *)((u8 *)puVar37 + 0x57);
                        if (attr57 == 0x14) {
                          score_bl = (s8)(score_bl + 2);
                        }
                        else if (attr57 > 0x0f) {
                          score_bl = (s8)(score_bl + 1);
                        }
                      }
                      {
                        s8 attr59 = *(s8 *)((u8 *)puVar37 + 0x59);
                        if (attr59 == 1) {
                          score_bl = (s8)(score_bl + 3);
                        }
                        else if (attr59 < 5) {
                          score_bl = (s8)(score_bl + 1);
                        }
                        else if (attr59 == 0x14) {
                          score_bl = (s8)(score_bl - 3);
                        }
                        else if (attr59 > 0x0f) {
                          score_bl = (s8)(score_bl - 1);
                        }
                      }
                      if (cm_fn_00547d60((u32)(puVar37),(u32)(local_890)) != 0) {
                        score_bl = (s8)(score_bl - 2);
                      }
                      else if (cm_fn_00547d30((u32)(puVar37),(u32)(local_890)) != 0) {
                        score_bl = (s8)(score_bl + 2);
                      }
                      {
                        s8 age_18 = *(s8 *)((u8 *)puVar37 + 0x18);
                        if (age_18 < 0x14) {
                          score_bl = (s8)(score_bl - 4);
                        }
                        else if (age_18 < 0x17) {
                          score_bl = (s8)(score_bl - 2);
                        }
                      }
                      {
                        long double mult_st1;
                        long double adj_val;
                        s32 trunc1;
                        if (score_bl > 0x0a) {
                          mult_st1 = (long double)CM_GLOBAL(float,0x0096a32c);
                        }
                        else if (score_bl > 8) {
                          mult_st1 = (long double)CM_GLOBAL(float,0x0096b014);
                        }
                        else if (score_bl > 5) {
                          mult_st1 = (long double)CM_GLOBAL(float,0x00968e70);
                        }
                        else if (score_bl > 3) {
                          mult_st1 = (long double)CM_GLOBAL(float,0x0096a33c);
                        }
                        else if (score_bl > 1) {
                          mult_st1 = (long double)CM_GLOBAL(float,0x0096b010);
                        }
                        else if (score_bl == 0) {
                          mult_st1 = (long double)CM_GLOBAL(float,0x0096b00c);
                        }
                        else if (score_bl < -2) {
                          mult_st1 = (long double)CM_GLOBAL(float,0x0096b008);
                        }
                        else if (score_bl < 0) {
                          mult_st1 = (long double)CM_GLOBAL(float,0x009689a8);
                        }
                        else {
                          mult_st1 = (long double)CM_GLOBAL(float,0x0096b004);
                        }
                        if (base_val < 0x7a120) {
                          adj_val = (long double)base_val * CM_GLOBAL(double,0x00968938);
                        }
                        else if (base_val < 0x2625a0) {
                          long double t = (long double)base_val - (long double)CM_GLOBAL(float,0x0096b000);
                          adj_val = (t + t) + CM_GLOBAL(double,0x0096aff8);
                        }
                        else {
                          long double t = (long double)base_val - (long double)CM_GLOBAL(float,0x0096aff0);
                          adj_val = t * CM_GLOBAL(double,0x00968928) + CM_GLOBAL(double,0x00968e90);
                        }
                        /* __ftol at 0x005d0fb4 */
                        trunc1 = (s32)(long long)adj_val;
                        /* __ftol at 0x005d0fc1 */
                        iVar28 = (s32)(long long)(mult_st1 * (long double)trunc1);
                      }
                      if (((local_890 != (int *)0x0) && (0x1676 < *(s16 *)((u8 *)local_890 + 0x80))) &&
                         ('\0' < *(char *)(iVar38 + 0x3d))) {
                        bVar12 = *(u8 *)(iVar38 + 0x4f) >> 4;
                        s32 club_ok = (s32)cm_fn_00600a50((u32)(local_890),0,1,0,0);
                        long double scale_d107b;
                        if (bVar12 == 1) {
                          scale_d107b = CM_GLOBAL(double,0x00968978);
                        }
                        else if (bVar12 == 2) {
                          scale_d107b = (club_ok == 0) ? CM_GLOBAL(double,0x00968978)
                                                       : CM_GLOBAL(double,0x00968980);
                        }
                        else if (bVar12 == 3) {
                          scale_d107b = (club_ok == 0) ? CM_GLOBAL(double,0x00968980)
                                                       : CM_GLOBAL(double,0x009689c0);
                        }
                        else {
                          scale_d107b = (club_ok == 0) ? CM_GLOBAL(double,0x009689c0)
                                                       : CM_GLOBAL(double,0x009689b8);
                        }
                        /* __ftol at 0x005d107b */
                        iVar28 = (s32)(long long)((long double)iVar28 * scale_d107b);
                      }
                    }
                    uVar27 = cm_fn_008676f0();
                    iVar24 = *(int *)((int)puVar37 + 0x52);
                    if ((uVar27 & 8) == 0) {
                      if (((250000 < iVar24) && (iVar28 < iVar24)) &&
                         (iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5d) + 5), iVar28 == 0)) {
                        cm_fn_00867560(8);
                      }
                    }
                    else if (((iVar24 < 250000) || (iVar24 < iVar28)) &&
                            (iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b)), iVar28 != 0
                            )) {
                      cm_fn_008676d0(8);
                    }
                  }
                  if (((*(u32 *)(iVar38 + 0x45) & 0x400000) != 0) &&
                     ((local_890 == (int *)0x0 ||
                      ((iVar28 = cm_fn_005a0590((u32)(local_890)), iVar28 != 0 &&
                        (cVar11 = cm_fn_005986b0((u32)iVar28), -1 < cVar11)))))) {
                    cm_fn_008674e0((void *)(0x400000));
                  }
                  if (((((*(char *)(iVar38 + 0x49) == '\0') &&
                        (cVar11 = cm_fn_007a7eb0((s32 *)(puVar37)), cVar11 == '\0')) &&
                       (cVar11 = *(char *)((int)puVar37 + 0x3d), cVar11 != '\f')) &&
                      ((cVar11 != '\b' && (cVar11 != '\x06')))) && (cVar11 != '\t')) {
                    if (((DAT_00b63d28 == 0) || (cVar11 = cm_fn_0062c400((u32)(puVar37)), cVar11 != '\x02'))
                       || ((iVar28 = cm_fn_0062ed70((u32)(puVar37)), iVar28 == 0 ||
                           (iVar28 = cm_fn_0062ed70((u32)(puVar37)), *(short *)(iVar28 + 0x2c) < 0xf)))) {
                      if (((((*(u8 *)(iVar38 + 0x4f) & 0xf0) == 0) &&
                           (*(int *)((int)local_890 + 0xcf) != 0)) &&
                          (iVar28 = cm_fn_008c1870((u32)(puVar37)), iVar28 == 0)) &&
                         (iVar28 = cm_fn_00544520((u32)(puVar37),(u32)(local_890)), iVar28 == 0)) {
                        s32 divisor = *(s16 *)(iVar32 + 0xb);
                        if (divisor < 1) divisor = 1;
                        long double cap = CM_GLOBAL(double,0x00969000);
                        /* Original power call at 0x005d1216 and truncation at 0x005d1266. */
                        long double days = cm_x87_CIpow((long double)*(s16 *)((u8 *)local_890 + 0x80) /
                                                       divisor, cap);
                        if (days >= cap) days = cap;
                        days *= CM_GLOBAL(double,0x00968ff8);
                        days += CM_GLOBAL(double,0x009688b0);
                        cap = CM_GLOBAL(double,0x0096afe8);
                        if (days >= cap) days = cap;
                        uVar25 = (u32)(long long)((s32)*puVar37 % 33 + days);
                         puVar30 = cm_fn_0054c5b0((const void *)(*(u32 *)((u8 *)local_890 + 0xcf) + 0x3e),
                                                 local_7d4,(s32)uVar25);
                        uStack_81a = (u16)((u32)*puVar30 >> 0x10);
                         SET_EXCEPTION_STATE_BYTE(3);
                        if ((uStack_81a <= DATE_YEAR) &&
                           ((uStack_81a < DATE_YEAR ||
                            ((short)*puVar30 <= (short)DAT_00ae2c90)))) {
                          iVar28 = *(char *)(iVar38 + 0x44) + -0x14;
                          if (iVar28 < 0x65) {
                            if (iVar28 < -100) {
                              *(u8 *)(iVar38 + 0x44) = 0x9c;
                            }
                            else {
                              *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -0x14;
                            }
                          }
                          else {
                            *(u8 *)(iVar38 + 0x44) = 100;
                          }
                          iVar28 = cm_fn_00600a50((u32)(local_890),0,1,0,0);
                          if (iVar28 != 0) {
                            cm_fn_004d9840(iVar38);
                          }
                        }
                         SET_EXCEPTION_STATE_BYTE(0);
                      }
                      else {
                        iVar28 = cm_fn_00544520((u32)(puVar37),0);
                        if (((((iVar28 == 0) && (*(char *)((int)puVar37 + 0x3d) == '\v')) &&
                             (((*(u8 *)(iVar38 + 0x4f) & 0xf0) == 0x70 &&
                              (((*(u32 *)(iVar38 + 0x45) & 0x10) == 0 &&
                               ((*(u32 *)(iVar38 + 0x45) & 4) == 0)))))) &&
                            (iVar28 = cm_fn_0090cfc0(0x14), iVar28 == 0)) &&
                           ((*(int *)((int)puVar37 + 0x61) != 0 && ('\x15' < (char)puVar37[6])))) {
                          if (*(char *)(*(int *)((int)puVar37 + 0x61) + 0xf) == '\x14') {
                            uVar27 = *puVar37 & 0x80000003;
                            if ((int)uVar27 < 0) {
                              uVar27 = ((uVar27 - 1) | 0xfffffffc) + 1;
                            }
                            if ((char)puVar37[6] <= (char)((char)uVar27 + '\x18'))
                            goto LAB_005d1448;
                          }
                          iVar28 = *(char *)(iVar38 + 0x44) + -0x32;
                          if (iVar28 < 0x65) {
                            if (iVar28 < -100) {
                              *(u8 *)(iVar38 + 0x44) = 0x9c;
                            }
                            else {
                              *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -0x32;
                            }
                          }
                          else {
                            *(u8 *)(iVar38 + 0x44) = 100;
                          }
                          cm_fn_00867700(0x10,0);
                          if ((((*(int *)((int)puVar37 + 0x61) == 0) ||
                               (*(short *)(*(int *)((int)puVar37 + 0x61) + 0xb) < 0x1483)) ||
                              (*(char *)((int)puVar37 + 0x57) < '\x06')) ||
                             ((('\x0e' < *(char *)((int)puVar37 + 0x5d) ||
                               ('\x0e' < (char)puVar37[0x17])) ||
                              (('\t' < *(char *)((int)puVar37 + 0x5b) ||
                               (iVar28 = cm_fn_0090cfc0(4), iVar28 == 0)))))) goto LAB_005d2392;
                          iVar28 = cm_fn_0090cfc0(10);
joined_r0x005d1ae0:
                          if (iVar28 == 0) {
                            cm_fn_00547e70((u32)puVar37,(u32)local_890,1);
                          }
                          else {
                            cm_fn_00547af0((u32)puVar37,*(u32 *)((u8 *)local_890 + 0xcf),1);
                          }
                        }
                        else {
LAB_005d1448:
                          if ((*(u8 *)(iVar38 + 0x45) & 1) == 0) {
                            iVar28 = (int)*(char *)(iVar38 + 0x44);
                            if (((iVar28 + (*(char *)(iVar32 + 0x45) + -10) * 10 < 0x19) ||
                                ((puVar37[9] != 0 && ((char)puVar37[10] == '\v')))) &&
                               (iVar24 = cm_fn_0090cfc0(0x32), iVar24 == 0)) {
                              iVar28 = (((DAT_00ae2c90 >> 0x10) - (u32)*(u16 *)(iVar38 + 0x27))
                                        * 0x16d - (int)*(short *)(iVar38 + 0x25)) +
                                       (int)(short)DAT_00ae2c90;
                              if (iVar28 < 0) goto LAB_005d2392;
                              if (iVar28 < 0x28b) {
                                if (0x77 < iVar28) goto LAB_005d14db;
                              }
                              else {
                                iVar28 = 0x28a;
LAB_005d14db:
                                if ((((puVar37[9] != 0) && (*(u8 *)((int)puVar37 + 0x22) != 0)) &&
                                    ((char)puVar37[10] == '\v')) &&
                                   ((short)local_890[0x20] < 0x157c)) {
                                  iVar28 = iVar28 + (*(u8 *)((int)puVar37 + 0x22) + 0x14) * 10;
                                }
                              }
                              if (0xf9 < iVar28) {
                                iVar28 = (int)*(short *)(iVar32 + 0xb) +
                                         (iVar28 + (*(char *)(iVar32 + 0x45) + 0x16 +
                                                   *(char *)((int)puVar37 + 0x59) * 2) * -0x19) * 2;
                                if (9000 < iVar28) {
                                  iVar28 = 9000;
                                }
                                if ((((short)local_890[0x20] < iVar28) &&
                                    (sVar18 = cm_fn_00545e90((u32)(local_890),(u32)(puVar37)), sVar18 < iVar28)) &&
                                   ((char)puVar37[6] < '\x1f')) {
                                  iVar28 = *(char *)(iVar38 + 0x44) + -0x32;
                                  if (iVar28 < 0x65) {
                                    if (iVar28 < -100) {
                                      *(u8 *)(iVar38 + 0x44) = 0x9c;
                                    }
                                    else {
                                      *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -0x32;
                                    }
                                  }
                                  else {
                                    *(u8 *)(iVar38 + 0x44) = 100;
                                  }
                                  cm_fn_00867700(1,0);
                                  cm_fn_008674e0((void *)(2));
                                }
                              }
                              goto LAB_005d2392;
                            }
                            uVar19 = (u16)((u32)iVar28 >> 0x10);
                            if ((*(u8 *)(iVar38 + 0x45) & 1) != 0) goto LAB_005d15b5;
                          }
                          else {
LAB_005d15b5:
                            iVar28 = cm_fn_0090cfc0(0x32);
                            if ((iVar28 == 0) || '\x1f' < (char)puVar37[6]) {
                              iVar28 = (((DAT_00ae2c90 >> 0x10) - (u32)*(u16 *)(iVar38 + 0x27))
                                        * 0x16d - (int)*(short *)(iVar38 + 0x25)) +
                                       (int)(short)DAT_00ae2c90;
                              if (iVar28 < 0) {
                                iVar28 = 0;
                              }
                              else if (0x28a < iVar28) {
                                iVar28 = 0x28a;
                              }
                              if ((((puVar37[9] != 0) && (*(u8 *)((int)puVar37 + 0x22) != 0)) &&
                                  ((char)puVar37[10] == '\v')) && ((short)local_890[0x20] < 0x157c))
                              {
                                iVar28 = iVar28 + (*(u8 *)((int)puVar37 + 0x22) + 0x14) * 10;
                              }
                              iVar28 = (int)*(short *)(iVar32 + 0xb) +
                                       (iVar28 + (*(char *)(iVar32 + 0x45) + 0x16 +
                                                 *(char *)((int)puVar37 + 0x59) * 2) * -0x19) * 2;
                              if ('\x1f' < (char)puVar37[6]) {
                                iVar28 = iVar28 + (0x1f - (char)puVar37[6]) * 0x96;
                              }
                              sVar18 = cm_fn_00545e90((u32)(local_890),(u32)(puVar37));
                              iVar24 = cm_fn_0090cfc0(400);
                              if (iVar24 + 200 + iVar28 < (int)sVar18) {
                                iVar28 = *(char *)(iVar38 + 0x44) + 0x32;
                                if (iVar28 < 0x65) {
                                  if (iVar28 < -100) {
                                    *(u8 *)(iVar38 + 0x44) = 0x9c;
                                    cm_fn_008674e0((void *)(1));
                                  }
                                  else {
                                    *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + '2';
                                    cm_fn_008674e0((void *)(1));
                                  }
                                }
                                else {
                                  *(u8 *)(iVar38 + 0x44) = 100;
                                  cm_fn_008674e0((void *)(1));
                                }
                              }
                              goto LAB_005d2392;
                            }
                          }
                          if (((*(u8 *)(iVar38 + 0x45) & 2) != 0) &&
                             (iVar28 = cm_fn_0054cdb0(*(u32 *)(iVar38 + 0x25),
                                                    *(u32 *)(iVar38 + 0x29)),
                             iVar28 < 0x3c)) {
                            cm_fn_008674e0((void *)(2));
                            goto LAB_005d2392;
                          }
                          puVar30 = cm_fn_0054c5b0((const void *)0x00dd6ec8,local_7cc,
                                                 (s8)*((u8 *)puVar37 + 0x59) * 2 + 5);
                          uStack_812 = (u16)((u32)*puVar30 >> 0x10);
                          uVar27 = CONCAT22((short)((u32)puVar30 >> 0x10),uStack_812);
                          SET_EXCEPTION_STATE_BYTE(4);
                          if (uStack_812 < DATE_YEAR) {
LAB_005d1778:
                            puVar30 = cm_fn_0054c5b0((const void *)(iVar38 + 0x25),local_7bc,
                                                   (s8)*((u8 *)puVar37 + 0x59) * 0x14 + 0xfa);
                            uStack_80a = (u16)((u32)*puVar30 >> 0x10);
                            if ((((DATE_YEAR <= uStack_80a) &&
                                 ((DATE_YEAR < uStack_80a ||
                                  ((short)DAT_00ae2c90 <= (short)*puVar30)))) ||
                                (((~(u8)*(u32 *)(iVar38 + 0x45) & 1) == 0 ||
                                 (((iVar28 = cm_fn_00544520((u32)(puVar37),0), iVar28 != 0 ||
                                   ((*(u8 *)(iVar38 + 0x4f) & 0xf0) == 0x70)) ||
                                  (iVar28 = cm_fn_0090cfc0(0x32), iVar28 != 0)))))) ||
                               ((((DAT_00b63d28 != 0 &&
                                  (iVar28 = cm_fn_0062ed70((u32)(puVar37)), iVar28 != 0)) &&
                                 (iVar28 = cm_fn_0062ed70((u32)(puVar37)), 0x3c < *(short *)(iVar28 + 0x2c)))
                                || ((iVar28 = cm_fn_008cca10((u32)(puVar37),0), iVar28 != 0 ||
                                    (iVar28 = cm_fn_008c1870((u32)(puVar37)), iVar28 != 0))))))
                            goto LAB_005d187d;
                            bVar41 = true;
                          }
                          else {
                            if (uStack_812 <= DATE_YEAR) {
                              uVar27 = (u32)((short)*puVar30 < (short)DAT_00ae2c90);
                              if (uVar27 != 0) goto LAB_005d1778;
                            }
LAB_005d187d:
                            bVar41 = false;
                          }
                          SET_EXCEPTION_STATE_BYTE(0);
                          if (bVar41) {
                            iVar28 = cm_fn_00849ce0(*(u32 *)(CM_GLOBAL(u32,0x00de1f54) + 0x856),
                                                    (u32)local_890,(u32)puVar37,0,0);
                            cVar11 = cm_fn_00866620((u32)iVar38,(u32)puVar37);
                            if (cVar11 == '\x01') {
                              if (iVar28 != 0) {
                                if ((*(u8 *)(iVar38 + 0x45) & 2) == 0) {
                                  iVar24 = cm_fn_0054cdb0(*(u32 *)(iVar38 + 0x25),
                                                        *(u32 *)(iVar38 + 0x29));
                                  if ((*(char *)((int)puVar37 + 0x59) + 0x19) * 10 <= iVar24) {
                                    iVar24 = compare_job_date();
                                    if ((iVar24 < 0xb5) ||
                                       (cVar11 = cm_fn_004ca470(puVar37,iVar38), cVar11 != '\a')) {
                                      if (*(char *)(*(int *)((int)puVar37 + 0x61) + 0xf) == '\x14')
                                      {
                                        if ('\"' < (char)puVar37[6]) {
LAB_005d1bf6:
                                          if (((char)-(*(char *)((int)puVar37 + 0x5b) +
                                                      *(char *)((int)puVar37 + 0x59)) <
                                               *(char *)(iVar38 + 0x44)) &&
                                             (iVar24 = compare_job_date(),
                                             (*(char *)((int)puVar37 + 0x59) + 0x1e) * 5 < iVar24))
                                          goto LAB_005d2392;
                                        }
                                      }
                                      else if ('\x1f' < (char)puVar37[6]) goto LAB_005d1bf6;
                                      if (('\x14' < (char)puVar37[6]) ||
                                         (((char)(*(char *)((int)puVar37 + 0x59) * '\x02' + '\x0f')
                                           <= *(char *)(iVar38 + 0x3d) ||
                                          (iVar24 = compare_job_date(),
                                          iVar24 <= (0x19 - *(char *)((int)puVar37 + 0x59)) * 10))))
                                      {
                                        iVar24 = cm_fn_00600a50(DAT_00ae23b4 +
                                                              *(int *)(iVar38 + 4) * 0x245,0,1,0,0);
                                        if (iVar24 != 0) {
                                          if (*(int *)(iVar38 + 0x45) == 0) goto LAB_005d19ef;
                                          cVar11 = *(char *)(iVar38 + 0x44);
                                          iVar28 = cVar11 + -5;
                                          if (100 < iVar28) {
                                            *(u8 *)(iVar38 + 0x44) = 100;
                                            goto LAB_005d2392;
                                          }
                                          goto LAB_005d1d2e;
                                        }
                                        bVar12 = *(u8 *)(iVar28 + 0x24) >> 1 & 0xf;
                                        if (bVar12 == 1) {
                                          iVar28 = cm_fn_004cda70(puVar37,0,0,0xffffffff,0,0x3ff00000,
                                                                *(u32 *)(iVar28 + 0xf) == *puVar37)
                                          ;
                                        }
                                        else {
                                          if ((bVar12 < 2) || (6 < bVar12)) goto LAB_005d2392;
                                          iVar28 = cm_fn_004cda70(puVar37,0,0,0xffffffff,0,0x3ff00000,
                                                                0);
                                        }
joined_r0x005d1ccf:
                                        if (iVar28 == 0) goto LAB_005d19e4;
                                      }
                                    }
                                    else {
LAB_005d1bc1:
                                      cVar11 = *(char *)(iVar38 + 0x44);
                                      iVar28 = cVar11 + -5;
                                      if (iVar28 < 0x65) {
LAB_005d1d2e:
                                        if (iVar28 < -100) {
                                          *(u8 *)(iVar38 + 0x44) = 0x9c;
                                        }
                                        else {
                                          *(char *)(iVar38 + 0x44) = cVar11 + -5;
                                        }
                                      }
                                      else {
                                        *(u8 *)(iVar38 + 0x44) = 100;
                                      }
                                    }
                                  }
                                }
                                else {
                                  iVar24 = cm_fn_00600a50(DAT_00ae23b4 + *(int *)(iVar38 + 4) * 0x245,
                                                        0,1,0,0);
                                  if (iVar24 == 0) {
                                    uVar27 = *puVar37;
                                    if ((int)((int)(short)DAT_00ae2c90 + uVar27) % 0x2d == 0) {
                                      switch(*(u8 *)(iVar28 + 0x24) >> 1 & 0xf) {
                                      case 1:
                                      case 2:
                                      case 3:
                                        iVar28 = cm_fn_004cda70(puVar37,0,0,0xffffffff,0,0x3ff00000,
                                                              CONCAT31((uVar27 >> 8),
                                                                       *(u32 *)(iVar28 + 0xf) ==
                                                                       uVar27));
                                        if (iVar28 != 0) {
                                          cVar11 = *(char *)(iVar38 + 0x44);
                                          if (cVar11 + 0xf < 0x65) {
                                            if (cVar11 + 0xf < -100) {
                                              *(u8 *)(iVar38 + 0x44) = 0x9c;
                                            }
                                            else {
LAB_005d1e2b:
                                              *(char *)(iVar38 + 0x44) = cVar11 + '\x0f';
                                            }
                                          }
                                          else {
                                            *(u8 *)(iVar38 + 0x44) = 100;
                                          }
                                        }
                                        break;
                                      case 4:
                                      case 5:
                                      case 6:
                                        iVar28 = cm_fn_004cda70((u32)(puVar37),0,0,0xffffffff,0,0x3ff00000,0)
                                        ;
                                        if (iVar28 != 0) {
                                          cVar11 = *(char *)(iVar38 + 0x44);
                                          if (cVar11 + 0xf < 0x65) {
                                            if (-0x65 < cVar11 + 0xf) goto LAB_005d1e2b;
                                            *(u8 *)(iVar38 + 0x44) = 0x9c;
                                          }
                                          else {
                                            *(u8 *)(iVar38 + 0x44) = 100;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if (((((*puVar37 & 7) == 0) && (*(int *)(iVar38 + 0x45) == 2)) &&
                                      (iVar28 = cm_fn_004cc9e0(*puVar37,*(u32 *)(iVar38 + 4)),
                                      iVar28 == 0)) &&
                                     ((((cm_fn_004d9f80((int *)(iVar38)), 0x1482 < *(short *)(iVar32 + 0xb) &&
                                        ('\x05' < *(char *)((int)puVar37 + 0x57))) &&
                                       ((*(char *)((int)puVar37 + 0x5d) < '\x0f' &&
                                        (((char)puVar37[0x17] < '\x0f' &&
                                         (*(char *)((int)puVar37 + 0x5b) < '\n')))))) &&
                                      (iVar28 = cm_fn_0090cfc0(0xe), iVar28 == 0)))) {
                                    iVar28 = cm_fn_0090cfc0(10);
                                    if (iVar28 == 0) {
                                      cm_fn_00547e70((u32)puVar37,(u32)local_890,1);
                                    }
                                    else {
                                      cm_fn_00547af0((u32)puVar37,*(u32 *)((u8 *)local_890 + 0xcf),1);
                                    }
                                  }
                                  iVar28 = *(char *)(iVar38 + 0x44) + -10;
                                  if (iVar28 < 0x65) {
                                    if (iVar28 < -100) {
                                      *(u8 *)(iVar38 + 0x44) = 0x9c;
                                    }
                                    else {
                                      *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -10;
                                    }
                                  }
                                  else {
                                    *(u8 *)(iVar38 + 0x44) = 100;
                                  }
                                }
                              }
                            }
                            else if (cVar11 == '\x02') {
                              if ((*(u8 *)(iVar38 + 0x45) & 2) != 0) {
                                iVar28 = *(char *)(iVar38 + 0x44) + 10;
                                if (iVar28 < 0x65) {
                                  if (iVar28 < -100) {
                                    *(u8 *)(iVar38 + 0x44) = 0x9c;
                                    cm_fn_008674e0((void *)(2));
                                  }
                                  else {
                                    *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + '\n';
                                    cm_fn_008674e0((void *)(2));
                                  }
                                }
                                else {
                                  *(u8 *)(iVar38 + 0x44) = 100;
                                  cm_fn_008674e0((void *)(2));
                                }
                              }
                            }
                            else if ((cVar11 == '\x03') && (iVar28 != 0)) {
                              if ((*(u32 *)(iVar38 + 0x45) & 2) == 0) {
                                iVar24 = cm_fn_0054cdb0(*(u32 *)(iVar38 + 0x25),
                                                      *(u32 *)(iVar38 + 0x29));
                                if (((((((*(char *)((int)puVar37 + 0x59) + 0x19) * 10 <= iVar24) &&
                                       (*(char *)(iVar38 + 0x44) < -0x19)) &&
                                      (iVar24 = compare_job_date(),
                                      iVar24 < 0x235)) &&
                                     (('\n' < *(char *)((int)puVar37 + 0x57) &&
                                      (*(char *)((int)puVar37 + 0x59) < '\n')))) &&
                                    ('K' < *(char *)(iVar38 + 0x3d))) &&
                                   (0x1964 < (short)(((short)*(char *)((int)puVar37 + 0x57) +
                                                     *(char *)((int)puVar37 + 0x59) * -2) * 0x19 +
                                                     *(char *)((int)puVar37 + 0x5a) * 10 +
                                                    *(short *)(iVar32 + 0xd)))) {
                                  iVar24 = cm_fn_00600a50(DAT_00ae23b4 + *(int *)(iVar38 + 4) * 0x245,
                                                        0,1,0,0);
                                  if (iVar24 == 0) {
                                    bVar12 = *(u8 *)(iVar28 + 0x24) >> 1 & 0xf;
                                    if (bVar12 == 1) {
                                      iVar28 = cm_fn_004cda70(puVar37,0,0,0xffffffff,0,0x3ff00000,
                                                            *(u32 *)(iVar28 + 0xf) == *puVar37);
                                      if (iVar28 == 0) {
                                        if (*(int *)(iVar38 + 0x45) != 0) goto LAB_005d1bc1;
                                        cm_fn_00867700(2,0);
                                      }
                                    }
                                    else if ((1 < bVar12) && (bVar12 < 4)) {
                                      iVar28 = cm_fn_004cda70((u32)(puVar37),0,0,0xffffffff,0,0x3ff00000,0);
                                      goto joined_r0x005d1ccf;
                                    }
                                  }
                                  else {
LAB_005d19e4:
                                    if (*(int *)(iVar38 + 0x45) != 0) goto LAB_005d1bc1;
LAB_005d19ef:
                                    cm_fn_00867700(2,0);
                                  }
                                }
                              }
                              else if ((((((DAT_00ae2c90 + *puVar37) & 7) == 0) &&
                                        (*(u32 *)(iVar38 + 0x45) == 2)) &&
                                       (iVar28 = cm_fn_004cc9e0(*puVar37,*(u32 *)(iVar38 + 4)),
                                       iVar28 == 0)) &&
                                      ((((cm_fn_004d9f80((int *)(iVar38)), 0x1482 < *(short *)(iVar32 + 0xb) &&
                                         ('\x05' < *(char *)((int)puVar37 + 0x57))) &&
                                        ((*(char *)((int)puVar37 + 0x5d) < '\n' &&
                                         (((char)puVar37[0x17] < '\x0f' &&
                                          (*(char *)((int)puVar37 + 0x5b) < '\n')))))) &&
                                       (iVar28 = cm_fn_0090cfc0(0xe), iVar28 == 0)))) {
                                iVar28 = cm_fn_0090cfc0(10);
                                goto joined_r0x005d1ae0;
                              }
                            }
                          }
                          else if (((((*(u8 *)(iVar38 + 0x35) & 0x3f) == 1) &&
                                    (iVar28 = cm_fn_004cf6d0((u32)(puVar37)), iVar28 == 0)) &&
                                   (iVar28 = cm_fn_008c5cf0(CM_GLOBAL(u32,0x00de1f54),
                                                            (u32)puVar37,0,0), iVar28 == 0)) &&
                                  ((iVar28 = cm_fn_008c5e40((u32)(puVar37),0), iVar28 == 0 &&
                                   (iVar28 = cm_fn_008c1870((u32)(puVar37)), iVar28 == 0)))) {
                            iVar24 = (((DAT_00ae2c90 >> 0x10) - (u32)*(u16 *)(iVar38 + 0x2f)) *
                                      0x16d - (int)*(short *)(iVar38 + 0x2d)) +
                                     (int)(short)DAT_00ae2c90;
                            iVar28 = cm_fn_0090cfc0(100);
                            if (iVar28 < iVar24) {
                              if ((*(u8 *)(iVar38 + 0x45) & 2) == 0) {
                                cm_fn_00867700(2,0);
                              }
                              cVar11 = -(char)iVar24;
                              iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                              if (iVar28 < 0x65) {
                                if (iVar28 < -100) {
                                  *(u8 *)(iVar38 + 0x44) = 0x9c;
                                }
                                else {
                                  *(char *)(iVar38 + 0x44) = cVar11 + *(char *)(iVar38 + 0x44);
                                }
                              }
                              else {
                                *(u8 *)(iVar38 + 0x44) = 100;
                              }
                            }
                          }
                          else if (((((*(u32 *)(iVar38 + 0x45) & 0x100) != 0) ||
                                    (('\x10' < *(char *)((int)puVar37 + 0x59) ||
                                     ((char)puVar37[6] < '\x1a')))) ||
                                   (('\x1f' < (char)puVar37[6] &&
                                    (*(int *)((int)local_890 + 0x53) ==
                                     *(int *)((int)puVar37 + 0x1a))))) ||
                                  ((((iVar28 = cm_fn_008c1870((u32)(puVar37)), iVar28 != 0 ||
                                     (*(short *)(*(int *)((int)puVar37 + 0x61) + 0xd) < 0x109b)) ||
                                    (sVar18 = *(short *)(*(int *)((int)puVar37 + 0x61) + 0xb),
                                    iVar28 = cm_fn_0090cfc0(2000),
                                    (double)(int)sVar18 <=
                                    (double)(int)(short)local_890[0x20] * 0.5 + (double)iVar28)) ||
                                   ((sVar18 = *(short *)(*(int *)((int)puVar37 + 0x61) + 0xd),
                                    iVar28 = cm_fn_0090cfc0(1000),
                                    (double)(int)sVar18 <=
                                    (double)(int)(short)local_890[0x20] * 0.25 + (double)iVar28 ||
                                    (iVar28 = cm_fn_0090cfc0(0x32), iVar28 != 0)))))) {
                            if ((local_890 != (int *)0x0) &&
                               ((iVar28 = cm_fn_0090cfc0(0x32), iVar28 == 0 &&
                                (iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b) *
                                                       (int)*(char *)((int)puVar37 + 0x5b)),
                                iVar28 == 0)))) {
                              bVar41 = false;
                              iVar28 = cm_fn_00547d60((u32)(puVar37),(u32)(local_890));
                              if (iVar28 == 0) {
                                iVar28 = cm_fn_00547d30((u32)(puVar37),(u32)(local_890));
                                if (iVar28 != 0) {
                                  cVar11 = cm_fn_0090cfc0(0xffffff9c);
                                  iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                                  if (iVar28 < 0x65) {
                                    if (iVar28 < -100) {
                                      *(u8 *)(iVar38 + 0x44) = 0x9c;
                                    }
                                    else {
                                      *(char *)(iVar38 + 0x44) = cVar11 + *(char *)(iVar38 + 0x44);
                                    }
                                  }
                                  else {
                                    *(u8 *)(iVar38 + 0x44) = 100;
                                  }
                                  if (*(char *)(iVar38 + 0x44) < -0x32) {
                                    cm_fn_00867700(0x40,0);
                                  }
                                  bVar41 = true;
                                }
                              }
                              else {
                                cVar11 = cm_fn_0090cfc0(100);
                                iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                                if (iVar28 < 0x65) {
                                  if (iVar28 < -100) {
                                    *(u8 *)(iVar38 + 0x44) = 0x9c;
                                  }
                                  else {
                                    *(char *)(iVar38 + 0x44) = cVar11 + *(char *)(iVar38 + 0x44);
                                  }
                                }
                                else {
                                  *(u8 *)(iVar38 + 0x44) = 100;
                                }
                              }
                              iVar28 = cm_fn_00547810(*(u32 *)((int)local_890 + 0xcf),(u32)(puVar37));
                              if (iVar28 == 0) {
                                iVar28 = cm_fn_00547840(*(u32 *)((int)local_890 + 0xcf),puVar37
                                                     );
                                if (iVar28 != 0) {
                                  cVar11 = cm_fn_0090cfc0(0xffffffb5);
                                  iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                                  if (iVar28 < 0x65) {
                                    if (iVar28 < -100) {
                                      *(u8 *)(iVar38 + 0x44) = 0x9c;
                                    }
                                    else {
                                      *(char *)(iVar38 + 0x44) = cVar11 + *(char *)(iVar38 + 0x44);
                                    }
                                  }
                                  else {
                                    *(u8 *)(iVar38 + 0x44) = 100;
                                  }
                                  if (*(char *)(iVar38 + 0x44) < -0x32) {
                                    cm_fn_00867700(8,0);
                                  }
                                  bVar41 = true;
                                }
                              }
                              else {
                                cVar11 = cm_fn_0090cfc0(0x4b);
                                iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                                if (iVar28 < 0x65) {
                                  if (iVar28 < -100) {
                                    *(u8 *)(iVar38 + 0x44) = 0x9c;
                                  }
                                  else {
                                    *(char *)(iVar38 + 0x44) = cVar11 + *(char *)(iVar38 + 0x44);
                                  }
                                }
                                else {
                                  *(u8 *)(iVar38 + 0x44) = 100;
                                }
                              }
                              cVar11 = cm_fn_00547c90((u32)(puVar37),(u32)(local_890));
                              if (cVar11 != '\0') {
                                cVar11 = cm_fn_0090cfc0(cVar11 * -0x19);
                                iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                                if (iVar28 < 0x65) {
                                  if (iVar28 < -100) {
                                    *(u8 *)(iVar38 + 0x44) = 0x9c;
                                  }
                                  else {
                                    *(char *)(iVar38 + 0x44) = cVar11 + *(char *)(iVar38 + 0x44);
                                  }
                                }
                                else {
                                  *(u8 *)(iVar38 + 0x44) = 100;
                                }
                                bVar41 = true;
                                if (*(int *)((int)puVar37 + 0x65) != 0) {
                                  iVar28 = *(int *)(*(int *)((int)puVar37 + 0x65) + 0x28);
                                  if (iVar28 != 0) {
                                    _DAT_00ae1080 = cm_fn_004cf5a0(iVar28);
                                    if (_DAT_00ae1080 == 0) {
                                      piVar34 = (int *)0x0;
                                    }
                                    else {
                                      piVar34 = (int *)(DAT_00ae23b4 +
                                                       *(int *)(_DAT_00ae1080 + 4) * 0x245);
                                    }
                                    if ((piVar34 == local_890) &&
                                       (iVar28 = cm_fn_00544520(*(u32 *)
                                                               (*(int *)((int)puVar37 + 0x65) + 0x28
                                                               ),local_890), iVar28 != 0)) {
                                      cVar11 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x59) + 10);
                                      iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                                      if (iVar28 < 0x65) {
                                        if (iVar28 < -100) {
                                          *(u8 *)(iVar38 + 0x44) = 0x9c;
                                        }
                                        else {
                                          *(char *)(iVar38 + 0x44) =
                                               cVar11 + *(char *)(iVar38 + 0x44);
                                        }
                                      }
                                      else {
                                        *(u8 *)(iVar38 + 0x44) = 100;
                                      }
                                      bVar41 = *(char *)(iVar38 + 0x44) < '3';
                                    }
                                  }
                                  iVar28 = *(int *)(*(int *)((int)puVar37 + 0x65) + 0x2c);
                                  if (iVar28 != 0) {
                                    _DAT_00ae1080 = cm_fn_004cf5a0(iVar28);
                                    if (_DAT_00ae1080 == 0) {
                                      piVar34 = (int *)0x0;
                                    }
                                    else {
                                      piVar34 = (int *)(DAT_00ae23b4 +
                                                       *(int *)(_DAT_00ae1080 + 4) * 0x245);
                                    }
                                    if ((piVar34 == local_890) &&
                                       (iVar28 = cm_fn_00544520(*(u32 *)
                                                               (*(int *)((int)puVar37 + 0x65) + 0x2c
                                                               ),local_890), iVar28 != 0)) {
                                      cVar11 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x59) + 10);
                                      iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                                      if (iVar28 < 0x65) {
                                        if (iVar28 < -100) {
                                          *(u8 *)(iVar38 + 0x44) = 0x9c;
                                        }
                                        else {
                                          *(char *)(iVar38 + 0x44) =
                                               cVar11 + *(char *)(iVar38 + 0x44);
                                        }
                                      }
                                      else {
                                        *(u8 *)(iVar38 + 0x44) = 100;
                                      }
                                      if ('2' < *(char *)(iVar38 + 0x44)) {
                                        bVar41 = false;
                                      }
                                    }
                                  }
                                  iVar28 = *(int *)(*(int *)((int)puVar37 + 0x65) + 0x30);
                                  if (iVar28 != 0) {
                                    _DAT_00ae1080 = cm_fn_004cf5a0(iVar28);
                                    if (_DAT_00ae1080 == 0) {
                                      piVar34 = (int *)0x0;
                                    }
                                    else {
                                      piVar34 = (int *)(DAT_00ae23b4 +
                                                       *(int *)(_DAT_00ae1080 + 4) * 0x245);
                                    }
                                    if ((piVar34 == local_890) &&
                                       (iVar28 = cm_fn_00544520(*(u32 *)
                                                               (*(int *)((int)puVar37 + 0x65) + 0x30
                                                               ),local_890), iVar28 != 0)) {
                                      cVar11 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x59) + 10);
                                      iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                                      if (iVar28 < 0x65) {
                                        if (iVar28 < -100) {
                                          *(u8 *)(iVar38 + 0x44) = 0x9c;
                                        }
                                        else {
                                          *(char *)(iVar38 + 0x44) =
                                               cVar11 + *(char *)(iVar38 + 0x44);
                                        }
                                      }
                                      else {
                                        *(u8 *)(iVar38 + 0x44) = 100;
                                      }
                                      if ('2' < *(char *)(iVar38 + 0x44)) {
                                        bVar41 = false;
                                      }
                                    }
                                  }
                                }
                                if (*(char *)(iVar38 + 0x44) < -0x32) {
                                  cm_fn_00867700(0x40,0);
                                }
                              }
                              cVar11 = cm_fn_00547ce0((u32)(puVar37),(u32)(local_890));
                              if (cVar11 != '\0') {
                                cVar11 = cm_fn_0090cfc0(cVar11 * 0x19);
                                iVar28 = (int)cVar11 + (int)*(char *)(iVar38 + 0x44);
                                if (iVar28 < 0x65) {
                                  if (iVar28 < -100) {
                                    *(u8 *)(iVar38 + 0x44) = 0x9c;
                                  }
                                  else {
                                    *(char *)(iVar38 + 0x44) = cVar11 + *(char *)(iVar38 + 0x44);
                                  }
                                }
                                else {
                                  *(u8 *)(iVar38 + 0x44) = 100;
                                }
                              }
                              if (!bVar41) {
                                cm_fn_008674e0((void *)(0x40));
                                cm_fn_008674e0((void *)(8));
                              }
                            }
                          }
                          else {
                            uVar10 = puVar37[0x10];
                            uVar27 = DAT_00ae2c90 >> 0x10;
                            sVar18 = *(short *)((int)puVar37 + 0x3e);
                            iVar28 = (int)(short)DAT_00ae2c90;
                            iVar26 = ((uVar27 - *(u16 *)(iVar38 + 0x27)) * 0x16d -
                                     (int)*(short *)(iVar38 + 0x25)) + iVar28;
                            iVar24 = cm_fn_0090cfc0(0x96);
                            iVar28 = ((uVar27 - (u16)uVar10) * 0x16d - (int)sVar18) + iVar28;
                            if (iVar26 < iVar24 + 0xfa) {
                              iVar28 = iVar26;
                            }
                            iVar26 = (((u32)*(u16 *)(iVar38 + 0x2f) - (DAT_00ae2c90 >> 0x10)) *
                                      0x16d - (int)(short)DAT_00ae2c90) +
                                     (int)*(short *)(iVar38 + 0x2d);
                            iVar24 = cm_fn_0053d980((u32)puVar37,*(u32 *)((u8 *)local_890 + 0x53),1);
                            if ((iVar24 == 0) || (299 < iVar26)) {
                              if (600 < iVar26) {
                                iVar28 = iVar28 + (600 - iVar26) * 10;
                              }
                            }
                            else {
                              iVar28 = iVar28 + 400 + iVar26;
                            }
                            s32 epoch = (s32)(*puVar37 + CM_GLOBAL(u32,0x00dd7120));
                            /* The first power at 0x005d21d7 is stored as a double.
                               The power at 0x005d21fc remains extended until 0x005d223b. */
                            double first = (double)cm_x87_CIpow(epoch % 31,
                                                               CM_GLOBAL(double,0x00968950));
                            long double second = cm_x87_CIpow(epoch % 26,
                                                              CM_GLOBAL(double,0x00968950));
                            long double limit = *(s8 *)((u8 *)puVar37 + 0x59) * 150 + 2200;
                            limit -= (long double)*(s16 *)(iVar32 + 0xb) * CM_GLOBAL(double,0x0096afe0);
                            local_87c = (s32)(long long)(limit + first - second);
                            iVar24 = cm_fn_00547d60((u32)(puVar37),(u32)(local_890));
                            if (iVar24 != 0) {
                              /* The successive conversions are at 0x005d227d and 0x005d22b3. */
                              long double scale = (long double)((s32)*puVar37 % 6) *
                                                  CM_GLOBAL(double,0x0096afd8);
                              local_87c = (s32)(long long)((scale + CM_GLOBAL(double,0x00968928)) *
                                                          local_87c);
                              if (300 < iVar26) {
                                scale = (long double)((s32)*puVar37 % 7) * CM_GLOBAL(double,0x0096afd8);
                                local_87c = (s32)(long long)((scale + CM_GLOBAL(double,0x00968928)) *
                                                            local_87c);
                              }
                            }
                            cVar11 = *(char *)(DAT_00ae2d14 + 4 + *local_890 * 6);
                            if (-1 < cVar11) {
                              local_87c = local_87c +
                                          (*(char *)((int)puVar37 + 0x59) + 0x1e) * (cVar11 + 1);
                            }
                            if ((*(int *)(DAT_00ae2d14 + *local_890 * 6) != -1) ||
                               (*(int *)((int)local_890 + 0x1db) != -1)) {
                              local_87c = local_87c + (*(char *)((int)puVar37 + 0x59) + 10) * 0x32;
                            }
                            iVar24 = cm_fn_0053d980((u32)puVar37,*(u32 *)((u8 *)local_890 + 0x53),1);
                            if (iVar24 != 0) {
                              /* The conversion at 0x005d2347 follows the club-based scaling. */
                              s32 residue = (s32)(*puVar37 + (u32)*local_890) % 11;
                              long double scale = CM_GLOBAL(double,0x00969040) -
                                                  (long double)residue * CM_GLOBAL(double,0x00967888);
                              local_87c = (s32)(long long)(scale * local_87c);
                            }
                            if ((700 < iVar28) && (local_87c <= iVar28)) {
                              iVar28 = *(char *)(iVar38 + 0x44) + -0x14;
                              if (iVar28 < 0x65) {
                                if (iVar28 < -100) {
                                  *(u8 *)(iVar38 + 0x44) = 0x9c;
                                }
                                else {
                                  *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -0x14;
                                }
                              }
                              else {
                                *(u8 *)(iVar38 + 0x44) = 100;
                              }
                              cm_fn_00867700(0x100,0);
                            }
                          }
                        }
                      }
                    }
                    else {
                      cm_fn_008674e0((void *)(0x10));
                    }
                  }
                  else {
                    cm_fn_008674e0((void *)(0x10));
                    cm_fn_008674e0((void *)(2));
                  }
                }
              }
            }
            else {
              cVar11 = *(char *)((int)puVar37 + 0x57);
              if (cVar11 == '\x14') {
                cVar11 = -2;
              }
              else if (cVar11 < '\x10') {
                if (cVar11 == '\x01') {
                  cVar11 = -8;
                }
                else {
                  cVar11 = ('\x05' < cVar11) + -5;
                }
              }
              else {
                cVar11 = -3;
              }
              cVar13 = *(char *)((int)puVar37 + 0x5b);
              if (cVar13 == '\x14') {
                cVar11 = cVar11 + -3;
              }
              else if (cVar13 < '\x10') {
                if ('\n' < cVar13) {
                  cVar11 = cVar11 + -1;
                }
              }
              else {
                cVar11 = cVar11 + -2;
              }
              uVar27 = cm_fn_008676f0();
              if ((uVar27 & 0x10) == 0) {
                if (local_890 != (int *)0x0) {
                  cVar13 = *(char *)((int)puVar37 + 0x59);
                  iVar28 = cm_fn_0054cdb0(*(u32 *)((int)puVar37 + 0x3e),
                                        *(u32 *)((int)puVar37 + 0x42));
                  if (((((cVar13 + 0x5a < iVar28) &&
                        (*(char *)(DAT_00ae2d14 + 4 + *local_890 * 6) < cVar11)) &&
                       ((bVar12 = *(u8 *)(iVar38 + 0x4f) & 0xf0, bVar12 == 0x10 ||
                        ((bVar12 == 0x20 || (bVar12 == 0x30)))))) &&
                      ((int)cVar13 + (int)*(char *)((int)puVar37 + 0x5b) < 0x14)) &&
                     (iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5b) + 5), iVar28 == 0)) {
                    cm_fn_00867560(0x10);
                  }
                }
              }
              else if ((local_890 == (int *)0x0) ||
                      (cVar11 < *(char *)(DAT_00ae2d14 + 4 + *local_890 * 6))) {
                cm_fn_008676d0(0x10);
              }
              uVar27 = cm_fn_008676f0();
              if (((uVar27 & 0x1000) != 0) && (iVar28 = cm_fn_0090cfc0(10), iVar28 == 0)) {
                cm_fn_008676d0(0x1000);
              }
              cVar11 = *(char *)((int)puVar37 + 0x5a);
              if (cVar11 < '\x10') {
                if (cVar11 < '\v') {
                  if (cVar11 < '\x06') {
                    cVar11 = (((cVar11 < '\x02') - 1U) & 0xfe) + 5;
                  }
                  else {
                    cVar11 = '\x02';
                  }
                }
                else {
                  cVar11 = '\x01';
                }
              }
              else {
                cVar11 = '\0';
              }
              uVar27 = cm_fn_008676f0();
              if (((uVar27 & 0x200) != 0) &&
                 (cVar13 = *(char *)(iVar38 + 0x3f), sVar18 = cm_fn_0090cfc0((int)cVar11),
                 (short)(sVar18 + 1) < (short)cVar13)) {
                cm_fn_008676d0(0x200);
              }
              if (local_890 == (int *)0x0) {
                if ((*(u32 *)(iVar38 + 0x45) & 0x40000000) == 0) goto LAB_005cf7ad;
                cm_fn_008674e0((void *)(0x40000000));
LAB_005cf7b1:
                uVar27 = *(u32 *)(iVar38 + 0x45) & 0x20000000;
joined_r0x005cf809:
                if (uVar27 != 0) {
LAB_005cf856:
                  cm_fn_008674e0((void *)(0x20000000));
                }
              }
              else {
                if (((*(u32 *)(iVar38 + 0x45) & 0x40000000) != 0) &&
                   ((int)((int)(short)DAT_00ae2c90 + *puVar37) % 7 == 0)) {
                  cVar11 = *(char *)(DAT_00ae2d14 + 4 + *local_890 * 6);
                  if (cVar11 < '\x03') {
                    if (cVar11 < '\x01') {
                      iVar28 = cm_fn_0090cfc0((int)(short)(*(char *)((int)puVar37 + 0x57) + 0x19));
                      iVar24 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5a) + 4);
                      if (iVar28 < iVar24) goto LAB_005cf7a1;
                    }
                    else {
                      iVar28 = cm_fn_0090cfc0((int)(short)(*(char *)((int)puVar37 + 0x57) + 5));
                      iVar24 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5a) + 4);
                      if (iVar28 < iVar24) {
LAB_005cf7a1:
                        cm_fn_008674e0((void *)(0x40000000));
                      }
                    }
                  }
                  else {
                    iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5a) + 4);
                    if (iVar28 != 0) goto LAB_005cf7a1;
                  }
                }
LAB_005cf7ad:
                if (local_890 == (int *)0x0) goto LAB_005cf7b1;
                if (((*(u32 *)(iVar38 + 0x45) & 0x20000000) == 0) ||
                   ((int)((int)(short)DAT_00ae2c90 + *puVar37) % 7 != 0)) goto LAB_005cf862;
                cVar11 = *(char *)(DAT_00ae2d14 + 4 + *local_890 * 6);
                if ('\x02' < cVar11) {
                  uVar27 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5a));
                  goto joined_r0x005cf809;
                }
                if ('\0' < cVar11) {
                  iVar28 = cm_fn_0090cfc0((int)(short)(*(char *)((int)puVar37 + 0x57) + 5));
                  iVar24 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5a));
                  if (iVar24 <= iVar28) goto LAB_005cf862;
                  goto LAB_005cf856;
                }
                iVar28 = cm_fn_0090cfc0((int)(short)(*(char *)((int)puVar37 + 0x57) + 0x19));
                iVar24 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5a));
                if (iVar28 < iVar24) goto LAB_005cf856;
              }
LAB_005cf862:
              if (((*(u32 *)(iVar38 + 0x45) & 0x80000000) != 0) &&
                 (((iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5a)), iVar28 != 0 &&
                   (iVar28 = cm_fn_0090cfc0(0xf), iVar28 == 0)) ||
                  (('\x02' < *(char *)(iVar38 + 0x3f) &&
                   ((((int)(short)DAT_00ae2c90 % 10 + *puVar37 == 0 &&
                     ('\0' < *(char *)(iVar38 + 0x3d))) &&
                    (iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5a)), iVar28 != 0))))))))
              {
                cm_fn_008674e0((void *)(0x80000000));
              }
              if (local_890 == (int *)0x0) {
LAB_005cf923:
                if (((*(int *)(iVar38 + 0x45) == 0) && (local_890 != (int *)0x0)) &&
                   (('\x02' < *(char *)(DAT_00ae2d14 + 4 + *local_890 * 6) &&
                    ('\n' < *(char *)((int)puVar37 + 0x59))))) {
                  iVar28 = *(char *)(iVar38 + 0x44) + 5;
                  if (iVar28 < 0x65) {
                    if (iVar28 < -100) {
                      *(u8 *)(iVar38 + 0x44) = 0x9c;
                    }
                    else {
                      *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + '\x05';
                    }
                  }
                  else {
                    *(u8 *)(iVar38 + 0x44) = 100;
                  }
                }
              }
              else if (*(int *)(iVar38 + 0x45) == 0) {
                iVar28 = cm_fn_00544520((u32)(puVar37),0);
                if (((iVar28 == 0) && (*(char *)(DAT_00ae2d14 + 5 + *local_890 * 6) == '\0')) &&
                   ('\x0e' < *(char *)((int)puVar37 + 0x5b))) {
                  iVar28 = *(char *)(iVar38 + 0x44) + 5;
                  if (iVar28 < 0x65) {
                    if (iVar28 < -100) {
                      *(u8 *)(iVar38 + 0x44) = 0x9c;
                    }
                    else {
                      *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + '\x05';
                    }
                  }
                  else {
                    *(u8 *)(iVar38 + 0x44) = 100;
                  }
                }
                goto LAB_005cf923;
              }
              uVar27 = cm_fn_008676f0();
              if ((uVar27 & 4) == 0) {
                if (local_890 != (int *)0x0) {
                  cVar11 = *(char *)((int)puVar37 + 0x5a);
                  if (cVar11 == '\x14') {
                    cVar13 = '\x05';
                  }
                  else if (cVar11 < '\x10') {
                    if (cVar11 < '\v') {
                      cVar13 = '\x05' < cVar11;
                    }
                    else {
                      cVar13 = '\x02';
                    }
                  }
                  else {
                    cVar13 = '\x03';
                  }
                  if (((('\n' < *(char *)((int)puVar37 + 0x57)) &&
                       ('\n' < *(char *)((int)puVar37 + 0x5b))) &&
                      (cVar13 + 7 < (int)*(char *)(DAT_00ae2d14 + 5 + *local_890 * 6))) &&
                     (iVar28 = cm_fn_0090cfc0(cVar11 + 1 + (int)cVar13), iVar28 == 0)) {
                    cm_fn_00867560(4);
                  }
                }
              }
              else if (local_890 == (int *)0x0) {
                cm_fn_008676d0(4);
              }
              else {
                cVar11 = *(char *)(DAT_00ae2d14 + 5 + *local_890 * 6);
                if (cVar11 < '\x03') {
                  cm_fn_008676d0(4);
                }
                else {
                  iVar28 = cm_fn_0090cfc0(cVar11 + 1);
                  iVar24 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5a));
                  if (iVar28 < iVar24) {
                    cm_fn_008676d0(4);
                  }
                }
              }
              if ((*(u32 *)(iVar38 + 0x45) & 0x400000) == 0) goto LAB_005cfa5c;
              if (local_890 != (int *)0x0) goto LAB_005cfa64;
              cm_fn_008674e0((void *)(0x400000));
            }
LAB_005d2392:
            if (iVar38 == 0) goto LAB_005d352d;
            if (local_890 != (int *)0x0) {
              if ((((*(u8 *)(iVar38 + 0x45) & 0x10) != 0) && (local_830 == 0)) &&
                 (((('\x0f' < *(char *)((int)puVar37 + 0x57) &&
                    ((*(char *)((int)puVar37 + 0x5d) < '\x06' && ('\x03' < *(char *)(iVar38 + 0x3f))
                     ))) || (('\n' < *(char *)((int)puVar37 + 0x57) &&
                             ((*(char *)((int)puVar37 + 0x5d) < '\n' &&
                              ('\x02' < *(char *)(iVar38 + 0x3f))))))) ||
                  ('\x01' < *(char *)(iVar38 + 0x3f))))) {
                cm_fn_008674e0((void *)(0x10));
              }
              if ((((*(u8 *)(iVar38 + 0x45) & 4) != 0) && (local_830 == 0)) &&
                 ((('\x0f' < *(char *)((int)puVar37 + 0x57) &&
                   ((*(char *)((int)puVar37 + 0x5d) < '\x06' && ('\x03' < *(char *)(iVar38 + 0x3f)))
                   )) || ((('\n' < *(char *)((int)puVar37 + 0x57) &&
                           ((*(char *)((int)puVar37 + 0x5d) < '\n' &&
                            ('\x02' < *(char *)(iVar38 + 0x3f))))) ||
                          ('\x01' < *(char *)(iVar38 + 0x3f))))))) {
                cm_fn_008674e0((void *)(4));
              }
              if ((((((*(u8 *)(iVar38 + 0x45) & 0x10) != 0) &&
                    (iVar28 = cm_fn_00544520((u32)(puVar37),0), iVar28 == 0)) &&
                   (iVar28 = cm_fn_008cca10((u32)(puVar37),0), iVar28 == 0)) &&
                  (((*(char *)(iVar38 + 0x44) < -0x19 && (*(char *)(iVar38 + 0x3f) < '\x02')) &&
                   ((*(char *)((int)puVar37 + 0x5a) < '\x06' &&
                    ((iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5b) + 5), iVar28 == 0 &&
                     (*(int *)((int)puVar37 + 0x61) != 0)))))))) &&
                 ((0x109a < *(short *)(*(int *)((int)puVar37 + 0x61) + 0xb) &&
                  ((int)(short)DAT_00ae2c90 % 7 + *puVar37 == 0)))) {
                cm_fn_0075a640(CM_GLOBAL(u32,0x00b6b7c8),(u32)puVar37,0);
                cm_fn_00867560(0x200);
              }
              if ((*(u32 *)(iVar38 + 0x45) & 0x20000) != 0) {
                if (*(char *)(*(int *)((int)puVar37 + 0x1a) + 0x75) ==
                    *(char *)(*(int *)((int)local_890 + 0x53) + 0x75)) {
                  cm_fn_008674e0((void *)(0x20000));
                }
                else if (((((*(char *)((int)puVar37 + 0x3d) == '\v') &&
                           (iVar28 = cm_fn_008cca10((u32)(puVar37),0), iVar28 == 0)) && (bVar40)) &&
                         ((0x109a < *(short *)(*(int *)((int)puVar37 + 0x61) + 0xb) &&
                          ((int)((int)(short)DAT_00ae2c90 + *puVar37) % 0xc == 4)))) &&
                        ((iVar28 = cm_fn_0090cfc0(5), (int)*(char *)((int)puVar37 + 0x5b) < iVar28 + 5
                         && (iVar28 = cm_fn_0090cfc0(5),
                            (int)*(char *)((int)puVar37 + 0x59) < iVar28 + 5)))) {
                  cVar11 = cm_fn_00735840((u32)(puVar37));
                  if (cVar11 == '\0') {
LAB_005d29b7:
                    iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5b) + 5);
                    if (iVar28 != 0) goto LAB_005d29de;
                  }
                  else {
                    iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b));
                    iVar24 = cm_fn_0090cfc0(6);
                    if (iVar24 <= iVar28) goto LAB_005d29b7;
                  }
                  cm_fn_0072c1f0((u32)(puVar37),(u32)(local_890),1,0,0);
                }
              }
LAB_005d29de:
              uVar27 = cm_fn_008676f0();
              if ((uVar27 & 1) != 0) {
                cm_fn_005480f0((u32)puVar37,(u32)local_7a4,(u32)&local_847);
                if (local_847 != '\0') {
                  cVar11 = *(char *)((int)puVar37 + 0x5d);
                  cVar13 = *(char *)((int)puVar37 + 0x5b);
                  local_86d = '\0';
                  if ('\0' < local_847) {
                    do {
                       if (local_7a4[(s32)local_86d] != 0) {
                         _DAT_00ae1080 = cm_fn_004cf5a0(local_7a4[(s32)local_86d]);
                        if ((_DAT_00ae1080 == 0) || ((*(u8 *)(_DAT_00ae1080 + 0x35) & 0x3f) == 5))
                        {
                          iVar28 = 0;
                        }
                        else {
                          iVar28 = DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245;
                        }
                        _DAT_00ae1080 = cm_fn_004cf5a0((u32)(puVar37));
                        if ((_DAT_00ae1080 == 0) || ((*(u8 *)(_DAT_00ae1080 + 0x35) & 0x3f) == 5))
                        {
                          iVar24 = 0;
                        }
                        else {
                          iVar24 = DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245;
                        }
                        if (iVar28 == iVar24) {
                          iVar28 = cm_fn_0090cfc0((int)(char)((cVar11 - cVar13) + '\x19'));
                          if (iVar28 != 0) {
                            iVar28 = *(char *)(iVar38 + 0x44) + -5;
                            if (iVar28 < 0x65) {
                              if (iVar28 < -100) {
                                *(u8 *)(iVar38 + 0x44) = 0x9c;
                              }
                              else {
                                *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -5;
                              }
                            }
                            else {
                              *(u8 *)(iVar38 + 0x44) = 100;
                            }
                            goto LAB_005d2ad5;
                          }
                          break;
                        }
                      }
                      local_86d = local_86d + '\x01';
                    } while (local_86d < local_847);
                  }
                }
                cm_fn_008676d0(1);
              }
LAB_005d2ad5:
              if ((*(u32 *)(iVar38 + 0x45) & 0x800) != 0) {
                cm_fn_005480f0((u32)puVar37,(u32)local_6dc,(u32)&local_846);
                if ((local_846 != '\0') && (cVar11 = '\0', '\0' < local_846)) {
                  do {
                     if (local_6dc[(s32)cVar11] != 0) {
                       _DAT_00ae1080 = cm_fn_004cf5a0(local_6dc[(s32)cVar11]);
                      if ((_DAT_00ae1080 == 0) || ((*(u8 *)(_DAT_00ae1080 + 0x35) & 0x3f) == 5)) {
                        iVar28 = 0;
                      }
                      else {
                        iVar28 = DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245;
                      }
                      _DAT_00ae1080 = cm_fn_004cf5a0((u32)(puVar37));
                      if ((_DAT_00ae1080 == 0) || ((*(u8 *)(_DAT_00ae1080 + 0x35) & 0x3f) == 5)) {
                        iVar24 = 0;
                      }
                      else {
                        iVar24 = DAT_00ae23b4 + *(int *)(_DAT_00ae1080 + 4) * 0x245;
                      }
                      if (iVar28 == iVar24) {
                        iVar28 = *(char *)(iVar38 + 0x44) + -5;
                        if (iVar28 < 0x65) {
                          if (iVar28 < -100) {
                            *(u8 *)(iVar38 + 0x44) = 0x9c;
                          }
                          else {
                            *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -5;
                          }
                        }
                        else {
                          *(u8 *)(iVar38 + 0x44) = 100;
                        }
                        goto LAB_005d2bf8;
                      }
                    }
                    cVar11 = cVar11 + '\x01';
                  } while (cVar11 < local_846);
                }
                cm_fn_008674e0((void *)(0x800));
              }
LAB_005d2bf8:
              if (((((((*(char *)((int)puVar37 + 0x3d) == '\v') && ('\x17' < (char)puVar37[6])) &&
                     (bVar40)) &&
                    (((*(int *)((int)local_890 + 0x57) != 0 && ('\x02' < *(char *)(iVar38 + 0x3e)))
                     && ((iVar28 = cm_fn_0090cfc0(((int)*(char *)((int)puVar37 + 0x5d) +
                                                (0x41 - *(char *)((int)puVar37 + 0x57)) * 2) * 0x19)
                         , iVar28 + 4000 < (int)*(short *)(iVar32 + 0xb) &&
                         ((cVar11 = cm_fn_0062c400((u32)(puVar37)), cVar11 != '\x02' &&
                          (iVar28 = cm_fn_0055d270(CM_GLOBAL(u32,0x00ae28f0),(u32)puVar37,
                                                  *(u32 *)((int)local_890 + 0x57),1,0)
                          , iVar28 == 0)))))))) && (iVar28 = cm_fn_008cca10((u32)(puVar37),0), iVar28 != 0))
                  && (((cVar11 = cm_fn_004ca470((u32)(puVar37),iVar38), cVar11 == '\x01' ||
                       (cVar11 = cm_fn_004ca470((u32)(puVar37),iVar38), cVar11 == '\x02')) ||
                      (cVar11 = cm_fn_004ca470((u32)(puVar37),iVar38), cVar11 == '\x03')))) &&
                 (((iVar28 = cm_fn_00544520((u32)(puVar37),(u32)(local_890)), iVar28 == 0 &&
                   ('\n' < *(char *)((int)puVar37 + 0x57))) &&
                  ((int)((int)(short)DAT_00ae2c90 + *puVar37) % 0xe == 5)))) {
                cVar11 = cm_fn_00735840((u32)(puVar37));
                if (cVar11 == '\0') {
LAB_005d2d46:
                  iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b));
                  if (iVar28 != 0) goto LAB_005d2d9f;
                }
                else {
                  iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b));
                  iVar24 = cm_fn_0090cfc0(6);
                  if (iVar24 <= iVar28) goto LAB_005d2d46;
                }
                cm_fn_0072c1f0((u32)(puVar37),(u32)(local_890),3,0,0);
              }
LAB_005d2d9f:
              if (((*(u32 *)(iVar38 + 0x45) & 0x200) != 0) &&
                 (iVar28 = cm_fn_0090cfc0((0x32 - *(char *)((int)puVar37 + 0x5b)) -
                                        (int)*(char *)((int)puVar37 + 0x59)), iVar28 == 0)) {
                cm_fn_008674e0((void *)(0x200));
              }
              if (((*(u32 *)(iVar38 + 0x45) & 0x400) != 0) &&
                 (iVar28 = cm_fn_0090cfc0((0x28 - *(char *)((int)puVar37 + 0x5b)) -
                                        (int)*(char *)((int)puVar37 + 0x59)), iVar28 == 0)) {
                cm_fn_008674e0((void *)(0x400));
              }
              if (((*(u8 *)(iVar38 + 0x45) & 0x80) != 0) &&
                 (iVar28 = cm_fn_0090cfc0((0x69 - *(char *)((int)puVar37 + 0x5b)) -
                                        (int)*(char *)((int)puVar37 + 0x59)), iVar28 == 0)) {
                cm_fn_008674e0((void *)(0x80));
              }
              if ((*(u32 *)(iVar38 + 0x45) & 0x10000) != 0) {
                iVar28 = *(char *)(iVar38 + 0x44) + -5;
                if (iVar28 < 0x65) {
                  if (iVar28 < -100) {
                    *(u8 *)(iVar38 + 0x44) = 0x9c;
                  }
                  else {
                    *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -5;
                  }
                }
                else {
                  *(u8 *)(iVar38 + 0x44) = 100;
                }
                iVar28 = cm_fn_00544520((u32)(puVar37),0);
                if (iVar28 != 0) {
                  cm_fn_008674e0((void *)(0x10000));
                }
                else {
                  (void)*(volatile u32 *)(iVar38 + 0x45);
                }
              }
              if ((*(u32 *)(iVar38 + 0x45) & 0x800000) != 0) {
                iVar28 = *(char *)(iVar38 + 0x44) + -5;
                if (iVar28 < 0x65) {
                  if (iVar28 < -100) {
                    *(u8 *)(iVar38 + 0x44) = 0x9c;
                  }
                  else {
                    *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -5;
                  }
                }
                else {
                  *(u8 *)(iVar38 + 0x44) = 100;
                }
                iVar28 = cm_fn_008cca10((u32)(puVar37),0);
                if (iVar28 == 0) {
                  if (((int)*puVar37 % 0xe == 0) &&
                     (iVar28 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5d) + 5), iVar28 == 0)) {
                    cm_fn_008674e0((void *)(0x800000));
                  }
                  else {
                    iVar28 = cm_fn_008cca10((u32)(puVar37),0);
                    if (iVar28 == 0) {
                      cm_fn_008674e0((void *)(0x800000));
                      iVar28 = *(char *)(iVar38 + 0x44) + 0xf;
                      if (iVar28 < 0x65) {
                        if (iVar28 < -100) {
                          *(u8 *)(iVar38 + 0x44) = 0x9c;
                        }
                        else {
                          *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + '\x0f';
                        }
                      }
                      else {
                        *(u8 *)(iVar38 + 0x44) = 100;
                      }
                    }
                  }
                }
                else {
                  cm_fn_008674e0((void *)(0x800000));
                }
              }
              if (((*(u32 *)(iVar38 + 0x45) & 0x4000) != 0) &&
                 (iVar28 = cm_fn_0090cfc0((100 - *(char *)((int)puVar37 + 0x5b)) -
                                        (int)*(char *)((int)puVar37 + 0x59)), iVar28 == 0)) {
                cm_fn_008674e0((void *)(0x4000));
              }
              if (((*(u32 *)(iVar38 + 0x45) & 0x8000) != 0) &&
                 (iVar28 = cm_fn_008b4db0((u32)(puVar37)), iVar28 == 0)) {
                cm_fn_008674e0((void *)(0x8000));
              }
              if ((*(u8 *)(iVar38 + 0x4f) & 0xf) < 10) {
                /* At 0x005d2fd8 the bound is derived from the signed profile byte. */
                long double scaled = (long double)*(s8 *)((u8 *)puVar37 + 0x56) *
                                     CM_GLOBAL(double,0x00968e38);
                uVar25 = (u32)(long long)(CM_GLOBAL(double,0x009688a8) - scaled);
                uVar47 = cm_fn_0090cfc0(uVar25);
                if ((int)uVar47 == 0) {
                  bVar12 = *(u8 *)(iVar38 + 0x4f);
                  if ((bVar12 & 0xf) < 10) {
                    *(u8 *)(iVar38 + 0x4f) = (bVar12 & 0xf0) | ((bVar12 + 1) & 0xf);
                  }
                  bVar12 = *(u8 *)(iVar38 + 0x4f) & 0xf;
                  if (bVar12 == 1) {
                    cm_fn_007c6a30(puVar37,*(u8 *)(*(int *)((int)local_890 + 0x53) + 0x77),1,1
                                );
                  }
                  else if (bVar12 < 0xb) {
                    cm_fn_007c6ca0(puVar37,*(u8 *)(*(int *)((int)local_890 + 0x53) + 0x77),1,1);
                  }
                  goto LAB_005d352d;
                }
              }
              if ((((*(int *)((int)local_890 + 0x53) == *(int *)((int)puVar37 + 0x1a)) ||
                   (*(int *)((int)local_890 + 0x53) == *(int *)((int)puVar37 + 0x1e))) ||
                  ('\t' < *(char *)((int)puVar37 + 0x56))) ||
                 (iVar28 = cm_fn_0090cfc0(0x1e), iVar28 != 0)) goto LAB_005d352d;
              local_87c = (((DAT_00ae2c90 >> 0x10) - (u32)*(u16 *)(iVar38 + 0x27)) * 0x16d -
                          (int)*(short *)(iVar38 + 0x25)) + (int)(short)DAT_00ae2c90;
              if ((*(short *)(iVar32 + 0xd) < 0x1b59) ||
                 (iVar28 = *(int *)((int)puVar37 + 0x1a),
                 *(int *)(*(int *)((int)local_890 + 0x53) + 0x71) != *(int *)(iVar28 + 0x71))) {
                iVar28 = *(int *)((int)puVar37 + 0x1a);
                if ((*(int **)(iVar28 + 0x71) != (int *)0x0) &&
                   (**(int **)(iVar28 + 0x71) != DAT_009cfa10)) goto LAB_005d30e7;
              }
              else {
LAB_005d30e7:
                local_87c = local_87c / 2;
              }
              if ((iVar23 != 0) && (*(int *)(iVar23 + 0x1a) == iVar28)) {
                /* __ftol at 0x005d310b */
                local_87c = (s32)(long long)((long double)local_87c * CM_GLOBAL(double,0x009689b0));
              }
              if ((*(char *)(iVar28 + 0x75) == *(char *)(*(int *)((int)local_890 + 0x53) + 0x75)) ||
                 (local_87c <=
                  ((int)*(char *)((int)puVar37 + 0x56) - (int)(char)puVar37[6]) * 0x14 +
                  (*(char *)((int)puVar37 + 0x5b) + 0x10 + (int)*(char *)((int)puVar37 + 0x59)) *
                  0x32 + (int)*puVar37 % 200)) {
                if ((local_87c < 0x33) ||
                   ((499 < local_87c ||
                    (cVar11 = *(char *)(iVar38 + 0x44), uVar27 = *(u8 *)(iVar38 + 0x4f) & 0xf,
                    -150.0 <= ((double)(int)cVar11 * 1.5 + (double)(uVar27 * uVar27 * 0xf)) -
                              (double)local_87c)))) {
                  if ((3 < (*(u8 *)(iVar38 + 0x4f) & 0xf)) &&
                     (((*(u8 *)(iVar38 + 0x45) & 0x20) != 0 &&
                      (cVar11 = cm_fn_00418f60((u8 *)(puVar37),0), cVar11 == '\0')))) {
                    cm_fn_008674e0((void *)(0x20));
                  }
                }
                else if ((*(u8 *)(iVar38 + 0x45) & 0x20) == 0) {
                  iVar28 = cVar11 + -0x32;
                  if (iVar28 < 0x65) {
                    if (iVar28 < -100) {
                      *(u8 *)(iVar38 + 0x44) = 0x9c;
                      cm_fn_00867700(0x20,0);
                    }
                    else {
                      *(char *)(iVar38 + 0x44) = cVar11 + -0x32;
                      cm_fn_00867700(0x20,0);
                    }
                  }
                  else {
                    *(u8 *)(iVar38 + 0x44) = 100;
                    cm_fn_00867700(0x20,0);
                  }
                }
                else {
                  iVar28 = cVar11 + -10;
                  if (iVar28 < 0x65) {
                    if (iVar28 < -100) {
                      *(u8 *)(iVar38 + 0x44) = 0x9c;
                    }
                    else {
                      *(char *)(iVar38 + 0x44) = cVar11 + -10;
                    }
                  }
                  else {
                    *(u8 *)(iVar38 + 0x44) = 100;
                  }
                  cVar11 = cm_fn_00418f60((u8 *)(puVar37),0);
                  if ((((cVar11 == '\0') && (iVar28 = cm_fn_008cca10((u32)(puVar37),0), iVar28 == 0)) &&
                      (*(char *)((int)puVar37 + 0x59) < '\x05')) &&
                     (((iVar28 = cm_fn_0090cfc0(0xc), iVar28 == 0 &&
                       (iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5a)), iVar28 == 0)) &&
                      ((*(int *)((int)puVar37 + 0x61) != 0 &&
                       ((0xcb2 < *(short *)(*(int *)((int)puVar37 + 0x61) + 0xb) &&
                        (*(char *)(iVar38 + 0x44) < -0x32)))))))) {
                    cm_fn_00419840(CM_GLOBAL(u32,0x00ad9c6c),(u32)puVar37,0,0);
                  }
                }
              }
              else if (((*(u32 *)(iVar38 + 0x45) & 0x20000) == 0) &&
                      ((*(u32 *)(iVar38 + 0x45) & 0x20) == 0)) {
                iVar28 = *(char *)(iVar38 + 0x44) + -5;
                if (iVar28 < 0x65) {
                  if (iVar28 < -100) {
                    *(u8 *)(iVar38 + 0x44) = 0x9c;
                    cm_fn_00867700(0x20000,0);
                  }
                  else {
                    *(char *)(iVar38 + 0x44) = *(char *)(iVar38 + 0x44) + -5;
                    cm_fn_00867700(0x20000,0);
                  }
                }
                else {
                  *(u8 *)(iVar38 + 0x44) = 100;
                  cm_fn_00867700(0x20000,0);
                }
              }
              goto LAB_005d352d;
            }
LAB_005d3539:
            iVar23 = (((DAT_00ae2c90 >> 0x10) - (u32)(u16)puVar37[0x10]) * 0x16d -
                     (int)*(short *)((int)puVar37 + 0x3e)) + (int)(short)DAT_00ae2c90;
            iVar28 = (u32)*(u8 *)((int)puVar37 + 0x22) * 2 + 0x3c;
            if (iVar28 < iVar23) {
              if ((iVar32 != 0) && (iVar23 < 0x20d)) {
                local_880 = cm_fn_0090cfc0(iVar23 - iVar28);
                iVar28 = cm_fn_0090cfc0(0x1e);
                if (iVar28 < (int)(u32)*(u8 *)((int)puVar37 + 0x22)) {
                  local_880 = local_880 / 2;
                }
                if (0 < local_880) {
                  {
                    /* __ftol at 0x005d360a */
                    long double floor_val = (long double)*(s16 *)(iVar32 + 5) * CM_GLOBAL(double,0x0096afc8);
                    double cand_b = (double)((s32)*(s16 *)(iVar32 + 0xb) - (s32)local_880);
                    long double chosen_b = (floor_val > (long double)cand_b) ? floor_val : (long double)cand_b;
                    uVar19 = (u16)(long long)chosen_b;
                    *(u16 *)(iVar32 + 0xb) = uVar19;
                    /* __ftol at 0x005d364b */
                    long double floor_val2 = (long double)*(s16 *)(iVar32 + 5) * CM_GLOBAL(double,0x0096afc8);
                    double cand_9 = (double)((s32)(s16)uVar19 - (s32)local_880);
                    long double chosen_9 = (floor_val2 > (long double)cand_9) ? floor_val2 : (long double)cand_9;
                    uVar19 = (u16)(long long)chosen_9;
                    *(u16 *)(iVar32 + 9) = uVar19;
                  }
                  iVar24 = (int)*(short *)(iVar32 + 0xb) - (int)local_880;
                  iVar28 = *(short *)(iVar32 + 5) * 5;
                  if (iVar24 < iVar28) {
                    iVar24 = iVar28;
                  }
                  *(short *)(iVar32 + 0xd) = (short)iVar24;
                }
              }
              if ((((*(int *)((int)puVar37 + 0x69) != 0) && (puVar37[9] == 0)) && (0x168 < iVar23))
                 && (iVar23 < 0x20d)) {
                s32 roll_d36a4 = cm_fn_0090cfc0(iVar23 + -0x168);
                /* __ftol at 0x005d36ba */
                local_880 = (s16)(long long)((long double)roll_d36a4 * CM_GLOBAL(double,0x009689e0));
                if (*(char *)(*(int *)((int)puVar37 + 0x1a) + 0x11c) == '\0') {
                  local_880 = cm_fn_0090cfc0((int)local_880);
                }
                iVar28 = cm_fn_0090cfc0(0x1e);
                if (iVar28 < (int)(u32)*(u8 *)((int)puVar37 + 0x22)) {
                  local_880 = local_880 / 2;
                }
                if (0 < local_880) {
                  iVar28 = *(int *)((int)puVar37 + 0x69);
                  iVar24 = (int)local_880 / 2;
                  iVar26 = *(short *)(iVar28 + 10) - iVar24;
                  iVar23 = *(short *)(iVar28 + 4) * 0x23;
                  if (iVar23 <= iVar26) {
                    iVar23 = iVar26;
                  }
                  *(short *)(iVar28 + 10) = (short)iVar23;
                  iVar28 = *(int *)((int)puVar37 + 0x69);
                  iVar26 = *(short *)(iVar28 + 10) - iVar24;
                  iVar23 = *(short *)(iVar28 + 4) * 0x23;
                  if (iVar23 <= iVar26) {
                    iVar23 = iVar26;
                  }
                  *(short *)(iVar28 + 8) = (short)iVar23;
                  iVar28 = *(int *)((int)puVar37 + 0x69);
                  iVar24 = *(short *)(iVar28 + 10) - iVar24;
                  iVar23 = *(short *)(iVar28 + 4) * 5;
                  if (iVar23 <= iVar24) {
                    iVar23 = iVar24;
                  }
                  *(short *)(iVar28 + 0xc) = (short)iVar23;
                }
              }
            }
          }
          if (iVar32 != 0) {
            iVar28 = cm_fn_008b39f0((u32)(puVar37));
            if (((local_890 != (int *)0x0) && (iVar28 != 0)) &&
               ((*(char *)(iVar28 + 0x15) != '\0' &&
                ((*(int *)((int)puVar37 + 0x69) == 0 &&
                 (cVar11 = cm_fn_0062c400((u32)(puVar37)), cVar11 != '\x02')))))) {
              /* Original power and integer conversion at 0x005d37e6 and 0x005d37f1. */
              long double scale = cm_x87_CIpow(*(s8 *)((u8 *)puVar37 + 0x5b),
                                               CM_GLOBAL(double,0x00968930));
              iVar28 = (s32)(long long)(scale + CM_GLOBAL(double,0x00968dd8));
              if (iVar38 != 0) {
                iVar23 = cm_fn_0090cfc0((int)*(char *)(iVar38 + 0x44));
                iVar28 = iVar28 + iVar23;
              }
              if (iVar28 < 0x14) {
                iVar28 = 0x14;
              }
              iVar28 = cm_fn_0090cfc0(iVar28);
              if ((((iVar28 < 1) && (DAT_00b63d28 != 0)) &&
                  (iVar28 = cm_fn_0062ed70((u32)(puVar37)), iVar28 == 0)) &&
                 (cVar11 = cm_fn_00418f60((u8 *)(puVar37),0), cVar11 == '\0')) {
                cVar11 = cm_fn_0090cfc0((int)*(char *)(iVar32 + 0x34));
                iVar28 = 1;
                if ('\0' < cVar11) {
                  iVar28 = (int)cVar11;
                }
                iVar23 = cm_fn_0090cfc0(0x28);
                sVar20 = cm_fn_0062c510((int *)DAT_00b63d28,(int *)puVar37,0);
                sVar18 = (short)((iVar23 * 100) / iVar28);
                sVar20 = (s16)((u16)sVar20 - (u16)sVar18);
                cm_fn_0062bd10(DAT_00b63d28,(u32)puVar37,(u32)(u16)sVar20,0);
                iVar28 = cm_fn_0090cfc0(0x2ee);
                if (((iVar28 + 1000 <= (int)sVar18) && (sVar20 < 0x1f41)) &&
                   (iVar28 = cm_fn_007757d0(CM_GLOBAL(u32,0x00b74318),(u32)puVar37,
                                           (u32)&DAT_00ae2c90,(u32)local_890,0,0), iVar28 == 0)) {
                  cm_fn_0041add0(CM_GLOBAL(u32 *,0x00ad9c6c),puVar37,
                                *(u32 **)((u8 *)puVar37 + 0x39));
                }
              }
            }
            sVar18 = (short)((int)*puVar37 % 0x16d);
            sVar20 = (short)((sVar18 + 0x78) % 0x16d);
            sVar21 = (short)DAT_00ae2c90;
            if (((sVar21 == sVar18) || (sVar21 == sVar20)) ||
               (sVar21 == (short)((sVar20 + 0x78) % 0x16d))) {
              iVar28 = *(int *)((int)puVar37 + 0x39);
              cVar11 = '\0';
              bVar40 = false;
              if (DAT_009cd236 != '\0') {
                DAT_00ae2d20 = (void *)(u32)(cm_fn_00944e46(DAT_00ae236c * 2));
                if (DAT_00ae2d20 == (void *)0x0) {
                  cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ga_009cd2a4),0,0,local_514,local_614);
                  puVar50 = local_614;
                  puVar48 = local_514;
                  uVar51 = 0x18d7;
                  uVar25 = (u32)(cm_fn_0090d130());
                  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar25,puVar48,puVar50,uVar51);
                  cm_fn_005e8290(s_Error_009870e0,(const char *)&DAT_00ae24d0,0);
                  DAT_00b67a34 = 0;
                  cm_fn_005cc7d0();
                  cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
                  cm_fn_00945934(0xffffffff);
                }
                iVar23 = 0;
                if (0 < DAT_00ae236c) {
                  puVar35 = (u16 *)(DAT_00ae23c4 + 5);
                  do {
                    uVar19 = *puVar35;
                    puVar35 = puVar35 + 0x23;
                    *(u16 *)((int)DAT_00ae2d20 + iVar23 * 2) = uVar19;
                    iVar23 = iVar23 + 1;
                  } while (iVar23 < DAT_00ae236c);
                }
                cm_fn_00945333((u32)DAT_00ae2d20,DAT_00ae236c,2,(u32)&LAB_005d6200);
                DAT_00ae2d24 = (void *)(u32)(cm_fn_00944e46(DAT_00ae236c * 4));
                if (DAT_00ae2d24 == (void *)0x0) {
                  cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ga_009cd2a4),0,0,local_114,local_314);
                  puVar50 = local_314;
                  puVar48 = local_114;
                  uVar51 = 0x18e6;
                  uVar25 = (u32)(cm_fn_0090d130());
                  cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar25,puVar48,puVar50,uVar51);
                  cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                  DAT_00b67a34 = 0;
                  cm_fn_005cc7d0();
                  cm_fn_005a8f60();
                    /* NOTE: Subroutine does not return */
                  cm_fn_00945934(0xffffffff);
                }
                iVar24 = 0;
                iVar23 = DAT_00ae23c4;
                if (0 < DAT_00ae236c) {
                  do {
                    *(int *)((int)DAT_00ae2d24 + iVar24 * 4) = iVar23;
                    iVar24 = iVar24 + 1;
                    iVar23 = iVar23 + 0x46;
                  } while (iVar24 < DAT_00ae236c);
                }
                DAT_009cd236 = '\0';
              }
              dVar4 = (double)cm_fn_005d5a60(DAT_00b74350,0);
              iVar23 = *(int *)((int)puVar37 + 0x61);
              if (iVar23 == 0) {
                cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_ga_009cd2a4),0,0,local_414,local_214);
                puVar50 = local_214;
                puVar48 = local_414;
                uVar51 = 0x1901;
                uVar25 = (u32)(cm_fn_0090d130());
                cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar25,puVar48,puVar50,uVar51);
                cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                DAT_00b67a34 = 0;
              }
              else {
                cVar13 = (char)puVar37[6];
                local_885 = '\x1f';
                if (*(char *)(iVar23 + 0x15) < '\x0f') {
                  if (*(char *)(iVar23 + 0x14) < '\x0f') {
                    if (*(char *)(iVar23 + 0x13) < '\x0f') {
                      if ('\x0e' < *(char *)(iVar23 + 0x12)) {
                        local_885 = '\x1e';
                      }
                    }
                    else {
                      local_885 = '\x1d';
                    }
                  }
                  else {
                    local_885 = '\x1c';
                  }
                }
                else {
                  local_885 = '\x1c';
                }
                if (*(char *)(iVar23 + 0xf) == '\x14') {
                  local_885 = '!';
                }
                else if (('\x0e' < *(char *)(iVar23 + 0x10)) || (*(char *)(iVar23 + 0x11) != '\0'))
                {
                  local_885 = '\x1f';
                }
                iVar24 = cm_fn_0090cfc0(10);
                if (iVar24 == 0) {
                  if (((cVar13 < '\x19') && (*(char *)((int)puVar37 + 0x57) < '\x14')) &&
                     (iVar24 = cm_fn_0090cfc0(3), iVar24 == 0)) {
                    cVar15 = *(char *)((int)puVar37 + 0x57) + '\x01';
LAB_005d3b40:
                    *(char *)((int)puVar37 + 0x57) = cVar15;
                  }
                  else if ((('\x19' < cVar13) && ('\x01' < *(char *)((int)puVar37 + 0x57))) &&
                          (iVar24 = cm_fn_0090cfc0(3), iVar24 == 0)) {
                    cVar15 = *(char *)((int)puVar37 + 0x57) + -1;
                    goto LAB_005d3b40;
                  }
                  iVar24 = cm_fn_0090cfc0(4);
                  if (iVar24 == 0) {
                    iVar24 = cm_fn_0090cfc0(2);
                    cVar15 = *(char *)((int)puVar37 + 0x59);
                    if (iVar24 == 0) {
                      if (cVar15 < '\x14') {
                        *(char *)((int)puVar37 + 0x59) = cVar15 + '\x01';
                      }
                      else {
                        uVar25 = cm_fn_0090cfc0(2);
                        cm_fn_00547d90((u32)(puVar37),iVar28,uVar25);
                      }
                    }
                    else if (cVar15 < '\x02') {
                      cm_fn_00547f50((u32)(puVar37),iVar28);
                    }
                    else {
                      *(char *)((int)puVar37 + 0x59) = cVar15 + -1;
                    }
                  }
                  iVar24 = cm_fn_0090cfc0(4);
                  if (iVar24 == 0) {
                    iVar24 = cm_fn_0090cfc0(2);
                    cVar15 = (char)puVar37[0x16];
                    if (iVar24 == 0) {
                      if (cVar15 < '\x14') {
                        cVar15 = cVar15 + '\x01';
LAB_005d3bc3:
                        *(char *)(puVar37 + 0x16) = cVar15;
                      }
                    }
                    else if ('\x01' < cVar15) {
                      cVar15 = cVar15 + -1;
                      goto LAB_005d3bc3;
                    }
                  }
                  iVar24 = cm_fn_0090cfc0(4);
                  if (iVar24 == 0) {
                    iVar24 = cm_fn_0090cfc0(2);
                    cVar15 = *(char *)((int)puVar37 + 0x5a);
                    if (iVar24 == 0) {
                      if (cVar15 < '\x14') {
                        if ((((*(int *)((int)puVar37 + 0x61) == 0) || (cVar13 < '\x17')) ||
                            (*(char *)((int)puVar37 + 0x5b) < '\v')) ||
                           (('\t' < cVar15 ||
                            (*(short *)(*(int *)((int)puVar37 + 0x61) + 0xb) < 0x1a5f)))) {
                          if (*(char *)((int)puVar37 + 0x5b) < '\x06') goto LAB_005d3c40;
                          cVar15 = cVar15 + '\x01';
                        }
                        else {
                          cVar15 = cVar15 + '\x02';
                        }
LAB_005d3c3d:
                        *(char *)((int)puVar37 + 0x5a) = cVar15;
                      }
                    }
                    else if ('\x01' < cVar15) {
                      if (((cVar15 < '\x03') || ('\x14' < cVar13)) ||
                         ((*(int *)((int)puVar37 + 0x61) == 0 ||
                          (*(short *)(*(int *)((int)puVar37 + 0x61) + 0xb) < 0x1483)))) {
                        if ('\x0e' < *(char *)((int)puVar37 + 0x5b)) goto LAB_005d3c40;
                        cVar15 = cVar15 + -1;
                      }
                      else {
                        cVar15 = cVar15 + -2;
                      }
                      goto LAB_005d3c3d;
                    }
                  }
LAB_005d3c40:
                  iVar24 = cm_fn_0090cfc0(4);
                  if (iVar24 == 0) {
                    iVar24 = cm_fn_0090cfc0(2);
                    cVar15 = *(char *)((int)puVar37 + 0x5b);
                    if (iVar24 == 0) {
                      if (cVar15 < '\x14') {
                        if ((cVar15 < '\n') && ('\x1c' < cVar13)) {
                          cVar15 = cVar15 + '\x02';
                        }
                        else {
                          cVar15 = cVar15 + '\x01';
                        }
LAB_005d3ca6:
                        *(char *)((int)puVar37 + 0x5b) = cVar15;
                      }
                    }
                    else if ('\x01' < cVar15) {
                      if (((iVar28 == 0) || (*(int *)((int)puVar37 + 0x61) == 0)) ||
                         ((cVar15 < '\x03' ||
                          ((('\x16' < cVar13 ||
                            (sVar18 = *(short *)(*(int *)((int)puVar37 + 0x61) + 0xb),
                            sVar18 < 0x109b)) || (sVar18 <= *(short *)(iVar28 + 0x80))))))) {
                        cVar15 = cVar15 + -1;
                      }
                      else {
                        cVar15 = cVar15 + -2;
                      }
                      goto LAB_005d3ca6;
                    }
                  }
                  iVar24 = cm_fn_0090cfc0(4);
                  if (iVar24 == 0) {
                    iVar24 = cm_fn_0090cfc0(2);
                    cVar15 = *(char *)((int)puVar37 + 0x5d);
                    if (iVar24 == 0) {
                      if (cVar15 < '\x14') {
                        cVar15 = cVar15 + '\x01';
LAB_005d3cd6:
                        *(char *)((int)puVar37 + 0x5d) = cVar15;
                      }
                    }
                    else if ('\x01' < cVar15) {
                      cVar15 = cVar15 + -1;
                      goto LAB_005d3cd6;
                    }
                  }
                  iVar24 = cm_fn_0090cfc0(4);
                  if (iVar24 == 0) {
                    iVar24 = cm_fn_0090cfc0(2);
                    cVar15 = (char)puVar37[0x17];
                    if (iVar24 == 0) {
                      if (cVar15 < '\x14') {
                        cVar15 = cVar15 + '\x01';
LAB_005d3d06:
                        *(char *)(puVar37 + 0x17) = cVar15;
                      }
                    }
                    else if ('\x01' < cVar15) {
                      cVar15 = cVar15 + -1;
                      goto LAB_005d3d06;
                    }
                  }
                }
                iVar24 = (int)cVar13;
                local_88c = (float)(local_885 - iVar24);
                if (0.0 < local_88c) {
                  local_88c = local_88c * 0.25;
                }
                if (local_88c < 0.0) {
                  iVar26 = cm_fn_0090cfc0((int)*(char *)(iVar23 + 0x34));
                  if (0xe < iVar26) {
                    /* __ftol at 0x005d3d67 */
                    uVar25 = (u32)(long long)((long double)local_88c * (long double)CM_GLOBAL(float,0x00968a78));
                    iVar26 = cm_fn_0090cfc0(uVar25);
                    local_88c = (float)((long double)iVar26 * (long double)CM_GLOBAL(float,0x0096afc4));
                  }
                  if (cVar13 < '.') {
                    if (cVar13 < '*') {
                      long double first_scale;
                      long double last_scale;
                      u8 power = local_88c >= CM_GLOBAL(float,0x0096afc0);
                      if (power) {
                        /* The power at 0x005d3e5f is shared by two word stores. */
                        first_scale = cm_x87_CIpow(CM_GLOBAL(double,0x0096a6d8), -local_88c);
                      } else {
                        first_scale = CM_GLOBAL(double,0x0096af30);
                      }
                      *(u16 *)(iVar23 + 0xb) = (u16)(long long)(*(s16 *)(iVar23 + 0xb) * first_scale);
                      *(u16 *)(iVar23 + 9) = (u16)(long long)(*(s16 *)(iVar23 + 9) * first_scale);
                      if (power) {
                        /* The separate power at 0x005d3e9e scales the final word. */
                        last_scale = cm_x87_CIpow(CM_GLOBAL(double,0x009689d0), -local_88c);
                      } else {
                        last_scale = CM_GLOBAL(double,0x0096afb8);
                      }
                      *(u16 *)(iVar23 + 0xd) = (u16)(long long)(*(s16 *)(iVar23 + 0xd) * last_scale);
                    }
                    else {
                      uVar19 = (u16)(long long)((long double)*(s16 *)(iVar23 + 0xb) *
                                                CM_GLOBAL(double,0x0096a678));
                      *(u16 *)(iVar23 + 0xb) = uVar19;
                      uVar19 = (u16)(long long)((long double)*(s16 *)(iVar23 + 9) *
                                                CM_GLOBAL(double,0x0096a678));
                      *(u16 *)(iVar23 + 9) = uVar19;
                    }
                    uVar19 = cVar13 < '*' ? *(u16 *)(iVar23 + 0xd) :
                        (u16)(long long)((long double)*(s16 *)(iVar23 + 0xd) * CM_GLOBAL(double,0x00969040));
                  }
                  else {
                    uVar19 = 1;
                    *(u16 *)(iVar23 + 0xb) = 1;
                    *(u16 *)(iVar23 + 9) = 1;
                  }
                  *(u16 *)(iVar23 + 0xd) = uVar19;
                }
                fVar3 = (float)cm_fn_007c1e30(iVar23,6,1,0x40d00000);
                float rating_six = (float)cm_fn_007c1e30(iVar23,6,0x11,0x40d00000);
                float rating_one = (float)cm_fn_007c1e30(iVar23,1,0x11,0x40d00000);
                fVar42 = cm_fn_007c1e30(iVar23,1,1,0x40d00000);
                long double factor = (long double)local_88c * CM_GLOBAL(double,0x00968890);
                factor += CM_GLOBAL(double,0x00968ff8);
                factor *= CM_GLOBAL(double,0x00967898);
                fVar42 = factor * fVar42;
                long double upper = CM_GLOBAL(double,0x009688a8);
                long double lower = CM_GLOBAL(double,0x009689a0);
                if (fVar42 > upper) fVar42 = upper;
                else if (fVar42 < lower) fVar42 = lower;
                float clipped = (float)fVar42;
                long double sum = fVar42 + fVar3;
                float saved_sum = (float)sum;
                float comparison = CM_GLOBAL(float,0x0096afb0);
                long double blend;
                if (!(sum < CM_GLOBAL(float,0x00968970)) &&
                    !(sum > CM_GLOBAL(float,0x00968970))) {
                  blend = (long double)dVar4 - CM_GLOBAL(double,0x009689e0);
                } else {
                  long double weighted = (long double)rating_six * fVar3 +
                                         (long double)clipped * rating_one;
                  if (!(sum >= comparison)) {
                    blend = (weighted / sum * sum + (comparison - sum) * dVar4) *
                            CM_GLOBAL(double,0x00967888);
                  } else {
                    blend = weighted / sum;
                  }
                }
                if (0.0 < local_88c) {
                  float updated_blend = (float)((long double)fVar3 * local_88c *
                                                CM_GLOBAL(double,0x00967898) + blend);
                  float cmp_thresh = (float)((long double)clipped *
                                             (long double)CM_GLOBAL(float,0x00968f18) + fVar3);
                  iVar26 = cm_fn_0090cfc0(10);
                  if ((long double)(iVar26 + 5) < (long double)cmp_thresh) {
                    cVar11 = 1;
                  }
                  if ((((fVar3 < CM_GLOBAL(float,0x00968970) || fVar3 > CM_GLOBAL(float,0x00968970)) &&
                        (*(char *)(iVar23 + 0x3c) < '\n')) &&
                      ('\x05' < *(char *)((int)puVar37 + 0x5b))) &&
                     (iVar26 = cm_fn_0090cfc0(0x1a), iVar26 < *(char *)((int)puVar37 + 0x5b))) {
                    cVar11 = cVar11 + '\x01';
                  }
                  blend = (long double)updated_blend;
                }
                if (cVar13 < '\x16') {
                  /* The age adjustment converts the two scaled words at 0x005d4098,
                     0x005d40c7 or the shared 0x005d40e2 exit. */
                  long double scale = saved_sum > CM_GLOBAL(float,0x00968990) ?
                                      CM_GLOBAL(double,0x00968fa0) : CM_GLOBAL(double,0x0096afa8);
                  *(u16 *)(iVar23 + 0xb) = (u16)(long long)(*(s16 *)(iVar23 + 0xb) * scale);
                  *(u16 *)(iVar23 + 9) = (u16)(long long)(*(s16 *)(iVar23 + 9) * scale);
                }
                float difference = (float)((blend - dVar4) * CM_GLOBAL(double,0x0096afa0));
                iVar26 = cm_fn_0090cfc0(10);
                iVar31 = cm_fn_0090cfc0(10);
                float variation = (float)((long double)iVar26 * CM_GLOBAL(double,0x00967888));
                variation = (float)((long double)variation -
                                    (long double)iVar31 * CM_GLOBAL(double,0x00967888));
                long double ability_term = 0;
                if (0.0 < local_88c) {
                  ability_term = cm_fn_005d5a20(*(short *)(iVar23 + 7),2.0) *
                                 CM_GLOBAL(double,0x0096af98);
                }
                sVar18 = (s16)(long long)(ability_term + variation + difference + local_88c +
                                    CM_GLOBAL(double,0x00968988));
                sVar20 = (s16)(long long)((long double)variation + local_88c +
                                    CM_GLOBAL(double,0x0096af90));
                if (sVar18 < 0xd) {
                  if (sVar18 < 0) {
                    sVar18 = 0;
                  }
                }
                else {
                  sVar18 = 0xc;
                }
                if (sVar20 < 0xd) {
                  if (sVar20 < 0) {
                    sVar20 = 0;
                  }
                }
                else {
                  sVar20 = 0xc;
                }
                local_884 = (&DAT_009cd21c)[sVar18];
                sVar18 = -8;
                if (-9 < (short)(&DAT_009cd21c)[sVar20]) {
                  sVar18 = (&DAT_009cd21c)[sVar20];
                }
                iVar26 = cm_fn_0090cfc0(1000);
                sVar20 = cm_fn_0062c3d0(*puVar37);
                if ((int)sVar20 < -500 - iVar26) {
                  if (cVar13 < '\x1d') {
                    if (cVar13 < '\x19') goto LAB_005d4320;
                    uVar25 = 2;
                  }
                  else {
LAB_005d430c:
                    uVar25 = 3;
                  }
                  cVar15 = cm_fn_0090cfc0(uVar25);
                  cVar11 = cVar11 - cVar15;
                }
                else {
                  sVar20 = cm_fn_0062c3d0(*puVar37);
                  iVar26 = cm_fn_0090cfc0(0x2ee);
                  if (iVar26 + 0x2ee < (int)sVar20) {
                    if (0.0 < local_88c) {
                      sVar20 = cm_fn_0062c3d0(*puVar37);
                      iVar26 = cm_fn_0090cfc0(200);
                      if (iVar26 + 1000 < (int)sVar20) {
                        /* The conversion at 0x005d42ab supplies the next bound. */
                        uVar25 = (u32)(long long)((long double)local_88c *
                                                  CM_GLOBAL(float,0x0096af88));
                        sVar20 = cm_fn_0090cfc0(uVar25);
                        local_884 = local_884 - sVar20;
                        if (cVar13 < '\x13') {
                          if (local_884 < -8) {
                            local_884 = -8;
                          }
                        }
                        else if (cVar13 < '\x17') {
                          if (local_884 < -5) {
                            local_884 = -5;
                          }
                        }
                        else if (cVar13 < '\x1e') {
                          if (local_884 < -3) {
                            local_884 = -3;
                          }
                        }
                        else if (local_884 < -0x14) {
                          local_884 = -0x14;
                        }
                      }
                    }
                    goto LAB_005d430c;
                  }
                }
LAB_005d4320:
                if ((DAT_00b63d28 != 0) && (iVar26 = cm_fn_0062ed70((u32)(puVar37)), iVar26 != 0)) {
                  iVar26 = cm_fn_0062ed70((u32)(puVar37));
                  iVar26 = cm_fn_0090cfc0((int)*(short *)(iVar26 + 0x2c));
                  if (0x1e < iVar26) {
                    local_884 = cm_fn_0090cfc0(0xfffffffb);
                    iVar26 = cm_fn_0090cfc0(10);
                    if (iVar26 == 0) {
                      cVar15 = cm_fn_0090cfc0(2);
                      cVar11 = cVar11 - cVar15;
                    }
                    bVar40 = true;
                  }
                }
                if (0 < local_884) {
                  if (iVar28 == 0) {
                    /* Without a club the value is scaled at 0x005d43ab. */
                    sVar20 = (s16)(long long)((long double)local_884 *
                                              CM_GLOBAL(double,0x00968918));
LAB_005d46ad:
                    local_884 = sVar20;
                  }
                  else {
                    long double init_f;
                    float factor_2c;
                    s8 b7f = *(s8 *)(iVar28 + 0x7f);
                    if (b7f != 0) {
                      init_f = (long double)b7f * CM_GLOBAL(double,0x0096af80);
                    }
                    else {
                      init_f = (long double)*(s16 *)(iVar28 + 0x80) * CM_GLOBAL(double,0x0096af78);
                    }
                    factor_2c = (float)((init_f + CM_GLOBAL(double,0x00969040)) *
                                        (long double)CM_GLOBAL(float,0x00968f18));
                    uVar47 = cm_fn_00600a50(iVar28,1,1,0,0);
                    iVar26 = (int)((unsigned long long)uVar47 >> 0x20);
                    if ((u32)uVar47 == 0 && *(u32 *)(iVar28 + 0xcf) != 0 &&
                        *(u32 *)(*(u32 *)(iVar28 + 0xcf) + 0x69) != 0) {
                      s8 coach_val = *(s8 *)(*(u32 *)(*(u32 *)(iVar28 + 0xcf) + 0x69) + 0x22);
                      factor_2c = (float)(((long double)coach_val * CM_GLOBAL(double,0x0096af80) +
                                           CM_GLOBAL(double,0x00969040)) * (long double)factor_2c);
                    }
                    else {
                      factor_2c = (float)((long double)factor_2c *
                                          (long double)CM_GLOBAL(float,0x0096af70));
                    }
                    local_885 = -1;
                    local_82c = *(int *)(iVar28 + 0xd3);
                    do {
                      if (local_885 != -1) {
                        iVar26 = (int)local_885;
                        iVar31 = *(int *)(iVar28 + 0x19f + iVar26 * 4);
                        if (iVar31 != 0) {
                          local_82c = iVar31;
                        }
                      }
                      if ((local_82c != 0) && (iVar31 = *(int *)(local_82c + 0x69), iVar31 != 0)) {
                        iVar39 = *(int *)((int)puVar37 + 0x61);
                        if (iVar39 == 0) {
                          cVar15 = '\x05';
                        }
                        else {
                          if (*(char *)(iVar39 + 0xf) == '\x14') {
                            uVar25 = CONCAT31(((u32)iVar39 >> 8),
                                              *(u8 *)(iVar31 + 0x11));
                          }
                          else {
                            uVar25 = CONCAT31(((u32)iVar26 >> 8),
                                              *(u8 *)(iVar31 + 0x10));
                          }
                          cVar15 = cm_fn_00544410(iVar31,uVar25);
                          cVar16 = cm_fn_00544410(*(int *)(local_82c + 0x69),
                                                *(u8 *)(*(int *)(local_82c + 0x69) + 0x1b));
                          if ('\x0f' < cVar16) {
                            cVar16 = cm_fn_0090cfc0(3);
                            cVar15 = cVar15 + cVar16;
                          }
                          if (*(char *)((int)puVar37 + 0x5b) < '\x06') {
                            cVar16 = *(char *)(*(int *)(local_82c + 0x69) + 0x14);
                            if (cVar16 < '\x06') {
                              cVar16 = cm_fn_0090cfc0(5);
                              cVar15 = cVar15 + (-1 - cVar16);
                            }
                            else if (cVar16 < '\x0f') {
                              cVar15 = cVar15 + -1;
                            }
                          }
                          if ((*(char *)((int)puVar37 + 0x5a) < '\x06') &&
                             (iVar26 = *(int *)(local_82c + 0x69), '\n' < *(char *)(iVar26 + 0x14)))
                          {
                            cVar16 = cm_fn_00544410(iVar26,*(u8 *)(iVar26 + 0x19));
                            if (cVar16 < '\x06') {
                              cVar16 = cm_fn_0090cfc0(5);
                              cVar15 = cVar15 + (-1 - cVar16);
                            }
                            else {
                              cVar16 = cm_fn_00544410(*(int *)(local_82c + 0x69),
                                                    *(u8 *)
                                                     (*(int *)(local_82c + 0x69) + 0x19));
                              if (cVar16 < '\x0f') {
                                cVar15 = cVar15 + -1;
                              }
                            }
                          }
                        }
                        {
                          long double coach_term;
                          if (cVar13 < '\x14') {
                            s32 sum = (s32)cVar15 +
                                      (s32)*(s8 *)(*(u32 *)(local_82c + 0x69) + 0x22) * 2;
                            coach_term = (long double)sum * CM_GLOBAL(double,0x00968f78);
                          }
                          else if (cVar13 < '\x17') {
                            s32 sum = (s32)*(s8 *)(*(u32 *)(local_82c + 0x69) + 0x22) +
                                      (s32)cVar15 * 2;
                            coach_term = (long double)sum * CM_GLOBAL(double,0x00968f78);
                          }
                          else {
                            coach_term = (long double)cVar15;
                          }
                          factor_2c = (float)((coach_term * CM_GLOBAL(double,0x0096af68) +
                                               CM_GLOBAL(double,0x0096a678)) *
                                              (long double)factor_2c);
                        }
                      }
                      local_885 = local_885 + '\x01';
                    } while (local_885 < '\x05');
                    {
                      long double rep_term;
                      long double clamped_2c;
                      if (*(u32 *)(iVar28 + 0x57) != 0) {
                        rep_term = (long double)*(s16 *)(*(u32 *)(iVar28 + 0x57) + 0x69) *
                                   CM_GLOBAL(double,0x0096af60);
                      }
                      else {
                        rep_term = (long double)*(s16 *)(iVar28 + 0x80) *
                                   CM_GLOBAL(double,0x0096af58);
                      }
                      rep_term += CM_GLOBAL(double,0x00968968);
                      if (rep_term > CM_GLOBAL(double,0x00967890)) {
                        rep_term = (long double)CM_GLOBAL(float,0x00968e70);
                      }
                      factor_2c = (float)(rep_term * (long double)factor_2c);
                      if (cm_fn_0090cfc0(5) == 0) {
                        factor_2c = 1.0f;
                      }
                      if ((long double)factor_2c < CM_GLOBAL(double,0x00967880)) {
                        clamped_2c = CM_GLOBAL(double,0x00967880);
                      }
                      else if ((long double)factor_2c > CM_GLOBAL(double,0x00968930)) {
                        clamped_2c = CM_GLOBAL(double,0x00968930);
                      }
                      else {
                        clamped_2c = (long double)factor_2c;
                      }
                      /* __ftol at 0x005d4671 */
                      sVar20 = (s16)(long long)((long double)local_884 * clamped_2c);
                    }
                    iVar31 = (int)sVar20;
                    iVar26 = local_884 + -5;
                    if ((iVar26 <= iVar31) &&
                       (iVar39 = local_884 + 5, iVar26 = iVar31, iVar39 < iVar31)) {
                      iVar26 = iVar39;
                    }
                    sVar20 = (short)iVar26;
                    if (sVar20 < 2) {
                      local_884 = 2;
                    }
                    else {
                      local_884 = 0x19;
                      if (sVar20 < 0x1a) goto LAB_005d46ad;
                    }
                  }
                }
                uVar27 = *puVar37 & 0x80000003;
                if ((int)uVar27 < 0) {
                  uVar27 = ((uVar27 - 1) | 0xfffffffc) + 1;
                }
                if (((iVar24 < (int)(uVar27 + 0x18)) && (local_884 < 0)) &&
                   (iVar26 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b)), iVar26 != 0)) {
                  local_884 = cm_fn_0090cfc0((int)local_884);
                }
                else {
                  if ((cVar13 < '\x1e') && ('\n' < *(char *)((int)puVar37 + 0x5b))) {
                    iVar26 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b));
                    iVar31 = cm_fn_0090cfc0(200);
                    if (iVar31 < iVar26) {
                      cVar15 = cm_fn_0090cfc0(0x14);
                      cVar15 = cVar15 + (char)local_884;
                      iVar24 = 0x19;
                      if (cVar15 < '\x1a') {
                        iVar24 = (int)cVar15;
                      }
                      if (local_884 <= iVar24) {
                        if (cVar15 < '\x1a') {
                          local_884 = (short)cVar15;
                        }
                        else {
                          local_884 = 0x19;
                        }
                      }
                      goto LAB_005d4800;
                    }
                  }
                  uVar27 = *puVar37 & 0x80000003;
                  if ((int)uVar27 < 0) {
                    uVar27 = ((uVar27 - 1) | 0xfffffffc) + 1;
                  }
                  if ((((int)(uVar27 + 0x1a) < iVar24) && (*(char *)((int)puVar37 + 0x5b) < '\x06'))
                     && ((iVar24 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5b) + 6), iVar24 == 0 &&
                         (iVar24 = cm_fn_0090cfc0(*(char *)((int)puVar37 + 0x5b) + 6), iVar24 == 0))))
                  {
                    cVar15 = cm_fn_0090cfc0(0x14);
                    cVar15 = (char)local_884 - cVar15;
                    iVar24 = -0x19;
                    if (-0x1a < cVar15) {
                      iVar24 = (int)cVar15;
                    }
                    if (iVar24 <= local_884) {
                      if (cVar15 < -0x19) {
                        local_884 = -0x19;
                      }
                      else {
                        local_884 = (short)cVar15;
                      }
                    }
                  }
                }
LAB_005d4800:
                if ((((cVar13 < '\x1e') && (!bVar40)) && (iVar28 != 0)) &&
                   (((DAT_00b63d28 != 0 && (sVar20 = cm_fn_0062c3d0(*puVar37), 0x41a < sVar20)) &&
                    ((local_884 < 0 &&
                     (((long double)*(s16 *)(iVar23 + 5) * CM_GLOBAL(double,0x00967888) <
                       (long double)local_884 * CM_GLOBAL(double,0x00968948) &&
                      /* __ftol at 0x005d4876 */
                      (local_884 = (s16)(long long)((long double)(-(s32)*(s16 *)(iVar23 + 5)) *
                                                    CM_GLOBAL(double,0x00967888)),
                       -2 < local_884)))))))) {
                  local_884 = -1;
                }
                iVar24 = (int)local_884;
                sVar20 = *(short *)(iVar23 + 5);
                sVar21 = cm_fn_0090cfc0(iVar24);
                *(short *)(iVar23 + 5) = *(short *)(iVar23 + 5) + sVar21;
                if ((((iVar28 != 0) && (*(int *)(iVar28 + 0x57) != 0)) &&
                    ((int)*(short *)(iVar28 + 0x80) +
                     *(short *)(*(int *)(iVar28 + 0x57) + 0x69) * 500 < 12000)) &&
                   ((sVar20 < *(short *)(iVar23 + 5) && (iVar26 = cm_fn_0090cfc0(5), iVar26 != 0)))) {
                  /* The power at 0x005d491c feeds the conversion at 0x005d493e. */
                  long double cap = cm_x87_CIpow(*(s16 *)(*(u32 *)(iVar28 + 0x57) + 0x69),
                                                  CM_GLOBAL(double,0x00968950));
                  cap *= CM_GLOBAL(double,0x00968890);
                  cap += *(s16 *)(iVar28 + 0x80);
                  sVar21 = (s16)(long long)(cap * CM_GLOBAL(double,0x00967898));
                  if (sVar21 < *(short *)(iVar23 + 5)) {
                    /* The conversions at 0x005d495f and 0x005d497d narrow before comparison. */
                    sVar22 = (s16)(long long)((long double)*(s16 *)(iVar23 + 5) *
                                              CM_GLOBAL(double,0x0096af50));
                    sVar21 = (s16)(long long)((long double)sVar21 * CM_GLOBAL(double,0x00967880));
                    *(short *)(iVar23 + 5) = (s16)(sVar21 - sVar22);
                    if ((short)(sVar21 - sVar22) < sVar20) {
                      *(short *)(iVar23 + 5) = sVar20;
                    }
                  }
                }
                sVar21 = *(short *)(iVar23 + 5);
                iVar26 = cm_fn_0090cfc0(0x14);
                if ((((((iVar26 < (int)sVar21 - (int)sVar20) && (0x50 < sVar21)) &&
                      ((iVar28 != 0 &&
                       (((iVar26 = cm_fn_007875e0(iVar28), iVar26 != 0 &&
                         (*(u8 *)(*puVar37 * 0x4f + 10 + DAT_00ae2d0c) < 10)) &&
                        (*(int *)(iVar28 + 0xd3) != 0)))))) &&
                     ((DAT_00b63d28 != 0 && (iVar26 = cm_fn_0062ed70(puVar37), iVar26 == 0)))) &&
                    (cVar13 = cm_fn_00418f60(puVar37,0), cVar13 == '\0')) &&
                   (((iVar26 = cm_fn_004cf5f0(puVar37,iVar28), iVar26 != 0 &&
                     ((*(u8 *)(iVar26 + 0x35) & 0x3f) == 2)) &&
                    ((cVar13 = cm_fn_005d5a30((void *)iVar26), cVar13 < '\0' ||
                     (cVar13 = cm_fn_005d5a40((volatile u8 *)iVar26), '\x05' < cVar13)))))) {
                  iVar26 = cm_fn_006e6340((u32)puVar37,0xffffffff,0x41e88,iVar28,0xffffffff,
                                        *(u32 *)(iVar28 + 0xd3));
                  iVar31 = cm_fn_007bca90(iVar28,0,0);
                  if ((double)iVar31 * 0.85 < (double)iVar26) {
                    cm_fn_00588cd0((u32)(puVar37),*(u32 *)(iVar28 + 0xd3),iVar28,1);
                  }
                }
                if (*(short *)(iVar23 + 7) < *(short *)(iVar23 + 5)) {
                  *(short *)(iVar23 + 5) = *(short *)(iVar23 + 7);
                }
                if (-3.0 < local_88c) {
                  uVar25 = (u32)(long long)(long double)local_88c;
                  iVar26 = cm_fn_0090cfc0(uVar25);
                  local_88c = (float)iVar26;
                }
                if (0.0 <= local_88c) {
                  if (local_88c <= 1.0) {
                    bVar40 = cVar11 < '\0';
                    if (bVar40) {
                      if (*(char *)(iVar23 + 0x3c) + 2 < (int)*(char *)(iVar23 + 0x34)) {
                        cVar11 = '\0';
                      }
                      else {
                        iVar28 = cm_fn_0090cfc0((int)*(char *)(iVar23 + 0x34));
                        iVar26 = cm_fn_0090cfc0(0x14);
                        if (iVar28 <= iVar26) {
                          cVar13 = cm_fn_0090cfc0(cVar11 + 1);
                          cVar11 = cVar11 + cVar13;
                          bVar40 = cVar11 < '\0';
                          goto LAB_005d4fb3;
                        }
                        cVar11 = '\0';
                      }
                    }
                    else {
LAB_005d4fb3:
                      if ((cVar11 != '\0' && !bVar40) && ('\x0f' < *(char *)(iVar23 + 0x3c))) {
                        cVar11 = cm_fn_0090cfc0((int)cVar11);
                      }
                    }
                    cVar11 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x3c),cVar11,1,0x14);
                    *(char *)(iVar23 + 0x3c) = cVar11;
                    if ((*(char *)(iVar23 + 0x34) + 5 < (int)cVar11) &&
                       (iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b)), iVar28 == 0)) {
                      cVar11 = cm_fn_0090cfc0(2);
                      *(char *)(iVar23 + 0x3c) = *(char *)(iVar23 + 0x3c) - cVar11;
                    }
                    iVar31 = (int)sVar18 * 2;
                    uVar51 = 0x14;
                    uVar25 = 1;
                    iVar28 = cm_fn_0090cfc0(iVar31);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x21),iVar28 / 10,
                                          uVar25,uVar51);
                    *(u8 *)(iVar23 + 0x21) = uVar17;
                    uVar51 = 0x14;
                    uVar25 = 1;
                    iVar28 = cm_fn_0090cfc0(iVar31);
                    iVar26 = cm_fn_0090cfc0(6);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x2f),iVar28 / (iVar26 + 10),
                                          uVar25,uVar51);
                    *(u8 *)(iVar23 + 0x2f) = uVar17;
                    uVar51 = 0x14;
                    uVar25 = 1;
                    iVar28 = cm_fn_0090cfc0(iVar31);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x42),iVar28 / 10,uVar25,uVar51);
                    *(u8 *)(iVar23 + 0x42) = uVar17;
                  }
                  else {
                    uVar51 = 0x14;
                    uVar25 = 1;
                    iVar31 = (int)sVar18 * 3;
                    iVar26 = cm_fn_0090cfc0(iVar31);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x21),iVar26 / 10,uVar25,uVar51);
                    *(u8 *)(iVar23 + 0x21) = uVar17;
                    uVar52 = 0x14;
                    uVar51 = 1;
                    uVar25 = 2;
                    iVar26 = cm_fn_0090cfc0(uVar25);
                    iVar26 = cm_fn_0090cfc0((iVar26 + 2) * (int)sVar18);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x2f),iVar26 / 10,uVar51,uVar52);
                    *(u8 *)(iVar23 + 0x2f) = uVar17;
                    uVar51 = 0x14;
                    uVar25 = 1;
                    iVar26 = cm_fn_0090cfc0(iVar31);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x42),iVar26 / 10,uVar25,uVar51);
                    *(u8 *)(iVar23 + 0x42) = uVar17;
                    uVar51 = 0x14;
                    uVar25 = 1;
                    iVar26 = cm_fn_0090cfc0(iVar31);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x2c),iVar26 / 10,uVar25,uVar51);
                    *(u8 *)(iVar23 + 0x2c) = uVar17;
                    iVar26 = cm_fn_005d5ac0(CM_GLOBAL(u32,0x00de1f44),(u32)puVar37);
                    cVar13 = *(char *)(iVar26 + 3);
                    iVar26 = cm_fn_0090cfc0(4);
                    if (iVar26 + 3 < (int)(char)(cVar13 << 4) >> 4) {
                      cVar11 = cVar11 + '\x01';
                    }
                    if (((iVar28 != 0) &&
                        (iVar26 = cm_fn_0090cfc0(0x1f), iVar26 < *(char *)(iVar28 + 0x7f))) &&
                       (cVar11 < '\0')) {
                      cVar11 = '\0';
                    }
                    if ((int)*(char *)(iVar23 + 0x3c) < *(char *)(iVar23 + 0x34) + 5) {
                      uVar51 = 0x14;
                      uVar25 = 1;
                      iVar28 = cm_fn_0090cfc0(iVar31);
                      iVar26 = (5 - cVar11) * 2;
                      uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x3c),iVar28 / iVar26
                                            ,uVar25,uVar51);
                      *(u8 *)(iVar23 + 0x3c) = uVar17;
                    }
                    uVar51 = 0x14;
                    uVar25 = 1;
                    iVar28 = cm_fn_0090cfc0(iVar31);
                    iVar26 = (5 - cVar11) * 2;
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x3d),iVar28 / iVar26,
                                          uVar25,uVar51);
                    *(u8 *)(iVar23 + 0x3d) = uVar17;
                  }
                  iVar28 = cm_fn_0090cfc0(iVar24);
                  iVar26 = cm_fn_0090cfc0(100);
                  if (iVar26 < iVar28) {
                    uVar52 = 0x7d;
                    uVar51 = 0xffffff83;
                    uVar25 = cm_fn_0090cfc0(iVar24);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x1e),uVar25,uVar51,uVar52);
                    *(u8 *)(iVar23 + 0x1e) = uVar17;
                  }
                  iVar28 = cm_fn_0090cfc0(iVar24);
                  iVar26 = cm_fn_0090cfc0(100);
                  if (iVar26 < iVar28) {
                    uVar52 = 0x7d;
                    uVar51 = 0xffffff83;
                    uVar25 = cm_fn_0090cfc0(iVar24);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x24),uVar25,uVar51,uVar52);
                    *(u8 *)(iVar23 + 0x24) = uVar17;
                  }
                }
                else {
                  long double scale = (s8)*(u8 *)(iVar23 + 0x34) *
                                      (long double)CM_GLOBAL(double,0x00968e00);
                  scale += CM_GLOBAL(double,0x00968938);
                  scale *= CM_GLOBAL(double,0x00968ff8);
                  scale *= CM_GLOBAL(double,0x00967898);
                  float divisor = (float)scale;
                  if (!(scale >= CM_GLOBAL(double,0x00967890))) {
                    divisor = 1.0f;
                  }
                  iVar26 = cm_fn_0090cfc0(sVar18);
                  uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x1b),
                                          (s32)(long long)((long double)iVar26 / divisor),1,0x14);
                  *(u8 *)(iVar23 + 0x1b) = uVar17;
                  iVar26 = cm_fn_0090cfc0(sVar18);
                  uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x1d),
                                          (s32)(long long)((long double)iVar26 / divisor),1,0x14);
                  *(u8 *)(iVar23 + 0x1d) = uVar17;
                  iVar26 = cm_fn_0090cfc0(sVar18);
                  uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x2e),
                                          (s32)(long long)((long double)iVar26 / divisor),1,0x14);
                  *(u8 *)(iVar23 + 0x2e) = uVar17;
                  iVar26 = cm_fn_0090cfc0(sVar18);
                  uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x34),
                                          (s32)(long long)((long double)iVar26 / divisor),1,0x14);
                  *(u8 *)(iVar23 + 0x34) = uVar17;
                  iVar26 = cm_fn_0090cfc0(sVar18);
                  uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x36),
                                          (s32)(long long)((long double)iVar26 / divisor),1,0x14);
                  *(u8 *)(iVar23 + 0x36) = uVar17;
                  iVar26 = cm_fn_0090cfc0(sVar18);
                  uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x3c),
                                          (s32)(long long)((long double)iVar26 / divisor + cVar11),1,0x14);
                  *(u8 *)(iVar23 + 0x3c) = uVar17;
                  iVar26 = cm_fn_0090cfc0(sVar18);
                  uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x3d),
                                          (s32)(long long)((long double)iVar26 / divisor),1,0x14);
                  *(u8 *)(iVar23 + 0x3d) = uVar17;
                  uVar52 = 0x7d;
                  uVar51 = 0xffffff83;
                  uVar25 = cm_fn_0090cfc0(iVar24);
                  uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x3a),uVar25,uVar51,uVar52);
                  *(u8 *)(iVar23 + 0x3a) = uVar17;
                  if (('\0' < *(char *)(iVar23 + 0x43)) && (*(char *)(iVar23 + 0x43) < 'd')) {
                    /* The conversion at 0x005d4d12 uses the larger increase. */
                    s32 current = *(s8 *)(iVar23 + 0x43);
                    long double scaled = (long double)current * CM_GLOBAL(double,0x009689c0);
                    uVar17 = (u8)(long long)(scaled > current + 5 ? scaled : current + 5);
                    *(u8 *)(iVar23 + 0x43) = uVar17;
                  }
                  iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b));
                  iVar24 = cm_fn_0090cfc0(0x32);
                  if (iVar24 < iVar28) {
                    uVar52 = 0x14;
                    uVar51 = 1;
                    uVar25 = cm_fn_0090cfc0(2);
                    uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x21),uVar25,uVar51,uVar52);
                    *(u8 *)(iVar23 + 0x21) = uVar17;
                  }
                  iVar28 = cm_fn_0090cfc0(5);
                  if ((iVar28 + 0xf < (int)*(char *)(iVar23 + 0x11)) &&
                     (*(char *)(iVar23 + 0x39) < 'd')) {
                    /* The same calculation for this field converts at 0x005d4da7. */
                    s32 current = *(s8 *)(iVar23 + 0x39);
                    long double scaled = (long double)current * CM_GLOBAL(double,0x009689c0);
                    uVar17 = (u8)(long long)(scaled > current + 5 ? scaled : current + 5);
                    *(u8 *)(iVar23 + 0x39) = uVar17;
                  }
                }
                cVar11 = (char)puVar37[6];
                if ('\x1d' < cVar11) {
                  if (cVar11 < '&') {
                    if (cVar11 < '#') {
                      if (cVar11 < '!') {
                        if ('\x1d' < cVar11) {
                          if ((((*(char *)(iVar23 + 0x11) == '\x14') ||
                               (*(char *)(iVar23 + 0x12) == '\x14')) ||
                              (*(char *)(iVar23 + 0xf) == '\x14')) ||
                             (*(char *)(iVar23 + 0x10) == '\x14')) {
                            iVar28 = cm_fn_0090cfc0(0xb);
                            if (((iVar28 + 10 < (int)*(char *)((int)puVar37 + 0x5b)) &&
                                (iVar28 = cm_fn_0090cfc0(10),
                                iVar28 + 6 < (int)*(char *)(iVar23 + 0x44))) &&
                               (iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b)),
                               iVar28 != 0)) {
                              if ((*(char *)(iVar23 + 0x1e) < '\x0f') &&
                                 (cVar11 = cm_fn_0090cfc0(2), cVar11 != '\0')) {
                                uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x1e),cVar11,
                                                      0xffffff83,0x7d);
                                *(u8 *)(iVar23 + 0x1e) = uVar17;
                              }
                              if ((*(char *)(iVar23 + 0x39) < '\x0f') &&
                                 (cVar11 = cm_fn_0090cfc0(2), cVar11 != '\0')) {
                                uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x39),cVar11,
                                                      0xffffff83,0x7d);
                                *(u8 *)(iVar23 + 0x39) = uVar17;
                              }
                            }
                          }
                          else if ((((*(char *)(iVar23 + 0x15) == '\x14') ||
                                    (*(char *)(iVar23 + 0x14) == '\x14')) ||
                                   (*(char *)(iVar23 + 0x13) == '\x14')) &&
                                  (((iVar28 = cm_fn_0090cfc0(6),
                                    iVar28 + 0xf < (int)*(char *)((int)puVar37 + 0x5b) &&
                                    (iVar28 = cm_fn_0090cfc0(0xb),
                                    iVar28 + 10 < (int)*(char *)(iVar23 + 0x44))) &&
                                   ((iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b)),
                                    iVar28 != 0 &&
                                    ((*(char *)(iVar23 + 0x1e) < '\x0f' &&
                                     (cVar11 = cm_fn_0090cfc0(2), cVar11 != '\0')))))))) {
                            uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x1e),cVar11,0xffffff83,
                                                  0x7d);
                            *(u8 *)(iVar23 + 0x1e) = uVar17;
                          }
                          if (('\x12' < *(char *)(iVar23 + 0x1b)) &&
                             (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                            *(char *)(iVar23 + 0x1b) = *(char *)(iVar23 + 0x1b) + -1;
                          }
                          if (('\x12' < *(char *)(iVar23 + 0x36)) &&
                             (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                            *(char *)(iVar23 + 0x36) = *(char *)(iVar23 + 0x36) + -1;
                          }
                        }
                      }
                      else {
                        if ((((*(char *)(iVar23 + 0x11) == '\x14') ||
                             (*(char *)(iVar23 + 0x12) == '\x14')) ||
                            (*(char *)(iVar23 + 0xf) != '\0')) &&
                           (((iVar28 = cm_fn_0090cfc0(0xb),
                             iVar28 + 10 < (int)*(char *)((int)puVar37 + 0x5b) &&
                             (iVar28 = cm_fn_0090cfc0(0xf), iVar28 + 6 < (int)*(char *)(iVar23 + 0x44)
                             )) && (iVar28 = cm_fn_0090cfc0((int)*(char *)((int)puVar37 + 0x5b)),
                                   iVar28 != 0)))) {
                          cVar11 = cm_fn_0090cfc0(2);
                          if (cVar11 != '\0') {
                            uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x1e),cVar11,0xffffff83,
                                                  0x7d);
                            *(u8 *)(iVar23 + 0x1e) = uVar17;
                          }
                          cVar11 = cm_fn_0090cfc0(2);
                          if (cVar11 != '\0') {
                            uVar17 = cm_fn_005d61d0(*(u8 *)(iVar23 + 0x39),cVar11,0xffffff83,
                                                  0x7d);
                            *(u8 *)(iVar23 + 0x39) = uVar17;
                          }
                        }
                        if (((*(char *)(iVar23 + 0x14) == '\x14') ||
                            (*(char *)(iVar23 + 0x15) == '\x14')) &&
                           ((100 < *(short *)(iVar23 + 5) &&
                            (iVar28 = cm_fn_0090cfc0((int)*(short *)(iVar23 + 5)),
                            *(char *)((int)puVar37 + 0x5b) + 0x32 + (int)*(char *)(iVar23 + 0x3c) <
                            iVar28)))) {
                          sVar18 = cm_fn_0090cfc0(6);
                          *(short *)(iVar23 + 5) = *(short *)(iVar23 + 5) - sVar18;
                        }
                        if (*(char *)(iVar23 + 0x1b) < '\x10') {
                          if (('\n' < *(char *)(iVar23 + 0x1b)) &&
                             (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                            *(char *)(iVar23 + 0x1b) = *(char *)(iVar23 + 0x1b) + -1;
                          }
                        }
                        else {
                          cVar11 = cm_fn_0090cfc0(2);
                          *(char *)(iVar23 + 0x1b) = *(char *)(iVar23 + 0x1b) - cVar11;
                        }
                        if (*(char *)(iVar23 + 0x36) < '\x10') {
                          if (('\n' < *(char *)(iVar23 + 0x36)) &&
                             (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                            *(char *)(iVar23 + 0x36) = *(char *)(iVar23 + 0x36) + -1;
                          }
                        }
                        else {
                          cVar11 = cm_fn_0090cfc0(2);
                          *(char *)(iVar23 + 0x36) = *(char *)(iVar23 + 0x36) - cVar11;
                        }
                        if ((*(char *)(iVar23 + 0x1d) == '\x14') &&
                           (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                          *(char *)(iVar23 + 0x1d) = *(char *)(iVar23 + 0x1d) + -1;
                        }
                        if (('\x0f' < *(char *)(iVar23 + 0x34)) &&
                           (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                          *(char *)(iVar23 + 0x34) = *(char *)(iVar23 + 0x34) + -1;
                        }
                        if (('\x12' < *(char *)(iVar23 + 0x3c)) &&
                           (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                          *(char *)(iVar23 + 0x3c) = *(char *)(iVar23 + 0x3c) + -1;
                        }
                        if ((*(char *)(iVar23 + 0x3d) == '\x14') &&
                           (iVar28 = cm_fn_0090cfc0(3), iVar28 != 0)) {
                          *(char *)(iVar23 + 0x3d) = *(char *)(iVar23 + 0x3d) + -1;
                        }
                      }
                      goto LAB_005d5771;
                    }
                    if ((((*(char *)(iVar23 + 0x14) == '\x14') ||
                         (*(char *)(iVar23 + 0x15) == '\x14')) && (0x32 < *(short *)(iVar23 + 5)))
                       && (iVar28 = cm_fn_0090cfc0((int)*(short *)(iVar23 + 5)),
                          *(char *)((int)puVar37 + 0x5b) + 10 + (int)*(char *)(iVar23 + 0x3c) <
                          iVar28)) {
                      sVar18 = cm_fn_0090cfc0(10);
                      *(short *)(iVar23 + 5) = *(short *)(iVar23 + 5) - sVar18;
                    }
                    if (('\x11' < *(char *)(iVar23 + 0x2e)) ||
                       (('\n' < *(char *)(iVar23 + 0x2e) && (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0))
                       )) {
                      cVar11 = cm_fn_0090cfc0(2);
                      *(char *)(iVar23 + 0x2e) = *(char *)(iVar23 + 0x2e) - cVar11;
                    }
                    if (*(char *)(iVar23 + 0x1b) < '\x10') {
                      if (('\x05' < *(char *)(iVar23 + 0x1b)) &&
                         (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                        *(char *)(iVar23 + 0x1b) = *(char *)(iVar23 + 0x1b) + -1;
                      }
                    }
                    else {
                      cVar11 = cm_fn_0090cfc0(3);
                      *(char *)(iVar23 + 0x1b) = *(char *)(iVar23 + 0x1b) - cVar11;
                    }
                    if ('\x0f' < *(char *)(iVar23 + 0x36)) {
                      cVar11 = cm_fn_0090cfc0(3);
                      *(char *)(iVar23 + 0x36) = *(char *)(iVar23 + 0x36) - cVar11;
                    }
                    if (('\x05' < *(char *)(iVar23 + 0x36)) &&
                       (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                      *(char *)(iVar23 + 0x36) = *(char *)(iVar23 + 0x36) + -1;
                    }
                    if (('\n' < *(char *)(iVar23 + 0x1d)) && (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)
                       ) {
                      *(char *)(iVar23 + 0x1d) = *(char *)(iVar23 + 0x1d) + -1;
                    }
                    if (('\b' < *(char *)(iVar23 + 0x34)) && (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)
                       ) {
                      *(char *)(iVar23 + 0x34) = *(char *)(iVar23 + 0x34) + -1;
                    }
                    if (*(char *)(iVar23 + 0x3c) < '\x10') {
                      if (('\b' < *(char *)(iVar23 + 0x3c)) &&
                         (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                        *(char *)(iVar23 + 0x3c) = *(char *)(iVar23 + 0x3c) + -1;
                      }
                    }
                    else {
                      cVar11 = cm_fn_0090cfc0(3);
                      *(char *)(iVar23 + 0x3c) = *(char *)(iVar23 + 0x3c) - cVar11;
                    }
                    cVar11 = *(char *)(iVar23 + 0x3d);
                    if ('\x0f' < cVar11) goto LAB_005d5405;
                    bVar41 = SBORROW1(cVar11,'\n');
                    cVar11 = cVar11 + -10;
                    bVar40 = cVar11 == '\0';
                  }
                  else {
                    if ((*(char *)(iVar23 + 0x14) == '\x14') || (*(char *)(iVar23 + 0x15) == '\x14')
                       ) {
                      if ((0x32 < *(short *)(iVar23 + 5)) &&
                         (iVar28 = cm_fn_0090cfc0((int)*(short *)(iVar23 + 5)),
                         *(char *)((int)puVar37 + 0x5b) + 10 + (int)*(char *)(iVar23 + 0x3c) <
                         iVar28)) {
                        uVar25 = 0x14;
                        goto LAB_005d51a0;
                      }
                    }
                    else if (((((*(char *)(iVar23 + 0x11) == '\x14') ||
                               (*(char *)(iVar23 + 0x13) == '\x14')) ||
                              (*(char *)(iVar23 + 0x10) == '\x14')) ||
                             (*(char *)(iVar23 + 0x12) == '\x14')) &&
                            ((0x32 < *(short *)(iVar23 + 5) &&
                             (iVar28 = cm_fn_0090cfc0((int)*(short *)(iVar23 + 5)),
                             (int)*(char *)((int)puVar37 + 0x5b) + (int)*(char *)(iVar23 + 0x3c) <
                             iVar28)))) {
                      uVar25 = 10;
LAB_005d51a0:
                      sVar18 = cm_fn_0090cfc0(uVar25);
                      *(short *)(iVar23 + 5) = *(short *)(iVar23 + 5) - sVar18;
                    }
                    if (*(char *)(iVar23 + 0x2e) < '\x10') {
                      if (('\x05' < *(char *)(iVar23 + 0x2e)) &&
                         (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                        uVar25 = 2;
                        goto LAB_005d51cb;
                      }
                    }
                    else {
                      uVar25 = 3;
LAB_005d51cb:
                      cVar11 = cm_fn_0090cfc0(uVar25);
                      *(char *)(iVar23 + 0x2e) = *(char *)(iVar23 + 0x2e) - cVar11;
                    }
                    if ('\b' < *(char *)(iVar23 + 0x1b)) {
                      cVar11 = cm_fn_0090cfc0(3);
                      *(char *)(iVar23 + 0x1b) = *(char *)(iVar23 + 0x1b) + (-1 - cVar11);
                    }
                    if (('\x04' < *(char *)(iVar23 + 0x1b)) &&
                       (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                      *(char *)(iVar23 + 0x1b) = *(char *)(iVar23 + 0x1b) + -1;
                    }
                    if ('\b' < *(char *)(iVar23 + 0x36)) {
                      cVar11 = cm_fn_0090cfc0(3);
                      *(char *)(iVar23 + 0x36) = *(char *)(iVar23 + 0x36) + (-1 - cVar11);
                    }
                    if (('\x04' < *(char *)(iVar23 + 0x36)) &&
                       (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                      *(char *)(iVar23 + 0x36) = *(char *)(iVar23 + 0x36) + -1;
                    }
                    if (('\n' < *(char *)(iVar23 + 0x1d)) && (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)
                       ) {
                      *(char *)(iVar23 + 0x1d) = *(char *)(iVar23 + 0x1d) + -1;
                    }
                    if (('\x04' < *(char *)(iVar23 + 0x34)) &&
                       (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                      *(char *)(iVar23 + 0x34) = *(char *)(iVar23 + 0x34) + -1;
                    }
                    if (*(char *)(iVar23 + 0x3c) < '\b') {
                      if (('\x04' < *(char *)(iVar23 + 0x3c)) &&
                         (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                        *(char *)(iVar23 + 0x3c) = *(char *)(iVar23 + 0x3c) + -1;
                      }
                    }
                    else {
                      cVar11 = cm_fn_0090cfc0(3);
                      *(char *)(iVar23 + 0x3c) = *(char *)(iVar23 + 0x3c) - cVar11;
                    }
                    cVar13 = *(char *)(iVar23 + 0x3d);
                    if ('\a' < cVar13) {
LAB_005d5405:
                      cVar11 = cm_fn_0090cfc0(3);
                      *(char *)(iVar23 + 0x3d) = *(char *)(iVar23 + 0x3d) - cVar11;
                      goto LAB_005d5771;
                    }
                    bVar41 = SBORROW1(cVar13,'\x04');
                    cVar11 = cVar13 + -4;
                    bVar40 = cVar13 == '\x04';
                  }
                  if ((!bVar40 && bVar41 == (cVar11 < '\0')) &&
                     (iVar28 = cm_fn_0090cfc0(3), iVar28 == 0)) {
                    *(char *)(iVar23 + 0x3d) = *(char *)(iVar23 + 0x3d) + -1;
                  }
                }
LAB_005d5771:
                cm_fn_00538bc0((u32)(puVar37));
                cm_fn_00547f90((volatile u8 *)(puVar37));
                if (local_884 != 0) {
                  bVar9 = true;
                }
              }
            }
            iVar28 = cm_fn_0090cfc0(3000);
            if ((((((int)*(short *)(iVar32 + 0xb) <= iVar28 + 5000) &&
                  ((iVar28 = cm_fn_0090cfc0(10), (int)(u32)*(u8 *)((int)puVar37 + 0x22) <= iVar28
                   || (*(short *)(iVar32 + 0xd) < 0xbb9)))) ||
                 ((*(u8 *)(*puVar37 * 0x4f + 0xb + DAT_00ae2d0c) & 0xf) != 0)) ||
                 (((iVar38 == 0 || (iVar28 = cm_fn_005d5a50((volatile u8 *)iVar38), iVar28 == 0)) &&
                 (iVar28 = cm_fn_00544520((u32)(puVar37),0), iVar28 == 0)))) ||
               (iVar28 = cm_fn_0090cfc0(0x11), iVar28 != 0)) {
              iVar28 = cm_fn_0090cfc0((int)*(short *)(iVar32 + 0xb));
              iVar32 = cm_fn_0090cfc0(2000000);
              if ((iVar28 <= iVar32) &&
                 (((local_890 == (int *)0x0 || (*(int *)((int)local_890 + 0x57) != 0)) ||
                  (iVar28 = cm_fn_0090cfc0(0x14), iVar28 != 0)))) goto LAB_005d5864;
            }
            uVar25 = 1;
            puVar49 = puVar37;
            uVar27 = cm_fn_005d5ab0(CM_GLOBAL(u32, 0x00de1f54));
            cm_fn_00842c00(uVar27,(u32)(puVar49),uVar25);
          }
        }
      }
LAB_005d5864:
      puVar37 = (u32 *)((int)puVar37 + 0x6e);
    } while (puVar37 < puVar1);
    if (bVar9) {
      cm_fn_00945333((u32)DAT_00ae2d24,DAT_00ae236c,4,(u32)&LAB_005d6220);
      iVar28 = 0;
      if (0 < DAT_00ae236c) {
        do {
          *(u16 *)(*(int *)((int)DAT_00ae2d24 + iVar28 * 4) + 5) =
               *(u16 *)((int)DAT_00ae2d20 + iVar28 * 2);
          iVar32 = *(int *)((int)DAT_00ae2d24 + iVar28 * 4);
          if (*(short *)(iVar32 + 7) < *(short *)(iVar32 + 5)) {
            *(short *)(iVar32 + 5) = *(short *)(iVar32 + 7);
          }
          iVar28 = iVar28 + 1;
        } while (iVar28 < DAT_00ae236c);
      }
    }
  }
  local_c = 0xffffffff;
  cm_fn_0068d040((u32)local_object);
  ExceptionList = exception_frame.previous;
  return;
}
