#include "game.h"

void set_nation_index(char *name, s32 index)
{
    if (string_length_checked(name, g_009d9e30) == 0) {
        AFGHANISTAN = index;
    } else {
        if (string_length_checked(name, g_009d9e28) == 0) {
            ALBANIA = index;
        } else {
            if (string_length_checked(name, g_009d9e20) == 0) {
                ALGERIA = index;
            } else {
                if (string_length_checked(name, g_009d9e18) == 0) {
                    ANDORRA = index;
                } else {
                    if (string_length_checked(name, g_009d9e10) == 0) {
                        ANGOLA = index;
                    } else {
                        if (string_length_checked(name, g_009d9dfc) == 0) {
                            ANTIGUA_BARBUDA = index;
                        } else {
                            if (string_length_checked(name, g_009b1698) == 0) {
                                ARGENTINA = index;
                            } else {
                                if (string_length_checked(name, g_009d9df4) == 0) {
                                    ARMENIA = index;
                                } else {
                                    if (string_length_checked(name, g_009d9dec) == 0) {
                                        ARUBA = index;
                                    } else {
                                        if (string_length_checked(name, g_009b167c) == 0) {
                                            AUSTRALIA = index;
                                        } else {
                                            if (string_length_checked(name, g_009b1664) == 0) {
                                                AUSTRIA = index;
                                            } else {
                                                if (string_length_checked(name, g_009d9de0) == 0) {
                                                    AZERBAIJAN = index;
                                                } else {
                                                    if (string_length_checked(name, g_009d9dd4) == 0 || string_length_checked(name, g_009d9dcc) == 0) {
                                                        THE_BAHAMAS = index;
                                                    } else {
                                                        if (string_length_checked(name, g_009d9dc4) == 0) {
                                                            BAHRAIN = index;
                                                        } else {
                                                            if (string_length_checked(name, g_009d9db8) == 0) {
                                                                BANGLADESH = index;
                                                            } else {
                                                                if (string_length_checked(name, g_009d9dac) == 0) {
                                                                    BARBADOS = index;
                                                                } else {
                                                                    if (string_length_checked(name, g_009d9da4) == 0) {
                                                                        BELARUS = index;
                                                                    } else {
                                                                        if (string_length_checked(name, g_009b164c) == 0) {
                                                                            BELGIUM = index;
                                                                        } else {
                                                                            if (string_length_checked(name, g_009d9d9c) == 0) {
                                                                                BELIZE = index;
                                                                            } else {
                                                                                if (string_length_checked(name, g_009d9d94) == 0) {
                                                                                    BENIN = index;
                                                                                } else {
                                                                                    if (string_length_checked(name, g_009d9d8c) == 0) {
                                                                                        BERMUDA = index;
                                                                                    } else {
                                                                                        if (string_length_checked(name, g_009d9d84) == 0) {
                                                                                            BOLIVIA = index;
                                                                                        } else {
                                                                                            if (string_length_checked(name, g_009d9d70) == 0) {
                                                                                                BOSNIA_HERZEGOVINA = index;
                                                                                            } else {
                                                                                                if (string_length_checked(name, g_009d9d64) == 0) {
                                                                                                    BOTSWANA = index;
                                                                                                } else {
                                                                                                    if (string_length_checked(name, g_009b1620) == 0) {
                                                                                                        BRAZIL = index;
                                                                                                    } else {
                                                                                                        if (string_length_checked(name, g_009d9d50) == 0) {
                                                                                                            BRUNEI_DARUSSALAM = index;
                                                                                                        } else {
                                                                                                            if (string_length_checked(name, g_009d9d44) == 0) {
                                                                                                                BULGARIA = index;
                                                                                                            } else {
                                                                                                                if (string_length_checked(name, g_009d9d34) == 0 || string_length_checked(name, g_009d9d24) == 0) {
                                                                                                                    BURKINO_FASO = index;
                                                                                                                } else {
                                                                                                                    if (string_length_checked(name, g_009d9d1c) == 0) {
                                                                                                                        BURUNDI = index;
                                                                                                                    } else {
                                                                                                                        if (string_length_checked(name, g_009d9cfc) == 0) {
                                                                                                                            COMMONWEALTH_OF_SOVIET_STATES = index;
                                                                                                                        } else {
                                                                                                                            if (string_length_checked(name, g_009d9cf0) == 0) {
                                                                                                                                CAMEROON = index;
                                                                                                                            } else {
                                                                                                                                if (string_length_checked(name, g_009d9ce8) == 0) {
                                                                                                                                    CANADA = index;
                                                                                                                                } else {
                                                                                                                                    if (string_length_checked(name, g_009d9cd4) == 0) {
                                                                                                                                        CAPE_VERDE_ISLANDS = index;
                                                                                                                                    } else {
                                                                                                                                        if (string_length_checked(name, g_009d9cc4) == 0) {
                                                                                                                                            CAYMAN_ISLANDS = index;
                                                                                                                                        } else {
                                                                                                                                            if (string_length_checked(name, g_009d9ca8) == 0) {
                                                                                                                                                CENTRAL_AFRICAN_REPUBLIC = index;
                                                                                                                                            } else {
                                                                                                                                                if (string_length_checked(name, g_009d9ca0) == 0) {
                                                                                                                                                    CHAD = index;
                                                                                                                                                } else {
                                                                                                                                                    if (string_length_checked(name, g_009d9c98) == 0) {
                                                                                                                                                        CHILE = index;
                                                                                                                                                    } else {
                                                                                                                                                        if (string_length_checked(name, g_009b1608) == 0 || string_length_checked(name, g_009d9c8c) == 0) {
                                                                                                                                                            CHINA = index;
                                                                                                                                                        } else {
                                                                                                                                                            if (string_length_checked(name, g_009d9c80) == 0) {
                                                                                                                                                                COLOMBIA = index;
                                                                                                                                                            } else {
                                                                                                                                                                if (string_length_checked(name, g_009d9c74) == 0) {
                                                                                                                                                                    THE_CONGO = index;
                                                                                                                                                                } else {
                                                                                                                                                                    if (string_length_checked(name, g_009d9c64) == 0) {
                                                                                                                                                                        COOK_ISLANDS = index;
                                                                                                                                                                    } else {
                                                                                                                                                                        if (string_length_checked(name, g_009d9c58) == 0) {
                                                                                                                                                                            COSTA_RICA = index;
                                                                                                                                                                        } else {
                                                                                                                                                                            if (string_length_checked(name, g_009b15f4) == 0) {
                                                                                                                                                                                CROATIA = index;
                                                                                                                                                                            } else {
                                                                                                                                                                                if (string_length_checked(name, g_009d9c50) == 0) {
                                                                                                                                                                                    CUBA = index;
                                                                                                                                                                                } else {
                                                                                                                                                                                    if (string_length_checked(name, g_009d9c48) == 0) {
                                                                                                                                                                                        CYPRUS = index;
                                                                                                                                                                                    } else {
                                                                                                                                                                                        if (string_length_checked(name, g_009b15d0) == 0) {
                                                                                                                                                                                            CZECH_REPUBLIC = index;
                                                                                                                                                                                        } else {
                                                                                                                                                                                            if (string_length_checked(name, g_009d9c38) == 0) {
                                                                                                                                                                                                CZECHOSLOVAKIA = index;
                                                                                                                                                                                            } else {
                                                                                                                                                                                                if (string_length_checked(name, g_009b15b8) == 0) {
                                                                                                                                                                                                    DENMARK = index;
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    if (string_length_checked(name, g_009d9c2c) == 0) {
                                                                                                                                                                                                        DJIBOUTI = index;
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        if (string_length_checked(name, g_009d9c20) == 0) {
                                                                                                                                                                                                            DOMINICA = index;
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            if (string_length_checked(name, g_009d9c0c) == 0) {
                                                                                                                                                                                                                DOMINICAN_REPUBLIC = index;
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                if (string_length_checked(name, g_009d9bfc) == 0) {
                                                                                                                                                                                                                    EAST_GERMANY = index;
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9bf4) == 0) {
                                                                                                                                                                                                                        ECUADOR = index;
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        if (string_length_checked(name, g_009d9bec) == 0) {
                                                                                                                                                                                                                            EGYPT = index;
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            if (string_length_checked(name, g_009d9bd8) == 0) {
                                                                                                                                                                                                                                REPUBLIC_OF_IRELAND = index;
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                if (string_length_checked(name, g_009d9bcc) == 0) {
                                                                                                                                                                                                                                    EL_SALVADOR = index;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9bc4) == 0) {
                                                                                                                                                                                                                                        ENGLAND = index;
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        if (string_length_checked(name, g_009d9bb0) == 0) {
                                                                                                                                                                                                                                            EQUATORIAL_GUINEA = index;
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            if (string_length_checked(name, g_009d9ba8) == 0) {
                                                                                                                                                                                                                                                ESTONIA = index;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                if (string_length_checked(name, g_009d9b9c) == 0) {
                                                                                                                                                                                                                                                    ETHIOPIA = index;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b8c) == 0) {
                                                                                                                                                                                                                                                        FAROE_ISLANDS = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b84) == 0) {
                                                                                                                                                                                                                                                        FIJI = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b159c) == 0) {
                                                                                                                                                                                                                                                        FINLAND = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1584) == 0) {
                                                                                                                                                                                                                                                        FRANCE = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b70) == 0) {
                                                                                                                                                                                                                                                        FYR_OF_MACEDONIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b68) == 0) {
                                                                                                                                                                                                                                                        GABON = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b5c) == 0) {
                                                                                                                                                                                                                                                        THE_GAMBIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b54) == 0) {
                                                                                                                                                                                                                                                        GEORGIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1568) == 0) {
                                                                                                                                                                                                                                                        GERMANY = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b4c) == 0) {
                                                                                                                                                                                                                                                        GHANA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1550) == 0) {
                                                                                                                                                                                                                                                        GREECE = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b44) == 0) {
                                                                                                                                                                                                                                                        GRENADA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b38) == 0) {
                                                                                                                                                                                                                                                        GUATEMALA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b30) == 0) {
                                                                                                                                                                                                                                                        GUINEA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b20) == 0) {
                                                                                                                                                                                                                                                        GUINEA_BISSAU = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b18) == 0) {
                                                                                                                                                                                                                                                        GUYANA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b10) == 0) {
                                                                                                                                                                                                                                                        HAITI = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1534) == 0) {
                                                                                                                                                                                                                                                        HOLLAND = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9b04) == 0) {
                                                                                                                                                                                                                                                        HONDURAS = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9af8) == 0) {
                                                                                                                                                                                                                                                        HONG_KONG = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9af0) == 0) {
                                                                                                                                                                                                                                                        HUNGARY = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ae8) == 0) {
                                                                                                                                                                                                                                                        ICELAND = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ae0) == 0) {
                                                                                                                                                                                                                                                        INDIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ad4) == 0) {
                                                                                                                                                                                                                                                        INDONESIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9acc) == 0) {
                                                                                                                                                                                                                                                        IRAN = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ac4) == 0) {
                                                                                                                                                                                                                                                        IRAQ = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9abc) == 0) {
                                                                                                                                                                                                                                                        ISRAEL = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b150c) == 0) {
                                                                                                                                                                                                                                                        ITALY = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9ab0) == 0) {
                                                                                                                                                                                                                                                        IVORY_COAST = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9aa8) == 0) {
                                                                                                                                                                                                                                                        JAMAICA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b14ec) == 0) {
                                                                                                                                                                                                                                                        JAPAN = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9aa0) == 0) {
                                                                                                                                                                                                                                                        JORDAN = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a94) == 0 || string_length_checked(name, g_009d9a88) == 0) {
                                                                                                                                                                                                                                                        KAMPUCHEA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a7c) == 0) {
                                                                                                                                                                                                                                                        KAZAKHSTAN = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a74) == 0) {
                                                                                                                                                                                                                                                        KENYA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a6c) == 0) {
                                                                                                                                                                                                                                                        KUWAIT = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a60) == 0) {
                                                                                                                                                                                                                                                        KYRGYZSTAN = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a58) == 0) {
                                                                                                                                                                                                                                                        LAOS = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a50) == 0) {
                                                                                                                                                                                                                                                        LATVIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a48) == 0) {
                                                                                                                                                                                                                                                        LEBANON = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a40) == 0) {
                                                                                                                                                                                                                                                        LESOTHO = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a38) == 0) {
                                                                                                                                                                                                                                                        LIBERIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a30) == 0) {
                                                                                                                                                                                                                                                        LIBYA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a20) == 0) {
                                                                                                                                                                                                                                                        LIECHTENSTEIN = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a14) == 0) {
                                                                                                                                                                                                                                                        LITHUANIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a08) == 0) {
                                                                                                                                                                                                                                                        LUXEMBOURG = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9a00) == 0) {
                                                                                                                                                                                                                                                        MACAU = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99f4) == 0) {
                                                                                                                                                                                                                                                        MADAGASCAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99ec) == 0) {
                                                                                                                                                                                                                                                        MALAWI = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99e0) == 0) {
                                                                                                                                                                                                                                                        MALAYSIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99d4) == 0) {
                                                                                                                                                                                                                                                        MALDIVES = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99cc) == 0) {
                                                                                                                                                                                                                                                        MALI = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99c4) == 0) {
                                                                                                                                                                                                                                                        MALTA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99b8) == 0) {
                                                                                                                                                                                                                                                        MAURITANIA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99ac) == 0) {
                                                                                                                                                                                                                                                        MAURITIUS = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b14bc) == 0) {
                                                                                                                                                                                                                                                        MEXICO = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d99a4) == 0) {
                                                                                                                                                                                                                                                        MOLDOVA = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d999c) == 0) {
                                                                                                                                                                                                                                                        MOROCCO = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9990) == 0) {
                                                                                                                                                                                                                                                        MOZAMBIQUE = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9988) == 0 || string_length_checked(name, g_009d9978) == 0) {
                                                                                                                                                                                                                                                        MYANMAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b1494) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRELAND = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009d9970) == 0) {
                                                                                                                                                                                                                                                        NAMIBIA = index;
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
        NEPAL = index;
        return;
    }
    if (string_length_checked(name, g_009d9950) == 0) {
        NETHERLANDS_ANTILLES = index;
        return;
    }
    if (string_length_checked(name, g_009d9944) == 0) {
        NEW_ZEALAND = index;
        return;
    }
    if (string_length_checked(name, g_009d9938) == 0) {
        NICARAGUA = index;
        return;
    }
    if (string_length_checked(name, g_009d9930) == 0) {
        NIGER = index;
        return;
    }
    if (string_length_checked(name, g_009d9928) == 0) {
        NIGERIA = index;
        return;
    }
    if (string_length_checked(name, g_009d991c) == 0) {
        NORTH_KOREA = index;
        return;
    }
    if (string_length_checked(name, g_009b147c) == 0) {
        NORWAY = index;
        return;
    }
    if (string_length_checked(name, g_009d9914) == 0) {
        OMAN = index;
        return;
    }
    if (string_length_checked(name, g_009d9908) == 0) {
        PAKISTAN = index;
        return;
    }
    if (string_length_checked(name, g_009d98fc) == 0) {
        PALESTINE = index;
        return;
    }
    if (string_length_checked(name, g_009d98f4) == 0) {
        PANAMA = index;
        return;
    }
    if (string_length_checked(name, g_009d98e0) == 0) {
        PAPUA_NEW_GUINEA = index;
        return;
    }
    if (string_length_checked(name, g_009d98d4) == 0) {
        PARAGUAY = index;
        return;
    }
    if (string_length_checked(name, g_009d98c8) == 0) {
        PAYS_BASQUE = index;
        return;
    }
    if (string_length_checked(name, g_009d98c0) == 0) {
        PERU = index;
        return;
    }
    if (string_length_checked(name, g_009d98b0) == 0) {
        THE_PHILIPPINES = index;
        return;
    }
    if (string_length_checked(name, g_009b1450) == 0) {
        POLAND = index;
        return;
    }
    if (string_length_checked(name, g_009b1430) == 0) {
        PORTUGAL = index;
        return;
    }
    if (string_length_checked(name, g_009d98a4) == 0) {
        PUERTO_RICO = index;
        return;
    }
    if (string_length_checked(name, g_009d989c) == 0) {
        QATAR = index;
        return;
    }
    if (string_length_checked(name, g_009d987c) == 0) {
        DEMOCRATIC_REPUBLIC_OF_CONGO = index;
        return;
    }
    if (string_length_checked(name, g_009d9874) == 0) {
        ROMANIA = index;
        return;
    }
    if (string_length_checked(name, g_009b13ec) == 0) {
        RUSSIA = index;
        return;
    }
    if (string_length_checked(name, g_009d986c) == 0) {
        RWANDA = index;
        return;
    }
    if (string_length_checked(name, g_009d9860) == 0) {
        SAN_MARINO = index;
        return;
    }
    if (string_length_checked(name, g_009d984c) != 0 && string_length_checked(name, g_009d9838) != 0) {
        if (string_length_checked(name, g_009d9828) == 0) {
            SAUDI_ARABIA = index;
            return;
        }
        if (string_length_checked(name, g_009b13bc) == 0) {
            SCOTLAND = index;
            return;
        }
        if (string_length_checked(name, g_009d9820) == 0) {
            SENEGAL = index;
            return;
        }
        if (string_length_checked(name, g_009d9814) == 0) {
            SEYCHELLES = index;
            return;
        }
        if (string_length_checked(name, g_009d9804) == 0) {
            SIERRA_LEONE = index;
            return;
        }
        if (string_length_checked(name, g_009d97f8) == 0) {
            SINGAPORE = index;
            return;
        }
        if (string_length_checked(name, g_009d97ec) == 0) {
            SLOVAKIA = index;
            return;
        }
        if (string_length_checked(name, g_009d97e0) == 0) {
            SLOVENIA = index;
            return;
        }
        if (string_length_checked(name, g_009d97d0) == 0) {
            SOLOMON_ISLANDS = index;
            return;
        }
        if (string_length_checked(name, g_009d97c8) == 0) {
            SOMALIA = index;
            return;
        }
        if (string_length_checked(name, g_009b1384) == 0) {
            SOUTH_AFRICA = index;
            return;
        }
        if (string_length_checked(name, g_009b14d0) == 0) {
            SOUTH_KOREA = index;
            return;
        }
        if (string_length_checked(name, g_009b136c) == 0) {
            SPAIN = index;
            return;
        }
        if (string_length_checked(name, g_009d97bc) == 0) {
            SRI_LANKA = index;
            return;
        }
        if (string_length_checked(name, g_009d97a8) == 0) {
            ST_KITTS_NEVIS = index;
            return;
        }
        if (string_length_checked(name, g_009d979c) == 0) {
            SAINT_LUCIA = index;
            return;
        }
        if (string_length_checked(name, g_009d9780) == 0) {
            ST_VINCENT_THE_GRENADINES = index;
            return;
        }
        if (string_length_checked(name, g_009d9778) == 0) {
            SUDAN = index;
            return;
        }
        if (string_length_checked(name, g_009d9770) == 0) {
            SURINAM = index;
            return;
        }
        if (string_length_checked(name, g_009d9764) == 0) {
            SWAZILAND = index;
            return;
        }
        if (string_length_checked(name, g_009b1334) == 0) {
            SWEDEN = index;
            return;
        }
        if (string_length_checked(name, g_009b1304) == 0) {
            SWITZERLAND = index;
            return;
        }
        if (string_length_checked(name, g_009d975c) == 0) {
            SYRIA = index;
            return;
        }
        if (string_length_checked(name, g_009d9754) == 0) {
            TAHITI = index;
            return;
        }
        if (string_length_checked(name, g_009d974c) == 0 || string_length_checked(name, g_009d973c) == 0) {
            TAIWAN = index;
            return;
        }
        if (string_length_checked(name, g_009d9730) == 0) {
            TAJIKISTAN = index;
            return;
        }
        if (string_length_checked(name, g_009d9724) == 0) {
            TANZANIA = index;
            return;
        }
        if (string_length_checked(name, g_009d9718) == 0) {
            THAILAND = index;
            return;
        }
        if (string_length_checked(name, g_009d9710) == 0) {
            TIMOR = index;
            return;
        }
        if (string_length_checked(name, g_009d9708) == 0) {
            TOGO = index;
            return;
        }
        if (string_length_checked(name, g_009d9700) == 0) {
            TONGA = index;
            return;
        }
        if (string_length_checked(name, g_009d96ec) == 0) {
            TRINIDAD_TOBAGO = index;
            return;
        }
        if (string_length_checked(name, g_009d96e4) == 0) {
            TUNISIA = index;
            return;
        }
        if (string_length_checked(name, g_009b12ec) == 0) {
            TURKEY = index;
            return;
        }
        if (string_length_checked(name, g_009d96d4) == 0) {
            TURKMENISTAN = index;
            return;
        }
        if (string_length_checked(name, g_009d96bc) == 0) {
            UNITED_ARAB_EMIRATES = index;
            return;
        }
        if (string_length_checked(name, g_009d96ac) == 0) {
            SOVIET_UNION = index;
            return;
        }
        if (string_length_checked(name, g_009d96a4) == 0) {
            UGANDA = index;
            return;
        }
        if (string_length_checked(name, g_009d969c) == 0) {
            UKRAINE = index;
            return;
        }
        if (string_length_checked(name, g_009d9694) == 0) {
            URUGUAY = index;
            return;
        }
        if (string_length_checked(name, g_009d9684) == 0) {
            UNITED_STATES = index;
            return;
        }
        if (string_length_checked(name, g_009d9678) == 0) {
            UZBEKISTAN = index;
            return;
        }
        if (string_length_checked(name, g_009d9670) == 0) {
            VANUATU = index;
            return;
        }
        if (string_length_checked(name, g_009d9664) == 0) {
            VENEZUELA = index;
            return;
        }
        if (string_length_checked(name, g_009d965c) == 0) {
            VIETNAM = index;
            return;
        }
        if (string_length_checked(name, g_009d964c) == 0) {
            WEST_GERMANY = index;
            return;
        }
        if (string_length_checked(name, g_009b12c0) == 0) {
            WALES = index;
            return;
        }
        if (string_length_checked(name, g_009d963c) == 0 || string_length_checked(name, g_009d9634) == 0) {
            WESTERN_SAMOA = index;
            return;
        }
        if (string_length_checked(name, g_009d962c) == 0) {
            YEMEN = index;
            return;
        }
        if (string_length_checked(name, g_009b12a4) == 0) {
            YUGOSLAVIA = index;
            return;
        }
        if (string_length_checked(name, g_009d9624) == 0) {
            ZAIRE = index;
            return;
        }
        if (string_length_checked(name, g_009d961c) == 0) {
            ZAMBIA = index;
            return;
        }
        if (string_length_checked(name, g_009d9610) == 0) {
            ZIMBABWE = index;
            return;
        }
        if (string_length_checked(name, g_009d9600) == 0) {
            AMERICAN_SAMOA = index;
            return;
        }
        if (string_length_checked(name, g_009d95f0) == 0) {
            NEW_CALEDONIA = index;
            return;
        }
        if (string_length_checked(name, g_009d95d8) == 0) {
            BRITISH_VIRGIN_ISLANDS = index;
            return;
        }
        if (string_length_checked(name, g_009d95bc) == 0) {
            TURKS_AND_CAICOS_ISLANDS = index;
            return;
        }
        if (string_length_checked(name, g_009d95a8) == 0) {
            US_VIRGIN_ISLANDS = index;
            return;
        }
        if (string_length_checked(name, g_009d959c) == 0) {
            ANGUILLA = index;
            return;
        }
        if (string_length_checked(name, g_009d9590) == 0) {
            MONTSERRAT = index;
            return;
        }
    } else {
        SAO_TOME_PRINCIPE = index;
    }
}
