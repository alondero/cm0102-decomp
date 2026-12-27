#include "match.h"

extern "C" double pow(double, double);
struct T {
    s64 fn_005b5270(s32);
    s16 fn_006c38c0(s32);
    s16 fn_006c38f0(s32);
    void fn_006ec010();
    u32 fn_006eecb0(s8);
    s32 fn_006f44a0();
};

#pragma optimize("p", on)
u32 T::fn_006eecb0(s8 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    double v3;
    double v4;
    u32 v5;
    double v6;
    s16 v7;
    s32 v8;
    double v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    double v15;
    s16 v16;
    s32 v17;
    double v18;
    s32 v19;
    double v20;
    s32 v21;
    double v22;
    double v23;
    s32 v24;
    double v25;
    double v26;
    s16 v27;
    s32 v28;
    s32 v29;
    double v30;
    s16 v31;
    double v32;
    s32 v33;
    double v34;
    s32 v35;
    s32 v36;
    double v37;
    s16 v38;
    double v39;
    s16 v40;
    double v41;
    double v42;
    double v43;
    double v44;
    double v45;
    double v46;
    double v47;
    double v48;
    double v49;
    double v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s16 v54;
    s32 v55;
    s16 v56;
    s32 v57;
    s16 v58;
    s32 v59;
    s16 v60;
    s32 v61;
    s8 v62;
    s32 v63;
    s8 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s16 v68;
    s32 v69;
    s16 v70;
    s32 v71;
    s16 v72;
    s32 v73;
    s8 v74;
    s32 v75;
    s8 v76;
    s32 v77;
    s16 v78;
    s32 v79;
    s16 v80;
    s32 v81;
    s16 v82;
    s32 v83;
    s8 v84;
    s32 v85;
    s8 v86;
    s32 v87;
    s8 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s8 v93;
    s32 v94;
    s8 v95;
    s32 v96;
    s8 v97;
    s32 v98;
    s8 v99;
    s32 v100;
    s16 v101;
    s16 v102;
    s32 v103;
    s32 v104;
    s16 v105;
    s32 v106;
    s16 v107;
    s32 v108;
    s16 v109;
    s32 v110;
    s16 v111;
    s32 v112;
    s16 v113;
    s16 v114;
    s8 v115;
    s32 v116;
    s32 v117;
    s16 v118;
    s32 v119;
    s8 v120;
    s32 v121;
    s16 v122;
    double v123;
    double v124;
    s32 v125;
    s32 v126;
    s32 v127;
    s32 v128;
    s8 v129;
    s32 v130;
    s8 v131;
    s32 v132;
    s16 v133;
    s8 v134;
    s32 v135;
    s8 v136;
    s32 v137;
    s8 v138;
    s32 v139;
    s8 v140;
    s32 v141;
    s8 v142;
    s32 v143;
    s16 v144;
    s32 v145;
    s8 v146;
    s32 v147;
    s8 v148;
    s32 v149;
    s8 v150;
    s32 v151;
    s8 v152;
    s32 v153;
    s8 v154;
    s32 v155;
    s16 v156;
    s32 v157;
    s8 v158;
    s32 v159;
    s16 v160;
    s8 v161;
    s32 v162;
    s8 v163;
    s32 v164;
    s8 v165;
    s32 v166;
    s8 v167;
    s32 v168;
    ((T *)self)->fn_006ec010();
    v14 = *(s8 *)(*(s32 *)(self + 109) + 15);
    if (v14 > 15) {
        v13 = 20;
    } else {
        v13 = (s8)(s32)((double)v14 * 0.75 + 5.0);
    }
    *(s16 *)(self + 55) = 0;
    v168 = *(s32 *)(self + 414);
    if (v168 != 0) {
        v167 = ((T *)v168)->fn_006c38c0(self);
    } else {
        v167 = 0;
    }
    if ((s8)(v167 & 1) != 0) {
        v122 = (s8)v13 * 2 - 40;
    } else {
        v166 = *(s32 *)(self + 414);
        if (v166 != 0) {
            v165 = ((T *)v166)->fn_006c38c0(self);
        } else {
            v165 = 0;
        }
        if ((s8)(v165 & 2) != 0) {
            v123 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 16) + 20);
        } else {
            v164 = *(s32 *)(self + 414);
            if (v164 != 0) {
                v163 = ((T *)v164)->fn_006c38c0(self);
            } else {
                v163 = 0;
            }
            if ((s8)(v163 & 4) != 0) {
                v123 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 17) + 20);
            } else {
                v162 = *(s32 *)(self + 414);
                if (v162 != 0) {
                    v161 = ((T *)v162)->fn_006c38c0(self);
                } else {
                    v161 = 0;
                }
                v137 = *(s32 *)(self + 414);
                if ((s8)(v161 & 8) != 0) {
                    if (v137 != 0) {
                        v160 = ((T *)v137)->fn_006c38c0(self);
                    } else {
                        v160 = 0;
                    }
                    if ((s16)(v160 & 2048) == 0) {
                        v159 = *(s32 *)(self + 414);
                        if (v159 != 0) {
                            v158 = ((T *)v159)->fn_006c38c0(self);
                        } else {
                            v158 = 0;
                        }
                        if ((s8)(v158 & 128) == 0) {
                            v123 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 18) + 20);
                            goto L103_l;
                        }
                    }
                    v157 = *(s32 *)(self + 414);
                    if (v157 != 0) {
                        v156 = ((T *)v157)->fn_006c38f0(self);
                    } else {
                        v156 = 0;
                    }
                    if ((s16)(v156 & 2048) == 0) {
                        v155 = *(s32 *)(self + 414);
                        if (v155 != 0) {
                            v154 = ((T *)v155)->fn_006c38f0(self);
                        } else {
                            v154 = 0;
                        }
                        if ((s8)(v154 & 128) == 0) {
                            goto L55_l;
                        }
                    }
                    v153 = *(s32 *)(self + 414);
                    if (v153 != 0) {
                        v152 = ((T *)v153)->fn_006c38f0(self);
                    } else {
                        v152 = 0;
                    }
                    if ((s8)(v152 & 8) == 0) {
                        v151 = *(s32 *)(self + 414);
                        if (v151 != 0) {
                            v150 = ((T *)v151)->fn_006c38f0(self);
                        } else {
                            v150 = 0;
                        }
                        if ((s8)(v150 & 16) == 0) {
                            v149 = *(s32 *)(self + 414);
                            if (v149 != 0) {
                                v148 = ((T *)v149)->fn_006c38f0(self);
                            } else {
                                v148 = 0;
                            }
                            if ((s8)(v148 & 32) == 0) {
                                v147 = *(s32 *)(self + 414);
                                if (v147 != 0) {
                                    v146 = ((T *)v147)->fn_006c38f0(self);
                                } else {
                                    v146 = 0;
                                }
                                if ((s8)(v146 & 64) == 0) {
                                    goto L55_l;
                                }
                            }
                        }
                    }
                    v123 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 22) + 20);
                    goto L103_l;
                L55_l:;
                    ;
                    v145 = *(s32 *)(self + 414);
                    if (v145 != 0) {
                        v144 = ((T *)v145)->fn_006c38f0(self);
                    } else {
                        v144 = 0;
                    }
                    if ((s16)(v144 & 2048) == 0) {
                        v143 = *(s32 *)(self + 414);
                        if (v143 != 0) {
                            v142 = ((T *)v143)->fn_006c38f0(self);
                        } else {
                            v142 = 0;
                        }
                        if ((s8)(v142 & 128) == 0) {
                            goto L71_l;
                        }
                    }
                    v141 = *(s32 *)(self + 414);
                    if (v141 != 0) {
                        v140 = ((T *)v141)->fn_006c38f0(self);
                    } else {
                        v140 = 0;
                    }
                    if ((s8)(v140 & 4) == 0) {
                        v139 = *(s32 *)(self + 414);
                        if (v139 != 0) {
                            v138 = ((T *)v139)->fn_006c38f0(self);
                        } else {
                            v138 = 0;
                        }
                        if ((s8)(v138 & 2) == 0) {
                            goto L71_l;
                        }
                    }
                    v123 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 17) + 20);
                    goto L103_l;
                L71_l:;
                    ;
                    v123 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 18) + 20);
                } else {
                    if (v137 != 0) {
                        v136 = ((T *)v137)->fn_006c38c0(self);
                    } else {
                        v136 = 0;
                    }
                    if ((s8)(v136 & 16) != 0) {
                        v128 = *(s32 *)(self + 109);
                        v126 = *(s8 *)(v128 + 19);
                        v127 = *(s8 *)(v128 + 20) - 5;
                        if (v127 > v126) {
                            v126 = v127;
                        }
                        v123 = (double)(-v126 + 20);
                    } else {
                        v135 = *(s32 *)(self + 414);
                        if (v135 != 0) {
                            v134 = ((T *)v135)->fn_006c38c0(self);
                        } else {
                            v134 = 0;
                        }
                        v130 = *(s32 *)(self + 414);
                        if ((s8)(v134 & 32) != 0) {
                            if (v130 != 0) {
                                v133 = ((T *)v130)->fn_006c38c0(self);
                            } else {
                                v133 = 0;
                            }
                            if ((s16)(v133 & 2048) == 0) {
                                v132 = *(s32 *)(self + 414);
                                if (v132 != 0) {
                                    v131 = ((T *)v132)->fn_006c38c0(self);
                                } else {
                                    v131 = 0;
                                }
                                if ((s8)(v131 & 128) == 0) {
                                    v125 = self + 109;
                                    if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x200000) != 0) {
                                        v124 = (double)(*(s8 *)(*(s32 *)v125 + 26) * *(s8 *)(*(s32 *)v125 + 20));
                                    } else {
                                        v124 = (double)(*(s8 *)(*(s32 *)v125 + 21) * *(s8 *)(*(s32 *)v125 + 20));
                                    }
                                    v123 = (20.0 - v124 * 0.05) + 0.5;
                                    goto L103_l;
                                }
                            }
                            v123 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 20) + 20);
                        } else {
                            if (v130 != 0) {
                                v129 = ((T *)v130)->fn_006c38c0(self);
                            } else {
                                v129 = 0;
                            }
                            if ((s8)(v129 & 64) != 0) {
                                v123 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 21) + 20);
                            } else {
                                goto L105_l;
                            }
                        }
                    }
                }
            }
        }
    L103_l:;
        ;
        v122 = (s32)(v123 * -1.5);
    }
    *(s16 *)(self + 55) += v122;
L105_l:;
    ;
    v121 = *(s32 *)(self + 414);
    if (v121 != 0) {
        v120 = ((T *)v121)->fn_006c38c0(self);
    } else {
        v120 = 0;
    }
    if ((s8)(v120 & 128) != 0) {
        *(s16 *)(self + 55) += *(s8 *)(*(s32 *)(self + 109) + 24) - 20;
    } else {
        v119 = *(s32 *)(self + 414);
        if (v119 != 0) {
            v118 = ((T *)v119)->fn_006c38c0(self);
        } else {
            v118 = 0;
        }
        if ((s16)(v118 & 256) != 0) {
            v117 = *(s8 *)(*(s32 *)(self + 109) + 24);
        } else {
            v112 = *(s32 *)(self + 414);
            if (v112 != 0) {
                v111 = ((T *)v112)->fn_006c38c0(self);
            } else {
                v111 = 0;
            }
            if ((s16)(v111 & 512) != 0) {
                *(s16 *)(self + 55) += *(s8 *)(*(s32 *)(self + 109) + 25) - 20;
                goto L133_l;
            }
            v110 = *(s32 *)(self + 414);
            if (v110 != 0) {
                v109 = ((T *)v110)->fn_006c38c0(self);
            } else {
                v109 = 0;
            }
            if ((s16)(v109 & 1024) != 0) {
                v117 = *(s8 *)(*(s32 *)(self + 109) + 23);
            } else {
                v108 = *(s32 *)(self + 414);
                if (v108 != 0) {
                    v107 = ((T *)v108)->fn_006c38c0(self);
                } else {
                    v107 = 0;
                }
                if ((s16)(v107 & 2048) != 0) {
                    *(s16 *)(self + 55) += *(s8 *)(*(s32 *)(self + 109) + 23) - 20;
                    goto L133_l;
                }
                goto L133_l;
            }
        }
        v115 = *(s8 *)(*(s32 *)(self + 109) + 25);
        v114 = v115;
        v116 = v117 / 2;
        v113 = v116;
        if (v115 > v116) {
            v113 = v114;
        }
        *(s16 *)(self + 55) += v113 - 20;
    }
L133_l:;
    ;
    v106 = *(s32 *)(self + 414);
    if (v106 != 0) {
        v105 = ((T *)v106)->fn_006c38c0(self);
    } else {
        v105 = 0;
    }
    if ((s16)(v105 & 0x1000) != 0) {
        *(s16 *)(self + 55) += *(s8 *)(*(s32 *)(self + 109) + 26) - 20;
    }
    v104 = *(s32 *)(self + 414);
    if (v104 != 0) {
        v102 = ((T *)v104)->fn_006c38f0(self);
    } else {
        v102 = 0;
    }
    v103 = *(s32 *)(self + 414);
    if (v103 != 0) {
        v101 = ((T *)v103)->fn_006c38c0(self);
    } else {
        v101 = 0;
    }
    if (v102 != v101) {
        v100 = *(s32 *)(self + 414);
        if (v100 != 0) {
            v99 = ((T *)v100)->fn_006c38f0(self);
        } else {
            v99 = 0;
        }
        if ((s8)(v99 & 2) != 0) {
            *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 16) + 20) * -0.75);
        } else {
            v98 = *(s32 *)(self + 414);
            if (v98 != 0) {
                v97 = ((T *)v98)->fn_006c38f0(self);
            } else {
                v97 = 0;
            }
            if ((s8)(v97 & 4) != 0) {
                *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 17) + 20) * -0.75);
            } else {
                v96 = *(s32 *)(self + 414);
                if (v96 != 0) {
                    v95 = ((T *)v96)->fn_006c38f0(self);
                } else {
                    v95 = 0;
                }
                if ((s8)(v95 & 8) != 0) {
                    *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 18) + 20) * -0.75);
                } else {
                    v94 = *(s32 *)(self + 414);
                    if (v94 != 0) {
                        v93 = ((T *)v94)->fn_006c38f0(self);
                    } else {
                        v93 = 0;
                    }
                    if ((s8)(v93 & 16) != 0) {
                        v92 = *(s32 *)(self + 109);
                        v90 = *(s8 *)(v92 + 19);
                        v91 = *(s8 *)(v92 + 20) - 5;
                        if (v91 > v90) {
                            v90 = v91;
                        }
                        *(s16 *)(self + 55) += (s32)((double)(-v90 + 20) * -0.75);
                    } else {
                        v89 = *(s32 *)(self + 414);
                        if (v89 != 0) {
                            v88 = ((T *)v89)->fn_006c38f0(self);
                        } else {
                            v88 = 0;
                        }
                        if ((s8)(v88 & 32) != 0) {
                            *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 20) + 20) * -0.75);
                            if (a1 != 0) {
                                v87 = *(s32 *)(self + 414);
                                if (v87 != 0) {
                                    v86 = ((T *)v87)->fn_006c38c0(self);
                                } else {
                                    v86 = 0;
                                }
                                if ((s8)(v86 & 64) == 0) {
                                    v85 = *(s32 *)(self + 414);
                                    if (v85 != 0) {
                                        v84 = ((T *)v85)->fn_006c38c0(self);
                                    } else {
                                        v84 = 0;
                                    }
                                    if ((s8)(v84 & 32) == 0) {
                                        v83 = *(s32 *)(self + 414);
                                        if (v83 != 0) {
                                            v82 = ((T *)v83)->fn_006c38f0(self);
                                        } else {
                                            v82 = 0;
                                        }
                                        if ((s16)(v82 & 256) == 0) {
                                            v81 = *(s32 *)(self + 414);
                                            if (v81 != 0) {
                                                v80 = ((T *)v81)->fn_006c38f0(self);
                                            } else {
                                                v80 = 0;
                                            }
                                            if ((s16)(v80 & 512) == 0) {
                                                v79 = *(s32 *)(self + 414);
                                                if (v79 != 0) {
                                                    v78 = ((T *)v79)->fn_006c38f0(self);
                                                } else {
                                                    v78 = 0;
                                                }
                                                if ((s16)(v78 & 1024) == 0) {
                                                    goto L216_l;
                                                }
                                            }
                                        }
                                        v67 = *(s8 *)(self + 39) + *(s32 *)(self + 414) + 175;
                                        v64 = *(s8 *)v67 + 1;
                                    } else {
                                        goto L216_l;
                                    }
                                } else {
                                    goto L216_l;
                                }
                            } else {
                                goto L216_l;
                            }
                        } else {
                            v77 = *(s32 *)(self + 414);
                            if (v77 != 0) {
                                v76 = ((T *)v77)->fn_006c38f0(self);
                            } else {
                                v76 = 0;
                            }
                            if ((s8)(v76 & 64) != 0) {
                                *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 21) + 20) * -0.75);
                                if (a1 != 0) {
                                    v75 = *(s32 *)(self + 414);
                                    if (v75 != 0) {
                                        v74 = ((T *)v75)->fn_006c38c0(self);
                                    } else {
                                        v74 = 0;
                                    }
                                    if ((s8)(v74 & 64) == 0) {
                                        v73 = *(s32 *)(self + 414);
                                        if (v73 != 0) {
                                            v72 = ((T *)v73)->fn_006c38f0(self);
                                        } else {
                                            v72 = 0;
                                        }
                                        if ((s16)(v72 & 256) == 0) {
                                            v71 = *(s32 *)(self + 414);
                                            if (v71 != 0) {
                                                v70 = ((T *)v71)->fn_006c38f0(self);
                                            } else {
                                                v70 = 0;
                                            }
                                            if ((s16)(v70 & 512) == 0) {
                                                v69 = *(s32 *)(self + 414);
                                                if (v69 != 0) {
                                                    v68 = ((T *)v69)->fn_006c38f0(self);
                                                } else {
                                                    v68 = 0;
                                                }
                                                if ((s16)(v68 & 1024) == 0) {
                                                    goto L216_l;
                                                }
                                            }
                                        }
                                        v66 = *(s8 *)(self + 39);
                                        v65 = *(s32 *)(self + 414);
                                        v67 = v66 + v65 + 175;
                                        v64 = *(s8 *)(v66 + v65 + 175) + 2;
                                    } else {
                                        goto L216_l;
                                    }
                                } else {
                                    goto L216_l;
                                }
                            } else {
                                goto L216_l;
                            }
                        }
                        *(s8 *)v67 = v64;
                    }
                }
            }
        }
    }
L216_l:;
    ;
    v63 = *(s32 *)(self + 414);
    if (v63 != 0) {
        v62 = ((T *)v63)->fn_006c38f0(self);
    } else {
        v62 = 0;
    }
    if ((s8)(v62 & 128) != 0) {
        v51 = *(s8 *)(*(s32 *)(self + 109) + 24);
    } else {
        v61 = *(s32 *)(self + 414);
        if (v61 != 0) {
            v60 = ((T *)v61)->fn_006c38f0(self);
        } else {
            v60 = 0;
        }
        if ((s16)(v60 & 256) != 0) {
            v53 = *(s8 *)(*(s32 *)(self + 109) + 24);
        } else {
            v59 = *(s32 *)(self + 414);
            if (v59 != 0) {
                v58 = ((T *)v59)->fn_006c38f0(self);
            } else {
                v58 = 0;
            }
            if ((s16)(v58 & 512) != 0) {
                v51 = *(s8 *)(*(s32 *)(self + 109) + 25);
                goto L243_l;
            }
            v57 = *(s32 *)(self + 414);
            if (v57 != 0) {
                v56 = ((T *)v57)->fn_006c38f0(self);
            } else {
                v56 = 0;
            }
            if ((s16)(v56 & 1024) != 0) {
                v53 = *(s8 *)(*(s32 *)(self + 109) + 23);
            } else {
                v55 = *(s32 *)(self + 414);
                if (v55 != 0) {
                    v54 = ((T *)v55)->fn_006c38f0(self);
                } else {
                    v54 = 0;
                }
                if ((s16)(v54 & 2048) != 0) {
                    v51 = *(s8 *)(*(s32 *)(self + 109) + 23);
                    goto L243_l;
                }
                goto L244_l;
            }
        }
        v52 = *(s8 *)(*(s32 *)(self + 109) + 25);
        v51 = v53 / 2;
        if (v52 > v51) {
            v51 = v52;
        }
    }
L243_l:;
    ;
    *(s16 *)(self + 55) += v51 / 2 - 10;
L244_l:;
    ;
    *(s16 *)(self + 55) = (s32)((1.079 - *(float *)(self + 237) * 0.0395) * (double)*(s16 *)(self + 55));
    v50 = *(float *)(self + 193) + 4.0;
    if (v50 <= 2.0) {
        v50 = 2.0;
    }
    *(s8 *)(self + 270) = (s32)v50;
    v49 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 205)) + 4.0;
    if (v49 <= 2.0) {
        v49 = 2.0;
    }
    *(s8 *)(self + 272) = (s32)v49;
    v48 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 185) * 0.9) + 5.0;
    if (v48 <= 2.0) {
        v48 = 2.0;
    }
    *(s8 *)(self + 273) = (s32)v48;
    v47 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 181)) + 4.0;
    if (v47 <= 2.0) {
        v47 = 2.0;
    }
    *(s8 *)(self + 274) = (s32)v47;
    v46 = pow(((double)*(s8 *)(self + 23) + *(float *)(self + 157)) - 10.0, 2.0) * 0.05;
    if (v46 <= 2.0) {
        v46 = 2.0;
    }
    *(s8 *)(self + 275) = (s32)v46;
    v45 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 241) * 0.8) + 5.0;
    if (v45 <= 2.0) {
        v45 = 2.0;
    }
    *(s8 *)(self + 276) = (s32)v45;
    v44 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 125)) + 5.0;
    if (v44 <= 2.0) {
        v44 = 2.0;
    }
    *(s8 *)(self + 277) = (s32)v44;
    v43 = *(float *)(self + 245) + 2.0;
    if (v43 <= 2.0) {
        v43 = 2.0;
    }
    *(s8 *)(self + 278) = (s32)v43;
    v42 = *(float *)(self + 121) + 5.0;
    if (v42 <= 2.0) {
        v42 = 2.0;
    }
    *(s8 *)(self + 279) = (s32)v42;
    v41 = *(float *)(self + 145) + 2.0;
    if (v41 <= 2.0) {
        v41 = 2.0;
    }
    v12 = (s8)v13;
    *(s8 *)(self + 271) = (s32)v41;
    v40 = ((s16)(s32)(((double)v12 * (double)v12 + 1.0) * 0.5) + (s16)(s32)(*(float *)(self + 165) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 205) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 173) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 145) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 125) * 10.0 + 0.5)) / 6;
    *(s16 *)(self + 282) = v40;
    *(s16 *)(self + 284) = v40;
    *(s16 *)(self + 286) = (s32)(*(float *)(self + 169) * 10.0 + 0.5);
    *(s16 *)(self + 288) = (s32)(*(float *)(self + 169) * 10.0 + 0.5);
    *(s16 *)(self + 290) = ((s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 169) * 10.0 + 0.5)) / 2;
    *(s16 *)(self + 292) = ((s16)(s32)(((double)*(float *)(self + 121) * *(float *)(self + 121) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 157) * *(float *)(self + 157) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 229) * *(float *)(self + 229) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 129) * *(float *)(self + 129) + 1.0) * 0.5) + 100) / 5;
    *(s16 *)(self + 396) = (s32)(*(float *)(self + 169) * 10.0 + 0.5);
    *(s16 *)(self + 400) = ((s16)(s32)(((double)*(float *)(self + 133) * *(float *)(self + 133) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 121) * *(float *)(self + 121) + 1.0) * 0.5)) / 2;
    *(s16 *)(self + 398) = ((s16)(s32)(((double)*(float *)(self + 153) + *(float *)(self + 153)) * 10.0 + 0.5) + 300) / 5;
    *(s16 *)(self + 294) = (s32)(*(float *)(self + 141) * 10.0 + 0.5);
    *(s16 *)(self + 296) = (s32)(*(float *)(self + 141) * 10.0 + 0.5);
    *(s16 *)(self + 298) = (s32)(*(float *)(self + 141) * 10.0 + 0.5);
    *(s16 *)(self + 300) = ((s16)(s32)(*(float *)(self + 197) * 10.0 + 0.5) + 200) / 2;
    *(s16 *)(self + 406) = ((s16)(s32)(*(float *)(self + 197) * 10.0 + 0.5) + 200) / 2;
    *(s16 *)(self + 302) = (s32)(((double)*(float *)(self + 197) * *(float *)(self + 197) + 1.0) * 0.5);
    *(s16 *)(self + 304) = ((s16)(s32)(((double)*(float *)(self + 197) + *(float *)(self + 197)) * 10.0 + 0.5) + 200) / 3;
    *(s16 *)(self + 306) = (s32)(((double)*(float *)(self + 229) * *(float *)(self + 229) + 1.0) * 0.5);
    *(s16 *)(self + 308) = (s32)(*(float *)(self + 229) * 10.0 + 0.5);
    *(s16 *)(self + 310) = ((s16)(s32)(((double)*(float *)(self + 229) * *(float *)(self + 229) + 1.0) * 0.5) + (s16)(s32)(*(float *)(self + 229) * 10.0 + 0.5)) / 2;
    *(s16 *)(self + 312) = ((s16)(s32)(*(float *)(self + 229) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 121) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 217) * 10.0 + 0.5)) / 4;
    *(s16 *)(self + 314) = ((s16)(s32)(*(float *)(self + 229) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 217) * 10.0 + 0.5)) / 3;
    *(s16 *)(self + 316) = (s32)((double)((s16)(s32)(((double)*(float *)(self + 229) * *(float *)(self + 229) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 229) + *(float *)(self + 229)) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 113) * 10.0 + 0.5)) * 0.2298850574712644);
    *(s16 *)(self + 318) = (s32)((double)((s16)(s32)(((double)*(float *)(self + 193) + *(float *)(self + 193)) * 10.0 + 0.5) + (s16)(s32)(((double)*(float *)(self + 149) + *(float *)(self + 149)) * 10.0 + 0.5) + (s16)(s32)(((double)*(float *)(self + 149) * *(float *)(self + 149) + 1.0) * 0.5) + (s16)(s32)(*(float *)(self + 229) * 10.0 + 0.5)) * 0.15384615384615385);
    *(s16 *)(self + 322) = ((s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 121) * 10.0 + 0.5)) / 2;
    *(s16 *)(self + 326) = (s32)(*(float *)(self + 153) * 10.0 + 0.5);
    *(s16 *)(self + 328) = (s32)(*(float *)(self + 153) * 10.0 + 0.5);
    v30 = (double)*(float *)(self + 229) * *(float *)(self + 229);
    v29 = (s16)(s32)((v30 + 1.0) * 0.5);
    v39 = *(float *)(self + 229);
    v33 = (s16)(s32)(*(float *)(self + 153) * 10.0 + 0.5);
    *(s16 *)(self + 330) = (v29 + v33) / 2;
    *(s16 *)(self + 332) = ((s16)(s32)(v39 * 10.0 + 0.5) + v33) / 2;
    v35 = (s16)(s32)(((v30 + v30) + 1.0) * 0.5);
    v36 = (s16)(s32)(((double)*(float *)(self + 153) + *(float *)(self + 153)) * 10.0 + 0.5);
    v28 = (s16)(s32)(*(float *)(self + 197) * 10.0 + 0.5);
    v37 = *(float *)(self + 157);
    v38 = (v35 + v36 + v28) / 5;
    *(s16 *)(self + 336) = v38;
    *(s16 *)(self + 334) = v38;
    v34 = *(float *)(self + 217);
    *(s16 *)(self + 338) = ((s16)(s32)((v37 * v37 + 1.0) * 0.5) + v36 + v35 + v28) / 6;
    v32 = *(float *)(self + 197);
    *(s16 *)(self + 340) = ((s16)(s32)(v34 * 10.0 + 0.5) + v33) / 2;
    v31 = (s32)((v32 * v32 + 1.0) * 0.5);
    *(s16 *)(self + 342) = v31;
    v26 = *(float *)(self + 169);
    *(s16 *)(self + 402) = v31;
    v27 = (v29 + v28) / 2;
    *(s16 *)(self + 344) = v27;
    *(s16 *)(self + 346) = v27;
    v23 = (double)*(float *)(self + 221) * *(float *)(self + 221);
    *(s16 *)(self + 404) = (s32)(v26 * 10.0 + 0.5);
    v24 = (s16)(s32)(((v23 + v23) + 1.0) * 0.5);
    v19 = (s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5);
    v25 = *(float *)(self + 193);
    v21 = (s16)(s32)(*(float *)(self + 125) * 10.0 + 0.5);
    *(s16 *)(self + 348) = (v19 + v21 + v24) / 4;
    *(s16 *)(self + 320) = ((s16)(s32)((v25 * v25 + 1.0) * 0.5) + v19 + v21 + v24) / 5;
    v22 = *(float *)(self + 133);
    *(s16 *)(self + 350) = (s32)((v23 + 1.0) * 0.5);
    v18 = *(float *)(self + 121);
    *(s16 *)(self + 352) = (s32)((double)(s16)(s32)((v22 * v22 + 1.0) * 0.5) * 0.9090909090909091);
    v17 = (s16)(s32)(v18 * 10.0 + 0.5);
    v20 = *(float *)(self + 217);
    *(s16 *)(self + 354) = (s32)((double)(v21 + v17) * 0.4);
    *(s16 *)(self + 358) = ((s16)(s32)((v20 * v20 + 1.0) * 0.5) + v19) / 2;
    v15 = *(float *)(self + 133);
    v11 = (s16)(s32)(((double)(v12 * v12) + 1.0) * 0.5) + (s16)(s32)(*(float *)(self + 165) * 10.0 + 0.5);
    v16 = (v11 + v17) / 3;
    *(s16 *)(self + 360) = v16;
    *(s16 *)(self + 362) = v16;
    v9 = *(float *)(self + 217);
    v10 = (s16)(s32)(v15 * 10.0 + 0.5) + v11;
    *(s16 *)(self + 366) = 200;
    *(s16 *)(self + 364) = v10 / 3;
    v6 = *(float *)(self + 201);
    *(s16 *)(self + 376) = 200;
    v8 = (s16)(s32)((v9 + v9) * 10.0 + 0.5) + 400;
    *(s16 *)(self + 370) = 400;
    *(s16 *)(self + 372) = 400;
    v7 = v8 / 2;
    *(s16 *)(self + 368) = v7;
    *(s16 *)(self + 374) = v7;
    *(s16 *)(self + 378) = 200;
    *(s16 *)(self + 380) = 200;
    *(s16 *)(self + 382) = 200;
    *(s16 *)(self + 384) = ((s16)(s32)(v6 * 10.0 + 0.5) + 200) / 2;
    *(s16 *)(self + 386) = (s32)(((double)*(float *)(self + 137) * *(float *)(self + 137) + 1.0) * 0.5);
    *(s16 *)(self + 388) = (s32)(((double)*(float *)(self + 161) * *(float *)(self + 161) + 1.0) * 0.5);
    *(s16 *)(self + 324) = (s32)(((double)*(float *)(self + 173) * *(float *)(self + 173) + 1.0) * 0.5);
    *(s16 *)(self + 390) = (s32)(*(float *)(self + 233) * 10.0 + 0.5);
    *(s16 *)(self + 392) = (s32)(((double)*(float *)(self + 161) * *(float *)(self + 161) + 1.0) * 0.5);
    *(s16 *)(self + 356) = 200;
    v1 = 63;
    v2 = self + 282;
    *(s16 *)(self + 394) = ((s16)(s32)(((double)*(float *)(self + 129) * *(float *)(self + 129) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 217) * *(float *)(self + 217) + 1.0) * 0.5)) / 2;
    v5 = 0;
    do {
        switch ((s32)v5) {
        case 2:
        case 9:
        case 12:
        case 13:
        case 14:
        case 19:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 50:
        case 58:
        case 62:
            *(s16 *)v2 = (s32)((double)(*(s16 *)(self + 55) * 5 + 225) + (double)*(s16 *)v2 * 0.5);
            goto L277_l;
        case 39:
        case 40:
            *(s16 *)v2 = (s32)((double)(*(s16 *)(self + 55) * 7 + 210) + (double)*(s16 *)v2 * 0.775);
            goto L277_l;
        case 3:
        case 4:
        case 5:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 53:
        case 57:
            *(s16 *)v2 = (s32)((double)*(s16 *)v2 * 0.13 + ((double)(*(s16 *)(self + 55) * 3) + 418.0));
            goto L277_l;
        case 0:
        case 1:
        case 41:
            *(s16 *)v2 = (s32)((double)(*(s16 *)(self + 55) * 10 + 250) + (double)*(s16 *)v2 * 2.5);
            goto L277_l;
        case 6:
        case 7:
        case 8:
        case 10:
        case 11:
        case 30:
        case 31:
        case 32:
        case 60:
        case 61:
            v4 = (double)*(s16 *)v2 * 2.1;
            v3 = (double)*(s16 *)(self + 55);
            break;
        case 15:
        case 16:
        case 17:
        case 18:
            v4 = (double)*(s16 *)v2 * 2.25;
            v3 = (double)*(s16 *)(self + 55);
            break;
        case 20:
        case 51:
        case 52:
        case 54:
        case 55:
        case 56:
            *(s16 *)v2 = (s32)((double)*(s16 *)v2 * 1.8 + 50.0);
            goto L277_l;
        case 21:
        case 59:
            *(s16 *)v2 = (s32)((double)*(s16 *)v2 * 3.5);
            goto L277_l;
        default:
            *(s16 *)v2 = *(s16 *)v2 * 2;
            goto L277_l;
        }
        *(s16 *)v2 = (s32)((v4 + v3 * 2.5) + 75.0);
    L277_l:;
        ;
        v5 = v5 + 1;
        v2 = v2 + 2;
        v1 = v1 - 1;
    } while (v1 != 0);
    return ((T *)self)->fn_006f44a0();
}
