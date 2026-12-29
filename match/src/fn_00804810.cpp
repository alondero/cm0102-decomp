#include "game.h"

s32 SearchEditSession::clear_search_person()
{
    s8 slot = this->field_0;
    if (*(s8 *)(slot * 688 + (s32)this + 314) == 0) {
        s32 backup = (s32)this + 0x1b0d;
        *(s8 *)backup = slot;
        for (s32 i = 0; i < 10; i++) {
            ((PlayerSearch *)(backup + i * 688 + 1))->copy_search((PlayerSearch *)(backup + i * 688 + ((s32)this - backup) + 1));
            *(s32 *)(backup + i * 4 + 0x1ae1) = *(s32 *)(backup + i * 4 + ((s32)this - backup) + 0x1ae1);
        }
        this->field_3616 = this->field_1b09;
        this->field_361a = 1;
        ((PlayerSearch *)(this->field_0 * 688 + (s32)this + 1))->set_manager_name(0);
        this->field_1ae1[this->field_0] = 1;
        this->field_1b09 = 1;
    }
    return 1;
}
