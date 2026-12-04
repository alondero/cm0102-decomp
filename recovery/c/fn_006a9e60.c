#include "cmre.h"

/* Preferred-image VA 0x006a9e60, image base 0x00400000; CM0102 3.9.68
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   ECX is the outer receiver and two stack words are the club and mode. */

#define G32(va) CM_GLOBAL(volatile u32, (va))
#define G16(va) CM_GLOBAL(volatile u16, (va))
#define M8(a)   (*(volatile u8 *)(u32)(a))
#define MS8(a)  (*(volatile s8 *)(u32)(a))
#define M16(a)  (*(volatile u16 *)(u32)(a))
#define MS16(a) (*(volatile s16 *)(u32)(a))
#define M32(a)  (*(volatile u32 *)(u32)(a))
#define L8(o)   (*(volatile u8 *)(loc + (o)))
#define LS8(o)  (*(volatile s8 *)(loc + (o)))
#define L16(o)  (*(volatile u16 *)(loc + (o)))
#define LS16(o) (*(volatile s16 *)(loc + (o)))
#define L32(o)  (*(volatile u32 *)(loc + (o)))
#define LA(o)   ((u32)(loc + (o)))

/* Scratch offsets below are relative to the bytes reserved by the original
   frame after its SEH link.  They keep the date objects and temporary buffers
   adjacent at the original offsets. */
#define L_TIER        0x02u
#define L_COUNT2      0x03u
#define L_OBJ         0x04u
#define L_OBJ_P2      0x06u
#define L_OBJ_P6      0x0au
#define L_OBJ_P10     0x0eu
#define L_LOOPPTR     0x14u
#define L_RECORD      0x18u
#define L_COUNT1      0x1cu
#define L_COUNTER     0x20u
#define L_DATEOBJ     0x24u
#define L_C770_B      0x2cu
#define L_CAB0_B      0x34u
#define L_C770_A      0x3cu
#define L_ASSIGN_TMP  0x44u
#define L_DATE_549EF0 0x4cu
#define L_CAB0_A      0x54u
#define L_COPY        0x5cu
#define L_MSG         0xacu
#define L_ARRAY       0x2abu
#define LOC_SIZE      0xf08u

extern void CM_THISCALL cm_fn_00417c10(u32 self, u32 out, u32 source);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_CDECL cm_fn_00539c60(volatile u32 argument);
extern u32 CM_CDECL cm_fn_0053a1b0(volatile u32 input_arg);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 CM_THISCALL cm_fn_0054c770(u32 self, u32 out, u32 weeks);
extern u32 CM_THISCALL cm_fn_0054cab0(u32 self, u32 out, u32 weeks);
extern u32 CM_THISCALL cm_fn_00599850(u32 self, u32 value);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern u8 CM_THISCALL cm_fn_005aa680(u32 self, u32 fixture, u32 arg2);
extern u32 CM_THISCALL cm_fn_005ab510(u32 self, u32 fixture);
extern u32 CM_THISCALL cm_fn_005abc30(u32 self, u32 record);
extern u32 CM_THISCALL cm_fn_005acbe0(u32 self, volatile u32 first_day,
    volatile u32 first_year, volatile u16 last_day, volatile u16 last_year,
    volatile u32 club_arg, volatile u32 output_arg, volatile u32 key_arg,
    volatile u8 filter_arg, volatile u8 side_arg);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag,
    u32 person, u32 force);
extern u8 CM_THISCALL cm_fn_0062c400(u32 self, u32 person);
extern u8 CM_CDECL cm_fn_00669360(u32 club);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1d0(u32 self);
extern void CM_THISCALL cm_fn_0069aba0(u32 self, u32 club, u32 arg2);
extern void CM_STDCALL cm_fn_006aa7d0(volatile u8 *record, u32 argument,
    s8 byte_argument);
extern void CM_STDCALL cm_fn_006aaa90(volatile u32 *object, s8 arg2, s8 arg3,
    s8 arg4);
extern void CM_STDCALL cm_fn_00758de0(volatile u8 *first, volatile u8 *second,
    s8 arg3, s8 arg4, s16 arg5, s8 arg6);
extern u32 CM_THISCALL cm_fn_007757d0(u32 self, volatile u32 person_argument,
    volatile u32 date_argument, volatile u32 club_filter_argument,
    volatile u32 text_argument, volatile u32 match_argument);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *self, u32 arg1,
    u32 arg2);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *self_arg,
    u32 index_arg, u32 value_arg);
extern unsigned long long CM_THISCALL cm_fn_007863f0(void *self, u32 arg1,
    u32 arg2);
extern void CM_THISCALL cm_fn_0079d190(u32 self, u32 arg1);
extern u32 CM_THISCALL cm_fn_0079d3b0(u32 self, u32 argument);
extern float CM_THISCALL cm_fn_0079d3e0(u32 self, u32 key);
extern unsigned long long CM_CDECL __attribute__((regparm(2)))
cm_fn_0090cfc0(u32 entry_eax, u32 entry_edx, u32 bound);
extern void CM_STDCALL cm_fn_009462bb(u32 buffer, u32 size, int count,
    void *finalizer);
extern void CM_STDCALL cm_fn_009463af(u32 buffer, u32 size, int count,
    u32 constructor, void *finalizer);

void CM_THISCALL cm_fn_006a9e60(u32 self, u32 club, u32 mode)
{
    volatile struct { u32 prev; u32 handler; u32 state; } frame;
    u8 loc[LOC_SIZE];
    u32 idx, base, cell, tier_source, tier, tmp, result;
    u32 recbase, recaddr, person_base, person, who, value, rec, source_rec;
    u32 ret1, ret2, first_word, second_word, rng, count;
    u32 p1, p2, old_club_field, new_club_field;
    s8 cell_value;
    long double float_value;

    frame.state = 0xffffffffu;
    frame.handler = 0x0095cfb8u;
    frame.prev = (u32)CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    L8(L_TIER) = 2;
    cm_fn_009463af(LA(L_ARRAY), 0x625u, 2, 0x00453c30u,
                   (void *)0x00453c10u);
    frame.state = 0;
    L8(L_COUNT1) = 0;
    L8(L_COUNT2) = 0;
    (void)cm_fn_0068d020(LA(L_OBJ));
    *(volatile u8 *)&frame.state = 1;
    cm_fn_0054a110((u16 *)(loc + L_DATEOBJ));
    *(volatile u8 *)&frame.state = 2;

    if (club == 0) goto out;
    if (M32(club + 0x57u) == 0) goto out;
    tmp = M32(club + 0xcfu);
    if (tmp == 0) goto out;
    if (M32(tmp + 0x69u) == 0) goto out;
    if (cm_fn_0053b900((u32 *)club) != 0) goto cleanup_object;

    idx = M32(club);
    base = M32(self);
    cell = base + idx * 0x49u;
    M8(cell) = (u8)(M8(cell) + 1u);

    tier = L8(L_TIER);
    tier_source = (u32)(s32)MS16(club + 0x80u);
    if ((s32)tier_source > 0xcb2) {
        tier = 3; L8(L_TIER) = 3;
    } else if ((s32)tier_source > 0x1482) {
        tier = 4; L8(L_TIER) = 4;
    } else if ((s32)tier_source > 0x1e46) {
        tier = 7; L8(L_TIER) = 7;
    }

    if ((u8)mode == 1) {
        cell_value = MS8(cell);
        if (cell_value == (s8)tier &&
            MS8(M32(0x00ae2d14u) + idx * 6u + 4u) < -1) {
            cm_fn_00758de0((volatile u8 *)club,
                (volatile u8 *)M32(club + 0xcfu), 4, -1, -1, -1);
            goto cleanup_object;
        }
        if (cell_value <= (s8)tier) goto shared_assessment;
        result = cm_fn_00600a50(club, 0, 1, 0, 0);
        if (result == 0) {
            if (MS8(cell) != (s8)((s8)L8(L_TIER) + 1))
                goto shared_assessment;
        }
        rng = (u32)cm_fn_0090cfc0(result, 0, 3);
        cm_fn_00758de0((volatile u8 *)club,
            (volatile u8 *)M32(club + 0xcfu), 5, -1, -1, (s8)(rng + 1u));
        result = cm_fn_005a0590(G32(0x00ae2a38u), club);
        if (result != 0)
            (void)cm_fn_00599850(result, 0x61a8u);

        value = 250u;
        if (MS8(M32(0x00ae2d14u) + idx * 6u + 4u) < 0)
            value = (u32)((s32)(s8)L8(L_TIER) * 250 - (s32)MS8(cell));
        recaddr = M32(M32(0x00b67a44u)) + idx * 0x49u + 6u;
        M16(recaddr) = (u16)(M16(recaddr) + (u16)value);
        recaddr = M32(M32(0x00b67a44u)) + M32(club) * 0x49u + 6u;
        if ((s16)M16(recaddr) < 1)
            M16(recaddr) = 1;
        else if ((s16)M16(recaddr) > 10000)
            M16(recaddr) = 10000;
        cm_fn_0069aba0(G32(0x00b67a44u), club, 0);
        goto cleanup_object;
    }

shared_assessment:
    idx = M32(club);
    base = M32(self);
    cell = base + idx * 0x49u;
    cell_value = MS8(cell);
    tier = L8(L_TIER);
    if (cell_value == (s8)tier && (u8)mode != 5) {
        cm_fn_006aaa90((volatile u32 *)club, (s8)mode, 3, 0);
        goto cleanup_object;
    }
    if (cell_value > (s8)tier && (u8)mode != 5) {
        cm_fn_006aaa90((volatile u32 *)club, (s8)mode, 5, 0);
        recaddr = base + M32(club) * 0x49u + 6u;
        M16(recaddr) = (u16)(M16(recaddr) - 100u);
        goto cleanup_object;
    }

    result = cm_fn_00600a50(club, 0, 1, 0, 0);
    if (result == 0) goto cleanup_object;
    if ((s8)mode == 1) goto mode_one;
    if ((s8)mode != 2) goto cleanup_object;

    /* Mode two: add eight weeks twice, then search the resulting fixture list. */
    tier = (u8)cm_fn_00669360(club);
    L8(L_TIER) = (u8)tier;
    ret1 = cm_fn_0054c770(0x00ae2c90u, LA(L_C770_A), 8);
    first_word = M16(ret1 + 2u);
    *(volatile u8 *)&frame.state = 6;
    ret2 = cm_fn_0054c770(0x00ae2c90u, LA(L_C770_B), 8);
    second_word = M16(ret2);
    *(volatile u8 *)&frame.state = 7;
    cm_fn_005acbe0(G32(0x00ae2a58u),
        (ret2 & 0xffff0000u) | G16(0x00ae2c90u),
        (LA(L_OBJ) & 0xffff0000u) | G16(0x00ae2c92u),
        (u16)((ret2 & 0xffff0000u) | second_word),
        (u16)((base & 0xffff0000u) | first_word),
        idx, LA(L_OBJ), 0xffffffffu, (u8)0xfeu, 1);
    tmp = L16(L_OBJ);
    *(volatile u8 *)&frame.state = 2;
    if ((u16)tmp == 0) goto cleanup_object;
    L32(L_OBJ_P10) = L32(L_OBJ_P2);

    rec = cm_fn_0068d1b0(LA(L_OBJ));
    L32(L_RECORD) = rec;
    if (rec == 0) goto cleanup_object;
    for (;;) {
        u32 day = M16(rec + 0x2au);
        u32 current_day = (u32)(s32)(s16)G16(0x00ae2c90u);
        int same_date = (day == current_day) &&
                        (M16(rec + 0x28u) == G16(0x00ae2c92u));
        if (!same_date && M8(rec + 0x43u) == 0xffu) break;
        rec = cm_fn_0068d1b0(LA(L_OBJ));
        if (rec == 0) {
            L32(L_RECORD) = 0;
            goto cleanup_object;
        }
    }
    L32(L_RECORD) = rec;

    {
        unsigned long long pair;
        pair = cm_fn_00549ef0(loc + L_DATE_549EF0,
                              (u32)M16(rec + 0x2au),
                              (u32)M16(rec + 0x28u));
        cm_fn_00417c10(LA(L_DATEOBJ), LA(L_ASSIGN_TMP), (u32)pair);
    }

    for (count = 0; count < 50; count++) {
        person = M32(club + 0xd7u + count * 4u);
        if (person != 0) {
            result = cm_fn_007757d0(G32(0x00b74318u), person,
                LA(L_DATEOBJ), club, 0x00de1f64u, 0);
            if (result != 0)
                L8(L_COUNT1) = (u8)(L8(L_COUNT1) + 1u);
        }
    }

    L32(L_LOOPPTR) = club + 0xd7u;
    L32(L_COUNTER) = 50;
    while (L32(L_COUNTER) != 0) {
        person = M32(L32(L_LOOPPTR));
        if (person != 0) {
            who = cm_fn_004cf5a0(G32(0x00ae1050u), person);
            if (who != 0 && MS8(who + 0x3du) > 0x14 &&
                cm_fn_0062c400(G32(0x00b63d28u), person) == 2)
                L8(L_COUNT2) = (u8)(L8(L_COUNT2) + 1u);
        }
        L32(L_LOOPPTR) = L32(L_LOOPPTR) + 4u;
        L32(L_COUNTER) = L32(L_COUNTER) - 1u;
    }

    if (M32(rec + 0x14u) != M32(club + 0x57u)) {
        cm_fn_006aaa90((volatile u32 *)club, (s8)mode, 6, 0);
        goto cleanup_object;
    }

    if ((s8)L8(L_TIER) >= 0 && (s8)L8(L_TIER) < 0x23) {
        s32 table_offset = (s32)(s8)L8(L_TIER) * 72;
        s16 table_day = MS16(0x00b63d99u + (u32)table_offset);
        s16 table_year = MS16(0x00b63d9bu + (u32)table_offset);
        if (table_day > 0x3c) {
            if (table_year == (s16)G16(0x00ae2c92u) &&
                (s32)table_day - 0x3c < (s32)(s16)G16(0x00ae2c90u)) {
                cm_fn_006aaa90((volatile u32 *)club, (s8)mode, 6, 0);
                goto cleanup_object;
            }
        } else {
            if (table_year == (s16)G16(0x00ae2c92u) &&
                (s16)G16(0x00ae2c90u) > 0x154) {
                cm_fn_006aaa90((volatile u32 *)club, (s8)mode, 6, 0);
                goto cleanup_object;
            }
        }
    }

    if (LS8(L_COUNT1) <= 2) {
        if (LS8(L_COUNT1) <= 1 && LS8(L_COUNT2) <= 4)
            goto reject_mode_two;
        rng = (u32)cm_fn_0090cfc0((u32)(u8)L8(L_COUNT1),
                                  (u32)(s16)G16(0x00ae2c90u), 0x4e2u);
        if ((s16)M16(club + 0x80u) <= (s16)(u16)(rng + 0x128eu))
            goto reject_mode_two;
    }

    source_rec = L32(L_RECORD);
    for (count = 0; count < 19; count++)
        L32(L_COPY + count * 4u) = M32(source_rec + count * 4u);
    L16(L_COPY + 76u) = M16(source_rec + 76u);
    L8(L_COPY + 78u) = M8(source_rec + 78u);
    (void)cm_fn_005abc30(G32(0x00ae2a58u), source_rec);
    cm_fn_006aaa90((volatile u32 *)club, (s8)mode, 0, 0);
    (void)cm_fn_005ab510(G32(0x00ae2a58u), LA(L_COPY));
    (void)cm_fn_005aa680(G32(0x00ae2a58u), LA(L_COPY), 1);
    cm_fn_006aa7d0((volatile u8 *)source_rec, M32(club), (s8)L8(L_COUNT1));
    goto cleanup_object;

reject_mode_two:
    cm_fn_006aaa90((volatile u32 *)club, (s8)mode, 1, 0);
    goto cleanup_object;

mode_one:
    /* Mode one: subtract eight weeks twice, then use the reverse iterator. */
    L16(L_COUNTER) = G16(0x00ae2c92u);
    ret1 = cm_fn_0054cab0(0x00ae2c90u, LA(L_CAB0_A), 8);
    first_word = M16(ret1 + 2u);
    *(volatile u8 *)&frame.state = 3;
    ret2 = cm_fn_0054cab0(0x00ae2c90u, LA(L_CAB0_B), 8);
    second_word = M16(ret2);
    *(volatile u8 *)&frame.state = 4;
    cm_fn_005acbe0(G32(0x00ae2a58u),
        (ret2 & 0xffff0000u) | second_word,
        (base & 0xffff0000u) | first_word,
        (u16)((idx & 0xffff0000u) | G16(0x00ae2c90u)),
        (u16)L32(L_COUNTER),
        idx, LA(L_OBJ), 0xffffffffu, (u8)0xfeu, 1);
    tmp = L16(L_OBJ);
    *(volatile u8 *)&frame.state = 2;
    if ((u16)tmp == 0) goto cleanup_object;
    L32(L_OBJ_P10) = L32(L_OBJ_P6);

    rec = cm_fn_0068d1d0(LA(L_OBJ));
    if (rec == 0) goto cleanup_object;
    for (;;) {
        if (MS8(rec + 0x43u) > -1) break;
        rec = cm_fn_0068d1d0(LA(L_OBJ));
        if (rec == 0) goto cleanup_object;
    }

    for (count = 0; count < 19; count++)
        L32(L_COPY + count * 4u) = M32(rec + count * 4u);
    L16(L_COPY + 76u) = M16(rec + 76u);
    L8(L_COPY + 78u) = M8(rec + 78u);

    recbase = G32(0x00ae23e8u);
    recaddr = recbase + (u32)((s32)LS16(L_COPY + 0x2eu) * 43);
    float_value = (long double)cm_fn_0079d3e0(G32(0x00b74340u), recaddr);
    if (!(float_value < (long double)CM_GLOBAL(volatile double, 0x0096d298u)))
        goto mode_one_resign;
    result = cm_fn_0079d3b0(G32(0x00b74340u), recaddr);
    if ((s8)result >= 7) goto mode_one_resign;

    rng = (u32)cm_fn_0090cfc0(result, 0, 200u);
    if (rng != 0) {
        result = cm_fn_0079d3b0(G32(0x00b74340u), recaddr);
        cm_fn_006aaa90((volatile u32 *)club, (s8)mode, 1, (s8)result);
        goto cleanup_object;
    }

    p1 = M32(M32(recaddr + 8u) + 0x33u);
    tmp = M32(recaddr + 0x16u);
    value = cm_fn_00539c60(tmp);
    M32(recaddr + 4u) = value;
    tmp = M32(recaddr + 0x16u);
    value = cm_fn_0053a1b0(tmp);
    M32(recaddr + 8u) = value;

    rng = (u32)cm_fn_0090cfc0(value, 0, 10u);
    if (rng == 0) {
        u32 r1 = (u32)cm_fn_0090cfc0(rng, 0, 0xbu);
        u32 r2 = (u32)cm_fn_0090cfc0(r1, 0, 0xbu);
        M8(recaddr + 0x25u) = (u8)(r1 + r2);
    } else {
        u32 r1 = (u32)cm_fn_0090cfc0(rng, 0, 0x10u);
        M8(recaddr + 0x25u) = (u8)(r1 + 5u);
    }

    rng = (u32)cm_fn_0090cfc0(0, 0, 5u);
    M16(recaddr + 0x0eu) = (u16)(rng + (u16)(G16(0x00ae2c92u) - 0x1bu));
    rng = (u32)cm_fn_0090cfc0(0, 0, 0x154u);
    M16(recaddr + 0x0cu) = (u16)rng;
    cm_fn_0079d190(G32(0x00b74340u), recaddr);

    person_base = M32(club + 0x53u);
    old_club_field = p1;
    new_club_field = M32(M32(recaddr + 8u) + 0x33u);
    p2 = M32(club + 0xcfu);
    if (person_base != 0) {
        (void)cm_fn_0077bbe0(loc + L_MSG, 0x2bu, 0);
        *(volatile u8 *)&frame.state = 5;
        (void)cm_fn_00785790(loc + L_MSG, 0, M32(person_base));
        (void)cm_fn_00785790(loc + L_MSG, 1, old_club_field);
        (void)cm_fn_00785790(loc + L_MSG, 2, new_club_field);
        (void)cm_fn_00785790(loc + L_MSG, 3, M32(p2));
        (void)cm_fn_007863f0((void *)G32(0x00b7431cu), LA(L_MSG), person_base);
    }
    goto cleanup_object;

mode_one_resign:
    result = cm_fn_0079d3b0(G32(0x00b74340u), recaddr);
    cm_fn_006aaa90((volatile u32 *)club, (s8)mode, 1, (s8)result);

cleanup_object:
    *(volatile u8 *)&frame.state = 0;
    (void)cm_fn_0068d040(LA(L_OBJ));
out:
    frame.state = 0xffffffffu;
    cm_fn_009462bb(LA(L_ARRAY), 0x625u, 2, (void *)0x00453c10u);
    CM_FS(void *, 0) = (void *)frame.prev;
}
