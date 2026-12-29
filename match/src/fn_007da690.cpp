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
    if (this->field_0 != 0) {
        destroy((T *)this->field_0);
        this->field_0 = 0;
    }
    if (this->field_4 != 0) {
        destroy((T *)this->field_4);
        this->field_4 = 0;
    }
}
