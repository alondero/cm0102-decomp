#include "match.h"

extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_entry_ids();  // fn_007bce50
#pragma pack(push, 1)
struct R { u8 p[32]; u8 flags; u8 q[12]; void fn_007af580(s32); };
#pragma pack(pop)
struct T {
    void fn_007af580(s32);  // copy_result
    u32 remove_squad_results();  // fn_007b11b0
};

u32 T::remove_squad_results()
{
    s32 self = (s32)this;
    s32 value = *(s32 *)(self + 502);
    if (value != 0) {
        for (s32 i = 0; i < *(s32 *)(self + 502); i++) {
                if (((*(R **)(self + 494))[i].flags & 2) != 0) {
                    (*(R **)(self + 494))[i].fn_007af580((s32)&(*(R **)(self + 494))[*(s32 *)(self + 502) - 1]);
                    --*(s32 *)(self + 502); i--;
                }
            }
        s32 value_2 = *(s32 *)(self + 502);
        if (value_2 != 0) {
            fn_00945333(*(s32 *)(self + 494), value_2, 45, (u32)compare_entry_ids);
            return 1;
        }
        free_memory(*(s32 *)(self + 494));
        *(s32 *)(self + 494) = 0;
        *(s32 *)(self + 498) = 0;
    }
    return 1;
}
