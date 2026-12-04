#include "cmre.h"

#define D(address) CM_GLOBAL(volatile u32, (address))
#define W(address) CM_GLOBAL(volatile u16, (address))

extern u32 CM_THISCALL cm_fn_005219b0(u32 self, volatile s32 first_arg, volatile s32 second_arg,
                                    volatile u32 output_arg, volatile u32 count_arg);
extern u32 CM_CDECL cm_fn_00944cff(u32 path, u32 drive, u32 directory, void *name, void *extension);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void CM_CDECL cm_fn_005e8290(u32 title, u32 message, u32 flags);

u32 CM_THISCALL cm_fn_00521790(u32 self, s32 table_index, s32 row_index,
                             volatile u8 side_arg, volatile u32 output_arg)
{
    u8 buffer[0x200];
    u8 *name = buffer;
    u8 *extension = buffer + 0x100;
    u32 line, version;
    u32 row, output;
    u16 word;
    s32 first, second;
    u8 side;
    int from_lookup = 0;

    if (table_index < 0 || table_index > (s16)W(self + 0x3cu)) {
        line = 0x154au;
    } else if (D(self + 0xa7u) == 0) {
        name = buffer + 0x100;
        extension = buffer;
        line = 0x154fu;
    } else if (row_index == -1) {
        line = 0x1554u;
    } else {
        side = side_arg;
        D(0x00ae1880u) = 0;
        row = D(D(self + 0xadu) + (u32)table_index * 4u) + (u32)row_index * 53u;
        word = W(row + (side ? 0u : 2u));
        output = output_arg;
        if (word != 0xffffu) {
            W(output) = word;
            D(0x00ae1880u) = 1;
            return D(0x00ae1880u);
        }
        second = (s16)W(row + (side ? 0xau : 0xcu));
        first = (s16)W(row + (side ? 0xeu : 0x10u));
        cm_fn_005219b0(self, first, second, output, 0x00ae1880u);
        if (D(0x00ae1880u) != 0)
            return D(0x00ae1880u);
        from_lookup = 1;
        line = 0x157fu;
    }

    cm_fn_00944cff(0x009b55acu, 0, 0, name, extension);
    version = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, version, name, extension, line);
    cm_fn_005e8290(0x009870e0u, 0x00ae24d0u, 0);
    D(0x00b67a34u) = 0;
    return from_lookup ? D(0x00ae1880u) : 0;
}
