#include "cmre.h"

/* ABI evidence: preferred-image VAs in CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry saves ECX as its receiver at 0x008c34eb and pops two
   argument words at 0x008c35a2 and the other exits.
   The lookup calls load ECX from the global and pass one word
   (0x008c34f6–0x008c3511, 0x008c3629–0x008c3638,
   0x008c3656–0x008c3666). Only the two calls to 0x004cf5a0
   consume a result, using all of EAX.
   Both calls to 0x008cfc90 set ECX from the saved receiver, pass
   four words, and use AL (0x008c3542–0x008c355f and
   0x008c35b9–0x008c35d2). Both calls to 0x00600a50 pass five words
   that the caller pops and test all of EAX (0x008c3573–0x008c3584,
   0x008c35c9–0x008c35de).
   The remaining calls set ECX from the saved receiver. The early
   exits pass three words at 0x008c3590–0x008c3596 and
   0x008c35ea–0x008c35f0, or four words at 0x008c3607–0x008c3612
   and 0x008c3692–0x008c369d. The other calls pass one word at
   0x008c3621–0x008c3624, 0x008c3638–0x008c363b and
   0x008c3680–0x008c3683, or two words at 0x008c366d–0x008c3671. */
extern void CM_THISCALL cm_fn_004cf560(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 address);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u32 flag, u32 person, u32 force);
extern void CM_THISCALL cm_fn_008c36b0(u32 self, u32 record, u32 other, u32 reason);
extern void CM_THISCALL cm_fn_008c44e0(u32 self, u32 record, u32 other, u32 reason, u32 flag);
extern void CM_THISCALL cm_fn_008c6ae0(u32 self, u32 record);
extern void CM_THISCALL cm_fn_008c9390(u32 self, u32 record);
extern void CM_THISCALL cm_fn_008cb9a0(u32 self, u32 record, u32 date);
extern u8 CM_THISCALL cm_fn_008cfc90(u32 self, u32 record, u32 club, u32 output, u32 allow);
extern void CM_THISCALL cm_fn_008dbef0(u32 self, u32 record);

void CM_THISCALL cm_fn_008c34e0(u32 self, volatile u32 record_arg, volatile u32 mode)
{
    volatile union {
        u32 word;
        u16 halves[2];
    } *output;
    volatile struct {
        union {
            u32 word;
            u16 halves[2];
        } reason;
        u32 lookup_address;
    } scratch;
    volatile u8 *status = (volatile u8 *)&record_arg;
    u32 record = record_arg;
    u32 index = *(volatile u32 *)(record + 0x0c);
    u32 receiver = CM_GLOBAL(volatile u32, 0x00ae1050);
    u32 lookup_address = CM_GLOBAL(volatile u32, 0x00ae23bc) + index * 0x6eu;
    u32 person, clubs, first_club, second_club, eligible, reason;
    u8 result;

    output = (void *)&scratch.reason;
    scratch.lookup_address = lookup_address;
    person = cm_fn_004cf5a0(receiver, lookup_address);
    clubs = CM_GLOBAL(volatile u32, 0x00ae23b4);
    CM_GLOBAL(volatile u32, 0x00ae1080) = person;
    second_club = 0;
    if (person != 0 && (*(volatile u8 *)(person + 0x35) & 0x3fu) != 5)
        second_club = clubs + *(volatile u32 *)(person + 4) * 0x245u;
    first_club = clubs + *(volatile u32 *)(record + 8) * 0x245u;

    *status = cm_fn_008cfc90(self, record, first_club, (u32)output, 0);
    if (mode == 0 || scratch.reason.halves[0] != 9) {
        eligible = cm_fn_00600a50(first_club, 0, 1, 0, 0);
        result = *status;
        if (eligible == 0 && result == 1) {
            cm_fn_008c36b0(self, record, first_club, 0);
            return;
        }
        if (result == 2 || result == 1) {
            reason = scratch.reason.word;
            cm_fn_008c44e0(self, record, first_club, reason, 1);
            return;
        }
    }

    if (second_club != 0) {
        *status = cm_fn_008cfc90(self, record, second_club, (u32)output, 0);
        eligible = cm_fn_00600a50(second_club, 0, 1, 0, 0);
        result = *status;
        if (eligible == 0 && result == 1) {
            cm_fn_008c36b0(self, record, second_club, 0);
            return;
        }
        if (result == 2 || result == 1) {
            reason = scratch.reason.word;
            cm_fn_008c44e0(self, record, second_club, reason, 1);
            return;
        }
    }

    cm_fn_008c6ae0(self, record);
    index = *(volatile u32 *)(record + 0x0c);
    receiver = CM_GLOBAL(volatile u32, 0x00ae1050);
    cm_fn_004cf560(receiver, index);
    cm_fn_008dbef0(self, record);
    if (*(volatile u8 *)(record + 0x2f) != 0 && second_club != 0 &&
        (*(volatile u8 *)(record + 0x30) & 0x0fu) == 3) {
        lookup_address = scratch.lookup_address;
        receiver = CM_GLOBAL(volatile u32, 0x00ae1050);
        person = cm_fn_004cf5a0(receiver, lookup_address);
        if (person != 0) {
            cm_fn_008cb9a0(self, record, person + 0x2d);
            return;
        }
    }
    cm_fn_008c9390(self, record);
}
