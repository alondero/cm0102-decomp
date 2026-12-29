#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

u32 destroy_memory_pool(u32 self)
{
    Preferences *slot;
    for (u32 index = 0; index < 6; ++index) {
        slot = (Preferences *)((s32)&((Finance *)self)->field_50 + index * 4u);
        check_guarded_memory((Finance *)self, (Club *)slot->id);
        slot->id = 0;
        slot->disliked_clubs[2] = 0;
        slot->disliked_staff[2] = (Person *)1;
    }
    here::fn_009452ca((u32)((Finance *)self)->stages);
    return here::fn_009452ca(self);
}
