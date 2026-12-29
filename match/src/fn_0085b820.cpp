#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23a8[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void StadiumObject::update_daily(Date *today)
{
    char text[8];
    char unused[8];
    char *bookings;
    Nation *nation;
    Stadium *new_stadium;
    s16 expired = 0;
    if ((*today).day == 0) {
        build_stadium_list();
    }
    if (*(u16 *)&today->year < 2003) {
        new_stadium = (Stadium *)*(s32 *)(g_009cf2e4 * 290 + *(s32 *)g_00ae23a8 + 128);
        if (new_stadium != 0) {
            *(s32 *)special_stadium_index = *(s32 *)new_stadium;
            *(s32 *)(g_009cf2e4 * 290 + *(s32 *)g_00ae23a8 + 128) = 0;
            get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2e4 * 290))->stadium = 0;
        }
    }
    *(Words2 *)(s32)text = *(Words2 *)&Date(1, 6, 2003, -1);
    if (*(Date *)(s32)text == *(Date *)(s32)today) {
        s32 saved_capacity_index = *(s32 *)special_stadium_index;
        if (saved_capacity_index != -1) {
            *(s32 *)(*(s32 *)g_00ae23a8 + g_009cf2e4 * 290 + 128) = (s32)&stadiums[saved_capacity_index];
            nation = (Nation *)(*(s32 *)g_00ae23a8 + g_009cf2e4 * 290);
            get_national_team(nation)->stadium = nation->national_stadium;
            stadiums[*(s32 *)special_stadium_index].capacity = 0x15f90;
            stadiums[*(s32 *)special_stadium_index].seating_capacity = 0x15f90;
            *(s32 *)special_stadium_index = -1;
        }
    }
    if ((*today).day % 30 == 0) {
        bookings = (char *)*(s32 *)this;
        if (bookings != 0) {
            s16 i = 0;
            s32 value = (s32)&this->pending_count;
            if (*(s32 *)value > 0) {
                *(Words2 *)(s32)text = *(Words2 *)(s32)today;
                s32 offset = 0;
                do {
                    if (date_later((u32)text, (s32)bookings + offset * 12 + 4) == 0) {
                        break;
                    }
                    expired++;
                    i++;
                    offset = i;
                } while (offset < this->pending_count);
                if (expired != 0) {
                    if (expired < this->pending_count) {
                        memcpy((s32 *)bookings, (s32 *)((s32)bookings + this->pending_count * 12 - expired * 12 - 12), expired * 12);
                    }
                    s32 remaining = this->pending_count -= expired;
                    here::fn_00945333(*(s32 *)this, remaining, 12, (u32)compare_bookings);
                }
            }
        }
    }
}
