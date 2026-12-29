#include "game.h"
struct T {
    u32 load_fog_of_war(s32);  // fn_005af6e0
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 abs(s32);
struct fn_005aff00 { u8 body[0x8]; fn_005aff00(s32); };
void before() {}

u32 T::load_fog_of_war(s32 file_name)
{
    s32 *self = (s32 *)this;
    s32 frame[1];
    s32 file;
    s32 left;
    s32 value;
    s32 value_2;
    s32 left_2;
    s32 value_3;
    s32 value_4;
    s32 result;
    s32 count;
    FogOfWar *value_5;
    FogOfWar *person_record;
    s32 unused;
    s32 index;
    FogOfWar *value_6;
    s32 value_7;
    Person *person;
    Person *person_2;
    Person *person_3;
    s32 unused_2;
    if (abs(save_version) < 0x3e036) {
        for (index = 0; index < 16; index++) {
            person_3 = (Person *)*(s32 *)g_00ae23bc;
            person_2 = &person_3[person_count - index - 1];
            person = person_2;
            if (person_2->classification == 1 && person != 0) {
                value_7 = person_count - person->id - 1;
                value_6 = (FogOfWar *)new fn_005aff00((s32)person);
                self[value_7] = (s32)value_6;
            }
        }
    } else {
        if (file_name == 0) {
            REPORT_ERROR(fog_of_war_source, 153);
            result = 0;
            return result;
        }
        file = (s32)open_zip_entry((char *)file_name, g_009cc274, 0, 22, 4);
        if (file == 0) {
            REPORT_ERROR(fog_of_war_source, 161);
            result = 0;
            return result;
        }
        if (read_buffered((char *)&g_009cc270, 1, 1, (char *)file) != 1) {
            REPORT_ERROR(fog_of_war_source, 167);
            result = 0;
            return result;
        }
        if (g_009cc270 == 0) {
            flush_buffered((u32)&file);
        } else {
            count = 0;
            person_record = (FogOfWar *)self;
            while (count < 16) {
                if (read_buffered((char *)frame, 4, 1, (char *)file) != 1) {
                    REPORT_ERROR(fog_of_war_source, 184);
                    result = 0;
                    return result;
                }
                if (frame[0] == 0) {
                    person_record->field_0 = 0;
                } else {
                    value_5 = (FogOfWar *)new fn_005aff00(0);
                    person_record->field_0 = (char *)value_5;
                    if (value_5 == 0) {
                        REPORT_ERROR(fog_of_war_source, 196);
                        for (left_2 = 16; left_2 != 0; left_2--) {
                            value_3 = *self;
                            if (value_3 != 0) {
                                value_4 = *(s32 *)value_3;
                                if (value_4 != 0) {
                                    free_memory(value_4);
                                    *(s32 *)value_3 = 0;
                                }
                                delete_object(value_3);
                            }
                            self++;
                        }
                        result = 0;
                        return result;
                    }
                    if (value_5->read_fog_table((char *)file) == 0) {
                        REPORT_ERROR(fog_of_war_source, 209);
                        for (left = 16; left != 0; left--) {
                            value = *self;
                            if (value != 0) {
                                value_2 = *(s32 *)value;
                                if (value_2 != 0) {
                                    free_memory(value_2);
                                    *(s32 *)value = 0;
                                }
                                delete_object(value);
                            }
                            self++;
                        }
                        flush_buffered((u32)&file);
                        result = 0;
                        return result;
                    }
                }
                count++;
                person_record = (FogOfWar *)&person_record->person_record;
            }
            flush_buffered((u32)&file);
        }
        goto L32_l;
    }
L32_l:;
    ;
    result = 1;
    return result;
}
