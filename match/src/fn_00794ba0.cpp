#include "game.h"
namespace here {
    void fn_00944c94(s32) throw();
}
struct T {
    void delete_all_items();  // fn_0068d040
};
inline void destroy(T *list)
{
    if (list != 0) {
        list->delete_all_items();
        delete_object((s32)list);
    }
}

void Notes::destroy_lists()
{
    for (s32 i = 0; i < 16; i++) {
        for (s32 j = 0; j < 2; j++) {
            destroy(((T *(*)[2])(s32)this)[i][j]);
        }
    }
}
