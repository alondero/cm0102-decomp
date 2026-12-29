#include "game.h"
void __stdcall fn_00944c3a(s32);
s32 __stdcall fn_00944c40(s32, s32, s32);

u16 Tcpip::accept_connection()
{
    s16 free_index_2 = -1;
    if (this->field_0 != 0) {
        s16 i = 0;
        while (i < 20) {
            s32 listener = this->listen_sockets[i];
            if (listener != -1) {
                s32 accepted = fn_00944c40(listener, 0, 0);
                if (accepted != -1) {
                    s16 j = 0;
                    for (j = 0; j < this->max_connections; j++) {
                        if (free_index_2 != -1) {
                            break;
                        }
                        if (((s32 *)this->field_0)[j] == -1) {
                            free_index_2 = j;
                        }
                    }
                    if (j < this->max_connections) {
                        ((s32 *)this->field_0)[free_index_2] = accepted;
                        return free_index_2;
                    }
                    fn_00944c3a(accepted);
                }
            }
            i++;
        }
    }
    return -1;
}
