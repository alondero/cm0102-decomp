#include "game.h"
struct T {
    void close_connection(s16);  // fn_008ae340
};

void NewTransferRuleScreens::disconnect_client(s16 client_number)
{
    if (client_number > 0 && client_number <= 16) {
        ((T *)this)->close_connection(((s16 *)this)[client_number + 604]);
    }
}
