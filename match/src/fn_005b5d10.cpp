#include "game.h"
extern "C" void *memset(void *, int, u32);
struct Point {
    s16 x;
    s16 y;
};
struct T {
    void fn_005b3560(s32, s32, Point, Point);
    void fn_005b3c70(s32, s32, Point, Point *);
    void update_formation_shape();  // fn_005b59a0
    void rebuild_position_grid();  // fn_005b7160
    s32 load_formation(s32, s32, s32);  // fn_005b5d10
};
inline u32 turned(u32 x)
{
    return (x & 0xff0000 | x >> 16) >> 8 | (x & 0xff00 | x << 16) << 8;
}

s32 T::load_formation(s32 path, s32 quiet, s32 offset)
{
    Formation *self = (Formation *)this;
    char *id;
    char *file;
    if (path == 0) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc79c, 0);
            REPORT_ERROR(formation_source, 2264);
        }
        return 0;
    }
    file = open_file((char *)path, binary_read_mode);
    if (file == 0) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc76c, path);
            REPORT_ERROR(formation_source, 2272);
        }
        return 0;
    }
    s32 same = read_file_signature(file) != 0xf1fffff1;
    if (read_file((u32)&id, 4, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc730, path);
            REPORT_ERROR(formation_source, 2282);
        }
        close_file((s32)file);
        return 0;
    }
    if (!same) {
        id = (char *)turned((s32)id);
    }
    if (offset != 0) {
        id -= 123456789;
    }
    if ((s32)id < (s32)g_0098ec54 || (s32)id > (s32)g_0098ec5e) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc408, path);
            REPORT_ERROR(formation_source, 2295);
        }
        close_file((s32)file);
        return 0;
    }
    if ((s32)id < (s32)g_0098ec59) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc6f0, path);
            REPORT_ERROR(formation_source, 2304);
        }
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)&self->field_33, 50, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc6b8, path);
            REPORT_ERROR(formation_source, 2313);
        }
        close_file((s32)file);
        return 0;
    }
    for (u32 i = 0; i < strlen((char *)&self->field_33); i++) {
        *(u8 *)((s32)&self->field_33 + i) = *(u8 *)((s32)&self->field_33 + i) != 0xff ? (u8)~*(u8 *)((s32)&self->field_33 + i) : 0xff;
    }
    if (read_file((s32)&self->field_65, 200, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc680, path);
            REPORT_ERROR(formation_source, 2325);
        }
        close_file((s32)file);
        return 0;
    }
    if ((s32)id >= (s32)g_0098ec5a) {
        if (read_file((s32)&self->field_187b, 4, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, g_009cc640, path);
                REPORT_ERROR(formation_source, 2336);
            }
            close_file((s32)file);
            return 0;
        }
        if (!same) {
            self->field_187b = turned(self->field_187b);
        }
    } else {
        self->field_187b = 0;
    }
    if (read_file((s32)self->slot_positions, 22, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc600, path);
            REPORT_ERROR(formation_source, 2352);
        }
        close_file((s32)file);
        return 0;
    }
    if (!same) {
        swap_bytes_in_words((u16 *)self->slot_positions, 11);
    }
    update_formation_shape();
    if ((s32)id >= (s32)g_0098ec5c) {
        if (read_file((s32)self + 323, 11, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, g_009cc5c4, path);
                REPORT_ERROR(formation_source, 2368);
            }
            close_file((s32)file);
            return 0;
        }
    } else {
        memset((s8 *)((s32)self + 323), 0, 11);
    }
    if (read_file((s32)self + 334, 22, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc57c, path);
            REPORT_ERROR(formation_source, 2383);
        }
        close_file((s32)file);
        return 0;
    }
    if (!same) {
        swap_bytes_in_words((u16 *)((s32)self + 334), 11);
    }
    if (read_file((s32)self + 356, 1056, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc53c, path);
            REPORT_ERROR(formation_source, 2393);
        }
        close_file((s32)file);
        return 0;
    }
    if (!same) {
        swap_bytes_in_words((u16 *)((s32)self + 356), 528);
    }
    if (id == g_0098ec59 || id == g_0098ec5a) {
        char changed[264];
        if (read_file((u32)changed, 264, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, g_009cc4fc, path);
                REPORT_ERROR(formation_source, 2408);
            }
            close_file((s32)file);
            return 0;
        }
        if (!same) {
            swap_bytes_in_words((u16 *)changed, 132);
        }
    }
    if (read_file((s32)&self->tactic_flags, 4, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc4bc, path);
            REPORT_ERROR(formation_source, 2417);
        }
    } else if (!same) {
        self->tactic_flags = turned(self->tactic_flags);
    }
    if ((s32)id < (s32)g_0098ec5e) {
        u32 old[11];
        if (read_file((u32)old, 44, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, g_009cc478, path);
                REPORT_ERROR(formation_source, 2427);
            }
        } else if (!same) {
            swap_bytes_in_dwords(old, 11);
        }
        for (s32 i = 0; i < 11; i++) {
            ((u64 *)((s32)self + 0x188b))[i] = (u64)old[i] | (u64)10 << 32;
        }
    } else {
        if (read_file((s32)self + 0x188b, 88, 1, file) != 1) {
            if (quiet == 0) {
                char message[200];
                print_to_text(message, g_009cc478, path);
                REPORT_ERROR(formation_source, 2440);
            }
        } else if (!same) {
            swap_bytes_in_qwords((s64 *)((s32)self + 0x188b), 11);
        }
    }
    if (read_file((s32)&self->field_5b4, 11, 1, file) != 1) {
        if (quiet == 0) {
            char message[200];
            print_to_text(message, g_009cc43c, path);
            REPORT_ERROR(formation_source, 2447);
        }
    }
    if ((self->tactic_flags & 0x4000) == 0) {
        self->tactic_flags |= 0x2000;
    }
    if ((s32)id < (s32)g_0098ec5d) {
        self->tactic_flags |= 0x20000;
    }
    {
        Point to;
        Point from;
        to.x = 0;
        to.y = 0;
        from = to;
        for (s32 i = 0; i < 11; i++) {
            fn_005b3c70(i, 0, from, &to);
            fn_005b3560(i, 0, from, to);
        }
    }
    split_path((char *)path, 0, 0, (char *)self, 0);
    rebuild_position_grid();
    self->is_side_loaded = 1;
    self->field_1883 = self->field_33 != 0;
    self->field_1887 = 1;
    close_file((s32)file);
    return 1;
}
