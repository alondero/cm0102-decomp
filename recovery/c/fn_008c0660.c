/* fn_008c0660.c -- plain-C translation of the CM 01/02 3.9.68 routine at
   preferred-image VA 0x008c0660 (image base 0x00400000; pinned binary
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Convention.  The routine is a thiscall member: it reads ECX before
   writing it and keeps that value in a frame register, so ECX is the
   manager object.  It pops eight bytes on return, so the first stack slot
   is one pointer argument and the second stack slot is one 32-bit flag.
   The first stack slot is read as a pointer to the record pointer; the
   record itself is reloaded from that slot after every call that could
   change it, exactly as the original does.

   Boundaries kept open, with the evidence for each:

   1. The second stack slot is also an output slot: the original stores a
      computed record pointer into that caller-owned home and reloads the
      same home later.  A by-value parameter cannot alias the caller's home
      in plain C, so the computed pointer is kept in a local here and the
      reload is served from that local.  The semantic gate compares neither
      the caller's frame nor the callee's frame (the two sides save the
      registers in different order), and in every compared case the original
      never reaches that store, so no evidence distinguishes the two forms.

   2. In every compared case the original faults inside its first callee,
      cm_fn_004cc930, because the modelled global at 0x00ae1050 is not an
      object pointer.  This translation reaches the same place the same way:
      it reads the same flag and the same record pointer, performs the same
      byte store on the record and calls cm_fn_004cc930 with the same
      receiver and the same argument, so the original and this source fault
      at the same address with the same register and memory state.  The
      instructions after that first call are transcribed from the pinned
      listing rather than differentially validated, because the current
      input model cannot carry the original past that call.

   Field offsets and global addresses below are taken from the pinned
   listing.  The names are descriptive only and carry no meaning of their
   own; unknown state stays unnamed. */
#include "cmre.h"

extern u32 CM_THISCALL cm_fn_004cc930(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0084aeb0(u32 self, u32 source, u32 target);
extern u32 CM_THISCALL cm_fn_008c6220(u32 self, volatile u32 record_argument, volatile s8 day_argument, volatile u8 tick_argument);
extern u32 CM_THISCALL cm_fn_008d76d0(u32 self, u32 item);
extern void CM_THISCALL cm_fn_008d8310(u32 self, u32 record, u32 option);

#define GLOBAL_MANAGER CM_GLOBAL(u32, 0x00ae1050)
#define GLOBAL_HELD    CM_GLOBAL(u32, 0x00ae1080)
#define GLOBAL_BASE_A  CM_GLOBAL(u32, 0x00ae23b4)
#define GLOBAL_BASE_B  CM_GLOBAL(u32, 0x00ae23bc)

void CM_THISCALL cm_fn_008c0660(u32 self, u32 *arg1, u32 flag)
{
    u32 record;
    u32 picked;
    u32 held;
    u32 base_a;
    u32 out_record;
    u32 entry;
    u32 index;
    u32 link;
    u32 list;
    u32 holder;
    u32 element;
    u32 table;
    u8 state;

    /* The second stack slot is read as a flag before anything else; a
       non-zero flag marks the record as pending. */
    if (flag != 0) {
        *(u8 *)(*arg1 + 0x2d) = 1;
    }

    /* Ask the manager for the record's opponent, then record the state the
       original records after that call. */
    picked = cm_fn_004cc930(GLOBAL_MANAGER, *arg1);
    *(u8 *)(*arg1 + 0x2c) = 8;
    cm_fn_008d76d0(self, *arg1);
    if (picked == 0) {
        return;
    }

    /* Queue the record and move it to the waiting state. */
    cm_fn_008d8310(self, *arg1, 0);
    *(u8 *)(*arg1 + 0x2c) = 0x0f;
    *(u8 *)(*arg1 + 0x2e) = 3;

    /* The record pointer is loaded once here and kept for the first walk. */
    record = *arg1;
    index = *(u32 *)(record + 0x0c);
    entry = GLOBAL_BASE_B + index * 110u;

    /* Look the opponent up; the result is published in a global. */
    held = cm_fn_004cf5a0(GLOBAL_MANAGER, entry);
    base_a = GLOBAL_BASE_A;
    GLOBAL_HELD = held;

    /* The computed opponent pointer is published in the caller's second
       stack slot and read back from there after the first table update. */
    if (held != 0) {
        u32 value = *(u32 *)(held + 4);
        out_record = (value + base_a) + (value * 145u) * 4u;
    } else {
        out_record = 0;
    }

    /* First table update: the record's own index against the second base. */
    index = *(u32 *)(record + 0x08);
    element = (base_a + index) + (index * 145u) * 4u;
    table = *(u32 *)(self + 0x856);
    cm_fn_0084aeb0(table, element, entry);

    /* First walk: over the list held by the record's +0x04 field. */
    list = *(u32 *)(record + 0x04);
    if (list != 0) {
        *(u32 *)(list + 0x0a) = *(u32 *)(list + 2);
        link = cm_fn_0068d1b0(*(u32 *)(record + 0x04));
        while (link != 0) {
            u32 target;
            u32 source;
            index = *(u32 *)link;
            target = GLOBAL_BASE_B + index * 110u;
            source = out_record;
            table = *(u32 *)(self + 0x856);
            cm_fn_0084aeb0(table, source, target);
            link = cm_fn_0068d1b0(*(u32 *)(record + 0x04));
        }
    }

    /* Tick the record forward. */
    cm_fn_008c6220(self, *arg1, 10, 0);

    /* The record's state byte decides whether the walk below may run. */
    record = *arg1;
    state = *(u8 *)(record + 0x2c);
    if (state == 0x02 || state == 0x03 || state == 0x14 || state == 0x10 || state == 0x04) {
        /* allowed state */
    } else if (state == 0x0f) {
        if (*(u8 *)(record + 0x2e) < 3) {
            return;
        }
    } else {
        return;
    }

    /* Second walk: over the list held by the record's own +0x00 field; every
       member of the manager's table has to be in an allowed state too. */
    holder = *(u32 *)(record + 0x00);
    if (holder != 0) {
        *(u32 *)(holder + 0x0a) = *(u32 *)(holder + 2);
        link = cm_fn_0068d1b0(*(u32 *)(record + 0x00));
        while (link != 0) {
            u32 array;
            index = *(u32 *)link;
            array = *(u32 *)self;
            element = *(u32 *)(array + index * 4u);
            state = *(u8 *)(element + 0x2c);
            if (state == 0x02 || state == 0x03 || state == 0x14 || state == 0x10 || state == 0x04) {
                /* allowed state */
            } else if (state == 0x0f) {
                if (*(u8 *)(element + 0x2e) < 3) {
                    return;
                }
            } else {
                return;
            }
            link = cm_fn_0068d1b0(*(u32 *)(record + 0x00));
        }
    }

    /* Last: clear one bit of the per-index flag byte of the record. */
    index = *(u32 *)(record + 0x0c);
    {
        u8 *slot = (u8 *)(*(u32 *)(self + 0x86e) + index * 8u);
        u8 value = *slot;
        if (value & 1u) {
            *slot = (u8)(value & 0xfeu);
        }
    }
}
