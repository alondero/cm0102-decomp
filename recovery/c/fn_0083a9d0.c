#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae235c CM_GLOBAL(volatile int, 0x00ae235c)
#define DAT_00ae23b4 CM_GLOBAL(volatile u32, 0x00ae23b4)
#define DAT_00ae24d0 CM_GLOBAL(u32, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define DAT_00dd7110 CM_GLOBAL(volatile u32, 0x00dd7110)
#define LAB_00844740 CM_GLOBAL(u8, 0x00844740)
#define s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4 ((char *)0x00a825a4)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_v_s__s__s__d_009870e8 ((char *)0x009870e8)
extern void CM_THISCALL cm_fn_00417c10(u32 *param_1,u32 *param_2,u16 *param_3);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern void CM_THISCALL cm_fn_00839e60(u32 self, u32 unused);
extern char * CM_CDECL cm_fn_0090d130(char *first, char *second, u32 line);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern void CM_CDECL cm_fn_00945333(u32 base, u32 count, u32 width, u32 compare);
extern void cm_fn_00945934(u32 param_1);
extern void CM_STDCALL cm_fn_009462bb(u32 param_1,u32 param_2,int param_3,void *param_4);
extern void CM_STDCALL cm_fn_009463af(u32 param_1,u32 param_2,int param_3,void *param_4,void *param_5);

/* ABI evidence, 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86
   (preferred-image VAs):
   The diagnostic arguments at 0x0083aa37–0x0083aa3e stay on the stack.
   At 0x0083ae11–0x0083ae37 they supply the remaining variadic arguments
   after the lookup result; cleanup follows the log call.
   The sort uses four stack operands, caller-popped at 0x0083ab2f after
   the setup and call at 0x0083ab11–0x0083ab25.
   The construction and destruction argument counts and callee cleanup
   follow from the live stack offsets at 0x0083af85–0x0083afad and
   0x0083b1c3–0x0083b1e4. The final manager call uses the receiver in ECX
   and one stack operand at 0x0083b226–0x0083b235.
   The entry preserves the receiver at 0x0083a9f5 and pops its sole stack
   operand at 0x0083b246. */
/* Boundaries (same binary and VA convention):
   Line: sort call. Detail: incoming EAX and EDX residue is not an explicit
   C argument. Evidence: 0x0083ab08–0x0083ab25 establishes the residue and
   the stack operands, but does not establish a consumer of the residue.
   Line: termination call in the allocation failure path. Detail: a
   return with the exit argument still on the stack is not modeled.
   Evidence: 0x0083aeb6–0x0083aebd pushes the exit argument and has no
   caller cleanup before the following diagnostic block. */
static void cm_diagnostic(u8 *first, u8 *second, u32 line)
{
  char *text = cm_fn_0090d130((char *)first, (char *)second, line);
  cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_v_s__s__s__d_009870e8,
                 text, first, second, line);
  cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
  DAT_00b67a34 = 0;
}

/* The object the original keeps in ECX, with the field widths its DWORD
   accesses use. */
struct cm_mgr {
  volatile u32 ptrA;          /* +0x00 */
  volatile u32 ptrB;          /* +0x04 */
  volatile u32 cnt0;          /* +0x08 */
  volatile u32 cnt1;          /* +0x0c */
  volatile u32 cnt2;          /* +0x10 */
  volatile u32 cnt3;          /* +0x14 */
  volatile u32 blocks[3][16]; /* +0x18 .. +0xd7 */
  volatile u32 cnt4;          /* +0xd8 */
  volatile u32 recbuf;        /* +0xdc */
};

/* One 0x24-byte record of the array the original builds at frame +0x220. */
struct cm_rec {
  u16 name;   /* +0x00 */
  u32 d0;     /* +0x02 */
  u32 d1;     /* +0x06 */
  u32 d2;     /* +0x0a */
  u32 d3;     /* +0x0e */
  u32 d4;     /* +0x12 */
  u32 d5;     /* +0x16 */
  u32 d6;     /* +0x1a */
  u32 gap;    /* +0x1e */
  u8  b0;     /* +0x22 */
  u8  b1;     /* +0x23 */
} __attribute__((packed));

/* One 0x25-byte entry of the 0x5c8-byte display record. */
struct cm_sub {
  u8  tag;    /* +0x00 */
  u16 w;      /* +0x01 */
  u32 d3;     /* +0x03 */
  u32 d7;     /* +0x07 */
  u32 db;     /* +0x0b */
  u32 df;     /* +0x0f */
  u32 d13;    /* +0x13 */
  u32 d17;    /* +0x17 */
  u8  obj[8]; /* +0x1b */
  u8  b23;    /* +0x23 */
  u8  flags;  /* +0x24 */
} __attribute__((packed));

static volatile struct cm_sub *cm_sub_at(u32 table, u32 row, u32 offset)
{
  return (volatile struct cm_sub *)(CM_GLOBAL(volatile u32, table + row) + offset);
}

/* The single linked exception frame the original pushes before the body. */
struct cm_seh_frame {
  void *volatile prev;
  u32 volatile handler;
  u32 volatile state;
};

/* The original's absolute value idiom (cdq, xor eax,edx, sub eax,edx). */
#define CM_ABS(v) ((s32)(((s32)(v) < 0) ? (0u - (u32)(v)) : (u32)(v)))

void CM_THISCALL cm_fn_0083a9d0(int *param_1,volatile u32 param_2)

{
  struct cm_mgr *mgr = (struct cm_mgr *)(void *)param_1;
  volatile struct cm_seh_frame seh;
  _Alignas(4) u8 scratch[0x5a4];
  volatile u32 *local_5b0;
  volatile u32 *local_5ac;
  u8 *local_5a8;
  u8 *local_598;
  u8 *local_590;
  u8 *local_490;
  u8 *local_390;
  struct cm_rec *local_38e;
  u32 uVar3;
  u32 iVar4;
  void *pvVar5;
  u32 uVar6;
  volatile u32 *piVar7;
  u32 iVar8;
  u32 iVar11;
  u32 uVar14;
  u32 count;
  u32 dest;
  u32 r;
  u32 stream;
  void *prev;

  /* The original keeps the count home, the record counter, the two message
     buffers and the record array in one frame area; keep the same offsets so
     the buffers stay adjacent to each other. */
  local_5b0 = (u32 *)(void *)(scratch + 0x00);
  local_5ac = (u32 *)(void *)(scratch + 0x04);
  local_5a8 = scratch + 0x08;
  local_598 = scratch + 0x18;
  local_590 = scratch + 0x20;
  local_490 = scratch + 0x120;
  local_390 = scratch + 0x220;
  local_38e = (struct cm_rec *)(void *)(scratch + 0x220);

  prev = ExceptionList;
  seh.state = 0xffffffffu;
  seh.handler = 0x00962486u;
  seh.prev = prev;
  ExceptionList = (void *)&seh;
  stream = param_2;
  iVar4 = cm_fn_00932c30((u32)(void *)&mgr->cnt0,4,1,stream);
  if (iVar4 == 1) {
    count = mgr->cnt0;
    mgr->cnt2 = count;
    mgr->cnt3 = count;
    mgr->cnt1 = count;
    pvVar5 = (void *)(u32)(cm_fn_00944e46(count * 8));
    mgr->ptrA = (u32)(u32)pvVar5;
    pvVar5 = (void *)(u32)(cm_fn_00944e46(mgr->cnt1 << 3));
    dest = mgr->ptrA;
    mgr->ptrB = (u32)pvVar5;
    if (((dest == 0) || (pvVar5 == NULL)) && (mgr->cnt0 != 0)) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
      uVar14 = 0x2e3;
      goto LAB_diag;
    }
    uVar3 = mgr->cnt2;
    uVar6 = cm_fn_00932c30(dest,8,uVar3,stream);
    if (uVar6 != uVar3) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
      uVar14 = 0x2ea;
      goto LAB_diag;
    }
    /* the original moves count*8 bytes: a dword move, then a byte move */
    {
      u32 dst = mgr->ptrB;
      u32 dwords = (uVar3 * 8) >> 2;
      u32 rest = (uVar3 * 8) & 3;
      u32 src = mgr->ptrA;
      u32 i;
      for (i = 0; i < dwords; i++) {
        u32 word = CM_GLOBAL(volatile u32, src);
        CM_GLOBAL(volatile u32, dst) = word;
        src += 4;
        dst += 4;
      }
      for (i = 0; i < rest; i++) {
        u8 byte = CM_GLOBAL(volatile u8, src + i);
        CM_GLOBAL(volatile u8, dst + i) = byte;
      }
    }
    count = mgr->cnt3;
    cm_fn_00945333(mgr->ptrB,count,8,(u32)(void *)&LAB_00844740);
    r = DAT_00dd7110;
    if (CM_ABS(r) > 0x3e015) {
      goto LAB_0083ac66;
    }
    /* the original reads the shortlist count, allocates its rows and reads them */
    iVar4 = cm_fn_00932c30((u32)(void *)local_5b0,4,1,stream);
    if (iVar4 != 1) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
      uVar14 = 0x2fc;
      goto LAB_diag;
    }
    count = *local_5b0;
    {
      u32 sz = (count * 8 - count) + (count * 8 - count) * 2;
      pvVar5 = (void *)(u32)(cm_fn_00944e46(sz));
      count = *local_5b0;
      if ((pvVar5 == (void *)0) && (count != 0)) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
        uVar14 = 0x305;
        goto LAB_diag;
      }
      iVar8 = cm_fn_00932c30((u32)pvVar5,0x15,count,stream);
      if (iVar8 != *local_5b0) {
        cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
        uVar14 = 0x30d;
        goto LAB_diag;
      }
      cm_fn_009452ca((u32)(u32)pvVar5);
    }

LAB_0083ac66:
    /* the original reads sixteen pointers into this+0x98 */
    iVar4 = 0;
    piVar7 = &mgr->blocks[2][0];
    do {
      r = DAT_00dd7110;
      if ((CM_ABS(r) < 0x3e017) && (0xe < iVar4)) {
        *piVar7 = 0;
      }
      else {
        iVar11 = cm_fn_00932c30((u32)(void *)piVar7,4,1,stream);
        if (iVar11 != 1) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
          uVar14 = 0x31c;
          goto LAB_diag;
        }
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar4 < 0x10);
    /* the original reads the row count at this+0xd8 */
    iVar4 = cm_fn_00932c30((u32)(void *)&mgr->cnt4,4,1,param_2);
    if (iVar4 != 1) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
      uVar14 = 0x329;
      goto LAB_diag;
    }
    /* the original allocates three blocks of sixteen rows */
    iVar4 = 6;
    do {
      iVar11 = 0;
      do {
        u32 cnt4 = mgr->cnt4;
        pvVar5 = (void *)(u32)(cm_fn_00944e46((cnt4 + cnt4 * 2) * 4));
        mgr->blocks[(iVar4 - 6) / 0x10][iVar11] = (u32)(u32)pvVar5;
        if (pvVar5 == (void *)0) {
          cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
           cm_diagnostic(local_590, local_490, 0x337);
          cm_fn_005cc7d0();
          cm_fn_005a8f60();
          cm_fn_00945934(0xffffffffu);
          goto LAB_diag345;
        }
        r = DAT_00dd7110;
        if ((CM_ABS(r) < 0x3e017) && (iVar11 == 0xf)) {
          *(volatile u32 *)(void *)mgr->blocks[0][15] = 0xffffffffu;
        }
        else {
           stream = param_2;
           dest = mgr->blocks[2][iVar11];
           iVar8 = cm_fn_00932c30((u32)pvVar5,0xc,dest,stream);
           if (iVar8 != mgr->blocks[2][iVar11]) {
            goto LAB_diag345;
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 0x10);
      iVar4 = iVar4 + 0x10;
    } while (iVar4 < 0x26);
    /* the original reads the rows into the row buffer */
    stream = param_2;
    iVar8 = (u32)DAT_00ae235c;
    iVar4 = cm_fn_00932c30(mgr->recbuf,9,iVar8,stream);
    count = (u32)DAT_00ae235c;
    if (iVar4 != count) {
      cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
      uVar14 = 0x34f;
      goto LAB_diag;
    }
    /* the original walks the rows */
    *local_5ac = 0;
    if ((s32)count > 0) {
      iVar4 = 0;
      *local_5b0 = 0;
      do {
        piVar7 = (volatile u32 *)(mgr->recbuf + iVar4);
        if (*piVar7 != 0) {
          u32 rec = (u32)piVar7;
          u32 base = DAT_00ae23b4;
          s16 sVar2 = CM_GLOBAL(volatile s16, *local_5b0 + 0x80u + base);
          if (CM_GLOBAL(volatile s16, rec + 5) < sVar2) {
            CM_GLOBAL(volatile s16, rec + 5) = sVar2;
          }
          pvVar5 = (void *)(u32)(cm_fn_00944e46(0x5c8));
          *(volatile u32 *)(void *)(mgr->recbuf + iVar4) = (u32)(u32)pvVar5;
          dest = *(volatile u32 *)(void *)(mgr->recbuf + iVar4);
          if (dest == 0) {
            cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4,0,0,local_590,local_490);
            uVar14 = 0x362;
            goto LAB_diag;
          }
          r = DAT_00dd7110;
          if (CM_ABS(r) < 0x3e017) {
            /* the original builds the record array and fills the display record */
            cm_fn_009463af((u32)(void *)local_390,0x24,0x19,(void *)0x0083b360,(void *)0x005a53c0);
            seh.state = 0;
            iVar8 = cm_fn_00932c30((u32)(void *)local_390,0x24,0x19,stream);
            if (iVar8 != 0x19) {
              cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
               cm_diagnostic(local_590, local_490, 0x378);
              seh.state = 0xffffffffu;
              cm_fn_009462bb((u32)(void *)local_390,0x24,0x19,(void *)0x005a53c0);
              goto epilogue;
            }
            for (iVar8 = 0; iVar8 < 40; iVar8++) {
              u32 offset = iVar8 * 0x25;
              volatile struct cm_sub *sub;
              cm_sub_at(mgr->recbuf, iVar4, offset)->tag = 0xb;
              if (offset < 0x39d) {
                volatile struct cm_rec *rc = &local_38e[iVar8];
                u8 flags;
                /* Each transfer loads the table base, then the input, then the
                   output pointer. In particular, do not cache it across stores. */
#define CM_COPY_FIELD(type, out, in) do { \
                  u32 table = mgr->recbuf; \
                  type value = rc->in; \
                  cm_sub_at(table, iVar4, offset)->out = value; \
                } while (0)
#define CM_COPY_FLAGS(mask) do { \
                  sub = cm_sub_at(mgr->recbuf, iVar4, offset); \
                  flags = sub->flags; \
                  sub->flags = (u8)(flags ^ ((flags ^ rc->b1) & (mask))); \
                } while (0)
                CM_COPY_FIELD(u16, w, name);
                CM_COPY_FIELD(u32, d3, d0);
                CM_COPY_FIELD(u32, d7, d1);
                CM_COPY_FIELD(u32, db, d2);
                CM_COPY_FIELD(u32, df, d3);
                CM_COPY_FIELD(u32, d13, d4);
                CM_COPY_FLAGS(0x1e);
                CM_COPY_FIELD(u32, d17, d5);
                CM_COPY_FLAGS(1);
                CM_COPY_FIELD(u8, b23, b0);
                CM_COPY_FLAGS(0x20);
#undef CM_COPY_FLAGS
#undef CM_COPY_FIELD
                sub = cm_sub_at(mgr->recbuf, iVar4, offset);
                cm_fn_00417c10((u32 *)(void *)((u8 *)(void *)sub + 0x1b),
                               (u32 *)(void *)local_598,
                               (u16 *)(u32)(void *)((u8 *)(void *)rc + 0x1a));
              }
              else {
                /* the original clears the entry and lets the helper fill it */
                cm_sub_at(mgr->recbuf, iVar4, offset)->w = 0;
                cm_sub_at(mgr->recbuf, iVar4, offset)->d3 = 0;
                cm_sub_at(mgr->recbuf, iVar4, offset)->d7 = 0;
                cm_sub_at(mgr->recbuf, iVar4, offset)->db = 0;
                cm_sub_at(mgr->recbuf, iVar4, offset)->df = 0xffffffffu;
                cm_sub_at(mgr->recbuf, iVar4, offset)->d13 = 0xffffffffu;
                sub = cm_sub_at(mgr->recbuf, iVar4, offset);
                sub->flags = (u8)(sub->flags | 0x1e);
                cm_sub_at(mgr->recbuf, iVar4, offset)->d17 = 0xffffffffu;
                sub = cm_sub_at(mgr->recbuf, iVar4, offset);
                sub->flags = (u8)(sub->flags & 0xfe);
                cm_sub_at(mgr->recbuf, iVar4, offset)->b23 = 0xff;
                sub = cm_sub_at(mgr->recbuf, iVar4, offset);
                sub->flags = (u8)(sub->flags & 0xdf);
                {
                  unsigned long long res = cm_fn_00549ef0((void *)(local_5a8 + 8),1,0x7cd);
                  sub = cm_sub_at(mgr->recbuf, iVar4, offset);
                  cm_fn_00417c10((u32 *)(void *)((u8 *)(void *)sub + 0x1b),
                                  (u32 *)(void *)local_5a8,
                                 (u16 *)(u32)res);
                }
              }
            }
            seh.state = 0xffffffffu;
            cm_fn_009462bb((u32)(void *)local_390,0x24,0x19,(void *)0x005a53c0);
            stream = param_2;
          }
          else {
            /* the original reads the display rows straight from the file */
            iVar8 = cm_fn_00932c30(dest,0x25,0x28,stream);
            if (iVar8 != 0x28) {
              cm_fn_00944cff((u32)s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4,0,0,local_590,local_490);
              uVar14 = 0x36c;
              goto LAB_diag;
            }
          }
        }
        dest = *local_5b0;
        count = *local_5ac + 1;
        *local_5b0 = dest + 0x245;
        iVar8 = (u32)DAT_00ae235c;
        iVar4 = iVar4 + 9;
        *local_5ac = count;
      } while ((s32)count < (s32)iVar8);
    }

  }
  else {
    /* the original's diagnostic at line 0x2d3 uses the buffers the other way */
    cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_490,local_590);
     cm_diagnostic(local_490, local_590, 0x2d3);
    goto epilogue;
  }
  r = DAT_00dd7110;
  if (CM_ABS(r) < 0x3e017) {
    cm_fn_00839e60((u32)mgr,0);
  }
epilogue:
  ExceptionList = (void *)seh.prev;
  return;

LAB_diag:
  cm_diagnostic(local_590, local_490, uVar14);
  goto epilogue;

LAB_diag345:
  cm_fn_00944cff((u32)(s_E__dev_CM3_cm3_00_01_cm3_code_sh_00a825a4),0,0,local_590,local_490);
  cm_diagnostic(local_590, local_490, 0x345);
  goto epilogue;
}
