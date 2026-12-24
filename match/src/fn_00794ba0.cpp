#include "match.h"

extern "C" void fn_00944c94(s32);
struct T {
    void fn_0068d040();
    void fn_00794ba0();
};

inline void destroy(T *list)
{
    if (list != 0) {
        list->fn_0068d040();
        fn_00944c94((s32)list);
    }
}
void T::fn_00794ba0()
{
    for (s32 i = 0; i < 16; i++) {
        for (s32 j = 0; j < 2; j++) {
            destroy(((T *(*)[2])this)[i][j]);
        }
    }
}
