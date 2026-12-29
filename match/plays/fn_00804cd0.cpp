#include "game.h"
extern "C" s32 g_00b63c98;
struct T {
    void fn_005fcb60(s32, s32, s32);
};

s32 SearchEng::load_search_file(char *file)
{
    SearchEng *self = this;
    s32 *target;
    PlayerSearch *restored;
    s32 *source;
    PlayerSearch *search;
    s32 left = 10;
    s32 backup = (s32)self + 0x1b0d;
    *(s8 *)backup = self->field_0;
    s32 distance = (s32)self - backup;
    source = (s32 *)(backup + 0x1ae1);
    search = (PlayerSearch *)(backup + 1);
    do {
        search->copy_search((PlayerSearch *)(distance + (s32)search));
        search = (PlayerSearch *)((s32)search + 688);
        *source = *(s32 *)(distance + (s32)source);
        source++;
        left--;
    } while (left != 0);
    *(s32 *)(backup + 0x1b09) = self->field_1b09;
    s32 slot = self->field_0;
    s32 scaled = slot * 8;
    self->field_361a = 1;
    if (((PlayerSearch *)(scaled * 96 + (s32)self - slot * 80 + 1))->load_search_file(file, 1) == 0) {
        s32 offset = backup - (s32)self;
        self->field_0 = *(s8 *)backup;
        target = self->field_1ae1;
        restored = (PlayerSearch *)((s32)self + 1);
        for (s32 i = 10; i != 0; i--) {
            restored->copy_search((PlayerSearch *)(offset + (s32)restored));
            restored = (PlayerSearch *)((s32)restored + 688);
            *target = *(s32 *)(offset + (s32)target);
            target++;
        }
        self->field_1b09 = *(s32 *)(backup + 0x1b09);
        self->field_361a = 0;
        self->field_3634 = 0;
        return 0;
    }
    self->field_1ae1[self->field_0] = 1;
    self->field_1b09 = 1;
    self->field_3634 = 0;
    ((T *)g_00b63c98)->fn_005fcb60((s32)file, 0, 2);
    return 1;
}
