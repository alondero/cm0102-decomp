#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b74438[];
extern "C" s32 fn_00944c94(s32);
extern "C" s32 fn_009452ca(s32);
struct T {
    void fn_0068d1f0(s32);
};

struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_007ae4f0 { u8 gap_0[0x174]; Blank m_174; u8 gap_175[0x30]; Blank m_1a5; u8 gap_1a6[0x7]; Blank m_1ad; u8 gap_1ae[0x8]; Blank m_1b6; u8 gap_1b7[0x7]; Blank m_1be; u8 gap_1bf[0x3b]; Blank m_1fa; u8 gap_1fb[0x98]; Blank m_293; ~fn_007ae4f0(); };
#pragma pack(pop)

fn_007ae4f0::~fn_007ae4f0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    v1 = *(s32 *)(self + 494);
    if (v1 != 0) {
        v1 = fn_009452ca(v1);
        *(s32 *)(self + 494) = 0;
    }
    v2 = *(s32 *)(self + 368);
    if (v2 != 0) {
        ((T *)(u32)g_00b74438)->fn_0068d1f0(v2);
        v1 = fn_00944c94(v2);
        *(s32 *)(self + 368) = 0;
    }
}
