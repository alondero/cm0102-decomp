#include "game.h"
// number 0x00800000

u32 Formation::set_slot_flags(s8 slot, u32 mask_low, s32 mask_high)
{
    u8 whole_frame[512];
    s32 *flags;
    s32 flags_high;
    s32 flags_low;
    if (slot < 0 || slot > 10) {
        REPORT_ERROR(formation_source, 1700);
        return 0;
    }
    if (mask_high <= 0 && (mask_high < 0 || mask_low <= 0x40000)) {
        if (mask_low == 0x40000 && mask_high == 0) {
            goto L119_l;
        }
        if (mask_high <= 0) {
            if (mask_high >= 0 && mask_low > 512) {
                if (mask_high <= 0 && (mask_high < 0 || mask_low <= 0x4000)) {
                    if (mask_low == 0x4000 && mask_high == 0) {
                        goto L68_l;
                    }
                    if (mask_high <= 0 && (mask_high < 0 || mask_low <= 0x1000)) {
                        if ((mask_low != 0x1000 || mask_high != 0) && (mask_low != 1024 || mask_high != 0) && (mask_low != 2048 || mask_high != 0)) {
                            goto L126_l;
                        }
                    } else {
                        if (mask_low == 0x2000) {
                            if (mask_high != 0) {
                                goto L126_l;
                            }
                            goto L68_l;
                        }
                        goto L126_l;
                    }
                } else {
                    goto L61_l;
                }
            } else if (mask_low != 512 || mask_high != 0) {
                if (mask_high <= 0 && (mask_high < 0 || mask_low <= 32)) {
                    if (mask_low != 32 || mask_high != 0) {
                        if (mask_high <= 0 && (mask_high < 0 || mask_low <= 8)) {
                            if (mask_low != 8 || mask_high != 0) {
                                if (mask_high >= 0 && (mask_high > 0 || mask_low > 0)) {
                                    if (mask_high >= 0 && (mask_high > 0 || mask_low > 2)) {
                                        if (mask_low == 4) {
                                            if (mask_high != 0) {
                                                goto L126_l;
                                            }
                                        } else {
                                            goto L126_l;
                                        }
                                    }
                                } else {
                                    goto L126_l;
                                }
                            }
                        } else if (mask_low != 16 || mask_high != 0) {
                            goto L126_l;
                        }
                        flags = (s32 *)((s32)this + slot * 8 + 0x188b);
                        flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xffffffe0u;
                        goto L34_l;
                    }
                } else if ((mask_low != 64 || mask_high != 0) && (mask_low != 128 || mask_high != 0) && (mask_low != 256 || mask_high != 0)) {
                    goto L126_l;
                }
                flags = (s32 *)((s32)this + slot * 8 + 0x188b);
                flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xfffffe1fu;
                goto L34_l;
            }
            flags = (s32 *)((s32)this + slot * 8 + 0x188b);
            flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xffffe1ffu;
            goto L34_l;
        }
    L61_l:;
        ;
        if (mask_low != 0x8000 || mask_high != 0) {
            if (mask_low == 0x10000 && mask_high == 0) {
                goto L116_l;
            }
            if (mask_low == 0x20000) {
                if (mask_high != 0) {
                    goto L126_l;
                }
                goto L116_l;
            }
            goto L126_l;
        }
    L68_l:;
        ;
        flags = (s32 *)((s32)this + slot * 8 + 0x188b);
        flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xffff1fffu;
    } else if (mask_high <= 0 && (mask_high < 0 || mask_low <= 0x8000000)) {
        if (mask_low != 0x8000000 || mask_high != 0) {
            if (mask_high <= 0 && (mask_high < 0 || mask_low <= 0x800000)) {
                if (mask_low != 0x800000 || mask_high != 0) {
                    if (mask_high <= 0 && (mask_high < 0 || mask_low <= 0x200000)) {
                        if (mask_low != 0x200000 || mask_high != 0) {
                            if (mask_low == 0x80000 && mask_high == 0) {
                                goto L119_l;
                            }
                            if (mask_low != 0x100000 || mask_high != 0) {
                                goto L126_l;
                            }
                        }
                        flags = (s32 *)((s32)this + slot * 8 + 0x188b);
                        flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xffcfffffu;
                        goto L34_l;
                    }
                    if (mask_low != 0x400000 || mask_high != 0) {
                        goto L126_l;
                    }
                }
                flags = (s32 *)((s32)this + slot * 8 + 0x188b);
                flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xff3fffffu;
                goto L34_l;
            }
            if ((mask_low != 0x1000000 || mask_high != 0) && (mask_low != 0x2000000 || mask_high != 0)) {
                if (mask_low == 0x4000000) {
                    if (mask_high != 0) {
                        goto L126_l;
                    }
                } else {
                    goto L126_l;
                }
            } else {
                flags = (s32 *)((s32)this + slot * 8 + 0x188b);
                flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xfcffffffu;
                goto L34_l;
            }
        }
        flags = (s32 *)((s32)this + slot * 8 + 0x188b);
        flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xf3ffffffu;
    } else {
        if (mask_high <= 1) {
            if (mask_high >= 1 && mask_low > 0) {
                goto L126_l;
            }
            if (mask_low != 0 || mask_high != 1) {
                if (mask_high <= 0 && (mask_high < 0 || mask_low <= 0x40000000)) {
                    if (mask_low == 0x40000000 && mask_high == 0) {
                        goto L116_l;
                    }
                    if ((mask_low != 0x10000000 || mask_high != 0) && (mask_low != 0x20000000 || mask_high != 0)) {
                        goto L126_l;
                    }
                    flags = (s32 *)((s32)this + slot * 8 + 0x188b);
                    flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xcfffffffu;
                    goto L34_l;
                }
                if (mask_low == 0x80000000u && mask_high == 0) {
                    goto L119_l;
                }
                goto L126_l;
            }
        } else if (mask_low == 0) {
            if (mask_high != 2) {
                if (mask_low == 0 && (mask_high == 4 || mask_low == 0 && mask_high == 8)) {
                    flags = (s32 *)((s32)this + slot * 8 + 0x188b);
                    *flags = *(s32 *)((s32)this + slot * 8 + 0x188b);
                    flags_high = flags[1] & 0xfffffff3u;
                    goto L35_l;
                }
                goto L126_l;
            }
        } else {
            goto L126_l;
        }
        flags = (s32 *)((s32)this + slot * 8 + 0x188b);
        *flags = *(s32 *)((s32)this + slot * 8 + 0x188b);
        flags_high = flags[1] & 0xfffffffcu;
        goto L35_l;
    }
L34_l:;
    ;
    *flags = flags_low;
    flags_high = flags[1];
L35_l:;
    ;
    flags[1] = flags_high;
    *flags = *flags | mask_low;
    flags[1] = flags[1] | mask_high;
    this->is_side_loaded = 0;
    return 1;
L116_l:;
    ;
    flags = (s32 *)((s32)this + slot * 8 + 0x188b);
    flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0xbffcffffu;
    goto L34_l;
L119_l:;
    ;
    flags = (s32 *)((s32)this + slot * 8 + 0x188b);
    flags_low = *(s32 *)((s32)this + slot * 8 + 0x188b) & 0x7ff3ffff;
    goto L34_l;
L126_l:;
    ;
    REPORT_ERROR(formation_source, 1809);
    return 0;
}
