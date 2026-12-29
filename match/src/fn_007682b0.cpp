#include "game.h"
struct V0_0 {  virtual void call(s32); };
namespace here {
    s32 fn_009452ca(s32) throw();
}

char *NationAwards::free_nation_awards()
{
    s32 self = (s32)this;
    char *result;
    char *award_list;
    s16 i = 0;
    s16 award_count = *(s16 *)(self + 8);
    *(s32 *)self = (u32)g_0096da10;
    if (award_count > 0) {
        do {
            s32 award = ((s32 *)*(s32 *)(self + 4))[i];
            if (award != 0) {
                ((V0_0 *)award)->call(1);
            }
            i++;
        } while (i < *(s16 *)(self + 8));
    }
    award_list = (char *)*(s32 *)(self + 4);
    if (award_list != 0) {
        award_list = (char *)here::fn_009452ca((s32)award_list);
    }
    s32 name_list = *(s32 *)(self + 10);
    if (name_list != 0) {
        ((FileLlist *)name_list)->destroy_file_list();
        result = delete_object(name_list);
        return result;
    }
    return award_list;
}
