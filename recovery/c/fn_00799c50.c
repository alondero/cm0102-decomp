#include "cmre.h"

/* VA 0x00799c50, image base 0x00400000, CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   ECX read before written at 0x00799c6d (mov esi, ecx): this pointer.
   ret 0: no stack arguments popped by this function.
   L = ESP after `sub esp, 0x40c` at 0x00799c65.  The linked SEH record
   {prev,handler,state} sits at L+0x40c..L+0x417; scratch spans L+0..L+0x40b. */

#define ADDR_HANDLER ((u32)0x0095ebfe)
#define ADDR_A6A0EC  ((u32)0x00a6a0ec)
#define ADDR_9870E0  ((u32)0x009870e0)
#define ADDR_9870E8  ((u32)0x009870e8)
#define G_AE24D0     CM_GLOBAL(u8, 0x00ae24d0)
#define G_B67A34     CM_GLOBAL(u32, 0x00b67a34)

extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_THISCALL cm_fn_006826d0(void *self, u32 arg);
extern u32 CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, s16 count, u32 clubs, s16 rounds, u32 competition, u32 schedule, u16 year, u8 flag_a, u8 flag_b, u16 round_flag, u8 flag_c, u32 builder, u32 numbered, u32 value_38, u32 club_flags);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg);
extern u32 CM_THISCALL cm_fn_0051c800(u32 self, volatile u32 round_arg);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);

typedef u32 (CM_THISCALL *vt_fn)(u32 self, u32 a1, u32 a2, u32 a3, u32 a4);

struct seh_frame {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
};

void CM_FASTCALL cm_fn_00799c50(int *param_1)
{
    /* scratch[0]=L+0x00 local_418, [1]=L+0x04 local_414, [2]=L+0x08 malloc(b2),
       [3..]=L+0x0c buf A, [67..]=L+0x10c buf B, [131..]=L+0x20c buf C,
       [195..]=L+0x30c buf D. */
    u32 scratch[0x40c / 4];
    struct seh_frame seh;
    u32 self;
    u32 edi;
    u32 v;
    u32 slot;
    u32 indirect_result;
    u32 b2;
    u32 result;
    u32 field;
    u32 p1, p2;
    u32 code;
    u32 saved_prev;

    self = (u32)param_1;

    /* 0x00799c50-0x00799c5e: read fs:[0] first (0x00799c50), then link the
       SEH record in the push order of 0x00799c56/58/5d (state,handler,prev). */
    saved_prev = (u32)CM_FS(void *, 0);
    seh.state = 0xffffffffu;
    seh.handler = ADDR_HANDLER;
    seh.prev = saved_prev;
    CM_FS(void *, 0) = (void *)&seh;

    /* 0x00799c6f: malloc(0x10) */
    edi = (u32)cm_fn_00944e46(0x10);

    if (edi == 0) {
        /* 0x00799c7f-0x00799c93: cm_fn_00944cff(fmt,0,0,L+0x20c,L+0x00c) */
        cm_fn_00944cff(ADDR_A6A0EC, 0, 0,
                       (void *)(u32)&scratch[0x20c / 4],
                       (void *)(u32)&scratch[0x00c / 4]);
        p1 = (u32)&scratch[0x20c / 4];
        p2 = (u32)&scratch[0x00c / 4];
        code = 0x366;
    } else {
        /* 0x00799cb2-0x00799cef: four thiscall accessor calls, store dwords */
        {
            volatile u32 *obj = (volatile u32 *)edi;
            v = cm_fn_006826d0((void *)self, 0);
            obj[0] = *(u32 *)v;
            v = cm_fn_006826d0((void *)(**(u32 **)(self + 0xc)), 1);
            obj[1] = *(u32 *)v;
            v = cm_fn_006826d0((void *)self, 1);
            obj[2] = *(u32 *)v;
            v = cm_fn_006826d0((void *)(**(u32 **)(self + 0xc)), 0);
            obj[3] = *(u32 *)v;
        }

        /* 0x00799cf2-0x00799d02: vtable[0x3c] thiscall(self, 1, L+0, L+4, 0).
           The trailing 0 is the untouched push from 0x00799ced that the harness
           observes as the 4th stack argument before the indirect call.
           Boundary: the upper 16 bits of the CX value at 0x00799d41 are residue
           from this call; only the u16 year field consumes them (no listing
           consumer reads the upper bits), so that residue is an explicit unknown
           boundary. */
        slot = *(u32 *)(*(u32 *)self + 0x3c);
        indirect_result = ((vt_fn)slot)((u32)self, 1,
                                        (u32)&scratch[0], (u32)&scratch[1], 0);

        /* 0x00799d05-0x00799d14: malloc(0xb2), store at L+8 */
        b2 = (u32)cm_fn_00944cf1(0xb2);
        scratch[2] = b2;

        /* 0x00799d1a: SEH state = 0 */
        seh.state = 0;

        if (b2 == 0) {
            result = 0;
        } else {
            /* 0x00799d27 edx=[L+4]=scratch[1]; 0x00799d2b cx=word[self+0x40];
               0x00799d42 ecx=[L+0]=scratch[0]. */
            result = cm_fn_00522e00(b2, self, (s16)4, edi,
                                    (s16)scratch[0], *(u32 *)(self + 4),
                                    indirect_result,
                                    (u16)(*(u16 *)(self + 0x40)),
                                    (u8)1, (u8)4, (u16)scratch[1], (u8)0x14,
                                    0, 0, 0, 0);
        }

        /* 0x00799d5c state=0xffffffff; 0x00799d67 store to *(*(self+0xc)+4) */
        seh.state = 0xffffffffu;
        *(u32 *)(*(u32 *)(self + 0xc) + 4) = result;

        /* 0x00799d6a-0x00799d70: release edi and indirect_result */
        cm_fn_009452ca(edi);
        cm_fn_009452ca(indirect_result);

        /* 0x00799d75-0x00799d81: reload field, test */
        field = *(u32 *)(*(u32 *)(self + 0xc) + 4);
        if (field != 0) {
            /* 0x00799e07-0x00799e09: thiscall cm_fn_0051c800(field, 0) */
            cm_fn_0051c800(field, 0);
            *(u32 *)(self + 0x30) = 1;
            CM_FS(void *, 0) = (void *)seh.prev;
            return;
        }

        /* 0x00799d87-0x00799da0: cm_fn_00944cff(fmt,0,0,L+0x30c,L+0x10c) */
        cm_fn_00944cff(ADDR_A6A0EC, 0, 0,
                       (void *)(u32)&scratch[0x30c / 4],
                       (void *)(u32)&scratch[0x10c / 4]);
        p1 = (u32)&scratch[0x30c / 4];
        p2 = (u32)&scratch[0x10c / 4];
        code = 0x37d;
    }

    /* 0x00799ca6/0x00799db6 push p1/p2/code before 0x00799dbd call 0x90d130;
       that callee is (void), so those pushes are arguments of the next
       variadic call 0x944c9f (destination, format, result, p1, p2, code). */
    result = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&G_AE24D0, ADDR_9870E8, result, p1, p2, code);
    cm_fn_005e8290((const char *)ADDR_9870E0, (const char *)&G_AE24D0, 0);

    /* 0x00799de6: global=0, unlink fs:[0], epilogue ret 0 */
    G_B67A34 = 0;
    CM_FS(void *, 0) = (void *)seh.prev;
}
