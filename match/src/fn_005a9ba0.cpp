#define DATE_ORDER
#include "match.h"
#include "classes.h"

extern "C" u8 g_009cc170[];
extern "C" u8 g_009cc1a4[];
s32 fn_0066f4e0(s32, s32);
struct T {
    u32 fn_005a9ba0(s32, s32, s32, s32, u32);
};

u32 T::fn_005a9ba0(s32 a1, s32 a2, s32 a3, s32 a4, u32 a5)
{
    if (Date(18, 7, year_of((Date *)a4), -1) < *(Date *)a4 && Date(15, 10, year_of((Date *)a4), -1) > *(Date *)a4) {
        if (a3 != 0) {
            if (a1 == *(s32 *)(a2 + 57)) {
                fn_0066f4e0(a3, (u32)g_009cc1a4);
                return 0;
            }
            fn_0066f4e0(a3, (u32)g_009cc170);
        }
        return 0;
    }
    return 1;
}
