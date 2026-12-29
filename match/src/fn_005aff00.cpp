#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
extern "C" u8 g_00ae23bc[];

FogOfWar *FogOfWar::create_fog_table(Person *person)
{
    s32 *self = (s32 *)this;
    char text[8];
    char out[200];
    Person *person_ptr;
    char *table;
    table = (char *)allocate(person_count * 9);
    *self = (s32)table;
    if (table != 0 && person != 0) {
        self[1] = (s32)person;
        format_text(out, g_009cc2ac);
        screens.send_message_packet(out, 0, person_count, -1);
        s32 count = person_count;
        person_ptr = (Person *)*(s32 *)g_00ae23bc;
        for (s32 i = 0; i < count; i = i + 1, person_ptr = person_ptr + 1) {
            ((T *)(i * 9 + *self + 1))->copy_date((u32)text, (u32)&game_date);
            *(s8 *)(i * 9 + *self) = ((FogOfWar *)self)->compute_fog_level((Person *)self[1], person_ptr);
            if (i % 1000 == 0) {
                screens.send_message_packet(out, i, person_count, -1);
            }
            count = person_count;
        }
        screens.send_message_packet(out, count, count, -1);
    }
    return (FogOfWar *)self;
}
