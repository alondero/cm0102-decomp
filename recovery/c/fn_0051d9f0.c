/* Preferred-image VA0051d9f0, base00400000; CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   ECX receiver, one stack home, RET4. Sole indexed caller0051c5dd
   discards EAX before0051e870 reads its stack arguments. Original helpers
   remain boundaries, including CRT termination on allocation failure.
   Preserve signed WORD indexes, 7-byte temporary and 53-byte source rows. */
#include "cmre.h"

extern void *CM_CDECL cm_fn_00945501(u32, u32);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
extern unsigned long long CM_CDECL __attribute__((regparm(2)))
    cm_fn_00945333(u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_CDECL __attribute__((regparm(2)))
    cm_fn_0090cfc0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern char *CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005a8f60(void);
/* 00945934 -> 00945956(code,0,0) -> the original ExitProcess import.
   This terminal import boundary is not an implementation of that API. */
extern void CM_CDECL cm_fn_00945934(u32) __attribute__((noreturn));

#define D(a) CM_GLOBAL(volatile u32, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define B(a) CM_GLOBAL(volatile u8, (a))
typedef u16 home_word_0051d9f0 __attribute__((may_alias));
#define ROUND_HOME (*(volatile home_word_0051d9f0 *)&round_home)
#define ROW_BASE() D(D(self + 0xadu) + round * 4u)

#define ALLOCATION_ERROR(first, second, line, message) do { \
    cm_fn_00944cff(0x009b55acu, 0, 0, (void *)(first), (void *)(second)); \
    char *version = cm_fn_0090d130(); \
    cm_fn_00944c9f(0x00ae24d0u, 0x009a8120u, version, \
                  (first), (second), (line), (message)); \
    cm_fn_0066f4e0(0x00ae28bcu, 0x009a8108u); \
    cm_fn_0066f4e0(0x00ae26c4u, 0x009a7ff8u, 0x00ae24d0u); \
    cm_fn_005e8290((const char *)0x00ae28bcu, (const char *)0x00ae26c4u, 0); \
    D(0x00b67a34u) = 0; \
    cm_fn_005cc7d0(); \
    cm_fn_005a8f60(); \
    cm_fn_00945934(0xffffffffu); \
} while (0)

void CM_THISCALL cm_fn_0051d9f0(u32 self, volatile u32 round_home)
{
    u8 scratch[0x230];
    u32 l = (u32)scratch;
    u32 total = 0, phase = 0;
    u32 counter_size = D(0x00ae2350u);
    D(l + 0x28u) = 0;
    D(l + 0x20u) = 0;
    u32 counter = (u32)cm_fn_00945501(counter_size, 1);
    if (!counter) ALLOCATION_ERROR(l + 0x130u, l + 0x30u, 0xd27u, 0x009b5710u);
    u32 round = (u32)(s32)(s16)ROUND_HOME;
    u32 rounds = D(self + 0xa3u);
    u32 round_offset = round * 104u;
    u32 capacity = (u32)(s32)(s16)W(rounds + round_offset + 0x18u);
    u32 buffer = (u32)cm_fn_00944e46(capacity * 7u);
    if (!buffer) ALLOCATION_ERROR(l + 0x30u, l + 0x130u, 0xd34u, 0x009b56dcu);

    u32 index = 0;
    rounds = D(self + 0xa3u);
    if ((s16)W(rounds + round_offset + 0x1au) > 0) {
        do {
            u32 offset = (u32)(s32)(s16)index * 53u;
            u32 rows = ROW_BASE();
            u16 value = W(rows + offset);
            u32 out = buffer + (u32)(s32)(s16)total * 7u;
            ++total;
            if (value != 0xffffu) {
                W(out) = value;
                rows = ROW_BASE();
                value = W(rows + offset + 0xeu);
                W(out + 2u) = value;
                rows = ROW_BASE();
                value = W(rows + offset + 0xau);
                W(out + 4u) = value;
                u32 entries = D(self + 0xa7u);
                u32 entry = (u32)(s32)(s16)W(out);
                u8 flag = B(entries + entry * 6u + 4u);
                B(out + 6u) = flag;
                rows = ROW_BASE();
                entry = (u32)(s32)(s16)W(rows + offset);
                entries = D(self + 0xa7u);
                u32 object = D(entries + entry * 6u);
                if (object) {
                    u32 pointer = D(object + 0x53u);
                    if (pointer) {
                        u32 id = D(pointer);
                        u8 old = B(counter + id);
                        B(counter + id) = (u8)(old + 1u);
                    }
                }
                rows = ROW_BASE();
                W(rows + offset) = 0xfffeu;
            } else {
                W(out) = 0xffffu;
                B(out + 6u) = 0xff;
            }

            rows = ROW_BASE();
            value = W(rows + offset + 2u);
            out = buffer + (u32)(s32)(s16)total * 7u;
            ++total;
            if (value != 0xffffu) {
                W(out) = value;
                rows = ROW_BASE();
                value = W(rows + offset + 0x10u);
                W(out + 2u) = value;
                rows = ROW_BASE();
                value = W(rows + offset + 0xcu);
                W(out + 4u) = value;
                u32 entries = D(self + 0xa7u);
                u32 entry = (u32)(s32)(s16)W(out);
                u8 flag = B(entries + entry * 6u + 4u);
                B(out + 6u) = flag;
                rows = ROW_BASE();
                entry = (u32)(s32)(s16)W(rows + offset + 2u);
                entries = D(self + 0xa7u);
                u32 object = D(entries + entry * 6u);
                if (object) {
                    u32 pointer = D(object + 0x53u);
                    if (pointer) {
                        u32 id = D(pointer);
                        u8 old = B(counter + id);
                        B(counter + id) = (u8)(old + 1u);
                    }
                }
                rows = ROW_BASE();
                W(rows + offset + 2u) = 0xfffeu;
            } else {
                W(out) = 0xffffu;
                B(out + 6u) = 0xff;
            }
            ++index;
            rounds = D(self + 0xa3u);
        } while ((s16)index < (s16)W(rounds + round_offset + 0x1au));
    }
    u32 saved_total = total;
    if ((s16)total > 0) {
        u32 remaining = (u32)(s32)(s16)total;
        u32 cursor = buffer;
        do {
            u16 value = W(cursor);
            if (value != 0xffffu) {
                u32 entries = D(self + 0xa7u);
                u32 entry = (u32)(s32)(s16)value;
                u32 object = D(entries + entry * 6u);
                u32 pointer = D(object + 0x53u);
                if (pointer) {
                    u32 id = D(pointer);
                    u8 flag = B(counter + id);
                    B(cursor + 6u) = flag;
                }
            }
            cursor += 7u;
            --remaining;
        } while (remaining);
    }
    unsigned long long freed = cm_fn_009452ca(counter);
    cm_fn_00945333((u32)freed, (u32)(freed >> 32), buffer,
                  (u32)(s32)(s16)total, 7, 0x0051ebc0u);

    u32 participant = 0;
    if ((s16)total > 0) {
        do {
            u32 item = buffer + (u32)(s32)(s16)participant * 7u;
            u32 relax = 1;
            u16 value = W(item);
            u32 object = 0;
            if (value != 0xffffu) {
                u32 entries = D(self + 0xa7u);
                object = D(entries + (u32)(s32)(s16)value * 6u);
            }
            if (B(item + 6u) == 0xff) break;
            rounds = D(self + 0xa3u);
            u32 bound = (u32)(s32)(s16)W(rounds + round_offset + 0x1au);
            u32 position = (u32)cm_fn_0090cfc0(rounds, bound, bound);
            u32 start = position;
            for (;;) {
                u32 table = D(self + 0xadu);
                u32 rows = D(table + round * 4u);
                u32 offset = (u32)(s32)(s16)position * 53u;
                u32 found = 0;
                if (phase) {
                    u32 source = rows + offset;
                    u16 first = W(source);
                    u32 first_object;
                    if (first == 0xfffeu) {
                        D(l + 0x14u) = 1;
                        found = 1;
                        first_object = 0;
                    } else if (first == 0xffffu) first_object = 0;
                    else {
                        u32 entries = D(self + 0xa7u);
                        first_object = D(entries + (u32)(s32)(s16)first * 6u);
                    }
                    u16 second = W(source + 2u);
                    u32 second_object = 0;
                    if (second == 0xfffeu) {
                        if (!found || (u32)cm_fn_0090cfc0(0, 0, 2) == 0) {
                            D(l + 0x14u) = 0;
                            found = 1;
                        }
                    } else if (second != 0xffffu) {
                        u32 entries = D(self + 0xa7u);
                        second_object = D(entries + (u32)(s32)(s16)second * 6u);
                    }
                    if (object && relax) {
                        if (first_object) {
                            u32 group = D(object + 0x53u);
                            if (group == D(first_object + 0x53u)) goto advance;
                        }
                        if (second_object) {
                            u32 group = D(object + 0x53u);
                            if (group == D(second_object + 0x53u)) goto advance;
                        }
                    }
                    if (found) goto place;
                } else {
                    u16 first = W(rows + offset);
                    if ((s16)first >= 0) goto advance;
                    u16 second = W(rows + offset + 2u);
                    if ((s16)second >= 0) goto advance;
                    if (first == 0xfffeu) {
                        D(l + 0x14u) = 1;
                        found = 1;
                    }
                    if (second == 0xfffeu) {
                        if (found && (u32)cm_fn_0090cfc0(0, 0, 2) != 0) goto place;
                        D(l + 0x14u) = 0;
                        goto place;
                    }
                    if (found) goto place;
                }
advance:
                rounds = D(self + 0xa3u);
                ++position;
                if ((s16)position >= (s16)W(rounds + round_offset + 0x1au)) position = 0;
                if ((u16)position != (u16)start) continue;
                if (!phase) { phase = 1; continue; }
                if (relax) { relax = 0; continue; }

                cm_fn_00944cff(0x009b55acu, 0, 0, (void *)(l + 0x30u), (void *)(l + 0x130u));
                char *version = cm_fn_0090d130();
                cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, version, l + 0x30u, l + 0x130u, 0xe5cu);
                cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
                D(0x00b67a34u) = 0;
                cm_fn_009452ca(buffer);
                return;

place:;
                u32 first_side = D(l + 0x14u);
                offset = (u32)(s32)(s16)position * 53u;
                rows = ROW_BASE();
                value = W(item);
                W(rows + offset + (first_side ? 0u : 2u)) = value;
                rows = ROW_BASE();
                value = W(item + 2u);
                W(rows + offset + (first_side ? 0xeu : 0x10u)) = value;
                rows = ROW_BASE();
                value = W(item + 4u);
                W(rows + offset + (first_side ? 0xau : 0xcu)) = value;

                value = W(item + 2u);
                if (value != 0xffffu) {
                    u32 link_round = (u32)(s32)(s16)value;
                    u32 link_row = (u32)(s32)(s16)W(item + 4u);
                    table = D(self + 0xadu);
                    rows = D(table + link_round * 4u);
                    value = ROUND_HOME;
                    W(rows + link_row * 53u + 0x12u) = value;
                    table = D(self + 0xadu);
                    link_row = (u32)(s32)(s16)W(item + 4u);
                    link_round = (u32)(s32)(s16)W(item + 2u);
                    rows = D(table + link_round * 4u);
                    W(rows + link_row * 53u + 6u) = (u16)position;
                    table = D(self + 0xadu);
                    link_row = (u32)(s32)(s16)W(item + 4u);
                    link_round = (u32)(s32)(s16)W(item + 2u);
                    rows = D(table + link_round * 4u);
                    W(rows + link_row * 53u + 8u) = first_side ? 1u : 0u;
                }
                break;
            }
            ++participant;
        } while ((s16)participant < (s16)saved_total);
    }
    cm_fn_009452ca(buffer);
}
