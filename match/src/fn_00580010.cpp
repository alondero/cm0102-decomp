#include "game.h"
struct T {
    u32 mark_playoff_winners_qualified();  // fn_00580040
};
SLOT(4, V10_0, u32, (u32, u32));

u32 League::make_split_fixtures()
{
    u32 self = (u32)this;
    ((League *)self)->update_table_status();
    u32 value = *(u32 *)(self + 0xfb);
    if (value) {
        return value;
    }
    u32 table = *(u32 *)self;
    value = ((V10_0 *)self)->call(1, 0);
    if ((u8)value) {
        value = ((T *)self)->mark_playoff_winners_qualified();
    }
    return value;
}
