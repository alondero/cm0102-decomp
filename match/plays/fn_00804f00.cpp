#include "game.h"
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_00804f00 { Blank m_0; fn_00804f00(); };
#pragma pack(pop)
void before() {}

fn_00804f00::fn_00804f00()
{
    SearchEng *self = (SearchEng *)this;
    u8 frame[4];
    message_text[0] = 0;
    *(s8 *)((s32)self + 51) = 2;
    s32 allocate_2 = allocate(person_count * 4);
    self->results = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(search_eng_source, 51);
    }
    self->result_count = 0;
}
