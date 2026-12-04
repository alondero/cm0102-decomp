#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define ExceptionList CM_FS(void *, 0)
#define DAT_00adadfc CM_GLOBAL(volatile u32, 0x00adadfc)
#define DAT_00ae2364 CM_GLOBAL(volatile s32, 0x00ae2364)
#define DAT_00ae23bc CM_GLOBAL(volatile u32, 0x00ae23bc)
#define DAT_00ae2a58 CM_GLOBAL(volatile u32, 0x00ae2a58)
#define DAT_00ae2c90 CM_GLOBAL(volatile u32, 0x00ae2c90)
#define DAT_00ae2c94 CM_GLOBAL(volatile u32, 0x00ae2c94)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define DAT_00b6b7c0 CM_GLOBAL(volatile u32, 0x00b6b7c0)
#define ERR_HANDLER ((void *)0x0095dc59)

extern void CM_THISCALL cm_fn_00417c10(u32 *param_1, u32 *param_2, u16 *param_3);
extern u32 CM_CDECL cm_fn_005481a0(volatile u8 *object);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern void CM_THISCALL cm_fn_0054a2d0(short *self, int value, short *output);
extern u32 CM_THISCALL cm_fn_0054c8e0(short *param_1, u32 *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0054cab0(short *param_1, u32 *param_2, u8 param_3);
extern u16 CM_THISCALL cm_fn_005acbe0(u32 self, volatile u32 first_day, volatile u32 first_year,
                                      volatile u32 last_day, volatile u32 last_year,
                                     volatile u32 club_arg, volatile u32 output_arg,
                                      volatile u32 key_arg, volatile u32 filter_arg,
                                      volatile u32 side_arg);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d080(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_00729600(u32 self, s32 index, u32 buffer);
extern u32 CM_THISCALL cm_fn_008afa40(u32 self, volatile u32 person_arg, volatile u32 club_arg,
                                     volatile u32 score_arg, volatile u32 mask_arg);
extern u32 CM_THISCALL cm_fn_008afd90(u32 self);
extern void CM_THISCALL cm_fn_008aff00(u8 *self, u16 *first, u16 *second, u16 *third);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern unsigned long long CM_CDECL cm_fn_00945333(u32 base, u32 count, u32 width, u32 compare);
extern unsigned long long cm_fn_00945667(u32 arg8, u32 argC);
extern void CM_STDCALL cm_fn_009462bb(u32 base, u32 width, int count, u32 destroy);
extern void CM_STDCALL cm_fn_009463af(u32 base, u32 width, int count, u32 construct, u32 destroy);

typedef struct {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} SEH_FRAME;

void CM_STDCALL cm_fn_00769c70(volatile u32 key, volatile u32 award)
{
    SEH_FRAME frame;
    volatile u8 scratch[0x102c];
    u32 obj, target, first, second, match_index;
    u32 buffer = 0;
    u32 count = 0;
    u32 capacity = 0;
    u32 final_count = 0;
    u32 ret;
    u16 hw;
    s16 day;
    u8 next_side;

#define SB(o) scratch[(o)]
#define SW(o) (*(volatile u16 *)(scratch + (o)))
#define SD(o) (*(volatile u32 *)(scratch + (o)))
#define STATE (*(volatile u8 *)&frame.state)

    frame.state = 0xffffffffu;
    first = (u32)ExceptionList;
    frame.handler = (u32)ERR_HANDLER;
    frame.prev = first;
    ExceptionList = (void *)&frame;

    cm_fn_0054c8e0((short *)0x00ae2c90, (u32 *)(scratch + 0x30), 100);
    first = DAT_00ae2c90;
    second = DAT_00ae2c94;
    SD(0x18) = first;
    frame.state = 0;
    SD(0x1c) = second;
    STATE = 1;
    cm_fn_0054a110((u16 *)(scratch + 0x60));
    STATE = 2;
    cm_fn_0054a110((u16 *)(scratch + 0x58));
    STATE = 3;
    cm_fn_0054a110((u16 *)(scratch + 0x50));
    STATE = 4;
    cm_fn_0068d020((u32)(scratch + 0x38));

    STATE = 5;
    SD(0x14) = 0;
    SD(0x28) = 0;
    cm_fn_009463af((u32)(scratch + 0x3cf), 0x625, 2, 0x453c30, 0x453c10);

    target = award;
    hw = SW(0x32);
    STATE = 6;
    second = *(volatile u16 *)(target + 0x1f);
    if (hw <= second) {
        if (hw == second) {
            day = (s16)SW(0x30);
            if (day >= *(volatile s16 *)(target + 0x1d)) {
                goto label_prepare_limit;
            }
        }
        cm_fn_00417c10((u32 *)(scratch + 0x30), (u32 *)(scratch + 0x48),
                       (u16 *)(target + 0x1d));
    }

label_prepare_limit:
    cm_fn_0054a2d0((short *)(scratch + 0x18), 0, (short *)(scratch + 0x18));

label_loop_cond:
    hw = SW(0x32);
    second = SD(0x1a);
    if (hw > (u16)second) {
        goto label_final;
    }
    if (hw == (u16)second) {
        day = (s16)SW(0x30);
        if (day >= (s16)SW(0x18)) {
            goto label_final;
        }
    }
    {
        u32 first_day, first_year, last_day, last_year, list, match_key;
        ret = cm_fn_0054c8e0((short *)(scratch + 0x18), (u32 *)(scratch + 0x68), 3);
        STATE = 8;
        cm_fn_00417c10((u32 *)(scratch + 0x60), (u32 *)(scratch + 0x90), (u16 *)(u32)ret);
        match_key = key;
        last_year = SD(0x1a);
        last_day = SD(0x18);
        first_year = SD(0x62);
        first_day = SD(0x60);
        list = DAT_00ae2a58;
        STATE = 6;
        if (cm_fn_005acbe0(list, first_day, first_year, last_day,
                            last_year, (u32)-1, (u32)(scratch + 0x38), match_key,
                            (u32)-2, (u32)-1) <= 1) {
            goto label_advance;
        }
        SD(0x42) = SD(0x3a);
        SD(0x24) = 0;
        ret = cm_fn_0068d1b0((u32)(scratch + 0x38));
        SD(0x20) = ret;
        if (ret == 0) {
            goto label_after_list_count;
        }
        obj = ret;
    }

label_obj_loop:
    match_index = *(volatile u32 *)(obj + 8);
    if (match_index == (u32)-1) {
        goto label_reset_count;
    }
    if (cm_fn_00729600(DAT_00b6b7c0, (s32)match_index,
                        (u32)(scratch + 0x2b0)) == 0) {
        goto label_reset_count;
    }
    if (SD(0x24) == 0) {
        second = *(volatile u16 *)(obj + 0x28);
        first = *(volatile u16 *)(obj + 0x2a);
        ret = (u32)cm_fn_00549ef0((void *)(scratch + 0x78), first, second);
        STATE = 9;
        cm_fn_00417c10((u32 *)(scratch + 0x58), (u32 *)(scratch + 0xa8), (u16 *)ret);
        STATE = 6;
        cm_fn_00417c10((u32 *)(scratch + 0x50), (u32 *)(scratch + 0x88),
                        (u16 *)(scratch + 0x58));
    }
    first = *(volatile u16 *)(obj + 0x2a);
    if (first != (u32)(s16)SW(0x50)) {
        second = *(volatile u16 *)(obj + 0x28);
        ret = (u32)cm_fn_00549ef0((void *)(scratch + 0xa8), first, second);
        STATE = 10;
        cm_fn_00417c10((u32 *)(scratch + 0x50), (u32 *)(scratch + 0x98), (u16 *)ret);
        STATE = 6;
    }
    SB(0x13) = 0;
    do {
        u32 de = (u32)(s8)SB(0x13) * 0x625;
        volatile u8 *row;
        u32 offset;
        u8 slot;
        count = SD(0x14);
        capacity = SD(0x28);
        SD(0x48) = de;
        row = scratch + 0x440 + de;
        offset = count * 11;
        SD(0x2c) = capacity * 11;
        for (slot = 0; slot < 20; ++slot, row += 0x49) {
            u32 index;
            if (slot > 10 && row[0x32] == 0xff) {
                goto label_skip_row;
            }
            index = *(volatile u32 *)row;
            if (index == (u32)-1 ||
                *(volatile u32 *)(row + 4) == (u32)-1 ||
                (s32)index > DAT_00ae2364) {
                goto label_skip_row;
            }
            if (count == capacity) {
                u32 bytes = SD(0x2c) + 0x898;
                capacity += 200;
                SD(0x28) = capacity;
                SD(0x2c) = bytes;
                if (buffer == 0) {
                    buffer = (u32)cm_fn_00944e46(bytes);
                } else {
                    buffer = (u32)cm_fn_00945667(buffer, bytes);
                }
                if (buffer == 0) {
                    goto label_error;
                }
            }
            {
                u32 out = buffer + offset;
                u8 side = SB(0x13);
                *(volatile u32 *)out = *(volatile u32 *)row;
                obj = SD(0x20);
                *(volatile u32 *)(out + 4) = *(volatile u32 *)(obj + (side ? 0x20 : 0x1c));
                *(volatile u8 *)(out + 8) = row[0x35];
                if (slot < 11) {
                    u32 side_offset = SD(0x48);
                    *(volatile u16 *)(out + 9) = SW(0x404 + side_offset + (u32)slot * 2);
                } else {
                    u32 base;
                    index = *(volatile u32 *)row;
                    base = DAT_00ae23bc + index * 0x6e;
                    if (*(volatile u32 *)(base + 0x61) == 0) {
                        *(volatile u16 *)(out + 9) = 0;
                    } else {
                        *(volatile u16 *)(out + 9) =
                            (u16)cm_fn_005481a0((volatile u8 *)base);
                    }
                }
            }
            count = SD(0x14);
            capacity = SD(0x28);
            ++count;
            offset += 11;
            SD(0x14) = count;
        label_skip_row:
            ;
        }
        next_side = SB(0x13) + 1;
        SB(0x13) = next_side;
    } while ((s8)next_side < 2);
    SD(0x24)++;
    ret = cm_fn_0068d1b0((u32)(scratch + 0x38));
    SD(0x20) = ret;
    if (ret != 0) {
        obj = SD(0x20);
        goto label_obj_loop;
    }
    final_count = SD(0x14);

label_after_list_count:
    if ((s32)final_count > 20) {
        goto label_final_init;
    }
    goto label_reload_advance;
label_reset_count:
    SD(0x14) = 0;
    final_count = SD(0x14);
label_reload_advance:
    target = award;
label_advance:
    cm_fn_0068d080((u32)(scratch + 0x38));
    ret = cm_fn_0054cab0((short *)(scratch + 0x18), (u32 *)(scratch + 0x70), 1);
    STATE = 7;
    cm_fn_00417c10((u32 *)(scratch + 0x18), (u32 *)(scratch + 0x80), (u16 *)(u32)ret);
    STATE = 6;
    goto label_loop_cond;

label_final_init:
    target = award;

label_final:
    if (final_count != 0) {
        goto label_final_body;
    }
    goto label_cleanup;

label_final_body:
    cm_fn_00945333(buffer, final_count, 11, 0x76a460);
    ret = cm_fn_008afd90(target);
    {
        u8 cl = 3;
        u32 table = DAT_00adadfc;
        if (table != 0) {
            volatile u32 *ptr = (volatile u32 *)*(volatile u32 *)(target + 9);
            if (ptr != NULL) {
                u32 ix = *ptr;
                if (*(volatile u32 *)(table + ix * 4) != 0) {
                    cl = *(volatile u8 *)(*(volatile u32 *)(table + ix * 4) + 0x49);
                }
            }
        }
        *(volatile u8 *)(target + 0x253) = cl;
    }
    if ((s32)final_count > 0) {
        u32 entry = buffer + 8;
        do {
            union { float value; u32 bits; } score;
            u32 mask = (ret & 0xffff0000u) | *(volatile u16 *)(entry + 1);
            u32 points = *(volatile u8 *)entry;
            u32 club = *(volatile u32 *)(entry - 4);
            u32 player = *(volatile u32 *)(entry - 8);
            SD(0x48) = points;
            score.value = (float)(s32)SD(0x48);
            player = DAT_00ae23bc + player * 0x6e;
            ret = cm_fn_008afa40(target, player, club, score.bits, mask);
            entry += 11;
        } while (--final_count != 0);
    }
    cm_fn_008aff00((u8 *)target, (u16 *)(scratch + 0x58), (u16 *)(scratch + 0x50),
                    (u16 *)(scratch + 0x18));
    if (buffer != 0) {
        cm_fn_009452ca(buffer);
    }
    goto label_cleanup;

label_error:
    cm_fn_00944cff(0xa5b26c, 0, 0, (void *)(scratch + 0x1b0), (void *)(scratch + 0xb0));
    cm_fn_00944c9f(0xae24d0, 0x9870e8, (u32)cm_fn_0090d130(),
                   (u32)(scratch + 0x1b0), (u32)(scratch + 0xb0), 0x7a8);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    DAT_00b67a34 = 0;

label_cleanup:
    STATE = 5;
    cm_fn_009462bb((u32)(scratch + 0x3cf), 0x625, 2, 0x453c10);
    STATE = 4;
    cm_fn_0068d040((u32)(scratch + 0x38));
    ExceptionList = (void *)frame.prev;
}
