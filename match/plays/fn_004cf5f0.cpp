#include "game.h"
struct T {
    u32 find_contract_with_club(u32, u32);  // fn_004cf5f0
};

u32 T::find_contract_with_club(u32 person, u32 club)
{
    s32 result;
    char *text;
    s32 *pointer;
    Club *club_2;
    Club *linked_club;
    s32 value = *(s32 *)&person;
    if (value != 0) {
        club_2 = (Club *)*(s32 *)(&person + 1);
        if (club_2 != 0) {
            s32 value_2 = *(s32 *)value;
            if (value_2 < person_count) {
                pointer = (s32 *)(value_2 * 79 + (s32)person_contract_index);
                s32 value_3 = *pointer;
                if (value_3 >= 0) {
                    text = (char *)*(s32 *)(s32)this;
                    s32 result_2 = value_3 * 80 + (s32)text;
                    if (result_2 != 0) {
                        s32 value_4 = *(s32 *)club_2;
                        if (*(s32 *)(result_2 + 4) == value_4) {
                            return result_2;
                        }
                        s32 value_5 = pointer[1];
                        if (value_5 < 0) {
                            result = 0;
                        } else {
                            result = value_5 * 80 + (s32)text;
                            if (result != 0 && *(s32 *)(result + 4) == value_4) {
                                return result;
                            }
                        }
                        linked_club = get_linked_club(club_2, (Person *)&person, 1);
                        if (linked_club != 0 && *(s32 *)&person == 0) {
                            club_2 = linked_club;
                        }
                        s32 value_6 = *(s32 *)club_2;
                        if (*(s32 *)(result_2 + 4) == value_6) {
                            return result_2;
                        }
                        if (result != 0 && *(s32 *)(result + 4) == value_6) {
                            return result;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
