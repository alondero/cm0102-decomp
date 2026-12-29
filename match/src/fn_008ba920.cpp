#include "game.h"
struct T {
    void do_nothing();  // fn_005a53c0
};

TrainingScreens *TrainingScreens::delete_training_screen(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->do_nothing();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (TrainingScreens *)self;
}
