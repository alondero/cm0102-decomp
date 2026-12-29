#include "game.h"
void before() {}

s32 HallOfFame::add_nation_entry(Person *person, s32 nation, s32 score)
{
    char unused[256];
    char unused_2[256];
    s8 category;
    if (person == 0 || nation < 0 || nation > nation_count - 1) {
        REPORT_ERROR(hall_of_fame_source, 283);
    } else {
        if (*(s32 *)person >= person_count - 16) {
            if (nation == g_009cf218) {
                category = 1;
            } else {
                if (nation == g_009cf224) {
                    category = 2;
                } else {
                    if (nation == g_009cf244) {
                        category = 3;
                    } else {
                        if (nation == g_009cf260) {
                            category = 4;
                        } else {
                            if (nation == g_009cf2ac) {
                                category = 5;
                            } else {
                                if (nation == g_009cf2c0) {
                                    category = 6;
                                } else {
                                    if (nation == g_009cf2e4) {
                                        category = 7;
                                    } else {
                                        if (nation == g_009cf2fc) {
                                            category = 8;
                                        } else {
                                            if (nation == g_009cf300) {
                                                category = 9;
                                            } else {
                                                if (nation == g_009cf314) {
                                                    category = 10;
                                                } else {
                                                    if (nation == g_009cf31c) {
                                                        category = 11;
                                                    } else {
                                                        if (nation == g_009cf338) {
                                                            category = 12;
                                                        } else {
                                                            if (nation == g_009cf2dc) {
                                                                category = 13;
                                                            } else {
                                                                if (nation == g_009cf360) {
                                                                    category = 14;
                                                                } else {
                                                                    if (nation == g_009cf36c) {
                                                                        category = 15;
                                                                    } else {
                                                                        if (nation == g_009cf3e4) {
                                                                            category = 16;
                                                                        } else {
                                                                            if (nation == g_009cf408) {
                                                                                category = 17;
                                                                            } else {
                                                                                if (nation == g_009cf430) {
                                                                                    category = 18;
                                                                                } else {
                                                                                    if (nation == g_009cf434) {
                                                                                        category = 19;
                                                                                    } else {
                                                                                        if (nation == g_009cf448) {
                                                                                            category = 20;
                                                                                        } else {
                                                                                            if (nation == g_009cf45c) {
                                                                                                category = 21;
                                                                                            } else {
                                                                                                if (nation == g_009cf488) {
                                                                                                    category = 22;
                                                                                                } else {
                                                                                                    if (nation == g_009cf4a8) {
                                                                                                        category = 23;
                                                                                                    } else {
                                                                                                        if (nation == g_009cf4dc) {
                                                                                                            category = 24;
                                                                                                        } else {
                                                                                                            if (nation == g_009cf4f8) {
                                                                                                                category = 25;
                                                                                                            } else {
                                                                                                                if (nation == g_009cf510) {
                                                                                                                    category = 26;
                                                                                                                } else {
                                                                                                                    category = nation == g_009cf484 ? 27 : -1;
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
            return add_category_entry(category, person, score);
        }
    }
    return 0;
}
