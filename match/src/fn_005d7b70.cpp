#include "match.h"

extern "C" u8 g_00dd7eec[];
void fn_0041bad0();
void fn_005e2cc0();
void fn_0066e9c0();
extern "C" void fn_00944c94(s32);
struct T {
    void fn_005d7b70();
    void fn_0084caf0();
    void fn_0084cb10();
};

void T::fn_005d7b70()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (*(s32 *)self == 0) {
        fn_0041bad0();
        v2 = *(s32 *)g_00dd7eec;
        if (v2 != 0) {
            ((T *)v2)->fn_0084cb10();
            v1 = *(s32 *)g_00dd7eec;
            if (v1 != 0) {
                ((T *)v1)->fn_0084caf0();
                fn_00944c94(v1);
            }
            *(s32 *)g_00dd7eec = 0;
        }
        fn_005e2cc0();
        fn_0066e9c0();
    }
}
