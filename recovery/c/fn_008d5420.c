/* Preferred-image VAs for CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry uses three stack arguments (0x008d542e, 0x008d544d,
   0x008d690d) and pops twelve bytes at 0x008d6be2.
   The calls at 0x008d5456 and 0x008d691b each pass a receiver in ECX
   and one stack argument. The call at 0x008d6944 passes a receiver and
   three stack arguments, with no caller cleanup. At 0x008d5544 one
   stacked six is for the receiver call; the other remains for the
   formatter at 0x008d5558, which also takes both return registers.
   The formatting calls at 0x008d55c4, 0x008d5707, 0x008d57b9 and
   0x008d6905 use caller cleanup. The cleanups at 0x008d5524 and
   0x008d699b account for seven and five stack arguments, respectively. */
#include "cmre.h"

extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self, u32 text);
extern u32 CM_THISCALL cm_fn_004ae8a0(u32 self, const char *name, u32 key_a, u32 key_b);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output,
                                   u32 size, u32 kind, u32 person);
extern u32 CM_CDECL cm_fn_0053e990(u32 person, u32 first, u32 second, u32 third, u32 date);
extern char *CM_CDECL cm_fn_0066f4e0(int destination, const char *format, ...);
extern unsigned long long CM_THISCALL cm_fn_00785830(void *self, u32 index);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

#define CLUBS CM_GLOBAL(volatile u32, 0x00ae23b4)
#define PEOPLE CM_GLOBAL(volatile u32, 0x00ae23bc)
#define RECORDS_6B CM_GLOBAL(volatile u32, 0x00ae23d0)
#define TEXT ((int)0x00de1f64)
#define FORMAT(va) ((const char *)(va))
#define TAG(record) ((int)*(volatile s8 *)((record) + 0x52u))
#define NAME(record) ((record) + 0x38u)
#define ARG(index) ((u32)cm_fn_00785830(input, (index)))

void CM_STDCALL cm_fn_008d5420(void *input, volatile u32 mode_home, volatile u32 output_home)
{
    volatile struct {
        void *prev;
        u32 handler;
        u32 state;
    } frame;
    struct {
        u8 before_date[0x24];
        int date_value;
        u8 after_date[0xb20 - 0x28];
    } scratch;
    u8 *base = (u8 *)&scratch;
    u32 name = (u32)(base + 0x30);
    u32 date_text = (u32)(base + 0x15c);
    u32 reasons = (u32)(base + 0x224);
    u32 reason = (u32)(base + 0x63c);
    u32 mode, output, person, first, second, third, club_a, club_b, alternate, date, extra, variant;
    u32 format, left, right, record_base, person_offset;
    u8 kind, option;
    u16 status;
    int left_tag, right_tag;
    void *previous = CM_FS(void *, 0);

    frame.state = 0xffffffffu;
    frame.handler = 0x0096434bu;
    frame.prev = previous;
    mode = mode_home;
    CM_FS(void *, 0) = (void *)&frame;
    if (!mode) {
        person = ARG(0);
        first = ARG(1);
        second = ARG(2);
        third = ARG(3);
        club_b = ARG(5);
        kind = (u8)ARG(7);
        status = (u16)ARG(8);
        option = (u8)ARG(9);
        cm_fn_0053e140(first, second, third, name, 300, 5, person);
        if (kind == 2) {
            if (status == 6)
                cm_fn_0066f4e0(TEXT, FORMAT(0x00a91c98), 100, name);
            else
                cm_fn_0066f4e0(TEXT, FORMAT(option == 1 ? 0x00a91de4u : 0x00a91da4u), name);
        } else if (kind == 3) {
            if (!status) {
                cm_fn_0066f4e0(TEXT, FORMAT(option == 1 ? 0x00a91d68u : 0x00a91d28u), name);
            } else if (status & 2) {
                right = CLUBS + club_b * 0x245u;
                right_tag = TAG(right);
                cm_fn_0066f4e0(TEXT, FORMAT(0x00a91cd4), right_tag, right_tag, NAME(right), name);
            } else {
                cm_fn_0066f4e0(TEXT, FORMAT(0x00a91c98), 100, name);
            }
        }
        output = output_home;
        cm_fn_004ae660((void *)output, TEXT);
        person_offset = person * 0x6eu;
        if (cm_fn_0053e990(PEOPLE + person_offset, first, second, third, 0))
            cm_fn_004ae8a0(output, FORMAT(name), 0x7d7, PEOPLE + person_offset);
        goto done;
    }

    person = ARG(0);
    first = ARG(1);
    second = ARG(2);
    third = ARG(3);
    club_a = ARG(4);
    club_b = ARG(5);
    alternate = ARG(6) != 0;
    kind = (u8)ARG(7);
    status = (u16)ARG(8);
    option = (u8)ARG(9);
    date = ARG(10);
    extra = ARG(11);
    variant = ARG(12);
    cm_fn_0053e140(first, second, third, name, 300, 1, person);
    if (date) {
        unsigned long long value;
        scratch.date_value = (int)date;
        frame.state = 0;
        value = cm_fn_0043f460(&scratch.date_value, 6);
        cm_fn_00441c10(date_text, 200, (u32)value, (u32)(value >> 32), 6);
        frame.state = 0xffffffffu;
    }

    if (kind == 2) {
        u32 count = 0;
        *(volatile u8 *)reasons = 0;
        for (u32 i = 0; i < 5; ++i)
            *(volatile u8 *)(reason + i * 250) = 0;
        if (!(status & 0xau)) {
            if (status & 0x200u) {
                cm_fn_0066f4e0((int)reason, FORMAT(0x00a942d0));
                count = 1;
            } else if (status & 0x400u) {
                cm_fn_0066f4e0((int)reason, FORMAT(0x00a942a4));
                count = 1;
            }
            if (status & 0x100u) {
                cm_fn_0066f4e0((int)(reason + count * 250), FORMAT(0x00a94280));
                ++count;
            }
            if (count < 2 && (status & 0x800u)) {
                cm_fn_0066f4e0((int)(reason + count * 250), FORMAT(0x00a94258));
                ++count;
            }
            if (count < 2 && (status & 0x1800u) == 0x1000u) {
                right = RECORDS_6B + extra * 0x6bu;
                right_tag = TAG(right);
                cm_fn_0066f4e0((int)(reason + count * 250), FORMAT(0x00a9420c),
                               right_tag, right_tag, NAME(right));
                ++count;
            }
            if (count < 2 && (status & 0x2600u) == 0x2000u) {
                cm_fn_0066f4e0((int)(reason + count * 250), FORMAT(0x00a941d8));
                ++count;
            }
        }
        if (count == 1)
            cm_fn_00944c9f(reasons, 0x00991944u, reason);
        else if (count == 2)
            cm_fn_0066f4e0((int)reasons, FORMAT(0x009a9f28), reason, reason + 250);

        if (!alternate && status == 6 && club_a == 0xffffffffu) {
            right = CLUBS + club_b * 0x245u;
            right_tag = TAG(right);
            cm_fn_0066f4e0(TEXT, FORMAT(0x00a9398c), right_tag, right_tag, name, NAME(right));
            goto publish;
        }

        switch (status) {
        case 0:
            if (alternate)
                format = date ? (variant ? 0x00a9333c : 0x00a93290)
                              : (variant ? 0x00a931f8 : 0x00a93160);
            else if (option == 1)
                format = variant ? 0x00a94148 : 0x00a940bc;
            else
                format = date ? (variant ? 0x00a9401c : 0x00a93f7c)
                              : (variant ? 0x00a93ef0 : 0x00a93e68);
            break;
        case 5:
            format = alternate ? (date ? 0x00a93060 : 0x00a92f78)
                               : (date ? 0x00a93d70 : 0x00a93c8c);
            break;
        case 0x23:
            format = alternate ? (date ? 0x00a92e98 : 0x00a92dd0)
                               : (date ? 0x00a93bb0 : 0x00a93aec);
            break;
        case 6:
            format = alternate ? 0x00a92cf8 : 0x00a93a20;
            break;
        case 10:
            if (alternate)
                format = date ? (variant ? 0x00a92c30 : 0x00a92b68)
                              : (variant ? 0x00a92ab8 : 0x00a92a08);
            else
                format = date ? (variant ? 0x00a938d0 : 0x00a93818)
                              : (variant ? 0x00a93774 : 0x00a936d0);
            break;
        default:
            if (alternate)
                format = date ? (variant ? 0x00a92934 : 0x00a92864)
                              : (variant ? 0x00a927a8 : 0x00a926ec);
            else
                format = date ? (variant ? 0x00a9360c : 0x00a93548)
                              : (variant ? 0x00a93498 : 0x00a933ec);
            break;
        }
        record_base = CLUBS;
        left = record_base + club_a * 0x245u;
        right = record_base + club_b * 0x245u;
        if (!alternate && date && (status == 5 || status == 0x23)) {
            right_tag = TAG(right);
            left_tag = TAG(left);
            cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, right_tag, right_tag,
                           NAME(left), date_text, name, NAME(right));
        } else {
            left_tag = TAG(left);
            right_tag = TAG(right);
            if (status == 6 && !alternate)
                cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, right_tag, right_tag,
                               100, NAME(left), NAME(right), name);
            else if (!alternate && (status == 5 || status == 0x23))
                cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, right_tag, right_tag,
                               NAME(left), name, NAME(right));
            else if (status == 6 || (status == 0 && !alternate && option == 1))
                cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, right_tag, right_tag,
                               NAME(left), NAME(right), name);
            else if (status == 0 || status == 5 || status == 0x23 || status == 10) {
                if (date)
                    cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, right_tag, right_tag,
                                   NAME(left), date_text, NAME(right), name);
                else
                    cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, right_tag, right_tag,
                                   NAME(left), NAME(right), name);
            } else if (date)
                cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, right_tag, right_tag,
                               NAME(left), date_text, NAME(right), name, reasons);
            else
                cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, right_tag, right_tag,
                               NAME(left), NAME(right), name, reasons);
        }
    } else {
        switch (status) {
        case 0: format = alternate ? 0x00a9211c : 0x00a92664; break;
        case 3: format = alternate ? 0x00a92060 : 0x00a92490; break;
        case 4: format = alternate ? 0x00a91f7c : 0x00a923b8; break;
        case 0x22: format = alternate ? 0x00a91eb4 : 0x00a9224c; break;
        case 0x16:
            if (alternate)
                goto publish;
            format = 0x00a92540;
            break;
        case 6: format = alternate ? 0x00a92cf8 : 0x00a93a20; break;
        case 2: format = 0x00a91e20; break;
        default: goto publish;
        }
        record_base = CLUBS;
        left = record_base + club_b * 0x245u;
        if (!alternate && club_a == 0xffffffffu &&
            (status == 0 || status == 4 || status == 0x22)) {
            format = status == 0 ? 0x00a925fc : status == 4 ? 0x00a92304 : 0x00a921b4;
            left_tag = TAG(left);
            cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, NAME(left), name);
        } else {
            right = record_base + club_a * 0x245u;
            if (status == 6) {
                /* These two branches keep the record names in their usual order,
                   but use the tags in the opposite order. */
                right_tag = TAG(right);
                left_tag = TAG(left);
                if (alternate)
                    cm_fn_0066f4e0(TEXT, FORMAT(format), right_tag, right_tag, left_tag, left_tag,
                                   NAME(left), NAME(right), name);
                else
                    cm_fn_0066f4e0(TEXT, FORMAT(format), right_tag, right_tag, left_tag, left_tag,
                                   100, NAME(left), NAME(right), name);
            } else {
                left_tag = TAG(left);
                right_tag = TAG(right);
                cm_fn_0066f4e0(TEXT, FORMAT(format), left_tag, left_tag, right_tag, right_tag,
                               NAME(left), NAME(right), name);
            }
        }
    }

publish:
    output = output_home;
    cm_fn_004ae660((void *)output, TEXT);
    if (club_a != 0xffffffffu) {
        right = CLUBS + club_a * 0x245u;
        cm_fn_004ae8a0(output, FORMAT(NAME(right)), 0x7d5, right);
    }
    right = CLUBS + club_b * 0x245u;
    cm_fn_004ae8a0(output, FORMAT(NAME(right)), 0x7d5, right);
    person_offset = person * 0x6eu;
    if (cm_fn_0053e990(PEOPLE + person_offset, first, second, third, 0))
        cm_fn_004ae8a0(output, FORMAT(name), 0x7d7, PEOPLE + person_offset);
    if (extra != 0xffffffffu) {
        right = RECORDS_6B + extra * 0x6bu;
        cm_fn_004ae8a0(output, FORMAT(NAME(right)), 0x7d0, right);
    }
done:
    CM_FS(void *, 0) = frame.prev;
}
