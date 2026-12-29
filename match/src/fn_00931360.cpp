#include "game.h"

u32 *YearRatings::construct_year_ratings(u16 year, char *load_file)
{
    u32 *self_words = (u32 *)this;
    u16 *word_field;
    u32 *dword_fields;
    word_field = (u16 *)(self_words + 3);
    dword_fields = self_words;
    *word_field = year;
    dword_fields[0] = 0;
    dword_fields[1] = 0;
    dword_fields[2] = 0;
    if (load_file != 0) {
        ((YearRatings *)self_words)->load_ratings(load_file);
    }
    return self_words;
}
