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
            if (nation == ARGENTINA) {
                category = 1;
            } else {
                if (nation == AUSTRALIA) {
                    category = 2;
                } else {
                    if (nation == BELGIUM) {
                        category = 3;
                    } else {
                        if (nation == BRAZIL) {
                            category = 4;
                        } else {
                            if (nation == CROATIA) {
                                category = 5;
                            } else {
                                if (nation == DENMARK) {
                                    category = 6;
                                } else {
                                    if (nation == ENGLAND) {
                                        category = 7;
                                    } else {
                                        if (nation == FINLAND) {
                                            category = 8;
                                        } else {
                                            if (nation == FRANCE) {
                                                category = 9;
                                            } else {
                                                if (nation == GERMANY) {
                                                    category = 10;
                                                } else {
                                                    if (nation == GREECE) {
                                                        category = 11;
                                                    } else {
                                                        if (nation == HOLLAND) {
                                                            category = 12;
                                                        } else {
                                                            if (nation == REPUBLIC_OF_IRELAND) {
                                                                category = 13;
                                                            } else {
                                                                if (nation == ITALY) {
                                                                    category = 14;
                                                                } else {
                                                                    if (nation == JAPAN) {
                                                                        category = 15;
                                                                    } else {
                                                                        if (nation == NORTHERN_IRELAND) {
                                                                            category = 16;
                                                                        } else {
                                                                            if (nation == NORWAY) {
                                                                                category = 17;
                                                                            } else {
                                                                                if (nation == POLAND) {
                                                                                    category = 18;
                                                                                } else {
                                                                                    if (nation == PORTUGAL) {
                                                                                        category = 19;
                                                                                    } else {
                                                                                        if (nation == RUSSIA) {
                                                                                            category = 20;
                                                                                        } else {
                                                                                            if (nation == SCOTLAND) {
                                                                                                category = 21;
                                                                                            } else {
                                                                                                if (nation == SPAIN) {
                                                                                                    category = 22;
                                                                                                } else {
                                                                                                    if (nation == SWEDEN) {
                                                                                                        category = 23;
                                                                                                    } else {
                                                                                                        if (nation == TURKEY) {
                                                                                                            category = 24;
                                                                                                        } else {
                                                                                                            if (nation == UNITED_STATES) {
                                                                                                                category = 25;
                                                                                                            } else {
                                                                                                                if (nation == WALES) {
                                                                                                                    category = 26;
                                                                                                                } else {
                                                                                                                    category = nation == SOUTH_KOREA ? 27 : -1;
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
