#include "game.h"

s32 SearchEng::remove_searched_person(Person *person)
{
    s32 backup = (s32)this + 0x1b0d;
    s32 distance = (s32)this - backup;
    *(s8 *)backup = this->field_0;
    for (s32 i = 0; i < 10; i++) {
        ((PlayerSearch *)(backup + i * 688 + 1))->copy_search((PlayerSearch *)(backup + i * 688 + distance + 1));
        *(s32 *)(backup + i * 4 + 0x1ae1) = *(s32 *)(backup + i * 4 + distance + 0x1ae1);
    }
    this->field_3616 = this->field_1b09;
    this->field_361a = 1;
    ((PlayerSearch *)(this->field_0 * 688 + (s32)this + 1))->remove_result(person);
    this->field_1ae1[this->field_0] = 1;
    this->field_1b09 = 1;
    this->field_3634 = 0;
    return 1;
}
