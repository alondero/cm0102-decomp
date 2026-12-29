#include "game.h"
struct S { s32 x, y; };
struct fn_0077a7d0 {
    u8 body[0xc3e54];
    fn_0077a7d0(S *, void *, void *);
    void fn_0077a890();
    ~fn_0077a7d0() { fn_0077a890(); }
};

char *Scrman::connect_network(char *a, char *b)
{
    this->field_2627a0 = a;
    this->field_2627a4 = b;
    if (this->connection != 0) {
        close_network_seats();
        delete *(fn_0077a7d0 **)(s32)&this->connection;
        this->connection = 0;
    }
    *(fn_0077a7d0 **)(s32)&this->connection = new fn_0077a7d0((S *)(s32)&a, (void *)push_player_seat, (void *)remove_sender_seats);
    if (a == 0) {
        delete *(fn_0077a7d0 **)(s32)&this->connection;
        this->connection = 0;
    }
    return a;
}
