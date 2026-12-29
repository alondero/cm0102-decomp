#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
#pragma pack(push, 1)
struct Offer { Date date; u8 gap_8[0x27]; Date date_2f; u8 gap_37[0x10]; Date date_47; u8 gap_4f[0x18]; };
#pragma pack(pop)
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63d28;
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

u32 ScoutManager::update_player_interest()
{
    struct Frame {
        u8 unused[4];
        char text[8];
        char text_c[8];
        u8 unused_2[140];
    } frame;
    s32 m;
    s32 n;
    Person *person;
    Person *member;
    Person *people;
    s32 i;
    s32 last;
    char *list;
    s32 current;
    s32 offset;
    s32 k;
    PlayerSearch *other_search;
    Person *person_2;
    s32 *entry;
    Nation *nation;
    Club *current_club;
    Person *manager;
    Club *club;
    s8 matched;
    Club *club_2;
    s32 j;
    PlayerSearch *search;
    s8 found;
    s8 status;
    Club *contract;
    Date *date_2;
    s32 value;
    char *interests;
    Date *date_3;
    Club *owner;
    s32 unused_3;
    Date result = ((T *)&game_date)->add_days_to_date(14);
    offset = 0;
    Offer offer;
    List list_2;
    if (time_of_day != 2) {
        return 0;
    }
    for (i = 0; i < this->interest_count; i = i + 1, offset = offset + 17) {
        entry = (s32 *)((s32)this->interests + offset);
        person_2 = (Person *)(*(s32 *)g_00ae23bc + entry[1] * 110);
        club = &clubs[*entry];
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            manager = club->manager;
            if (person_2->club != club) {
                owner = club_of(person_2);
                if (owner != club) {
                    date_3 = (Date *)((s32)this->interests + offset + 8);
                    *(Words2 *)(s32)frame.text = *(Words2 *)(s32)&game_date;
                    if (date_later((u32)frame.text, (u32)&((T *)date_3)->add_days_to_date(365)) == 0) {
                        interests = this->interests;
                        value = (s32)interests + offset;
                        if (*(s8 *)((s32)interests + offset + 16) < 3) {
                            date_2 = (Date *)(value + 8);
                            *(Words2 *)(s32)frame.text_c = *(Words2 *)(s32)&game_date;
                            if (date_later((u32)frame.text_c, (u32)&((T *)date_2)->add_days_to_date(30)) != 0) {
                                if (((Injury *)(T *)g_00b63d28)->get_injury_state(person_2) != 2) {
                                    current_club = person_2->club;
                                    if (current_club != 0) {
                                        nation = current_club->nation;
                                        if (nation != 0) {
                                            goto L20_l;
                                        }
                                    }
                                    nation = person_2->nation;
                                    if (nation == 0) {
                                        continue;
                                    }
                                L20_l:;
                                    ;
                                    if (current_club != 0) {
                                        contract = (Club *)contract_manager_2->find_contract_with_club(person_2, current_club);
                                        if (contract != 0) {
                                            status = contract->short_name[23] & 240;
                                            if (status == 96 || status == 112 || status == 0) {
                                                found = 0;
                                                j = 0;
                                                while (j < 10) {
                                                    if (found >= 3) {
                                                        break;
                                                    }
                                                    search = get_scout_search(j, manager);
                                                    if (search->covers_nation(nation) != 0) {
                                                        search->report_on_player(person_2, (u32)&offer, -1000, 1, 0, 0, 1);
                                                        found++;
                                                        if (*(s8 *)((u8 *)&offer + 102) > -1) {
                                                            ((LinkedList *)&list_2)->append_item((u32)&offer, 103);
                                                        }
                                                    }
                                                    j++;
                                                }
                                                goto L40_l;
                                            }
                                        }
                                    }
                                    club_2 = person_2->club;
                                    if (club_2 != 0 && ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, *(s32 *)&result, *(s32 *)&result.year, *(s32 *)club_2, 0, -1, -2, 1) != 0) {
                                        continue;
                                    }
                                    matched = 0;
                                    k = 0;
                                    while (k < 10) {
                                        if (matched >= 3) {
                                            break;
                                        }
                                        other_search = get_scout_search(k, manager);
                                        if (other_search->covers_nation(nation) != 0) {
                                            other_search->report_on_player(person_2, (u32)&offer, -1000, 1, 0, 0, 1);
                                            matched++;
                                            if (*(s8 *)((u8 *)&offer + 102) > -1) {
                                                ((LinkedList *)&list_2)->append_item((u32)&offer, 103);
                                            }
                                        }
                                        k++;
                                    }
                                }
                            } else {
                                continue;
                            }
                        }
                    }
                }
            }
        }
    L40_l:;
        ;
        list = this->interests;
        current = (s32)list + offset;
        last = this->interest_count * 17 + (s32)list - 17;
        *(s32 *)current = *(s32 *)last;
        *(s32 *)(current + 4) = *(s32 *)(last + 4);
        *(s32 *)(current + 8) = *(s32 *)(last + 8);
        *(s32 *)(current + 12) = *(s32 *)(last + 12);
        *(s8 *)(current + 16) = *(s8 *)(last + 16);
        i--;
        this->interest_count--;
        offset -= 17;
    }
    send_scout_reports((LinkedList *)&list_2);
    here::fn_00945333((s32)this->interests, this->interest_count, 17, (u32)compare_interests);
    for (m = 0; m < 16; m++) {
        people = (Person *)*(s32 *)g_00ae23bc;
        member = &people[person_count - m - 1];
        person = member;
        if (member->classification == 1) {
            for (n = 0; n < 10; n++) {
                get_scout_search(n, person)->update_scouting();
            }
        }
    }
    return 1;
}
