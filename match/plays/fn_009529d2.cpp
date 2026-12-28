#include "match.h"
/* Reports an exception of floating point to Windows with all that a handler may ask or change, and takes over what it changed. */
// Emulator: differs, but only where the report and a number overlap: the original copies a number at once, this in two halves. The one
// caller (fn_00950ecb) has them apart.
struct Report {
    u32 mode;                                   /* 2 bits how to round, 3 bits how exact, then the operation */
    u32 cause;
    u32 enabled;
    u32 status;
    double operand;
    u32 unused_1[2];
    u32 operand_kind;
    u32 unused_2[7];
    double result;
    u32 unused_3[2];
    u32 result_kind;
};
extern "C" void (__stdcall *g_00967130)(u32, u32, u32, Report **);      /* RaiseException */
extern "C" s32 fn_00952ec5();                   /* the status word, */
extern "C" s32 fn_00952ed3();                   /* and clears it */

extern "C" void fn_009529d2(Report *report, u32 *control, u32 which, u32 operation, double *operand, double *result)
{
    u32 code = which;
    report->cause = 0;
    report->enabled = 0;
    report->status = 0;
    if ((which & 16) != 0) {
        code = 0xc000008f;                      /* not exact */
        report->cause |= 1;
    }
    if ((which & 2) != 0) {
        code = 0xc0000093;                      /* too small */
        report->cause |= 2;
    }
    if ((which & 1) != 0) {
        code = 0xc0000091;                      /* too large */
        report->cause |= 4;
    }
    if ((which & 4) != 0) {
        code = 0xc000008e;                      /* division by 0 */
        report->cause |= 8;
    }
    if ((which & 8) != 0) {
        code = 0xc0000090;                      /* no such operation */
        report->cause |= 16;
    }
    report->enabled = report->enabled & ~16 | (~*control & 1) << 4;
    report->enabled = report->enabled & ~8 | (~*control & 4) << 1;
    report->enabled = report->enabled & ~4 | ~*control >> 1 & 4;
    report->enabled = report->enabled & ~2 | ~*control >> 3 & 2;
    report->enabled = report->enabled & ~1 | ~*control >> 5 & 1;
    s32 status = fn_00952ec5();
    if ((status & 1) != 0) {
        report->status |= 16;
    }
    if ((status & 4) != 0) {
        report->status |= 8;
    }
    if ((status & 8) != 0) {
        report->status |= 4;
    }
    if ((status & 16) != 0) {
        report->status |= 2;
    }
    if ((status & 32) != 0) {
        report->status |= 1;
    }
    switch (*control & 0xc00) {
    case 0:
        report->mode &= ~3;
        break;
    case 0x400:
        report->mode = report->mode & ~2 | 1;
        break;
    case 0x800:
        report->mode = report->mode & ~1 | 2;
        break;
    case 0xc00:
        report->mode |= 3;
        break;
    }
    switch (*control & 0x300) {
    case 0:
        report->mode = report->mode & ~0x14 | 8;
        break;
    case 0x200:
        report->mode = report->mode & ~0x18 | 4;
        break;
    case 0x300:
        report->mode &= ~0x1c;
        break;
    }
    report->mode = report->mode & 0xfffe001f | (operation & 0xfff) << 5;
    report->operand_kind |= 1;
    report->operand_kind = report->operand_kind & ~0x1c | 2;
    report->operand = *operand;
    report->result_kind |= 1;
    report->result_kind = report->result_kind & ~0x1c | 2;
    report->result = *result;
    fn_00952ed3();
    g_00967130(code, 0, 1, &report);
    if ((report->enabled & 16) != 0) {
        *control &= ~1;
    }
    if ((report->enabled & 8) != 0) {
        *control &= ~4;
    }
    if ((report->enabled & 4) != 0) {
        *control &= ~8;
    }
    if ((report->enabled & 2) != 0) {
        *control &= ~16;
    }
    if ((report->enabled & 1) != 0) {
        *control &= ~32;
    }
    switch (report->mode & 3) {
    case 0:
        *control &= ~0xc00;
        break;
    case 1:
        *control = *control & ~0x800 | 0x400;
        break;
    case 2:
        *control = *control & ~0x400 | 0x800;
        break;
    case 3:
        *control |= 0xc00;
        break;
    }
    /* this clears how to round, not how exact, as the original does */
    switch (report->mode >> 2 & 7) {
    case 0:
        *control = *control & ~0xc00 | 0x300;
        break;
    case 1:
        *control = *control & ~0xc00 | 0x200;
        break;
    case 2:
        *control &= ~0xc00;
        break;
    }
    *result = report->result;
}
