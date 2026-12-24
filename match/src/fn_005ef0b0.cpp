#include "match.h"
#include "classes.h"
void before() {}
struct fn_005ef120_005a53c0 { u8 body[0x78]; fn_005ef120_005a53c0(); ~fn_005ef120_005a53c0() {} };

extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_005efaa0();
    void fn_005f00c0();
};

#pragma pack(push, 1)
struct fn_005ef0b0 { fn_005ef120_005a53c0 m_0[2800]; fn_005ef0b0(); };
#pragma pack(pop)

fn_005ef0b0::fn_005ef0b0()
{
    s32 self = (s32)this;
    u8 frame[4];
    memset((s32 *)self, 0, 0x52080);
    if (((T *)self)->fn_005efaa0() == 0) {
        ((T *)self)->fn_005f00c0();
    }
}
