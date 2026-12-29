#include "match.h"

u32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" u32 read_file(s32, s32, s32, s32);  // fn_00945bfe

u32 fn_0054dc90(u32 stream, u32 is_buffered, u32 records, u32 count)
{
    u32 buffered;
    s32 record_at;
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
    u32 buffered_12;
    u32 buffered_13;
    u32 buffered_14;
    u32 buffered_15;
    u32 buffered_16;
    u32 buffered_17;
    u32 buffered_18;
    u32 buffered_19;
    u32 buffered_20;
    u32 buffered_21;
    u32 buffered_22;
    u32 buffered_23;
    u32 buffered_24;
    u32 buffered_25;
    u32 buffered_26;
    u32 buffered_27;
    u32 buffered_28;
    u32 buffered_29;
    u32 buffered_30;
    u32 buffered_31;
    u32 buffered_32;
    u32 buffered_33;
    u32 buffered_34;
    u32 buffered_35;
    u32 buffered_36;
    u32 buffered_37;
    u32 buffered_38;
    u32 buffered_39;
    u32 buffered_40;
    u32 buffered_41;
    u32 buffered_42;
    u32 buffered_43;
    u32 buffered_44;
    u32 buffered_45;
    u32 buffered_46;
    u32 buffered_47;
    u32 buffered_48;
    u32 index = 0;
    if (*(u32 *)((u8 *)&stream + 12) > 0) {
        s32 value = *(s32 *)&stream;
        while (1) {
            s32 value_2 = *(s32 *)((u8 *)&stream + 4);
            s32 value_3 = index * 9;
            if (value_2 != 0) {
                record_at = *(s32 *)((u8 *)&stream + 8) + index * 5 + value_3 * 64;
                buffered_48 = read_buffered(record_at, 4, 1, value);
            } else {
                record_at = *(s32 *)((u8 *)&stream + 8) + index * 5 + value_3 * 64;
                buffered_48 = read_file(record_at, 4, 1, value);
            }
            if (buffered_48 >= 1) {
                if (value_2 != 0) {
                    buffered_47 = read_buffered(record_at + 4, 51, 1, value);
                } else {
                    buffered_47 = read_file(record_at + 4, 51, 1, value);
                }
                if (buffered_47 >= 1) {
                    if (value_2 != 0) {
                        buffered_46 = read_buffered(record_at + 56, 26, 1, value);
                    } else {
                        buffered_46 = read_file(record_at + 56, 26, 1, value);
                    }
                    if (buffered_46 >= 1) {
                        if (value_2 != 0) {
                            buffered_45 = read_buffered(record_at + 83, 4, 1, value);
                        } else {
                            buffered_45 = read_file(record_at + 83, 4, 1, value);
                        }
                        if (buffered_45 >= 1) {
                            if (value_2 != 0) {
                                buffered_44 = read_buffered(record_at + 87, 4, 1, value);
                            } else {
                                buffered_44 = read_file(record_at + 87, 4, 1, value);
                            }
                            if (buffered_44 >= 1) {
                                if (value_2 != 0) {
                                    buffered_43 = read_buffered(record_at + 91, 4, 1, value);
                                } else {
                                    buffered_43 = read_file(record_at + 91, 4, 1, value);
                                }
                                if (buffered_43 >= 1) {
                                    if (value_2 != 0) {
                                        buffered_42 = read_buffered(record_at + 95, 1, 1, value);
                                    } else {
                                        buffered_42 = read_file(record_at + 95, 1, 1, value);
                                    }
                                    if (buffered_42 >= 1) {
                                        if (value_2 != 0) {
                                            buffered_41 = read_buffered(record_at + 96, 4, 1, value);
                                        } else {
                                            buffered_41 = read_file(record_at + 96, 4, 1, value);
                                        }
                                        if (buffered_41 >= 1) {
                                            if (value_2 != 0) {
                                                buffered_40 = read_buffered(record_at + 100, 1, 1, value);
                                            } else {
                                                buffered_40 = read_file(record_at + 100, 1, 1, value);
                                            }
                                            if (buffered_40 >= 1) {
                                                if (value_2 != 0) {
                                                    buffered_39 = read_buffered(record_at + 101, 4, 1, value);
                                                } else {
                                                    buffered_39 = read_file(record_at + 101, 4, 1, value);
                                                }
                                                if (buffered_39 >= 1) {
                                                    if (value_2 != 0) {
                                                        buffered_38 = read_buffered(record_at + 105, 4, 1, value);
                                                    } else {
                                                        buffered_38 = read_file(record_at + 105, 4, 1, value);
                                                    }
                                                    if (buffered_38 >= 1) {
                                                        if (value_2 != 0) {
                                                            buffered_37 = read_buffered(record_at + 109, 1, 1, value);
                                                        } else {
                                                            buffered_37 = read_file(record_at + 109, 1, 1, value);
                                                        }
                                                        if (buffered_37 >= 1) {
                                                            if (value_2 != 0) {
                                                                buffered_36 = read_buffered(record_at + 110, 4, 1, value);
                                                            } else {
                                                                buffered_36 = read_file(record_at + 110, 4, 1, value);
                                                            }
                                                            if (buffered_36 >= 1) {
                                                                if (value_2 != 0) {
                                                                    buffered_35 = read_buffered(record_at + 114, 1, 1, value);
                                                                } else {
                                                                    buffered_35 = read_file(record_at + 114, 1, 1, value);
                                                                }
                                                                if (buffered_35 >= 1) {
                                                                    if (value_2 != 0) {
                                                                        buffered_34 = read_buffered(record_at + 115, 4, 1, value);
                                                                    } else {
                                                                        buffered_34 = read_file(record_at + 115, 4, 1, value);
                                                                    }
                                                                    if (buffered_34 >= 1) {
                                                                        if (value_2 != 0) {
                                                                            buffered_33 = read_buffered(record_at + 119, 4, 1, value);
                                                                        } else {
                                                                            buffered_33 = read_file(record_at + 119, 4, 1, value);
                                                                        }
                                                                        if (buffered_33 >= 1) {
                                                                            if (value_2 != 0) {
                                                                                buffered_32 = read_buffered(record_at + 123, 4, 1, value);
                                                                            } else {
                                                                                buffered_32 = read_file(record_at + 123, 4, 1, value);
                                                                            }
                                                                            if (buffered_32 >= 1) {
                                                                                if (value_2 != 0) {
                                                                                    buffered_31 = read_buffered(record_at + 127, 1, 1, value);
                                                                                } else {
                                                                                    buffered_31 = read_file(record_at + 127, 1, 1, value);
                                                                                }
                                                                                if (buffered_31 >= 1) {
                                                                                    if (value_2 != 0) {
                                                                                        buffered_30 = read_buffered((u32)&stream, 1, 1, value);
                                                                                    } else {
                                                                                        buffered_30 = read_file((u32)&stream, 1, 1, value);
                                                                                    }
                                                                                    if (buffered_30 >= 1) {
                                                                                        u8 value_4 = *(u8 *)&stream;
                                                                                        *(s16 *)(record_at + 128) = value_4;
                                                                                        if (value_4 == 0) {
                                                                                            *(s16 *)(record_at + 128) = 1;
                                                                                        }
                                                                                        *(s16 *)(record_at + 128) = *(s16 *)(record_at + 128) * 500;
                                                                                        if (value_2 != 0) {
                                                                                            buffered_29 = read_buffered(record_at + 130, 1, 1, value);
                                                                                        } else {
                                                                                            buffered_29 = read_file(record_at + 130, 1, 1, value);
                                                                                        }
                                                                                        if (buffered_29 >= 1) {
                                                                                            if (value_2 != 0) {
                                                                                                buffered_28 = read_buffered(record_at + 131, 4, 1, value);
                                                                                            } else {
                                                                                                buffered_28 = read_file(record_at + 131, 4, 1, value);
                                                                                            }
                                                                                            if (buffered_28 >= 1) {
                                                                                                if (value_2 != 0) {
                                                                                                    buffered_27 = read_buffered(record_at + 135, 4, 1, value);
                                                                                                } else {
                                                                                                    buffered_27 = read_file(record_at + 135, 4, 1, value);
                                                                                                }
                                                                                                if (buffered_27 >= 1) {
                                                                                                    if (value_2 != 0) {
                                                                                                        buffered_26 = read_buffered(record_at + 139, 4, 1, value);
                                                                                                    } else {
                                                                                                        buffered_26 = read_file(record_at + 139, 4, 1, value);
                                                                                                    }
                                                                                                    if (buffered_26 >= 1) {
                                                                                                        if (value_2 != 0) {
                                                                                                            buffered_25 = read_buffered(record_at + 143, 4, 1, value);
                                                                                                        } else {
                                                                                                            buffered_25 = read_file(record_at + 143, 4, 1, value);
                                                                                                        }
                                                                                                        if (buffered_25 >= 1) {
                                                                                                            if (value_2 != 0) {
                                                                                                                buffered_24 = read_buffered(record_at + 147, 4, 1, value);
                                                                                                            } else {
                                                                                                                buffered_24 = read_file(record_at + 147, 4, 1, value);
                                                                                                            }
                                                                                                            if (buffered_24 >= 1) {
                                                                                                                if (value_2 != 0) {
                                                                                                                    buffered_23 = read_buffered(record_at + 151, 4, 1, value);
                                                                                                                } else {
                                                                                                                    buffered_23 = read_file(record_at + 151, 4, 1, value);
                                                                                                                }
                                                                                                                if (buffered_23 >= 1) {
                                                                                                                    if (value_2 != 0) {
                                                                                                                        buffered_22 = read_buffered(record_at + 155, 4, 1, value);
                                                                                                                    } else {
                                                                                                                        buffered_22 = read_file(record_at + 155, 4, 1, value);
                                                                                                                    }
                                                                                                                    if (buffered_22 >= 1) {
                                                                                                                        if (value_2 != 0) {
                                                                                                                            buffered_21 = read_buffered(record_at + 159, 4, 1, value);
                                                                                                                        } else {
                                                                                                                            buffered_21 = read_file(record_at + 159, 4, 1, value);
                                                                                                                        }
                                                                                                                        if (buffered_21 >= 1) {
                                                                                                                            if (value_2 != 0) {
                                                                                                                                buffered_20 = read_buffered(record_at + 163, 4, 1, value);
                                                                                                                            } else {
                                                                                                                                buffered_20 = read_file(record_at + 163, 4, 1, value);
                                                                                                                            }
                                                                                                                            if (buffered_20 >= 1) {
                                                                                                                                if (value_2 != 0) {
                                                                                                                                    buffered_19 = read_buffered(record_at + 167, 4, 1, value);
                                                                                                                                } else {
                                                                                                                                    buffered_19 = read_file(record_at + 167, 4, 1, value);
                                                                                                                                }
                                                                                                                                if (buffered_19 >= 1) {
                                                                                                                                    if (value_2 != 0) {
                                                                                                                                        buffered_18 = read_buffered(record_at + 171, 4, 1, value);
                                                                                                                                    } else {
                                                                                                                                        buffered_18 = read_file(record_at + 171, 4, 1, value);
                                                                                                                                    }
                                                                                                                                    if (buffered_18 >= 1) {
                                                                                                                                        if (value_2 != 0) {
                                                                                                                                            buffered_17 = read_buffered(record_at + 175, 4, 1, value);
                                                                                                                                        } else {
                                                                                                                                            buffered_17 = read_file(record_at + 175, 4, 1, value);
                                                                                                                                        }
                                                                                                                                        if (buffered_17 >= 1) {
                                                                                                                                            if (value_2 != 0) {
                                                                                                                                                buffered_16 = read_buffered(record_at + 179, 4, 1, value);
                                                                                                                                            } else {
                                                                                                                                                buffered_16 = read_file(record_at + 179, 4, 1, value);
                                                                                                                                            }
                                                                                                                                            if (buffered_16 >= 1) {
                                                                                                                                                if (value_2 != 0) {
                                                                                                                                                    buffered_15 = read_buffered(record_at + 183, 4, 1, value);
                                                                                                                                                } else {
                                                                                                                                                    buffered_15 = read_file(record_at + 183, 4, 1, value);
                                                                                                                                                }
                                                                                                                                                if (buffered_15 >= 1) {
                                                                                                                                                    if (value_2 != 0) {
                                                                                                                                                        buffered_14 = read_buffered(record_at + 187, 4, 1, value);
                                                                                                                                                    } else {
                                                                                                                                                        buffered_14 = read_file(record_at + 187, 4, 1, value);
                                                                                                                                                    }
                                                                                                                                                    if (buffered_14 >= 1) {
                                                                                                                                                        if (value_2 != 0) {
                                                                                                                                                            buffered_13 = read_buffered(record_at + 191, 4, 1, value);
                                                                                                                                                        } else {
                                                                                                                                                            buffered_13 = read_file(record_at + 191, 4, 1, value);
                                                                                                                                                        }
                                                                                                                                                        if (buffered_13 >= 1) {
                                                                                                                                                            u32 count_2 = 0;
                                                                                                                                                            s32 out = record_at + 195;
                                                                                                                                                            while (count_2 < 3) {
                                                                                                                                                                if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                    buffered_12 = read_buffered(out, 4, 1, value);
                                                                                                                                                                } else {
                                                                                                                                                                    buffered_12 = read_file(out, 4, 1, value);
                                                                                                                                                                }
                                                                                                                                                                if (buffered_12 < 1) {
                                                                                                                                                                    return 0;
                                                                                                                                                                }
                                                                                                                                                                count_2++;
                                                                                                                                                                out += 4;
                                                                                                                                                            }
                                                                                                                                                            if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                buffered_11 = read_buffered(record_at + 207, 4, 1, value);
                                                                                                                                                            } else {
                                                                                                                                                                buffered_11 = read_file(record_at + 207, 4, 1, value);
                                                                                                                                                            }
                                                                                                                                                            if (buffered_11 >= 1) {
                                                                                                                                                                if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                    buffered_10 = read_buffered(record_at + 211, 4, 1, value);
                                                                                                                                                                } else {
                                                                                                                                                                    buffered_10 = read_file(record_at + 211, 4, 1, value);
                                                                                                                                                                }
                                                                                                                                                                if (buffered_10 >= 1) {
                                                                                                                                                                    u32 count_3 = 0;
                                                                                                                                                                    s32 out_2 = record_at + 215;
                                                                                                                                                                    while (count_3 < 50) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_9 = read_buffered(out_2, 4, 1, value);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_9 = read_file(out_2, 4, 1, value);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_9 < 1) {
                                                                                                                                                                            return 0;
                                                                                                                                                                        }
                                                                                                                                                                        count_3++;
                                                                                                                                                                        out_2 += 4;
                                                                                                                                                                    }
                                                                                                                                                                    u32 count_4 = 0;
                                                                                                                                                                    s32 out_3 = record_at + 415;
                                                                                                                                                                    while (count_4 < 5) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_8 = read_buffered(out_3, 4, 1, value);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_8 = read_file(out_3, 4, 1, value);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_8 < 1) {
                                                                                                                                                                            return 0;
                                                                                                                                                                        }
                                                                                                                                                                        count_4++;
                                                                                                                                                                        out_3 += 4;
                                                                                                                                                                    }
                                                                                                                                                                    u32 count_5 = 0;
                                                                                                                                                                    s32 out_4 = record_at + 435;
                                                                                                                                                                    while (count_5 < 7) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_7 = read_buffered(out_4, 4, 1, value);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_7 = read_file(out_4, 4, 1, value);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_7 < 1) {
                                                                                                                                                                            return 0;
                                                                                                                                                                        }
                                                                                                                                                                        count_5++;
                                                                                                                                                                        out_4 += 4;
                                                                                                                                                                    }
                                                                                                                                                                    u32 count_6 = 0;
                                                                                                                                                                    s32 out_5 = record_at + 463;
                                                                                                                                                                    while (count_6 < 3) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_6 = read_buffered(out_5, 4, 1, value);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_6 = read_file(out_5, 4, 1, value);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_6 < 1) {
                                                                                                                                                                            return 0;
                                                                                                                                                                        }
                                                                                                                                                                        count_6++;
                                                                                                                                                                        out_5 += 4;
                                                                                                                                                                    }
                                                                                                                                                                    if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                        buffered_5 = read_buffered(record_at + 475, 4, 1, value);
                                                                                                                                                                    } else {
                                                                                                                                                                        buffered_5 = read_file(record_at + 475, 4, 1, value);
                                                                                                                                                                    }
                                                                                                                                                                    if (buffered_5 >= 1) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_4 = read_buffered(record_at + 479, 1, 1, value);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_4 = read_file(record_at + 479, 1, 1, value);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_4 >= 1) {
                                                                                                                                                                            u32 count_7 = 0;
                                                                                                                                                                            s32 out_6 = record_at + 480;
                                                                                                                                                                            while (count_7 < 20) {
                                                                                                                                                                                if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                                    buffered_3 = read_buffered(out_6, 4, 1, value);
                                                                                                                                                                                } else {
                                                                                                                                                                                    buffered_3 = read_file(out_6, 4, 1, value);
                                                                                                                                                                                }
                                                                                                                                                                                if (buffered_3 < 1) {
                                                                                                                                                                                    return 0;
                                                                                                                                                                                }
                                                                                                                                                                                count_7++;
                                                                                                                                                                                out_6 += 4;
                                                                                                                                                                            }
                                                                                                                                                                            u32 count_8 = 0;
                                                                                                                                                                            s32 out_7 = record_at + 560;
                                                                                                                                                                            while (count_8 < 4) {
                                                                                                                                                                                if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                                    buffered_2 = read_buffered(out_7, 4, 1, value);
                                                                                                                                                                                } else {
                                                                                                                                                                                    buffered_2 = read_file(out_7, 4, 1, value);
                                                                                                                                                                                }
                                                                                                                                                                                if (buffered_2 < 1) {
                                                                                                                                                                                    return 0;
                                                                                                                                                                                }
                                                                                                                                                                                count_8++;
                                                                                                                                                                                out_7 += 4;
                                                                                                                                                                            }
                                                                                                                                                                            if (*(s32 *)((u8 *)&stream + 4) != 0) {
                                                                                                                                                                                buffered = read_buffered(record_at + 576, 4, 1, value);
                                                                                                                                                                            } else {
                                                                                                                                                                                buffered = read_file(record_at + 576, 4, 1, value);
                                                                                                                                                                            }
                                                                                                                                                                            if (buffered >= 1) {
                                                                                                                                                                                index++;
                                                                                                                                                                                if (index >= *(u32 *)((u8 *)&stream + 12)) {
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
