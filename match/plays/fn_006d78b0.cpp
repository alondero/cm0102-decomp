#include "game.h"

s32 MatchEvents::get_next_commentary_line(s32 out_text)
{
    s32 record;
    s32 value;
    s16 line_count;
    s32 value_2;
    s16 line_count_2;
    s32 value_3;
    s16 position;
    s16 i;
    char *text;
    s8 value_4;
    char *text_2;
    s8 segment;
    s16 value_5;
    if (this->field_5 == 0) {
        return 0;
    }
    i = 0;
    position = 0;
    if (out_text != 0) {
        *(s32 *)out_text = (s32)this + this->line_count * 134 + 216;
    }
    value_2 = this->line_count * 14 + (s32)this;
    record = value_2 + 48;
    if (*(s16 *)(value_2 + 48) == 0) {
        while (1) {
            value_5 = this->line_count += 1;
            if (value_5 >= 12) {
                this->line_count = 0;
            }
            *(s8 *)((s32)this + this->line_count * 14 + 61) = -1;
            *(s16 *)((s32)this + this->line_count * 14 + 48) = *(s16 *)((s32)this + this->line_count * 14 + 48) & 0x7fff;
            line_count = this->line_count;
            if (line_count != this->field_8) {
                if (line_count != this->field_a) {
                    value = line_count * 14 + (s32)this;
                    record = value + 48;
                    if (*(s16 *)(value + 48) != 0) {
                        break;
                    }
                } else {
                    goto L17_l;
                }
            } else {
                this->field_2d68 = -1;
                goto L17_l;
            }
        }
        goto L10_l;
    L17_l:;
        ;
        this->field_5 = 0;
        return 0;
    }
L10_l:;
    ;
    segment = *(s8 *)(record + 13);
    value_3 = (s16)((*(s16 *)record & 0x7fff) - 0x1f40) * 9;
    text_2 = (char *)*(s32 *)(*(s16 *)(record + 2) * 272 + *(s32 *)((u32)g_00b68790 + value_3 * 2) + 264);
    if ((s16)strlen(text_2) > 0) {
        do {
            if (*(s8 *)(i + (s32)text_2) == 124) {
                if (segment != -1) {
                    segment--;
                    if (segment < 0) {
                        position = i + 1;
                        value_4 = *(s8 *)(record + 13) + 1;
                        *(s16 *)record = *(s16 *)record | 0x8000;
                        *(s8 *)(record + 13) = value_4;
                        goto L20_l;
                    }
                } else {
                    *(s8 *)(record + 13) = 0;
                    position = i;
                    goto L20_l;
                }
            }
            i++;
        } while (i < (s16)strlen(text_2));
        position = i;
    }
L20_l:;
    ;
    if (*(s8 *)(record + 13) != -1) {
        text = (char *)*(s32 *)(*(s16 *)(record + 2) * 272 + *(s32 *)((u32)g_00b68790 + value_3 * 2) + 264);
        if (position < (s16)strlen(text)) {
            do {
                if (*(s8 *)(position + (s32)text) == 124) {
                    break;
                }
                position++;
            } while (position < (s16)strlen(text));
        }
    }
    if (position >= (s16)strlen((char *)(s8 *)*(s32 *)(*(s16 *)(record + 2) * 272 + *(s32 *)((u32)g_00b68790 + value_3 * 2) + 264))) {
        this->line_count++;
        if (this->line_count >= 12) {
            this->line_count = 0;
        }
        *(s8 *)((s32)this + this->line_count * 14 + 61) = -1;
        *(s16 *)((s32)this + this->line_count * 14 + 48) = *(s16 *)((s32)this + this->line_count * 14 + 48) & 0x7fff;
        line_count_2 = this->line_count;
        if (line_count_2 == this->field_8) {
            this->field_2d68 = -1;
            this->field_5 = 0;
        }
        if (line_count_2 == this->field_a) {
            this->field_5 = 0;
        }
    }
    return record;
}
