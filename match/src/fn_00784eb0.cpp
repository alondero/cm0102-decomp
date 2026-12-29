#include "game.h"

s8 NewsObject2::is_blocking_news(Person *reader)
{
    char file_type[256];
    char file_name[256];
    Club *club_table_2;
    if (reader == 0) {
        split_path(news_source, (char *)reader, (char *)reader, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1b50);
        show_message(error_title, message_text, (s32)reader);
        left_button_down = (s32)reader;
    } else {
        if (get_category() == 2) {
            s32 transfer_type = this->field_0;
            if (transfer_type == 28 || transfer_type == 29 || transfer_type == 30 || transfer_type == 32 || transfer_type == 33 || transfer_type == 34 || transfer_type == 31 || transfer_type == 35 || transfer_type == 36 || transfer_type == 37 || transfer_type == 27 || transfer_type == 42 || transfer_type == 44 || transfer_type == 47 || transfer_type == 46 || transfer_type == 2 || transfer_type == 41 || transfer_type == 43 || transfer_type == 1 || transfer_type == 3 || transfer_type == 4 || transfer_type == 5 || transfer_type == 6) {
                return 0;
            }
            if (transfer_type == 7) {
                return 1;
            }
            if (transfer_type == 8) {
                return 1;
            }
            if (transfer_type == 9) {
                return 1;
            }
            if (transfer_type == 10) {
                return 1;
            }
            if (transfer_type == 11) {
                return 1;
            }
            if (transfer_type == 12 || transfer_type == 13 || transfer_type == 16 || transfer_type == 17 || transfer_type == 18 || transfer_type == 19 || transfer_type == 20 || transfer_type == 38) {
                return 0;
            }
            if (transfer_type == 39) {
                return 1;
            }
            if (transfer_type == 21 || transfer_type == 22 || transfer_type == 23 || transfer_type == 24 || transfer_type == 25 || transfer_type == 26) {
                return 0;
            }
            if (transfer_type == 40) {
                return 1;
            }
        } else {
            if (get_category() == 7) {
                s32 chat_type = this->field_0;
                if (chat_type == 1000) {
                    return 0;
                }
                if (chat_type == 1001) {
                    return 0;
                }
            } else {
                if (get_category() == 3) {
                    s32 competition_type = this->field_0;
                    if (competition_type == 2000 || competition_type == 2001 || competition_type == 2002 || competition_type == 2003) {
                        return 0;
                    }
                }
            }
        }
        if (get_category() == 6) {
            s32 manager_type = this->field_0;
            if (manager_type != 0x177f && manager_type != 0x1779 && manager_type != 0x1780 && manager_type != 0x177d && manager_type != 0x177a && manager_type != 0x177b && manager_type != 0x1783 && manager_type != 0x1784 && manager_type != 0x1786 && manager_type != 0x177c && manager_type != 0x1775 && manager_type != 0x1778 && manager_type != 0x1774 && manager_type != 0x1777 && manager_type != 0x1776 && manager_type == 0x1770) {
                s8 is_own = (s32)this->field_5 >= person_count - 16;
                return is_own;
            }
        } else {
            if (get_category() == 4) {
                s32 media_type = this->field_0;
                if (media_type != 3003 && media_type != 3002 && media_type != 3024 && media_type != 3039 && media_type != 3035 && media_type != 3037 && media_type != 3036 && media_type != 3023 && media_type != 3034 && media_type != 3038 && media_type != 3033 && media_type != 3022 && media_type != 3021) {
                    if (media_type == 3000) {
                        return 1;
                    }
                    if (media_type != 3015 && media_type != 3016 && media_type != 3017 && media_type != 3019 && media_type != 3018 && media_type != 3014 && media_type != 3013) {
                        if (media_type == 3001) {
                            return 1;
                        }
                        if (media_type != 3004 && media_type != 3006 && media_type != 3005 && media_type != 3046 && media_type != 3050 && media_type != 3048 && media_type != 3007 && media_type != 3041 && media_type != 3042 && media_type != 3044 && media_type != 3045 && media_type != 3043 && media_type != 3008 && media_type != 3009 && media_type != 3010 && media_type != 3011 && media_type == 3012) {
                            return 1;
                        }
                    }
                }
            } else {
                if (get_category() == 5) {
                    s32 market_type = this->field_0;
                    if (market_type != 4028 && market_type != 4029 && market_type != 4030) {
                        if (market_type == 4000) {
                            return 1;
                        }
                        if (market_type == 4001) {
                            s8 is_club_manager = clubs[*(s32 *)&this->field_19].manager == reader;
                            return is_club_manager;
                        }
                        if (market_type != 4002 && market_type != 4003 && market_type != 4012) {
                            if (market_type == 4004) {
                                return 1;
                            }
                            if (market_type != 4005 && market_type != 4007 && market_type != 4006 && market_type != 4008 && market_type != 4009 && market_type != 4011) {
                                if (market_type == 4013) {
                                    return 1;
                                }
                                if (market_type == 4014) {
                                    return 1;
                                }
                                if (market_type == 4015) {
                                    return 1;
                                }
                                if (market_type == 4016) {
                                    return 1;
                                }
                                if (market_type != 4017) {
                                    if (market_type == 4018) {
                                        return 1;
                                    }
                                    if (market_type != 4019) {
                                        if (market_type == 4020) {
                                            return 1;
                                        }
                                        if (market_type != 4021) {
                                            if (market_type == 4022) {
                                                club_table_2 = clubs;
                                                if (club_table_2[(s32)this->field_15].manager == reader || club_table_2[*(s32 *)&this->field_19].manager == reader) {
                                                    return 1;
                                                }
                                            } else {
                                                if (market_type == 4023) {
                                                    return 1;
                                                }
                                                if (market_type == 4024) {
                                                    return 1;
                                                }
                                                if (market_type != 4025 && market_type != 4026) {
                                                    if (market_type == 4027) {
                                                        return 1;
                                                    }
                                                    if (market_type == 4031) {
                                                        return 1;
                                                    }
                                                    if (market_type == 4032) {
                                                        return 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (get_category() == 1) {
                        s32 network_type = this->field_0;
                        if (network_type != 0x138d && network_type != 0x138c && network_type == 0x1388) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
