#include "game.h"

u32 __stdcall fn_0076d9b0(u32 record, u32 candidate)
{
    Player *active;
    Nation *record_owner;
    Nation *candidate_owner;
    char *table;
    Nation *record_owner_1;
    Nation *candidate_owner_2;
    Nation *previous_owner;
    Nation *candidate_owner_3;
    Nation *candidate_owner_4;
    Nation *first_owner;
    Nation *other;
    Club *owner = (Club *)*(u32 *)(candidate + 0x24u);
    active = (Player *)*(u32 *)(record + 0x61u);
    if (active == 0 || owner == 0) {
        return 0;
    }
    if (is_human_club(owner) == 0) {
        return 0;
    }
    if (*(u32 *)(record + 0x24u) == (u32)owner) {
        return 1;
    }
    u32 checked = is_youth_national_team(owner);
    if (checked != 0 && *(s8 *)(record + 0x18u) > 0x15) {
        return 0;
    }
    if (*(u8 *)(record + 0x22u) != 0) {
        record_owner = (Nation *)*(u32 *)(record + 0x1au);
        candidate_owner = owner->nation;
        if (record_owner != candidate_owner) {
            return 0;
        }
    }
    u32 id = *(u32 *)record;
    u32 table_index = id * 79u;
    table = person_contract_index;
    if ((*(u8 *)((u32)table + table_index + 0xcu) & 2u) != 0) {
        record_owner_1 = (Nation *)*(u32 *)(record + 0x1au);
        candidate_owner_2 = owner->nation;
        if (record_owner_1 != candidate_owner_2) {
            return 0;
        }
    }
    Club *previous = (Club *)*(u32 *)(record + 0x24u);
    if (previous != 0) {
        previous_owner = previous->nation;
        candidate_owner_3 = owner->nation;
        if (previous_owner != candidate_owner_3) {
            return 0;
        }
    }
    candidate_owner_4 = owner->nation;
    first_owner = (Nation *)*(u32 *)(record + 0x1au);
    if (first_owner != candidate_owner_4 && *(u32 *)(record + 0x1eu) != (u32)candidate_owner_4) {
        return 0;
    }
    u32 forbidden_id = PORTUGAL;
    if ((u32)candidate_owner_4->id == forbidden_id) {
        other = (Nation *)*(u32 *)(record + 0x1eu);
        if (other != 0 && (u32)other->id == forbidden_id) {
            return 0;
        }
    }
    return 1;
}
