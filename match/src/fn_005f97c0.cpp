#include "game.h"
extern "C" u8 g_00967100[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

HostCountry *HostCountry::construct_host_countries()
{
    s32 self = (s32)this;
    char text[200];
    char out[260];
    char search[276];
    char *allocate_2;
    s8 value;
    s8 value_2;
    s32 arguments;
    s32 value_3;
    value_3 = *(s32 *)g_00967100;
    while (1) {
        if ((*(s32 (__stdcall **)(s32, s32))g_009670f8)(200, (u32)text) != 0) {
            value_2 = 0;
            if (text[0] != 0) {
                arguments = (u32)text;
                do {
                    if (((s32 (__stdcall *)(s32))value_3)(arguments) == 5) {
                        print_to_text(out, g_00987e00, arguments, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file(out, (u32)search, 0) != 0) {
                            close_file_search((u32)search);
                        } else {
                        L9_l:;
                            ;
                            if (((HostCountry *)self)->load_host_countries() == 0) {
                                *(s16 *)(self + 4) = 57;
                                allocate_2 = (char *)allocate(1938);
                                *(s32 *)self = (s32)allocate_2;
                                if (allocate_2 == 0) {
                                    REPORT_ERROR(host_country_source, 80);
                                    return (HostCountry *)self;
                                }
                                ((HostCountry *)self)->set_default_hosts();
                                here::fn_00945333(*(s32 *)self, *(s16 *)(self + 4), 34, (u32)compare_by_year_and_day);
                            }
                            return (HostCountry *)self;
                        }
                    }
                    value_2 += 4;
                    value = value_2;
                    arguments = (u32)text + value;
                } while (*(s8 *)((u32)text + value) != 0);
            }
        }
        {
        char out_2[256];
        char out_3[256];
        format_text(out_2, g_00987df4);
        format_text(out_3, g_00987dc4);
        show_message(out_2, out_3, 1);
        }
    }
    goto L9_l;
}
