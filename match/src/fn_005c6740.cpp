#include "game.h"
#pragma pack(push, 1)
struct It { Date date; u8 p[8]; s32 id; u8 q[5]; };
struct Ev { s32 id; u8 p[4]; s8 n; It e[1]; };
#pragma pack(pop)
void before() {}

s32 Friendly::find_friendly_entry(s32 a1, s32 a2, Club *a3, Club *a4)
{
    s32 v3;
    Date o_frame(a1, a2);
    if (this->day_list != 0) {
        this->day_list->field_a = this->day_list->field_2;
        while ((v3 = this->day_list->next_item()) != 0) {
                if (*(s32 *)v3 == (s32)a3) {
                    s8 v2 = 0;
                    if (*(s8 *)(v3 + 8) > 0) {
                        do {
                            Date *d = &((Ev *)v3)->e[v2].date;
                            if (o_frame.year == d->year && o_frame.day == d->day && ((Ev *)v3)->e[v2].id == (s32)a4) {
                                return (s32)&((Ev *)v3)->e[v2].date;
                            }
                            v2++;
                        } while (v2 < *(s8 *)(v3 + 8));
                    }
                }
            }
    }
    return 0;
}
