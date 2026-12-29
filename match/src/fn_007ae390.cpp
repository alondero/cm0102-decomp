#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 random_seed[];  // g_00dd7120
struct T {
    Date copy_date(s32);  // fn_00417c10
    void construct_search_filters();  // fn_00806450
    void construct_setup();  // fn_0081b800
};

struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
struct M1fa { u8 body[1]; M1fa() { ((T *)this)->construct_search_filters(); } ~M1fa() {} };
struct M293 { u8 body[1]; M293() { ((T *)this)->construct_setup(); } ~M293() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct fn_007ae390 { u8 gap_0[0x174]; Held10 m_174; u8 gap_18c[0x19]; Date m_1a5; Date m_1ad; u8 gap_1b5[0x1]; Date m_1b6; Date m_1be; u8 gap_1c6[0x34]; M1fa m_1fa; u8 gap_1fb[0x98]; M293 m_293; fn_007ae390(); };
#pragma pack(pop)

fn_007ae390::fn_007ae390()
{
    s32 self = (s32)this;
    s32 end_date = self + 421;
    *(s32 *)(self + 5) = 0x24a9e;
    *(s32 *)self = -1;
    *(s8 *)(self + 4) = -1;
    *(s8 *)(self + 9) = 1;
    *(s8 *)(self + 10) = 4;
    *(s8 *)(self + 11) = 0;
    *(s8 *)(self + 112) = 0;
    *(s8 *)(self + 313) = 0;
    *(s32 *)(self + 364) = *(s32 *)random_seed;
    *(s32 *)(self + 384) = -1;
    *(s32 *)(self + 396) = -1;
    *(s8 *)(self + 404) = -1;
    *(s32 *)(self + 400) = -1;
    *(s32 *)(self + 405) = -1;
    *(s32 *)(self + 409) = 0;
    *(s32 *)(self + 413) = 0;
    *(s32 *)(self + 417) = -1;
    ((T *)end_date)->copy_date((u32)&(Date(27, 4, 1969, -1)));
    *(s8 *)(self + 437) = 0;
    *(s32 *)(self + 494) = 0;
    *(s32 *)(self + 498) = 0;
    *(s32 *)(self + 502) = 0;
    *(s32 *)(self + 676) = 1;
    *(s32 *)(self + 680) = 0;
    *(s32 *)(self + 684) = 0;
    *(s32 *)(self + 368) = 0;
}
