#include "game.h"
struct T {
    void fn_0077a890();
    u32 close_network_seats();  // fn_007fc690
};

void Scrman::disconnect_network()
{
    u8 *self = (u8 *)this;
    NewTransferRuleScreens *pointer;
    char *result;
    pointer = (NewTransferRuleScreens *)*(u32 *)(self + 14400);
    if (!pointer) {
        0;
        return;
    }
    result = (char *)((T *)self)->close_network_seats();
    pointer = (NewTransferRuleScreens *)*(u32 *)(self + 14400);
    if (pointer) {
        ((T *)pointer)->fn_0077a890();
        result = delete_object((s32)(void *)pointer);
    }
    *(u32 *)(self + 14400) = 0;
    result;
}
