#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
struct T {
    void fn_0055f270();
    void fn_0077ac00(s16);
    void fn_0077ac30(s32, s32, s32);
    void fn_007fc690();
    void fn_007ff990(s32, s32);
};

void T::fn_007fc690()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    if (*(s32 *)(self + 0x3840) != 0) {
        ((T *)(self + 0x132ea5))->fn_0055f270();
        if (*(s32 *)(self + 0x3830) != 0) {
            *(s32 *)(self + 0x3830) = 0;
            *(s32 *)(self + 0x3802) = 0;
            ((Packet *)(self + 0x37fe))->w133(4);
            ((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(*(s32 *)(self + 0x37fe), *(s32 *)(self + 0x3802), 0);
            v2 = self + 0x380c;
            v3 = self + 2772;
            v1 = 15;
            do {
                if (*(s16 *)v2 > 0) {
                    do {
                        ((T *)self)->fn_007ff990(*(s32 *)(v3 + 2), -1);
                        ((T *)*(s32 *)(self + 0x3840))->fn_0077ac00(*(s16 *)v3);
                    } while (*(s16 *)v2 > 0);
                }
                v2 = v2 + 2;
                v3 = v3 + 768;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    }
}
