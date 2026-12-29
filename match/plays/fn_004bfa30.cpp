#include "game.h"
namespace here {
    void fn_004b4850(s32, s32, u16, s32);
}

u32 format_competition_stage_title(s32 competition, s16 stage_id, s16 round_id, s8 style, s32 out, s32 out_size)
{
    char word[100];
    char text[100];
    char text_2[100];
    char unused[256];
    char unused_2[256];
    char *text_3;
    Competition *competitions_2;
    char *text_4;
    char *text_5;
    char *result;
    s8 arguments = 0;
    s8 stage_name_gender = 0;
    s8 stage_name_gender_2 = 0;
    if (out == 0 || out_size < 103) {
        REPORT_ERROR(comp_util_source, 0x25af);
        return 0;
    }
    if (competition != 0) {
        s32 value = GERMAN_REGIONAL;
        competitions_2 = competitions;
        if (((Competition *)competition)->id == value && stage_id == 1107) {
            competition = (s32)&competitions_2[GERMAN_REGIONAL_DIVISION_NORTH];
            stage_id = 0;
        }
        if (competition != 0 && ((Competition *)competition)->id == value && stage_id == 1110) {
            competition = (s32)&competitions_2[GERMAN_REGIONAL_DIVISION_SOUTH];
            stage_id = 0;
        }
    }
    if (style == 1) {
        if (competition != 0) {
            strcpy(word, ((Competition *)competition)->name);
            arguments = ((Competition *)competition)->name_gender;
        } else {
            word[0] = 0;
        }
        here::fn_004b4850((u32)text_2, 100, stage_id, 0);
        stage_name_gender = get_stage_name_gender(stage_id, 0);
        here::fn_004b4850((u32)text, 100, round_id, 0);
        stage_name_gender_2 = get_stage_name_gender(round_id, 0);
    } else if (style == 2) {
        if (competition != 0) {
            strcpy(word, ((Competition *)competition)->short_name);
            arguments = ((Competition *)competition)->short_name_gender;
        } else {
            word[0] = 0;
        }
        here::fn_004b4850((u32)text_2, 100, stage_id, 0);
        stage_name_gender = get_stage_name_gender(stage_id, 0);
        here::fn_004b4850((u32)text, 100, round_id, 0);
        stage_name_gender_2 = get_stage_name_gender(round_id, 0);
    } else if (style == 3) {
        if (competition != 0) {
            strcpy(word, ((Competition *)competition)->short_name);
            arguments = ((Competition *)competition)->short_name_gender;
        } else {
            word[0] = 0;
        }
        here::fn_004b4850((u32)text_2, 100, stage_id, 1);
        stage_name_gender = get_stage_name_gender(stage_id, 1);
        here::fn_004b4850((u32)text, 100, round_id, 1);
        stage_name_gender_2 = get_stage_name_gender(round_id, 1);
    }
    if (competition != 0) {
        if (get_current_language() == 8 && (stage_id != 0 || round_id != 0)) {
            result = apply_word_grammar(word, empty_text, g_0099c368, 100, 100);
            strcpy(word, result);
            if (stage_id != 0) {
                s8 value_2 = text_2[0];
                s8 count = 0;
                if (value_2 != 0) {
                    text_5 = text_2;
                    do {
                        *text_5 = fn_009465fc(value_2);
                        count++;
                        s32 value_3 = count;
                        value_2 = *(s8 *)((u32)text_2 + value_3);
                        text_5 = (char *)((u32)text_2 + value_3);
                    } while (value_2 != 0);
                }
            }
            if (round_id != 0) {
                s8 value_4 = text[0];
                s8 count_2 = 0;
                if (value_4 != 0) {
                    text_4 = text;
                    do {
                        *text_4 = fn_009465fc(value_4);
                        count_2++;
                        s32 value_5 = count_2;
                        value_4 = *(s8 *)((u32)text + value_5);
                        text_4 = (char *)((u32)text + value_5);
                    } while (value_4 != 0);
                }
            }
        }
        if (stage_id != 0 && round_id != 0) {
            format_text((char *)out, g_009a7cc0, arguments, arguments, stage_name_gender, stage_name_gender, stage_name_gender_2, stage_name_gender_2, word, text_2, text);
            return 1;
        }
        if (stage_id != 0) {
            format_text((char *)out, g_009a7c94, arguments, arguments, stage_name_gender, stage_name_gender, word, text_2);
            return 1;
        }
        if (round_id != 0) {
            format_text((char *)out, g_009a7c68, arguments, arguments, stage_name_gender_2, stage_name_gender_2, word, text);
            return 1;
        }
        text_3 = word;
    } else if (stage_id != 0) {
        if (round_id != 0) {
            format_text((char *)out, g_009a7c44, stage_name_gender, stage_name_gender, stage_name_gender_2, stage_name_gender_2, text_2, text);
            return 1;
        }
        text_3 = text_2;
    } else {
        if (round_id != 0) {
            strcpy((char *)out, text);
        }
        return 1;
    }
    strcpy((char *)out, text_3);
    return 1;
}
