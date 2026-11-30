#include "cmre.h"

typedef u32 (CM_CDECL *slot_46_fn)(u32, u32, u32);
typedef void (CM_CDECL *slot_42_fn)(u32, u32, u32, u32);

#define WORD_AT(addr) CM_GLOBAL(volatile u32, (addr))

/* CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Preferred-image VAs: the stack argument is read at 0x00939fc3.
   The calls at 0x00939fee and 0x00939ff7 use three and four pushed
   arguments respectively, with caller cleanup at 0x00939ffd.
   The result is loaded at 0x00939ffa and replaced at 0x0093a015
   on the copy path before the plain return at 0x0093a01f. */
u32 CM_CDECL cm_fn_00939fc0(u32 state)
{
    u32 top = WORD_AT(state + 0x20u) - 4u;
    WORD_AT(state + 0x20u) = top;
    u32 record = WORD_AT(state + 0x10u);
    u32 value = WORD_AT(top);
    top -= 4u;
    WORD_AT(state + 0x20u) = top;

    u32 first = WORD_AT(record);
    u32 index = WORD_AT(top);
    u32 offset = index * 4u;
    u32 second = WORD_AT(record + 4u);
    u32 right = WORD_AT(second + offset);
    u32 left = WORD_AT(first + offset);
    slot_46_fn compute = (slot_46_fn)WORD_AT(state + 0x46u);
    value -= compute(state, left, right);
    slot_42_fn update = (slot_42_fn)WORD_AT(state + 0x42u);
    update(state, record, index, value);

    u32 result = WORD_AT(state + 0x24u);
    if (record == result) {
        first = WORD_AT(record);
        u32 dest = WORD_AT(record + 8u);
        u32 word = WORD_AT(first + offset);
        WORD_AT(dest + offset) = word;
        second = WORD_AT(record + 4u);
        dest = WORD_AT(record + 0xcu);
        result = WORD_AT(second + offset);
        WORD_AT(dest + offset) = result;
    }
    return result;
}
