#include "game.h"
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_007ae4f0 { u8 gap_0[0x174]; Blank m_174; u8 gap_175[0x30]; Blank m_1a5; u8 gap_1a6[0x7]; Blank m_1ad; u8 gap_1ae[0x8]; Blank m_1b6; u8 gap_1b7[0x7]; Blank m_1be; u8 gap_1bf[0x3b]; Blank m_1fa; u8 gap_1fb[0x98]; Blank m_293; ~fn_007ae4f0(); };
#pragma pack(pop)
namespace here {
    s32 fn_009452ca(s32) throw();
}

fn_007ae4f0::~fn_007ae4f0()
{
    s32 self = (s32)this;
    u8 frame[4];
    char *block;
    char *report;
    block = (char *)*(s32 *)(self + 494);
    if (block != 0) {
        block = (char *)here::fn_009452ca((s32)block);
        *(s32 *)(self + 494) = 0;
    }
    report = (char *)*(s32 *)(self + 368);
    if (report != 0) {
        report_list.remove_matching_item(report);
        block = delete_object((s32)report);
        *(s32 *)(self + 368) = 0;
    }
}
