#include "game.h"
struct fn_0055efe0 { u8 body[1]; fn_0055efe0() {} ~fn_0055efe0(); };
struct fn_0077b6e0 { u8 body[1]; fn_0077b6e0() {} ~fn_0077b6e0(); };
#pragma pack(push, 1)
struct fn_007fc530 { u8 gap_0[0x37fe]; fn_0077b6e0 m_37fe; u8 gap_37ff[0x45]; fn_0055efe0 m_3844; u8 gap_3845[0x12f660]; fn_0055efe0 m_132ea5; ~fn_007fc530(); };
#pragma pack(pop)
struct T {
    void fn_0077a890();
};

fn_007fc530::~fn_007fc530()
{
    Scrman *self = (Scrman *)this;
    u8 frame[4];
    NewTransferRuleScreens *connection;
    self->close_all_pages();
    if (self->connection != 0) {
        self->close_network_seats();
        connection = self->connection;
        if (connection != 0) {
            ((T *)connection)->fn_0077a890();
            delete_object((s32)connection);
        }
        self->connection = 0;
    }
}
