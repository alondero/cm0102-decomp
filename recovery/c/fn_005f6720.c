#include "cmre.h"

/* Preferred-image VA 0x005f6720, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The gate does not reach the two 0x0068b100 constructions
   (0x005f68f3..0x005f6aaa); that block is reviewed against the listing
   (ADR 0018). */

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_006826d0(u32, u32);
extern u32 CM_THISCALL cm_fn_0068b100(
    u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00944e46(u32);
extern void CM_CDECL cm_fn_009452ca(u32);

typedef void (CM_THISCALL *update_slot)(u32, u32, u32, u32, u32, u32);
typedef u32 (CM_THISCALL *prepare_slot)(u32, u32, void *, void *, u32);

#define D(addr) CM_GLOBAL(volatile u32, (addr))
#define B(addr) CM_GLOBAL(volatile u8, (addr))
#define W(addr) CM_GLOBAL(volatile u16, (addr))

static void report_error(u8 *first, u8 *second, int line)
{
    u32 format;
    cm_fn_00944cff(0x009cee08, 0, 0, first, second);
    format = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, format, first, second, line);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    D(0x00b67a34) = 0;
}

void CM_THISCALL cm_fn_005f6720(u32 self)
{
    volatile struct {
        u32 prev, handler, state;
    } frame;
    union {
        u8 bytes[0x414];
        u32 words[0x414 / 4];
    } scratch;
    s32 count, i, selected = 0;
    u32 offset, teams, record, table, team, mode, owner, index, temp, slots;
    u32 prepared, allocation, result, extra, flag2, flag3, flag4, field, related;
    u32 pass;

    frame.state = 0xffffffff;
    frame.handler = 0x0095ad7c;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    count = (s16)W(self + 0x3e);
    B((u32)scratch.bytes) = 4;
    B((u32)scratch.bytes + 1) = 1;
    B((u32)scratch.bytes + 2) = 2;
    B((u32)scratch.bytes + 3) = 0;

    if (count > 0) {
        record = D(self + 0xb1) + 0x37;
        for (i = 0; i < count; ++i, record += 0x3b)
            if (B(record) == 1)
                ++selected;
    }
    for (i = 0, offset = 0; i < count && selected < 6; ++i, offset += 0x3b) {
        record = D(self + 0xb1) + offset + 0x37;
        if (B(record) == 0xff) {
            B(record) = 1;
            mode = (record & 0xffffff00u) | B(self + 0x44);
            teams = D(self + 0xb1);
            table = D(self);
            team = D(teams + offset);
            ++selected;
            ((update_slot)D(table + 0x40))(self, team, 1, mode, 0, 0);

            mode = B(self + 0x44);
            teams = D(self + 0xb1);
            table = D(self);
            team = D(teams + offset);
            ((update_slot)D(table + 0x68))(self, team, mode, 2, 2, 7);
        }
        count = (s16)W(self + 0x3e);
    }

    slots = cm_fn_00944e46(0x20);
    if (!slots) {
        report_error(scratch.bytes + 0x214, scratch.bytes + 0x14, 0x2a9);
        goto done;
    }

    selected = 0;
    count = (s16)W(self + 0x3e);
    for (i = 0, offset = 0; i < count && selected < 6; ++i, offset += 0x3b) {
        record = D(self + 0xb1) + offset;
        if (B(record + 0x37) == 1) {
            temp = D(record);
            D(slots + 4u * (u32)selected++) = temp;
        }
        count = (s16)W(self + 0x3e);
    }
    teams = D(0x00adadfc);
    index = D(0x009cf568);
    D((u32)&scratch.words[4]) = D(teams + index * 4);
    D((u32)&scratch.words[1]) = slots + (u32)selected * 4;
    for (index = 0; selected < 8; ++index) {
        owner = D((u32)&scratch.words[4]);
        record = cm_fn_006826d0(owner, index);
        if (B(record + 0x37) == 2) {
            owner = D((u32)&scratch.words[4]);
            record = cm_fn_006826d0(owner, index);
            temp = D(record);
            offset = D((u32)&scratch.words[1]);
            ++selected;
            D(offset) = temp;
            D((u32)&scratch.words[1]) = offset + 4;
        }
    }
    temp = D(slots + 0x1c);
    team = D(slots);
    D(slots) = temp;
    D(slots + 0x1c) = team;

    for (pass = 0; pass < 2; ++pass) {
        table = D(self);
        prepared = ((prepare_slot)D(table + 0x3c))(
            self, 4 + pass, &scratch.words[3], &scratch.words[2], 0);
        if (pass == 0)
            B(self + 0xc1) = 0;
        allocation = cm_fn_00944cf1(0xee);
        D((u32)&scratch.words[1]) = allocation;
        frame.state = pass;
        result = 0;
        if (allocation) {
            extra = D((u32)&scratch.words[2]);
            field = W(self + 0x40);
            related = self + 0xbe;
            flag4 = (related & 0xffffff00u) | B(self + 0xc4);
            flag3 = ((u32)scratch.bytes & 0xffffff00u) | B(self + 0xc3);
            flag2 = (related & 0xffffff00u) | B(self + 0xc2);
            temp = D((u32)&scratch.words[3]);
            team = D(self + 4);
            result = cm_fn_0068b100(
                allocation, self, 4, slots + pass * 0x10, 2, team, prepared,
                temp, flag2, flag3, flag4, (u32)scratch.bytes, related, field,
                4 + pass, extra, 0x14, 1, 0, 0x22, 0xffffffff, 0, 2);
        }
        owner = D(self + 0xc);
        frame.state = 0xffffffff;
        D(owner + 0x10 + pass * 4) = result;
        if (pass != 0)
            cm_fn_009452ca(slots);
        cm_fn_009452ca(prepared);
    }

    owner = D(self + 0xc);
    if (D(owner + 0x10) && D(owner + 0x14))
        D(self + 0x30) = 5;
    else
        report_error(scratch.bytes + 0x314, scratch.bytes + 0x114, 0x2e6);

done:
    CM_FS(u32, 0) = frame.prev;
}
