#include "match.h"
struct Date { s16 day, year; s32 leap; Date(s16 d, s16 y); Date fn_00417c10(const Date &o); };

extern "C" u8 game_date[];  // g_00ae2c90
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void compare_person_ids();  // fn_008b4e00
struct T {
    void fn_00417c10(s32, s32);  // copy_date
    void restore_club_totals(s32);  // fn_004a22f0
    s32 init_year_day(s16, s16);  // fn_00549ef0
};

void T::restore_club_totals(s32 record)
{
    s32 self = (s32)this;
    u8 unused[8];
    u8 unused_2[8];
    u8 text[28];
    s32 totals = *(s32 *)self;
    if (totals != 0) {
        *(s32 *)text = *(s32 *)record;
        s32 found = fn_00946464((u32)text, totals, *(s32 *)(self + 8), 28, (u32)compare_person_ids);
        if (found != 0) {
            *(s32 *)(record + 25) = *(s16 *)(found + 4);
            ((Date *)(record + 29))->fn_00417c10(Date(*(s16 *)(found + 6), *(s16 *)(found + 8)));
            ((Date *)(record + 37))->fn_00417c10(*(Date *)game_date);
            *(s32 *)(record + 45) = *(s16 *)(found + 10);
            ((Date *)(record + 49))->fn_00417c10(Date(*(s16 *)(found + 12), *(s16 *)(found + 14)));
            ((Date *)(record + 57))->fn_00417c10(*(Date *)game_date);
            *(s32 *)(record + 65) = *(s16 *)(found + 16);
            ((Date *)(record + 69))->fn_00417c10(Date(*(s16 *)(found + 18), *(s16 *)(found + 20)));
            ((Date *)(record + 77))->fn_00417c10(*(Date *)game_date);
            *(s32 *)(record + 85) = *(s16 *)(found + 22);
            ((Date *)(record + 89))->fn_00417c10(Date(*(s16 *)(found + 24), *(s16 *)(found + 26)));
            ((Date *)(record + 97))->fn_00417c10(*(Date *)game_date);
            if ((*(s32 *)(self + 8) -= 1) == 0) {
                free_memory(*(s32 *)self);
                *(s32 *)self = 0;
                *(s32 *)(self + 4) = 0;
            }
        }
    }
}
