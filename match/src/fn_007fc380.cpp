#include "match.h"
extern "C" void *memset(void *, s32, u32);

struct fn_0077b630_0077b6e0 { u8 body[0xc]; fn_0077b630_0077b6e0(s32 a); ~fn_0077b630_0077b6e0(); };
#pragma pack(push, 1)
struct fn_0055ef50_0055efe0 { u8 body[0x12f661]; fn_0055ef50_0055efe0(s32 a); ~fn_0055ef50_0055efe0(); };
struct fn_007fc380 {
    u8 gap_0[0x37fe];
    fn_0077b630_0077b6e0 m_37fe;
    s16 m_380a[16];
    u8 gap_382a[0x1a];
    fn_0055ef50_0055efe0 m_3844;
    fn_0055ef50_0055efe0 m_132ea5;
    u8 gap_262506[4];
    u8 m_26250a[16][0x28];
    fn_007fc380();
};
#pragma pack(pop)

fn_007fc380::fn_007fc380() : m_37fe(0xc350), m_3844(0), m_132ea5(1)
{
    s32 i;
    u8 *self = (u8 *)this;
    *(s32 *)(self + 0x3840) = 0;
    *(s32 *)(self + 0x383c) = 0;
    *(s32 *)(self + 0x2627a0) = 0;
    *(s32 *)(self + 0x2627a4) = 0;
    *(s32 *)(self + 0x3830) = 0;
    *(s32 *)(self + 0x262506) = 0;
    *(s32 *)(self + 0x26278a) = 0;
    *(s32 *)(self + 0x37fa) = 0;
    *(s32 *)(self + 0x262798) = 0;
    *(s16 *)(self + 0x26279c) = 0;
    *(s16 *)(self + 0x26279e) = 0;
    *(s16 *)(self + 0x382a) = 0;
    *(s16 *)(self + 0x382c) = -1;
    *(s32 *)(self + 0x3834) = 0;
    *(s32 *)(self + 0x262790) = 0;
    *(s32 *)(self + 0x262794) = 0;
    *(s16 *)(self + 0x26278e) = 0;
    for (i = 0; i < 16; i++) {
        m_380a[i] = 0;
        memset(m_26250a[i], 0, 0x28);
    }
    *(void * *)(self + 0x7fc) = &m_3844;
    m_380a[0] = 1;
    *(s16 *)(self + 0x7d4) = 0;
    *(s32 *)(self + 0x7d6) = 0;
    *(s32 *)(self + 0x7da) = 0;
    *(s32 *)(self + 0x7de) = 0;
    *(s32 *)(self + 0x7e2) = 0;
    *(s16 *)(self + 0x7e6) = 0;
    *(s16 *)(self + 0x7e8) = 0;
    *(s32 *)(self + 0x7ea) = 1;
    *(s16 *)(self + 0x7f6) = -1;
    *(s32 *)(self + 0x7f8) = 0;
    *(s32 *)(self + 0x37ee) = 0;
    *(s32 *)(self + 0x37f2) = 0;
    *(s32 *)(self + 0x37f6) = 0;
    *(s32 *)(self + 0x37d4) = 0;
    *(s32 *)(self + 0x37d8) = 0;
    *(s32 *)(self + 0x37dc) = 0;
    *(s32 *)(self + 0x37e0) = 0;
    *(s32 *)(self + 0x37e4) = 0;
    *(s32 *)(self + 0x37e8) = 0;
    *(s16 *)(self + 0x37ec) = 0;
}
