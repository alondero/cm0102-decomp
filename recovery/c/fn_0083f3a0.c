#include "cmre.h"

typedef u32 word32 __attribute__((may_alias, aligned(1)));
typedef u16 word16 __attribute__((may_alias, aligned(1)));
typedef double real64 __attribute__((may_alias, aligned(1)));
typedef float real32 __attribute__((may_alias, aligned(1)));

#define W(a) CM_GLOBAL(volatile word32, (a))
#define I(a) ((s32)W(a))
#define H(a) CM_GLOBAL(volatile word16, (a))
#define S(a) ((s16)H(a))
#define B(a) CM_GLOBAL(volatile u8, (a))
#define C(a) ((s8)B(a))
#define Q(a) CM_GLOBAL(volatile real64, (a))
#define F(a) CM_GLOBAL(volatile real32, (a))
#define D(a) ((long double)Q(a))
#define SLOT(o) W((u32)scratch + (o))
#define ADDR(o) ((u32)scratch + (o))

/* Preferred-image VAs throughout, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry saves ECX at 0x0083f3c4 and pops three words at 0x00840d7d.
   The two date-output pushes and EAX dereference span 0x0083f435–0x0083f44b.
   The six stack words and separate receiver for 004d1600 are set up at
   0x008402ef–0x008402fe. The lookup at 0x0083fdb8–0x0083fdc8 passes three
   stack words plus ECX and uses AL. Calls at 0x0084064a–0x00840668 and
   0x00840c1c–0x00840c37 pass six stack words plus ECX to 00846920.
   The calls at 0x0084078a–0x0084079d and 0x00840c3c–0x00840c4b pass the
   double as two adjacent words following three other words, with ECX separate.
   At 0x00840481–0x0084049c and 0x00840586–0x008405a2 the offer likewise
   occupies two adjacent words. At 0x0084060e–0x00840618 the RNG takes one
   pushed bound and the caller pops it; the result used here is EAX.
   The ECX values set up at 0x0083f8bd, 0x0084011e, 0x0084088c and
   0x00840a64 are passed through.
   Boundaries:
   - At 0x0083f68c, the position word replaces only the low half of ECX
     after 0x0083f65c. Consumption of the remaining bits is unknown.
   - At 0x0083fdc3, EAX and EDX also hold the values used to set up the
     call at 0x0083fdb8–0x0083fdc1. Consumption outside the stack and ECX
     arguments is unknown.
   - At 0x008408b4, 0x008408e5 and 0x00840c37, byte updates leave upper
     register bits from earlier operations. Consumption of those bits
     where no full value is established is unknown.
   - The frame links and restores the exception chain at 0x0083f3b4 and
     0x00840d72. Exception dispatch and unwinding are not proved. */
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32, u32, u32);
extern s32 CM_THISCALL cm_fn_004d0c60(u32, u32, u32, u32, u32, u32);
extern s32 CM_THISCALL cm_fn_004d1600(u32, u32, u32, u32, u32, u32, u32);
extern s32 CM_THISCALL cm_fn_004d42d0(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053b900(u32);
extern u32 CM_CDECL cm_fn_0053ca90(u32);
extern u32 CM_CDECL cm_fn_0053d980(u32, u32, u32);
extern u32 CM_CDECL cm_fn_005407e0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00544410(u32, u32);
extern u32 CM_CDECL cm_fn_00544520(u32, u32);
extern u32 CM_CDECL cm_fn_00544590(u32, u32);
extern u32 CM_THISCALL cm_fn_0054c8e0(u32, u32, u32);
extern void CM_CDECL cm_fn_00587220(u32, u32);
extern s32 CM_THISCALL cm_fn_005968d0(u32, u32, u32);
extern u8 CM_THISCALL cm_fn_005986b0(u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32, u32);
extern u32 CM_THISCALL cm_fn_005fd210(u32, u32);
extern u8 CM_THISCALL cm_fn_005fea50(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u8, u32, u32);
extern u32 CM_CDECL cm_fn_00600e90(u32);
extern u32 CM_THISCALL cm_fn_0062ed70(u32, u32);
extern u8 CM_CDECL cm_fn_00669340(u32);
extern s32 CM_THISCALL cm_fn_0069d1b0(u32, u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_0069fc60(u32, u32);
extern s32 CM_CDECL cm_fn_006e6340(u32, u32, u32, u32, s32, u32);
extern void CM_THISCALL cm_fn_00754740(u32, u32, u32, s32, double);
extern u32 CM_THISCALL cm_fn_007875e0(u32, u32);
extern u32 CM_THISCALL cm_fn_007f7490(u32, u32, u32);
extern u8 CM_THISCALL cm_fn_0083bd00(u32, s16);
extern s32 CM_THISCALL cm_fn_00840d80(u32, u32, u32, u32, u32, s32, u32);
extern void CM_THISCALL cm_fn_008423f0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00843e10(u32, u32, u32, u32, u32);
extern long double CM_THISCALL cm_fn_00844780(u32, u32, u32, u32, u32, u32);
extern long double CM_THISCALL cm_fn_00846920(u32, u32, u32, u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_0084af00(u32, u32, u32, long long, u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_0084b180(u32, u32, u32, u32);
extern s32 CM_THISCALL cm_fn_0084b230(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0084b6f0(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0085e410(u32);
extern s32 CM_THISCALL cm_fn_0085fa00(u32);
extern float CM_THISCALL cm_fn_00864550(u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008c7560(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008cca10(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008ce990(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008d0040(u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_0090cfc0(u32);
extern u32 CM_CDECL cm_fn_00946464(u32, u32, u32, u32, u32);

static u32 find_record(u32 person)
{
    return cm_fn_004cf5a0(W(0xae1050), person);
}

static u32 record_club(u32 record)
{
    if (!record)
        return 0;
    u32 index = W(record + 4);
    return W(0xae23b4) + 581u * index;
}

static u32 find_club(u32 person)
{
    u32 record = find_record(person);
    W(0xae1080) = record;
    return record_club(record);
}

static u8 person_flags(u32 id)
{
    return B(W(0xae2d0c) + 79u * id + 11);
}

static u32 date_result(u32 result, u32 copy)
{
    u32 low = W(result);
    u32 high = W(result + 4);
    W(copy) = low;
    W(copy + 4) = high;
    return low;
}

static int offer_trial(u32 person)
{
    u32 club = W(person + 0x39);
    return club && cm_fn_00600a50(club, 0, 1, 0, 0);
}

void CM_THISCALL cm_fn_0083f3a0(u32 self, u32 request, u32 club, u32 excluded)
{
    _Alignas(8) struct {
        u32 padding;
        u8 scratch[0x108];
        volatile struct { void *prev; u32 handler, state; } frame;
    } locals;
    u8 *scratch = locals.scratch;
    u32 r, p, c, n, id, region, mode, chosen = 0;
    u32 allow_retry = 1, optional = 0, special = 0;
    u32 list, entry, record, key;
    s32 divisor = 100, minimum, best, cap, metric, count, j, score;
    s32 first, last, limit, value, deduction;
    long long offer;
    long double x, y;
    int is_type11, alternate_list, override;

    locals.frame.state = ~0u;
    locals.frame.handler = 0x9624a3;
    locals.frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&locals.frame;
    SLOT(0x84) = special;
    SLOT(0x48) = optional;
    cm_fn_0085e410(ADDR(0xb8));
    locals.frame.state = 0;
    region = W(club + 0x53);
    if (!region)
        goto done;
    value = (s8)cm_fn_00669340(region);
    if (B(request) != 11) {
        allow_retry = 0;
    } else if (value >= 0 && value < 35) {
        u32 offset = (u32)value * 72;
        r = cm_fn_0054c8e0(0xb63d8a + offset, ADDR(0x5c), 28);
        p = W(r);
        key = W(r + 4);
        n = H(0xae2c92);
        SLOT(0x4c) = p;
        SLOT(0x50) = key;
        ((volatile u8 *)&locals.frame.state)[0] = 1;
        if ((p >> 16) < n || ((p >> 16) == n && (s16)p < S(0xae2c90))) {
            r = cm_fn_0054c8e0(0xb63d99 + offset, ADDR(0x98), 28);
            p = date_result(r, ADDR(0x4c));
            n = H(0xae2c92);
            allow_retry = (p >> 16) > n || ((p >> 16) == n && (s16)p > S(0xae2c90));
        } else {
            allow_retry = 0;
        }
        ((volatile u8 *)&locals.frame.state)[0] = 0;
    }
    value = S(club + 0x80);
    if (value < 3500) {
        divisor = (0x1789 - value) * 4;
    } else {
        r = W(club + 0x53);
        n = W(0x9cf244);
        id = W(r);
        if (id == n || id == W(0x9cf338) || id == W(0x9cf4a8) ||
            id == W(0x9cf2c0) || id == W(0x9cf408))
            divisor = 50;
    }
    for (j = 0; j < 7; ++j) {
        c = club + 0x1b3 + 4u * (u32)j;
        r = W(c);
        if (r) {
            p = W(r + 0x69);
            if (p) {
                s32 a = (s8)cm_fn_00544410(p, 6);
                p = W(W(c) + 0x69);
                s32 b = (s8)cm_fn_00544410(p, 5);
                divisor += 30 - 2 * a - b;
            }
        } else {
            p = W(club + 0x57);
            if (p) {
                n = W(p);
                divisor += W(W(0xadadfc) + 4u * n) ? 10 : 5;
            } else {
                divisor += 5;
            }
        }
    }
    divisor = (s16)divisor / 10;
    if (divisor < 2)
        divisor = 2;
    if (cm_fn_00600a50(club, 0, 1, 0, 0))
        goto done;
    if (cm_fn_00600a50(club, 1, 1, 0, 0)) {
        optional = cm_fn_00600e90(club);
        SLOT(0x48) = optional;
        p = cm_fn_0053ca90(club);
        if (cm_fn_005fd210(W(0xb63c98), p)) {
            p = cm_fn_0053ca90(club);
            if (cm_fn_005fea50(W(0xb63c98), 4, p) == 1)
                goto done;
        }
    }
    if (I(request + 0x17) != -1 || cm_fn_0053b900(club))
        goto done;
    n = H(request + 1);
    mode = (B(request + 0x24) >> 1) & 15;
    minimum = I(request + 3);
    cap = cm_fn_0084b230(self, club, n, mode);
    r = W(0xae2a38);
    value = 0;
    if (r && (region = W(club + 0x53)) != 0) {
        id = W(region);
        if (id == W(0x9cf360) || id == W(0x9cf2e4) || id == W(0x9cf314) ||
            id == W(0x9cf300) || id == W(0x9cf488)) {
            p = cm_fn_005a0590(r, club);
            value = (s8)cm_fn_005986b0(p);
        }
    }
    score = S(club + 0x80);
    if (value == 1)
        x = score * (score > 6250 ? D(0x96f8b0) : D(0x96f8a8));
    else if (value == 2)
        x = score * (score > 4750 ? D(0x96f8b8) : D(0x96f8b0));
    else
        x = score * D(0x96a618);
    Q(ADDR(0x6c)) = (double)x;
    if (!(x > D(0x967890)))
        Q(ADDR(0x6c)) = 1.0;

    value = I(request + 0x13);
    if (value > -1) {
        p = W(0xae23bc) + 110u * (u32)value;
        if (B(request) != 11)
            goto done;
        mode = (B(request + 0x24) >> 1) & 15;
        key = request;
        n = 0x1902;
        if (mode == 4)
            n = 0x19c2;
        else if (mode == 2 || mode == 3) {
            key = cm_fn_00600a50(club, 1, 1, 0, 0);
            n = key ? 0x8118c2 : 0x18c2;
        }
        optional = SLOT(0x48);
        value = cm_fn_006e6340(p, (key & 0xffff0000u) | H(request + 1), n, club, -1, optional);
        r = cm_fn_004cf5f0(W(0xae1050), p, club);
        score = 0;
        if ((!r || ((n = W(r + 0x45)) && ((n & 0x101) ||
                  (s16)cm_fn_0085fa00(r) < 365))) && minimum <= value)
            score = minimum;
        Q(ADDR(0x4c)) = (double)(score * D(0x9689b8));
        y = D(ADDR(0x4c));
        x = minimum;
        if (!(x > y))
            x = D(ADDR(0x4c));
        minimum = (s32)(long long)x; /* x87 conversion call at 0x0083f89f. */
    }
    best = minimum;
    first = B(request) == 11 ? (s8)cm_fn_0083bd00(self, S(request + 1)) : 15;
    limit = I(request + 7);
    if (limit <= 1)
        limit = 1;
    is_type11 = B(request) == 11;
    alternate_list = (B(request + 0x24) & 1) && is_type11;
    if (excluded && (r = W(self))) {
        SLOT(0x18) = W(excluded);
        SLOT(0x1c) = club ? W(club) : ~0u;
        n = cm_fn_00946464(ADDR(0x18), r, W(self + 0x10), 8, 0x757ea0);
        if (n)
            cm_fn_00843e10(self, excluded, club, 3, (n & ~255u) | !is_type11);
    }
    last = first;
    switch (first) {
    case 17: first = 1; last = 4; break;
    case 18: first = 8; last = 13; break;
    case 19: first = 5; last = 7; break;
    case 21: first = 11; last = 13; break;
    case 20: first = last = 14; break;
    }
    for (; first <= last; first = (s8)(first + 1)) {
        list = W(self + 0x18 + 4u * (u32)(first + 16 * alternate_list));
        if (I(list) == -1)
            break;
        count = I(self + 0x98 + 4u * (u32)first);
        for (j = 0; j < count; ++j) {
            entry = list + 12u * (u32)j;
            SLOT(0x34) = 0;
            SLOT(0x24) = entry;
            id = W(entry);
            p = W(0xae23bc) + 110u * id;
            if (p == excluded)
                continue;
            value = (s32)(W(0xae2364) - 16);
            if (I(p) >= value || B(p + 0x3d) == 5 || B(p + 0x28) == 5)
                continue;
            if (W(p + 0x69) && (r = W(0xb67a44)) && cm_fn_0069fc60(r, p))
                continue;
            if (is_type11) {
                if (cm_fn_00600a50(club, 1, 1, 0, 0)) {
                    r = cm_fn_0053ca90(club);
                    if (cm_fn_005fd210(W(0xb63c98), r)) {
                        r = cm_fn_0053ca90(club);
                        special = cm_fn_007f7490(W(0xb74448), p, r);
                        SLOT(0x84) = special;
                        r = cm_fn_0053ca90(club);
                        if (cm_fn_005fea50(W(0xb63c98), 4, r) == 2 && !special)
                            continue;
                    }
                }
                if (B(p + 0x3d) != 11 || (W(p + 0x24) && B(p + 0x28) == 5) ||
                    !W(p + 0x61) || (person_flags(W(p)) & 48) == 16)
                    continue;
                r = W(p + 0x1a);
                if (r) {
                    n = W(r);
                    if (n == W(0x9cf458))
                        continue;
                }
                mode = B(request + 0x24);
                if ((mode & 30) == 10 && C(p + 0x18) > 23)
                    continue;
                if (!(mode & 1)) {
                    x = I(SLOT(0x24) + 8) * D(0x968de8);
                    y = I(request + 7);
                    if (!(y >= x))
                        continue;
                } else if ((!W(p + 0x39) || I(SLOT(0x24) + 8) > 0) && !cm_fn_00544590(p, 0)) {
                    continue;
                }
            } else {
                if (!W(p + 0x69))
                    continue;
                record = find_record(p);
                SLOT(0x34) = record;
                score = 0;
                if (record && (B(record + 0x35) & 63) == 2) {
                    value = (s16)cm_fn_0085fa00(record);
                    score = (s32)((u32)value * W(record + 0xc)) / 7;
                }
                if (score >= I(request + 7) || score > (S(club + 0x80) + 500) * 10)
                    continue;
            }
            if (W(p + 0x39) == club || find_club(p) == club ||
                (person_flags(W(p)) & 15) >= 10)
                continue;
            if (is_type11 && W(p + 0x39)) {
                r = cm_fn_0054c8e0(0xae2c90, ADDR(0xb0), 200);
                n = date_result(r, ADDR(0xa8));
                u32 year = H(p + 0x40);
                if ((n >> 16) < year || ((n >> 16) == year && (s16)n < S(p + 0x3e))) {
                    record = find_record(p);
                    SLOT(0x34) = record;
                    if (record && (B(record + 0x4f) & 0xf0) != 0x70 &&
                        !W(record + 0x45) && !cm_fn_00544520(p, 0))
                        continue;
                }
            }
            id = W(p);
            if ((person_flags(id) & 15) && (r = W(self))) {
                SLOT(0x4c) = id;
                SLOT(0x50) = club ? W(club) : ~0u;
                if (cm_fn_00946464(ADDR(0x4c), r, W(self + 0x10), 8, 0x757ea0))
                    continue;
            }
            if (!cm_fn_0084b180(self, p, W(p + 0x39), club))
                continue;
            if (cm_fn_008c7560(W(0xde1f54), p, club, 1)) {
                mode = B(request + 0x24) & 30;
                if (mode != 2 && mode != 4 && mode != 6)
                    continue;
            }
            if ((B(request + 0x24) & 1) && (!W(p + 0x39) ||
                !cm_fn_008d0040(W(0xde1f54), club, p, 0)))
                continue;
            if ((B(request + 0x24) & 1) && find_club(p)) {
                c = find_club(p);
                if (cm_fn_00600a50(c, 0, 1, 0, 0) &&
                    !(B(find_record(p) + 0x4e) & 2))
                    continue;
            }
            if (cm_fn_008cca10(W(0xde1f54), p, 0))
                continue;
            if (!SLOT(0x84)) {
                key = W(p);
                key += W(club);
                if ((s32)key % divisor) {
                    region = W(club + 0x53);
                    r = W(p + 0x1a);
                    if (region != r && !B(p + 0x22) &&
                        (!(c = W(p + 0x39)) || W(c + 0x53) != region)) {
                        if (C(p + 0x18) < 23 && cm_fn_0053d980(p, region, 1) &&
                            (r = W(p + 0x61)) && S(r + 0xd) < 3250)
                            continue;
                        region = W(club + 0x53);
                        if (region && (r = W(p + 0x1a))) {
                            u8 club_region = B(region + 0x75);
                            if (club_region != B(r + 0x75)) {
                                value = S(club + 0x80);
                                if (value < 2750)
                                    continue;
                                c = W(p + 0x39);
                                if ((!c || ((n = W(c + 0x53)) && B(n + 0x75) != club_region)) &&
                                    value < 4250 && C(region + 0x85) < 12)
                                    continue;
                            }
                        }
                        mode = B(request + 0x24) & 30;
                        value = (mode == 10 || mode == 12) ? 2750 : 3250;
                        if (is_type11 && S(W(p + 0x61) + 0xd) < value - (value == 2750 ? 1000 : 500))
                            continue;
                        score = (s16)cm_fn_005407e0(p, W(club + 0xcf), !is_type11);
                        if (score < (s32)((u32)value + (u32)cm_fn_0090cfc0(2000)))
                            continue;
                    } else if (is_type11 && !(B(request + 0x24) & 1) &&
                               (r = W(p + 0x61)) && S(r + 9) < 3250 &&
                               (!(c = W(p + 0x39)) || S(c + 0x80) < 3250) && C(p + 0x18) < 20) {
                        r = W(club + 0xcf);
                        n = r ? W(r + 0x69) : 0;
                        if ((s32)key % (n ? 25 - C(n + 0x22) : 15))
                            continue;
                    }
                }
            }
            if (is_type11) {
                offer = cm_fn_00840d80(self, club, p, request, ADDR(0x2c), best, 1);
                metric = (s32)SLOT(0x2c);
            } else {
                r = W(club + 0xcf);
                n = B(request);
                metric = cm_fn_0069d1b0(W(0xb67a44), p, club, r, n);
                SLOT(0x2c) = metric;
                offer = I(p + 0x52);
            }
            if (metric < minimum || metric < (s32)((u32)best - 10000u))
                continue;
            mode = B(request + 0x24) & 1;
            if (!mode) {
                c = find_club(p);
                if (is_type11 && c && cm_fn_005a0590(W(0xae2a38), c)) {
                    r = cm_fn_005a0590(W(0xae2a38), c);
                    if (B(r + 0x165) == 1) {
                        if (cm_fn_00600a50(c, 0, 1, 0, 0)) {
                            value = cm_fn_004d0c60(W(0xae1050), p, c, 0, ~0u, 0);
                            if (offer >= value)
                                offer = cm_fn_004d0c60(W(0xae1050), p, c, 0, ~0u, 0);
                        } else {
                            value = I(p + 0x52);
                            if (offer >= value)
                                offer = value;
                        }
                    }
                }
                record = SLOT(0x34);
                if (!record) {
                    record = find_record(p);
                    SLOT(0x34) = record;
                }
                override = is_type11 && cm_fn_0084b6f0(self, request, record, club, ADDR(0x7c));
                SLOT(0x44) = override;
                score = 0;
                if (c && !override) {
                    if (!is_type11)
                        score = I(p + 0x52);
                    else if (cm_fn_00600a50(c, 0, 1, 0, 0))
                        score = cm_fn_004d42d0(W(0xae1050), c, club, p);
                    else
                        score = cm_fn_004d1600(W(0xae1050), c, club, p, 0, 1, 1);
                }
                SLOT(0x34) = (u32)score;
                value = (s32)SLOT(0x7c);
                if (value && SLOT(0x44) && value < score) {
                    score = value;
                    SLOT(0x34) = (u32)score;
                }
                if (is_type11 && find_club(p) && !SLOT(0x44)) {
                    score = (s32)SLOT(0x34);
                    deduction = 0;
                    SLOT(0x24) = 0;
                    if (score > offer && ((mode = B(request + 0x24) & 30) == 10 ||
                                          (mode == 8 && C(p + 0x18) < 28))) {
                        x = S(club + 0x80);
                        x *= D(0x96f8a0);
                        x = (x + D(0x968968)) * offer;
                        y = D(0x96a650);
                        if (!(y >= x))
                            y = D(0x96a650);
                        else
                            y = x;
                        long long diff = score - offer;
                        Q(ADDR(0x5c)) = (double)diff;
                        if (!((long double)diff >= y))
                            x = D(ADDR(0x5c));
                        else if (!(D(0x96a650) >= x))
                            x = D(0x96a650);
                        deduction = (s32)(long long)x; /* x87 conversion call at 0x00840449. */
                        SLOT(0x24) = (u32)deduction;
                    }
                    c = find_club(p);
                    value = (s32)((u32)offer + SLOT(0x24));
                    if (cm_fn_0084af00(self, c, p, value, club, score, (u32)(score >> 31), 0) == 2)
                        continue;
                    score = (s32)SLOT(0x34);
                }
                if (cap != -1 && score > cap)
                    continue;
                if (is_type11) {
                    x = limit * D(ADDR(0x6c));
                    x = D(0x967890) - (score - offer) / x;
                    if (x > D(0x967890)) {
                        x *= D(0x968a80);
                        x += D(0x968f80);
                    }
                    y = D(0x967898);
                    if (y > x)
                        x = D(0x967898);
                    else {
                        y = D(0x968930);
                        if (!(y >= x))
                            x = D(0x968930);
                    }
                    metric = (s32)(long long)((s32)SLOT(0x2c) * x); /* x87 conversion call at 0x00840550. */
                    r = W(0xb63d28);
                    SLOT(0x2c) = metric;
                    r = cm_fn_0062ed70(r, p);
                    if (r && (value = S(r + 0x2c)) > 15) {
                        value -= 15;
                        SLOT(0x2c) -= (u32)(value * value);
                    }
                }
            } else {
                if (cm_fn_0084af00(self, W(p + 0x39), p, offer, club, ~0u, ~0u,
                                  (((u32)best - 10000u) & ~255u) | mode) == 2)
                    continue;
                r = cm_fn_0062ed70(W(0xb63d28), p);
                if (r && (value = S(r + 0x2c)) > 10) {
                    value -= 10;
                    SLOT(0x2c) -= 200u * (u32)(value * value);
                }
            }
            if (is_type11 && !cm_fn_008ce990(W(0xde1f54), p, club, 0, 0))
                continue;
            value = (s32)(92u + (u32)cm_fn_0090cfc0(17));
            SLOT(0x24) = (u32)value;
            x = value * D(0x967898);
            x *= (s32)SLOT(0x2c);
            metric = (s32)(long long)x; /* x87 conversion call at 0x0084062d. */
            SLOT(0x2c) = metric;
            if (metric > best) {
                if (is_type11) {
                    mode = B(request + 0x24);
                    x = cm_fn_00846920(self, p, club, 1, mode & 1,
                                       ((u32)best & ~255u) | ((mode >> 1) & 15), 0);
                } else {
                    x = cm_fn_00844780(self, p, club, 1, B(request), 0);
                }
                mode = B(request + 0x24);
                Q(ADDR(0x34)) = (double)x;
                if (!(mode & 1) && is_type11) {
                    value = cm_fn_0090cfc0(20);
                    x = value * D(0x967880);
                    x = D(0x968e58) - x;
                    if (!(x > D(ADDR(0x34)))) {
                        value = 79 - S(W(p + 0x61) + 0xb) / 150;
                        if (!cm_fn_0090cfc0((u32)value)) {
                            value = (s32)(5000u + (u32)cm_fn_0090cfc0(2000));
                            if (S(W(p + 0x61) + 0xb) > value || offer_trial(p)) {
                                if (SLOT(0x44)) {
                                    offer = 0;
                                } else {
                                    Q(ADDR(0x5c)) = (double)offer;
                                    value = (s32)(long long)(offer * D(0x968928)); /* 0x0084075a. */
                                    value = cm_fn_0090cfc0((u32)value);
                                    x = D(ADDR(0x5c));
                                    offer = (s32)(long long)(value + x * D(0x969040)); /* 0x0084077c. */
                                }
                                r = W(0xb6b7c8);
                                cm_fn_00754740(r, p, club, (s32)offer, Q(ADDR(0x34)));
                            }
                        }
                    }
                }
                x = D(ADDR(0x34));
                if (x >= D(0x968e58)) {
                    mode = B(request + 0x24);
                    if (!(mode & 1) && is_type11) {
                        value = S(club + 0x80);
                        r = mode & 30;
                        if (offer > value * 1250 && r != 2)
                            n = 1;
                        else if (offer > value * 750 && r < 4)
                            n = 2;
                        else if (r == 10 && (n = W(p + 0x61)) &&
                                 (score = C(p + 0x18)) > 20 && score < 24 &&
                                 S(club + 0x80) < 4250 && S(n + 0xb) - 750 > value)
                            n = 3;
                        else
                            n = (mode >> 1) & 15;
                        B(ADDR(0x48)) = (u8)n;
                        optional = SLOT(0x48);
                        F(ADDR(0x24)) = cm_fn_00864550(ADDR(0xb8), p, club, 0, optional, 11, 0);
                        mode = (B(request + 0x24) >> 1) & 15;
                        x = cm_fn_00846920(self, p, club, 0, 0, mode, 0);
                        y = D(0x967880);
                        if (!(x >= y))
                            x = D(0x967880);
                        else
                            x = cm_fn_00846920(self, p, club, 0, 0, (B(request + 0x24) >> 1) & 15, 0);
                        x = D(0x968e38) / x;
                        if (!(x >= D(0x9689d8)))
                            x = F(0x96a32c);
                        x *= F(ADDR(0x24));
                        r = W(0xae2a38);
                        Q(ADDR(0x5c)) = (double)x;
                        r = cm_fn_005a0590(r, club);
                        value = cm_fn_005968d0(r, p, optional);
                        x = value * D(0x968978);
                        if (!(x >= D(ADDR(0x5c))))
                            continue;
                    }
                    best = (s32)SLOT(0x2c);
                    chosen = p;
                }
            }
            x = (s32)SLOT(0x2c) * D(0x968940);
            value = (s32)(long long)x; /* x87 conversion call at 0x00840958. */
            if (cm_fn_0090cfc0((u32)value) <= best || !is_type11)
                continue;
            value = cm_fn_0090cfc0(6);
            if (C(p + 0x18) >= (s32)(28u - (u32)value) || !find_club(p) || !W(p + 0x39))
                continue;
            c = find_club(p);
            value = cm_fn_0090cfc0(1000);
            value = (s32)((u32)value + (u32)S(c + 0x80) + 2000u);
            if (S(club + 0x80) <= value)
                continue;
            c = find_club(p);
            if (cm_fn_007875e0(W(0xb7431c), c))
                cm_fn_00587220(p, club);
        }
    }
    if (chosen) {
        W(request + 0xf) = W(chosen);
        cm_fn_008423f0(self, chosen, club);
        if ((B(request + 0x24) & 1) || !is_type11)
            goto done;
        value = 37 - S(W(chosen + 0x61) + 0xb) / 300;
        if (cm_fn_0090cfc0((u32)value))
            goto done;
        value = (s32)(5000u + (u32)cm_fn_0090cfc0(2000));
        if (S(W(chosen + 0x61) + 0xb) <= value && !offer_trial(chosen))
            goto done;
        r = find_record(chosen);
        W(0xae1080) = r;
        c = r && (B(r + 0x35) & 63) != 5 ? record_club(r) : 0;
        r = find_record(chosen);
        n = cm_fn_0084b6f0(self, request, r, club, ADDR(0x7c));
        score = 0;
        if (c && !n) {
            if (cm_fn_00600a50(c, 0, 1, 0, 0))
                score = cm_fn_004d42d0(W(0xae1050), c, club, chosen);
            else
                score = cm_fn_004d1600(W(0xae1050), c, club, chosen, 0, 1, 1);
        }
        value = (s32)SLOT(0x7c);
        if (value && n && value < score)
            score = value;
        mode = B(request + 0x24);
        x = cm_fn_00846920(self, chosen, club, 1, (request & ~255u) | (mode & 1),
                           ((value ? n : 0) & ~255u) | ((mode >> 1) & 15), 0);
        cm_fn_00754740(W(0xb6b7c8), chosen, club, score, (double)x);
        goto done;
    }
    if (allow_retry && !((mode = B(request + 0x24)) & 1) && I(request + 0xf) == -1 &&
        ((mode & 30) == 4 || (mode & 30) == 6)) {
        value = S(club + 0x80);
        y = I(request + 0xb);
        x = value * D(0x96f898) * value;
        x += D(0x968e48);
        x *= I(request + 3);
        if (x >= y && I(request + 7) >= 50000) {
            id = W(W(club + 0x53));
            if (id != W(0x9cf360) || !cm_fn_0090cfc0(2))
                goto no_selection;
            value = S(club + 0x80);
            if (value <= 3000 || value >= 6000)
                goto no_selection;
        }
        if (!B(W(club + 0x53) + 0x11c)) {
            score = cm_fn_0090cfc0((u32)value);
            if (score <= cm_fn_0090cfc0(20000))
                goto no_selection;
        }
        B(request + 0x24) = B(request + 0x24) | 1;
        cm_fn_0083f3a0(self, request, club, excluded);
        goto done;
    }
no_selection:
    W(request + 0xf) = ~0u;
done:
    CM_FS(void *, 0) = locals.frame.prev;
}
