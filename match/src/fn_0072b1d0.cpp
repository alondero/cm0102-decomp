#include "game.h"

u32 *Media::init_media(char *save_name)
{
    u32 *obj_2 = (u32 *)this;
    u32 *obj;
    char *arg;
    obj = obj_2;
    arg = save_name;
    obj[3] = 0;
    obj[4] = 0;
    obj[5] = 0;
    obj[0] = 0;
    obj[1] = 0;
    obj[2] = 0;
    if (arg != 0) {
        ((Media *)obj_2)->load_media_file(arg);
    }
    return obj_2;
}
