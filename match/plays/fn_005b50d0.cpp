#include "game.h"

u32 Formation::set_tactic_flag(s32 flag)
{
    u8 whole_frame[512];
    s32 flags;
    u32 value;
    if (flag <= 512) {
        if (flag != 512) {
            if (flag <= 32) {
                if (flag != 32) {
                    value = flag - 1;
                    switch ((s32)value) {
                    case 0:
                    case 1:
                    case 3:
                    case 7:
                        flags = this->tactic_flags & 0xfffffff0u;
                        goto L28_l;
                    case 15:
                        break;
                    default:
                        goto L26_l;
                    }
                }
            } else {
                switch (flag) {
                case 128:
                case 256:
                    flags = this->tactic_flags & 0xfffffe7fu;
                    goto L28_l;
                case 64:
                    break;
                default:
                    goto L26_l;
                }
            }
            flags = this->tactic_flags & 0xffffff8fu;
            goto L28_l;
        }
    } else {
        if (flag <= 0x4000) {
            if (flag != 0x4000) {
                if (flag <= 0x1000) {
                    if (flag != 0x1000) {
                        if (flag != 1024) {
                            if (flag != 2048) {
                                goto L26_l;
                            }
                        } else {
                            goto L19_l;
                        }
                    }
                    flags = this->tactic_flags & 0xffffe7ffu;
                    goto L28_l;
                }
                if (flag != 0x2000) {
                    goto L26_l;
                }
            }
            flags = this->tactic_flags & 0xffff9fffu;
            goto L28_l;
        }
        if (flag != 0x8000 && flag != 0x10000 && flag != 0x20000) {
            goto L26_l;
        }
        flags = this->tactic_flags & 0xfffc7fffu;
        goto L28_l;
    }
L19_l:;
    ;
    flags = this->tactic_flags & 0xfffff9ffu;
    goto L28_l;
L26_l:;
    ;
    REPORT_ERROR(formation_source, 1661);
    return 0;
L28_l:;
    ;
    this->is_side_loaded = 0;
    this->tactic_flags = flags | flag;
    return 1;
}
