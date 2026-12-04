/* CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Preferred-image VAs: the entry reads its stack argument at 0x008f96a4
   and returns without popping it at 0x008f9740, 0x008f9767 and 0x008f9a19.
   The caller cleans up the name call at 0x008f96dd and the formatter's
   three words together with the next four and seven words at 0x008f9733.
   In 0x008f9798–0x008f97bb, the zero stays on the stack for the slot setter
   and the person and flags stay for the call on the returned receiver.
   In 0x008f9951–0x008f9968 and 0x008f99b7–0x008f99cb, the helper gets
   its argument in ECX; the zero pushed before it belongs to the setter. */
#include "cmre.h"

extern u32 CM_THISCALL cm_fn_004cc9e0(u32 self, volatile u32 first, volatile u32 second);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_CDECL    cm_fn_0053b640(u32 club, u8 kind, u32 first, u32 second);
extern u32 CM_CDECL    cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern int CM_FASTCALL cm_fn_0054cfb0(short *param_1);
extern u32 CM_CDECL    cm_fn_00591840(u32 first, volatile u32 second, volatile u32 third,
                                      volatile u32 fourth, volatile u32 fifth,
                                      volatile u32 sixth, volatile u32 seventh);
extern u32 CM_THISCALL cm_fn_005968d0(u32 self, u32 person, u32 flags);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern char * cm_fn_0066f4e0(int dest, char *format, char *name);
extern u32 CM_THISCALL cm_fn_007fe600(u32 self, u32 arg1, u32 arg2, u32 arg3,
                                      u32 arg4, u32 arg5);
extern void CM_THISCALL cm_fn_007ff270(int self, int slot, char *value, int tail);
extern u32 CM_THISCALL cm_fn_008d0040(int self, int arg1, int *arg2, int arg3);
extern u32 CM_THISCALL cm_fn_008d0590(u32 self, volatile u32 a1, volatile u32 a2,
                                      volatile u32 a3, volatile u32 a4,
                                      volatile u32 a5, volatile u32 a6,
                                      volatile u32 a7);

#define SELF_UI 0x00b74450u
#define READ32(address) (*(volatile u32 *)(address))
#define READ16(address) (*(volatile u16 *)(address))
#define READ8(address) (*(volatile u8 *)(address))

u32 cm_fn_008f9690(u32 *param_1)
{
    s8 c1;
    int result;
    u32 esi, edi, ptr, value, other, obj, offset, person, saved_person;
    s32 dividend, divisor, quotient, magic;
    s8 qb, digit, fb;
    u32 club, self, key;
    union {
        u32 words[0xcd];
        u8 bytes[0x334];
    } frame;

    ptr = (u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7a) * 0x300u;
    edi = READ32(0x00b74c26u + ptr);
    esi = (u32)param_1;

    club = READ32(edi + 0x39);
    self = READ32(0x00de1f54u);
    result = (int)cm_fn_008d0040((int)self, (int)club, (int *)param_1, 0x00de1f64);
    if (result == 0) {
        cm_fn_0053dba0(esi, (u32)(frame.bytes + 0x14), 0x190, 5);
        cm_fn_0066f4e0((int)(frame.bytes + 0x1a4), (char *)0x00a9edcc,
                      (char *)(frame.bytes + 0x14));
        cm_fn_0053b640(READ32(edi + 0x39), 1, (u32)(frame.bytes + 8),
                       (u32)(frame.bytes + 0x10));
        value = READ32(frame.words + 2);
        other = READ32(frame.words + 4);
        club = READ32(edi + 0x39);
        cm_fn_00591840(club + 4, (u32)(frame.bytes + 0x1a4), 0x00de1f64u, 0,
                       other, value, 0);
        return 0;
    }

    result = (int)cm_fn_007fe600(SELF_UI, (u32)0x008f9a20, (u32)0x008fac30, 1, 0, 0);
    if (result == 0)
        return 0;

    cm_fn_007ff270((int)SELF_UI, 0, (char *)esi, 0);
    person = cm_fn_004cf5a0(READ32(0x00ae1050u), esi);
    saved_person = person;
    cm_fn_007ff270((int)SELF_UI, 1, (char *)READ32(person + 0xc), 0);

    club = READ32(edi + 0x39);
    self = READ32(0x00ae2a38u);
    result = (int)cm_fn_005a0590(self, club);
    result = (int)cm_fn_005968d0((u32)result, esi, 0xffffffffu);
    cm_fn_007ff270((int)SELF_UI, 2, (char *)result, 0);

    person = cm_fn_004cf5a0(READ32(0x00ae1050u), esi);
    CM_GLOBAL(volatile u32, 0x00ae1080) = person;
    if (person == 0) {
        offset = 0;
    } else {
        u32 x = READ32(person + 4);
        offset = READ32(0x00ae23b4u) + x * 0x245u;
    }

    club = READ32(edi + 0x39);
    self = READ32(0x00de1f54u);
    cm_fn_008d0590(self, club, offset, esi,
                    (u32)(frame.bytes + 2), (u32)(frame.bytes + 4),
                    (u32)(frame.bytes + 3), (u32)(frame.bytes + 0xc));

    c1 = (s8)READ8(frame.bytes + 2);
    cm_fn_007ff270((int)SELF_UI, 3, (char *)(int)c1, 0);
    cm_fn_007ff270((int)SELF_UI, 4,
                    (char *)(READ32(frame.words + 1) & 0xffffu), 0);
    c1 = (s8)READ8(frame.bytes + 3);
    cm_fn_007ff270((int)SELF_UI, 5, (char *)(int)c1, 0);
    cm_fn_007ff270((int)SELF_UI, 6,
                    (char *)(READ32(frame.words + 3) & 0xffffu), 0);
    cm_fn_007ff270((int)SELF_UI, 7, (char *)0, 0);
    cm_fn_007ff270((int)SELF_UI, 8, (char *)0, 0);
    cm_fn_007ff270((int)SELF_UI, 0xb, (char *)0, 0);
    c1 = (s8)READ8(frame.bytes + 2);
    cm_fn_007ff270((int)SELF_UI, 0xc, (char *)(int)c1, 0);
    cm_fn_007ff270((int)SELF_UI, 0xd,
                    (char *)(READ32(frame.words + 1) & 0xffffu), 0);
    cm_fn_007ff270((int)SELF_UI, 0xe, (char *)1, 0);
    cm_fn_007ff270((int)SELF_UI, 0xf, (char *)1, 0);

    club = READ32(edi + 0x39);
    key = READ32(club);
    value = READ32(esi);
    self = READ32(0x00ae1050u);
    obj = cm_fn_004cc9e0(self, value, key);
    if (obj != 0 && ((READ8(obj + 0x35) & 0x3fu) == 6)) {
        dividend = (s32)(READ32(obj + 0xc) * 100u);
        divisor = (s32)READ32(saved_person + 0xc);
        quotient = dividend / divisor;
        qb = (s8)(u8)quotient;
        magic = (s32)(((long long)qb * 0x66666667LL) >> 32);
        magic >>= 2;
        magic += (s32)((u32)magic >> 31);
        digit = (s8)(u8)((u32)magic * 10u);

        cm_fn_007ff270((int)SELF_UI, 0xb, (char *)(int)digit, 0);
        cm_fn_007ff270((int)SELF_UI, 0xc,
                       (char *)(int)(s8)cm_fn_0054cfb0((short *)((u32)obj + 0x2d)), 0);
        cm_fn_007ff270((int)SELF_UI, 0xd,
                        (char *)(u32)READ16(obj + 0x2f), 0);
        fb = (s8)READ8(obj + 0x1c);
        cm_fn_007ff270((int)SELF_UI, 0xe, (char *)(int)fb, 0);
        fb = (s8)READ8(obj + 0x1d);
        cm_fn_007ff270((int)SELF_UI, 0xf, (char *)(int)fb, 0);
        cm_fn_007ff270((int)SELF_UI, 0x10, (char *)(int)digit, 0);
        cm_fn_007ff270((int)SELF_UI, 0x11,
                       (char *)(int)(s8)cm_fn_0054cfb0((short *)((u32)obj + 0x2d)), 0);
        cm_fn_007ff270((int)SELF_UI, 0x12,
                        (char *)(u32)READ16(obj + 0x2f), 0);
        fb = (s8)READ8(obj + 0x1c);
        cm_fn_007ff270((int)SELF_UI, 0x13, (char *)(int)fb, 0);
        fb = (s8)READ8(obj + 0x1d);
        cm_fn_007ff270((int)SELF_UI, 0x14, (char *)(int)fb, 0);
    }

    return 1;
}
