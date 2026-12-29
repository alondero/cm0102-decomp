#include "game.h"

u32 SearchEng::get_search_results(s32 out_list, s32 out_total, s32 mode)
{
    LinkedList *list;
    list = (LinkedList *)((s32)this + 0x361e);
    *(s32 *)out_list = (s32)list;
    if (this->field_3634 == 0) {
        this->field_362c = ((PlayerSearch *)(this->field_0 * 688 + (s32)this + 1))->build_result_list(list, (s32)&this->field_3630, mode);
        this->field_3634 = 1;
    }
    *(s32 *)out_total = this->field_3630;
    return this->field_362c;
}
