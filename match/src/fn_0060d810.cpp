#include "game.h"

void set_nation_index(char *name, s32 index)
{
    if (string_length_checked(name, g_009d9e30) == 0) {
        g_009cf200 = index;
    } else {
        if (string_length_checked(name, g_009d9e28) == 0) {
            g_009cf204 = index;
        } else {
            if (string_length_checked(name, g_009d9e20) == 0) {
                g_009cf208 = index;
            } else {
                if (string_length_checked(name, g_009d9e18) == 0) {
                    g_009cf20c = index;
                } else {
                    if (string_length_checked(name, g_009d9e10) == 0) {
                        g_009cf210 = index;
                    } else {
                        if (string_length_checked(name, g_009d9dfc) == 0) {
                            g_009cf214 = index;
                        } else {
                            if (string_length_checked(name, g_009b1698) == 0) {
                                g_009cf218 = index;
                            } else {
                                if (string_length_checked(name, g_009d9df4) == 0) {
                                    g_009cf21c = index;
                                } else {
                                    if (string_length_checked(name, g_009d9dec) == 0) {
                                        g_009cf220 = index;
                                    } else {
                                        if (string_length_checked(name, g_009b167c) == 0) {
                                            g_009cf224 = index;
                                        } else {
                                            if (string_length_checked(name, g_009b1664) == 0) {
                                                g_009cf228 = index;
                                            } else {
                                                if (string_length_checked(name, g_009d9de0) == 0) {
                                                    g_009cf22c = index;
                                                } else {
                                                    if (string_length_checked(name, g_009d9dd4) == 0 || string_length_checked(name, g_009d9dcc) == 0) {
                                                        g_009cf230 = index;
                                                    } else {
                                                        if (string_length_checked(name, g_009d9dc4) == 0) {
                                                            g_009cf234 = index;
                                                        } else {
                                                            if (string_length_checked(name, g_009d9db8) == 0) {
                                                                g_009cf238 = index;
                                                            } else {
                                                                if (string_length_checked(name, g_009d9dac) == 0) {
                                                                    g_009cf23c = index;
                                                                } else {
                                                                    if (string_length_checked(name, g_009d9da4) == 0) {
                                                                        g_009cf240 = index;
                                                                    } else {
                                                                        if (string_length_checked(name, g_009b164c) == 0) {
                                                                            g_009cf244 = index;
                                                                        } else {
                                                                            if (string_length_checked(name, g_009d9d9c) == 0) {
                                                                                g_009cf248 = index;
                                                                            } else {
                                                                                if (string_length_checked(name, g_009d9d94) == 0) {
                                                                                    g_009cf24c = index;
                                                                                } else {
                                                                                    if (string_length_checked(name, g_009d9d8c) == 0) {
                                                                                        g_009cf250 = index;
                                                                                    } else {
                                                                                        if (string_length_checked(name, g_009d9d84) == 0) {
                                                                                            g_009cf254 = index;
                                                                                        } else {
                                                                                            if (string_length_checked(name, g_009d9d70) == 0) {
                                                                                                g_009cf258 = index;
                                                                                            } else {
                                                                                                if (string_length_checked(name, g_009d9d64) == 0) {
                                                                                                    g_009cf25c = index;
                                                                                                } else {
                                                                                                    if (string_length_checked(name, g_009b1620) == 0) {
                                                                                                        g_009cf260 = index;
                                                                                                    } else {
                                                                                                        if (string_length_checked(name, g_009d9d50) == 0) {
                                                                                                            g_009cf264 = index;
                                                                                                        } else {
                                                                                                            if (string_length_checked(name, g_009d9d44) == 0) {
                                                                                                                g_009cf268 = index;
                                                                                                            } else {
                                                                                                                if (string_length_checked(name, g_009d9d34) == 0 || string_length_checked(name, g_009d9d24) == 0) {
                                                                                                                    g_009cf26c = index;
                                                                                                                } else {
                                                                                                                    if (string_length_checked(name, g_009d9d1c) == 0) {
                                                                                                                        g_009cf274 = index;
                                                                                                                    } else {
                                                                                                                        if (string_length_checked(name, g_009d9cfc) == 0) {
                                                                                                                            g_009cf278 = index;
                                                                                                                        } else {
                                                                                                                            if (string_length_checked(name, g_009d9cf0) == 0) {
                                                                                                                                g_009cf27c = index;
                                                                                                                            } else {
                                                                                                                                if (string_length_checked(name, g_009d9ce8) == 0) {
                                                                                                                                    g_009cf280 = index;
                                                                                                                                } else {
                                                                                                                                    if (string_length_checked(name, g_009d9cd4) == 0) {
                                                                                                                                        g_009cf284 = index;
                                                                                                                                    } else {
                                                                                                                                        if (string_length_checked(name, g_009d9cc4) == 0) {
                                                                                                                                            g_009cf288 = index;
                                                                                                                                        } else {
                                                                                                                                            if (string_length_checked(name, g_009d9ca8) == 0) {
                                                                                                                                                g_009cf28c = index;
                                                                                                                                            } else {
                                                                                                                                                if (string_length_checked(name, g_009d9ca0) == 0) {
                                                                                                                                                    g_009cf290 = index;
                                                                                                                                                } else {
                                                                                                                                                    if (string_length_checked(name, g_009d9c98) == 0) {
                                                                                                                                                        g_009cf294 = index;
                                                                                                                                                    } else {
                                                                                                                                                        if (string_length_checked(name, g_009b1608) == 0 || string_length_checked(name, g_009d9c8c) == 0) {
                                                                                                                                                            g_009cf298 = index;
                                                                                                                                                        } else {
                                                                                                                                                            if (string_length_checked(name, g_009d9c80) == 0) {
                                                                                                                                                                g_009cf29c = index;
                                                                                                                                                            } else {
                                                                                                                                                                if (string_length_checked(name, g_009d9c74) == 0) {
                                                                                                                                                                    g_009cf2a0 = index;
                                                                                                                                                                } else {
                                                                                                                                                                    if (string_length_checked(name, g_009d9c64) == 0) {
                                                                                                                                                                        g_009cf2a4 = index;
                                                                                                                                                                    } else {
                                                                                                                                                                        if (string_length_checked(name, g_009d9c58) == 0) {
                                                                                                                                                                            g_009cf2a8 = index;
                                                                                                                                                                        } else {
                                                                                                                                                                            if (string_length_checked(name, g_009b15f4) == 0) {
                                                                                                                                                                                g_009cf2ac = index;
                                                                                                                                                                            } else {
                                                                                                                                                                                if (string_length_checked(name, g_009d9c50) == 0) {
                                                                                                                                                                                    g_009cf2b0 = index;
                                                                                                                                                                                } else {
                                                                                                                                                                                    if (string_length_checked(name, g_009d9c48) == 0) {
                                                                                                                                                                                        g_009cf2b4 = index;
                                                                                                                                                                                    } else {
                                                                                                                                                                                        if (string_length_checked(name, g_009b15d0) == 0) {
                                                                                                                                                                                            g_009cf2b8 = index;
                                                                                                                                                                                        } else {
                                                                                                                                                                                            if (string_length_checked(name, g_009d9c38) == 0) {
                                                                                                                                                                                                g_009cf2bc = index;
                                                                                                                                                                                            } else {
                                                                                                                                                                                                if (string_length_checked(name, g_009b15b8) == 0) {
                                                                                                                                                                                                    g_009cf2c0 = index;
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    if (string_length_checked(name, g_009d9c2c) == 0) {
                                                                                                                                                                                                        g_009cf2c4 = index;
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        if (string_length_checked(name, g_009d9c20) == 0) {
                                                                                                                                                                                                            g_009cf2c8 = index;
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            if (string_length_checked(name, g_009d9c0c) == 0) {
                                                                                                                                                                                                                g_009cf2cc = index;
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                if (string_length_checked(name, g_009d9bfc) == 0) {
                                                                                                                                                                                                                    g_009cf2d0 = index;
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9bf4) == 0) {
                                                                                                                                                                                                                        g_009cf2d4 = index;
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        if (string_length_checked(name, g_009d9bec) == 0) {
                                                                                                                                                                                                                            g_009cf2d8 = index;
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            if (string_length_checked(name, g_009d9bd8) == 0) {
                                                                                                                                                                                                                                g_009cf2dc = index;
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                if (string_length_checked(name, g_009d9bcc) == 0) {
                                                                                                                                                                                                                                    g_009cf2e0 = index;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9bc4) == 0) {
                                                                                                                                                                                                                                        g_009cf2e4 = index;
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        if (string_length_checked(name, g_009d9bb0) == 0) {
                                                                                                                                                                                                                                            g_009cf2e8 = index;
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            if (string_length_checked(name, g_009d9ba8) == 0) {
                                                                                                                                                                                                                                                g_009cf2ec = index;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                if (string_length_checked(name, g_009d9b9c) == 0) {
                                                                                                                                                                                                                                                    g_009cf2f0 = index;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b8c) == 0) {
                                                                                                                                                                                                                                                        g_009cf2f4 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b84) == 0) {
                                                                                                                                                                                                                                                        g_009cf2f8 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b159c) == 0) {
                                                                                                                                                                                                                                                        g_009cf2fc = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1584) == 0) {
                                                                                                                                                                                                                                                        g_009cf300 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b70) == 0) {
                                                                                                                                                                                                                                                        g_009cf304 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b68) == 0) {
                                                                                                                                                                                                                                                        g_009cf308 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b5c) == 0) {
                                                                                                                                                                                                                                                        g_009cf30c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b54) == 0) {
                                                                                                                                                                                                                                                        g_009cf310 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1568) == 0) {
                                                                                                                                                                                                                                                        g_009cf314 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b4c) == 0) {
                                                                                                                                                                                                                                                        g_009cf318 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1550) == 0) {
                                                                                                                                                                                                                                                        g_009cf31c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b44) == 0) {
                                                                                                                                                                                                                                                        g_009cf320 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b38) == 0) {
                                                                                                                                                                                                                                                        g_009cf324 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b30) == 0) {
                                                                                                                                                                                                                                                        g_009cf328 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b20) == 0) {
                                                                                                                                                                                                                                                        g_009cf32c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b18) == 0) {
                                                                                                                                                                                                                                                        g_009cf330 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b10) == 0) {
                                                                                                                                                                                                                                                        g_009cf334 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1534) == 0) {
                                                                                                                                                                                                                                                        g_009cf338 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b04) == 0) {
                                                                                                                                                                                                                                                        g_009cf33c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9af8) == 0) {
                                                                                                                                                                                                                                                        g_009cf340 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9af0) == 0) {
                                                                                                                                                                                                                                                        g_009cf344 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ae8) == 0) {
                                                                                                                                                                                                                                                        g_009cf348 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ae0) == 0) {
                                                                                                                                                                                                                                                        g_009cf34c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ad4) == 0) {
                                                                                                                                                                                                                                                        g_009cf350 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9acc) == 0) {
                                                                                                                                                                                                                                                        g_009cf354 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ac4) == 0) {
                                                                                                                                                                                                                                                        g_009cf358 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9abc) == 0) {
                                                                                                                                                                                                                                                        g_009cf35c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b150c) == 0) {
                                                                                                                                                                                                                                                        g_009cf360 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ab0) == 0) {
                                                                                                                                                                                                                                                        g_009cf364 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9aa8) == 0) {
                                                                                                                                                                                                                                                        g_009cf368 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b14ec) == 0) {
                                                                                                                                                                                                                                                        g_009cf36c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9aa0) == 0) {
                                                                                                                                                                                                                                                        g_009cf370 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a94) == 0 || string_length_checked(name, g_009d9a88) == 0) {
                                                                                                                                                                                                                                                        g_009cf374 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a7c) == 0) {
                                                                                                                                                                                                                                                        g_009cf378 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a74) == 0) {
                                                                                                                                                                                                                                                        g_009cf37c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a6c) == 0) {
                                                                                                                                                                                                                                                        g_009cf380 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a60) == 0) {
                                                                                                                                                                                                                                                        g_009cf384 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a58) == 0) {
                                                                                                                                                                                                                                                        g_009cf388 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a50) == 0) {
                                                                                                                                                                                                                                                        g_009cf38c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a48) == 0) {
                                                                                                                                                                                                                                                        g_009cf390 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a40) == 0) {
                                                                                                                                                                                                                                                        g_009cf394 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a38) == 0) {
                                                                                                                                                                                                                                                        g_009cf398 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a30) == 0) {
                                                                                                                                                                                                                                                        g_009cf39c = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a20) == 0) {
                                                                                                                                                                                                                                                        g_009cf3a0 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a14) == 0) {
                                                                                                                                                                                                                                                        g_009cf3a4 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a08) == 0) {
                                                                                                                                                                                                                                                        g_009cf3a8 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a00) == 0) {
                                                                                                                                                                                                                                                        g_009cf3ac = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99f4) == 0) {
                                                                                                                                                                                                                                                        g_009cf3b0 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99ec) == 0) {
                                                                                                                                                                                                                                                        g_009cf3b4 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99e0) == 0) {
                                                                                                                                                                                                                                                        g_009cf3b8 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99d4) == 0) {
                                                                                                                                                                                                                                                        g_009cf3bc = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99cc) == 0) {
                                                                                                                                                                                                                                                        g_009cf3c0 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99c4) == 0) {
                                                                                                                                                                                                                                                        g_009cf3c4 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99b8) == 0) {
                                                                                                                                                                                                                                                        g_009cf3c8 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99ac) == 0) {
                                                                                                                                                                                                                                                        g_009cf3cc = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b14bc) == 0) {
                                                                                                                                                                                                                                                        g_009cf3d0 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99a4) == 0) {
                                                                                                                                                                                                                                                        g_009cf3d4 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d999c) == 0) {
                                                                                                                                                                                                                                                        g_009cf3d8 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9990) == 0) {
                                                                                                                                                                                                                                                        g_009cf3dc = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9988) == 0 || string_length_checked(name, g_009d9978) == 0) {
                                                                                                                                                                                                                                                        g_009cf3e0 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1494) == 0) {
                                                                                                                                                                                                                                                        g_009cf3e4 = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9970) == 0) {
                                                                                                                                                                                                                                                        g_009cf3e8 = index;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                }
                                                                                                                                                                                                            }
                                                                                                                                                                                                        }
                                                                                                                                                                                                    }
                                                                                                                                                                                                }
                                                                                                                                                                                            }
                                                                                                                                                                                        }
                                                                                                                                                                                    }
                                                                                                                                                                                }
                                                                                                                                                                            }
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
behind_1_l:;
    ;
    if (string_length_checked(name, g_009d9968) == 0) {
        g_009cf3ec = index;
        return;
    }
    if (string_length_checked(name, g_009d9950) == 0) {
        g_009cf3f0 = index;
        return;
    }
    if (string_length_checked(name, g_009d9944) == 0) {
        g_009cf3f4 = index;
        return;
    }
    if (string_length_checked(name, g_009d9938) == 0) {
        g_009cf3f8 = index;
        return;
    }
    if (string_length_checked(name, g_009d9930) == 0) {
        g_009cf3fc = index;
        return;
    }
    if (string_length_checked(name, g_009d9928) == 0) {
        g_009cf400 = index;
        return;
    }
    if (string_length_checked(name, g_009d991c) == 0) {
        g_009cf404 = index;
        return;
    }
    if (string_length_checked(name, g_009b147c) == 0) {
        g_009cf408 = index;
        return;
    }
    if (string_length_checked(name, g_009d9914) == 0) {
        g_009cf40c = index;
        return;
    }
    if (string_length_checked(name, g_009d9908) == 0) {
        g_009cf410 = index;
        return;
    }
    if (string_length_checked(name, g_009d98fc) == 0) {
        g_009cf414 = index;
        return;
    }
    if (string_length_checked(name, g_009d98f4) == 0) {
        g_009cf418 = index;
        return;
    }
    if (string_length_checked(name, g_009d98e0) == 0) {
        g_009cf41c = index;
        return;
    }
    if (string_length_checked(name, g_009d98d4) == 0) {
        g_009cf420 = index;
        return;
    }
    if (string_length_checked(name, g_009d98c8) == 0) {
        g_009cf424 = index;
        return;
    }
    if (string_length_checked(name, g_009d98c0) == 0) {
        g_009cf428 = index;
        return;
    }
    if (string_length_checked(name, g_009d98b0) == 0) {
        g_009cf42c = index;
        return;
    }
    if (string_length_checked(name, g_009b1450) == 0) {
        g_009cf430 = index;
        return;
    }
    if (string_length_checked(name, g_009b1430) == 0) {
        g_009cf434 = index;
        return;
    }
    if (string_length_checked(name, g_009d98a4) == 0) {
        g_009cf438 = index;
        return;
    }
    if (string_length_checked(name, g_009d989c) == 0) {
        g_009cf43c = index;
        return;
    }
    if (string_length_checked(name, g_009d987c) == 0) {
        g_009cf440 = index;
        return;
    }
    if (string_length_checked(name, g_009d9874) == 0) {
        g_009cf444 = index;
        return;
    }
    if (string_length_checked(name, g_009b13ec) == 0) {
        g_009cf448 = index;
        return;
    }
    if (string_length_checked(name, g_009d986c) == 0) {
        g_009cf44c = index;
        return;
    }
    if (string_length_checked(name, g_009d9860) == 0) {
        g_009cf450 = index;
        return;
    }
    if (string_length_checked(name, g_009d984c) != 0 && string_length_checked(name, g_009d9838) != 0) {
        if (string_length_checked(name, g_009d9828) == 0) {
            g_009cf458 = index;
            return;
        }
        if (string_length_checked(name, g_009b13bc) == 0) {
            g_009cf45c = index;
            return;
        }
        if (string_length_checked(name, g_009d9820) == 0) {
            g_009cf460 = index;
            return;
        }
        if (string_length_checked(name, g_009d9814) == 0) {
            g_009cf464 = index;
            return;
        }
        if (string_length_checked(name, g_009d9804) == 0) {
            g_009cf468 = index;
            return;
        }
        if (string_length_checked(name, g_009d97f8) == 0) {
            g_009cf46c = index;
            return;
        }
        if (string_length_checked(name, g_009d97ec) == 0) {
            g_009cf470 = index;
            return;
        }
        if (string_length_checked(name, g_009d97e0) == 0) {
            g_009cf474 = index;
            return;
        }
        if (string_length_checked(name, g_009d97d0) == 0) {
            g_009cf478 = index;
            return;
        }
        if (string_length_checked(name, g_009d97c8) == 0) {
            g_009cf47c = index;
            return;
        }
        if (string_length_checked(name, g_009b1384) == 0) {
            g_009cf480 = index;
            return;
        }
        if (string_length_checked(name, g_009b14d0) == 0) {
            g_009cf484 = index;
            return;
        }
        if (string_length_checked(name, g_009b136c) == 0) {
            g_009cf488 = index;
            return;
        }
        if (string_length_checked(name, g_009d97bc) == 0) {
            g_009cf48c = index;
            return;
        }
        if (string_length_checked(name, g_009d97a8) == 0) {
            g_009cf490 = index;
            return;
        }
        if (string_length_checked(name, g_009d979c) == 0) {
            g_009cf494 = index;
            return;
        }
        if (string_length_checked(name, g_009d9780) == 0) {
            g_009cf498 = index;
            return;
        }
        if (string_length_checked(name, g_009d9778) == 0) {
            g_009cf49c = index;
            return;
        }
        if (string_length_checked(name, g_009d9770) == 0) {
            g_009cf4a0 = index;
            return;
        }
        if (string_length_checked(name, g_009d9764) == 0) {
            g_009cf4a4 = index;
            return;
        }
        if (string_length_checked(name, g_009b1334) == 0) {
            g_009cf4a8 = index;
            return;
        }
        if (string_length_checked(name, g_009b1304) == 0) {
            g_009cf4ac = index;
            return;
        }
        if (string_length_checked(name, g_009d975c) == 0) {
            g_009cf4b0 = index;
            return;
        }
        if (string_length_checked(name, g_009d9754) == 0) {
            g_009cf4b4 = index;
            return;
        }
        if (string_length_checked(name, g_009d974c) == 0 || string_length_checked(name, g_009d973c) == 0) {
            g_009cf4b8 = index;
            return;
        }
        if (string_length_checked(name, g_009d9730) == 0) {
            g_009cf4bc = index;
            return;
        }
        if (string_length_checked(name, g_009d9724) == 0) {
            g_009cf4c0 = index;
            return;
        }
        if (string_length_checked(name, g_009d9718) == 0) {
            g_009cf4c4 = index;
            return;
        }
        if (string_length_checked(name, g_009d9710) == 0) {
            g_009cf4c8 = index;
            return;
        }
        if (string_length_checked(name, g_009d9708) == 0) {
            g_009cf4cc = index;
            return;
        }
        if (string_length_checked(name, g_009d9700) == 0) {
            g_009cf4d0 = index;
            return;
        }
        if (string_length_checked(name, g_009d96ec) == 0) {
            g_009cf4d4 = index;
            return;
        }
        if (string_length_checked(name, g_009d96e4) == 0) {
            g_009cf4d8 = index;
            return;
        }
        if (string_length_checked(name, g_009b12ec) == 0) {
            g_009cf4dc = index;
            return;
        }
        if (string_length_checked(name, g_009d96d4) == 0) {
            g_009cf4e0 = index;
            return;
        }
        if (string_length_checked(name, g_009d96bc) == 0) {
            g_009cf4e4 = index;
            return;
        }
        if (string_length_checked(name, g_009d96ac) == 0) {
            g_009cf4e8 = index;
            return;
        }
        if (string_length_checked(name, g_009d96a4) == 0) {
            g_009cf4ec = index;
            return;
        }
        if (string_length_checked(name, g_009d969c) == 0) {
            g_009cf4f0 = index;
            return;
        }
        if (string_length_checked(name, g_009d9694) == 0) {
            g_009cf4f4 = index;
            return;
        }
        if (string_length_checked(name, g_009d9684) == 0) {
            g_009cf4f8 = index;
            return;
        }
        if (string_length_checked(name, g_009d9678) == 0) {
            g_009cf4fc = index;
            return;
        }
        if (string_length_checked(name, g_009d9670) == 0) {
            g_009cf500 = index;
            return;
        }
        if (string_length_checked(name, g_009d9664) == 0) {
            g_009cf504 = index;
            return;
        }
        if (string_length_checked(name, g_009d965c) == 0) {
            g_009cf508 = index;
            return;
        }
        if (string_length_checked(name, g_009d964c) == 0) {
            g_009cf50c = index;
            return;
        }
        if (string_length_checked(name, g_009b12c0) == 0) {
            g_009cf510 = index;
            return;
        }
        if (string_length_checked(name, g_009d963c) == 0 || string_length_checked(name, g_009d9634) == 0) {
            g_009cf514 = index;
            return;
        }
        if (string_length_checked(name, g_009d962c) == 0) {
            g_009cf518 = index;
            return;
        }
        if (string_length_checked(name, g_009b12a4) == 0) {
            g_009cf51c = index;
            return;
        }
        if (string_length_checked(name, g_009d9624) == 0) {
            g_009cf520 = index;
            return;
        }
        if (string_length_checked(name, g_009d961c) == 0) {
            g_009cf524 = index;
            return;
        }
        if (string_length_checked(name, g_009d9610) == 0) {
            g_009cf528 = index;
            return;
        }
        if (string_length_checked(name, g_009d9600) == 0) {
            g_009cf52c = index;
            return;
        }
        if (string_length_checked(name, g_009d95f0) == 0) {
            g_009cf530 = index;
            return;
        }
        if (string_length_checked(name, g_009d95d8) == 0) {
            g_009cf534 = index;
            return;
        }
        if (string_length_checked(name, g_009d95bc) == 0) {
            g_009cf538 = index;
            return;
        }
        if (string_length_checked(name, g_009d95a8) == 0) {
            g_009cf53c = index;
            return;
        }
        if (string_length_checked(name, g_009d959c) == 0) {
            g_009cf540 = index;
            return;
        }
        if (string_length_checked(name, g_009d9590) == 0) {
            g_009cf544 = index;
            return;
        }
    } else {
        g_009cf454 = index;
    }
}
