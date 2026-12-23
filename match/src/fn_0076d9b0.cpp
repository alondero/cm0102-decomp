#include "match.h"

extern "C" u8 g_009cf434[];
extern "C" u8 g_00ae2d0c[];
u32 fn_0053b900(u32 *);
u32 fn_005409b0(u32 *);

u32 __stdcall fn_0076d9b0(u32 record, u32 candidate)
{
    u32 owner;
    u32 active;
    u32 checked;
    u32 record_owner;
    u32 candidate_owner;
    u32 id;
    u32 table_index;
    u32 table;
    u32 record_owner_1;
    u32 candidate_owner_2;
    u32 previous;
    u32 previous_owner;
    u32 candidate_owner_3;
    u32 candidate_owner_4;
    u32 first_owner;
    u32 forbidden_id;
    u32 other;
    owner = *(u32 *)(candidate + 0x24u);
    active = *(u32 *)(record + 0x61u);
    if (active == 0 || owner == 0) {
        return 0;
    }
    if (fn_0053b900((u32 *)owner) == 0) {
        return 0;
    }
    if (*(u32 *)(record + 0x24u) == owner) {
        return 1;
    }
    checked = fn_005409b0((u32 *)owner);
    if (checked != 0 && *(s8 *)(record + 0x18u) > 0x15) {
        return 0;
    }
    if (*(u8 *)(record + 0x22u) != 0) {
        record_owner = *(u32 *)(record + 0x1au);
        candidate_owner = *(u32 *)(owner + 0x53u);
        if (record_owner != candidate_owner) {
            return 0;
        }
    }
    id = *(u32 *)record;
    table_index = id * 79u;
    table = *(u32 *)g_00ae2d0c;
    if ((*(u8 *)(table + table_index + 0xcu) & 2u) != 0) {
        record_owner_1 = *(u32 *)(record + 0x1au);
        candidate_owner_2 = *(u32 *)(owner + 0x53u);
        if (record_owner_1 != candidate_owner_2) {
            return 0;
        }
    }
    previous = *(u32 *)(record + 0x24u);
    if (previous != 0) {
        previous_owner = *(u32 *)(previous + 0x53u);
        candidate_owner_3 = *(u32 *)(owner + 0x53u);
        if (previous_owner != candidate_owner_3) {
            return 0;
        }
    }
    candidate_owner_4 = *(u32 *)(owner + 0x53u);
    first_owner = *(u32 *)(record + 0x1au);
    if (first_owner != candidate_owner_4 && *(u32 *)(record + 0x1eu) != candidate_owner_4) {
        return 0;
    }
    forbidden_id = *(u32 *)g_009cf434;
    if (*(u32 *)candidate_owner_4 == forbidden_id) {
        other = *(u32 *)(record + 0x1eu);
        if (other != 0 && *(u32 *)other == forbidden_id) {
            return 0;
        }
    }
    return 1;
}
