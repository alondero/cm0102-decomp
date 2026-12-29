#include "match.h"

struct T {
    s32 pad;
    s32 count;
    s8 *data;
    void fn_0079bf40();  // clear_entries
};

void T::fn_0079bf40()
{
    for (s32 i = 0; i < count; i++) {
        data[i] = 0;
    }
}
