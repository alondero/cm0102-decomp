#include "game.h"

void destroy_glyph(u32 *self)
{
    u32 *object;
    Club *value;
    if ((u32)self == 0) {
        return;
    }
    object = (u32 *)*self;
    value = (Club *)self[19];
    if ((u32)value == object[21]) {
        object[33] = 1u;
    } else {
        check_guarded_memory((Finance *)object, value);
    }
    value = (Club *)self[14];
    if ((u32)value != (u32)self + 0x12u) {
        object = (u32 *)*self;
        check_guarded_memory((Finance *)object, value);
    }
    object = (u32 *)*self;
    value = (Club *)self[24];
    if ((u32)value == object[23]) {
        object[35] = 1u;
    } else {
        check_guarded_memory((Finance *)object, value);
    }
    value = (Club *)self[21];
    object = (u32 *)*self;
    check_guarded_memory((Finance *)object, value);
    object = (u32 *)*self;
    if ((u32)self == object[20]) {
        object[32] = 1u;
    } else {
        check_guarded_memory((Finance *)object, (Club *)self);
    }
}
