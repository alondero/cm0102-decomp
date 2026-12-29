#include "match.h"

u32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" u32 read_file(s32, s32, s32, s32);  // fn_00945bfe

u32 fn_0054e9a0(s32 stream, u32 is_buffered, u32 records, u32 count)
{
    u32 buffered;
    s32 record;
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
    u32 index = 0;
    if (*(u32 *)((u8 *)&is_buffered + 8) > 0) {
        s32 value = *(s32 *)&is_buffered;
        while (1) {
            if (value != 0) {
                record = *(s32 *)((u8 *)&is_buffered + 4) + index * 68;
                buffered_36 = read_buffered(record, 4, 1, stream);
            } else {
                record = *(s32 *)((u8 *)&is_buffered + 4) + index * 68;
                buffered_36 = read_file(record, 4, 1, stream);
            }
            if (buffered_36 >= 1) {
                if (value != 0) {
                    buffered_35 = read_buffered(record + 4, 2, 1, stream);
                } else {
                    buffered_35 = read_file(record + 4, 2, 1, stream);
                }
                if (buffered_35 >= 1) {
                    if (value != 0) {
                        buffered_34 = read_buffered(record + 6, 2, 1, stream);
                    } else {
                        buffered_34 = read_file(record + 6, 2, 1, stream);
                    }
                    if (buffered_34 >= 1) {
                        if (value != 0) {
                            buffered_33 = read_buffered((u32)&is_buffered, 1, 1, stream);
                        } else {
                            buffered_33 = read_file((u32)&is_buffered, 1, 1, stream);
                        }
                        if (buffered_33 >= 1) {
                            *(s16 *)(record + 8) = *(u8 *)&is_buffered;
                            if (value != 0) {
                                buffered_32 = read_buffered((u32)&is_buffered, 1, 1, stream);
                            } else {
                                buffered_32 = read_file((u32)&is_buffered, 1, 1, stream);
                            }
                            if (buffered_32 >= 1) {
                                *(s16 *)(record + 10) = *(u8 *)&is_buffered;
                                if (value != 0) {
                                    buffered_31 = read_buffered((u32)&is_buffered, 1, 1, stream);
                                } else {
                                    buffered_31 = read_file((u32)&is_buffered, 1, 1, stream);
                                }
                                if (buffered_31 >= 1) {
                                    *(s16 *)(record + 12) = *(u8 *)&is_buffered;
                                    if (value != 0) {
                                        buffered_30 = read_buffered(record + 14, 1, 1, stream);
                                    } else {
                                        buffered_30 = read_file(record + 14, 1, 1, stream);
                                    }
                                    if (buffered_30 >= 1) {
                                        if (value != 0) {
                                            buffered_29 = read_buffered(record + 15, 1, 1, stream);
                                        } else {
                                            buffered_29 = read_file(record + 15, 1, 1, stream);
                                        }
                                        if (buffered_29 >= 1) {
                                            if (value != 0) {
                                                buffered_28 = read_buffered(record + 16, 1, 1, stream);
                                            } else {
                                                buffered_28 = read_file(record + 16, 1, 1, stream);
                                            }
                                            if (buffered_28 >= 1) {
                                                if (value != 0) {
                                                    buffered_27 = read_buffered(record + 17, 1, 1, stream);
                                                } else {
                                                    buffered_27 = read_file(record + 17, 1, 1, stream);
                                                }
                                                if (buffered_27 >= 1) {
                                                    if (value != 0) {
                                                        buffered_26 = read_buffered(record + 18, 1, 1, stream);
                                                    } else {
                                                        buffered_26 = read_file(record + 18, 1, 1, stream);
                                                    }
                                                    if (buffered_26 >= 1) {
                                                        if (value != 0) {
                                                            buffered_25 = read_buffered(record + 19, 1, 1, stream);
                                                        } else {
                                                            buffered_25 = read_file(record + 19, 1, 1, stream);
                                                        }
                                                        if (buffered_25 >= 1) {
                                                            if (value != 0) {
                                                                buffered_24 = read_buffered(record + 20, 1, 1, stream);
                                                            } else {
                                                                buffered_24 = read_file(record + 20, 1, 1, stream);
                                                            }
                                                            if (buffered_24 >= 1) {
                                                                if (value != 0) {
                                                                    buffered_23 = read_buffered(record + 21, 1, 1, stream);
                                                                } else {
                                                                    buffered_23 = read_file(record + 21, 1, 1, stream);
                                                                }
                                                                if (buffered_23 >= 1) {
                                                                    if (value != 0) {
                                                                        buffered_22 = read_buffered(record + 22, 1, 1, stream);
                                                                    } else {
                                                                        buffered_22 = read_file(record + 22, 1, 1, stream);
                                                                    }
                                                                    if (buffered_22 >= 1) {
                                                                        if (value != 0) {
                                                                            buffered_21 = read_buffered(record + 23, 1, 1, stream);
                                                                        } else {
                                                                            buffered_21 = read_file(record + 23, 1, 1, stream);
                                                                        }
                                                                        if (buffered_21 >= 1) {
                                                                            if (value != 0) {
                                                                                buffered_20 = read_buffered(record + 24, 1, 1, stream);
                                                                            } else {
                                                                                buffered_20 = read_file(record + 24, 1, 1, stream);
                                                                            }
                                                                            if (buffered_20 >= 1) {
                                                                                if (value != 0) {
                                                                                    buffered_19 = read_buffered(record + 25, 1, 1, stream);
                                                                                } else {
                                                                                    buffered_19 = read_file(record + 25, 1, 1, stream);
                                                                                }
                                                                                if (buffered_19 >= 1) {
                                                                                    if (value != 0) {
                                                                                        buffered_18 = read_buffered(record + 26, 1, 1, stream);
                                                                                    } else {
                                                                                        buffered_18 = read_file(record + 26, 1, 1, stream);
                                                                                    }
                                                                                    if (buffered_18 >= 1) {
                                                                                        if (value != 0) {
                                                                                            buffered_17 = read_buffered(record + 27, 1, 1, stream);
                                                                                        } else {
                                                                                            buffered_17 = read_file(record + 27, 1, 1, stream);
                                                                                        }
                                                                                        if (buffered_17 >= 1) {
                                                                                            if (value != 0) {
                                                                                                buffered_16 = read_buffered(record + 28, 1, 1, stream);
                                                                                            } else {
                                                                                                buffered_16 = read_file(record + 28, 1, 1, stream);
                                                                                            }
                                                                                            if (buffered_16 >= 1) {
                                                                                                if (value != 0) {
                                                                                                    buffered_15 = read_buffered(record + 29, 1, 1, stream);
                                                                                                } else {
                                                                                                    buffered_15 = read_file(record + 29, 1, 1, stream);
                                                                                                }
                                                                                                if (buffered_15 >= 1) {
                                                                                                    if (value != 0) {
                                                                                                        buffered_14 = read_buffered(record + 30, 1, 1, stream);
                                                                                                    } else {
                                                                                                        buffered_14 = read_file(record + 30, 1, 1, stream);
                                                                                                    }
                                                                                                    if (buffered_14 >= 1) {
                                                                                                        if (value != 0) {
                                                                                                            buffered_13 = read_buffered(record + 31, 1, 1, stream);
                                                                                                        } else {
                                                                                                            buffered_13 = read_file(record + 31, 1, 1, stream);
                                                                                                        }
                                                                                                        if (buffered_13 >= 1) {
                                                                                                            if (value != 0) {
                                                                                                                buffered_12 = read_buffered(record + 32, 1, 1, stream);
                                                                                                            } else {
                                                                                                                buffered_12 = read_file(record + 32, 1, 1, stream);
                                                                                                            }
                                                                                                            if (buffered_12 >= 1) {
                                                                                                                if (value != 0) {
                                                                                                                    buffered_11 = read_buffered(record + 33, 1, 1, stream);
                                                                                                                } else {
                                                                                                                    buffered_11 = read_file(record + 33, 1, 1, stream);
                                                                                                                }
                                                                                                                if (buffered_11 >= 1) {
                                                                                                                    if (value != 0) {
                                                                                                                        buffered_10 = read_buffered(record + 34, 1, 1, stream);
                                                                                                                    } else {
                                                                                                                        buffered_10 = read_file(record + 34, 1, 1, stream);
                                                                                                                    }
                                                                                                                    if (buffered_10 >= 1) {
                                                                                                                        if (value != 0) {
                                                                                                                            buffered_9 = read_buffered(record + 35, 4, 1, stream);
                                                                                                                        } else {
                                                                                                                            buffered_9 = read_file(record + 35, 4, 1, stream);
                                                                                                                        }
                                                                                                                        if (buffered_9 >= 1) {
                                                                                                                            if (value != 0) {
                                                                                                                                buffered_8 = read_buffered(record + 39, 4, 1, stream);
                                                                                                                            } else {
                                                                                                                                buffered_8 = read_file(record + 39, 4, 1, stream);
                                                                                                                            }
                                                                                                                            if (buffered_8 >= 1) {
                                                                                                                                if (value != 0) {
                                                                                                                                    buffered_7 = read_buffered(record + 43, 4, 1, stream);
                                                                                                                                } else {
                                                                                                                                    buffered_7 = read_file(record + 43, 4, 1, stream);
                                                                                                                                }
                                                                                                                                if (buffered_7 >= 1) {
                                                                                                                                    if (value != 0) {
                                                                                                                                        buffered_6 = read_buffered(record + 47, 4, 1, stream);
                                                                                                                                    } else {
                                                                                                                                        buffered_6 = read_file(record + 47, 4, 1, stream);
                                                                                                                                    }
                                                                                                                                    if (buffered_6 >= 1) {
                                                                                                                                        if (value != 0) {
                                                                                                                                            buffered_5 = read_buffered(record + 51, 4, 1, stream);
                                                                                                                                        } else {
                                                                                                                                            buffered_5 = read_file(record + 51, 4, 1, stream);
                                                                                                                                        }
                                                                                                                                        if (buffered_5 >= 1) {
                                                                                                                                            if (value != 0) {
                                                                                                                                                buffered_4 = read_buffered(record + 55, 4, 1, stream);
                                                                                                                                            } else {
                                                                                                                                                buffered_4 = read_file(record + 55, 4, 1, stream);
                                                                                                                                            }
                                                                                                                                            if (buffered_4 >= 1) {
                                                                                                                                                if (value != 0) {
                                                                                                                                                    buffered_3 = read_buffered(record + 59, 4, 1, stream);
                                                                                                                                                } else {
                                                                                                                                                    buffered_3 = read_file(record + 59, 4, 1, stream);
                                                                                                                                                }
                                                                                                                                                if (buffered_3 >= 1) {
                                                                                                                                                    if (value != 0) {
                                                                                                                                                        buffered_2 = read_buffered(record + 63, 4, 1, stream);
                                                                                                                                                    } else {
                                                                                                                                                        buffered_2 = read_file(record + 63, 4, 1, stream);
                                                                                                                                                    }
                                                                                                                                                    if (buffered_2 >= 1) {
                                                                                                                                                        if (value != 0) {
                                                                                                                                                            buffered = read_buffered(record + 67, 1, 1, stream);
                                                                                                                                                        } else {
                                                                                                                                                            buffered = read_file(record + 67, 1, 1, stream);
                                                                                                                                                        }
                                                                                                                                                        if (buffered >= 1) {
                                                                                                                                                            index++;
                                                                                                                                                            if (index >= *(u32 *)((u8 *)&is_buffered + 8)) {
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
        }
        return 1;
        return 0;
    }
    return 1;
}
