#include "game.h"
struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
};
namespace here {
    u32 fn_00946464(u32, u32, u32, s32, void *) throw();
}

u32 StadiumObject::is_stadium_free(u32 stadium, Date *date)
{
    u32 *self = (u32 *)this;
    u32 frame[5];
    ((Date *)&frame[3])->init_default_date_2();
    if (*self == 0) {
        return 1u;
    }
    frame[2] = ((Stadium *)stadium)->id;
    ((T *)&frame[3])->copy_date(&frame[0], (u16 *)date);
    u32 status = here::fn_00946464((u32)&frame[2], *self, self[1], 12, (void *)(u32)compare_bookings);
    return (u32)(status == 0);
}
