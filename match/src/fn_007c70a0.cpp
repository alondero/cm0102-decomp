#include "game.h"

void Plot::free_plot()
{
    if (this->field_0 != 0) {
        s32 i = 0;
        if (this->field_18 > 0) {
            do {
                s32 value = *(s32 *)(i * 18 + this->field_0);
                if (value != 0) {
                    free_memory(value);
                }
                s32 value_2 = *(s32 *)(i * 18 + this->field_0 + 14);
                if (value_2 != 0) {
                    free_memory(value_2);
                }
                i++;
            } while (i < this->field_18);
        }
        free_memory(this->field_0);
    }
}
