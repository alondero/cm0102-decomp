#include "game.h"

void Discipline::reduce_ban(char *key, s8 index, u8 flag, u8 amount, u16 word_amount, u8 byte_arg, u16 word_arg, u32 unused)
{
    u32 *self = (u32 *)this;
    u32 entry = ((RuleBook *)*(u32 *)(*self + (u32)((s32)index * 4)))->get_player_record(key, 0);
    if (!entry || (s16)*(u16 *)(entry + 6) == -1) {
        return;
    }
    ((RusCup2 *)*(u32 *)(*self + (u32)((s32)index * 4)))->remove_items_of(key);
    s16 slot = *(s16 *)(entry + 6);
    u32 address = self[1] + (u32)((s32)slot * 20);
    u8 value = *(u8 *)address;
    if (value != 0xff) {
        if (byte_arg != 0xff) {
            u8 result = value - byte_arg;
            *(u8 *)address = result;
            if ((s8)result >= 0) {
                return;
            }
            *(u8 *)address = 0;
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
        if (flag) {
            u8 result_2 = value - amount;
            *(u8 *)address = result_2;
            if ((s8)result_2 > *(s8 *)(address + 1)) {
                return;
            }
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
    } else {
        if ((s16)word_arg != -1) {
            *(u16 *)(address + 2) = (u16)(*(u16 *)(address + 2) - word_amount);
            if (*(s16 *)(address + 2) > 0) {
                return;
            }
            *(u16 *)(address + 2) = 0;
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
        if (flag) {
            *(u16 *)(address + 2) = (u16)(*(u16 *)(address + 2) - word_amount);
            if (*(s16 *)(address + 2) > 0) {
                return;
            }
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
    }
    ((Discipline *)self)->remove_ban(key, slot);
}
