#include "game.h"
struct T {
    void do_nothing();  // fn_005a53c0
};

TrainingScreens *TrainingScreens::delete_training_screen(u32 flags)
{
    TrainingScreens *self = this;
    ((T *)self)->do_nothing();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
