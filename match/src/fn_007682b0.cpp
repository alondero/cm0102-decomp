#include "game.h"
struct V0_0 {  virtual void call(s32); };
namespace here {
    s32 fn_009452ca(s32) throw();
}

char *NationAwards::free_nation_awards()
{
    NationAwards *self = this;
    char *result;
    char *award_list;
    s16 i = 0;
    s16 award_count = self->field_8;
    self->field_0 = g_0096da10;
    if (award_count > 0) {
        do {
            s32 award = ((s32 *)self->awards)[i];
            if (award != 0) {
                ((V0_0 *)award)->call(1);
            }
            i++;
        } while (i < self->field_8);
    }
    award_list = self->awards;
    if (award_list != 0) {
        award_list = (char *)here::fn_009452ca((s32)award_list);
    }
    FileLlist *name_list = (FileLlist *)self->field_a;
    if (name_list != 0) {
        name_list->destroy_file_list();
        result = delete_object((s32)name_list);
        return result;
    }
    return award_list;
}
