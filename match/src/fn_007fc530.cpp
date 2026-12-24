#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
struct T {
    void fn_0077a890();
    void fn_007fc5e0();
    void fn_007fc690();
};

struct fn_0055efe0 { u8 body[1]; fn_0055efe0() {} ~fn_0055efe0(); };
struct fn_0077b6e0 { u8 body[1]; fn_0077b6e0() {} ~fn_0077b6e0(); };
#pragma pack(push, 1)
struct fn_007fc530 { u8 gap_0[0x37fe]; fn_0077b6e0 m_37fe; u8 gap_37ff[0x45]; fn_0055efe0 m_3844; u8 gap_3845[0x12f660]; fn_0055efe0 m_132ea5; ~fn_007fc530(); };
#pragma pack(pop)

fn_007fc530::~fn_007fc530()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    ((T *)self)->fn_007fc5e0();
    if (*(s32 *)(self + 0x3840) != 0) {
        ((T *)self)->fn_007fc690();
        v1 = *(s32 *)(self + 0x3840);
        if (v1 != 0) {
            ((T *)v1)->fn_0077a890();
            fn_00944c94(v1);
        }
        *(s32 *)(self + 0x3840) = 0;
    }
}
