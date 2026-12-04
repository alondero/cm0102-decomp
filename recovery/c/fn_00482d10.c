#include "cmre.h"

extern void CM_THISCALL cm_fn_00417c10(u32 self, u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0053b640(u32 club, u32 kind, u32 first, u32 second);
extern void CM_FASTCALL cm_fn_0054a110(u32 record);
extern u32 CM_THISCALL cm_fn_0054ba20(u32 self, u32 output, u32 size, u32 mode);
extern u32 CM_THISCALL cm_fn_0054c5b0(u32 self, u32 output, u32 mode);
extern u32 CM_CDECL cm_fn_00591840(u32 title, u32 message, u32 text, u32 confirm,
                                  s16 first, s16 second, u32 command);
extern u32 CM_THISCALL cm_fn_005c5570(u32 self, u32 record);
extern void CM_STDCALL cm_fn_005c57d0(u32 record, u32 value);
extern u32 CM_FASTCALL cm_fn_005c6830(u32 self);
extern u32 CM_THISCALL cm_fn_005c68b0(u32 self);
extern u32 CM_THISCALL cm_fn_005c6920(u32 self);
extern void CM_THISCALL cm_fn_005c6990(u32 self, u32 value, u32 mode);
extern u32 CM_STDCALL cm_fn_005c6b70(u32 date, u32 club, u32 mode);
extern u32 CM_THISCALL cm_fn_005c6f00(u32 self, u32 first, u32 date, u32 third, u32 mode);
extern u8 CM_THISCALL cm_fn_005c75a0(u32 self, u32 club, u32 date,
                                    u32 first, u32 second, u32 third,
                                    u32 table, u32 count, u32 mode, u32 retry);
extern u32 CM_CDECL cm_fn_0066f4e0(u32 output, u32 format, ...);
extern void CM_CDECL cm_fn_006b19d0(u32 club);
extern void CM_THISCALL cm_fn_007f82f0(u32 self, u32 club);
extern u32 CM_THISCALL cm_fn_007f8500(u32 self, u32 club);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 index);
extern u32 CM_CDECL cm_fn_00822a60(u32 club, u32 arg);

#define DWORD(va) CM_GLOBAL(volatile u32, (va))
#define WORD(va) CM_GLOBAL(volatile u16, (va))
#define BYTE(va) CM_GLOBAL(volatile u8, (va))
#define LOCAL(off) ((u32)(scratch + (off)))
#define MANAGER() DWORD(0x00ae2c74)

static u32 table_field(s16 group, s16 slot, u32 field)
{
    if (slot == -1)
        return 0;
    u32 table = DWORD(0x00b74c4cu + (u32)(s32)group * 0x300u);
    return DWORD(table + (u32)(s32)slot * 0x18cu + field);
}

static u16 command_at(s16 group, s16 slot, u16 fallback)
{
    u16 command = (u16)table_field(group, slot, 0x000ba966u);
    return command != 0 ? command : fallback;
}

u32 CM_CDECL cm_fn_00482d10(s16 slot)
{
    volatile struct {
        u32 prev, handler, state;
    } frame;
    _Alignas(u32) u8 scratch[0x4f8];
    u32 result = 0;
    u32 record, club, value, mode, date, first, second, text, message, title;
    s32 tag;
    s16 group;
    u16 fallback, command;

    frame.prev = CM_FS(u32, 0);
    frame.state = 0xffffffffu;
    frame.handler = 0x00955f2bu;
    value = DWORD(0x00b77c84);
    CM_FS(u32, 0) = (u32)&frame;
    if (value != 0) {
        command = 0;
        value = DWORD(0x00dd6be0);
        mode = DWORD(0x00dd6be4);
        if (value == 0x41 || (value >= 0xc && value <= 0xf)) {
            DWORD(0x00dd6be0) = 0;
            if (value != 0x41 || mode == 2)
                DWORD(0x00dd6be4) = 0;
            if (mode == 2)
                command = (u16)value;
        }
        switch (command) {
        case 0x41:
            club = cm_fn_007ff010(0x00b74450, 0);
            cm_fn_007f82f0(DWORD(0x00b74448), club);
            result = 0xfffffff3u;
            goto done;
        case 0xc:
            record = cm_fn_005c68b0(MANAGER());
            club = cm_fn_007ff010(0x00b74450, 0);
            first = DWORD(record + 0x10);
            second = DWORD(record + 0xc);
            DWORD(record + (first == second ? 0x14 : 0x10)) = club;
            cm_fn_005c5570(MANAGER(), record);
            DWORD(record + 8) = 0;
            result = 0xfffffff6u;
            goto done;
        case 0xd: {
            record = cm_fn_005c6920(MANAGER());
            club = cm_fn_007ff010(0x00b74450, 0);
            cm_fn_005c57d0(record, club);
            u8 i = 0;
            s8 count = (s8)BYTE(record + 8);
            while ((s8)i < count) {
                u32 entry = record + (u32)(s32)(s8)i * 25u;
                if (DWORD(entry + 25) != 0 && BYTE(entry + 0x21) == 1) {
                    BYTE(entry + 0x21) = 2;
                    second = DWORD(entry + 25);
                    first = DWORD(entry + 0x1d);
                    value = cm_fn_005c6f00(MANAGER(), first, entry + 9, second, 0);
                    if (value != 0)
                        cm_fn_005c5570(MANAGER(), value);
                }
                count = (s8)BYTE(record + 8);
                ++i;
            }
            DWORD(record + 0x103) = 0;
            result = 0xfffffff6u;
            goto done;
        }
        case 0xe:
        case 0xf:
            record = cm_fn_005c6830(MANAGER());
            club = cm_fn_007ff010(0x00b74450, 0);
            cm_fn_005c6990(MANAGER(), club, command == 0xf);
            value = DWORD(record + 0x2d);
            DWORD(record + 0x29) = 0;
            if (value != 0) {
                DWORD(0x00dd6be0) = 0x10;
                DWORD(0x00dd6be4) = record;
                DWORD(record + 0x2d) = 0;
            }
            result = 0xfffffff6u;
            goto done;
        }
    }

    group = (s16)WORD(0x00b77c7a);
    command = (u16)table_field(group, slot, 0x000ba966u);
    fallback = WORD(0x00dd6bde);
    if ((command ? command : fallback) == 0x64) {
        club = cm_fn_007ff010(0x00b74450, 0);
        cm_fn_00822a60(club, 0);
    } else if (command_at(group, slot, fallback) == 0x6a) {
        club = cm_fn_007ff010(0x00b74450, 0);
        cm_fn_0053b640(club, 1, LOCAL(0x10), LOCAL(0x14));
        if (cm_fn_007f8500(DWORD(0x00b74448), club) != 0) {
            cm_fn_0066f4e0(LOCAL(0x48), 0x009918c4u);
            second = DWORD(LOCAL(0x14));
            first = DWORD(LOCAL(0x10));
            tag = (s8)BYTE(club + 0x52);
            text = cm_fn_0066f4e0(0x00de1f64u, 0x00991880u, tag, tag, club + 0x38);
            message = cm_fn_0066f4e0(LOCAL(0x110), 0x00991864u, text);
            cm_fn_00591840(LOCAL(0x48), message, text, 0, (s16)first, (s16)second, 0);
        } else {
            cm_fn_0066f4e0(LOCAL(0x48), 0x00991854u);
            tag = (s8)BYTE(club + 0x52);
            cm_fn_0066f4e0(0x00de1f64u, 0x00991820u, tag, tag, club + 0x38);
            second = DWORD(LOCAL(0x14));
            first = DWORD(LOCAL(0x10));
            message = cm_fn_0066f4e0(LOCAL(0x110), 0x009909b8u, 0x00de1f64u);
            cm_fn_00591840(LOCAL(0x48), message, 0x00de1f64u, 1,
                           (s16)first, (s16)second, 0x41);
        }
    } else if (command_at(group, slot, fallback) == 0x65) {
        if (DWORD(0x00b74c26u + (u32)(s32)group * 0x300u) == 0)
            goto done;
        club = cm_fn_007ff010(0x00b74450, 0);
        cm_fn_006b19d0(club);
    } else if (command_at(group, slot, fallback) == 0x66) {
        date = table_field(group, slot, 0x000ba9a6u);
        club = cm_fn_007ff010(0x00b74450, 0);
        if (cm_fn_005c6b70(date, club, 0) != 0 &&
            cm_fn_005c75a0(MANAGER(), club, date, LOCAL(0x2c), LOCAL(0x28),
                           LOCAL(0x30), 0, 0, 0, 1) == 1) {
            cm_fn_0054ba20(date, LOCAL(0x48), 200, 0xff);
            cm_fn_0053b640(DWORD(date + 0xc), 1, LOCAL(0x14), LOCAL(0x10));
            value = DWORD(date + 0x10);
            cm_fn_0066f4e0(LOCAL(0x110), value ? 0x0099180cu : 0x009917bcu);
            tag = (s8)BYTE(club + 0x52);
            cm_fn_0066f4e0(0x00de1f64u, value ? 0x009917ccu : 0x00991778u,
                           tag, tag, 100, club + 0x38, LOCAL(0x48));
            first = DWORD(LOCAL(0x10));
            second = DWORD(LOCAL(0x14));
            message = cm_fn_0066f4e0(LOCAL(0x1d8), 0x009909b8u, 0x00de1f64u);
            cm_fn_00591840(LOCAL(0x110), message, 0x00de1f64u, 1,
                           (s16)second, (s16)first, 0xc);
        } else {
            if (WORD(date + 2) < 0x7d1u) {
                value = cm_fn_0054c5b0(0x00ae2c90u, LOCAL(0x20), 7);
                cm_fn_00417c10(date, LOCAL(0x3c), value);
            }
            cm_fn_0054ba20(date, LOCAL(0x48), 200, 0xff);
            cm_fn_0053b640(DWORD(date + 0xc), 1, LOCAL(0x14), LOCAL(0x10));
            first = DWORD(LOCAL(0x10));
            second = DWORD(LOCAL(0x14));
            tag = (s8)BYTE(club + 0x52);
            text = cm_fn_0066f4e0(0x00de1f64u, 0x00991730u,
                                  tag, tag, 100, club + 0x38, LOCAL(0x48));
            message = cm_fn_0066f4e0(LOCAL(0x1d8), 0x009916f8u, 0x00ad9c64u, text);
            title = cm_fn_0066f4e0(LOCAL(0x110), 0x0099180cu, message);
            cm_fn_00591840(title, message, text, 0, (s16)second, (s16)first, 0);
        }
    } else if (command_at(group, slot, fallback) == 0x67) {
        date = LOCAL(0x20);
        cm_fn_0054a110(date);
        frame.state = 0;
        group = slot == -1 ? 0 : (s16)WORD(0x00b77c7a);
        record = table_field(group, slot, 0x000ba9a6u);
        s32 index = (s8)(u8)(BYTE(record + 8) - 1u);
        for (; index >= 0; --index) {
            u32 entry = record + (u32)index * 25u + 9;
            if (DWORD(entry + 0x10) == 0)
                cm_fn_00417c10(date, LOCAL(0x3c), entry);
        }
        club = cm_fn_007ff010(0x00b74450, 0);
        mode = cm_fn_005c6b70(date, club, 0) != 0 &&
            cm_fn_005c75a0(MANAGER(), club, date, LOCAL(0x30), LOCAL(0x28),
                           LOCAL(0x2c), 0, 0, 0, 1) == 1;
        cm_fn_0054ba20(date, LOCAL(0x110), 200, 0xff);
        cm_fn_0053b640(DWORD(record), 1, LOCAL(0x10), LOCAL(0x14));
        second = DWORD(LOCAL(0x14));
        first = DWORD(LOCAL(0x10));
        tag = (s8)BYTE(club + 0x52);
        text = cm_fn_0066f4e0(0x00de1f64u, mode ? 0x009917ccu : 0x00991730u,
                              tag, tag, 100, club + 0x38, LOCAL(0x110));
        message = mode ? cm_fn_0066f4e0(LOCAL(0x1d8), 0x009909b8u, text)
                       : cm_fn_0066f4e0(LOCAL(0x1d8), 0x009916f8u, 0x00ad9c64u, text);
        title = cm_fn_0066f4e0(LOCAL(0x48), 0x0099180cu, message);
        cm_fn_00591840(title, message, text, mode, (s16)first, (s16)second, mode ? 0xd : 0);
    } else if (command_at(group, slot, fallback) == 0x68) {
        record = table_field(group, slot, 0x000ba9a6u);
        club = cm_fn_007ff010(0x00b74450, 0);
        cm_fn_0054ba20(record + 4, LOCAL(0x1d8), 200, 0xff);
        cm_fn_0053b640(DWORD(record), 1, LOCAL(0x10), LOCAL(0x14));
        second = DWORD(LOCAL(0x14));
        first = DWORD(LOCAL(0x10));
        tag = (s8)BYTE(club + 0x52);
        text = cm_fn_0066f4e0(0x00de1f64u, 0x00991690u, tag, tag, 100,
                              club + 0x38, record + 0x31, LOCAL(0x1d8));
        message = cm_fn_0066f4e0(LOCAL(0x110), 0x009909b8u, text);
        title = cm_fn_0066f4e0(LOCAL(0x48), 0x00991678u, message);
        cm_fn_00591840(title, message, text, 1, (s16)first, (s16)second, 0xe);
    } else if (command_at(group, slot, fallback) == 0x69) {
        record = table_field(group, slot, 0x000ba9a6u);
        club = cm_fn_007ff010(0x00b74450, 0);
        value = BYTE(record + 0xc);
        date = record + 4;
        mode = 0;
        if (cm_fn_005c6b70(date, club, value) != 0) {
            value = BYTE(record + 0xc);
            mode = cm_fn_005c75a0(MANAGER(), club, date, LOCAL(0x44), LOCAL(0x34),
                                  LOCAL(0x38), 0, 0, value, 0) == 1;
        }
        cm_fn_0054ba20(date, LOCAL(0x2a0), 200, 0xff);
        cm_fn_0053b640(DWORD(record), 1, LOCAL(0x18), LOCAL(0x1c));
        second = DWORD(LOCAL(0x1c));
        first = DWORD(LOCAL(0x18));
        tag = (s8)BYTE(club + 0x52);
        text = cm_fn_0066f4e0(0x00de1f64u, mode ? 0x00991620u : 0x009915a4u,
                              tag, tag, 100, club + 0x38, record + 0x31, LOCAL(0x2a0));
        message = mode ? cm_fn_0066f4e0(LOCAL(0x368), 0x009909b8u, text)
                       : cm_fn_0066f4e0(LOCAL(0x368), 0x009916f8u, 0x00ad9c64u, text);
        title = cm_fn_0066f4e0(LOCAL(0x430), 0x00991608u, message);
        cm_fn_00591840(title, message, text, mode, (s16)first, (s16)second, mode ? 0xf : 0);
    } else {
        goto done;
    }
    result = 0xfffffffcu;

done:
    CM_FS(u32, 0) = frame.prev;
    return result;
}
