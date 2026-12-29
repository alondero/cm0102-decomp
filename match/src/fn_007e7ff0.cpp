#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00ae2c74[];
SLOT(2, V8_0, void, (s32, s32));

void RuleBook::record_fixture_discipline(Preferences *fixture, char *stats, s32 home_counts, s32 away_counts, s32 apply)
{
    s8 side;
    s8 j;
    s32 entry;
    s32 use_filter;
    Person *player_contract;
    s32 person_id;
    Person *people;
    s32 human;
    s32 k;
    Person *away_player;
    s32 unused;
    Person *away_contract;
    s32 i;
    Person *player;
    s32 offset;
    Person *contract;
    offset = 0;
    use_filter = 0;
    human = 0;
    if (((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)fixture->disliked_clubs[1]) == 0) {
        if (*(s32 *)fixture != g_009cf684) {
            goto L3_l;
        }
    }
    use_filter = 1;
L3_l:;
    ;
    if (is_human_club((Club *)fixture->favourite_staff[0]) != 0) {
        human = 1;
    }
    if (home_counts != 0 && apply != 0) {
        if (is_human_club((Club *)fixture->favourite_staff[0]) != 0 && is_youth_national_team((Club *)fixture->favourite_staff[0]) == 0 && *(s8 *)((s32)fixture + 64) != 0) {
            ((Discipline *)*(s32 *)g_00ae28f0)->serve_nation_bans((s32)fixture->favourite_staff[0]);
        } else {
            for (i = 50; i != 0; i--) {
                player = (Person *)*(s32 *)((s32)fixture->favourite_staff[0] + offset + 215);
                if (*(s32 *)((s32)fixture->favourite_staff[0] + offset + 215) != 0 && *(s32 *)*(s32 *)((s32)fixture->favourite_staff[0] + offset + 215) < person_count) {
                    contract = contract_manager_2->find_contract(player);
                    if (contract == 0 || ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
                        ((Discipline *)*(s32 *)g_00ae28f0)->serve_ban_match(*(s32 *)player, this->field_5, 1);
                    }
                }
                offset += 4;
            }
        }
    }
    if (away_counts != 0 && apply != 0) {
        if (is_human_club((Club *)fixture->favourite_staff[1]) != 0 && is_youth_national_team((Club *)fixture->favourite_staff[1]) == 0 && *(s8 *)((s32)fixture + 65) != 0) {
            ((Discipline *)*(s32 *)g_00ae28f0)->serve_nation_bans((s32)fixture->favourite_staff[1]);
        } else {
            for (offset = 0, k = 50; k != 0; k--, offset += 4) {
                { s32 base = (s32)fixture->favourite_staff[1]; away_player = (Person *)*(s32 *)(base + offset + 215); }
                if (away_player != 0 && *(s32 *)away_player < person_count) {
                    away_contract = contract_manager_2->find_contract(away_player);
                    if (away_contract == 0 || ((Bits0_6 *)(s32)&away_contract->nation_contract_expires.leap)->field != 5) {
                        ((Discipline *)*(s32 *)g_00ae28f0)->serve_ban_match(*(s32 *)away_player, this->field_5, 1);
                    }
                }
            }
        }
    }
    for (side = 0; side < 2; side++) {
        if (side == 0) {
            if (home_counts == 0) {
                continue;
            }
        } else {
            if (side == 1 && away_counts == 0) {
                continue;
            }
        }
        j = 0;
        entry = (s32)stats + side * 1573 + 450;
        do {
            person_id = *(s32 *)(entry - 50);
            if (person_id != -1 && *(s32 *)(entry - 46) != -1 && (j <= 10 || *(s8 *)entry != -1)) {
                people = (Person *)*(s32 *)g_00ae23bc;
                if ((&people[person_id] == 0 || *(s32 *)&people[person_id] < person_count) && ((Discipline *)*(s32 *)g_00ae28f0)->ban_for_misconduct(entry - 50, fixture, this) == 0) {
                    if (human == 0) {
                        player_contract = contract_manager_2->find_contract(&people[person_id]);
                        if (player_contract != 0 && ((Bits0_6 *)(s32)&player_contract->nation_contract_expires.leap)->field == 5) {
                            goto L56_l;
                        }
                    }
                    if (use_filter == 0 || *(s32 *)fixture == g_009cf684 && *(s8 *)(entry - 5) != 0 && *(u8 *)(entry - 6) < 2 && (*(u8 *)(entry - 4) >= 10 || *(u8 *)(entry - 3) >= 10)) {
                        ((V8_0 *)(s32)this)->call(entry - 50, (s32)fixture);
                    }
                }
            }
        L56_l:;
            ;
            entry += 73;
            j++;
        } while (j < 20);
    }
}
