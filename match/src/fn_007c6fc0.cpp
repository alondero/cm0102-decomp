#include "game.h"
struct cm_obj_007c6fc0 {
    void *f00;
    u32 f04;
    u32 f08;
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
};

void *Plot::init_plot(u32 min_x, u32 min_y, u32 max_x, u32 max_y, s32 series_capacity)
{
    void *self = (void *)this;
    cm_obj_007c6fc0 *obj;
    char scratch[512];
    obj = (cm_obj_007c6fc0 *)((cm_obj_007c6fc0 *)self);
    obj->f04 = min_x;
    obj->f08 = min_y;
    obj->f0c = max_x;
    obj->f10 = max_y;
    obj->f18 = (u32)series_capacity;
    obj->f14 = 0u;
    if (series_capacity < 1) {
        obj->f00 = (void *)0;
        return self;
    }
    u32 allocation = allocate((u32)series_capacity * 18u);
    obj->f00 = (void *)allocation;
    if (allocation != 0u) {
        return self;
    }
    split_path(source_file_path_4, (char *)0u, (char *)0u, &scratch[256], scratch);
    print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x2fu);
    show_message(error_title, message_text, 0);
    *(u32 *)&left_button_down = 0u;
    return self;
}
