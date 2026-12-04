#include "cmre.h"

extern void CM_THISCALL cm_fn_00417c10(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004c7950(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004cf6d0(u32, u32);
extern u32 CM_THISCALL cm_fn_004d0b50(u32, u32);
extern u32 CM_CDECL cm_fn_0053b900(u32);
extern u8 CM_CDECL cm_fn_0053c590(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053ca90(u32);
extern u32 CM_CDECL cm_fn_005409b0(u32);
extern u8 CM_CDECL cm_fn_00544820(u32);
extern u32 CM_THISCALL cm_fn_00549f70(u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_0054a110(u32);
extern void CM_THISCALL cm_fn_0054c8e0(u32, u32, u32);
extern s32 CM_THISCALL cm_fn_0054cdb0(u32, u32, u32);
extern u8 CM_THISCALL cm_fn_0054cfb0(u32);
extern u8 CM_THISCALL cm_fn_005986b0(u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32, u32);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern void CM_THISCALL cm_fn_0068d1f0(u32, u32);
extern void CM_THISCALL cm_fn_00690730(u32, u32, u32);
extern void CM_THISCALL cm_fn_00690890(u32, u32, u32);
extern void CM_THISCALL cm_fn_00694c80(u32, u32);
extern void CM_THISCALL cm_fn_00697c40(u32);
extern void CM_THISCALL cm_fn_0069b650(u32);
extern void CM_THISCALL cm_fn_0069ba50(u32, u32, u32);
extern void CM_THISCALL cm_fn_0069d060(u32);
extern void CM_THISCALL cm_fn_0069fd50(u32, u32, u32);
extern void CM_THISCALL cm_fn_006a2e00(u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_006a3770(u32, u32, u32);
extern void CM_THISCALL cm_fn_006a4c40(u32, u32);
extern void CM_THISCALL cm_fn_006a4f80(u32, u32, u32);
extern void CM_THISCALL cm_fn_006abef0(u32);
extern void CM_THISCALL cm_fn_007f7270(u32, u32);
extern void CM_THISCALL cm_fn_0085a470(u32, u32, u32);
extern void CM_THISCALL cm_fn_0085a850(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0085add0(u32, u32, u32);
extern void CM_THISCALL cm_fn_008b2470(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_008cb810(u32, u32);
extern u32 CM_THISCALL cm_fn_008cde70(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern void CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_00944cff(u32, u32, u32, u32, u32);

#define BYTE(a) CM_GLOBAL(volatile u8, (a))
#define WORD(a) CM_GLOBAL(volatile u16, (a))
#define DWORD(a) CM_GLOBAL(volatile u32, (a))
#define DATE 0x00ae2c90u
#define FIELD(base, off) DWORD((base) + (off))
#define LOCAL(off) (local + (off))

void CM_THISCALL cm_fn_0068f9c0(u32 self)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    _Alignas(4) u8 scratch[0x4dc];
    const u32 local = (u32)scratch;
    u32 a, b, c, person, club, item, other, date, tail, temp, out, mode;
    u32 report_first, report_second, report_line;
    u16 hi, limit_hi;
    u8 flag;
    u32 i;

    frame.state = ~0u;
    frame.handler = 0x0095cc56u;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_0054c8e0(DATE, LOCAL(4), 0xb4);
    flag = BYTE(0x009f18a0);
    frame.state = 0;
    if (flag) {
        BYTE(0x00b67a40) = cm_fn_0054cfb0(DATE);
        BYTE(0x009f18a0) = 0;
    } else {
        flag = cm_fn_0054cfb0(DATE);
        if (flag != BYTE(0x00b67a40)) {
            flag = cm_fn_0054cfb0(DATE);
            club = DWORD(0x00ae23b4);
            BYTE(0x00b67a40) = flag;
            a = DWORD(0x00ae235c);
            for (i = 0; (s32)i < (s32)a;) {
                if (!cm_fn_0053b900(club)) {
                    cm_fn_006a4c40(self, club);
                } else {
                    b = FIELD(club, 0x53);
                    if (b && FIELD(b, 0x71))
                        cm_fn_006a4c40(self, club);
                }
                a = DWORD(0x00ae235c);
                ++i;
                club += 0x245;
            }
            cm_fn_0069d060(self);
        }
    }

    a = DWORD(0x00ae2364);
    hi = WORD(LOCAL(6));
    b = DWORD(0x00ae23bc) + (a - 16) * 0x6e + 0x40;
    for (i = 0; i < 16; ++i, b += 0x6e) {
        a = FIELD(b, -7);
        if (!a || !BYTE(b + 0x1f))
            continue;
        limit_hi = WORD(b);
        if (hi < limit_hi)
            continue;
        if (hi == limit_hi) {
            s16 low = (s16)WORD(LOCAL(4));
            if (low <= (s16)WORD(b - 2))
                continue;
        }
        c = DWORD(a) * 0x49;
        c += DWORD(self);
        BYTE(c + 2) &= 0xfe;
        hi = WORD(LOCAL(6));
    }
    if ((s16)WORD(DATE) % 7 == 0)
        cm_fn_00697c40(self);
    cm_fn_0069b650(self);
    a = FIELD(self, 8);
    b = FIELD(a, 2);
    FIELD(a, 0xa) = b;

next_item:
    item = cm_fn_0068d1b0(FIELD(self, 8));
    DWORD(LOCAL(0)) = item;
    if (!item) {
        cm_fn_006abef0(self);
        CM_FS(u32, 0) = frame.prev;
        return;
    }
    date = DWORD(DATE);
    limit_hi = WORD(item + 0x18);
    tail = DWORD(DATE + 4);
    DWORD(LOCAL(0x34)) = date;
    hi = WORD(LOCAL(0x36));
    DWORD(LOCAL(0x38)) = tail;
    if (hi < limit_hi || (hi == limit_hi && (s16)date <= (s16)WORD(item + 0x16))) {
        if (!BYTE(item))
            goto next_item;
        limit_hi = WORD(item + 0x20);
        DWORD(LOCAL(0x3c)) = date;
        DWORD(LOCAL(0x40)) = tail;
        hi = WORD(LOCAL(0x3e));
        if (hi < limit_hi || (hi == limit_hi && (s16)date <= (s16)WORD(item + 0x1e)))
            goto next_item;
        if (BYTE(item + 1))
            goto next_item;
        a = FIELD(item, 2);
        if (a == ~0u)
            goto next_item;
        BYTE(item + 1) = 1;
        b = FIELD(item, 0xe);
        club = DWORD(0x00ae23b4) + b * 0x245;
        if (!FIELD(club, 0xcf)) {
            person = DWORD(0x00ae23bc) + a * 0x6e;
            cm_fn_0069fd50(self, person, club);
        }
        goto next_item;
    }

    a = FIELD(item, 6);
    person = DWORD(0x00ae23bc) + a * 0x6e;
    b = FIELD(item, 0xe);
    club = DWORD(0x00ae23b4) + b * 0x245;
    a = DWORD(0x00ae2364) - 16;
    if ((s32)DWORD(person) >= (s32)a) {
        if (!BYTE(person + 0x5f)) {
            temp = 0x8c;
            out = 0xb4;
            goto finish_with_person;
        }
        if (FIELD(person, 0x39)) {
            b = FIELD(person, 0x42);
            a = FIELD(person, 0x3e);
            if (cm_fn_0054cdb0(DATE, a, b) < 0x5a) {
                temp = cm_fn_00549f70(LOCAL(0xcc), 0x17, 7, 0x7b3, ~0u);
                a = FIELD(item, 0xe);
                b = DWORD(self);
                cm_fn_00417c10(b + a * 0x49 + 0x20, LOCAL(0x5c), temp);
                cm_fn_0069ba50(self, club, person);
                cm_fn_0068d1f0(FIELD(self, 8), item);
                goto next_item;
            }
        }
        cm_fn_006a4f80(self, club, person);
        cm_fn_0068d1f0(FIELD(self, 8), item);
        cm_fn_0069ba50(self, club, person);
        goto next_item;
    }
    if (!FIELD(person, 0x69)) {
        temp = 0xac;
        out = 0x6c;
        goto finish_with_person;
    }
    if (cm_fn_004cf6d0(DWORD(0x00ae1050), person)) {
        temp = 0xc4;
        out = 0x7c;
        goto finish_with_null;
    }
    a = DWORD(person);
    b = DWORD(0x00ae2d0c);
    if ((BYTE(b + a * 0x4f + 0xb) & 0x30) &&
        (!FIELD(person, 0x69) || !FIELD(person, 0x61))) {
        temp = 0xbc;
        out = 0x44;
        goto finish_with_null;
    }
    if (cm_fn_0053ca90(club)) {
        temp = 0xd4;
        out = 0x9c;
        goto finish_without_callback;
    }
    if (cm_fn_008cde70(DWORD(0x00de1f54), person, 0)) {
        temp = 0x4c;
        out = 0x54;
        goto finish_without_callback;
    }
    if (cm_fn_0053b900(club)) {
        a = FIELD(item, 6);
        b = DWORD(0x00ae23bc) + a * 0x6e;
        other = FIELD(b, 0x24);
        if (other && BYTE(b + 0x28) != 0xb)
            goto check_other;
    }
    if (!cm_fn_0053b900(club)) {
        a = FIELD(item, 6);
        b = DWORD(0x00ae23bc);
        other = FIELD(b + a * 0x6e, 0x39);
        if (other)
            goto check_other;
    }
    a = DWORD(0x00ae2364);
    if ((s32)DWORD(person) < (s32)(a - 16) && cm_fn_0053b900(club) &&
        !cm_fn_005409b0(club) && (s16)WORD(club + 0x80) > 6000) {
        a = FIELD(item, 6);
        b = DWORD(0x00ae23bc);
        other = FIELD(b + a * 0x6e, 0x39);
        if (other)
            goto check_other;
    }
    other = 0;
    goto write_date;

check_other:
    if (FIELD(other, 0xcf) == person && cm_fn_00544820(other)) {
        cm_fn_006a3770(self, other, 1);
        a = FIELD(DWORD(LOCAL(0)), 6);
        b = DWORD(0x00ae23bc);
        cm_fn_0069ba50(self, other, b + a * 0x6e);
    }

write_date:
    temp = cm_fn_00549f70(LOCAL(0x64), 0x17, 7, 0x7b3, ~0u);
    a = FIELD(DWORD(LOCAL(0)), 0xe);
    b = DWORD(self);
    cm_fn_00417c10(b + a * 0x49 + 0x20, LOCAL(0x74), temp);
    if (!FIELD(person, 0x69)) {
        report_first = LOCAL(0x2dc);
        report_second = LOCAL(0xdc);
        report_line = 0x5e2;
        goto report;
    }

classify:
    if (cm_fn_0053b900(club))
        goto classify_nonzero;
    if (other && other == FIELD(person, 0x39)) {
        a = (u32)(s32)(s8)BYTE(person + 0x3d) - 5;
        if (a <= 10) {
            switch (DWORD(0x006906a4u + a * 4)) {
            case 0x0068ff73:
                if (FIELD(person, 0x61))
                    cm_fn_00690730(self, person, other);
                /* fall through */
            case 0x0068ff83:
                if (FIELD(person, 0x69))
                    cm_fn_00690890(self, person, other);
                goto mode_two;
            case 0x00690025:
                if (FIELD(person, 0x61))
                    cm_fn_00690730(self, person, other);
                goto mode_one;
            case 0x00690039:
                if (FIELD(person, 0x61))
                    cm_fn_00690730(self, person, other);
                /* fall through */
            case 0x00690049:
                if (FIELD(person, 0x69))
                    cm_fn_00690890(self, person, other);
                goto mode_three;
            }
        }
        goto default_status;
    }
    a = DWORD(0x00ae2364);
    if ((s32)DWORD(person) >= (s32)(a - 16) || !other || other != FIELD(person, 0x24))
        goto replace_without_other;
    a = (u32)(s32)(s8)BYTE(person + 0x28) - 5;
    if (a <= 10) {
        switch (DWORD(0x006906d0u + a * 4)) {
        case 0x006900e9:
            if (FIELD(person, 0x69))
                cm_fn_00690890(self, person, other);
            goto mode_two;
        case 0x0069011a:
            goto mode_one;
        case 0x00690137:
            if (FIELD(person, 0x69))
                cm_fn_00690890(self, person, other);
            goto mode_three;
        }
    }

default_status:
    if (FIELD(person, 0x69))
        cm_fn_00690890(self, person, other);
    else
        BYTE(person + 0x3d) = 0xb;
    if (FIELD(person, 0x61))
        cm_fn_00690730(self, person, other);
    else
        BYTE(person + 0x3d) = FIELD(person, 0x69) ? 8 : 0;
    goto mode_two;

mode_one:
    mode = 1;
    goto replace_and_update;
mode_three:
    mode = 3;
    goto replace_and_update;
mode_two:
    mode = 2;
replace_and_update:
    cm_fn_006a2e00(self, person, other, club, mode);
    cm_fn_004d0b50(DWORD(0x00ae1050), person);
    goto commit;

classify_nonzero:
    if (!other || (other != FIELD(person, 0x24) && other != FIELD(person, 0x39)))
        goto replace_without_other;
    a = (u32)(s32)(s8)BYTE(person + 0x28) - 5;
    if (a <= 10) {
        switch (DWORD(0x006906fcu + a * 4)) {
        case 0x0069021d:
            if (FIELD(person, 0x61)) {
                cm_fn_00690730(self, person, other);
                goto nonzero_notify;
            }
            report_first = LOCAL(0x3dc);
            report_second = LOCAL(0x1dc);
            report_line = 0x6bb;
            goto report;
        case 0x00690298:
            goto nonzero_notify;
        case 0x006902b1:
            if (FIELD(person, 0x61))
                cm_fn_00690730(self, person, other);
            mode = 1;
            goto replace_maybe_update;
        case 0x006902c5:
            if (FIELD(person, 0x61))
                cm_fn_00690730(self, person, other);
            goto nonzero_notify;
        case 0x006902e7:
            if (FIELD(person, 0x69))
                cm_fn_00690890(self, person, other);
            mode = 3;
            goto replace_maybe_update;
        }
    }
    if (FIELD(person, 0x69))
        cm_fn_00690890(self, person, other);
    else
        BYTE(person + 0x28) = 0xb;
    if (FIELD(person, 0x61))
        cm_fn_00690730(self, person, other);
    else
        BYTE(person + 0x3d) = FIELD(person, 0x69) ? 8 : 0;
    goto nonzero_mode_two;

nonzero_notify:
    if (FIELD(person, 0x69))
        cm_fn_00690890(self, person, other);
nonzero_mode_two:
    mode = 2;
replace_maybe_update:
    cm_fn_006a2e00(self, person, other, club, mode);
    if (!cm_fn_0053b900(other))
        cm_fn_004d0b50(DWORD(0x00ae1050), person);
    goto commit;

replace_without_other:
    cm_fn_006a2e00(self, person, 0, club, 2);

commit:
    if (FIELD(person, 0x61) && other && !cm_fn_0053b900(other) &&
        club && !cm_fn_0053b900(club)) {
        cm_fn_0054a110(LOCAL(0x29));
        a = DWORD(club);
        b = DWORD(other);
        BYTE((u32)&frame.state) = 1;
        DWORD(LOCAL(0x1c)) = a;
        DWORD(LOCAL(0x20)) = b;
        cm_fn_00417c10(LOCAL(0x29), LOCAL(0x84), DATE);
        a = FIELD(person, 4);
        b = DWORD(person);
        DWORD(LOCAL(0xc)) = b;
        DWORD(LOCAL(0x10)) = a ? FIELD(a, 0x33) : ~0u;
        a = FIELD(person, 8);
        DWORD(LOCAL(0x14)) = a ? FIELD(a, 0x33) : ~0u;
        a = FIELD(person, 0xc);
        DWORD(LOCAL(0x18)) = a ? FIELD(a, 0x33) : ~0u;
        a = DWORD(0x00de1f54);
        BYTE(LOCAL(0x28)) = 5;
        DWORD(LOCAL(0x24)) = 0;
        cm_fn_008cb810(a, LOCAL(0xc));
        BYTE((u32)&frame.state) = 0;
    }
    if (cm_fn_0053b900(club))
        cm_fn_00417c10(person + 0x29, LOCAL(0x94), DATE);
    else
        cm_fn_00417c10(person + 0x3e, LOCAL(0xa4), DATE);
    FIELD(club, 0xcf) = person;
    if (!cm_fn_0053b900(club)) {
        a = FIELD(person, 0x61);
        FIELD(person, 0x39) = club;
        if (a) {
            s32 threshold = (s16)WORD(a + 0xb) + 750;
            if (threshold > (s16)WORD(club + 0x80) &&
                (s8)cm_fn_0053c590(club, 0, 0) < 45) {
                a = FIELD(club, 0x53);
                if (a) {
                    b = DWORD(a);
                    if (b != DWORD(0x009cf360)) {
                        for (i = 0; i < 50; ++i) {
                            c = club + 0xd7 + i * 4;
                            if (DWORD(c))
                                continue;
                            DWORD(c) = person;
                            BYTE(person + 0x3d) = 0xc;
                            if (!cm_fn_0053b900(club)) {
                                cm_fn_004d0b50(DWORD(0x00ae1050), person);
                                a = FIELD(person, 0x52);
                                b = DWORD(0x00ae1050);
                                cm_fn_004c7950(b, person, a);
                                cm_fn_0085a850(DWORD(0x00dd7ef0), person, club, 0);
                                if (cm_fn_0085add0(DWORD(0x00dd7ef0), club, 0))
                                    cm_fn_0085a470(DWORD(0x00dd7ef0), club, 0);
                            }
                            goto update_byte;
                        }
                    }
                }
            }
        }
        BYTE(person + 0x3d) = 5;
update_byte:
        a = cm_fn_005a0590(DWORD(0x00ae2a38), club);
        flag = a ? cm_fn_005986b0(a) : 0;
        a = DWORD(club);
        b = DWORD(self);
        BYTE(b + a * 0x49 + 1) = flag;
    } else {
        FIELD(person, 0x24) = club;
        a = DWORD(club);
        b = DWORD(self);
        BYTE(b + a * 0x49 + 1) = 0;
        BYTE(person + 0x28) = 5;
    }
    a = DWORD(0x00ae2364);
    if ((s32)DWORD(person) >= (s32)(a - 16)) {
        cm_fn_007f7270(DWORD(0x00b74448), person);
        cm_fn_008b2470(DWORD(0x00de1f44), person, other, club);
    }
    a = DWORD(LOCAL(0));
    b = FIELD(self, 8);
    cm_fn_0068d1f0(b, a);
    cm_fn_00694c80(self, club);
    goto next_item;

report:
    cm_fn_00944cff(0x009f18a4, 0, 0, report_first, report_second);
    a = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, a, report_first, report_second, report_line);
    cm_fn_005e8290(0x009870e0, 0x00ae24d0, 0);
    DWORD(0x00b67a34) = 0;
    if (report_line == 0x5e2)
        goto classify;
    goto nonzero_notify;

finish_with_person:
    mode = 2;
    goto stamp;
finish_with_null:
    mode = 1;
    goto stamp;
finish_without_callback:
    mode = 0;
stamp:
    temp = cm_fn_00549f70(LOCAL(temp), 0x17, 7, 0x7b3, ~0u);
    a = FIELD(item, 0xe);
    b = DWORD(self);
    cm_fn_00417c10(b + a * 0x49 + 0x20, LOCAL(out), temp);
    cm_fn_0068d1f0(FIELD(self, 8), item);
    if (mode)
        cm_fn_0069ba50(self, club, mode == 2 ? person : 0);
    goto next_item;
}
