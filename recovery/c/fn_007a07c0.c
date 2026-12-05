/* fn_007a07c0 -- comp\intercomp\olympics.cpp
   Preferred-image VA 0x007a07c0, image base 0x00400000, pinned CM0102 3.9.68
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   ABI evidence from the original instructions:
   - ECX is read before it is written (0x007a07dd) and the routine returns with
     no stack argument bytes: thiscall with `this` = ECX, no stack parameters,
     return value unobserved (kept `void`).
   - The 0x20- and 0xb2-byte allocations are released by two cdecl calls to
     0x009452ca with one shared cleanup of 8 bytes.
   - The virtual call at 0x007a08b2 goes through the object's own vtable (read
     at 0x007a08a6) with ECX = `this` (0x007a08b0) and four stack arguments
     (pushed at 0x007a0829 and 0x007a08ac..0x007a08ae); caller stack balance
     implies 16 bytes of callee cleanup, not a reviewed return instruction of
     the missing target. After it, the 0xb2 allocation is stored at L+8
     (0x007a08c4, `pvStack_410`) and the SEH state slot at E0-4 is cleared
     (0x007a08ca). The push at 0x007a0828 is a register save popped again at
     0x007a092e, not an argument. The slot itself is not named here; the source
     keeps the original indirect dispatch (see the block comment below the
     includes).
   - 0x0051c800, called at 0x007a09b9, also pops its 4 argument bytes; its ECX
     receiver is the value loaded at 0x007a092b and only tested until the call,
     so it is passed explicitly.
   - 0x0090d130 (called at 0x007a096d) takes no stack arguments: the single
     cleanup at 0x007a0993 covers 9 pushed dwords, 3 per call, so the three
     words pushed at 0x007a0966..0x007a096c are the leading variadic arguments
     of the 0x00944c9f call at 0x007a097d (format 0x009870e8, `%s %s %s %d`).
   All original calls/stores keep their listing order. */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define RD32(va) (*(volatile u32 *)(va))
#define WR32(va, v) (*(volatile u32 *)(va) = (u32)(v))
#define RD16(va) (*(volatile u16 *)(va))

#define CM_FILENAME_OLYMPICS ((u32)0x00a6a360)  /* "E:\dev\CM3\cm3 00-01\cm3\code\comp\intercomp\olympics.cpp" */
#define CM_FMT_009870e8 ((u32)0x009870e8)
#define CM_CAPTION_009870e0 ((u32)0x009870e0)
#define CM_MSGBUF_00ae24d0 ((u32)0x00ae24d0)
#define CM_FLAG_00b67a34 ((u32)0x00b67a34)
#define CM_SEH_HANDLER_0095f03e ((u32)0x0095f03e)

/* MSVC SEH registration record: prev (fs:[0] link), filter handler, state. */
struct cm_seh_frame {
    void *prev;
    void *handler;
    u32 state;
};

/* 0x007a08b2: virtual slot 0x3c of the object at [this].  thiscall, four
   stack arguments, cleanup inferred from caller balance. The entry point of that
   slot (0x0079f7d0 for the vtable stored at 0x0096e1d0) is not in the
   recovered inventory, so it stays an original indirect dispatch here.
   Consequence for the gate: with no inventory entry the harness cannot model
   the callee and records a five-dword stack window at this site.  Four of
   those dwords are the arguments above; the fifth is the `push ebx` save at
   007a0828 (EBX is overwritten by `007a08ba mov ebx, eax` and the save is
   popped by `007a092e pop ebx`), i.e. the caller's incoming EBX.  That dword
   is not an argument and has no C-level value, so it cannot be reproduced by
   a faithful translation; it is the held blocker, not a behaviour difference.
    No fifth argument is introduced:
   that would falsify the original pushes. Resolution requires parent inventory
   registration and original fixtures for VA 0079f7d0, then a fresh gate run;
    this source alone cannot supply that missing target evidence.
    Retry evidence: canonical test and explain case 0 stop at bad-target 37,
    reporting IndirectCall(ecx=True, args=5); the extra value is incoming EBX
    0xff in the original versus 0 in compiled C. This is not a passing gate.
    The fixture does not exercise the actual original slot target. Parent must
    register preferred-image VA 0x0079f7d0 with original fixtures and validate
    its ABI against the pinned binary identified above before this hold can
    be resolved; no invented fifth argument or replacement target is used. */
typedef u32 (CM_THISCALL *t_cm_vslot3c)(u32 self, u32 arg1, u32 *out_a, u32 *out_b, u32 arg4);

extern u32 CM_THISCALL cm_fn_0051c800(u32 self, volatile u32 round_arg);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, s16 count, u32 clubs, s16 rounds,
                                       u32 competition, u32 schedule, u16 year, u8 flag_a,
                                       u8 flag_b, u16 round_flag, u8 flag_c, u32 builder,
                                       u32 numbered, u32 value_38, u32 club_flags);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

void CM_THISCALL cm_fn_007a07c0(u32 self)
{
    volatile struct cm_seh_frame frame;
    u8 scratch[0x40c];          /* L = ESP after `sub esp, 0x40c` at 0x007a07d5 */
    void *seh_prev;
    u32 L;
    u32 rec;                    /* edi: 0x20-byte record built from the object */
    u32 vtable;
    u32 source;
    t_cm_vslot3c slot;
    u32 sched;                  /* ebx: result of the virtual slot 0x3c call */
    u32 obj;                    /* 0xb2-byte allocation, held at L+8 */
    u32 built;                  /* value stored at [[this+0xc]+0xc] */
    u32 holder;
    u32 held;                   /* [eax+0xc], also the receiver of 0x0051c800 */
    u32 round_flag, owner, rounds;
    u16 year;
    u32 buf_a;
    u32 buf_b;
    u32 line;
    char *msg;

    /* 0x007a07c0..0x007a07ce */
    seh_prev = CM_FS(void *, 0);
    frame.state = 0xffffffffu;
    frame.handler = (void *)CM_SEH_HANDLER_0095f03e;
    frame.prev = seh_prev;
    CM_FS(void *, 0) = (void *)&frame;

    L = (u32)scratch;

    /* 0x007a07df push 0x20; call 0x00944e46 */
    rec = (u32)cm_fn_00944e46(0x20);
    if (rec == 0) {
        /* 0x007a07ef..0x007a081d: file/line 763 context, then the common
           report path at 0x007a096d. */
        cm_fn_00944cff(CM_FILENAME_OLYMPICS, 0, 0, (void *)(L + 0x20c), (void *)(L + 0x0c));
        buf_a = L + 0x20c;
        buf_b = L + 0x0c;
        line = 0x2fb;
    }
    else {
        /* 0x007a0822..0x007a08a3: fill the 8 dwords of the record.  Every
           source read is reloaded exactly where the listing reloads it. */
        source = RD32(self + 0xb1);           /* 007a0822 */
        source = RD32(source);               /* 007a082b */
        WR32(rec, source);
        source = RD32(self + 0xc);
        source = RD32(source);
        source = RD32(source + 0xb1);
        source = RD32(source + 0x3b);
        WR32(rec + 4, source);
        source = RD32(self + 0xc);
        source = RD32(source + 4);
        source = RD32(source + 0xb1);
        source = RD32(source);
        WR32(rec + 8, source);
        source = RD32(self + 0xc);
        source = RD32(source + 8);
        source = RD32(source + 0xb1);
        source = RD32(source + 0x3b);
        WR32(rec + 0xc, source);
        source = RD32(self + 0xb1);
        source = RD32(source + 0x3b);
        WR32(rec + 0x10, source);
        source = RD32(self + 0xc);
        source = RD32(source);
        source = RD32(source + 0xb1);
        source = RD32(source);
        WR32(rec + 0x14, source);
        source = RD32(self + 0xc);
        source = RD32(source + 4);
        source = RD32(source + 0xb1);
        source = RD32(source + 0x3b);
        WR32(rec + 0x18, source);
        source = RD32(self + 0xc);
        source = RD32(source + 8);
        source = RD32(source + 0xb1);
        source = RD32(source);
        WR32(rec + 0x1c, source);              /* 007a08a3 */

        /* 0x007a08a6..0x007a08b2: virtual slot 0x3c, arguments
           (3, &L+0, &L+4, 0), ECX = this. */
        vtable = RD32(self);
        slot = (t_cm_vslot3c)RD32(vtable + 0x3c);
        sched = slot(self, 3, (u32 *)(L + 0), (u32 *)(L + 4), 0);

        /* 0x007a08b5 push 0xb2; call 0x00944cf1 */
        obj = (u32)cm_fn_00944cf1(0xb2);
        WR32(L + 8, obj);
        frame.state = 0;                     /* 0x007a08ca */
        if (obj == 0) {
            built = 0;                       /* 0x007a0906 xor eax, eax */
        }
        else {
            /* 0x007a08db..0x007a08ff.  The word pushed for the year field is
               `mov cx, word ptr [esi+0x40]`; the high half is dead register
               residue, unobservable through the callee's u16 formal.  The
               `rounds` argument is the first out-value written by the vtable
               slot into L+0, and the round flag is the second one at L+4. */
            /* Preserve the loads at 007a08d7, 007a08db, 007a08ea and
               007a08f2 in that order, independent of C argument evaluation. */
            round_flag = RD32(L + 4);
            year = RD16(self + 0x40);
            owner = RD32(self + 4);
            rounds = RD32(L);
            built = cm_fn_00522e00(
                obj,                             /* ecx */
                self,
                8,
                rec,                             /* edi */
                (s16)rounds,
                owner,
                sched,                           /* ebx */
                year,
                3,
                4,
                (u16)round_flag,
                0x14,
                0,
                0,
                0,
                0);
        }

        /* 0x007a0908..0x007a0925 */
        holder = RD32(self + 0x0c);
        frame.state = 0xffffffffu;
        WR32(holder + 0x0c, built);
        cm_fn_009452ca(rec);
        cm_fn_009452ca(sched);

        held = RD32(RD32(self + 0x0c) + 0x0c);
        if (held != 0) {
            /* 0x007a09b7 push 0; call 0x0051c800, receiver ECX = held */
            cm_fn_0051c800(held, 0);
            seh_prev = frame.prev;          /* 0x007a09be */
            WR32(self + 0x30, 3);            /* 0x007a09c5 */
            CM_FS(void *, 0) = seh_prev;
            return;
        }

        /* 0x007a0937..0x007a096c: file/line 790 context */
        cm_fn_00944cff(CM_FILENAME_OLYMPICS, 0, 0, (void *)(L + 0x30c), (void *)(L + 0x10c));
        buf_a = L + 0x30c;
        buf_b = L + 0x10c;
        line = 0x316;
    }

    /* 0x007a096d..0x007a0996: the three dwords pushed before the
       `call 0x0090d130` are the first three variadic arguments of the
       `call 0x00944c9f` at 0x007a097d ("v%s %s %s %d"). */
    msg = cm_fn_0090d130();
    cm_fn_00944c9f(CM_MSGBUF_00ae24d0, CM_FMT_009870e8, (u32)msg, buf_a, buf_b, line);
    cm_fn_005e8290((const char *)CM_CAPTION_009870e0, (const char *)CM_MSGBUF_00ae24d0, 0);
    WR32(CM_FLAG_00b67a34, 0);

    CM_FS(void *, 0) = frame.prev;
}
