#include "match.h"
#include "classes.h"
void before() {}
struct fn_005c22c0_005a53c0 { u8 body[0x69]; fn_005c22c0_005a53c0(); ~fn_005c22c0_005a53c0() {} };
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 friendly_source[];  // g_009cd0a0
extern "C" u8 FRIENDLY[];  // g_009cf668
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 competition_count_2[];  // g_00ae2378
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    s32 fn_005c8a00(s32);  // load_friendly_state
    void init_friendly_nation_list();  // fn_005ca3e0
    void init_friendly_schedule_table();  // fn_005ca4f0
    void init_friendly_rivals();  // fn_005cc2d0
};

struct fn_0048c580_0048c650 { virtual ~fn_0048c580_0048c650(); fn_0048c580_0048c650(); };
#pragma pack(push, 1)
struct fn_005c1f80_005c22d0 : fn_0048c580_0048c650 { u8 gap_4[0xa3]; Date m_a7; u8 gap_af[0x2]; fn_005c22c0_005a53c0 m_b1[127]; fn_005c1f80_005c22d0(); virtual ~fn_005c1f80_005c22d0(); virtual void fn_005c6b60(); virtual void fn_005a8f60(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005c2460(); virtual void fn_005c8a00(); virtual void fn_005c9650(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60_10(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0048c6a0(); virtual void fn_0048c6b0(); virtual void fn_0048c6c0(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0048c5f0(); virtual void fn_0048e1c0(); virtual void fn_005a53c0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_005b9430(); virtual void fn_005b9430_33(); virtual void fn_005dce00_34(); virtual void fn_0048ce90(); };
#pragma pack(pop)

fn_005c1f80_005c22d0::fn_005c1f80_005c22d0()
    : fn_0048c580_0048c650()
{
    s32 self = (s32)this;
    *(s8 *)(self + 68) = -1;
    check_disc();
    ;
    *(s32 *)(self + 4) = *(s32 *)FRIENDLY * 107 + *(s32 *)competitions;
    *(s16 *)(self + 175) = *(s32 *)competition_count_2 - 127;
    Date date(24, 5, 1998, -1);
    Date date_2(3, 0, 1998, -1);
    *(s16 *)(self + 0x34e8) = *(s16 *)&date;
    *(s16 *)(self + 0x34ea) = *(s16 *)&date_2;
    *(s32 *)(self + 0x34c8) = 0;
    *(s32 *)(self + 0x34cc) = 0;
    *(s32 *)(self + 0x34d0) = 0;
    *(s32 *)(self + 0x34d4) = 0;
    *(s32 *)(self + 0x34d8) = 0;
    *(s32 *)(self + 0x34e0) = 0;
    *(s32 *)(self + 0x34e4) = 0;
    ((T *)self)->init_friendly_schedule_table();
    ((T *)self)->init_friendly_nation_list();
    ((T *)self)->init_friendly_rivals();
    s32 memory = allocate(*(s32 *)nation_count * 4);
    *(s32 *)(self + 0x34f6) = memory;
    if (memory == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 105);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else if (((T *)self)->fn_005c8a00(1) == 0) {
        for (s32 i = 0; i < 127; i++) {
            *(s32 *)(self + 277 + i * 105 - 100) = 0;
            *(s8 *)(self + 277 + i * 105) = i;
            *(s32 *)(self + 277 + i * 105 + 1) = 0;
        }
        s32 count = 0;
        if (*(s32 *)nation_count > 0) {
            do {
                s32 value = (u32)new fn_0068d020();
                count++;
                *(s32 *)(*(s32 *)(self + 0x34f6) + count * 4 - 4) = value;
            } while (count < *(s32 *)nation_count);
        }
    }
}
