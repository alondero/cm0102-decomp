#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_00767af0 { u8 body[0xf]; fn_00767af0(u32); };
struct fn_00768290_007682b0 { virtual void fn_00792ec0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_00792d80 : fn_00768290_007682b0 { fn_00792d80(u32); virtual void fn_00793460(); virtual void fn_005a96b0(); virtual void fn_00793630(); virtual void fn_007936b0(); };
#pragma pack(pop)

fn_00792d80::fn_00792d80(u32 input)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    u32 allocation;
    u32 identifier;
    u32 base;
    u32 offset;
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = *(u32 *)g_00ae23a8 + (u32)NORTHERN_IRELAND * 0x122u;
    *(u32 *)(self + 0x13) = 0x19;
    *(u8 *)(self + 0x12) = 1;
    if (input != 0) {
        result = (MonthRatings *)((NationAwards *)self)->load_from_file((char *)input);
        if (result != 0) {
            goto done_l;
        }
    }
    result = (MonthRatings *)new fn_00767af0(0);
    *(u32 *)(self + 0x0a) = (u32)result;
    if (result == 0) {
        split_path(northern_ireland_awards_source, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x52);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((NorthernIrelandAwards2 *)self)->create_nir_awards((char *)input);
    }
done_l:;
    result = (MonthRatings *)self;
}
