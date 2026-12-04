/* Translation of the original routine at preferred-image VA 0x007a2ab0
   (image base 0x00400000) of CM0102 3.9.68
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Frame model.  The original links one SEH frame, reserves a 0x42c-byte
   local block below it and keeps every local inside that block.  L below is
   the stack pointer just after the four saved registers were pushed, so the
   local block starts at L+0x10 and the addresses handed to the original
   callees are L+0x10, L+0x1a, L+0x1c, L+0x20, L+0x28, L+0x2c, L+0x34,
   L+0x38, L+0x3c, L+0x54 and L+0x248.  One scratch allocation mirrors that
   block so the buffers keep their original adjacency and the offsets handed
   to the callees keep their original spacing.

   Callee conventions follow the original's own stack behaviour, which the
   listing fixes exactly: the thiscall callees take their receiver in ECX
   and pop their own arguments, the cdecl callees leave theirs to the
   caller, cm_fn_00803f80 pops its two arguments, and cm_fn_004aeaf0 pops
   thirty-two bytes because it takes eight four-byte argument slots.

   The semantic gate accepts this source at -O0 and -O2.  Acceptance as a
   recovered record is the parent's decision, not this comment. */

#include "cmre.h"

/* ---- original callees; the harness binds each name to the original code
        at its preferred-image VA, so only the convention matters here ---- */

extern u32 CM_CDECL cm_fn_0041c790(volatile u32 first, volatile u32 second, volatile u32 third);
extern u32 CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004ae630(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
/* Eight pushed arguments, each in a four-byte slot: the callee pops 0x20
   bytes and reads the slots at EBP+8..EBP+0x24, keeping only the low word
   or byte of the ones it needs.  The widths below keep every slot four
   bytes wide, as the original's pushes are. */
extern u32 CM_THISCALL cm_fn_004aeaf0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 cm_fn_005ed070(u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, volatile u32 p6, u32 p7, u32 p8, u32 p9, u32 p10, ...);
/* The original calls this with two, three and four arguments. */
extern char *cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern void cm_fn_0075db00(char param_1, int param_2);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1, int param_2);
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 arg1, u32 arg2, u32 arg3);
/* A thiscall method: it reads its receiver from ECX and its two arguments
   from the stack, and pops the eight bytes itself. */
extern void CM_THISCALL cm_fn_00803f80(u32 self, u32 arg1, u32 arg2);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);

/* ---- original globals ---- */

#define DAT_00ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00ae317e CM_GLOBAL(volatile u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(volatile u16, 0x00ae3184)
#define DAT_00aebdec CM_GLOBAL(volatile u16, 0x00aebdec)
#define DAT_00b77c7a CM_GLOBAL(volatile s16, 0x00b77c7a)

/* The original pushes the address of that global, never its value. */
#define ADDR_00de1f64 ((u32)0x00de1f64)

/* The original's local block: 0x42c bytes starting at L+0x10. */
#define FRAME_BYTES 0x42cu
#define FRAME_WORDS (FRAME_BYTES / 4u)

typedef union {
    u32 w[FRAME_WORDS];
    u8 b[FRAME_BYTES];
} cm_frame;

void cm_fn_007a2ab0(void)
{
    volatile cm_frame frame;
    volatile struct { void *prev; void *handler; u32 state; } seh;

    u32 r_first, r_second, base, club, club_ptr, ptr_slot;
    u32 tmp_a, tmp_b, count, physio_id, widget, widget2, widget3;
    u32 candidate, scan, item, k, ecx_word, loopc;
    s16 tab;

    /* --- entry: the original pushes the state, the handler and the old
           chain head, then links its own frame --- */
    seh.state = 0xffffffffu;
    seh.handler = (void *)0x0095f09b;
    seh.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&seh;

    /* --- the two byte tables the original fills before its first call;
           the shared byte value is ten --- */
    frame.b[0x10] = 2;      /* L+0x20 */
    frame.b[0x11] = 0x14;   /* L+0x21 */
    frame.b[0x12] = 2;      /* L+0x22 */
    frame.b[0x13] = 10;     /* L+0x23 */
    frame.b[0x14] = 2;      /* L+0x24 */
    frame.b[0x15] = 4;      /* L+0x25 */
    frame.b[0x16] = 3;      /* L+0x26 */
    frame.b[0x0a] = 3;      /* L+0x1a */
    frame.b[0x0b] = 1;      /* L+0x1b */
    frame.b[0x0c] = 2;      /* L+0x1c */
    frame.b[0x0d] = 0x11;   /* L+0x1d */
    frame.b[0x0e] = 10;     /* L+0x1e */

    /* --- the object the original constructs at L+0x2c --- */
    (void)cm_fn_004ae590((u32)&frame.w[7], 0u);

    /* --- the two table lookups; the global is read again after the second
           lookup, exactly as the original does --- */
    seh.state = 0u;
    frame.w[0] = 0u;                                  /* the counter at L+0x10 */
    r_first = cm_fn_007ff010((int)0x00b74450, 0);
    base = DAT_00ae23bc;
    club = base + r_first * 110u;
    r_second = cm_fn_007ff010((int)0x00b74450, 1);
    club_ptr = *(volatile u32 *)(club + 0x39u);
    base = DAT_00ae23bc;
    ptr_slot = base + r_second * 110u;
    frame.w[9] = ptr_slot;                            /* L+0x34 */

    if (club_ptr != 0u) {
        /* --- the three candidate physios the original collects --- */
        scan = club_ptr + 0x1cfu;
        count = 0u;
        frame.w[1] = 3u;                              /* the loop counter at L+0x14 */
        for (;;) {
            candidate = *(volatile u32 *)scan;
            if (candidate != 0u && *(volatile u32 *)(candidate + 0x69u) != 0u) {
                frame.w[11 + count] = candidate;       /* L+0x3c + count * 4 */
                count++;
            }
            loopc = frame.w[1];                       /* the original reloads it */
            scan += 4u;
            loopc = loopc - 1u;
            frame.w[1] = loopc;
            if (loopc != 0u) {
                continue;
            }
            break;
        }

        /* --- the report request and the physio name --- */
        (void)cm_fn_0041c790(club, 0u, 0u);
        (void)cm_fn_0053b640(club_ptr, 1u, (u32)&frame.w[10], (u32)&frame.w[6]);
        (void)cm_fn_0053dba0(club, (u32)&frame.b[0x44], 0x1f4u, 1u);
        tmp_a = frame.w[10];                           /* L+0x38 */
        tmp_b = frame.w[6];                            /* L+0x28 */
        (void)cm_fn_00803f30(0x00b74450u, tmp_b, tmp_a, (u32)&frame.b[0x44]);
        (void)cm_fn_0066f4e0((int)ADDR_00de1f64, (char *)0x00a6b2cc);
        (void)cm_fn_00803f80(0x00b74450u, ADDR_00de1f64, 1u);

        /* --- the physio id: 0x195 divided by the table entry, low byte only --- */
        {
            u32 divisor = cm_fn_005e5cd0(3);
            physio_id = (u32)(s32)(405 / (s32)divisor);
        }
        frame.w[0] = 0u;                              /* the counter at L+0x10 */
        frame.b[4] = (u8)physio_id;                   /* the byte store at L+0x14 */

        if (count == 1u) {
            /* --- the single candidate: ask for the name and report --- */
            (void)cm_fn_0053dba0(frame.w[9], (u32)&frame.b[0x238], 0x96u, 1u);
            (void)cm_fn_0053dba0(club, (u32)&frame.b[0x44], 0x96u, 1u);
            (void)cm_fn_0066f4e0((int)ADDR_00de1f64, (char *)0x00a6b264,
                                 (char *)&frame.b[0x238], (char *)&frame.b[0x44]);
            /* Only the low word of the register is defined here; the upper
               half is left over from the preceding call. */
            ecx_word = (u32)DAT_00ae3184;
            (void)cm_fn_005ed070(0x6eu, 0x8cu, 0x30cu, 0x221u, 2u, 0u,
                                 (u32)(s32)(s8)frame.b[4], 3u, ecx_word,
                                 ADDR_00de1f64, 0u);
        } else {
            /* --- several candidates: ask which physio to use --- */
            /* 0x007a2cb0 mov edi, dword ptr [esp+0x14]: one capture, then
               the same register is pushed at 0x007a2cbe and 0x007a2d56. */
            u32 captured = frame.w[1];
            tab = DAT_00b77c7a;
            {
                u32 idx = (u32)((s32)tab * 3);
                idx = idx << 8;
                widget = cm_fn_0055fba0(*(volatile u32 *)(idx + 0x00b74c4cu),
                                        0x6eu, 0x8cu, 0x30cu, 0x221u, 7u,
                                        (u32)&frame.b[0x10], captured, 0u, 2u, 0u,
                                        0xffffffffu);
            }
            (void)cm_fn_0066f4e0((int)ADDR_00de1f64, (char *)0x00a6b20c,
                                 (char *)&frame.b[0x44]);
            (void)cm_fn_004ae660((void *)&frame.w[7], ADDR_00de1f64);
            (void)cm_fn_004ae8a0((u32)&frame.w[7], (char *)&frame.b[0x44], 0x7d7u, club);

            /* The original hands over the object at L+0x2c as the receiver
               and the counter slot at L+0x10 as the fourth argument; only
               the low word of the register it pushes there is defined. */
            ecx_word = (u32)DAT_00ae3184;
            (void)cm_fn_004aeaf0((u32)&frame.w[7], widget, 0x6eu, 0x30cu,
                                 (u32)&frame.w[0], 3u, ecx_word, 0u, 0u);

            /* --- the candidate list --- */
            {
                u32 saved_counter = frame.w[0];
                tab = DAT_00b77c7a;
                u32 idx = (u32)((s32)tab * 3);
                idx = idx << 8;
                u32 receiver = *(volatile u32 *)(idx + 0x00b74c4cu);
                frame.w[0] = saved_counter + 2u;
                widget2 = cm_fn_0055fba0(receiver,
                                         0x6eu, 0x8cu, 0x30cu, 0x221u, 3u,
                                         (u32)&frame.b[0x0c], captured, 0u, 1u, 0u,
                                         0xffffffffu);
            }

            for (k = 0u; k < count; k++) {
                u32 value;
                item = frame.w[11 + k];
                (void)cm_fn_0053dba0(item, (u32)&frame.b[0x44], 0x96u, 1u);
                if (frame.w[9] == item) {
                    value = *(volatile u32 *)item;
                    (void)cm_fn_008040a0(0x00b74450u, widget2, 1u, frame.w[0], 1u,
                                         0u, 1u, 3u, (u32)DAT_00aebdec,
                                         (u32)&frame.b[0x44], 1u, value);
                } else {
                    value = *(volatile u32 *)item;
                    (void)cm_fn_008040a0(0x00b74450u, widget2, 1u, frame.w[0], 1u,
                                         0u, 1u, 3u, (u32)DAT_00ae317e,
                                         (u32)&frame.b[0x44], 1u, value);
                }
                frame.w[0] = frame.w[0] + 1u;
            }
        }

        /* --- the original clears the frame pointer it used and closes the
               request --- */
        (void)cm_fn_0075db00(4, 0);
        tmp_b = frame.w[6];                            /* L+0x28 */
        {
            u32 idx = (u32)((s32)DAT_00b77c7a * 3);
            idx = idx << 8;
            widget3 = cm_fn_0055fba0(*(volatile u32 *)(idx + 0x00b74c4cu),
                                     0x64u, 0x22bu, 0x316u, 0x24eu, 2u,
                                     (u32)&frame.b[0x0a], 1u, 0u, 1u, tmp_b,
                                     0xffffffffu);
        }
        (void)cm_fn_0066f4e0((int)ADDR_00de1f64, (char *)0x0098a1a0);
        /* The upper halves of the two registers here are leftovers from the
           preceding call; only their low words are defined. */
        (void)cm_fn_008040a0(0x00b74450u, widget3, 0u, 0u, 0x30u,
                             (u32)DAT_00ae317e, 0xcu, 3u, (u32)DAT_00ae3184,
                             ADDR_00de1f64, 2u, 0u);
        (void)cm_fn_0066f4e0((int)ADDR_00de1f64, (char *)0x0098a198);
        (void)cm_fn_008040a0(0x00b74450u, widget3, 1u, 0u, 0x30u,
                             (u32)DAT_00ae317e, 0xcu, 3u, (u32)DAT_00ae3184,
                             ADDR_00de1f64, 3u, 0u);
    }

    /* --- exit: the original restores the state word, runs the object's
           destructor and unlinks the frame --- */
    seh.state = 0xffffffffu;
    (void)cm_fn_004ae630((u32)&frame.w[7]);
    CM_FS(void *, 0) = seh.prev;
}
