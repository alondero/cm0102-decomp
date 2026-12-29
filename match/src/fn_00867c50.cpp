#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 game_settings[];  // g_00ae3138
void fn_00800000();  // send_signal_packet
struct T {
    void step_amount_down(u32);  // fn_0043f580
    void round_wage_to_currency_2();  // fn_00867c50
};

void T::round_wage_to_currency_2()
{
    u32 self = (u32)this;
    u32 result;
    Money o_value(0);
    if (*(u32 *)(*(u32 *)game_settings + 4u) & (u32)fn_00800000) {
        *(u32 *)&o_value = *(u32 *)(self + 0xcu) * 52u;
        ((T *)(u32)&*(u32 *)&o_value)->step_amount_down(4);
        result = *(u32 *)&o_value;
        *(u32 *)(self + 0xcu) = (u32)((s32)result / 52);
    } else {
        if (*(u32 *)(*(u32 *)game_settings + 4u) & 0x400000u) {
            *(u32 *)&o_value = *(u32 *)(self + 0xcu) * 4u;
            ((T *)(u32)&*(u32 *)&o_value)->step_amount_down(8);
            result = *(u32 *)&o_value;
            *(u32 *)(self + 0xcu) = (u32)((s32)result / 4);
        } else {
            *(u32 *)&o_value = *(u32 *)(self + 0xcu);
            ((T *)(u32)&*(u32 *)&o_value)->step_amount_down(8);
            result = *(u32 *)&o_value;
            *(u32 *)(self + 0xcu) = result;
        }
    }
}
