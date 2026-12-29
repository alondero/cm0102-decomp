#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 bra_nat_third_source[];  // g_0098aba4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 free_memory(s32);  // fn_009452ca
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    u32 start_final();  // fn_0042e980
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::start_final()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    u8 value_3[8];
    s32 result;
    s32 value_4;
    s32 *p;
    s32 index = 8; p = (s32 *)value_3; for (; index < 10; index++) {
        if (index == -1) {
            value_4 = self;
        } else {
            value_4 = *(s32 *)(*(s32 *)(self + 12) + index * 4);
        }
        *p++ = *(s32 *)*(s32 *)(value_4 + 177);
    }
    s32 schedule = ((V3c_0 *)self)->call(10, (u32)&value_2, (u32)&value, 0);
    *(s32 *)(*(s32 *)(self + 12) + 40) = (s32)(u32)new fn_00522e00(self, 2, (u32)value_3, *&value_2, *(s32 *)(self + 4), schedule, *(s16 *)(self + 64), 10, 1, *&value, 20, 0, 0, 0, 0);
    if (*(s32 *)(*(s32 *)(self + 12) + 40) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)bra_nat_third_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 914);
            result = show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return result;
    }
    s32 result_2 = free_memory(schedule);
    *(s32 *)(self + 48) = 10;
    return result_2;
}
