#include "match.h"
#include "classes.h"
void before() {}

struct cm_frame {
    u8 scratch[520];
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_0096c014[];
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ire_prm_source[];  // g_009ea080
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 collect_division_clubs_ire_prm();  // fn_0063a740
    u32 fn_0063a900();  // set_up_rules_2
    u32 clear_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 fn_00687b10(u32);  // load_stored_league
    u32 fn_0068a850();  // rank_entrants
};

struct fn_00682200_00682300 { u8 body[4]; fn_00682200_00682300(); ~fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00639bb0 : fn_00682200_00682300 { fn_00639bb0(u16, u32); };
#pragma pack(pop)

fn_00639bb0::fn_00639bb0(u16 year, u32 competition)
    : fn_00682200_00682300()
{
    u32 *pointer = (u32 *)this;
    u8 *bufA;
    u8 *bufB;
    u32 *p;
    s8 *msg;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    *(u32 *)((u8 *)pointer + 4) = competition;
    pointer[0] = (u32)(u32 *)g_0096c014;
    *((u8 *)pointer + 0x50) = 0x10;
    p = (u32 *)((u8 *)pointer + 0xee);
    for (s32 i = 10; i != 0; i--) {
        *p = 0xffffffffu;
        p = (u32 *)((u8 *)p + 5);
    }
    if (((T *)(u32)pointer)->fn_00687b10(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)pointer + 0x2c) = 0;
    *(u32 *)((u8 *)pointer + 0xc) = 0;
    if (((T *)pointer)->fn_0063a900() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)ire_prm_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x4b);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (((T *)(u32)pointer)->collect_division_clubs_ire_prm() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)ire_prm_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
                print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x52);
                show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            if (((T *)(s32 *)pointer)->make_fixture_list() == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)ire_prm_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x59);
                    show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                if (((T *)(s32)(u32)pointer)->clear_table(0) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        split_path((u32)ire_prm_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x62);
                        show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    u32 built = (u32)new fn_0049ee70((u32)pointer);
                    *(u32 *)((u8 *)pointer + 8) = built;
                    if (built == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            split_path((u32)ire_prm_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x69);
                            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                            *(u32 *)left_button_down = 0;
                        }
                        return;
                    } else {
                        ((T *)(u32)pointer)->fn_0068a850();
                        return;
                    }
                }
            }
        }
    }
}
