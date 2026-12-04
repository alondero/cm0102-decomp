/* Preferred-image VA 0x0058ad30, image base 0x00400000.
   Stack addresses below are expressed relative to the entry ESP, S.
   Pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#define DAT_00ae23b4 CM_GLOBAL(u32, 0x00ae23b4)
#define DAT_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define WORD_b77c7a CM_GLOBAL(s16, 0x00b77c7a)
#define PTR_b74c4c CM_GLOBAL(u32, 0x00b74c4c)
#define PTR_b67a44 CM_GLOBAL(u32, 0x00b67a44)
#define s_Cancel ((char *)0x0098a1a0)
#define s_Confirm ((char *)0x0098a198)
#define s_FA ((char *)0x009c7450)
#define s_Specify ((char *)0x009c740c)

extern u32 CM_CDECL cm_fn_0041c250(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004ae630(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(u32 self, u32 arg);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u32 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(u32 index);
extern char *CM_CDECL cm_fn_0066f4e0(u32 param1, char *param2);
extern void CM_STDCALL cm_fn_006a9e20(u32 kind, u32 destination, u32 capacity);
extern void CM_CDECL cm_fn_0075db00(u32 param1, u32 param2);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 a0, u32 a1, u32 a2);
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 a1, u32 a2, u32 a3);
extern void CM_THISCALL cm_fn_00803f80(u32 self, u32 a1, u32 a2);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11);

void cm_fn_0058ad30(void)
{
    volatile u8 stk[0x260];
    u32 r, r0, r1, idx, basep, esi_save, edi_save, obj;
    u32 uvar4, uvar5, counter, db, dword21c, vself;
    u32 cancel_ret, cancel_ax, confirm_ret, confirm_ax;
    s16 sx;
    int quot;

#define B8(o)  (*(volatile u8 *)(stk + (o)))
#define B16(o) (*(volatile u16 *)(stk + (o)))
#define B32(o) (*(volatile u32 *)(stk + (o)))
#define O_228 0x38u
#define O_221 0x3fu
#define O_220 0x40u
#define O_21e 0x42u
#define O_21d 0x43u
#define O_21c 0x44u
#define O_218 0x48u
#define O_210 0x50u
#define O_OBJ 0x54u
#define O_204 0x5cu
#define O_BUF 0x60u
#define O_SEH_PREV 0x254u   /* S-0x00c: pushed fs:[0] predecessor */
#define O_SEH_HANDLER 0x258u /* S-0x008: 0x00958d3b */
#define O_SEH_STATE 0x25cu   /* S-0x004: -1 state word */

    /* SEH prologue: push -1; push 0x958d3b; push fs:[0]; fs:[0]=esp */
    B32(O_SEH_STATE) = 0xffffffffu;
    B32(O_SEH_HANDLER) = 0x00958d3bu;
    B32(O_SEH_PREV) = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)(stk + O_SEH_PREV);

    /* sub esp,0x21c; push esi; push edi; push 0; lea ecx,[esp+0x28] */
    obj = (u32)(stk + O_OBJ);
    B8(O_218) = 2; B8(0x49) = 0x14; B8(0x4a) = 2; B8(0x4b) = 0x0a;
    B8(0x4c) = 2; B8(0x4d) = 4; B8(0x4e) = 3;
    B8(O_21e) = 3; B8(O_21d) = 1;
    B8(O_220) = 2; B8(0x41) = 0x11;

    cm_fn_004ae590(obj, 0);
    /* push 0; mov [esp+0x230],0; mov [esp+0xc],0; call 7ff010 */
    B32(O_SEH_STATE) = 0;
    B32(O_228) = 0;
    r = cm_fn_007ff010(0x00b74450u, 0);

    basep = DAT_00ae23b4 + r;
    idx = ((r * 9u) << 4) + r;
    edi_save = *(volatile u32 *)(basep + idx * 4u + 0xcfu);
    esi_save = basep + idx * 4u;

    if (edi_save == 0) {
        B32(O_SEH_STATE) = 0xffffffffu;
        cm_fn_004ae630(obj);
        CM_FS(void *, 0) = (void *)B32(O_SEH_PREV);
        return;
    }

    /* push ebx; push 1; call 7ff010 */
    r0 = cm_fn_007ff010(0x00b74450u, 1);
    /* push 2; mov [esp+0x17],al; call 7ff010 */
    B8(O_221) = (u8)r0;
    (void)cm_fn_007ff010(0x00b74450u, 2);

    cm_fn_0041c250(esi_save, 0, 0);
    cm_fn_0053b640(esi_save, 1, (u32)(stk + O_204), (u32)(stk + O_210));
    cm_fn_0053dba0(edi_save, (u32)(stk + O_BUF), 500, 1);
    db = B32(O_204);
    dword21c = B32(O_210);
    cm_fn_00803f30(0x00b74450u, dword21c, db, (u32)(stk + O_BUF));

    cm_fn_0066f4e0((u32)&DAT_00de1f64, s_FA);
    cm_fn_00803f80(0x00b74450u, (u32)&DAT_00de1f64, 1);

    r1 = cm_fn_005e5cd0(3);
    quot = (int)(0x195 / (int)r1);
    B8(O_21c) = (u8)quot;
    dword21c = B32(O_21c);

    /* 0058aecb: mov ecx,[eax + 0xb74c4c].  The base is the absolute address
       0xb74c4c, not the u32 stored at that address. */
    sx = WORD_b77c7a;
    vself = *(volatile u32 *)(((u32)((u32)(s32)sx * 3u) << 8) + 0xb74c4cu);
    uvar4 = cm_fn_0055fba0(vself, 0x6e, 0x8c, 0x30c, 0x221, 7,
                           (u32)(stk + O_218), dword21c, 0, 2, 0, 0xffffffffu);
    edi_save = uvar4;   /* 0058aee0 mov edi,eax */

    cm_fn_0066f4e0((u32)&DAT_00de1f64, s_Specify);
    (void)cm_fn_004ae660(obj, (u32)&DAT_00de1f64);

    B32(O_228) = 0;
    cm_fn_004aeaf0((u32)(stk + O_OBJ), edi_save, 0x6e, 0x30c, (u32)(stk + O_228),
                   3, (u32)DAT_00ae3184, 0, 0);
    B32(O_228) += 2;

    /* 0058af57 reloads [eax*3<<8 + 0xb74c4c] after the intervening calls. */
    sx = WORD_b77c7a;
    vself = *(volatile u32 *)(((u32)((u32)(s32)sx * 3u) << 8) + 0xb74c4cu);
    uvar5 = cm_fn_0055fba0(vself, 0x6e, 0x8c, 0x30c, 0x221, 2,
                           (u32)(stk + O_220), dword21c, 0, 1, 0, 0xffffffffu);

    counter = 1;
    B8(O_21c) = 1;
    do {
        u32 kind;
        dword21c = B32(O_21c);
        cm_fn_006a9e20(dword21c, (u32)&DAT_00de1f64, 2000);
        kind = DAT_00ae317e;
        if (B8(O_221) == (u8)counter)
            kind = DAT_00aebdec;
        {
            u32 res = cm_fn_008040a0(0x00b74450u, uvar5, 1, B32(O_228), 1, 0, 1,
                                     3, (u32)kind, (u32)&DAT_00de1f64, 100, counter);
            if (counter == 1)
                cm_fn_007ff270(0x00b74450u, 2, (u32)(s16)(u16)res, 0);
        }
        B32(O_228) += 1;
        counter++;
        B8(O_21c) = (u8)counter;
    } while (counter < 3);

    cm_fn_0075db00(4, 0);
    /* 0058b033 reloads [edx*3<<8 + 0xb74c4c]. */
    sx = WORD_b77c7a;
    vself = *(volatile u32 *)(((u32)((u32)(s32)sx * 3u) << 8) + 0xb74c4cu);
    uvar5 = cm_fn_0055fba0(vself, 100, 0x22b, 0x316, 0x24e, 2,
                           (u32)(stk + O_21e), 1, 0, 1, B32(O_210), 0xffffffffu);

    /* 0058b04f mov ax,[ae3184]: only EAX's low 16 bits are replaced; the high
       half is the char * returned by 0066f4e0 at 0058b04a. */
    cancel_ret = (u32)cm_fn_0066f4e0((u32)&DAT_00de1f64, s_Cancel);
    cancel_ax = (cancel_ret & 0xffff0000u) | (u32)DAT_00ae3184;
    cm_fn_008040a0(0x00b74450u, uvar5, 0, 0, 0x30, (u32)DAT_00ae317e, 0xc, 3,
                   cancel_ax, (u32)&DAT_00de1f64, 4, 0);
    /* 0058b095 mov ax,[ae317e]: again EAX keeps the high half of the
       0066f4e0 return (0058b089). */
    confirm_ret = (u32)cm_fn_0066f4e0((u32)&DAT_00de1f64, s_Confirm);
    confirm_ax = (confirm_ret & 0xffff0000u) | (u32)DAT_00ae317e;
    cm_fn_008040a0(0x00b74450u, uvar5, 1, 0, 0x30, confirm_ax, 0xc, 3,
                   (u32)DAT_00ae3184, (u32)&DAT_00de1f64, 5, 0);

    B32(O_SEH_STATE) = 0xffffffffu;
    cm_fn_004ae630(obj);
    CM_FS(void *, 0) = (void *)B32(O_SEH_PREV);
}
