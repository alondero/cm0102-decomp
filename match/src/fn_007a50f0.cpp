#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_00946fa0(s32, s32, s32) throw();
}

Person *find_person_by_names(char *first_name, char *common_name, char *second_name, Person *club_name, s8 search_squad)
{
    Person *person;
    s32 count;
    PersonName *common_name_2;
    PersonName *second_name_2;
    PersonName *first_name_2;
    Club *club;
    s32 i;
    s32 value;
    s32 unused;
    s32 unused_2;
    Person *manager;
    s32 slot;
    Person *manager_2;
    s32 *entry;
    s32 player;
    s32 unused_3;
    if (club_name != 0 && *(s8 *)club_name != 0) {
        for (i = 0; i < club_count; i++) {
            if (here::fn_00946fa0((s32)get_club_name(&clubs[i]), (s32)club_name, 51) == 0) {
                club = &clubs[i];
                if (club != 0) {
                    if (search_squad == 1) {
                        slot = 0;
                        entry = (s32 *)club->squad;
                        while (slot < 50) {
                            player = *entry;
                            if (player != 0 && (*first_name == 0 || here::fn_00946fa0(*(s32 *)(player + 4), (s32)first_name, 26) == 0) && (*second_name == 0 || here::fn_00946fa0(*(s32 *)(*entry + 8), (s32)second_name, 26) == 0) && (*common_name == 0 || here::fn_00946fa0(*(s32 *)(*entry + 12), (s32)common_name, 26) == 0)) {
                                return club->squad[slot];
                            }
                            slot++;
                            entry++;
                        }
                        manager_2 = club->manager;
                        if (manager_2 == 0 || *first_name != 0 && here::fn_00946fa0((s32)manager_2->first_name, (s32)first_name, 26) != 0 || *second_name != 0 && here::fn_00946fa0((s32)club->manager->second_name, (s32)second_name, 26) != 0) {
                            break;
                        }
                        if (*common_name == 0) {
                            goto L36_l;
                        }
                        value = here::fn_00946fa0((s32)club->manager->common_name, (s32)common_name, 26);
                    } else {
                        manager = club->manager;
                        if (manager == 0 || *first_name != 0 && here::fn_00946fa0((s32)manager->first_name, (s32)first_name, 26) != 0 || *second_name != 0 && here::fn_00946fa0((s32)club->manager->second_name, (s32)second_name, 26) != 0) {
                            break;
                        }
                        if (*common_name == 0) {
                            goto L36_l;
                        }
                        value = here::fn_00946fa0((s32)club->manager->common_name, (s32)common_name, 26);
                    }
                    if (value != 0) {
                        break;
                    }
                L36_l:;
                    ;
                    return club->manager;
                }
                break;
            }
        }
    } else {
        person = (Person *)*(s32 *)g_00ae23bc;
        count = 0;
        if (person_count > 0) {
            do {
                if (*first_name != 0) {
                    first_name_2 = person->first_name;
                    if (first_name_2 != 0 && here::fn_00946fa0((s32)first_name_2, (s32)first_name, 26) != 0) {
                        goto L48_l;
                    }
                }
                if (*second_name != 0) {
                    second_name_2 = person->second_name;
                    if (second_name_2 != 0 && here::fn_00946fa0((s32)second_name_2, (s32)second_name, 26) != 0) {
                        goto L48_l;
                    }
                }
                if (*common_name == 0) {
                    goto L50_l;
                }
                common_name_2 = person->common_name;
                if (common_name_2 == 0 || here::fn_00946fa0((s32)common_name_2, (s32)common_name, 26) == 0) {
                    goto L50_l;
                }
            L48_l:;
                ;
                count++;
                person++;
            } while (count < person_count);
            return 0;
        L50_l:;
            ;
            return person;
        }
    }
    return 0;
}
