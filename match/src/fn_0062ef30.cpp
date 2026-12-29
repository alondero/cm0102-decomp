#include "game.h"

char *Injury::describe_injury_type(s8 type, char *out, s32 size, s8 form)
{
    char *result;
    char *result_2;
    char *result_3;
    if (size < 30) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(injury_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 3725);
            }
        }
        result_3 = (char *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_3;
    }
    if (form != 0) {
        s32 current_language_3 = get_current_language();
        if (current_language_3 != 3) {
            if (form != 1) {
                return (char *)current_language_3;
            }
            switch (type) {
            case 0:
                return format_text(out, g_009e88fc);
            case 1:
                return format_text(out, g_009e88f8);
            case 2:
                return format_text(out, g_009e88f0);
            case 3:
                return format_text(out, g_009e88e0);
            case 4:
                return format_text(out, g_009e88c4);
            case 5:
                return format_text(out, g_009e88b4);
            case 6:
                return format_text(out, g_009e88a0);
            case 7:
                return format_text(out, g_009e8890);
            case 8:
                return format_text(out, g_009e8880);
            case 9:
                return format_text(out, g_009e8870);
            case 10:
                return format_text(out, g_009e8860);
            case 11:
                return format_text(out, g_009e8844);
            case 12:
                return format_text(out, g_009e8828);
            case 13:
                return format_text(out, g_009e8810);
            case 14:
                return format_text(out, g_009e8800);
            case 15:
                return format_text(out, g_009e87f0);
            case 16:
                return format_text(out, g_009e87e0);
            case 17:
                return format_text(out, g_009e87d0);
            case 18:
                return format_text(out, g_009e87bc);
            case 19:
                return format_text(out, g_009e87ac);
            case 20:
                return format_text(out, g_009e879c);
            case 21:
                return format_text(out, g_009e878c);
            case 22:
                return format_text(out, g_009e877c);
            case 23:
                return format_text(out, g_009e8764);
            case 24:
                return format_text(out, g_009e8750);
            case 25:
                return format_text(out, g_009e8738);
            case 26:
                return format_text(out, g_009e8724);
            case 27:
                return format_text(out, g_009e8708);
            case 28:
                return format_text(out, g_009e86f4);
            case 29:
                return format_text(out, g_009e86e4);
            case 30:
                return format_text(out, g_009e86d4);
            case 31:
                return format_text(out, g_009e86c0);
            case 32:
                return format_text(out, g_009e86b4);
            case 33:
                return format_text(out, g_009e87ac);
            case 34:
                return format_text(out, g_009e878c);
            case 35:
                return format_text(out, g_009e86a4);
            case 36:
                return format_text(out, g_009e8690);
            case 37:
                return format_text(out, g_009e8680);
            case 38:
                return format_text(out, g_009e8670);
            case 39:
                return format_text(out, g_009e8660);
            case 40:
                return format_text(out, g_009e8650);
            case 41:
                return format_text(out, g_009e8640);
            case 42:
                return format_text(out, g_009e8630);
            case 43:
                return format_text(out, g_009e8624);
            case 44:
                return format_text(out, g_009e8614);
            case 45:
                return format_text(out, g_009e8604);
            case 46:
                return format_text(out, g_009e85f0);
            case 47:
                return format_text(out, g_009e85e4);
            case 48:
                return format_text(out, g_009e85d4);
            case 49:
                return format_text(out, g_009e85c4);
            case 50:
                return format_text(out, g_009e85b0);
            case 51:
                return format_text(out, g_009e859c);
            case 52:
                return format_text(out, g_009e858c);
            case 53:
                return format_text(out, g_009e8578);
            case 54:
                return format_text(out, g_009e8568);
            case 55:
                return format_text(out, g_009e8558);
            case 56:
                return format_text(out, g_009e8548);
            case 57:
                return format_text(out, g_009e8538);
            case 58:
                return format_text(out, g_009e8524);
            case 59:
                return format_text(out, g_009e850c);
            case 60:
                return format_text(out, g_009e84f8);
            case 61:
                return format_text(out, g_009e84e8);
            case 62:
                return format_text(out, g_009e84d8);
            case 63:
                return format_text(out, g_009e84c4);
            case 64:
                return format_text(out, g_009e84b4);
            case 65:
                return format_text(out, g_009e84a4);
            case 66:
                return format_text(out, g_009e8494);
            case 67:
                return format_text(out, g_009e8484);
            case 68:
                return format_text(out, g_009e8478);
            case 69:
                return format_text(out, g_009e8468);
            case 70:
                return format_text(out, g_009e8458);
            case 71:
                return format_text(out, g_009e8444);
            case 72:
                return format_text(out, g_009e842c);
            case 73:
                return format_text(out, g_009e8418);
            case 74:
                return format_text(out, g_009e8408);
            case 75:
                return format_text(out, g_009e83f4);
            case 76:
                return format_text(out, g_009e83e8);
            case 77:
                return format_text(out, g_009e83d8);
            case 78:
                return format_text(out, g_009e83c8);
            case 79:
                return format_text(out, g_009e83c0);
            case 80:
                return format_text(out, g_009e83b0);
            case 81:
                return format_text(out, g_009e83a8);
            default:
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(injury_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3913);
                    }
                }
                result_2 = (char *)show_message(error_title, message_text, 0);
                left_button_down = 0;
                return result_2;
            }
        }
    }
    switch (type) {
    case 0:
        return format_text(out, g_009e83a0);
    case 1:
        return format_text(out, g_009e88f8);
    case 2:
        return format_text(out, g_009e88f0);
    case 3:
        return format_text(out, g_009e88e0);
    case 4:
        return format_text(out, g_009e8388);
    case 5:
        return format_text(out, g_009e8378);
    case 6:
        return format_text(out, g_009e8368);
    case 7:
        return format_text(out, g_009e8358);
    case 8:
        return format_text(out, g_009e834c);
    case 9:
        return format_text(out, g_009e833c);
    case 10:
        return format_text(out, g_009e8330);
    case 11:
        return format_text(out, g_009e8844);
    case 12:
        return format_text(out, g_009e8318);
    case 13:
        return format_text(out, g_009e8810);
    case 14:
        return format_text(out, g_009e8308);
    case 15:
        return format_text(out, g_009e82fc);
    case 16:
        return format_text(out, g_009e82ec);
    case 17:
        return format_text(out, g_009e82e0);
    case 18:
        return format_text(out, g_009e82cc);
    case 19:
        return format_text(out, g_009e82c0);
    case 20:
        return format_text(out, g_009e879c);
    case 21:
        return format_text(out, g_009e82b4);
    case 22:
        return format_text(out, g_009e82a4);
    case 23:
        return format_text(out, g_009e8764);
    case 24:
        return format_text(out, g_009e8290);
    case 25:
        return format_text(out, g_009e8738);
    case 26:
        return format_text(out, g_009e8724);
    case 27:
        return format_text(out, g_009e8708);
    case 28:
        return format_text(out, g_009e827c);
    case 29:
        return format_text(out, g_009e826c);
    case 30:
        return format_text(out, g_009e825c);
    case 31:
        return format_text(out, g_009e824c);
    case 32:
        return format_text(out, g_009e8240);
    case 33:
        return format_text(out, g_009e82c0);
    case 34:
        return format_text(out, g_009e82b4);
    case 35:
        return format_text(out, g_009e8230);
    case 36:
        return format_text(out, g_009e821c);
    case 37:
        return format_text(out, g_009e8210);
    case 38:
        return format_text(out, g_009e8200);
    case 39:
        return format_text(out, g_009e81f4);
    case 40:
        return format_text(out, g_009e81e4);
    case 41:
        return format_text(out, g_009e81d8);
    case 42:
        return format_text(out, g_009e8630);
    case 43:
        return format_text(out, g_009e8624);
    case 44:
        return format_text(out, g_009e81c8);
    case 45:
        return format_text(out, g_009e81b8);
    case 46:
        return format_text(out, g_009e81a8);
    case 47:
        return format_text(out, g_009e819c);
    case 48:
        return format_text(out, g_009e818c);
    case 49:
        return format_text(out, g_009e8180);
    case 50:
        return format_text(out, g_009e8170);
    case 51:
        return format_text(out, g_009e8160);
    case 52:
        return format_text(out, g_009e8150);
    case 53:
        return format_text(out, g_009e8140);
    case 54:
        return format_text(out, g_009e8134);
    case 55:
        return format_text(out, g_009e8124);
    case 56:
        return format_text(out, g_009e8114);
    case 57:
        return format_text(out, g_009e8108);
    case 58:
        return format_text(out, g_009e80f4);
    case 59:
        return format_text(out, g_009e80e0);
    case 60:
        return format_text(out, g_009e80d0);
    case 61:
        return format_text(out, g_009e80c0);
    case 62:
        return format_text(out, g_009e80b0);
    case 63:
        return format_text(out, g_009e809c);
    case 64:
        return format_text(out, g_009e808c);
    case 65:
        return format_text(out, g_009e807c);
    case 66:
        return format_text(out, g_009e8070);
    case 67:
        return format_text(out, g_009e8064);
    case 68:
        return format_text(out, g_009e8478);
    case 69:
        return format_text(out, g_009e8058);
    case 70:
        return format_text(out, g_009e8048);
    case 71:
        return format_text(out, g_009e8038);
    case 72:
        return format_text(out, g_009e8024);
    case 73:
        return format_text(out, g_009e8010);
    case 74:
        return format_text(out, g_009e8004);
    case 75:
        return format_text(out, g_009e7ff4);
    case 76:
        return format_text(out, g_009e83e8);
    case 77:
        return format_text(out, g_009e83d8);
    case 78:
        return format_text(out, g_009e83c8);
    case 79:
        return format_text(out, g_009e83c0);
    case 80:
        return format_text(out, g_009e83b0);
    case 81:
        return format_text(out, g_009e83a8);
    default:
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(injury_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 3820);
            }
        }
        result = (char *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
}
