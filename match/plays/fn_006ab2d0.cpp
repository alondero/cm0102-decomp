#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

void ManagerManager::write_blame_or_praise_text(s32 person_ids, s8 is_praise, char *out, s32 tone)
{
    struct Frame {
        char arguments[200];
        char out_2[200];
        char out_3[200];
    } frame;
    Person *first_person;
    Person *second_person;
    Person *third_person;
    s32 blame_count;
    s8 praise_count;
    if (person_ids != 0) {
        if (is_praise != 0) {
            if (*(s32 *)person_ids != -1) {
                praise_count = 1;
                first_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)person_ids * 110);
                blame_count = 0;
            } else {
                s32 value = *(s32 *)(person_ids + 4);
                if (value != -1) {
                    praise_count = 1;
                    second_person = (Person *)(*(s32 *)g_00ae23bc + value * 110);
                    blame_count = 0;
                } else {
                    s32 value_2 = *(s32 *)(person_ids + 8);
                    blame_count = 0;
                    praise_count = 0;
                    if (value_2 != -1) {
                        praise_count = 1;
                        third_person = (Person *)(*(s32 *)g_00ae23bc + value_2 * 110);
                        blame_count = 0;
                    }
                }
            }
        } else if (*(s32 *)person_ids != -1) {
            blame_count = 1;
            first_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)person_ids * 110);
            praise_count = 0;
        } else {
            s32 value_3 = *(s32 *)(person_ids + 4);
            if (value_3 != -1) {
                blame_count = 1;
                second_person = (Person *)(*(s32 *)g_00ae23bc + value_3 * 110);
                praise_count = 0;
            } else {
                s32 value_4 = *(s32 *)(person_ids + 8);
                blame_count = 0;
                praise_count = 0;
                if (value_4 != -1) {
                    blame_count = 1;
                    third_person = (Person *)(*(s32 *)g_00ae23bc + value_4 * 110);
                    praise_count = 0;
                }
            }
        }
        switch (praise_count) {
        default:
            *out = 0;
            break;
        case 3:
            {
                format_person_name(first_person, frame.arguments, 200, 1);
                {
                    format_person_name(second_person, frame.out_2, 200, 1);
                    {
                        format_person_name(third_person, frame.out_3, 200, 1);
                        format_text(out, g_00a126d0, frame.arguments, frame.out_2, frame.out_3);
                    }
                    break;
                    case 2:
                        format_person_name(first_person, frame.arguments, 200, 1);
                    format_person_name(second_person, frame.out_2, 200, 1);
                    format_text(out, g_00a12654, frame.arguments, frame.out_2);
                }
                break;
                case 1:
                    format_person_name(first_person, frame.arguments, 200, 1);
                switch (tone) {
                default:
                    format_text(out, g_00a125f8, frame.arguments);
                    break;
                case 1:
                    format_text(out, g_00a125ac, frame.arguments);
                    break;
                case 0:
                    format_text(out, g_00a12558, frame.arguments);
                    break;
                }
            }
            break;
        }
        s32 value_5 = (s8)blame_count;
        switch (value_5) {
        default:
            *out = 0;
            return;
        case 3:
            {
                char out_4[200];
                format_person_name(first_person, out_4, 200, 1);
                {
                    char out_5[200];
                    format_person_name(second_person, out_5, 200, 1);
                    {
                        char out_6[200];
                        format_person_name(third_person, out_6, 200, 1);
                        format_text(out, g_00a124c0, out_4, out_5, out_6);
                    }
                    return;
                    case 2:
                        format_person_name(first_person, out_4, 200, 1);
                    format_person_name(second_person, out_5, 200, 1);
                    format_text(out, g_00a1244c, out_4, out_5);
                }
                break;
                case 1:
                    format_person_name(first_person, out_4, 200, 1);
                switch (tone) {
                default:
                    format_text(out, g_00a123ec, 100, out_4);
                    break;
                case 2:
                    format_text(out, g_00a12384, 100, out_4);
                    break;
                case 1:
                    format_text(out, g_00a12310, 100, out_4);
                    break;
                case 0:
                    format_text(out, g_00a12294, 100, out_4);
                    break;
                }
            }
            break;
        }
    }
}
