#include "game.h"
namespace here {
    s32 fn_00945a60(s32, s32) throw();
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void UefaSeeding::apply_euro_config(char *list, s16 count)
{
    u8 text[20];
    char *file;
    s32 has_line;
    s32 saved_third;
    Club **found;
    s32 next_slot;
    u32 previous;
    Club **cursor;
    u32 next_entry;
    s32 saved_second;
    Club *saved_first;
    u32 last_entry;
    Nation *nation;
    s8 i;
    s32 difference;
    s8 value;
    s8 value_2;
    s16 value_3;
    s32 value_4;
    last_entry = (u32)list + count * 12 - 12;
    file = open_file(build_file_path(extra_data_folder, g_00aa1a64), text_read_mode);
    if (file != 0) {
        has_line = read_text_line(file, text_buffer);
        if (has_line != 0) {
            do {
                if (text_buffer[0] == 42) {
                    i = 0;
                    if (this->nation_count > 0) {
                        do {
                            if (here::fn_00945a60((u32)text_buffer, (s32)get_nation_name((Nation *)*(s32 *)((s32)this + i * 18 + 4))) != 0) {
                                nation = (Nation *)*(s32 *)((s32)this + i * 18 + 4);
                                if (nation == 0) {
                                    goto L8_l;
                                }
                                *(s32 *)&text[4] = nation->id;
                                *(s8 *)&text[8] = -1;
                                found = (Club **)here::fn_00946464((u32)text, (u32)list, count, 12, (u32)compare_club_entries);
                                if (found == 0) {
                                    has_line = read_text_line(file, text_buffer);
                                    goto L36_l;
                                }
                                if ((u32)found > (u32)list) {
                                    value_3 = *(s16 *)&text[9];
                                    value = *(s8 *)&text[8];
                                    value_4 = *(s32 *)&text[4];
                                    do {
                                        previous = (u32)(found - 3);
                                        difference = value_4 - (s32)found[-2];
                                        if (difference == 0) {
                                            if (value != -1) {
                                                value_2 = *(s8 *)(previous + 8);
                                                if (value_2 != -1) {
                                                    difference = *(s16 *)(previous + 9) - value_3;
                                                    if (difference == 0) {
                                                        difference = *(s8 *)&text[11] - *(s8 *)(previous + 11);
                                                        if (difference == 0) {
                                                            difference = value_2 - value;
                                                        }
                                                    }
                                                } else {
                                                    goto L21_l;
                                                }
                                            } else {
                                                goto L21_l;
                                            }
                                        }
                                        if (difference == 0) {
                                        } else {
                                            previous = (u32)found;
                                            break;
                                        }
                                    L21_l:;
                                        ;
                                        found = (Club **)previous;
                                    } while (previous > (u32)list);
                                    found = (Club **)previous;
                                }
                                has_line = read_text_line(file, text_buffer);
                                if (has_line != 0) {
                                    while (1) {
                                        if (text_buffer[0] != 42) {
                                            cursor = found;
                                            if ((u32)found < last_entry) {
                                                while (1) {
                                                    if (here::fn_00945a60((u32)text_buffer, (s32)get_club_name(*cursor)) == 0) {
                                                        next_entry = (u32)(cursor + 3);
                                                        if ((s32)cursor[3]->nation == (s32)nation) {
                                                            cursor = (Club **)next_entry;
                                                            if (next_entry >= last_entry) {
                                                                break;
                                                            }
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        next_slot = (s32)(found + 3);
                                                        saved_first = *found;
                                                        saved_second = (s32)found[1];
                                                        saved_third = (s32)found[2];
                                                        *found = *cursor;
                                                        found[1] = cursor[1];
                                                        found[2] = cursor[2];
                                                        *cursor = saved_first;
                                                        cursor[1] = (Club *)saved_second;
                                                        cursor[2] = (Club *)saved_third;
                                                        found = (Club **)next_slot;
                                                        break;
                                                    }
                                                }
                                            }
                                            has_line = read_text_line(file, text_buffer);
                                            if (has_line == 0) {
                                                break;
                                            }
                                        } else {
                                            goto L36_l;
                                        }
                                    }
                                }
                                goto L39_l;
                            }
                            i++;
                        } while (i < this->nation_count);
                        has_line = read_text_line(file, text_buffer);
                        continue;
                    }
                L8_l:;
                    ;
                    has_line = read_text_line(file, text_buffer);
                }
            L36_l:;
                ;
            } while (has_line != 0);
            close_file((s32)file);
            return;
        }
    L39_l:;
        ;
        close_file((s32)file);
    }
}
