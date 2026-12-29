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

void Printouts::free_pundit_lists()
{
    if (*(T **)(s32)this != 0) {
        destroy(*(T **)(s32)this);
        *(T **)(s32)this = 0;
    }
    if (((T **)(s32)this)[1] != 0) {
        destroy(((T **)(s32)this)[1]);
        ((T **)(s32)this)[1] = 0;
    }
}
