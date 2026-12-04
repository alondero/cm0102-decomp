#include "cmre.h"

extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 record);
extern void CM_THISCALL cm_fn_0077bbe0(void *self, u32 code, u32 flags);
extern void CM_THISCALL cm_fn_00785790(void *self, u32 slot, u32 value);
extern void CM_THISCALL cm_fn_007861e0(u32 self, void *message, u32 target);

typedef struct __attribute__((packed, may_alias)) {
    u32 value;
} Word008db8a0;

static u32 load_word(u32 address)
{
    return ((const volatile Word008db8a0 *)address)->value;
}

static u32 lookup_record(u32 record)
{
    u32 receiver = CM_GLOBAL(volatile u32, 0x00ae1050);
    u32 result = cm_fn_004cf5a0(receiver, record);
    CM_GLOBAL(volatile u32, 0x00ae1080) = result;
    return result;
}

static u32 indexed_address(u32 index)
{
    return CM_GLOBAL(volatile u32, 0x00ae23b4) + index * 0x245u;
}

static u32 lookup_address(u32 result)
{
    return result ? indexed_address(load_word(result + 4u)) : 0u;
}

void CM_STDCALL cm_fn_008db8a0(u32 input, volatile u32 value_arg,
                             volatile u32 byte_arg, volatile u32 skip_arg)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    u32 message[0xe0 / sizeof(u32)];
    u32 prev = CM_FS(u32, 0);
    u32 skip;

    frame.state = 0xffffffffu;
    frame.handler = 0x0096451bu;
    frame.prev = prev;
    skip = skip_arg;
    CM_FS(u32, 0) = (u32)&frame;

    if (skip == 0u) {
        u32 index = load_word(input);
        u32 receiver = CM_GLOBAL(volatile u32, 0x00ae1050);
        u32 record = CM_GLOBAL(volatile u32, 0x00ae23bc) + index * 0x6eu;
        u32 result = cm_fn_004cf5a0(receiver, record);
        CM_GLOBAL(volatile u32, 0x00ae1080) = result;

        if (lookup_address(result) != 0u) {
            u32 value;
            u32 target;

            cm_fn_0077bbe0(message, 0xfa6u, 0u);
            value = load_word(record);
            frame.state = 0u;
            cm_fn_00785790(message, 0u, value);
            cm_fn_00785790(message, 1u, load_word(load_word(record + 4u) + 0x33u));
            cm_fn_00785790(message, 2u, load_word(load_word(record + 8u) + 0x33u));
            cm_fn_00785790(message, 3u, load_word(load_word(record + 12u) + 0x33u));
            cm_fn_00785790(message, 4u, load_word(input + 4u));
            cm_fn_00785790(message, 5u, value_arg);
            cm_fn_00785790(message, 6u, load_word(input + 9u));
            cm_fn_00785790(message, 7u, (u32)(s32)*(const volatile s8 *)&byte_arg);

            target = lookup_address(lookup_record(record));
            cm_fn_00785790(message, 8u, load_word(target));

            target = indexed_address(load_word(input + 9u));
            receiver = CM_GLOBAL(volatile u32, 0x00b7431c);
            cm_fn_007861e0(receiver, message, target);

            target = lookup_address(lookup_record(record));
            receiver = CM_GLOBAL(volatile u32, 0x00b7431c);
            cm_fn_007861e0(receiver, message, target);
        }
    }

    CM_FS(u32, 0) = frame.prev;
}
