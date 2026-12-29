#include "match.h"
#include "classes.h"
void before() {}
struct Eachd0_fn_006dbb10 { u8 body[0xd0]; ~Eachd0_fn_006dbb10(); };
struct Each1be_fn_006ebd60 { u8 body[0x1be]; ~Each1be_fn_006ebd60(); };
struct Each18e3_fn_005a53c0 { u8 body[0x18e3]; ~Each18e3_fn_005a53c0() {} };

extern "C" void delete_object(s32);  // fn_00944c94
struct T {
    void fn_005a8f60();  // do_nothing_finland_awards
    void delete_all_items();  // fn_0068d040
};

struct fn_005a8f60 { u8 body[1]; fn_005a8f60() {} ~fn_005a8f60(); };
#pragma pack(push, 1)
struct fn_006b97a0 { u8 gap_0[0x4796]; Each1be_fn_006ebd60 m_4796[40]; u8 gap_8d46[0x2ec]; Eachd0_fn_006dbb10 m_9032[2]; u8 gap_91d2[0x10]; Each18e3_fn_005a53c0 m_91e2[2]; Each18e3_fn_005a53c0 m_c3a8[2]; u8 gap_f56e[0x44]; fn_005a8f60 m_f5b2; ~fn_006b97a0(); };
#pragma pack(pop)

fn_006b97a0::~fn_006b97a0()
{
    s32 self = (s32)this;
    u8 frame[4];
    if (*(s8 *)(self + 0x8e9d) != 0) {
        s32 event_log = *(s32 *)(self + 0x8f7a);
        if (event_log != 0) {
            ((T *)event_log)->fn_005a8f60();
            delete_object(event_log);
            *(s32 *)(self + 0x8f7a) = 0;
            *(s8 *)(self + 0x8e9d) = 0;
        }
    }
    s32 list = *(s32 *)(self + 0x478e);
    if (list != 0) {
        ((T *)list)->delete_all_items();
        delete_object(list);
        *(s32 *)(self + 0x478e) = 0;
    }
}
