#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

Discipline *Formation::get_glyph_record(s16 flags, s8 font, s32 char_code)
{
    s32 out_error;
    s32 object;
    s32 *pointer;
    char *object_2;
    char *object_3;
    char *text;
    s32 table = this->field_0;
    s32 count = *(s32 *)(table + 31);
    s16 count_2 = 0;
    if (count > 0) {
        s32 glyph_array = *(s32 *)(table + 27);
        s32 value = 0;
        do {
            object = ((s32 *)glyph_array)[value];
            if ((s16)char_code == *(s16 *)(object + 31) && font == *(s8 *)(object + 30) && (s8)((*(s8 *)(object + 28) ^ flags) & 31) == 0) {
                if (count_2 > 0) {
                    s32 count_3 = count_2;
                    s32 value_2 = count_3 * 4;
                    do {
                        s32 value_3 = value_2 - 4;
                        count_3--;
                        *(s32 *)(*(s32 *)(table + 27) + value_2) = *(s32 *)(*(s32 *)(table + 27) + value_2 - 4);
                        value_2 = value_3;
                    } while (count_3 != 0);
                }
                *(s32 *)*(s32 *)(table + 27) = object;
                return (Discipline *)object;
            }
            count_2++;
            value = count_2;
        } while (value < count);
    } else {
        object = char_code;
    }
    if (count == 256) {
        text = (char *)*(s32 *)(object + 20);
        if (text != 0) {
            delete_object((s32)text);
        }
    } else {
        s32 value_4 = table + 27;
        s32 value_5 = count + 1;
        *(s32 *)(table + 31) = value_5;
        *(s32 *)(table + 27) = fn_00945667(*(s32 *)value_4, value_5 * 4);
        object = (s32)allocate_object(33);
    }
    s16 value_6 = *(s16 *)(table + 31) - 1;
    if (value_6 > 0) {
        s32 count_4 = value_6;
        s32 value_7 = count_4 * 4;
        do {
            s32 value_8 = value_7 - 4;
            count_4--;
            *(s32 *)(*(s32 *)(table + 27) + value_7) = *(s32 *)(*(s32 *)(table + 27) + value_7 - 4);
            value_7 = value_8;
        } while (count_4 != 0);
    }
    *(s32 *)*(s32 *)(table + 27) = object;
    render_glyph(*(s32 *)(table + 20), (u16)char_code, 0, 0, 5, 2, &out_error);
    if ((s8)(flags & 16) != 0) {
        *(s32 *)object = *(s32 *)(*(s32 *)(table + 20) + 168);
        *(s32 *)(object + 4) = *(s32 *)(*(s32 *)(table + 20) + 164);
        *(s32 *)(object + 8) = *(s32 *)(*(s32 *)(table + 20) + 206) + 4;
        *(s32 *)(object + 12) = *(s32 *)(*(s32 *)(table + 20) + 214) + 4;
        *(s32 *)(object + 16) = *(s32 *)(*(s32 *)(table + 20) + 210) + 4;
        s32 value_9 = *(s32 *)(*(s32 *)(table + 20) + 148);
        *(s16 *)(object + 28) = flags;
        s32 value_10 = *(s32 *)(object + 16) * *(s32 *)(object + 12);
        *(s32 *)(object + 24) = value_9;
        *(s8 *)(object + 30) = font;
        *(s16 *)(object + 31) = char_code;
        object_3 = allocate_object(value_10);
        *(s32 *)(object + 20) = (s32)object_3;
        s16 count_5 = 0;
        pointer = (s32 *)object;
        if (*(s32 *)(object + 16) > 0) {
            do {
                s32 value_11 = pointer[2];
                s16 count_6 = 0;
                if (value_11 > 0) {
                    s32 value_12 = count_5 - 2;
                    s16 value_13 = count_5;
                    do {
                        s32 count_7 = -2;
                        s16 value_14 = 0;
                        value_14 = 0;
                        if (value_12 >= 0) {
                            s32 value_15 = pointer[4];
                            s32 value_16 = value_12;
                            while (1) {
                                if (value_16 < value_15 && (s16)count_7 <= 2) {
                                    s32 value_17 = count_6 - 2;
                                    s32 count_8 = -2;
                                    if (value_17 >= 0) {
                                        do {
                                            if (value_17 >= value_11 || (s16)count_8 > 2) {
                                                break;
                                            }
                                            if (value_16 >= 2) {
                                                s32 value_18 = *(s32 *)(table + 20);
                                                if (value_16 < *(s32 *)(value_18 + 210) + 2 && value_17 >= 2) {
                                                    if (value_17 < *(s32 *)(value_18 + 206) + 2) {
                                                        value_14 += *(u8 *)((value_16 - 2) * *(s32 *)(value_18 + 214) + *(s32 *)(value_18 + 218) + (s16)count_8 + count_6 - 2);
                                                    }
                                                    pointer = (s32 *)object;
                                                }
                                            }
                                            count_8++;
                                            value_17 = (s16)count_8 + count_6;
                                        } while (value_17 >= 0);
                                    }
                                    count_7++;
                                    value_16 = (s16)count_7 + count_5;
                                    if (value_16 < 0) {
                                        value_13 = count_5;
                                        break;
                                    }
                                    value_13 = count_5;
                                } else {
                                    break;
                                }
                            }
                        }
                        count_6++;
                        *object_3 = value_14 / 25;
                        object_3++;
                        value_11 = pointer[2];
                    } while (count_6 < value_11);
                    count_5 = value_13;
                }
                count_5++;
            } while (count_5 < pointer[4]);
            object = (s32)pointer;
        }
    } else {
        *(s32 *)object = *(s32 *)(*(s32 *)(table + 20) + 168);
        *(s32 *)(object + 4) = *(s32 *)(*(s32 *)(table + 20) + 164);
        *(s32 *)(object + 8) = *(s32 *)(*(s32 *)(table + 20) + 206);
        *(s32 *)(object + 12) = *(s32 *)(*(s32 *)(table + 20) + 214);
        *(s32 *)(object + 16) = *(s32 *)(*(s32 *)(table + 20) + 210);
        s32 value_19 = *(s32 *)(object + 16) * *(s32 *)(object + 12);
        s32 value_20 = *(s32 *)(*(s32 *)(table + 20) + 148);
        *(s16 *)(object + 28) = flags;
        *(s32 *)(object + 24) = value_20;
        *(s8 *)(object + 30) = font;
        *(s16 *)(object + 31) = char_code;
        object_2 = allocate_object(value_19);
        *(s32 *)(object + 20) = (s32)object_2;
        memcpy((s32 *)object_2, (s32 *)*(s32 *)(*(s32 *)(table + 20) + 218), value_19);
    }
    release_resources_checked(*(s32 *)(table + 20), 1, (u32)&out_error);
    return (Discipline *)object;
}
