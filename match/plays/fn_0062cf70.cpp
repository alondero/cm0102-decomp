#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s8 pick_injury_type(s32, s32, s32);  // fn_0062d140
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

void Injury::create_injury_records()
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    Injury *self = this;
    s32 starting_count;
    s32 recurring_count;
    Person *person;
    Player *player;
    player = 0;
    s32 allocate_2 = allocate(person_count * 31);
    self->field_0 = (char *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(injury_source, 2000);
        return;
    }
    person = (Person *)*(s32 *)g_00ae23bc;
    s32 index = 0;
    if (person_count > 0) {
        starting_count = 0;
        recurring_count = 0;
        do {
            ((T *)allocate_2)->copy_date((u32)frame.text, (u32)&game_date);
            *(s16 *)(allocate_2 + 12) = (s32)player;
            *(s16 *)(allocate_2 + 8) = 0x2710;
            *(s16 *)(allocate_2 + 10) = 0x2710;
            *(s8 *)(allocate_2 + 18) = -1;
            *(s32 *)(allocate_2 + 14) = -1;
            *(s32 *)(allocate_2 + 20) = -1;
            *(s32 *)(allocate_2 + 24) = -1;
            *(s8 *)(allocate_2 + 29) = -1;
            *(s8 *)(allocate_2 + 30) = 50;
            if (person->player != player) {
                s8 result = random_below(82);
                if (*(s32 *)((u32)injury_recurring_levels + result * 13) != 0 && random_below(10) == 0) {
                    *(s8 *)(allocate_2 + 18) = result;
                    recurring_count++;
                }
                if (random_below(100) == 0) {
                    s8 result_2 = random_below(12);
                    s8 injury_type = ((T *)self)->pick_injury_type(result_2, -1, (s32)person);
                    ((T *)self)->fn_0062d250(injury_type, 1, (s32)person, 0, 1, -1, 0, 0);
                    starting_count++;
                }
                player = 0;
            }
            index++;
            person++;
            allocate_2 += 31;
        } while (index < person_count);
    } else {
        starting_count = 0;
        recurring_count = 0;
    }
    print_to_text(text_buffer, g_009e7f98, recurring_count);
    print_to_text(text_buffer, g_009e7f74, starting_count);
}
