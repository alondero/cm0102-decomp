#include "game.h"

u32 contains_text(char *text, char *pattern, s32 any_word)
{
    u8 whole_frame[512];
    char *word;
    u32 start = 0;
    if (text == 0 || pattern == 0) {
        REPORT_ERROR(search_eng_source, 881);
    } else {
        u32 text_length = strlen(text);
        u32 pattern_length = strlen(pattern);
        if (pattern_length <= text_length) {
            if (any_word != 0) {
                u32 i = 0;
                word = pattern;
                if (pattern_length > 0) {
                    while (1) {
                        if (*(s8 *)((s32)pattern + i) == 32 || i == pattern_length - 1) {
                            s32 found = 0;
                            if (i < pattern_length - 1) {
                                *(s8 *)((s32)pattern + i) = 0;
                            }
                            u32 position = 0;
                            u32 word_length = strlen(word);
                            switch (word_length + 1) {
                            default:
                                if (word_length <= text_length) {
                                    u32 positions = text_length - word_length + 1;
                                    if (positions != 0) {
                                        do {
                                            if (found != 0) {
                                                break;
                                            }
                                            if (compare_text_folded((char *)(position + (s32)text), word, 0, word_length) == 0) {
                                                found = 1;
                                            }
                                            position++;
                                        } while (position < positions);
                                    }
                                }
                                break;
                            case 1:
                                break;
                            }
                            if (i < pattern_length - 1) {
                                *(s8 *)((s32)pattern + i) = 32;
                            }
                            if (found == 0) {
                                word = (char *)((s32)pattern + i + 1);
                            } else {
                                break;
                            }
                        }
                        i++;
                        if (i >= pattern_length) {
                            return 0;
                        }
                    }
                } else {
                    return 0;
                }
            } else {
                u32 limit = text_length - pattern_length + 1;
                if (limit != 0) {
                    while (1) {
                        if (compare_text_folded((char *)(start + (s32)text), pattern, 0, pattern_length) != 0) {
                            start++;
                            if (start >= limit) {
                                return 0;
                            }
                        } else {
                            break;
                        }
                    }
                } else {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}
