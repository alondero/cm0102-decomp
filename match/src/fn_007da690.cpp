#include "match.h"

extern "C" void fn_00944c94(s32);
struct T {
    void fn_0068d040();
    void fn_007da690();
};

inline void destroy(T *list)
{
    if (list != 0) {
        list->fn_0068d040();
        fn_00944c94((s32)list);
    }
}
void T::fn_007da690()
{
    if (*(T **)this != 0) {
        destroy(*(T **)this);
        *(T **)this = 0;
    }
    if (((T **)this)[1] != 0) {
        destroy(((T **)this)[1]);
        ((T **)this)[1] = 0;
    }
}
