#include "game.h"
struct T {
    s8 has_printer();  // fn_0084c7f0
};

u32 GameConfig::set_default_options()
{
    s8 processor_speed_class;
    s32 physical_memory_megabytes;
    processor_speed_class = get_processor_speed_class();
    physical_memory_megabytes = get_physical_memory_megabytes();
    this->options = 0x212552a9;
    if (processor_speed_class != 2 && physical_memory_megabytes >= 63) {
        set_option(1);
    } else {
        set_option(2);
    }
    if (processor_speed_class == 0) {
        set_option(0x20000);
    } else {
        set_option(0x10000);
        if (processor_speed_class == 2) {
            set_option(0x80000);
            goto L11_l;
        }
    }
    set_option(0x40000);
L11_l:;
    ;
    if (((T *)&g_00dd7ee8)->has_printer() != 0) {
        set_option(0x1000000);
        return 1;
    }
    set_option(0x2000000);
    return 1;
}
