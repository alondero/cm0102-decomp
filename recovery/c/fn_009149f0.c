/* fn_009149f0 -- CM0102 3.9.68 (cm0102.exe, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86)
 *
 * Preferred-image VA 0x009149f0, image base 0x00400000.
 * Original module: comp\worldcup\wc_concacaf_cup.cpp
 *
 * Convention (from the listing): ECX is read before written, so the receiver
 * arrives in ECX; the routine pops eight bytes of arguments on return, so it
 * takes two stack arguments (a 16-bit word and a 32-bit dword).  It returns
 * its own receiver pointer in EAX.
 *
 * Frame (entry ESP = E), reconstructed from the listing:
 *   E-0x0c .. E-0x00   SEH record: prev, handler (0x00965829), state
 *   E-0x214 .. E-0x0d  the 0x208-byte local block
 *       E-0x214  dword   result of the 0x5ce-byte allocation
 *       E-0x210  dword   the receiver
 *       E-0x20c  0x100   buffer A
 *       E-0x10c  0x100   buffer B
 * The two buffers are adjacent, so a write that runs past one of them lands
 * in the next one, exactly as in the original frame.
 *
 * The report path keeps three values on the stack across the call to
 * cm_fn_0090d130, whose recovered signature takes none of them: they are the
 * trailing arguments of the sprintf that follows, whose format string at
 * 0x009870e8 has four conversions.  The C below therefore nests the
 * cm_fn_0090d130 call inside the sprintf call so that the values are pushed
 * before it and the sprintf sees them in the original order.
 */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* ------------------------------------------------------------------ */
/* original globals (preferred-image VAs)                              */
/* ------------------------------------------------------------------ */
#define DAT_009cf774 CM_GLOBAL(int, 0x009cf774)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define s_00ad4850 ((const char *)0x00ad4850)
#define s_009870e0 ((const char *)0x009870e0)
#define s_009870e8 ((const char *)0x009870e8)

/* ------------------------------------------------------------------ */
/* original callees (explicit boundaries)                              */
/* ------------------------------------------------------------------ */
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern u32 CM_FASTCALL cm_fn_00518640(u32 self);
extern u32 CM_THISCALL cm_fn_00518790(u32 cup);
extern u32 CM_THISCALL cm_fn_0051fc00(volatile s32 *param_1,u8 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern char * cm_fn_0090d130(void);
extern u32 CM_THISCALL cm_fn_00915d40(u32 self);
extern u32 CM_THISCALL cm_fn_00916250(void *object);
extern void CM_FASTCALL cm_fn_00916cd0(int *param_1);
extern void CM_THISCALL cm_fn_00917db0(u32 self);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* ------------------------------------------------------------------ */
/* the SEH record and the local block, in one frame allocation          */
/* ------------------------------------------------------------------ */
typedef struct {
	void *prev;
	void *handler;
	u32   state;
} cmre_seh_009149f0;

typedef struct {
	volatile u32 slot_00;            /* +0x000 result of the 0x5ce block */
	volatile u32 slot_04;            /* +0x004 the receiver */
	u8            bufA[0x100];       /* +0x008 */
	u8            bufB[0x100];       /* +0x108 */
	volatile cmre_seh_009149f0 seh;  /* +0x208 */
} cmre_frame_009149f0;

/* vtable slot +0x3c, called with ECX = the receiver and four stack words */
typedef u32 (CM_THISCALL *cmre_vt_009149f0_3c)(void *self, s32 arg1,
                                                 void *arg2, void *arg3, u32 arg4);

/* The original computes (year - 2000) with the MSVC signed "% 4" lowering
 * (mask, then the sign fix-up) without calling anything, so it is spelled
 * out inline at each of its two use sites below. */

int * CM_THISCALL cm_fn_009149f0(int *param_1, short param_2, int param_3)
{
	cmre_frame_009149f0 frame;
	u8 *obj = (u8 *)param_1;
	u16 di;
	u32 arg1;
	u32 count;
	u32 vtbl;
	u32 res;

	/* the SEH frame: state = -1, handler = 0x00965829, prev = fs:[0] */
	frame.seh.state   = 0xffffffffu;
	frame.seh.handler = (void *)0x00965829;
	frame.seh.prev    = CM_FS(void *, 0);
	CM_FS(void *, 0)  = (void *)&frame.seh;

	/* the receiver is kept in a stack slot before the first call */
	frame.slot_04 = (u32)param_1;

	/* ECX still holds the entry value here */
	cm_fn_00518640((u32)param_1);

	di   = (u16)param_2;
	arg1 = (u32)param_3;

	/* object initialisation */
	*(volatile u32 *)(obj + 0x00) = 0x00970c24u;
	*(volatile u16 *)(obj + 0x40) = di;
	*(volatile u8  *)(obj + 0xab) = 0;
	*(volatile u8  *)(obj + 0x44) = 0xff;
	*(volatile u32 *)(obj + 0x30) = 0xffffffffu;
	*(volatile u32 *)(obj + 0x2c) = 7u;
	*(volatile u32 *)(obj + 0x04) = arg1;
	*(volatile u8  *)(obj + 0x42) = 4;
	*(volatile u32 *)(obj + 0x1c) = 0xffffffffu;

	{
		u32 g = (u32)DAT_009cf774;
		/* the SEH state word is cleared before the call below */
		frame.seh.state = 0u;
		*(volatile u32 *)(obj + 0x20) = g;
		*(volatile u8  *)(obj + 0x49) = 7;
		*(volatile u8  *)(obj + 0x4a) = 3;
		*(volatile u8  *)(obj + 0x50) = 0;
		*(volatile u8  *)(obj + 0x51) = 0x0a;
	}

	if (cm_fn_0051fc00((volatile s32 *)param_1, (u8)1) != 0)
		goto epilogue;

	/* one step back when (year - 2000) leaves 1 modulo 4 */
	{
		s32 v = (s32)(s16)*(volatile u16 *)(obj + 0x40) - 0x7d0;
		u32 r = ((u32)v) & 0x80000003u;
		if ((s32)r < 0) {
			r = r - 1u;
			r = r | 0xfffffffcu;
			r = r + 1u;
		}
		if (r == 1) {
			u16 w = (u16)(*(volatile u16 *)(obj + 0x40) - 1);
			*(volatile u16 *)(obj + 0x40) = w;
		}
	}

	/* step the year up until (year - 2000) is divisible by 4 */
	{
		s32 v = (s32)(s16)*(volatile u16 *)(obj + 0x40) - 0x7d0;
		u32 r = ((u32)v) & 0x80000003u;
		if ((s32)r < 0) {
			r = r - 1u;
			r = r | 0xfffffffcu;
			r = r + 1u;
		}
		while (r != 0) {
			u16 w = (u16)(*(volatile u16 *)(obj + 0x40) + 1);
			*(volatile u16 *)(obj + 0x40) = w;
			v = (s32)(s16)*(volatile u16 *)(obj + 0x40) - 0x7d0;
			r = ((u32)v) & 0x80000003u;
			if ((s32)r < 0) {
				r = r - 1u;
				r = r | 0xfffffffcu;
				r = r + 1u;
			}
		}
	}

	/* the stage array */
	count = *(volatile u32 *)(obj + 0x2c);
	if ((s32)count <= 0) {
		*(volatile u32 *)(obj + 0x0c) = 0u;
	} else {
		*(volatile u32 *)(obj + 0x0c) = (u32)cm_fn_00944e46(count * 4u);
	}

	*(volatile u8 *)(obj + 0xb1) = 0;

	if (cm_fn_00916250((void *)param_1) == 0) {
		/* message code 0x5e: the buffers are filled in the other order */
		cm_fn_00944cff((u32)(void *)s_00ad4850, 0u, 0u,
		               (void *)&frame.bufB, (void *)&frame.bufA);
		cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, (u32)(void *)s_009870e8,
		               (u32)(void *)cm_fn_0090d130(),
		               (u32)(void *)&frame.bufB, (u32)(void *)&frame.bufA,
		               (u32)0x5eu);
		cm_fn_005e8290(s_009870e0, (const char *)&DAT_00ae24d0, 0);
		DAT_00b67a34 = 0u;
		goto epilogue;
	}

	/* the 0x5ce-byte block */
	{
		u32 blk = (u32)cm_fn_00944cf1(0x5ceu);
		frame.slot_00 = blk;
		/* the SEH state byte is set around the call below */
		frame.seh.state = (frame.seh.state & 0xffffff00u) | 1u;
		if (blk == 0) {
			res = 0u;
		} else {
			/* thiscall: ECX = the block, stack word = the receiver */
			res = (u32)cm_fn_0049ee70((u32 *)blk, (u32)param_1);
		}
		frame.seh.state = frame.seh.state & 0xffffff00u;
		*(volatile u32 *)(obj + 0x08) = res;
	}

	if (res == 0) {
		/* message code 0x66 */
		cm_fn_00944cff((u32)(void *)s_00ad4850, 0u, 0u,
		               (void *)&frame.bufA, (void *)&frame.bufB);
		cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, (u32)(void *)s_009870e8,
		               (u32)(void *)cm_fn_0090d130(),
		               (u32)(void *)&frame.bufA, (u32)(void *)&frame.bufB,
		               (u32)0x66u);
		cm_fn_005e8290(s_009870e0, (const char *)&DAT_00ae24d0, 0);
		DAT_00b67a34 = 0u;
		goto epilogue;
	}

	cm_fn_00917db0((u32)param_1);
	if (cm_fn_00915d40((u32)param_1) == 0) {
		/* message code 0x70 */
		cm_fn_00944cff((u32)(void *)s_00ad4850, 0u, 0u,
		               (void *)&frame.bufA, (void *)&frame.bufB);
		cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, (u32)(void *)s_009870e8,
		               (u32)(void *)cm_fn_0090d130(),
		               (u32)(void *)&frame.bufA, (u32)(void *)&frame.bufB,
		               (u32)0x70u);
		cm_fn_005e8290(s_009870e0, (const char *)&DAT_00ae24d0, 0);
		DAT_00b67a34 = 0u;
		goto epilogue;
	}

	/* virtual call through vtable slot +0x3c */
	vtbl = *(volatile u32 *)(obj + 0x00);
	{
		cmre_vt_009149f0_3c m = *(cmre_vt_009149f0_3c *)(vtbl + 0x3c);
		res = m(param_1, -1, (void *)(obj + 0x3c), (void *)(obj + 0x3a), 0u);
	}
	*(volatile u32 *)(obj + 0xa3) = res;
	/* signed compare of the year against the argument */
	if ((s16)*(volatile u16 *)(obj + 0x40) >= (s16)di) {
		cm_fn_00916cd0(param_1);
	} else {
		*(volatile u32 *)(obj + 0x45) = 0u;
	}

	if (cm_fn_00518790((u32)param_1) != 0)
		goto epilogue;

	/* message code 0x8a */
	cm_fn_00944cff((u32)(void *)s_00ad4850, 0u, 0u,
	               (void *)&frame.bufA, (void *)&frame.bufB);
	cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, (u32)(void *)s_009870e8,
	               (u32)(void *)cm_fn_0090d130(),
	               (u32)(void *)&frame.bufA, (u32)(void *)&frame.bufB,
	               (u32)0x8au);
	cm_fn_005e8290(s_009870e0, (const char *)&DAT_00ae24d0, 0);
	DAT_00b67a34 = 0u;

epilogue:
	CM_FS(void *, 0) = frame.seh.prev;
	return param_1;
}
