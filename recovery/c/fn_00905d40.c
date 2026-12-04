#include "cmre.h"

#define DAT_009899fc CM_GLOBAL(u8, 0x009899fc)
#define DAT_00ae2350 CM_GLOBAL(volatile s32, 0x00ae2350)
#define DAT_00ae235c CM_GLOBAL(volatile s32, 0x00ae235c)
#define DAT_00ae23a8 CM_GLOBAL(int, 0x00ae23a8)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)

extern u32 CM_CDECL cm_fn_005453f0(const u32 *arg);
extern int *cm_fn_00545880(int *param_1);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 CM_CDECL cm_fn_0090cba0(u32 *stream, u32 output_base);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern u32 *cm_fn_00945a60(u32 *param_1, char *param_2);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);

/* Opens a config file, then walks lines from it.  A line beginning with '*'
   looks up a nation entry; otherwise it looks up a club entry.  Missing
   entries produce an error message.  The scratch buffer is the single 200-byte
   local area at the frame base; all line reads write into it and every byte
   test reads its first byte.  Gotos mirror the original branch targets so the
   order of global reloads and calls is preserved. */
void cm_fn_00905d40(void)
{
    u32 path;
    volatile u32 *fp;
    u32 read_result;
    int nation_count;
    int i;
    u32 off;
    u32 r;
    u32 computed;
    int club_count;
    int club_i;
    u32 club_off;
    u32 club_found;
    int *pr;
    char local_c8[200];

    path = cm_fn_0090bde0((u8 *)0x009b5348, (u8 *)0x00aa1a64);
    fp = cm_fn_00945b00(path, (volatile s8 *)0x009899fc);
    if (fp == (volatile u32 *)0) {
        return;
    }

    read_result = cm_fn_0090cba0((u32 *)fp, (u32)local_c8);
    if (read_result == 0) {
        goto close_file;
    }

check_buffer:
    if (local_c8[0] != '*') {
        goto test_read;
    }

    nation_count = DAT_00ae2350;
    i = 0;
    if (nation_count > 0) {
        off = 0;
nation_loop:
        r = cm_fn_005453f0((const u32 *)((u32)DAT_00ae23a8 + off));
        if (cm_fn_00945a60((u32 *)local_c8, (char *)r) != (u32 *)0) {
            computed = (u32)DAT_00ae23a8 + (u32)i * 0x122;
            if (computed != 0) {
                goto read_after_nation;
            }
            goto nation_error;
        }
        nation_count = DAT_00ae2350;
        i++;
        off += 0x122;
        if (i < nation_count) {
            goto nation_loop;
        }
    }
nation_error:
    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)0x00aa1a90, (u32)local_c8);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00de1f64, 0);
    read_result = cm_fn_0090cba0((u32 *)fp, (u32)local_c8);
    goto test_read;

read_after_nation:
    read_result = cm_fn_0090cba0((u32 *)fp, (u32)local_c8);
    if (read_result == 0) {
        goto close_file;
    }
    if (local_c8[0] == '*') {
        goto test_read;
    }

club_start:
    club_count = DAT_00ae235c;
    club_i = 0;
    club_found = 0;
    if (club_count <= 0) {
        goto club_error;
    }
    club_off = 0;
club_loop:
    pr = cm_fn_00545880((int *)((u32)DAT_00ae23b4 + club_off));
    if (cm_fn_00945a60((u32 *)local_c8, (char *)pr) != (u32 *)0) {
        club_found = (u32)DAT_00ae23b4 + (u32)club_i * 0x245;
        goto test_club;
    }
    club_count = DAT_00ae235c;
    club_i++;
    club_off += 0x245;
    club_found += 0x245;
    if (club_i < club_count) {
        goto club_loop;
    }
test_club:
    if (club_found != 0) {
        goto read_after_club;
    }
club_error:
    cm_fn_00944c9f((u32)&DAT_00de1f64, (u32)0x00aa1a70, (u32)local_c8);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00de1f64, 0);

read_after_club:
    read_result = cm_fn_0090cba0((u32 *)fp, (u32)local_c8);
    if (read_result == 0) {
        goto close_file;
    }
    if (local_c8[0] == '*') {
        goto test_read;
    }
    goto club_start;

test_read:
    if (read_result != 0) {
        goto check_buffer;
    }
close_file:
    cm_fn_00945a09((u32)fp);
    return;
}
