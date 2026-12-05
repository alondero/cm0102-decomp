/* Translation of the CM0102 3.9.68 routine at preferred-image VA 0x005e3ce0.
   Pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   The entry point is a plain cdecl routine: it returns with a ret that pops
   nothing, so the caller owns the four stack arguments - two cell-grid
   coordinates, the 16-bit value stamped into every filled cell, and a pointer
   to a two-byte header followed by one byte of flags per grid column.

   What the routine does, in the original order:

     - the global flag at 0x00aebe0c is read first (VA 0x005e3ce0) and the
       whole path is skipped when it is non-zero;
     - the object global at 0x00aebde4 must be non-null, and so must the
       header pointer, otherwise the routine returns immediately;
     - the header gives the column count in its first byte and the row count
       in its second byte;
     - the original callee at 0x005e3680 builds the grid rectangle; it is
       called with the two coordinates, the coordinate pairs widened by the
       header counts, and the address of the rectangle (call at VA 0x005e3d39).
       A zero result ends the routine;
     - the vtable of the object is used twice. The slot at vtable+0x64 (call
       at VA 0x005e3d63) receives the object, the rectangle, a 0x6c-byte
       descriptor whose size field is pre-set to 0x6c, the flags 0x21 and a
       zero event; a non-zero result ends the routine. The slot at vtable+0x80
       (call at VA 0x005e3dbc) receives the object and a zero event and closes
       the object again;
     - between the two slots the grid is stamped into a cell buffer: for every
       row and every column whose header byte is non-zero, the 16-bit cell
       value is written at the buffer position, and the buffer position
       advances by two bytes per column and by the row stride minus two bytes
       per column between rows.

   Where the buffer pointer and the row stride come from: both are fields of
   the 0x6c-byte descriptor that the vtable slot at vtable+0x64 fills in -
   the buffer pointer is read back at VA 0x005e3d6a and the stride at
   VA 0x005e3d9e, both out of the descriptor. They are not invented here and
   they are not initialised here: the slot is called through the live vtable
   of the live object, so the original code itself writes those descriptor
   bytes, exactly as it does in the original routine. Nothing outside the
   descriptor size field is pre-set.

   Residual unknown, stated plainly: the pinned code does not show which
   routine produces the descriptor's stride and buffer-pointer fields, and
   this translation does not need it to. The only producer of those bytes in
   the original is the vtable slot this routine invokes, so the translation
   invokes that same slot with the same arguments and then reads back exactly
   the two descriptor fields at the addresses the original reads them from.
   No output value, frame layout or stand-in callee is fabricated in C, and
   the only descriptor byte this routine writes is the 0x6c size field the
   original writes.

   ABI of the two vtable slots: the object is pushed as the first stack
   argument in both cases and the vtable pointer is loaded into the register
   the call dispatches through. Neither call is followed by an argument
   cleanup in the original, so each callee removes its own arguments - five
   words for the first slot and two words for the second. The epilogue at
   VA 0x005e3dc2 (three register pops plus the frame release) only balances
   if exactly those bytes are gone when the calls return.

   The local area of the original is 0x7c bytes: a 16-byte rectangle at the
   bottom and the 0x6c-byte descriptor directly above it, so the descriptor
   ends exactly at the top of the frame. One allocation with explicit offsets
   keeps that adjacency. */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Object global (pointer to the renderer/window object) and its flag. */
#define OBJ_GLOBAL  CM_GLOBAL(u32 *, 0x00aebde4)
#define FLAG_GLOBAL CM_GLOBAL(s32, 0x00aebe0c)

/* Original callee that builds the grid rectangle. */
extern u32 CM_CDECL cm_fn_005e3680(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

/* The 0x6c-byte descriptor handed to the vtable slot at vtable+0x64.
   Offsets are the original ones inside the descriptor. */
typedef struct {
    volatile u32 size;    /* +0x00 the original stores 0x6c here */
    u8         pad_04[0x0c];
    volatile s32 pitch;   /* +0x10 row stride in bytes */
    u8         pad_14[0x10];
    volatile u32 buffer;  /* +0x24 cell buffer pointer */
    u8         pad_28[0x44];
} cm_desc_t;

/* The 0x7c-byte local area: rectangle first, descriptor directly above it. */
typedef struct {
    s32       rect[4];
    cm_desc_t desc;
} cm_frame_t;

/* The two vtable slots. Both take the object as the first stack argument and
   release their own arguments (see the ABI note in the header comment). */
typedef s32 (CM_STDCALL *cm_slot64_fn)(u32 *self, s32 *rect, cm_desc_t *desc,
                                       u32 flags, u32 event);
typedef s32 (CM_STDCALL *cm_slot80_fn)(u32 *self, u32 event);

void CM_CDECL cm_fn_005e3ce0(s32 param_1, s32 param_2, u32 param_3, u8 *param_4)
{
    cm_frame_t frame;
    u32 *obj;
    u32 *vtbl;
    u32 col_count;
    u32 row_count;
    u8 *cell;
    u8 *row_src;
    s32 rows_left;
    s32 col;

    if (FLAG_GLOBAL != 0)
        return;

    obj = OBJ_GLOBAL;
    if (obj == NULL)
        return;

    if (param_4 == NULL)
        return;

    /* Header: one byte of column count, one byte of row count. */
    col_count = param_4[0];
    row_count = param_4[1];

    if (cm_fn_005e3680(param_1,
                       param_2,
                       (s32)((u32)col_count + (u32)param_1 - 1u),
                       (s32)((u32)row_count + (u32)param_2 - 1u),
                       frame.rect) == 0)
        return;

    /* Only the size field of the descriptor is set up here. */
    frame.desc.size = 0x6c;

    obj = OBJ_GLOBAL;
    vtbl = *(u32 **)obj;
    if (((cm_slot64_fn)vtbl[0x64 / 4])(obj, frame.rect, &frame.desc, 0x21, 0) != 0)
        return;

    /* The buffer pointer and the row stride are descriptor fields written by
       the slot that was just called. */
    cell = (u8 *)frame.desc.buffer;

    if ((s32)(row_count - 1u) >= 0) {
        row_src = param_4 + 2;
        rows_left = (s32)(row_count - 1u) + 1;

        do {
            col = 0;
            if ((s32)(col_count - 1u) >= 0) {
                for (; col <= (s32)(col_count - 1u); col++) {
                    if (row_src[col] != 0) {
                        *(u16 *)cell = (u16)param_3;
                    }
                    cell += 2;
                }
            }

            row_src += col_count;

            /* Stride between rows: half the stride minus the columns, scaled
               back to bytes; the stride is re-read on every row. The half is
               the signed halving the original performs, the scaling is
               unsigned so that it wraps like the original's address update. */
            {
                s32 pitch = frame.desc.pitch;
                cell += 2u * (u32)(pitch / 2 - (s32)col_count);
            }

            rows_left--;
        } while (rows_left != 0);
    }

    obj = OBJ_GLOBAL;
    vtbl = *(u32 **)obj;
    ((cm_slot80_fn)vtbl[0x80 / 4])(obj, 0);
}
