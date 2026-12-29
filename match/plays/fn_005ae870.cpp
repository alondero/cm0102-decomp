#include "game.h"
struct T {
    s32 get_fixture_list(s32, s32, s32, s32);  // fn_005abf10
    u32 is_stadium_booked(s32, s16, s16, u8);  // fn_005ae870
};

u32 T::is_stadium_booked(s32 stadium, s16 day, s16 year, u8 slot_start)
{
    u8 local_c[12];
    s32 value;
    LinkedList *fixture_list;
    Stadium *stadium_2;
    s8 *pointer;
    if (stadium != 0) {
        *(s32 *)local_c = -1;
        *(s8 *)local_c = 0;
        *(s32 *)&local_c[4] = -1;
        *(s8 *)&local_c[1] = 1;
        *(s16 *)&local_c[8] = -1;
        *(s8 *)&local_c[2] = 2;
        *(s8 *)&local_c[10] = -1;
        *(s8 *)&local_c[3] = 3;
        *(s8 *)&local_c[4] = 4;
        *(s8 *)&local_c[5] = 5;
        *(s8 *)&local_c[6] = 6;
        *(s8 *)&local_c[7] = 7;
        *(s8 *)&local_c[8] = get_stadium_detail_level((Stadium *)stadium);
        s16 value_2 = 0;
        do {
            s8 value_3 = value_2 + 1;
            if (value_3 < 9) {
                s32 value_4 = value_3;
                pointer = (s8 *)((u32)local_c + value_4);
                s32 value_5 = -value_4 + 9;
                do {
                    s8 value_6 = *(s8 *)((u32)local_c + value_2);
                    if (value_6 > -1 && value_6 == *pointer) {
                        *pointer = -1;
                    }
                    pointer = pointer + 1;
                    value_5 = value_5 - 1;
                } while (value_5 != 0);
            }
            value_2 = value_2 + 1;
        } while (value_2 < 8);
        if (slot_start == 255) {
            slot_start = 0;
            value = 2;
        } else {
            value = slot_start;
        }
        s8 value_7 = 0;
        s8 slot = slot_start;
        do {
            s8 competition = *(s8 *)((u32)local_c + value_7);
            if (competition != -1 && slot <= (s8)value) {
                do {
                    fixture_list = (LinkedList *)((T *)this)->get_fixture_list(year, day, slot, competition);
                    if (fixture_list != 0) {
                        fixture_list->field_a = fixture_list->field_2;
                        s32 item = fixture_list->next_item();
                        if (item != 0) {
                            do {
                                stadium_2 = (Stadium *)*(s32 *)(item + 24);
                                if (stadium_2 != 0 && (s32)stadium_2 == stadium) {
                                    return 1;
                                }
                                item = fixture_list->next_item();
                            } while (item != 0);
                        }
                    }
                    slot = slot + 1;
                } while (slot <= (s8)value);
                slot = slot_start;
            }
            value_7 = value_7 + 1;
        } while (value_7 < 9);
    }
    return 0;
}
