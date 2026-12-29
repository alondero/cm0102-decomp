#include "game.h"
struct T {
    u32 mark_playoff_winners_qualified();  // fn_00580040
};
SLOT(4, V10_0, u32, (u32, u32));

u32 League::make_split_fixtures()
{
    League *self = this;
    self->update_table_status();
    u32 value = self->has_marked_runners_up;
    if (value) {
        return value;
    }
    u32 table = self->field_0;
    value = ((V10_0 *)self)->call(1, 0);
    if ((u8)value) {
        value = ((T *)self)->mark_playoff_winners_qualified();
    }
    return value;
}
