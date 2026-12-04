/* Preferred-image VA 0x004ab890, image base 0x00400000.
   Target SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Receiver in ECX; one stack argument; RET 4. Original callers at
   0051fd8e and 00687cbe; explicit full EAX return retained.
   Original callees remain boundaries. Scratch is the adjacent original
   pair of 256-byte buffers, with no invented initialization. */
#include "cmre.h"
extern void CM_CDECL cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern void CM_CDECL cm_fn_00945934(u32);
extern u32 CM_CDECL cm_fn_00945bfe(u32, u32, u32, u32);
#define D32(a) (*(volatile u32 *)(a))
#define D16(a) (*(volatile u16 *)(a))

/* These diagnostic sequences differ only in their line constant, except
   the null-stream branch, whose two scratch buffers are reversed. The
   pushes around parameterless 0090d130 belong to variadic 00944c9f. */
static void diagnostic(u8 *scratch, u32 line, u32 null_stream)
{
    u8 *first = scratch + (null_stream ? 0x100 : 0);
    u8 *second = scratch + (null_stream ? 0 : 0x100);
    u32 version;
    cm_fn_00944cff(0x0099ca94, 0, 0, first, second);
    version = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, version,
                   (u32)first, (u32)second, line);
    cm_fn_005e8290(0x009870e0, 0x00ae24d0, 0);
    D32(0x00b67a34) = 0;
    if (!null_stream) {
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffffu);
    }
}
static s32 absolute_version(void)
{
    u32 value = D32(0x00dd7110);
    u32 sign = (s32)value < 0 ? 0xffffffffu : 0;
    return (s32)((value ^ sign) - sign);
}

u32 CM_THISCALL cm_fn_004ab890(u32 receiver, u32 stream)
{
    u8 scratch[0x200];
    u32 count, allocation, result, index;
    u32 bulk_count_address;
    if (stream == 0) {
        diagnostic(scratch, 0x1757, 1);
        return 0;
    }
    result = cm_fn_00945bfe(receiver + 0x10, 4, 1, stream);
    if (result != 1) diagnostic(scratch, 0x175e, 0);
    result = cm_fn_00945bfe(receiver + 0x14, 4, 1, stream);
    if (result != 1) diagnostic(scratch, 0x1765, 0);
    count = D32(receiver + 0x10);
    if (count != 0) {
        allocation = (u32)cm_fn_00944e46(count * 0x76u);
        D32(receiver + 0x0c) = allocation;
        if (allocation == 0) diagnostic(scratch, 0x1770, 0);
        count = D32(receiver + 0x14);
        result = cm_fn_00945bfe(allocation, 0x76, count, stream);
        count = D32(receiver + 0x14);
        if (result != count) diagnostic(scratch, 0x1777, 0);
    }
    result = cm_fn_00945bfe(receiver + 0x1d, 4, 1, stream);
    if (result != 1) diagnostic(scratch, 0x177f, 0);
    bulk_count_address = receiver + 0x21;
    result = cm_fn_00945bfe(bulk_count_address, 4, 1, stream);
    if (result != 1) diagnostic(scratch, 0x1786, 0);
    count = D32(receiver + 0x1d);
    if (count != 0) {
        allocation = (u32)cm_fn_00944e46(count * 0x2du);
        D32(receiver + 0x19) = allocation;
        if (allocation == 0) diagnostic(scratch, 0x1791, 0);
        if (absolute_version() < 0x3e015) {
            if ((s32)D32(bulk_count_address) > 0) {
                index = 0;
                bulk_count_address = 0;
                do {
                    allocation = D32(receiver + 0x19);
                    result = cm_fn_00945bfe(allocation + bulk_count_address, 0x1d, 1, stream);
                    if (result != 1) goto read_failure_179c;
                    allocation = D32(receiver + 0x19);
                    index += 1;
                    D16(allocation + bulk_count_address + 0x1d) = 0;
                    allocation = D32(receiver + 0x19);
                    D16(allocation + bulk_count_address + 0x1f) = 0;
                    allocation = D32(receiver + 0x19);
                    D16(allocation + bulk_count_address + 0x21) = 0;
                    allocation = D32(receiver + 0x19);
                    D16(allocation + bulk_count_address + 0x23) = 0;
                    allocation = D32(receiver + 0x19);
                    D16(allocation + bulk_count_address + 0x25) = 0;
                    allocation = D32(receiver + 0x19);
                    D16(allocation + bulk_count_address + 0x27) = 0;
                    count = D32(receiver + 0x21);
                    bulk_count_address += 0x2d;
                } while ((s32)index < (s32)count);
            }
        } else {
            count = D32(bulk_count_address);
            result = cm_fn_00945bfe(allocation, 0x2d, count, stream);
            count = D32(bulk_count_address);
            if (result != count) {
                diagnostic(scratch, 0x17ac, 0);
                goto fixed_fields;
            }
        }
    }
    if (absolute_version() > 0x3e007) {
        result = cm_fn_00945bfe(receiver + 0x56a, 0x64, 1, stream);
        if (result != 1) goto read_failure_17b7;
    }
    goto fixed_fields;

read_failure_17b7:
    diagnostic(scratch, 0x17b7, 0);
read_failure_179c:
    diagnostic(scratch, 0x179c, 0);
    (void)D32(bulk_count_address);
    /* 0x004abe70 reads [EDI]; 0x004abe76 pushes post-exit ECX, consumed at
       0x00945c0c. 0x00945934..0x0094593c passes (code, 0, 0) to 0x00945956;
       0x00945979 and 0x009459d8..0x009459e7 select ExitProcess. */
    __builtin_unreachable();

fixed_fields:
    result = cm_fn_00945bfe(receiver + 0x26, 0x269, 1, stream);
    if (result != 1) diagnostic(scratch, 0x17bf, 0);
    result = cm_fn_00945bfe(receiver + 0x28f, 0x269, 1, stream);
    if (result != 1) diagnostic(scratch, 0x17c6, 0);
    result = cm_fn_00945bfe(receiver + 0x4f8, 4, 1, stream);
    if (result != 1) diagnostic(scratch, 0x17cd, 0);
    result = cm_fn_00945bfe(receiver + 0x4fc, 4, 1, stream);
    if (result != 1) diagnostic(scratch, 0x17d4, 0);
    result = cm_fn_00945bfe(receiver + 0x500, 2, 1, stream);
    if (result != 1) diagnostic(scratch, 0x17db, 0);
    result = cm_fn_00945bfe(receiver + 0x506, 0x5c, 1, stream);
    if (result != 1) diagnostic(scratch, 0x17e2, 0);
    result = cm_fn_00945bfe(receiver + 0x562, 4, 1, stream);
    if (result != 1) diagnostic(scratch, 0x17e9, 0);
    result = cm_fn_00945bfe(receiver + 4, 4, 1, stream);
    if (result != 1) diagnostic(scratch, 0x17f0, 0);
    result = cm_fn_00945bfe(receiver + 8, 4, 1, stream);
    if (result != 1) diagnostic(scratch, 0x17f7, 0);
    count = D32(receiver + 4);
    if (count != 0) {
        allocation = (u32)cm_fn_00944e46(count * 0x1cu);
        D32(receiver) = allocation;
        if (allocation == 0) diagnostic(scratch, 0x1802, 0);
        count = D32(receiver + 4);
        result = cm_fn_00945bfe(allocation, 0x1c, count, stream);
        count = D32(receiver + 4);
        if (result != count) diagnostic(scratch, 0x1809, 0);
    } else {
        D32(receiver) = 0;
    }
    return 1;
}
