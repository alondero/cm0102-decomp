#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *Fine::clear_fine_tables()
{
    u32 *self = (u32 *)this;
    u32 value = *self;
    if (value) {
        ((CompScreens *)value)->delete_all_items();
        delete_object(value);
        *self = 0;
    }
    value = self[1];
    if (value) {
        ((CompScreens *)value)->delete_all_items();
        delete_object(value);
        self[1] = 0;
    }
    value = self[2];
    if (value) {
        value = here::fn_009452ca(value);
        self[2] = 0;
    }
    return (char *)value;
}
