#include "match.h"

extern "C" u32 fn_009452ca(u32);

void fn_005e42b0(u32 object)
{
    u32 field;
    if (object == 0) {
        return;
    }
    field = *(u32 *)(object + 0x0cu);
    if (field != 0) {
        fn_009452ca(field);
        *(u32 *)(object + 0x0cu) = 0;
    }
    fn_009452ca(object);
}
