#include "cmre.h"
#define DAT_005a53c0 CM_GLOBAL(u8, 0x005a53c0)
#define DAT_00645800 CM_GLOBAL(u8, 0x00645800)
#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)
#define DAT_00ae2350 CM_GLOBAL(volatile s32, 0x00ae2350)
#define DAT_00ae23a8 CM_GLOBAL(volatile u32, 0x00ae23a8)
#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae23d0 CM_GLOBAL(volatile u32, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define LAB_0095a33b CM_GLOBAL(u8, 0x0095a33b)
#define s_CM3_TEMP_00987da0 ((char *)0x00987da0)
#define s_E__dev_CM3_cm3_00_01_cm3_code_co_009cd0a0 ((char *)0x009cd0a0)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Friendly_tmp_009cd0f4 ((char *)0x009cd0f4)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
/* The frame linked into fs:[0] by the three entry pushes is one volatile
   { prev, handler, state } record; the byte writes in the body update state. */
struct cm_seh_frame {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
};
/* Every local of the original frame lives in one contiguous block that ends
   right below that SEH record.  One scratch allocation keeps those original
   addresses, so the record fields and the two message buffers stay adjacent
   exactly as the original left them. */
struct cm_area {
    u8 body[0x3b8];
    struct cm_seh_frame frame;
};
#define LOCAL(o) ((u8 *)((u32)&area + (o)))
#define WORD(a) (*(volatile u32 *)(u32)(a))
#define LOCAL32(o) (*(volatile u32 *)(u32)LOCAL(o))
#define LOCAL16(o) (*(volatile s16 *)(u32)LOCAL(o))
#define LOCAL8(o) (*(volatile s8 *)(u32)LOCAL(o))
/* The locals sit below the twelve byte SEH record; the offsets below are the
   distances from the base of that block, counted from the block's own start,
   so the record fields fall at 0x3b8, 0x3bc and 0x3c0. */
#define local_3c4 LOCAL32(0x00)
#define local_3c0 LOCAL32(0x04)
#define local_3b9 LOCAL8(0x0b)
#define local_3b8 LOCAL32(0x0c)
#define local_3b4 LOCAL32(0x10)
#define local_3b0 LOCAL32(0x14)
#define local_3aa LOCAL16(0x1a)
#define local_3a8 LOCAL32(0x1c)
#define local_3a4 LOCAL(0x20)
#define local_398 LOCAL32(0x2c)
#define local_394 LOCAL32(0x30)
#define local_390 LOCAL32(0x34)
#define local_388 LOCAL(0x3c)
#define local_380 LOCAL32(0x44)
#define local_37c LOCAL32(0x48)
#define local_378 LOCAL8(0x4c)
#define local_377 LOCAL(0x4d)
#define local_36b LOCAL(0x4d)
#define local_278 LOCAL(0x14c)
#define local_178 LOCAL(0x24c)
#define local_74  LOCAL(0x350)
/* ECX carries the local buffer at 0x005c8a2c, 0x005c8a40 and 0x005c90a2. */
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
/* 0x005c9133 loads ECX (the enclosing object) before the call. */
extern u32 CM_THISCALL cm_fn_005c88f0(u32 param_1, u32 param_2, u32 param_3);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
/* Each constructor takes the allocation in ECX, as at 0x005c8de8. */
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
/* Each teardown takes the old list in ECX, as at 0x005c8dae. */
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
/* At 0x005c8fe8, ECX is the list and two explicit stack words carry the
   buffer and size. EDX carries a copy of the buffer at this site. */
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern u32 CM_THISCALL cm_fn_00765e30(u32 self, u32 argument);
extern CM_THISCALL u32 cm_fn_00766800(u32 self, u32 stack_arg);
extern u32 CM_CDECL cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern char *CM_CDECL cm_fn_0090d130(void);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);
/* ABI evidence below uses preferred-image VAs for 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   At 0x005c8a60 five pushed words are consumed before the state write at
   0x005c8a74; at 0x005c8aad four pushed words are consumed before the
   common epilogue. The cleanup at 0x005c8a81 leaves the mode word for
   the open call. The cleanup at 0x005c8b93 accounts for six formatter
   words (the three pushed before 0x005c8b6d and the three before
   0x005c8b7d) and three more for the call at 0x005c8b8e. */
extern void CM_STDCALL cm_fn_009462bb(u32 param_1,u32 param_2,int param_3,void *param_4);
extern void CM_STDCALL cm_fn_009463af(u32 param_1,u32 param_2,int param_3,void *param_4,void *param_5);

/* At 0x005c8a1d the receiver comes from ECX; the return at 0x005c9508
   pops exactly one unused stack word. */
u32 CM_THISCALL cm_fn_005c8a00(u32 param_1, u32 unused_stack_word __attribute__((unused)))

{
  struct cm_area area;
  u32 base_from_ae23b4;
  u32 edx_residue;
  u32 index;
  u32 argument_base;
  u32 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  u32 piVar7;
  int iVar8;
  s8 cVar9;
  short sVar10;
  u32 piVar11;
  volatile u32 *fld;

  area.frame.state = 0xffffffffu;
  area.frame.handler = (u32)&LAB_0095a33b;
  area.frame.prev = CM_FS(void *, 0);
  CM_FS(void *, 0) = &area.frame;
  local_3b0 = param_1;
  cm_fn_0054a110((u16 *)local_74);
  area.frame.state = 0;
  cm_fn_0054a110((u16 *)local_3a4);
  *(volatile u8 *)&area.frame.state = 1;
  cm_fn_009463af((u32)(local_377),0x19,0xa,(void *)(u32)&DAT_00645800,(void *)(u32)&DAT_005a53c0);
  *(volatile u8 *)&area.frame.state = 2;
  uVar3 = cm_fn_0090bde0((u8 *)(s_CM3_TEMP_00987da0),(u8 *)(s_Friendly_tmp_009cd0f4));
  iVar4 = (int)(u32)cm_fn_00945b00(uVar3,(volatile s8 *)&DAT_0098f928);
  local_3c0 = (u32)iVar4;
  if (iVar4 == 0) {
LAB_005c8a97:
    *(volatile u8 *)&area.frame.state = 1;
    cm_fn_009462bb((u32)(local_377),0x19,0xa,(void *)(u32)&DAT_005a53c0);
  }
  else {
    cm_fn_00945bfe(param_1 + 0xa7,8,1,iVar4);
    cm_fn_00945bfe(param_1 + 0xaf,2,1,iVar4);
    cm_fn_00945bfe(param_1 + 0x34dc,4,1,iVar4);
    cm_fn_00945bfe(param_1 + 0x34e0,4,1,iVar4);
    cm_fn_00945bfe(param_1 + 0x34e4,4,1,iVar4);
    iVar8 = (s32)WORD(param_1 + 0x34e4);
    if (0 < iVar8) {
      pvVar5 = (void *)(u32)(cm_fn_00944e46((u32)iVar8 * 0x14u));
      WORD(param_1 + 0x34d8) = (u32)pvVar5;
      if (pvVar5 == (void *)0x0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009cd0a0),0,0,local_178,local_278);
         uVar3 = (u32)cm_fn_0090d130();
         cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar3,local_178,local_278,0x121a);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        goto LAB_005c960b;
      }
      cm_fn_00945bfe((u32)pvVar5,0x14,WORD(param_1 + 0x34e0),iVar4);
    }
    piVar11 = param_1 + 0xb1;
    cm_fn_00945bfe(piVar11,0x69,0x7f,local_3c0);
    iVar4 = 0;
    local_3b8 = 0x7f;
    do {
      index = WORD(piVar11);
      if (index == 0xffffffffu) {
        WORD(piVar11) = 0;
      }
      else {
        WORD(piVar11) = DAT_00ae23b4 + index * 0x245u;
      }
      if (WORD(piVar11) != 0) {
        piVar7 = piVar11 + 0x15;
        iVar8 = 4;
        do {
          index = WORD(piVar7);
          if (index == 0xffffffffu) {
            WORD(piVar7) = 0;
          }
          else {
            uVar3 = DAT_00ae23b4 + index * 0x245u;
            param_1 = local_3b0;
            WORD(piVar7) = uVar3;
          }
          piVar7 += 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        if (WORD(piVar11 + 0x65) != 0) {
          u8 kind = *(volatile u8 *)(piVar11 + 0xc);
          if (kind == 2) {
            local_3b4 = uVar3 = (u32)cm_fn_00944cf1(0xf6);
            *(volatile u8 *)&area.frame.state = 3;
            if (uVar3 == 0) {
LAB_005c8cd6:
              uVar3 = 0;
            }
            else {
              index = (u32)*(volatile s16 *)(param_1 + 0xaf) + (u32)iVar4;
              uVar3 = cm_fn_00766800(uVar3,DAT_00ae23d0 + index * 107u);
            }
          }
          else {
            if (kind != 1) goto LAB_005c8ce3;
            local_3b4 = uVar3 = (u32)cm_fn_00944cf1(0xbc);
            *(volatile u8 *)&area.frame.state = 4;
            if (uVar3 == 0) goto LAB_005c8cd6;
            index = (u32)*(volatile s16 *)(param_1 + 0xaf) + (u32)iVar4;
            uVar3 = cm_fn_00765e30(uVar3,DAT_00ae23d0 + index * 107u);
          }
          *(volatile u8 *)&area.frame.state = 2;
          WORD(piVar11 + 0x65) = uVar3;
        }
      }
LAB_005c8ce3:
      iVar4 = iVar4 + 1;
      index = local_3b8;
      piVar11 += 0x69;
      local_3b8 = --index;
    } while (index != 0);
    iVar4 = cm_fn_00945bfe((u32)LOCAL(0x00),4,1,local_3c0);
    if (iVar4 == 1) {
      iVar4 = (s32)WORD(param_1 + 0x34c8);
      if (iVar4 != 0) {
        cm_fn_0068d040((u32)iVar4);
        cm_fn_00944c94((void *)(iVar4));
        WORD(param_1 + 0x34c8) = 0;
      }
      if (local_3c4 != 0) {
        local_3b4 = uVar3 = (u32)cm_fn_00944cf1(0xe);
        *(volatile u8 *)&area.frame.state = 5;
        if (uVar3 != 0) uVar3 = cm_fn_0068d020(uVar3);
        WORD(param_1 + 0x34c8) = uVar3;
        index = local_3c4;
        iVar8 = 0;
        *(volatile u8 *)&area.frame.state = 2;
        if (0 < (s32)index) {
          iVar4 = local_3c0;
          do {
            cm_fn_00945bfe((u32)(local_3a4),0x19,1,iVar4);
            index = local_398;
            /* A single load of the 0x00ae23b4 table feeds all three rewrites. */
            base_from_ae23b4 = (u32)DAT_00ae23b4;
            edx_residue = 0;
            if (index == 0xffffffffu) {
              local_398 = 0;
            }
            else {
              edx_residue = base_from_ae23b4 + index * 0x245u;
              local_398 = edx_residue;
            }
            index = local_394;
            if (index == 0xffffffffu) {
              local_394 = 0;
            }
            else {
              edx_residue = base_from_ae23b4 + index * 0x245u;
              local_394 = edx_residue;
            }
            index = local_390;
            if (index == 0xffffffffu) {
              local_390 = 0;
            }
            else {
              edx_residue = index * 0x91u;
              local_390 = base_from_ae23b4 + index * 0x245u;
            }
            /* boundaries: line: append below; detail: zero stands in for
               unproven EDX residue when all three indices are sentinels;
               evidence: 0x005c8e1b through 0x005c8e96. */
            cm_fn_0068d0d0((volatile u8 *)WORD(param_1 + 0x34c8),edx_residue,local_3a4,0x19);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (s32)local_3c4);
        }
        else iVar4 = local_3c0;
      }
      else iVar4 = local_3c0;
      iVar8 = cm_fn_00945bfe((u32)LOCAL(0x00),4,1,iVar4);
      if (iVar8 != 1) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009cd0a0),0,0,local_278,local_178);
         uVar3 = (u32)cm_fn_0090d130();
         cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar3,local_278,local_178,0x1287);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
        goto LAB_005c8a97;
      }
      iVar8 = (s32)WORD(param_1 + 0x34d0);
      if (iVar8 != 0) {
        cm_fn_0068d040((u32)iVar8);
        cm_fn_00944c94((void *)(iVar8));
        WORD(param_1 + 0x34d0) = 0;
      }
      if (local_3c4 != 0) {
        local_3b4 = uVar3 = (u32)cm_fn_00944cf1(0xe);
        *(volatile u8 *)&area.frame.state = 6;
        if (uVar3 != 0) uVar3 = cm_fn_0068d020(uVar3);
        WORD(param_1 + 0x34d0) = uVar3;
        index = local_3c4;
        iVar8 = 0;
        *(volatile u8 *)&area.frame.state = 2;
        if (0 < (s32)index) {
          do {
            cm_fn_00945bfe((u32)LOCAL(0x0b),1,1,iVar4);
            if (((u32)param_1 + 0xb1u) == 0u) {
              local_3b0 = 0;
            }
            else {
              piVar11 = param_1 + 0xb1u + 105u * (u32)(s32)local_3b9;
              local_3b0 = WORD(piVar11) != 0 ? piVar11 : 0u;
            }
            cm_fn_0068d0d0((volatile u8 *)WORD(param_1 + 0x34d0),(u32)&local_3b0,(const u8 *)&local_3b0,4);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (s32)local_3c4);
        }
      }
      iVar8 = cm_fn_00945bfe((u32)LOCAL(0x00),4,1,iVar4);
      if (iVar8 == 1) {
        iVar8 = (s32)WORD(param_1 + 0x34d4);
        if (iVar8 != 0) {
          cm_fn_0068d040((u32)iVar8);
          cm_fn_00944c94((void *)(iVar8));
          WORD(param_1 + 0x34d4) = 0;
        }
        if (local_3c4 != 0) {
          cm_fn_0054a110((u16 *)local_388);
          *(volatile u8 *)&area.frame.state = 7;
          local_3b4 = uVar3 = (u32)cm_fn_00944cf1(0xe);
          *(volatile u8 *)&area.frame.state = 8;
          if (uVar3 != 0) uVar3 = cm_fn_0068d020(uVar3);
          WORD(param_1 + 0x34d4) = uVar3;
          index = local_3c4;
          iVar8 = 0;
          *(volatile u8 *)&area.frame.state = 7;
          if (0 < (s32)index) {
            do {
              cm_fn_00945bfe((u32)local_388,8,1,iVar4);
              cm_fn_00945bfe((u32)&local_3b8,4,1,iVar4);
              index = local_3b8;
              if (index == 0xffffffffu) {
                uVar3 = 0;
              }
              else {
                uVar3 = DAT_00ae23b4 + index * 0x245u;
              }
              local_3b8 = uVar3;
              uVar3 = cm_fn_005c88f0(param_1,(u32)local_388,uVar3);
              argument_base = WORD(param_1 + 0x34d4);
              local_3b0 = uVar3;
              /* boundaries: line: append below; detail: zero stands in for
                 unproven EDX residue from the lookup;
                 evidence: 0x005c9139 through 0x005c914f. */
              cm_fn_0068d0d0((volatile u8 *)argument_base,0,(const u8 *)&local_3b0,4);
              iVar8 = iVar8 + 1;
            } while (iVar8 < (s32)local_3c4);
          }
          *(volatile u8 *)&area.frame.state = 2;
        }
        iVar8 = cm_fn_00945bfe((u32)LOCAL(0x00),4,1,iVar4);
        if (iVar8 == 1) {
          iVar8 = (s32)WORD(param_1 + 0x34cc);
          if (iVar8 != 0) {
            cm_fn_0068d040((u32)iVar8);
            cm_fn_00944c94((void *)(iVar8));
            WORD(param_1 + 0x34cc) = 0;
          }
          if (local_3c4 != 0) {
            local_3b4 = uVar3 = (u32)cm_fn_00944cf1(0xe);
            *(volatile u8 *)&area.frame.state = 9;
            if (uVar3 != 0) uVar3 = cm_fn_0068d020(uVar3);
            WORD(param_1 + 0x34cc) = uVar3;
            index = local_3c4;
            iVar8 = 0;
            *(volatile u8 *)&area.frame.state = 2;
            if (0 < (s32)index) {
              do {
                 cm_fn_00945bfe((u32)LOCAL(0x44),0x107,1,iVar4);
                 index = local_380;
                /* EDX is loaded once from 0x00ae23b4 and reused by every
                   rewrite in this iteration, including the three array fields. */
                base_from_ae23b4 = (u32)DAT_00ae23b4;
                 if (index == 0xffffffffu) {
                  local_380 = 0;
                }
                else {
                   local_380 = base_from_ae23b4 + index * 0x245u;
                }
                 index = local_37c;
                 if (index == 0xffffffffu) {
                  local_37c = 0;
                }
                else {
                   local_37c = DAT_00ae23a8 + index * 0x122u;
                }
                cVar9 = '\0';
                if ('\0' < local_378) {
                  do {
                     /* Each 25-byte record has words at offsets 12, 16 and 20. */
                     fld = (volatile u32 *)((u32)local_36b + 25u * (u32)cVar9 + 0xcu);
                     index = *fld;
                     if (index == 0xffffffffu) {
                      *fld = 0;
                     }
                     else {
                       uVar3 = base_from_ae23b4 + index * 0x245u;
                       iVar4 = local_3c0;
                       *fld = uVar3;
                    }
                     fld = (volatile u32 *)((u32)local_36b + 25u * (u32)cVar9 + 0x10u);
                     index = *fld;
                     if (index == 0xffffffffu) {
                      *fld = 0;
                     }
                     else {
                       uVar3 = base_from_ae23b4 + index * 0x245u;
                       iVar4 = local_3c0;
                       *fld = uVar3;
                    }
                     fld = (volatile u32 *)((u32)local_36b + 25u * (u32)cVar9 + 0x14u);
                     index = *fld;
                     if (index == 0xffffffffu) {
                      *fld = 0;
                     }
                     else {
                       uVar3 = base_from_ae23b4 + index * 0x245u;
                       iVar4 = local_3c0;
                       *fld = uVar3;
                    }
                    cVar9 = cVar9 + '\x01';
                  } while (cVar9 < local_378);
                }
                 cm_fn_0068d0d0((volatile u8 *)WORD(param_1 + 0x34cc),(u32)&local_380,(const u8 *)&local_380,0x107);
                iVar8 = iVar8 + 1;
              } while (iVar8 < (s32)local_3c4);
            }
          }
          iVar6 = cm_fn_00945bfe(param_1 + 0x34f4,2,1,iVar4);
          if (iVar6 != 1) {
            cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009cd0a0),0,0,local_278,local_178);
             uVar3 = (u32)cm_fn_0090d130();
             cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar3,local_278,local_178,0x131b);
            cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
            DAT_00b67a34 = 0;
            cm_fn_00945a09(iVar4);
            *(volatile u8 *)&area.frame.state = 1;
            cm_fn_009462bb((u32)(local_377),0x19,0xa,(void *)(u32)&DAT_005a53c0);
            CM_FS(void *, 0) = (void *)area.frame.prev;
            return 0;
           }
           index = (u32)DAT_00ae2350;
           iVar8 = local_3c0;
           iVar4 = 0;
           if (0 < (s32)index) {
            do {
               local_3b4 = uVar3 = (u32)cm_fn_00944cf1(0xe);
              *(volatile u8 *)&area.frame.state = 10;
               if (uVar3 != 0) uVar3 = cm_fn_0068d020(uVar3);
               argument_base = WORD(param_1 + 0x34f6);
              *(volatile u8 *)&area.frame.state = 2;
               WORD(argument_base + (u32)iVar4 * 4u) = uVar3;
              iVar6 = cm_fn_00945bfe((u32)LOCAL(0x1a),2,1,iVar8);
              if (iVar6 != 1) {
                cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009cd0a0),0,0,local_278,local_178);
                 uVar3 = (u32)cm_fn_0090d130();
                 cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar3,local_278,local_178,0x1329);
                cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                DAT_00b67a34 = 0;
                cm_fn_00945a09(iVar8);
                *(volatile u8 *)&area.frame.state = 1;
                cm_fn_009462bb((u32)(local_377),0x19,0xa,(void *)(u32)&DAT_005a53c0);
                CM_FS(void *, 0) = (void *)area.frame.prev;
                return 0;
              }
              sVar10 = 0;
              if (0 < local_3aa) {
                do {
                  iVar6 = cm_fn_00945bfe((u32)LOCAL(0x1c),4,1,iVar8);
                  if (iVar6 != 1) {
                    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009cd0a0),0,0,local_278,local_178
                                );
                     uVar3 = (u32)cm_fn_0090d130();
                     cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar3,local_278,local_178,0x1334);
                    cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
                    DAT_00b67a34 = 0;
                    cm_fn_00945a09(iVar8);
                    goto LAB_005c960b;
                  }
                   argument_base = WORD(param_1 + 0x34f6);
                   cm_fn_0068d0d0((volatile u8 *)WORD(argument_base + (u32)iVar4 * 4u),argument_base,(const u8 *)&local_3a8,4);
                  sVar10 = sVar10 + 1;
                } while (sVar10 < local_3aa);
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < DAT_00ae2350);
          }
          cm_fn_00945a09(iVar8);
          *(volatile u8 *)&area.frame.state = 1;
          cm_fn_009462bb((u32)(local_377),0x19,0xa,(void *)(u32)&DAT_005a53c0);
          CM_FS(void *, 0) = (void *)area.frame.prev;
          return 1;
        }
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009cd0a0),0,0,local_278,local_178);
         uVar3 = (u32)cm_fn_0090d130();
         cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar3,local_278,local_178,0x12db);
        cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
        DAT_00b67a34 = 0;
LAB_005c960b:
        *(volatile u8 *)&area.frame.state = 1;
        cm_fn_009462bb((u32)(local_377),0x19,0xa,(void *)(u32)&DAT_005a53c0);
        CM_FS(void *, 0) = (void *)area.frame.prev;
        return 0;
      }
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009cd0a0),0,0,local_278,local_178);
       uVar3 = (u32)cm_fn_0090d130();
       cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar3,local_278,local_178,0x12ad);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    }
    else {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_co_009cd0a0),0,0,local_278,local_178);
       uVar3 = (u32)cm_fn_0090d130();
       cm_fn_00944c9f((u32)(&DAT_00ae24d0),(u32)(s_v_s__s__s__d_009870e8),uVar3,local_278,local_178,0x1257);
      cm_fn_005e8290(s_Error_009870e0,(const char *)(&DAT_00ae24d0),0);
    }
    DAT_00b67a34 = 0;
    *(volatile u8 *)&area.frame.state = 1;
    cm_fn_009462bb((u32)(local_377),0x19,0xa,(void *)(u32)&DAT_005a53c0);
  }
  CM_FS(void *, 0) = (void *)area.frame.prev;
  return 0;
}
