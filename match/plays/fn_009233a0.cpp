#include "game.h"
#pragma pack(1)

void Weather::format_weather(char *out_text, s32 weather)
{
    struct Frame {
        u8 unused[4];
        char out[500];
        char out_2[500];
        char out_3[500];
    } frame;
    u32 wind_kind = *(s8 *)weather;
    switch ((s32)wind_kind) {
    case 0:
        strcpy(frame.out_2, empty_text);
        break;
    case 1:
        format_text(frame.out_2, g_00ad4f54);
        break;
    case 2:
        format_text(frame.out_2, g_00ad4f4c);
        break;
    case 3:
        format_text(frame.out_2, g_00ad4f40);
        break;
    case 4:
        format_text(frame.out_2, g_00ad4f38);
        break;
    default:
        {
            print_to_text(frame.out_3, g_00ad4f24, wind_kind);
        }
    }
    u32 rain_kind = *(s8 *)(weather + 1);
    switch ((s32)rain_kind) {
    case 0:
        if (frame.out_2[0] == 0) {
            format_text(frame.out, g_00ad4f20);
        } else {
            strcpy(frame.out, empty_text);
            break;
        }
        break;
    case 1:
        format_text(frame.out, g_00ad4f1c);
        break;
    case 2:
        format_text(frame.out, g_00ad4f14);
        break;
    case 5:
        format_text(frame.out, g_00ad4f08);
        break;
    case 3:
        format_text(frame.out, g_00ad4f00);
        break;
    case 8:
        format_text(frame.out, g_00ad4ef4);
        break;
    case 9:
        format_text(frame.out, g_00ad4ee8);
        break;
    case 6:
        format_text(frame.out, g_00ad4ee0);
        break;
    case 7:
        format_text(frame.out, g_00ad4ed8);
        break;
    default:
        print_to_text(frame.out, g_00ad4eb0, rain_kind);
    }
    {
        char out_4[500];
        format_text(out_4, g_00ad4e94, *(s8 *)(weather + 2));
        if (frame.out_2[0] != 0) {
            if (frame.out[0] != 0) {
                print_to_text(out_text, g_00ad4e88, frame.out_2, frame.out, out_4);
                return;
            }
            print_to_text(out_text, paired_text_format, frame.out_2, out_4);
            return;
        }
        print_to_text(out_text, paired_text_format, frame.out, out_4);
    }
}
