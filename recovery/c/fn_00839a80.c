/* fn_00839a80 -- shortlist_manager.cpp, 772 bytes.
   Recovered from the 3.9.68 listing (preferred image base 0x00400000, pinned
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Stack slots, in original order after `sub esp, 0x218`:
     L+0x08  8-byte live state filled by 0x00549ef0 (receiver, ECX at 0x00839c78)
     L+0x10  pointer pushed to 0x00417c10 (ECX at 0x00839c88 then pushed)
     L+0x18  diagnostic buffer B
     L+0x118 diagnostic buffer A
     L+0x218 SEH record: prev, handler 0x0096245b, state
   The two diagnostic sites use the buffers in opposite order:
     null-allocation site: 0x00944cff(..., A, B), message 0x00944c9f(..., A, B, 0x54)
     per-row site:         0x00944cff(..., B, A), message 0x00944c9f(..., B, A, 0x6f)
   pending pushes: the three dwords above each message call are that message
   call's trailing arguments (single add esp, 0x24 at 0x00839b0e / 0x00839d6a),
   so the (void) callee 0x0090d130 supplies only its EAX result. */
#include "cmre.h"

extern void CM_THISCALL cm_fn_00417c10(u32 *param_1, u32 *param_2, u16 *param_3);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
/* ECX = object (0x00839ce4 mov ecx, ebp), one stack dword = 1 (0x00839ce2 push 1),
   callee pops it: the epilogue reads the SEH prev at [esp+0x228] only when esp is
   L-0x10 at 0x00839cfd, and `add esp, 0x224` + `ret 4` then balance to entry esp. */
extern void CM_THISCALL cm_fn_00839e60(void *self, int param_2);
extern void CM_THISCALL cm_fn_0083a9d0(void *self, u32 param_2);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern void cm_fn_00945934(u32 param_1);

#define MEM8(a) (*(volatile u8 *)(a))
#define MEM16(a) (*(volatile u16 *)(a))
#define MEM32(a) (*(volatile u32 *)(a))
#define GDW(va) CM_GLOBAL(volatile u32, va)

typedef struct {
    void *prev;
    u32 handler;
    u32 state;
} seh_frame;

u32 * CM_THISCALL cm_fn_00839a80(u32 *self, u32 arg)
{
    struct {
        u8 scratch[0x218];
        volatile seh_frame frame;
    } s;
    const u32 SELF = (u32)self;
    void *prev;
    unsigned long long r64;
    u32 p, msg, count;
    s32 i, j;

#define DC (MEM32(SELF + 0xdc))
#define RECP (MEM32(DC + (u32)i * 9u))
#define RJ (RECP + (u32)j)

    prev = CM_FS(void *, 0);
    s.frame.state = 0xffffffffu;
    s.frame.handler = 0x0096245bu;
    s.frame.prev = prev;
    count = GDW(0x00ae235c);
    CM_FS(void *, 0) = (void *)&s.frame;
    p = (u32)cm_fn_00944e46(count * 9u);
    MEM32(SELF + 0xdc) = p;
    if (p == 0) {
        cm_fn_00944cff(0x00a825a4u, 0u, 0u, (void *)&s.scratch[0x118], (void *)&s.scratch[0x18]);
        msg = (u32)(unsigned long)cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, msg, (u32)&s.scratch[0x118],
                       (u32)&s.scratch[0x18], 0x54u);
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
        GDW(0x00b67a34) = 0u;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffffu);
    }
    for (i = 0; i < 0x20; i++) MEM32(SELF + 0x18u + (u32)i * 4u) = 0;
    if (arg != 0) {
        cm_fn_0083a9d0((void *)self, arg);
    } else {
        for (i = 0; (s32)i < (s32)GDW(0x00ae235c); i++) {
            r64 = cm_fn_00944e46(0x5c8u);
            MEM32(DC + (u32)i * 9u) = (u32)r64;
            if (MEM32(DC + (u32)i * 9u) == 0) {
                cm_fn_00944cff(0x00a825a4u, 0u, 0u, (void *)&s.scratch[0x18],
                               (void *)&s.scratch[0x118]);
                msg = (u32)(unsigned long)cm_fn_0090d130();
                cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, msg, (u32)&s.scratch[0x18],
                               (u32)&s.scratch[0x118], 0x6fu);
                cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
                GDW(0x00b67a34) = 0u;
                cm_fn_005cc7d0();
                cm_fn_005a8f60();
                cm_fn_00945934(0xffffffffu);
            }
            MEM8(DC + (u32)i * 9u + 4u) = 0;
            MEM16(DC + (u32)i * 9u + 5u) = MEM16(GDW(0x00ae23b4) + (u32)i * 0x245u + 0x80u);
            MEM8(DC + (u32)i * 9u + 8u) = 0;
            for (j = 0; j < 0x5c8; j += 0x25) {
                MEM8(RJ) = 0xb;
                MEM16(RJ + 1u) = 0;
                MEM32(RJ + 3u) = 0;
                MEM32(RJ + 7u) = 0;
                MEM32(RJ + 0xbu) = 0;
                MEM32(RJ + 0xfu) = 0xffffffffu;
                MEM32(RJ + 0x13u) = 0xffffffffu;
                MEM8(RJ + 0x24u) |= 0x1eu;
                MEM32(RJ + 0x17u) = 0xffffffffu;
                MEM8(RJ + 0x24u) &= 0xfeu;
                MEM8(RJ + 0x23u) = 0xffu;
                MEM8(RJ + 0x24u) &= 0xdfu;
                r64 = cm_fn_00549ef0((void *)&s.scratch[0x08], 1u, 0x7cdu);
                s.frame.state = 0;
                cm_fn_00417c10((u32 *)(RJ + 0x1bu), (u32 *)&s.scratch[0x10],
                               (u16 *)(u32)r64);
                s.frame.state = 0xffffffffu;
            }
        }
        MEM32(SELF + 8u) = 0;
        MEM32(SELF + 0xcu) = 0;
        MEM32(SELF + 0x10u) = 0;
        MEM32(SELF + 0x14u) = 0;
        MEM32(SELF) = 0;
        MEM32(SELF + 4u) = 0;
        cm_fn_00839e60((void *)self, 1);
    }
    CM_FS(void *, 0) = s.frame.prev;
    return self;
}
