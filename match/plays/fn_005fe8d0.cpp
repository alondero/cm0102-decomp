#include "match.h"

extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_005fe700(s32, s32);  // is_fixture_valid_to_pend
    u32 clear_stale_pending_fixtures();  // fn_005fe8d0
};

u32 T::clear_stale_pending_fixtures()
{
    s32 self = (s32)this;
    s32 *to;
    s16 *to_1;
    s32 count = 0;
    for (s32 left = 16; left != 0; left--) {
        s32 value = *(s32 *)g_00ae23bc;
        s32 value_2 = (count + *(s32 *)person_count - 16) * 110 + value;
        s32 person = value_2;
        if (*(s8 *)(value_2 + 95) != 0) {
            s32 is_fixture_valid_to_pend = ((T *)self)->fn_005fe700(count * 42735 + *(s32 *)self + 0x9ad4, person);
            if (is_fixture_valid_to_pend == 0) {
                to = (s32 *)(count * 42735 + *(s32 *)self + 0x9ad4);
                s32 n = 19;
                for (; n > 0; n--) {
                    *to++ = is_fixture_valid_to_pend;
                }
                s32 to_1_2 = count * 42735 + *(s32 *)self + 0x9b20;
                to_1 = (s16 *)to_1_2;
                s32 n_2 = 1;
                for (; n_2 > 0; n_2--) {
                    *to_1++ = is_fixture_valid_to_pend;
                }
                memset((s32 *)(to_1_2 + 2), is_fixture_valid_to_pend, 1);
            }
        }
        count++;
    }
    return 1;
}
