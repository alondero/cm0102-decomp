#include "game.h"

Tcpip *Tcpip::construct_tcpip(s16 max_connections)
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    char *sockets;
    s32 *entry;
    *(s16 *)(self + 4) = max_connections;
    *(s32 *)(self + 1206) = 0;
    entry = (s32 *)(self + 648);
    for (s32 left = 20; left != 0; left--) {
        entry[20] = -1;
        *entry = -1;
        entry++;
    }
    sockets = allocate_object(*(s16 *)(self + 4) * 4);
    *(s32 *)self = (s32)sockets;
    if (sockets == 0) {
        REPORT_ERROR(tcpip_source, 124);
    }
    s16 i = 0;
    if (*(s16 *)(self + 4) > 0) {
        do {
            ((s32 *)*(s32 *)self)[i++] = -1;
        } while (i < *(s16 *)(self + 4));
    }
    return (Tcpip *)self;
}
