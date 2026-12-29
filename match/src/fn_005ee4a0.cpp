#include "game.h"

void Guio::get_widget_properties(s32 value, s32 value_2, s32 value_3, s32 value_4, s32 value_5, s32 value_6, s32 value_7, s32 value_8, s32 value_9, s32 value_10, s32 value_11, s32 value_12, s32 value_13, s32 value_14, s32 value_15, s32 value_16, s32 value_17, s32 value_18, s32 value_19)
{
    *(s32 *)value = this->flags;
    *(s32 *)value_2 = this->left;
    *(s32 *)value_3 = this->top;
    *(s32 *)value_4 = this->right;
    *(s32 *)value_5 = this->bottom;
    *(s32 *)value_6 = this->field_20;
    *(s32 *)value_7 = this->field_24;
    *(s32 *)value_8 = *(s32 *)&this->field_38;
    *(s16 *)value_9 = this->field_72;
    *(s16 *)value_10 = this->field_74;
    *(s32 *)value_11 = this->field_3c;
    *(s16 *)value_12 = this->field_76;
    *(s16 *)value_13 = this->field_78;
    *(s32 *)value_14 = (s32)&this->field_80;
    *(s32 *)value_15 = this->field_40;
    *(s32 *)value_16 = this->field_8;
    *(s32 *)value_17 = this->field_48;
    *(s16 *)value_18 = this->linked_widget;
    *(s32 *)value_19 = (s32)this->field_54;
    s16 value_20 = *(s16 *)value_18;
    if (value_20 != -1 && *(s16 *)(value_20 * 3057 + this->field_0 + 526) != -1) {
        *(s32 *)value_14 = (s32)this + 133;
    }
}
