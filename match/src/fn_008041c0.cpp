#include "match.h"
#include "classes.h"

struct fn_007ae390_007ae4f0 {
    u8 body[0x2b0];
    fn_007ae390_007ae4f0();
    ~fn_007ae390_007ae4f0();
    void fn_007b7690(s32 a);  // copy_search
};
struct fn_007f6e30_owner {
    s8 get_manager_flag(s32 a);  // fn_007f6e30
    s32 fn_007f6cd0(s8 a, s32 b);  // get_scout_search
};
extern "C" u8 scout_manager[];  // g_00b74448
#pragma pack(push, 1)
struct fn_008042c0 {
    s8 first;
    fn_007ae390_007ae4f0 items[10];
    s32 values[10];
    s32 last;
    ~fn_008042c0() {}
};
struct fn_008041c0 {
    fn_008042c0 m_0;
    fn_008042c0 m_1b0d;
    s32 m_361a;
    List m_361e;
    u8 gap[8];
    s32 m_3634;
    fn_008041c0(s8 a1);
};
#pragma pack(pop)

fn_008041c0::fn_008041c0(s8 slot)
{
    if (slot < 0 || slot >= 10) {
        slot = (*(fn_007f6e30_owner **)scout_manager)->get_manager_flag(0);
    }
    m_0.first = slot;
    for (s8 i = 0; i < 10; i++) {
        m_0.items[i].fn_007b7690((*(fn_007f6e30_owner **)scout_manager)->fn_007f6cd0(i, 0));
        m_0.values[i] = 0;
    }
    m_0.last = 0;
    m_361a = 0;
    m_3634 = 0;
}
