#include "match.h"

u32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" u32 read_file(s32, s32, s32, s32);  // fn_00945bfe

u32 fn_0054ffd0(s32 stream, s32 is_buffered, u32 records, u32 count)
{
    u32 buffered;
    u32 buffered_2;
    u32 buffered_3;
    u32 buffered_4;
    u32 buffered_5;
    u32 buffered_6;
    u32 buffered_7;
    u32 buffered_8;
    u32 buffered_9;
    u32 buffered_10;
    u32 buffered_11;
    u32 index = 0;
    if (*(u32 *)((u8 *)&records + 4) > 0) {
        s32 record_at = *(s32 *)&records + 56;
        while (1) {
            if (is_buffered != 0) {
                buffered_11 = read_buffered(record_at - 56, 4, 1, stream);
            } else {
                buffered_11 = read_file(record_at - 56, 4, 1, stream);
            }
            if (buffered_11 >= 1) {
                if (is_buffered != 0) {
                    buffered_10 = read_buffered(record_at - 52, 51, 1, stream);
                } else {
                    buffered_10 = read_file(record_at - 52, 51, 1, stream);
                }
                if (buffered_10 >= 1) {
                    if (is_buffered != 0) {
                        buffered_9 = read_buffered(record_at, 26, 1, stream);
                    } else {
                        buffered_9 = read_file(record_at, 26, 1, stream);
                    }
                    if (buffered_9 >= 1) {
                        if (is_buffered != 0) {
                            buffered_8 = read_buffered(record_at + 27, 4, 1, stream);
                        } else {
                            buffered_8 = read_file(record_at + 27, 4, 1, stream);
                        }
                        if (buffered_8 >= 1) {
                            if (is_buffered != 0) {
                                buffered_7 = read_buffered(record_at + 31, 1, 1, stream);
                            } else {
                                buffered_7 = read_file(record_at + 31, 1, 1, stream);
                            }
                            if (buffered_7 >= 1) {
                                if (is_buffered != 0) {
                                    buffered_6 = read_buffered(record_at + 32, 1, 1, stream);
                                } else {
                                    buffered_6 = read_file(record_at + 32, 1, 1, stream);
                                }
                                if (buffered_6 >= 1) {
                                    if (is_buffered != 0) {
                                        buffered_5 = read_buffered(record_at + 33, 4, 1, stream);
                                    } else {
                                        buffered_5 = read_file(record_at + 33, 4, 1, stream);
                                    }
                                    if (buffered_5 >= 1) {
                                        if (is_buffered != 0) {
                                            buffered_4 = read_buffered(record_at + 37, 4, 1, stream);
                                        } else {
                                            buffered_4 = read_file(record_at + 37, 4, 1, stream);
                                        }
                                        if (buffered_4 >= 1) {
                                            if (is_buffered != 0) {
                                                buffered_3 = read_buffered(record_at + 41, 4, 1, stream);
                                            } else {
                                                buffered_3 = read_file(record_at + 41, 4, 1, stream);
                                            }
                                            if (buffered_3 >= 1) {
                                                if (is_buffered != 0) {
                                                    buffered_2 = read_buffered(record_at + 45, 4, 1, stream);
                                                } else {
                                                    buffered_2 = read_file(record_at + 45, 4, 1, stream);
                                                }
                                                if (buffered_2 >= 1) {
                                                    if (is_buffered != 0) {
                                                        buffered = read_buffered((u32)&records, 1, 1, stream);
                                                    } else {
                                                        buffered = read_file((u32)&records, 1, 1, stream);
                                                    }
                                                    if (buffered >= 1) {
                                                        *(s16 *)(record_at + 49) = *(u8 *)&records;
                                                        index++;
                                                        record_at += 107;
                                                        if (index >= *(u32 *)((u8 *)&records + 4)) {
                                                            break;
                                                        }
                                                    } else {
                                                        return 0;
                                                    }
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                return 0;
                                            }
                                        } else {
                                            return 0;
                                        }
                                    } else {
                                        return 0;
                                    }
                                } else {
                                    return 0;
                                }
                            } else {
                                return 0;
                            }
                        } else {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                } else {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        return 1;
        return 0;
    }
    return 1;
}
