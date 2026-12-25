#include "match.h"

u32 fn_00932c30(s32, s32, s32, s32);
extern "C" u32 fn_00945bfe(s32, s32, s32, s32);

u32 fn_0054e9a0(s32 a1, u32 a2, u32 a3, u32 a4)
{
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u32 v15;
    u32 v16;
    u32 v17;
    u32 v18;
    u32 v19;
    u32 v20;
    u32 v21;
    u32 v22;
    u32 v23;
    u32 v24;
    u32 v25;
    u32 v26;
    u32 v27;
    u32 v28;
    u32 v29;
    u32 v30;
    u32 v31;
    u32 v32;
    u32 v33;
    u32 v34;
    u32 v35;
    u32 v36;
    u32 v37;
    u32 v38;
    u32 v39;
    v1 = 0;
    if (*(u32 *)((u8 *)&a2 + 8) > 0) {
        v4 = *(s32 *)&a2;
        while (1) {
            if (v4 != 0) {
                v3 = *(s32 *)((u8 *)&a2 + 4) + v1 * 68;
                v39 = fn_00932c30(v3, 4, 1, a1);
            } else {
                v3 = *(s32 *)((u8 *)&a2 + 4) + v1 * 68;
                v39 = fn_00945bfe(v3, 4, 1, a1);
            }
            if (v39 >= 1) {
                if (v4 != 0) {
                    v38 = fn_00932c30(v3 + 4, 2, 1, a1);
                } else {
                    v38 = fn_00945bfe(v3 + 4, 2, 1, a1);
                }
                if (v38 >= 1) {
                    if (v4 != 0) {
                        v37 = fn_00932c30(v3 + 6, 2, 1, a1);
                    } else {
                        v37 = fn_00945bfe(v3 + 6, 2, 1, a1);
                    }
                    if (v37 >= 1) {
                        if (v4 != 0) {
                            v36 = fn_00932c30((u32)&a2, 1, 1, a1);
                        } else {
                            v36 = fn_00945bfe((u32)&a2, 1, 1, a1);
                        }
                        if (v36 >= 1) {
                            *(s16 *)(v3 + 8) = *(u8 *)&a2;
                            if (v4 != 0) {
                                v35 = fn_00932c30((u32)&a2, 1, 1, a1);
                            } else {
                                v35 = fn_00945bfe((u32)&a2, 1, 1, a1);
                            }
                            if (v35 >= 1) {
                                *(s16 *)(v3 + 10) = *(u8 *)&a2;
                                if (v4 != 0) {
                                    v34 = fn_00932c30((u32)&a2, 1, 1, a1);
                                } else {
                                    v34 = fn_00945bfe((u32)&a2, 1, 1, a1);
                                }
                                if (v34 >= 1) {
                                    *(s16 *)(v3 + 12) = *(u8 *)&a2;
                                    if (v4 != 0) {
                                        v33 = fn_00932c30(v3 + 14, 1, 1, a1);
                                    } else {
                                        v33 = fn_00945bfe(v3 + 14, 1, 1, a1);
                                    }
                                    if (v33 >= 1) {
                                        if (v4 != 0) {
                                            v32 = fn_00932c30(v3 + 15, 1, 1, a1);
                                        } else {
                                            v32 = fn_00945bfe(v3 + 15, 1, 1, a1);
                                        }
                                        if (v32 >= 1) {
                                            if (v4 != 0) {
                                                v31 = fn_00932c30(v3 + 16, 1, 1, a1);
                                            } else {
                                                v31 = fn_00945bfe(v3 + 16, 1, 1, a1);
                                            }
                                            if (v31 >= 1) {
                                                if (v4 != 0) {
                                                    v30 = fn_00932c30(v3 + 17, 1, 1, a1);
                                                } else {
                                                    v30 = fn_00945bfe(v3 + 17, 1, 1, a1);
                                                }
                                                if (v30 >= 1) {
                                                    if (v4 != 0) {
                                                        v29 = fn_00932c30(v3 + 18, 1, 1, a1);
                                                    } else {
                                                        v29 = fn_00945bfe(v3 + 18, 1, 1, a1);
                                                    }
                                                    if (v29 >= 1) {
                                                        if (v4 != 0) {
                                                            v28 = fn_00932c30(v3 + 19, 1, 1, a1);
                                                        } else {
                                                            v28 = fn_00945bfe(v3 + 19, 1, 1, a1);
                                                        }
                                                        if (v28 >= 1) {
                                                            if (v4 != 0) {
                                                                v27 = fn_00932c30(v3 + 20, 1, 1, a1);
                                                            } else {
                                                                v27 = fn_00945bfe(v3 + 20, 1, 1, a1);
                                                            }
                                                            if (v27 >= 1) {
                                                                if (v4 != 0) {
                                                                    v26 = fn_00932c30(v3 + 21, 1, 1, a1);
                                                                } else {
                                                                    v26 = fn_00945bfe(v3 + 21, 1, 1, a1);
                                                                }
                                                                if (v26 >= 1) {
                                                                    if (v4 != 0) {
                                                                        v25 = fn_00932c30(v3 + 22, 1, 1, a1);
                                                                    } else {
                                                                        v25 = fn_00945bfe(v3 + 22, 1, 1, a1);
                                                                    }
                                                                    if (v25 >= 1) {
                                                                        if (v4 != 0) {
                                                                            v24 = fn_00932c30(v3 + 23, 1, 1, a1);
                                                                        } else {
                                                                            v24 = fn_00945bfe(v3 + 23, 1, 1, a1);
                                                                        }
                                                                        if (v24 >= 1) {
                                                                            if (v4 != 0) {
                                                                                v23 = fn_00932c30(v3 + 24, 1, 1, a1);
                                                                            } else {
                                                                                v23 = fn_00945bfe(v3 + 24, 1, 1, a1);
                                                                            }
                                                                            if (v23 >= 1) {
                                                                                if (v4 != 0) {
                                                                                    v22 = fn_00932c30(v3 + 25, 1, 1, a1);
                                                                                } else {
                                                                                    v22 = fn_00945bfe(v3 + 25, 1, 1, a1);
                                                                                }
                                                                                if (v22 >= 1) {
                                                                                    if (v4 != 0) {
                                                                                        v21 = fn_00932c30(v3 + 26, 1, 1, a1);
                                                                                    } else {
                                                                                        v21 = fn_00945bfe(v3 + 26, 1, 1, a1);
                                                                                    }
                                                                                    if (v21 >= 1) {
                                                                                        if (v4 != 0) {
                                                                                            v20 = fn_00932c30(v3 + 27, 1, 1, a1);
                                                                                        } else {
                                                                                            v20 = fn_00945bfe(v3 + 27, 1, 1, a1);
                                                                                        }
                                                                                        if (v20 >= 1) {
                                                                                            if (v4 != 0) {
                                                                                                v19 = fn_00932c30(v3 + 28, 1, 1, a1);
                                                                                            } else {
                                                                                                v19 = fn_00945bfe(v3 + 28, 1, 1, a1);
                                                                                            }
                                                                                            if (v19 >= 1) {
                                                                                                if (v4 != 0) {
                                                                                                    v18 = fn_00932c30(v3 + 29, 1, 1, a1);
                                                                                                } else {
                                                                                                    v18 = fn_00945bfe(v3 + 29, 1, 1, a1);
                                                                                                }
                                                                                                if (v18 >= 1) {
                                                                                                    if (v4 != 0) {
                                                                                                        v17 = fn_00932c30(v3 + 30, 1, 1, a1);
                                                                                                    } else {
                                                                                                        v17 = fn_00945bfe(v3 + 30, 1, 1, a1);
                                                                                                    }
                                                                                                    if (v17 >= 1) {
                                                                                                        if (v4 != 0) {
                                                                                                            v16 = fn_00932c30(v3 + 31, 1, 1, a1);
                                                                                                        } else {
                                                                                                            v16 = fn_00945bfe(v3 + 31, 1, 1, a1);
                                                                                                        }
                                                                                                        if (v16 >= 1) {
                                                                                                            if (v4 != 0) {
                                                                                                                v15 = fn_00932c30(v3 + 32, 1, 1, a1);
                                                                                                            } else {
                                                                                                                v15 = fn_00945bfe(v3 + 32, 1, 1, a1);
                                                                                                            }
                                                                                                            if (v15 >= 1) {
                                                                                                                if (v4 != 0) {
                                                                                                                    v14 = fn_00932c30(v3 + 33, 1, 1, a1);
                                                                                                                } else {
                                                                                                                    v14 = fn_00945bfe(v3 + 33, 1, 1, a1);
                                                                                                                }
                                                                                                                if (v14 >= 1) {
                                                                                                                    if (v4 != 0) {
                                                                                                                        v13 = fn_00932c30(v3 + 34, 1, 1, a1);
                                                                                                                    } else {
                                                                                                                        v13 = fn_00945bfe(v3 + 34, 1, 1, a1);
                                                                                                                    }
                                                                                                                    if (v13 >= 1) {
                                                                                                                        if (v4 != 0) {
                                                                                                                            v12 = fn_00932c30(v3 + 35, 4, 1, a1);
                                                                                                                        } else {
                                                                                                                            v12 = fn_00945bfe(v3 + 35, 4, 1, a1);
                                                                                                                        }
                                                                                                                        if (v12 >= 1) {
                                                                                                                            if (v4 != 0) {
                                                                                                                                v11 = fn_00932c30(v3 + 39, 4, 1, a1);
                                                                                                                            } else {
                                                                                                                                v11 = fn_00945bfe(v3 + 39, 4, 1, a1);
                                                                                                                            }
                                                                                                                            if (v11 >= 1) {
                                                                                                                                if (v4 != 0) {
                                                                                                                                    v10 = fn_00932c30(v3 + 43, 4, 1, a1);
                                                                                                                                } else {
                                                                                                                                    v10 = fn_00945bfe(v3 + 43, 4, 1, a1);
                                                                                                                                }
                                                                                                                                if (v10 >= 1) {
                                                                                                                                    if (v4 != 0) {
                                                                                                                                        v9 = fn_00932c30(v3 + 47, 4, 1, a1);
                                                                                                                                    } else {
                                                                                                                                        v9 = fn_00945bfe(v3 + 47, 4, 1, a1);
                                                                                                                                    }
                                                                                                                                    if (v9 >= 1) {
                                                                                                                                        if (v4 != 0) {
                                                                                                                                            v8 = fn_00932c30(v3 + 51, 4, 1, a1);
                                                                                                                                        } else {
                                                                                                                                            v8 = fn_00945bfe(v3 + 51, 4, 1, a1);
                                                                                                                                        }
                                                                                                                                        if (v8 >= 1) {
                                                                                                                                            if (v4 != 0) {
                                                                                                                                                v7 = fn_00932c30(v3 + 55, 4, 1, a1);
                                                                                                                                            } else {
                                                                                                                                                v7 = fn_00945bfe(v3 + 55, 4, 1, a1);
                                                                                                                                            }
                                                                                                                                            if (v7 >= 1) {
                                                                                                                                                if (v4 != 0) {
                                                                                                                                                    v6 = fn_00932c30(v3 + 59, 4, 1, a1);
                                                                                                                                                } else {
                                                                                                                                                    v6 = fn_00945bfe(v3 + 59, 4, 1, a1);
                                                                                                                                                }
                                                                                                                                                if (v6 >= 1) {
                                                                                                                                                    if (v4 != 0) {
                                                                                                                                                        v5 = fn_00932c30(v3 + 63, 4, 1, a1);
                                                                                                                                                    } else {
                                                                                                                                                        v5 = fn_00945bfe(v3 + 63, 4, 1, a1);
                                                                                                                                                    }
                                                                                                                                                    if (v5 >= 1) {
                                                                                                                                                        if (v4 != 0) {
                                                                                                                                                            v2 = fn_00932c30(v3 + 67, 1, 1, a1);
                                                                                                                                                        } else {
                                                                                                                                                            v2 = fn_00945bfe(v3 + 67, 1, 1, a1);
                                                                                                                                                        }
                                                                                                                                                        if (v2 >= 1) {
                                                                                                                                                            v1 = v1 + 1;
                                                                                                                                                            if (v1 >= *(u32 *)((u8 *)&a2 + 8)) {
                                                                                                                                                                break;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            goto L148_l;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        goto L148_l;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    goto L148_l;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                goto L148_l;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            goto L148_l;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        goto L148_l;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    goto L148_l;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                goto L148_l;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            goto L148_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        goto L148_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    goto L148_l;
                                                                                                                }
                                                                                                            } else {
                                                                                                                goto L148_l;
                                                                                                            }
                                                                                                        } else {
                                                                                                            goto L148_l;
                                                                                                        }
                                                                                                    } else {
                                                                                                        goto L148_l;
                                                                                                    }
                                                                                                } else {
                                                                                                    goto L148_l;
                                                                                                }
                                                                                            } else {
                                                                                                goto L148_l;
                                                                                            }
                                                                                        } else {
                                                                                            goto L148_l;
                                                                                        }
                                                                                    } else {
                                                                                        goto L148_l;
                                                                                    }
                                                                                } else {
                                                                                    goto L148_l;
                                                                                }
                                                                            } else {
                                                                                goto L148_l;
                                                                            }
                                                                        } else {
                                                                            goto L148_l;
                                                                        }
                                                                    } else {
                                                                        goto L148_l;
                                                                    }
                                                                } else {
                                                                    goto L148_l;
                                                                }
                                                            } else {
                                                                goto L148_l;
                                                            }
                                                        } else {
                                                            goto L148_l;
                                                        }
                                                    } else {
                                                        goto L148_l;
                                                    }
                                                } else {
                                                    goto L148_l;
                                                }
                                            } else {
                                                goto L148_l;
                                            }
                                        } else {
                                            goto L148_l;
                                        }
                                    } else {
                                        goto L148_l;
                                    }
                                } else {
                                    goto L148_l;
                                }
                            } else {
                                goto L148_l;
                            }
                        } else {
                            goto L148_l;
                        }
                    } else {
                        goto L148_l;
                    }
                } else {
                    goto L148_l;
                }
            } else {
                goto L148_l;
            }
        }
        goto L147_l;
    L148_l:;
        ;
        return 0;
    }
L147_l:;
    ;
    return 1;
}
