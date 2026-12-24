#include "match.h"
#include "classes.h"

struct fn_007ae4f0 { u8 body[0x2b0]; ~fn_007ae4f0(); };
#pragma pack(push, 1)
struct fn_008042c0 { u8 first; fn_007ae4f0 items[10]; u8 rest[0x2c]; ~fn_008042c0() {} };
struct fn_00813140 { fn_008042c0 m_0; fn_008042c0 m_1b0d; u8 gap[4]; List m_361e; ~fn_00813140(); };
#pragma pack(pop)

fn_00813140::~fn_00813140()
{
}
