#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct fn_00453c90 { Date m_0; fn_00453c90(); };
#pragma pack(pop)

fn_00453c90::fn_00453c90()
{
    s32 self = (s32)this;
    char frame[12];
    ((LinkedList *)(self + 24))->init_list();
    memset((s32 *)self, 0, 42);
}
