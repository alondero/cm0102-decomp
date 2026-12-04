#include "cmre.h"

extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 person);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, u32 person, u32 club);
extern u32 CM_CDECL cm_fn_00544520(u32 person, u32 club);
extern u32 CM_CDECL cm_fn_00546ab0(u32 person, u32 club);
extern u32 CM_THISCALL cm_fn_0054c5b0(u32 self, u32 output, u32 mode);
extern void CM_CDECL cm_fn_00587600(u32 person, u32 club, u32 third, u32 fourth);
extern s16 CM_CDECL cm_fn_005b7d20(u32 person);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u32 flag, u32 person, u32 force);
extern u32 CM_THISCALL cm_fn_00735870(u32 self, u32 first, u32 second, u32 third);
extern void CM_THISCALL cm_fn_00741020(u32 self, u32 person, u32 club, u32 code, u32 sub);
extern void CM_THISCALL cm_fn_00755340(u32 self, u32 mode, u32 person, u32 club, u32 ids, u32 count);
extern void CM_THISCALL cm_fn_00758010(u32 self, u32 person, u32 first_club, u32 second_club, u32 fourth);
extern void CM_THISCALL cm_fn_0077bbe0(u32 self, u32 first, u32 second);
extern void CM_THISCALL cm_fn_00785790(u32 self, u32 index, u32 value);
extern void CM_THISCALL cm_fn_007861e0(u32 self, u32 message, u32 recipient);
extern u32 CM_THISCALL cm_fn_008ce990(u32 self, u32 person, u32 club, u32 output, u32 mode);
extern s8 CM_THISCALL cm_fn_008d1da0(u32 self, u32 person, u32 code, u32 output, u32 capacity);
extern u32 CM_CDECL cm_fn_0090cfc0(u32 bound);
extern void CM_CDECL cm_fn_00945333(u32 base, u32 count, u32 width, u32 compare);

/* For 3.9.68 (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
   preferred-image VAs 0x00754dcc–0x00754dd8 show one stack argument
   and a signed word result for 0x005b7d20. The random draw at
   0x00754bc6–0x00754bd2 takes one stack argument and yields a DWORD.
   The final sort at 0x0075530c–0x0075531d takes four stack arguments.
   The entry receiver is taken from ECX at 0x00754a4c, with no stack
   arguments consumed on return at 0x00755335. The outbound calls at
   0x00755193 and 0x007551d1 both carry that receiver in ECX; their
   respective argument setup starts at 0x0075517b and 0x007551cb.

   Boundaries: at 0x0075517b the original fetches a DWORD containing
   the count whose low byte was stored at 0x00754c05 and 0x00754c4c.
   Consumption of its upper bytes by the call at 0x00755193 is unknown.
   Consumption of EAX/EDX residue by the three cdecl callees above is
   likewise unknown from the cited call sites. */

#define D(address) (*(volatile u32 *)(address))
#define W(address) (*(volatile u16 *)(address))
#define B(address) (*(volatile u8 *)(address))
#define G(address) CM_GLOBAL(volatile u32, address)

void CM_THISCALL cm_fn_00754a30(u32 self)
{
    volatile struct { u32 prev, handler, state; } frame;
    /* Callee-visible buffers and nearby locals share the original offsets
       relative to the working stack pointer after saving registers. */
    u32 scratch[0x1cc / sizeof(u32)];
    u32 work = (u32)scratch;
    u32 ids = work + 0x44;
    u32 message = work + 0x74;
    u32 recipients = work + 0x154;
    u32 associated = 0;
    u32 count, index = 0;

    frame.state = 0xffffffff;
    frame.handler = 0x0095d8bb;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    count = D(self + 0x14);
    if (count == 0)
        goto done;
    if ((s32)count <= 0)
        goto sort;

    do {
        u32 offset = index * 25;
        u32 row = D(self + 0xc) + offset;
        u32 person_id = D(row);
        u32 person = G(0x00ae23bc) + person_id * 110;
        u32 club_id = D(row + 4);
        u32 club = G(0x00ae23b4) + club_id * 581;
        u32 found = cm_fn_004cf5a0(G(0x00ae1050), person);
        u32 linked_club = 0, relation = 0;
        u32 date, date_tail, shifted;
        u16 year, shifted_year;

        G(0x00ae1080) = found;
        if (found != 0) {
            u32 linked_id = D(found + 4);
            linked_club = G(0x00ae23b4) + linked_id * 581;
            if (linked_club != 0) {
                relation = cm_fn_004cf5f0(G(0x00ae1050), person, linked_club);
                associated = D(linked_club + 0xcf);
            }
        }

        date_tail = G(0x00ae2c94);
        row = D(self + 0xc) + offset;
        date = G(0x00ae2c90);
        D(work + 0x60) = date_tail;
        D(work + 0x5c) = date;
        shifted = cm_fn_0054c5b0(row + 8, work + 0x6c, 31);
        shifted_year = W(shifted + 2);
        year = W(work + 0x5e);
        if (year > shifted_year ||
            (year == shifted_year && (s16)date > (s16)W(shifted)) ||
            associated == 0 || D(person + 0x61) == 0) {
            u32 old_count = D(self + 0x14);
            u32 base = D(self + 0xc);
            u32 last = base + (old_count - 1) * 25;
            row = base + offset;
            for (u32 i = 0; i < 24; i += 4)
                D(row + i) = D(last + i);
            B(row + 24) = B(last + 24);
            D(self + 0x14) = D(self + 0x14) - 1;
            --index;
            continue;
        }

        if (cm_fn_008ce990(G(0x00de1f54), person, club, 0, 0) == 0)
            continue;

        if (B(D(self + 0xc) + offset + 0x10) == 0 &&
            cm_fn_0090cfc0(25) == 0) {
            u32 id_count = 1, sub = 0, special = 0;
            u32 value, manager, candidate_slot;
            s32 recipient_count;

            row = D(self + 0xc) + offset;
            for (u32 i = 0; i < 5; ++i)
                D(ids + 4 * i) = 0xffffffff;
            D(ids) = D(row + 4);
            B(row + 0x10) = 1;
            B(work + 0x24) = 1;
            for (u32 i = 0; (s32)i < (s32)D(self + 0x14); ++i) {
                u32 base, other, other_id;
                if (id_count >= 5)
                    break;
                if (i == index)
                    continue;
                base = D(self + 0xc);
                other = base + i * 25;
                other_id = D(other);
                if (other_id != D(base + offset))
                    continue;
                if (B(other + 0x10) != 0)
                    goto next_row;
                D(ids + id_count * 4) = D(other + 4);
                id_count = B(work + 0x24) + 1;
                B(other + 0x10) = 1;
                B(work + 0x24) = (u8)id_count;
            }

            cm_fn_0077bbe0(message, 0xfbc, 0);
            frame.state = 0;
            cm_fn_00785790(message, 0, D(person));
            cm_fn_00785790(message, 1, D(D(person + 4) + 0x33));
            cm_fn_00785790(message, 2, D(D(person + 8) + 0x33));
            cm_fn_00785790(message, 3, D(D(person + 12) + 0x33));
            cm_fn_00785790(message, 4, linked_club != 0 ? D(linked_club) : 0xffffffff);
            if ((s8)B(person + 0x5b) < 15 && (s8)B(person + 0x59) < 15) {
                s32 draw = (s32)cm_fn_0090cfc0(0x30d4);
                u32 source = D(person + 0x61);
                if ((s16)W(source + 0xd) > draw) {
                    s32 factor = (s8)B(person + 0x59);
                    s32 score = (s32)D(D(self + 0xc) + offset + 0x15);
                    long double threshold = (long double)factor *
                        CM_GLOBAL(volatile double, 0x0096afc8);
                    threshold += CM_GLOBAL(volatile double, 0x00968878);
                    special = !(threshold >= score);
                }
            }
            value = special ? 0x24 : cm_fn_0090cfc0(3);
            cm_fn_00785790(message, 5, value);
            cm_fn_00785790(message, 6, D(D(self + 0xc) + offset + 0x11));
            if (linked_club != 0 && cm_fn_00600a50(linked_club, 0, 1, 0, 0) == 0)
                sub = cm_fn_00735870(self, D(linked_club + 0xcf), person, 31);
            cm_fn_00785790(message, 7, sub);
            value = cm_fn_00546ab0(person, linked_club);
            cm_fn_00785790(message, 8, value);
            value = (u32)(s32)cm_fn_005b7d20(D(person + 0x61));
            cm_fn_00785790(message, 9, value);
            if (associated != 0) {
                cm_fn_00785790(message, 10, D(associated));
                cm_fn_00785790(message, 11, D(D(associated + 4) + 0x33));
                cm_fn_00785790(message, 12, D(D(associated + 8) + 0x33));
                value = D(D(associated + 12) + 0x33);
            } else {
                cm_fn_00785790(message, 10, 0xffffffff);
                cm_fn_00785790(message, 11, 0xffffffff);
                cm_fn_00785790(message, 12, 0xffffffff);
                value = 0xffffffff;
            }
            cm_fn_00785790(message, 13, value);
            value = cm_fn_00544520(person, 0);
            cm_fn_00785790(message, 14, value != 0);
            id_count = (u32)(s32)(s8)B(work + 0x24);
            D(work + 0x58) = id_count;
            cm_fn_00785790(message, 15, id_count);

            for (u32 i = 0; (s32)i < (s32)(id_count - 1); ++i) {
                u32 end = id_count;
                for (u32 j = i + 1; j < end; ++j) {
                    u32 later = D(ids + 4 * j);
                    u32 first = D(ids + 4 * i);
                    u32 base = G(0x00ae23b4);
                    s16 later_score = (s16)W(base + later * 581 + 0x80);
                    s16 first_score = (s16)W(base + first * 581 + 0x80);
                    if (later_score > first_score) {
                        D(ids + 4 * j) = first;
                        D(ids + 4 * i) = later;
                    }
                }
                id_count = D(work + 0x58);
            }
            for (u32 i = 0; (s32)i < (s32)id_count; ++i)
                cm_fn_00785790(message, (u8)(16 + i), D(ids + 4 * i));

            manager = G(0x00de1f54);
            recipient_count = manager != 0 ?
                cm_fn_008d1da0(manager, person, 0xda, recipients, 30) : 0;
            for (u32 i = 0; (s32)i < (s32)id_count && recipient_count < 30; ++i) {
                s32 j = 0;
                if (recipient_count > 0) {
                    u32 base = G(0x00ae23b4);
                    for (; j < recipient_count; ++j) {
                        u32 target = base + D(ids + 4 * i) * 581;
                        if (D(recipients + 4 * (u32)j) == target)
                            break;
                    }
                    if (j < recipient_count)
                        continue;
                }
                value = D(ids + 4 * i);
                value = G(0x00ae23b4) + value * 581;
                D(recipients + 4 * (u32)recipient_count) = value;
                ++recipient_count;
            }

            value = G(0x00ae2364);
            candidate_slot = G(0x00ae23bc) + value * 110 - 0x35;
            for (u32 n = 0; n < 16; ++n, candidate_slot -= 110) {
                s32 current_count;
                if (B(candidate_slot + 0x26) == 0 || D(candidate_slot) == 0)
                    continue;
                current_count = (s8)B(work + 0x24);
                for (s32 i = 0; i < current_count && recipient_count < 30;
                     ++i, current_count = (s8)B(work + 0x24)) {
                    u32 base = G(0x00ae23b4);
                    u32 target = base + D(ids + 4 * (u32)i) * 581;
                    u32 candidate = D(candidate_slot);
                    u32 key = D(target + 0x57);
                    s32 j = 0;
                    if (key != D(candidate + 0x57)) {
                        s32 target_score, candidate_score;
                        key = D(target + 0x53);
                        if (key != D(candidate + 0x53))
                            continue;
                        target_score = (s16)W(target + 0x80);
                        candidate_score = (s16)W(candidate + 0x80);
                        if (target_score - 3000 <= candidate_score)
                            continue;
                    }
                    for (; j < recipient_count; ++j)
                        if (D(recipients + 4 * (u32)j) == candidate)
                            break;
                    if (j >= recipient_count) {
                        D(recipients + 4 * (u32)recipient_count) = candidate;
                        ++recipient_count;
                    }
                }
            }
            for (s32 i = 0; i < recipient_count; ++i) {
                value = D(recipients + 4 * (u32)i);
                cm_fn_007861e0(G(0x00b7431c), message, value);
            }
            if (special)
                cm_fn_00755340(self, 31, person, linked_club, ids, B(work + 0x24));
            if (linked_club != 0 && cm_fn_00600a50(linked_club, 0, 1, 0, 0) == 0 && sub != 0) {
                if (club != 0)
                    cm_fn_00758010(self, person, club, linked_club, sub);
                cm_fn_00741020(self, person, linked_club, 31, sub);
            }
            frame.state = 0xffffffff;
        } else {
            u32 row_date, draw;
            s32 rating;
            if (B(D(self + 0xc) + offset + 0x10) != 1 || linked_club == 0 ||
                cm_fn_00600a50(linked_club, 1, 1, 0, 0) != 0)
                continue;
            row = D(self + 0xc) + offset;
            row_date = D(row + 8);
            D(work + 0x64) = row_date;
            date_tail = D(row + 0xc);
            year = W(person + 0x40);
            D(work + 0x68) = date_tail;
            shifted_year = W(work + 0x66);
            if (shifted_year < year ||
                (shifted_year == year && (s16)row_date <= (s16)W(person + 0x3e)) ||
                relation == 0 || B(relation + 0x49) != 0 ||
                cm_fn_00544520(person, 0) != 0)
                continue;
            rating = (s8)B(relation + 0x3d);
            draw = cm_fn_0090cfc0(50);
            if (rating <= (s32)(draw + 40) || cm_fn_0090cfc0(30) != 0)
                continue;
            cm_fn_00587600(person, linked_club, D(linked_club + 0xbf), 0);
            for (u32 i = 0; (s32)i < (s32)D(self + 0x14); ++i) {
                u32 base = D(self + 0xc);
                u32 other = base + i * 25;
                u32 other_id = D(other);
                if (other_id == D(base + offset))
                    B(other + 0x10) = 2;
            }
        }
next_row:
        ;
    } while ((s32)++index < (s32)D(self + 0x14));

sort:
    count = D(self + 0x14);
    if (count != 0)
        cm_fn_00945333(D(self + 0xc), count, 25, 0x00757ea0);
done:
    CM_FS(u32, 0) = frame.prev;
}
