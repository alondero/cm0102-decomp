#include "cmre.h"
/* fn_008f6a10: transfer-screens popup. One scratch allocation keeps the
   original's adjacent stack records at their relative offsets; the SEH
   record is a separate volatile frame. Callee receivers and pushed words
   follow the listing. Boundary: the list/text helpers are original code,
   and their use of register residue beyond a pushed value's low bits is
   not proven (no consumer evidence in the listing). */
#define LOW16_REPLACE(value, word) (((value) & 0xffff0000u) | (u16)(word))
#define SX16(v) ((u32)(s32)(s16)(v))
#define ExceptionList CM_FS(void *, 0)
#define DAT_009880a8 CM_GLOBAL(u8, 0x009880a8)
#define DAT_0098ba0c CM_GLOBAL(u8, 0x0098ba0c)
#define DAT_0099cc54 CM_GLOBAL(u8, 0x0099cc54)
#define DAT_009afe7c CM_GLOBAL(u8, 0x009afe7c)
#define DAT_00aa0cec CM_GLOBAL(u8, 0x00aa0cec)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00ae317e CM_GLOBAL(volatile u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(volatile u16, 0x00ae3184)
#define DAT_00ae31aa CM_GLOBAL(volatile u16, 0x00ae31aa)
#define DAT_00aebdea CM_GLOBAL(volatile u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(volatile u16, 0x00aebdec)
#define DAT_00aebe04 CM_GLOBAL(volatile u16, 0x00aebe04)
#define DAT_00b77c7a CM_GLOBAL(volatile s16, 0x00b77c7a)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define DAT_00de1f64 0x00de1f64u
#define s_comment_auto_00aa0cb0 ((char *)0x00aa0cb0)
#define s_comment_set_squad_009afcc0 ((char *)0x009afcc0)
#define e_g_Alan_Shear_00aa0d50 ((char *)0x00aa0d50)
#define e_g_Alan_Shear_00aa0da4 ((char *)0x00aa0da4)
#define s_Asking_Price_00aa0cdc ((char *)0x00aa0cdc)
#define s_dev_path_00a9e98c ((char *)0x00a9e98c)
#define s_Error_009870e0 ((char *)0x009870e0)
#define s_Set_Staff_Transfer_Status_00aa0dec ((char *)0x00aa0dec)
#define s_Squad_Status_009afe1c ((char *)0x009afe1c)
#define s_player_available_00aa0c5c ((char *)0x00aa0c5c)
#define s_player_transfer_listed_00aa0c80 ((char *)0x00aa0c80)
#define s_player_transfer_listed_b_00aa0c30 ((char *)0x00aa0c30)
#define s_Transfer_Status_00aa0ca0 ((char *)0x00aa0ca0)
#define fmt_v_009870e8 ((char *)0x009870e8)
extern u32 CM_CDECL cm_fn_0041c790(volatile u32 first, volatile u32 second, volatile u32 third);
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_THISCALL cm_fn_0043f720(u32 self, u32 selection, u32 table, u32 count);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern u32 CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
/* The destructor leaves EAX live through the original epilogue
   at 0x008f761b–0x008f7632, including the early exit at 0x008f6bf0. */
extern u32 CM_THISCALL cm_fn_004ae630(u32 self);
extern u32 CM_THISCALL cm_fn_004ae660(void *self,u32 arg1);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
/* The receiver and eight pushed words come from 0x008f6d9a–0x008f6dba;
   the target saves ECX at 0x004aeafc and pops 0x20 bytes at 0x004afa2f. */
extern u32 CM_THISCALL cm_fn_004aeaf0(u32 self, u32 popup, u32 x, u32 width, u32 row, u32 kind, u32 colour, u32 a7, u32 a8);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
/* Preferred-image VAs, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The call at 0x008f75fa supplies ECX, captured at 0x0055f997, and
   eighteen stack words, popped by the return at 0x0055fb9b. The saturated
   path defines AX at 0x0055f9b1; its EAX high word is not used here. */
extern u16 CM_THISCALL cm_fn_0055f990(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern char * cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern void cm_fn_0075db00(char param_1,int param_2);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 p1, u32 p2, u32 p3);
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 arg1, u32 arg2, u32 arg3);
extern void CM_THISCALL cm_fn_00803f80(u32 self, u32 a1, u32 a2);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
/* The calls at 0x008f7110 and 0x008f712a load ECX. The first target
   dispatches on stack arguments at 0x0084b330 and 0x0084b3ab; the second
   replaces ECX from the stack at 0x0084b4d0. Returns at 0x0084b3a8 and 0x0084b54c
   pop three and two words respectively, in the pinned image above. */
extern void CM_STDCALL cm_fn_0084b330(u32 kind, u32 output, u32 capacity);
extern u32 CM_STDCALL cm_fn_0084b4d0(u32 person, u32 kind);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

typedef struct {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} cm_seh_frame;

u32 cm_fn_008f6a10(void)
{
    u32 scr[0x120];                 /* adjacent local scratch, base L */
    u8 *const L = (u8 *)scr;
    cm_seh_frame frame;
    u32 p, ebpv, esiv, ediv, edxv, ebxv, r, qlo, qhi;
    unsigned long long q, ull;
    s8 mode;
    u32 j, ua, ub, selfptr, tblidx, popup_config, option6, option14, row, colour_a, colour_b;
    char *msg;

#define D(o) (*(volatile u32 *)(L + (o)))
#define B(o) (*(volatile u8 *)(L + (o)))
#define ADDR(o) ((u32)(L + (o)))

    /* SEH prologue: write state, handler and previous, then link the record. */
    frame.state = 0xffffffffu;
    frame.handler = 0x00964e66u;
    frame.prev = (u32)ExceptionList;
    ExceptionList = &frame;

    /* Two byte configuration rows used by the popup and helper calls. */
    B(0x1c) = 2; B(0x1d) = 0x14; B(0x1e) = 2; B(0x1f) = 0xa;
    B(0x20) = 2; B(0x21) = 4; B(0x22) = 3;
    B(0x14) = 3; B(0x15) = 1; B(0x16) = 2; B(0x17) = 0x11;

    cm_fn_004ae590(ADDR(0x28), 0);
    frame.state = 0;
    D(0x00) = 0;
    D(0x0c) = 0;

    *(volatile u8 *)&frame.state = 1;
    r = cm_fn_007ff010(0x00b74450, 0);
    ebpv = DAT_00ae23bc + r * 0x6e;
    D(0x30) = ebpv;
    D(0x10) = cm_fn_007ff010(0x00b74450, 1);
    B(0x0b) = (u8)cm_fn_007ff010(0x00b74450, 3);
    D(0x40) = cm_fn_007ff010(0x00b74450, 8);
    D(0x24) = cm_fn_007ff010(0x00b74450, 0xa);
    esiv = cm_fn_007ff010(0x00b74450, 0xb);
    (void)cm_fn_007ff010(0x00b74450, 0xc);
    D(0x04) = cm_fn_007ff010(0x00b74450, 0xc);
    r = cm_fn_007ff010(0x00b74450, 0xf);
    selfptr = CM_GLOBAL(volatile u32, 0x00ae1050);
    D(0x3c) = r;
    /* Money thresholds table kept adjacent to the other locals. */
    D(0x44) = 0;
    D(0x48) = 100000; D(0x4c) = 250000; D(0x50) = 500000;
    D(0x54) = 1000000; D(0x58) = 2500000; D(0x5c) = 5000000;
    D(0x60) = 10000000; D(0x64) = 15000000; D(0x68) = 20000000;

    p = cm_fn_004cf5f0(selfptr, ebpv, esiv);
    if (p == 0) {
        cm_fn_00944cff(0x00a9e98cu, 0, 0, (void *)ADDR(0x380), (void *)ADDR(0x280));
        msg = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0u, (u32)fmt_v_009870e8, (u32)msg,
                       ADDR(0x380), ADDR(0x280), 0x1d15u);
        cm_fn_005e8290(s_Error_009870e0, (const char *)0x00ae24d0u, 0);
        DAT_00b67a34 = 0;
        frame.state = 0xffffffffu;
        r = cm_fn_004ae630(ADDR(0x28));
        ExceptionList = (void *)frame.prev;
        return r;
    }

    /* The mode byte is loaded, shifted left two and arithmetically back. */
    {
        u8 raw = CM_GLOBAL(volatile u8, p + 0x35);
        mode = (s8)((s8)(raw << 2) >> 2);
    }
    cm_fn_0041c790(ebpv, 0, 0);
    cm_fn_0053b640(esiv, 1, ADDR(0x38), ADDR(0x34));
    cm_fn_0053dba0(ebpv, ADDR(0x8c), 500, 1);
    ub = D(0x38);
    ua = D(0x34);
    cm_fn_00803f30(0x00b74450u, ua, ub, ADDR(0x8c));
    cm_fn_0066f4e0((int)DAT_00de1f64, s_Set_Staff_Transfer_Status_00aa0dec);
    cm_fn_00803f80(0x00b74450u, DAT_00de1f64, 1);
    {
        s32 divisor = (s32)cm_fn_005e5cd0(3);
        s16 index;
        B(0x18) = (u8)(0x195 / (s32)divisor);
        index = DAT_00b77c7a;
        ediv = D(0x18);
        tblidx = SX16(index) * 0x300u;
    }
    selfptr = CM_GLOBAL(volatile u32, tblidx + 0x00b74c4cu);
    popup_config = ediv;
    edxv = cm_fn_0055fba0(selfptr, 0x6e, 0x8c, 0x30c, 0x221, 7,
                          ADDR(0x1c), popup_config, 0, 2, 0, 0xffffffffu);

    if (mode == 6) {
        D(0x10) = 0xffffffffu;
        D(0x00) = 0;
        goto after_mode;
    }
    if (mode == 3) {
        cm_fn_0066f4e0((int)DAT_00de1f64, e_g_Alan_Shear_00aa0da4, (char *)ADDR(0x8c));
    } else if (mode == 1) {
        cm_fn_0066f4e0((int)DAT_00de1f64, e_g_Alan_Shear_00aa0d50, (char *)ADDR(0x8c));
    } else {
        D(0x0c) = CM_GLOBAL(volatile u32, ebpv + 0x52);
        q = cm_fn_0043f460((const int *)ADDR(0x0c), 6);
        qlo = (u32)q; qhi = (u32)(q >> 32);
        cm_fn_00441c10(ADDR(0x6c), 0x1e, qlo, qhi, 6);
        cm_fn_0066f4e0((int)DAT_00de1f64, (char *)0x00aa0cecu, (char *)ADDR(0x8c), (char *)ADDR(0x6c));
        cm_fn_004ae8a0(ADDR(0x28), (const char *)ADDR(0x6c), 1, 0);
    }
    cm_fn_004ae660((void *)ADDR(0x28), DAT_00de1f64);
    cm_fn_004ae8a0(ADDR(0x28), (const char *)ADDR(0x8c), 0x7d7, ebpv);
    colour_a = DAT_00ae3184;
    D(0x00) = 0;
    cm_fn_004aeaf0(ADDR(0x28), edxv, 0x6e, 0x30c,
                    ADDR(0x00), 3, colour_a, 0, 0);
    D(0x00) += 2;
    cm_fn_0066f4e0((int)DAT_00de1f64, s_Asking_Price_00aa0cdc);
    colour_a = DAT_00ae3184;
    row = D(0x00);
    ull = cm_fn_00804100(0x00b74450u, edxv, 1, row, 1, 0, 1, 3,
                         colour_a, DAT_00de1f64);

    ebpv = D(0x10);
    if ((s32)ebpv <= 0 || mode == 3 || mode == 1) {
        colour_a = LOW16_REPLACE((u32)ull, DAT_00ae317e);
        colour_b = DAT_00aebe04;
        row = D(0x00);
        ull = cm_fn_00804100(0x00b74450u, edxv, 2, row, 0x30,
                             colour_b, 0xc, 3, colour_a, (u32)&DAT_0098ba0c);
    } else {
        colour_a = LOW16_REPLACE((u32)ull, DAT_00ae3184);
        colour_b = DAT_00aebe04;
        row = D(0x00);
        ull = cm_fn_008040a0(0x00b74450u, edxv, 2, row, 0x30,
                             colour_b, 0xc, 3, colour_a, (u32)&DAT_0098ba0c, 2, 0);
    }
    cm_fn_007ff270(0x00b74450u, 2, SX16(ull), 0);

    if (mode == 3 || mode == 1) {
        colour_a = DAT_00ae317e;
        colour_b = DAT_00aebdea;
        row = D(0x00);
        (void)cm_fn_00804100(0x00b74450u, edxv, 3, row, 1,
                             colour_b, 0xc, 3, colour_a, (u32)&DAT_0099cc54);
        D(0x10) = 0xffffffffu;
    } else {
        D(0x0c) = ebpv;
        q = cm_fn_0043f460((const int *)ADDR(0x0c), 5);
        qlo = (u32)q; qhi = (u32)(q >> 32);
        r = cm_fn_00441c10(DAT_00de1f64, 2000, qlo, qhi, 5);
        colour_a = LOW16_REPLACE(r, DAT_00ae3184);
        colour_b = DAT_00aebdea;
        row = D(0x00);
        r = cm_fn_008040a0(0x00b74450u, edxv, 3, row, 1,
                          colour_b, 0xc, 3, colour_a, DAT_00de1f64, 0, 0);
        if (D(0x04) != 0) {
            D(0x10) = 0xffffffffu;
        } else {
            colour_a = LOW16_REPLACE(SX16(r), DAT_00ae31aa);
            tblidx = SX16(DAT_00b77c7a) * 0x300u;
            selfptr = CM_GLOBAL(volatile u32, tblidx + 0x00b74c4cu);
            D(0x10) = cm_fn_0055fba0(selfptr, 0, 0, 0, 0, 0, 0, 0, 0,
                                     0x130, colour_a, SX16(r));
        }
    }

    if ((s32)ebpv < 30000000 && mode != 3 && mode != 1 &&
        (D(0x04) == 0 || (s32)ebpv < (s32)D(0x3c))) {
        colour_a = DAT_00ae3184;
        colour_b = DAT_00aebe04;
        row = D(0x00);
        (void)cm_fn_008040a0(0x00b74450u, edxv, 4, row, 0x30,
                              colour_b, 0xc, 3, colour_a, (u32)&DAT_009afe7c, 3, 0);
    } else {
        colour_a = DAT_00ae317e;
        colour_b = DAT_00aebe04;
        row = D(0x00);
        (void)cm_fn_00804100(0x00b74450u, edxv, 4, row, 0x30,
                              colour_b, 0xc, 3, colour_a, (u32)&DAT_009afe7c);
    }

    cm_fn_0066f4e0((int)DAT_00de1f64, (char *)0x00aa0cb0u, (char *)&DAT_00ad9c64);
    r = D(0x24);
    ub = r == 0;
    ua = ub ? 0x30 : 0x70;
    colour_a = DAT_00ae3184;
    colour_b = LOW16_REPLACE(r, DAT_00aebe04);
    row = D(0x00);
    (void)cm_fn_008040a0(0x00b74450u, edxv, 5, row, ua,
                          colour_b, 0xc, 2, colour_a, DAT_00de1f64, 5, ub);
    D(0x00) += 2;
after_mode:
    cm_fn_0066f4e0((int)DAT_00de1f64, s_Squad_Status_009afe1c);
    colour_a = DAT_00ae3184;
    row = D(0x00);
    (void)cm_fn_008040a0(0x00b74450u, edxv, 1, row, 1, 0, 1, 3,
                          colour_a, DAT_00de1f64, 0, 0);
    D(0x00) += 2;
    tblidx = SX16(DAT_00b77c7a) * 0x300u;
    selfptr = CM_GLOBAL(volatile u32, tblidx + 0x00b74c4cu);
    ediv = cm_fn_0055fba0(selfptr, 0x6e, 0x8c, 0x30c, 0x221, 2,
                          ADDR(0x16), popup_config, 0, 1, 0, 0xffffffffu);
    ebxv = 1;
    D(0x04) = ebxv;

    /* The loop compares the low word of the counter. */
    {
        do {
            r = CM_GLOBAL(volatile u32, 0x00de1f54);
            ua = D(0x04);
            (void)CM_GLOBAL(volatile u32, r + 0x856);
            cm_fn_0084b330(ua, DAT_00de1f64, 2000);
            r = CM_GLOBAL(volatile u32, 0x00de1f54);
            ua = D(0x04);
            (void)CM_GLOBAL(volatile u32, r + 0x856);
            r = cm_fn_0084b4d0(D(0x30), ua);
            if (r == 0) {
                colour_a = DAT_00ae317e;
                row = D(0x00);
                (void)cm_fn_00804100(0x00b74450u, ediv, 1, row, 1, 0, 1, 3,
                                      colour_a, DAT_00de1f64);
            } else {
                s16 selected = (s8)B(0x0b);
                ua = CM_GLOBAL(volatile u16, ADDR(0x04));
                colour_a = ((u16)selected == ua) ? DAT_00aebdec : LOW16_REPLACE(r, DAT_00ae3184);
                row = D(0x00);
                (void)cm_fn_008040a0(0x00b74450u, ediv, 1, row, 1, 0, 1, 3,
                                      colour_a, DAT_00de1f64, 7, ebxv);
            }
            row = D(0x00) + 1;
            ua = D(0x04) + 1;
            ebxv = ebxv + 1;
            D(0x00) = row;
            D(0x04) = ua;
        } while ((s16)ua < 8);
        D(0x00) = row + 1;
    }
    if (mode == 6) goto final_cleanup;

    /* Transfer-status strings and colour selections. */
    option6 = cm_fn_007ff010(0x00b74450, 6);
    D(0x18) = cm_fn_007ff010(0x00b74450, 0xe);
    ebxv = cm_fn_007ff010(0x00b74450, 4);
    D(0x24) = cm_fn_007ff010(0x00b74450, 5);
    D(0x04) = cm_fn_007ff010(0x00b74450, 0xd);
    cm_fn_0066f4e0((int)DAT_00de1f64, s_Transfer_Status_00aa0ca0);
    colour_a = DAT_00ae3184;
    row = D(0x00);
    (void)cm_fn_008040a0(0x00b74450u, edxv, 1, row, 1, 0, 1, 3,
                          colour_a, DAT_00de1f64, 0, 0);
    D(0x00) += 1;
    cm_fn_0066f4e0((int)DAT_00de1f64, s_player_transfer_listed_00aa0c80);
    option14 = D(0x18);
    if (option6 == 0 || option14 == 0) {
        colour_a = (ebxv == 0) ? DAT_00ae3184 : DAT_00aebdec;
        row = D(0x00);
        (void)cm_fn_008040a0(0x00b74450u, ediv, 1, row, 1, 0, 1, 3,
                              colour_a, DAT_00de1f64, 9, 0);
    } else {
        colour_a = DAT_00ae317e;
        row = D(0x00);
        (void)cm_fn_00804100(0x00b74450u, ediv, 1, row, 1, 0, 1, 3,
                              colour_a, DAT_00de1f64);
    }
    D(0x00) += 1;
    if (CM_GLOBAL(volatile u8, D(0x30) + 0x3d) != 0xf) {
        cm_fn_0066f4e0((int)DAT_00de1f64, s_player_available_00aa0c5c);
        if (option6 == 0 || option14 == 0) {
            r = D(0x24);
            colour_a = (r == 0) ? DAT_00ae3184 : DAT_00aebdec;
            row = D(0x00);
            (void)cm_fn_008040a0(0x00b74450u, ediv, 1, row, 1, 0, 1, 3,
                                  colour_a, DAT_00de1f64, 8, 0);
        } else {
            colour_a = DAT_00ae317e;
            row = D(0x00);
            (void)cm_fn_00804100(0x00b74450u, ediv, 1, row, 1, 0, 1, 3,
                                  colour_a, DAT_00de1f64);
        }
        D(0x00) += 1;
    }
    cm_fn_0066f4e0((int)DAT_00de1f64, s_player_transfer_listed_b_00aa0c30);
    ub = D(0x04);
    if (option6 == 0) {
        if (ub != 0) goto listed_b_nonzero;
    } else {
        if (ub == 0) {
            colour_a = DAT_00ae3184;
            row = D(0x00);
            (void)cm_fn_008040a0(0x00b74450u, ediv, 1, row, 1, 0, 1, 3,
                                  colour_a, DAT_00de1f64, 10, 0);
            goto final_cleanup;
        }
    listed_b_nonzero:
        if (option14 == 0) {
            colour_a = DAT_00aebdec;
            row = D(0x00);
            (void)cm_fn_008040a0(0x00b74450u, ediv, 1, row, 1, 0, 1, 3,
                                  colour_a, DAT_00de1f64, 10, 0);
            goto final_cleanup;
        }
    }
    colour_a = (ub != 0) ? LOW16_REPLACE(ub, DAT_00aebdec) : DAT_00ae317e;
    row = D(0x00);
    (void)cm_fn_00804100(0x00b74450u, ediv, 1, row, 1, 0, 1, 3,
                          colour_a, DAT_00de1f64);

final_cleanup:
    cm_fn_0075db00(4, 0);
    ebxv = 0xffffffffu;
    {
        u32 local4 = D(0x34);
        tblidx = (u32)(SX16(DAT_00b77c7a) * 3) << 8;
        selfptr = CM_GLOBAL(volatile u32, tblidx + 0x00b74c4cu);
        ediv = cm_fn_0055fba0(selfptr, 100, 0x22b, 0x316, 0x24e, 2,
                              ADDR(0x14), 1, 0, 1, local4, 0xffffffffu);
    }
    cm_fn_0066f4e0((int)DAT_00de1f64, (char *)&DAT_009880a8);
    colour_a = DAT_00ae3184;
    colour_b = DAT_00ae317e;
    (void)cm_fn_008040a0(0x00b74450u, ediv, 0, 0, 0x30, colour_b, 0xc, 3,
                          colour_a, DAT_00de1f64, 4, 0);
    cm_fn_0066f4e0((int)DAT_00de1f64, s_comment_set_squad_009afcc0, (char *)&DAT_00ad9c64);
    if (B(0x0b) == 0 && D(0x40) != 0xffffffffu) {
        colour_a = DAT_00ae3184;
        colour_b = DAT_00ae317e;
        (void)cm_fn_00804100(0x00b74450u, ediv, 1, 0, 0x30, colour_b, 0x2c, 3,
                              colour_a, DAT_00de1f64);
    } else {
        colour_a = DAT_00ae3184;
        colour_b = DAT_00ae317e;
        (void)cm_fn_008040a0(0x00b74450u, ediv, 1, 0, 0x30, colour_b, 0xc, 3,
                              colour_a, DAT_00de1f64, 6, 0);
    }

    ub = D(0x10);
    if ((u16)ub != 0xffffu) {
        for (j = 0; (s16)j < 10; j++) {
            (void)cm_fn_0043f720(ADDR(0x0c), j, ADDR(0x44), 10);
            q = cm_fn_0043f460((const int *)ADDR(0x0c), 5);
            qlo = (u32)q; qhi = (u32)(q >> 32);
            r = cm_fn_00441c10(DAT_00de1f64, 2000, qlo, qhi, 5);
            ua = D(0x0c);
            r = LOW16_REPLACE(r, DAT_00aebdea);
            colour_a = DAT_00aebdec;
            colour_b = LOW16_REPLACE(ua, DAT_00ae31aa);
            tblidx = (u32)(SX16(DAT_00b77c7a) * 3) << 8;
            selfptr = CM_GLOBAL(volatile u32, tblidx + 0x00b74c4cu);
            (void)cm_fn_0055f990(selfptr,
                                  2, 0, 0, 0, 0, 0, 0, 0x10,
                                  colour_b, colour_a, 1, 1, r, DAT_00de1f64,
                                  0, 0xb, ua, ub);
        }
    }

    frame.state = ebxv;
    r = cm_fn_004ae630(ADDR(0x28));
    ExceptionList = (void *)frame.prev;
    return r;
}
