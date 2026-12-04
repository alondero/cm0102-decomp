#include "cmre.h"

extern long double CM_THISCALL cm_fn_004a2e10(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004a4850(u32, u32);
extern u32 CM_CDECL cm_fn_0053b900(u32 *);
extern u32 CM_CDECL cm_fn_00547790(u32, u32);
extern u32 CM_CDECL cm_fn_005477d0(u32, u32);
extern u32 CM_CDECL cm_fn_00547810(u32, u32);
extern u32 CM_CDECL cm_fn_00547840(u32, u32);
extern void CM_THISCALL cm_fn_00736c00(u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00738340(u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_007386f0(u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090cfc0(s32);

/* Preferred-image VAs, CM0102 3.9.68 SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * The receiver and four stack words follow from 0x0073e876–0x0073e87f
 * and 0x00741018. The dispatch calls set the receiver and pass five,
 * six and seven stack words respectively at 0x0073ea60–0x0073ea9d,
 * with no caller cleanup. The draw takes a signed bound on the stack
 * (0x0073ea20–0x0073ea2f); incoming register residue is a boundary.
 * The casts in trunc32 represent the x87 conversion at 0x00945640.
 */
#define B(a) CM_GLOBAL(volatile u8, (a))
#define H(a) CM_GLOBAL(volatile u16, (a))
#define W(a) CM_GLOBAL(volatile u32, (a))
#define F(a) CM_GLOBAL(volatile float, (a))
#define D(a) CM_GLOBAL(volatile double, (a))

static u32 trunc32(long double x)
{
    return (u32)(long long)x;
}

static u32 float_word(float x)
{
    union { float f; u32 w; } bits = { x };
    return bits.w;
}

static s32 draw(s32 bound)
{
    return (s32)cm_fn_0090cfc0(bound);
}

static u32 record_field_at(u32 offset)
{
    u32 table = W(0x00b67a44);
    return W(table) + offset;
}

static u32 record_field(u32 person, u32 offset)
{
    u32 index = W(person);
    return record_field_at(73u * index + offset);
}

static u32 indexed_entry(u32 person)
{
    u32 link = W(person + 0x57);
    u32 index = W(link);
    return W(W(0x00adadfc) + 4u * index);
}

static int lookup_below_25(u32 club, u32 person)
{
    u32 result;
    if (cm_fn_004a4850(club, person) == 0) return 0;
    result = cm_fn_004a4850(club, person);
    return B(result + 4) < 25;
}

static void add_record_word(u32 person, double value, int scale_before_base_read)
{
    u32 index = W(person);
    u32 table = W(0x00b67a44);
    long double scaled = value;
    if (scale_before_base_read) scaled *= D(0x9689e0);
    u32 address = W(table) + 73u * index + 0xa;
    if (!scale_before_base_read) scaled *= D(0x9689e0);
    u16 delta = (u16)trunc32(scaled);
    s16 updated;
    H(address) += delta;
    index = W(person);
    address = W(table) + 73u * index + 0xa;
    updated = (s16)H(address);
    H(address) = (u16)(updated < 1 ? 1 : updated > 10000 ? 10000 : updated);
}

static long double cap(long double x, u32 address)
{
    long double limit = D(address);
    return !(limit >= x) ? D(address) : x;
}

static long double cap_float(long double x, u32 address)
{
    long double limit = F(address);
    return !(limit >= x) ? F(address) : x;
}

static long double cap_saved_double(double x, u32 address)
{
    long double limit = D(address);
    return !(limit >= x) ? D(address) : x;
}

void CM_THISCALL cm_fn_0073e870(u32 self, u32 person, u32 code, u32 mode, u32 target)
{
    u32 club = 0, link, table, index, entry, initial, out, changed;
    u32 m = (u8)mode, c = (u16)code;
    u16 bits;
    float value, threshold;
    double scale = 1.0, factor = 0.25, saved;
    long double x;
    s32 n, r;

#define FIRST(v) cm_fn_00738340(self, person, target, code, (v), mode)
#define SECOND(v,f) cm_fn_007386f0(self, person, target, code, (v), mode, (f))
#define LAST(f,v,p) cm_fn_00736c00(self, person, code, (f), float_word(value), mode, (v), (p))

    if (!person) return;
    link = W(person + 0xcf);
    if (!link || !W(link + 0x69)) return;
    if (!cm_fn_0053b900((u32 *)person)) {
        link = W(person + 0x57);
        if (!link) return;
        index = W(link);
        table = W(0x00adadfc);
        if (!W(table + 4u * index)) return;
    }
    if (!cm_fn_0053b900((u32 *)person)) {
        link = W(person + 0x57);
        table = W(0x00adadfc);
        index = W(link);
        entry = W(table + 4u * index);
        club = W(entry + 8);
        if (!club) return;
    }
    link = W(person + 0xbf);
    if (link) {
        x = (s32)(s8)B(link + 0x57) - 10;
        x *= D(0x967888);
        x += D(0x967890);
        factor = (double)x;
    }
    value = club ? (float)cm_fn_004a2e10(club, person, 3) : 0.0f;
    initial = trunc32((long double)value * F(0x96d8a8));
    n = (s16)(u16)initial;

    switch (c) {
    case 0x5f:
    case 0x5c:
    case 0x62:
    case 0x5d:
    case 0x63:
    case 0x5b:
    case 0x61:
        bits = H(record_field(person, 0xe));
        if (c == 0x5f) {
            code = c;
            if (bits & 4) scale = 1.5;
            else if (bits & 8) scale = 1.1;
        } else if (c == 0x5c) {
            code = c;
            if (bits & 0x400) scale = 1.5;
        } else if (c == 0x62 || c == 0x5d) {
            if (bits & 2) scale = 1.75;
            else if (bits & 1) scale = 1.3;
        } else {
            if (bits & 2) scale = 1.5;
            else if (bits & 1) scale = 1.1;
        }

        if (m == 3) {
            threshold = (float)((long double)value - F(0x968990));
            r = draw(-100);
            if (r > (long double)threshold) {
                saved = (double)((long double)n * scale);
                FIRST(trunc32(saved));
                SECOND(trunc32((long double)saved * factor), 0);
            }
            LAST(4, 0, 0);
        } else if (m == 2) {
            x = (long double)n * scale;
            saved = (double)x;
            FIRST(trunc32(cap(-x, 0x9689a0)));
            SECOND(trunc32(cap(-((long double)saved * factor), 0x9689a0)), 0);
            LAST(8, trunc32(cap((long double)n * D(0x96d218), 0x9689a0)), 0);
        } else if (m == 1) {
            saved = (double)((long double)n * scale);
            FIRST(trunc32(saved));
            r = draw((c == 0x62 || c == 0x5d) ? 20 : 100);
            changed = 0;
            x = (long double)saved * factor;
            if (!(r >= (long double)value) &&
                (c == 0x5c || lookup_below_25(club, person))) {
                changed = 1;
                if (c == 0x5c) {
                    B(record_field(person, 0xf)) |= 4;
                    x += D(0x968878);
                } else {
                    B(record_field(person, 0xe)) &= c == 0x5f ? 0xf7 : 0xfe;
                    x += (c == 0x62 || c == 0x5d) ? D(0x96a648) : D(0x968878);
                    B(record_field(person, 0xe)) &= 0xef;
                    B(record_field(person, 0xe)) &= 0xdf;
                    B(record_field(person, 0xe)) &= 0xbf;
                    B(record_field(person, 0xe)) |= c == 0x5f ? 4 : 2;
                }
            }
            SECOND(trunc32(x), changed);
            if (c == 0x63 || c == 0x5b || c == 0x61) {
                LAST(0x10, trunc32((long double)n * D(0x9689e0)), 0);
            } else {
                add_record_word(person, n, c == 0x62 || c == 0x5d);
                LAST(0x50, 0, 0);
            }
        }
        return;

    case 0x3f:
    case 0x60:
    case 0x40:
    case 0x41:
        bits = H(record_field(person, 0xe));
        if (c == 0x3f || c == 0x60) code = c;
        if (bits & 0x20) scale = (c == 0x40 || c == 0x41) ? 0.1 : 0.5;
        else if (bits & 0x10) scale = (c == 0x40 || c == 0x41) ? 0.2 : 0.75;
        else if (bits & 9) scale = (c == 0x40 || c == 0x41) ? 1.75 : 1.5;
        else if (bits & 6) scale = 3.0;
        if (m == 2 || m == 3) {
            if (m == 3) {
                if (c == 0x40 || c == 0x41) {
                    threshold = (float)((long double)value - F(0x968990));
                    r = draw(-100);
                    if (!(r > (long double)threshold)) {
                        LAST(4, 0, 0);
                        return;
                    }
                } else {
                    threshold = (float)((long double)value + F(0x968990));
                    r = draw(100);
                    if (r >= (long double)threshold) {
                        LAST(4, 0, 0);
                        return;
                    }
                }
            }
            n = -1000 - n;
            x = (long double)n * scale;
            saved = (double)x;
            FIRST(trunc32(cap(x, 0x9689a0)));
            SECOND(trunc32(cap((long double)saved * factor, 0x9689a0)), 0);
            if (m == 2) out = trunc32(cap((long double)n * D(0x968968), 0x9689a0));
            else out = n > 0 ? 0 : (u32)n;
            LAST(8, out, 0);
        } else if (m == 1) {
            x = (c == 0x60 ? (long double)n : -(long double)n) / scale;
            saved = (double)x;
            FIRST(trunc32(cap(x, 0x968878)));
            changed = 0;
            if (c == 0x3f || c == 0x60) {
                threshold = (float)((long double)value + F(0x968990));
                r = draw(100);
                if (!(r >= (long double)threshold) && lookup_below_25(club, person)) {
                    u32 address = record_field(person, 0xe);
                    if (B(address) & 0x20) {
                        B(address) &= 0xdf;
                        B(record_field(person, 0xe)) |= 0x10;
                        changed = 1;
                    }
                }
            } else if (lookup_below_25(club, person)) {
                threshold = (float)((long double)value + F(0x968990));
                r = draw(100);
                if (!(r >= (long double)threshold)) {
                    u32 address = record_field(person, 0xe);
                    if (B(address) & 8) {
                        B(address) &= 0xf7;
                        B(record_field(person, 0xe)) |= 4;
                        changed = 1;
                    }
                }
                if (!changed) {
                    r = draw(100);
                    if (!(r >= (long double)threshold)) {
                        u32 address = record_field(person, 0xe);
                        if (B(address) & 1) {
                            B(address) &= 0xfe;
                            B(record_field(person, 0xe)) |= 2;
                            changed = 1;
                        }
                    }
                }
                if (!changed) {
                    r = draw(100);
                    if (!(r >= (long double)threshold)) {
                        u32 offset = 73u * W(person) + 0xe;
                        u32 address = record_field_at(offset);
                        if (B(address) & 0x40) {
                            entry = indexed_entry(person);
                            if (W(entry + 0x1c) != (u32)-1 && B(entry + 0xbf)) {
                                B(record_field_at(offset)) &= 0xbf;
                                B(record_field(person, 0xe)) |= 8;
                                changed = 1;
                            }
                        }
                    }
                }
                if (!changed) {
                    r = draw(100);
                    if (!(r >= (long double)threshold)) {
                        u32 offset = 73u * W(person) + 0xe;
                        u32 address = record_field_at(offset);
                        if (B(address) & 0x40) {
                            entry = indexed_entry(person);
                            if (W(entry + 0x1c) == (u32)-1) {
                                B(record_field_at(offset)) &= 0xbf;
                                B(record_field(person, 0xe)) |= 1;
                                changed = 1;
                            }
                        }
                    }
                }
            }
            x = cap_saved_double(saved, 0x968878) * factor;
            if (changed) x += D(0x968898);
            SECOND(trunc32(x), changed);
            if (c == 0x60) x = cap(-(long double)n / scale, 0x968878);
            else x = cap_saved_double(saved, 0x968878);
            LAST(0x50, trunc32(x), 0);
        }
        return;

    case 0x43:
        if (m == 3) {
            code = c;
            LAST(4, 0, 0);
            return;
        }
        if (m != 1 && m != 2) return;
        bits = H(record_field(person, 0xe));
        if (m == 1) {
            if (bits & 0x30) {
                x = (long double)value * F((bits & 0x20) ? 0x96afb0 : 0x96d880);
                float product = (float)x;
                x += F(0x96d834);
                out = trunc32(x);
                u32 partial = (bits & 0x20 ? code & 0xffff0000u : initial & 0xffff0000u) | (u16)out;
                code = c;
                FIRST(out);
                threshold = (float)((long double)value + F(0x968990));
                r = draw(100);
                if (!(r >= (long double)threshold) && lookup_below_25(club, person)) {
                    x = (long double)product + F(0x96d830);
                    if (bits & 0x20) {
                        B(record_field(person, 0xe)) &= 0xdf;
                        B(record_field(person, 0xe)) |= 0x10;
                    } else {
                        B(record_field(person, 0xe)) &= 0xef;
                        B(record_field(person, 0xe)) |= 0x40;
                    }
                    out = trunc32(x);
                } else out = partial;
                SECOND(out, 0);
                if (!(bits & 0x20))
                    partial = trunc32(cap_float((long double)value * F(0x96d8a4), 0x968970));
                LAST(0x50, partial, 0);
            } else if (bits & 0xf) {
                x = (long double)value * F(0x96afb0);
                if (!(bits & 9)) x -= F(0x96d840);
                out = (code & 0xffff0000u) | (u16)trunc32(x);
                code = c;
                FIRST(out);
                SECOND(out, 0);
                LAST(0x50, out, 0);
            } else {
                code = c;
                LAST(0x50, 0, 0);
            }
        } else {
            code = c;
            if (bits & 0x20) {
                FIRST(0);
                SECOND(0, 0);
                LAST(4, 0, 0);
            } else if (bits & 0x1f) {
                if (bits & 0x10) {
                    x = (long double)value * F(0x96d8a4);
                } else if (bits & 9) {
                    x = (long double)value * F(0x96d880);
                    x = F(0x96d3f4) - x;
                } else {
                    x = (long double)value * F(0x96d664);
                    x = F(0x96d8a0) - x;
                }
                threshold = (float)x;
                FIRST(trunc32(cap_float(threshold, 0x968970)));
                SECOND(trunc32(cap_float(threshold, 0x968970)), 0);
                if (!(bits & 0x19)) {
                    x = (long double)value * F(0x96d880);
                    x = F(0x96d3f4) - x;
                    out = trunc32(cap_float(x, 0x968970));
                } else out = trunc32(cap_float(threshold, 0x968970));
                LAST(bits & 0x10 ? 4 : 8, out, 0);
            } else LAST(8, 0, 0);
        }
        return;

    case 0x42:
        if (B(record_field(person, 0xe)) & 6) scale = 1.5;
        if (m == 1) {
            x = (long double)D(0x968878) / scale;
            saved = (double)x;
            out = (code & 0xffff0000u) | (u16)trunc32(x);
            code = c;
            FIRST(out);
            SECOND(trunc32((long double)saved * factor), 0);
            LAST(0x50, out, 0);
        } else if (m == 2) {
            code = c;
            FIRST(trunc32((long double)scale * D(0x96d898)));
            x = (long double)scale * factor;
            x *= D(0x96d898);
            SECOND(trunc32(x), 0);
            LAST(8, trunc32((long double)scale * D(0x96d890)), 0);
        } else if (m == 3) {
            code = c;
            LAST(4, 0, 0);
        }
        return;

    case 0x52:
        if (!target || m < 1 || m > 3) return;
        code = c;
        n = m == 1 ? 1000 : m == 2 ? -1000 : -200;
        if (cm_fn_00547790(target, person)) FIRST((u32)n);
        else if (cm_fn_005477d0(target, person)) FIRST((u32)-n);
        link = W(person + 0xbf);
        if (cm_fn_00547810(target, link)) {
            x = (long double)factor * D(m == 1 ? 0x968908 : m == 2 ? 0x96d7f8 : 0x96d828);
            SECOND(trunc32(x), 0);
        } else {
            link = W(person + 0xbf);
            if (cm_fn_00547840(target, link)) {
                x = (long double)factor * D(m == 1 ? 0x96d7f8 : m == 2 ? 0x968908 : 0x96a648);
                SECOND(trunc32(x), 0);
            }
        }
        LAST(m == 1 ? 0x300 : m == 2 ? 0x80 : 4, 0, target);
        return;

    case 0x44:
    case 0x5a:
        if (m == 1 || m == 2) {
            code = c;
            r = draw(m == 1 ? 200 : -200);
            FIRST((u32)r);
        }
        return;

    case 0x3c:
    case 0x3d:
        if (m == 3) {
            if (!(value >= F(0x968970)) && (H(record_field(person, 0xe)) & 0x48f)) {
                saved = (double)((long double)n * D(0x96a5d0));
                FIRST(trunc32(saved));
                SECOND(trunc32((long double)saved * factor), 0);
                LAST(0x44, 0, 0);
            } else {
                u32 first = (u32)draw(20);
                u32 difference = first - (u32)draw(20);
                out = trunc32((long double)(s32)difference * value);
                FIRST(out);
                mode = difference;
                LAST(0x44, 0, 0);
            }
        } else if (m == 2) {
            bits = H(record_field(person, 0xe));
            if (bits & 0x48f) scale = D(0x968968);
            saved = (double)((long double)n * scale);
            FIRST(trunc32(-(long double)saved));
            x = (long double)saved * factor;
            r = draw((s32)trunc32(-x));
            SECOND((u32)r, 0);
            LAST(2, initial + 100u, 0);
        } else if (m == 1) {
            bits = H(record_field(person, 0xe));
            if (bits & 0x48f) scale = D(0x968940);
            else if (bits & 0x30) scale = D(0x96a5d0);
            saved = (double)((long double)n * scale);
            FIRST(trunc32(saved));
            SECOND(trunc32((long double)saved * factor), 0);
            LAST(0x41, trunc32((long double)n * D(0x96d740)), 0);
        }
        return;
    }
}
