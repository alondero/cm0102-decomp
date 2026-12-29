#include "game.h"
struct T {
    void collect_person_interest(s32, s32, s32, s8, s32);  // fn_00842180
};
extern "C" u8 g_00ae23bc[];
namespace here {
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void T::collect_person_interest(s32 person, s32 out, s32 include_full, s8 human_mode, s32 skip_entries)
{
    s32 values[2];
    s32 values_2[2];
    s32 *match;
    s32 unused;
    u32 unused_2;
    s32 value;
    char *text;
    s32 club_id;
    Club *club;
    s32 offer;
    s32 j;
    s32 slots;
    s32 unused_3;
    s32 unused_4;
    s32 record;
    s32 unused_5;
    s32 unused_6;
    s32 unused_7;
    s32 unused_8;
    s16 i;
    Person *person_2;
    Person *manager;
    Person *people;
    Club *club_2;
    if (out != 0) {
        ((LinkedList *)out)->clear_list();
    }
    i = 0;
    while (i < 16) {
        if (human_mode == 3) {
            break;
        }
        people = (Person *)*(s32 *)g_00ae23bc;
        manager = &people[person_count - i - 1];
        person_2 = manager;
        if (manager->classification != 0) {
            club_2 = person_2->club;
            if (club_2 != 0 && (is_managed_by_current_human(club_2, 0, 1) == 0 || human_mode != 2) && ((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched((Person *)person, person_2) != 0) {
                values[0] = *(s32 *)person;
                values[1] = *(s32 *)person_2->club;
                ((LinkedList *)out)->append_item((u32)values, 8);
            }
        }
        i++;
    }
    if (skip_entries == 0) {
        values_2[0] = *(s32 *)person;
        values_2[1] = -1;
        match = (s32 *)here::fn_00946464((u32)values_2, *(s32 *)(s32)this, *(s32 *)((s32)this + 16), 8, (u32)compare_interest_entries);
        if (match != 0) {
            text = (char *)*(u32 *)(s32)this;
            value = (u32)text + *(s32 *)((s32)this + 16) * 8 - 8;
            while ((u32)match > (u32)text) {
                match -= 2;
                if (*match != *(s32 *)person) {
                    match += 2;
                    break;
                }
            }
            if (*match == *(s32 *)person) {
                while (1) {
                    club_id = match[1];
                    slots = *(s32 *)(club_id * 9 + *(s32 *)((s32)this + 220));
                    record = club_id * 9 + *(s32 *)((s32)this + 220);
                    j = 0;
                    while (j < 40) {
                        if (*(s32 *)(slots + 15 + j * 37) == *(s32 *)person) {
                            offer = *(s32 *)(slots + j * 37 + 7);
                            goto L26_l;
                        }
                        j++;
                    }
                    offer = *(s32 *)(slots + 7);
                L26_l:;
                    ;
                    if ((include_full != 0 || *(u8 *)(record + 8) < 100) && offer > *(s32 *)(person + 82)) {
                        club = (Club *)*(s32 *)(person + 57);
                        if (club == 0 || *(s32 *)club != club_id) {
                            ((LinkedList *)out)->append_item((s32)match, 8);
                        }
                    }
                    if ((u32)match == value) {
                        break;
                    }
                    match += 2;
                    if (*match != *(s32 *)person) {
                        break;
                    }
                }
            }
        }
    }
}
