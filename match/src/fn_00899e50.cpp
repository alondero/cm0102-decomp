#include "match.h"
#include "classes.h"
void before() {}
struct Each1be_fn_006ebd60 { u8 body[0x1be]; ~Each1be_fn_006ebd60(); };

struct T {
};

struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_00899e50 { Blank m_0; u8 gap_1[0x18f0]; Each1be_fn_006ebd60 m_18f1[20]; ~fn_00899e50(); };
#pragma pack(pop)

fn_00899e50::~fn_00899e50()
{
    s32 self = (s32)this;
    u8 frame[4];
}
