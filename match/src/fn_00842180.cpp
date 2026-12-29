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
                values[0] = ((Person *)person)->id;
                values[1] = person_2->club->id;
                ((LinkedList *)out)->append_item((u32)values, 8);
            }
        }
        i++;
    }
    if (skip_entries == 0) {
        values_2[0] = ((Person *)person)->id;
        values_2[1] = -1;
        match = (s32 *)here::fn_00946464((u32)values_2, (s32)((ShortlistManager *)this)->field_0, ((ShortlistManager *)this)->interest_count, 8, (u32)compare_interest_entries);
        if (match != 0) {
            text = ((ShortlistManager *)this)->field_0;
            value = (u32)text + ((ShortlistManager *)this)->interest_count * 8 - 8;
            while ((u32)match > (u32)text) {
                match -= 2;
                if (*match != ((Person *)person)->id) {
                    match += 2;
                    break;
                }
            }
            if (*match == ((Person *)person)->id) {
                while (1) {
                    club_id = match[1];
                    slots = *(s32 *)(club_id * 9 + (s32)((ShortlistManager *)this)->club_budgets);
                    record = club_id * 9 + (s32)((ShortlistManager *)this)->club_budgets;
                    j = 0;
                    while (j < 40) {
                        if (*(s32 *)(slots + 15 + j * 37) == ((Person *)person)->id) {
                            offer = *(s32 *)(slots + j * 37 + 7);
                            goto L26_l;
                        }
                        j++;
                    }
                    offer = *(s32 *)(slots + 7);
                L26_l:;
                    ;
                    if ((include_full != 0 || *(u8 *)(record + 8) < 100) && offer > ((Person *)person)->value) {
                        club = ((Person *)person)->club;
                        if (club == 0 || club->id != club_id) {
                            ((LinkedList *)out)->append_item((s32)match, 8);
                        }
                    }
                    if ((u32)match == value) {
                        break;
                    }
                    match += 2;
                    if (*match != ((Person *)person)->id) {
                        break;
                    }
                }
            }
        }
    }
}
