#include "game.h"

Tcpip *Tcpip::construct_tcpip(s16 max_connections)
{
    Tcpip *self = this;
    char unused[256];
    char unused_2[256];
    char *sockets;
    s32 *entry;
    self->max_connections = max_connections;
    self->is_listening = 0;
    entry = self->broadcast_sockets;
    for (s32 left = 20; left != 0; left--) {
        entry[20] = -1;
        *entry = -1;
        entry++;
    }
    sockets = allocate_object(self->max_connections * 4);
    self->field_0 = sockets;
    if (sockets == 0) {
        REPORT_ERROR(tcpip_source, 124);
    }
    s16 i = 0;
    if (self->max_connections > 0) {
        do {
            ((s32 *)self->field_0)[i++] = -1;
        } while (i < self->max_connections);
    }
    return self;
}
