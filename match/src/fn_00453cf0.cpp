#include "match.h"
#include "classes.h"
void before() {}

struct T {
};
struct V0_0 {  virtual void call(s32); };

struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_00453cf0 { Blank m_0; u8 gap_1[0x17]; List m_18; ~fn_00453cf0(); };
#pragma pack(pop)

fn_00453cf0::~fn_00453cf0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    v1 = *(s32 *)(self + 38);
    if (v1 != 0) {
        ((V0_0 *)v1)->call(1);
    }
}
