#include "game.h"
struct T {
    void fn_008e5710();
    void free_manager_records();  // fn_005fb730
};
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005fb700();

void T::free_manager_records()
{
    s32 *self = (s32 *)this;
    char *text;
    char *text_2;
    if (*self != 0) {
        s32 count = 0;
        if (self[1] > 0) {
            do {
                s32 value = *(s32 *)(count * 0xa6ef + *self + 0x9a59);
                if (value != 0) {
                    *(s32 *)value = 0;
                    text_2 = (char *)*(s32 *)(count * 0xa6ef + *self + 0x9a59);
                    if (text_2 != 0) {
                        ((T *)text_2)->fn_008e5710();
                        delete_object((s32)text_2);
                    }
                }
                s32 value_2 = *(s32 *)(count * 0xa6ef + *self + 0x9a5d);
                if (value_2 != 0) {
                    *(s32 *)value_2 = 0;
                    text = (char *)*(s32 *)(count * 0xa6ef + *self + 0x9a5d);
                    if (text != 0) {
                        ((T *)text)->fn_008e5710();
                        delete_object((s32)text);
                    }
                }
                s32 value_3 = *(s32 *)(count * 0xa6ef + *self + 0xa6e3);
                if (value_3 != 0) {
                    free_memory(value_3);
                }
                count++;
            } while (count < self[1]);
        }
        s32 value_4 = *self;
        if (value_4 != 0) {
            fn_009462bb(value_4, 0xa6ef, *(s32 *)(value_4 - 4), (u32)fn_005fb700);
            delete_object(value_4 - 4);
        }
        *self = 0;
        self[1] = 0;
    }
}
