#include "game.h"
#pragma pack(1)

s8 count_club_squad(s32 club, s8 squad_mask, s32 skip_loaned)
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s8 total;
    s32 count;
    Club *club_2;
    s32 unused_3;
    Person *person;
    Person **person_2;
    s8 linked_total;
    s32 count_2;
    Club *club_3;
    s32 unused_4;
    Person *person_3;
    Person **person_4;
    s32 count_3;
    Club *club_4;
    s32 unused_5;
    Person *person_5;
    Person **squad;
    Club *linked_club;
    s32 count_4;
    Club *club_5;
    s32 unused_6;
    Person *person_6;
    Person **person_7;
    total = 0;
    linked_total = 0;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x382e);
        return 0;
    }
    linked_club = get_linked_club((Club *)club, (Person *)&frame.out_info, 1);
    if (linked_club != 0) {
        if (squad_mask != 2 || frame.out_info == 0) {
            person_7 = (Person **)(club + 215);
            count_4 = 50;
            while (count_4 != 0) {
                person_6 = *person_7;
                if (person_6 != 0 && *(s32 *)person_6 < person_count) {
                    if (skip_loaned != 0 && contract_manager_2->find_second_contract(person_6) != 0 && (s32)person_6->club != club) {
                        club_5 = club_of(person_6);
                        if ((s32)club_5 == club) {
                            goto L16_l;
                        }
                    }
                    total++;
                }
            L16_l:;
                ;
                person_7++;
                count_4--;
            }
            if (squad_mask == 1 && frame.out_info == 0) {
                return total;
            }
        }
        squad = linked_club->squad;
        count_3 = 50;
        while (count_3 != 0) {
            person_5 = *squad;
            if (person_5 != 0 && *(s32 *)person_5 < person_count) {
                if (skip_loaned != 0 && contract_manager_2->find_second_contract(person_5) != 0 && (s32)person_5->club != club) {
                    club_4 = club_of(person_5);
                    if ((s32)club_4 == club) {
                        goto L31_l;
                    }
                }
                total++;
            }
        L31_l:;
            ;
            squad++;
            count_3--;
        }
        return total;
    }
    if (has_internal_reserves((Club *)club) != 0) {
        person_4 = (Person **)(club + 215);
        count_2 = 50;
        while (count_2 != 0) {
            person_3 = *person_4;
            if (person_3 != 0 && *(s32 *)person_3 < person_count && (squad_mask == 0 || (s8)(person_3->playing_squad & squad_mask) != 0)) {
                if (skip_loaned != 0 && contract_manager_2->find_second_contract(person_3) != 0 && (s32)person_3->club != club) {
                    club_3 = club_of(person_3);
                    if ((s32)club_3 == club) {
                        goto L47_l;
                    }
                }
                linked_total++;
            }
        L47_l:;
            ;
            person_4++;
            count_2--;
        }
        return linked_total;
    }
    person_2 = (Person **)(club + 215);
    count = 50;
    while (count != 0) {
        person = *person_2;
        if (person != 0 && *(s32 *)person < person_count) {
            if (skip_loaned != 0 && contract_manager_2->find_second_contract(person) != 0 && (s32)person->club != club) {
                club_2 = club_of(person);
                if ((s32)club_2 == club) {
                    goto L60_l;
                }
            }
            total++;
        }
    L60_l:;
        ;
        person_2++;
        count--;
    }
    return total;
}
