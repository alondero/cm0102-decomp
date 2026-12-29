#include "game.h"
struct T {
    void describe_injury_type(s32, s32, s32, s32);  // fn_0062ef30
    s8 get_injury_gender(s32);  // fn_006306e0
    s8 describe_injury_category(s32, s32, s32);  // fn_00630c50
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

char *Injury::compose_recovery_news(s32 news, s32 is_headline, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char arguments[156];
        char out[52];
        char arguments_2[52];
        char text[156];
        u8 unused_2[12];
    } frame;
    char *result;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s8 result_2;
    s8 result_3;
    s8 value = ((NewsObject *)news)->get_value(0);
    s8 type = ((NewsObject *)news)->get_value(1);
    s32 value_2 = ((NewsObject *)news)->get_value(2);
    first_index = (Club *)((NewsObject *)news)->get_value(3);
    second_index = (Club *)((NewsObject *)news)->get_value(4);
    common_index = (char *)((NewsObject *)news)->get_value(5);
    s16 value_3 = ((NewsObject *)news)->get_value(7);
    Date birth_info((s16)((NewsObject *)news)->get_value(6), value_3);
    s16 value_4 = ((NewsObject *)news)->get_value(8);
    s32 value_5 = ((NewsObject *)news)->get_value(9);
    s32 value_6 = ((NewsObject *)news)->get_value(10);
    if (value == 0) {
        if (is_headline == 0) {
            format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 5, value_2);
            format_text(text_buffer, g_009e9bb8, frame.arguments);
            comp_text->set_text(text_buffer);
            s32 value_7 = value_2 * 110;
            result = (char *)matches_person_identity((Person *)(value_7 + *(s32 *)g_00ae23bc), first_index, second_index, common_index, (CompStats *)&birth_info);
            if (result != 0) {
                result = comp_text->add_replacement(frame.arguments, 2007, value_7 + *(s32 *)g_00ae23bc);
            }
        } else {
            format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 1, value_2);
            s8 category = *(s8 *)((u32)injury_categories + type * 13);
            if (category == 12) {
                if (type == 81) {
                    format_text(text_buffer, g_009e9b50, frame.arguments);
                } else if (type == 80) {
                    format_text(text_buffer, g_009e9a54, frame.arguments);
                } else if (type == 77) {
                    format_text(text_buffer, g_009e99dc, frame.arguments);
                } else if (type == 78) {
                    format_text(text_buffer, g_009e9954, frame.arguments);
                } else if (type == 79) {
                    format_text(text_buffer, g_009e989c, frame.arguments);
                } else {
                    print_to_text(text_buffer, g_009e9838, frame.arguments);
                }
            } else if (category == 0) {
                if (type == 0) {
                    format_text(text_buffer, g_009e97e4, frame.arguments);
                } else if (type == 1) {
                    format_text(text_buffer, g_009e9788, frame.arguments);
                } else if (type == 2) {
                    format_text(text_buffer, g_009e9728, frame.arguments);
                } else {
                    format_text(text_buffer, g_009e96c0, frame.arguments);
                }
            } else {
                if (category != 6) {
                    result_3 = ((T *)this)->describe_injury_category(category, (u32)frame.out, 50);
                } else {
                    ((T *)this)->describe_injury_type(type, (u32)frame.out, 50, 0);
                    result_3 = ((T *)this)->get_injury_gender(type);
                }
                format_text(text_buffer, g_009e9648, result_3, result_3, frame.arguments, frame.out);
            }
            comp_text->set_text(text_buffer);
            format_time_length(value_4, frame.arguments_2, 50, 1);
            format_text(text_buffer, g_009e95f0, frame.arguments_2);
            comp_text->append_text(text_buffer);
            s32 value_8 = value_2 * 110;
            result = (char *)matches_person_identity((Person *)(value_8 + *(s32 *)g_00ae23bc), first_index, second_index, common_index, (CompStats *)&birth_info);
            if (result != 0) {
                result = comp_text->add_replacement(frame.arguments, 2007, value_8 + *(s32 *)g_00ae23bc);
            }
        }
    } else if (is_headline == 0) {
        format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 5, value_2);
        if (type == 81 && value_6 == 3) {
            format_text(text_buffer, g_009e95a4, frame.arguments);
        } else {
            format_text(text_buffer, g_009e9568, frame.arguments);
        }
        comp_text->set_text(text_buffer);
        s32 value_9 = value_2 * 110;
        result = (char *)matches_person_identity((Person *)(value_9 + *(s32 *)g_00ae23bc), first_index, second_index, common_index, (CompStats *)&birth_info);
        if (result != 0) {
            result = comp_text->add_replacement(frame.arguments, 2007, value_9 + *(s32 *)g_00ae23bc);
        }
    } else {
        format_name_by_indexes(first_index, second_index, common_index, frame.arguments, 153, 1, value_2);
        format_name_by_indexes(first_index, second_index, common_index, frame.text, 153, 5, value_2);
        s8 category_2 = *(s8 *)((u32)injury_categories + type * 13);
        if (category_2 == 12) {
            if (type == 81) {
                if (value_6 == 2) {
                    format_text(text_buffer, g_009e94b4, frame.arguments);
                } else if (value_6 == 3) {
                    format_text(text_buffer, g_009e9460, frame.arguments);
                } else {
                    format_text(text_buffer, g_009e9b50, frame.arguments);
                }
            } else if (type == 77) {
                if (value_6 == -1) {
                    format_text(text_buffer, g_009e9344, frame.arguments);
                } else if (value_6 == 1) {
                    format_text(text_buffer, g_009e921c, frame.arguments);
                } else if (value_5 == 0) {
                    format_text(text_buffer, g_009e9150, frame.arguments);
                } else {
                    format_text(text_buffer, g_009e9094, frame.arguments);
                }
            } else if (type == 80) {
                format_text(text_buffer, g_009e8f9c, frame.arguments);
            } else if (type == 78) {
                if (value_5 == 0) {
                    format_text(text_buffer, g_009e8f1c, frame.arguments);
                } else {
                    format_text(text_buffer, g_009e8e1c, frame.arguments, frame.text);
                }
            } else if (type == 79) {
                if (value_5 == 2) {
                    if (value_6 == 1) {
                        format_text(text_buffer, g_009e8d4c, frame.arguments);
                    } else {
                        format_text(text_buffer, g_009e8ce4, frame.arguments);
                    }
                } else {
                    format_text(text_buffer, g_009e8c1c, frame.arguments);
                }
            } else {
                format_text(text_buffer, g_009e8b98, frame.arguments);
            }
        } else if (category_2 == 0) {
            if (type == 0) {
                format_text(text_buffer, g_009e8b48, frame.arguments);
            } else if (type == 1) {
                format_text(text_buffer, g_009e8af0, frame.arguments);
            } else if (type == 2) {
                format_text(text_buffer, g_009e8a94, frame.arguments);
            } else {
                format_text(text_buffer, g_009e8a30, frame.arguments);
            }
        } else {
            if (category_2 != 6) {
                result_2 = ((T *)this)->describe_injury_category(category_2, (u32)frame.out, 50);
            } else {
                ((T *)this)->describe_injury_type(type, (u32)frame.out, 50, 0);
                result_2 = ((T *)this)->get_injury_gender(type);
            }
            format_text(text_buffer, g_009e89bc, result_2, result_2, frame.arguments, frame.out);
        }
        comp_text->set_text(text_buffer);
        s32 value_10 = value_2 * 110;
        result = (char *)matches_person_identity((Person *)(value_10 + *(s32 *)g_00ae23bc), first_index, second_index, common_index, (CompStats *)&birth_info);
        if (result != 0) {
            result = comp_text->add_replacement(frame.arguments, 2007, value_10 + *(s32 *)g_00ae23bc);
        }
    }
    return result;
}
