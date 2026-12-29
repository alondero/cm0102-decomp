#include "game.h"

u32 get_stage_name_gender(s16 name_id, s8 short_form)
{
    u32 arguments;
    u32 value;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    u32 value_5;
    u32 value_6;
    u32 value_7;
    u32 value_8;
    u32 value_9;
    u32 value_10;
    u32 value_11;
    u32 value_12;
    u32 value_13;
    u32 value_14;
    u32 value_15;
    u32 value_16;
    u32 value_17;
    u32 value_18;
    u32 value_19;
    u32 value_20;
    u32 value_21;
    u32 value_22;
    u32 value_23;
    u32 value_24;
    u32 value_25;
    u32 value_26;
    u32 value_27;
    u32 value_28;
    u32 value_29;
    u32 value_30;
    u32 value_31;
    u32 value_32;
    u32 value_33;
    u32 value_34;
    u32 value_35;
    u32 value_36;
    u32 value_37;
    u32 value_38;
    u32 value_39;
    u32 value_40;
    u32 value_41;
    u32 value_42;
    u32 value_43;
    u32 value_44;
    u32 value_45;
    u32 value_46;
    u32 value_47;
    u32 value_48;
    u32 value_49;
    u32 value_50;
    u32 value_51;
    u32 value_52;
    u32 value_53;
    u32 value_54;
    u32 value_55;
    u32 value_56;
    u32 value_57;
    u32 value_58;
    u32 value_59;
    u32 value_60;
    u32 value_61;
    u32 value_62;
    u32 value_63;
    u32 value_64;
    u32 value_65;
    u32 value_66;
    u32 value_67;
    u32 value_68;
    u32 value_69;
    u32 value_70;
    u32 value_71;
    if (game_settings->language == 3 && short_form != 3) {
        arguments = name_id;
        switch ((s32)arguments) {
        case 6:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 7:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 8:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 9:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 15:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 16:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 17:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 18:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 19:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 26:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 27:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 28:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 29:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 35:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 36:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 37:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 38:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 39:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 45:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 46:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 47:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 48:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 49:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 55:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 56:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 57:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 58:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 59:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 65:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 66:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 67:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 68:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 69:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 75:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 76:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 77:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 78:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 79:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 85:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 86:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 87:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 88:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 89:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 95:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 96:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 97:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 98:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 99:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 105:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 106:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 107:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 108:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 109:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 115:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 116:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 117:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 118:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 119:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 126:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 127:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 128:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 129:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 136:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 137:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 138:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 139:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 145:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 146:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 147:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 148:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 149:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 156:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 157:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 158:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 159:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 165:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 166:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 167:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 168:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 169:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 175:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 176:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 177:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 178:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 179:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 185:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 186:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 187:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 188:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 189:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 195:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 196:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 197:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 198:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 199:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 205:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 206:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 207:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 208:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 209:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 215:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 216:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 217:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 218:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 219:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 225:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 226:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 227:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 228:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 229:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 235:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 236:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 237:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 238:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 239:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 241:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 242:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 245:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 246:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 247:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 248:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 249:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 251:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 252:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 255:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 256:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 257:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 258:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 259:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 261:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 262:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 265:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 266:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 267:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 268:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 269:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 271:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 272:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 275:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 276:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 277:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 278:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 279:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 281:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 282:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 285:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 286:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 287:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 288:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 289:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 291:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 292:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 295:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 296:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 297:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 298:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 299:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 301:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 302:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 303:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 304:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 305:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 306:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 307:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 308:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 309:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 315:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 316:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 317:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 318:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 319:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 321:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 322:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 325:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 326:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 327:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 328:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 329:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 331:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 332:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 335:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 336:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 337:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 338:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 339:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 341:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 342:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 345:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 346:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 347:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 348:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 349:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 351:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 352:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 355:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 356:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 357:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 358:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 359:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 361:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 362:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 365:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 366:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 367:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 368:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 369:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 371:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 372:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 375:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 376:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 377:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 378:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 379:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 380:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 381:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 382:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 383:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 384:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 385:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 386:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 387:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 388:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 389:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 390:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 391:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 392:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 393:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 394:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 395:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 396:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 397:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 398:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 399:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 400:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 401:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 402:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 403:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 404:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 405:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 406:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 407:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 408:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 409:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 410:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 411:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 412:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 413:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 414:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 415:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 416:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 417:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 418:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 419:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 420:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 421:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 422:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 423:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 424:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 425:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 426:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 427:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 428:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 429:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 430:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 431:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 432:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 433:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 434:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 435:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 436:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 437:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 438:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 439:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 440:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 441:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 442:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 443:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 444:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 445:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 446:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 447:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 448:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 449:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 450:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 451:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 452:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 453:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 454:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 455:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 456:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 457:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 458:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 459:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 460:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 461:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 462:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 463:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 464:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 465:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 466:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 467:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 468:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 469:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 470:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 471:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 472:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 473:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 474:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 475:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 476:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 477:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 478:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 479:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 480:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 481:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 482:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 483:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 484:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 485:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 486:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 487:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 488:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 489:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 490:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 491:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 492:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 493:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 494:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 495:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 496:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 497:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 498:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 499:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 500:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 501:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 502:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 503:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 504:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 505:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 506:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 507:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 508:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 509:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 510:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 511:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 512:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 513:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 514:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 515:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 516:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 517:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 518:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 519:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 520:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 521:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 522:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 523:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 524:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 525:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 526:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 527:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 528:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 529:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 530:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 531:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 532:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 533:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 534:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 535:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 536:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 537:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 538:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 539:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 540:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 541:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 542:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 543:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 544:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 545:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 546:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 547:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 548:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 549:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 550:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 551:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 552:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 553:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 554:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 555:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 556:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 557:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 558:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 559:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 560:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 561:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 562:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 563:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 564:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 565:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 566:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 567:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 568:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 569:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 570:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 571:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 572:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 573:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 574:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 575:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 576:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 577:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 578:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 579:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 580:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 581:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 582:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 583:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 584:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 585:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 586:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 587:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 588:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 589:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 590:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 591:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 592:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 593:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 594:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 595:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 596:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 597:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 598:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 599:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 600:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 601:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 602:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 603:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 604:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 605:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 606:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 607:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 608:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 609:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 610:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 611:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 612:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 613:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 614:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 615:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 616:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 617:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 618:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 619:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 620:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 621:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 622:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 623:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 624:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 625:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 626:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 627:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 628:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 629:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 630:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 631:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 632:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 633:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 634:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 635:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 636:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 637:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 638:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 639:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 640:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 641:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 642:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 643:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 644:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 645:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 646:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 647:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 648:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 649:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 650:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 651:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 652:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 653:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 654:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 655:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 656:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 657:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 658:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 659:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 660:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 661:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 662:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 663:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 664:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 665:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 666:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 667:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 668:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 669:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 670:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 671:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 672:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 673:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 674:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 675:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 676:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 677:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 678:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 679:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 680:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 681:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 682:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 683:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 684:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 685:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 686:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 687:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 688:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 689:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 690:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 691:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 692:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 693:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 694:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 695:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 696:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 697:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 698:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 699:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 700:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 701:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 702:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 703:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 704:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 705:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 706:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 707:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 708:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 709:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 710:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 711:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 712:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 713:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 714:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 715:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 716:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 717:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 718:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 719:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 720:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 721:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 722:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 723:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 724:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 725:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 726:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 727:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 728:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 729:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 730:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 731:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 732:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 733:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 734:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 735:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 736:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 737:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 738:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 739:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 740:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 741:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 742:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 743:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 744:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 745:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 746:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 747:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 748:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 749:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 750:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 751:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 752:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 753:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 754:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 755:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 756:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 757:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 758:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 759:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 760:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 761:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 762:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 763:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 764:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 765:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 766:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 767:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 768:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 769:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 770:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 771:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 772:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 773:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 774:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 775:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 776:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 777:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 778:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 779:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 780:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 781:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 782:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 783:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 784:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 785:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 786:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 787:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 788:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 789:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 790:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 791:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 792:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 793:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 794:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 795:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 796:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 797:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 798:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 799:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 800:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 801:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 802:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 803:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 804:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 805:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 806:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 807:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 808:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 809:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 810:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 811:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 812:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 813:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 814:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 815:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 816:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 817:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 818:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 819:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 820:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 821:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 822:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 823:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 824:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 825:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 826:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 827:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 828:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 829:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 830:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 831:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 832:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 833:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 834:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 835:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 836:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 837:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 838:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 839:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 840:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 841:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 842:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 843:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 844:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 845:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 846:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 847:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 848:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 849:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 850:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 851:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 852:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 853:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 854:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 855:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 856:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 857:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 858:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 859:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 860:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 861:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 862:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 863:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 864:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 865:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 866:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 867:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 868:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 869:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 870:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 871:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 872:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 873:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 874:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 875:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 876:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 877:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 878:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 879:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 880:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 881:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 882:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 883:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 884:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 885:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 886:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 887:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 888:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 889:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 890:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 891:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 892:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 893:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 894:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 895:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 896:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 897:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 898:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 899:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 900:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 901:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 902:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 903:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 904:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 905:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 906:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 907:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 908:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 909:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 910:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 911:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 912:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 913:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 914:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 915:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 916:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 917:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 918:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 919:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 920:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 921:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 922:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 923:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 924:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 925:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 926:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 927:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 928:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 929:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 930:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 931:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 932:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 933:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 934:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 935:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 936:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 937:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 938:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 939:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 940:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 941:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 942:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 943:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 944:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 945:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 946:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 947:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 948:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 949:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 950:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 951:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 952:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 953:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 954:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 955:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 956:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 957:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 958:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 959:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 960:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 961:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 962:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 963:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 964:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 965:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 966:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 967:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 968:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 969:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 970:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 971:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 972:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 973:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 974:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 975:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 976:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 977:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 978:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 979:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 980:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 981:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 982:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 983:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 984:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 985:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 986:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 987:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 988:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 989:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 990:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 991:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 992:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 993:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 994:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 995:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 996:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 997:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 998:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 999:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        default:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 10:
            goto L18_l;
        case 20:
            goto L18_l;
        case 30:
            goto L18_l;
        case 40:
            goto L18_l;
        case 50:
            goto L18_l;
        case 60:
            goto L18_l;
        case 70:
            goto L18_l;
        case 80:
            goto L18_l;
        case 90:
            goto L18_l;
        case 100:
            goto L18_l;
        case 110:
            goto L18_l;
        case 171:
            goto L18_l;
        case 172:
            goto L18_l;
        case 200:
            goto L18_l;
        case 210:
            goto L18_l;
        case 220:
            goto L18_l;
        case 230:
            goto L18_l;
        case 250:
            goto L18_l;
        case 260:
            goto L18_l;
        case 270:
            goto L18_l;
        case 320:
            goto L18_l;
        case 1000:
            goto L18_l;
        case 1001:
            goto L18_l;
        case 1002:
            goto L18_l;
        case 1003:
            goto L18_l;
        case 1004:
            goto L18_l;
        case 1005:
            goto L18_l;
        case 1006:
            goto L18_l;
        case 1007:
            goto L18_l;
        case 1008:
            goto L18_l;
        case 1009:
            goto L18_l;
        case 1010:
            goto L18_l;
        case 1011:
            goto L18_l;
        case 1012:
            goto L18_l;
        case 1013:
            goto L18_l;
        case 1014:
            goto L18_l;
        case 1015:
            goto L18_l;
        case 1016:
            goto L18_l;
        case 1017:
            goto L18_l;
        case 1018:
            goto L18_l;
        case 1019:
            goto L18_l;
        case 1021:
            goto L18_l;
        case 1022:
            goto L18_l;
        case 1023:
            goto L18_l;
        case 1024:
            goto L18_l;
        case 1025:
            goto L18_l;
        case 1026:
            goto L18_l;
        case 1027:
            goto L18_l;
        case 1028:
            goto L18_l;
        case 1029:
            goto L18_l;
        case 1030:
            goto L18_l;
        case 1031:
            goto L18_l;
        case 1032:
            goto L18_l;
        case 1033:
            goto L18_l;
        case 1034:
            goto L18_l;
        case 1035:
            goto L18_l;
        case 1036:
            goto L18_l;
        case 1037:
            goto L18_l;
        case 1038:
            goto L18_l;
        case 1039:
            goto L18_l;
        case 1040:
            goto L18_l;
        case 1041:
            goto L18_l;
        case 1042:
            goto L18_l;
        case 1043:
            goto L18_l;
        case 1044:
            goto L18_l;
        case 1045:
            goto L18_l;
        case 1046:
            goto L18_l;
        case 1048:
            goto L18_l;
        case 1049:
            goto L18_l;
        case 1050:
            goto L18_l;
        case 1051:
            goto L18_l;
        case 1053:
            goto L18_l;
        case 1054:
            goto L18_l;
        case 1055:
            goto L18_l;
        case 1056:
            goto L18_l;
        case 1057:
            goto L18_l;
        case 1058:
            goto L18_l;
        case 1059:
            goto L18_l;
        case 1060:
            goto L18_l;
        case 1061:
            goto L18_l;
        case 1062:
            goto L18_l;
        case 1063:
            goto L18_l;
        case 1064:
            goto L18_l;
        case 1065:
            goto L18_l;
        case 1066:
            goto L18_l;
        case 1067:
            goto L18_l;
        case 1068:
            goto L18_l;
        case 1069:
            goto L18_l;
        case 1070:
            goto L18_l;
        case 1074:
            goto L18_l;
        case 1075:
            goto L18_l;
        case 1076:
            goto L18_l;
        case 1077:
            goto L18_l;
        case 1078:
            goto L18_l;
        case 1079:
            goto L18_l;
        case 1081:
            goto L18_l;
        case 1082:
            goto L18_l;
        case 1083:
            goto L18_l;
        case 1084:
            goto L18_l;
        case 1085:
            goto L18_l;
        case 1086:
            goto L18_l;
        case 1087:
            goto L18_l;
        case 1088:
            goto L18_l;
        case 1089:
            goto L18_l;
        case 1090:
            goto L18_l;
        case 1091:
            goto L18_l;
        case 1092:
            goto L18_l;
        case 1093:
            goto L18_l;
        case 1094:
            goto L18_l;
        case 1095:
            goto L18_l;
        case 1096:
            goto L18_l;
        case 1099:
            goto L18_l;
        case 1100:
            goto L18_l;
        case 1101:
            goto L18_l;
        case 1102:
            goto L18_l;
        case 1103:
            goto L18_l;
        case 1104:
            goto L18_l;
        case 1112:
            goto L18_l;
        case 1117:
            goto L18_l;
        case 1118:
            goto L18_l;
        case 1119:
            goto L18_l;
        case 1120:
            goto L18_l;
        case 1121:
            goto L18_l;
        case 1122:
            goto L18_l;
        case 1123:
            goto L18_l;
        case 1124:
            goto L18_l;
        case 1125:
            goto L18_l;
        case 1126:
            goto L18_l;
        case 1127:
            goto L18_l;
        case 1128:
            goto L18_l;
        case 1129:
            goto L18_l;
        case 1130:
            goto L18_l;
        case 1131:
            goto L18_l;
        case 1138:
            goto L18_l;
        case 1139:
            goto L18_l;
        case 1140:
            goto L18_l;
        case 1141:
            goto L18_l;
        case 1142:
            goto L18_l;
        case 1143:
            goto L18_l;
        case 1144:
            goto L18_l;
        case 1145:
            goto L18_l;
        case 1147:
            goto L18_l;
        case 1148:
            goto L18_l;
        case 1149:
            goto L18_l;
        case 1150:
            goto L18_l;
        case 1151:
            goto L18_l;
        case 1152:
            goto L18_l;
        case 1153:
            goto L18_l;
        case 1154:
            goto L18_l;
        case 1155:
            goto L18_l;
        case 1:
            goto L50_l;
        case 2:
            goto L50_l;
        case 3:
            goto L50_l;
        case 4:
            goto L50_l;
        case 5:
            goto L50_l;
        case 11:
            goto L50_l;
        case 12:
            goto L50_l;
        case 13:
            goto L50_l;
        case 14:
            goto L50_l;
        case 21:
            goto L50_l;
        case 22:
            goto L50_l;
        case 23:
            goto L50_l;
        case 24:
            goto L50_l;
        case 25:
            goto L50_l;
        case 31:
            goto L50_l;
        case 32:
            goto L50_l;
        case 33:
            goto L50_l;
        case 34:
            goto L50_l;
        case 41:
            goto L50_l;
        case 42:
            goto L50_l;
        case 43:
            goto L50_l;
        case 44:
            goto L50_l;
        case 51:
            goto L50_l;
        case 52:
            goto L50_l;
        case 53:
            goto L50_l;
        case 54:
            goto L50_l;
        case 61:
            goto L50_l;
        case 62:
            goto L50_l;
        case 63:
            goto L50_l;
        case 64:
            goto L50_l;
        case 71:
            goto L50_l;
        case 72:
            goto L50_l;
        case 73:
            goto L50_l;
        case 74:
            goto L50_l;
        case 81:
            goto L50_l;
        case 82:
            goto L50_l;
        case 83:
            goto L50_l;
        case 84:
            goto L50_l;
        case 91:
            goto L50_l;
        case 92:
            goto L50_l;
        case 93:
            goto L50_l;
        case 94:
            goto L50_l;
        case 101:
            goto L50_l;
        case 102:
            goto L50_l;
        case 103:
            goto L50_l;
        case 104:
            goto L50_l;
        case 111:
            goto L50_l;
        case 112:
            goto L50_l;
        case 113:
            goto L50_l;
        case 114:
            goto L50_l;
        case 120:
            goto L50_l;
        case 121:
            goto L50_l;
        case 122:
            goto L50_l;
        case 123:
            goto L50_l;
        case 124:
            goto L50_l;
        case 125:
            goto L50_l;
        case 130:
            goto L50_l;
        case 131:
            goto L50_l;
        case 132:
            goto L50_l;
        case 133:
            goto L50_l;
        case 134:
            goto L50_l;
        case 135:
            goto L50_l;
        case 140:
            goto L50_l;
        case 141:
            goto L50_l;
        case 142:
            goto L50_l;
        case 143:
            goto L50_l;
        case 144:
            goto L50_l;
        case 150:
            goto L50_l;
        case 151:
            goto L50_l;
        case 152:
            goto L50_l;
        case 153:
            goto L50_l;
        case 154:
            goto L50_l;
        case 155:
            goto L50_l;
        case 160:
            goto L50_l;
        case 161:
            goto L50_l;
        case 162:
            goto L50_l;
        case 163:
            goto L50_l;
        case 164:
            goto L50_l;
        case 170:
            goto L50_l;
        case 173:
            goto L50_l;
        case 174:
            goto L50_l;
        case 180:
            goto L50_l;
        case 181:
            goto L50_l;
        case 182:
            goto L50_l;
        case 183:
            goto L50_l;
        case 184:
            goto L50_l;
        case 190:
            goto L50_l;
        case 191:
            goto L50_l;
        case 192:
            goto L50_l;
        case 193:
            goto L50_l;
        case 194:
            goto L50_l;
        case 201:
            goto L50_l;
        case 202:
            goto L50_l;
        case 203:
            goto L50_l;
        case 204:
            goto L50_l;
        case 211:
            goto L50_l;
        case 212:
            goto L50_l;
        case 213:
            goto L50_l;
        case 214:
            goto L50_l;
        case 221:
            goto L50_l;
        case 222:
            goto L50_l;
        case 223:
            goto L50_l;
        case 224:
            goto L50_l;
        case 231:
            goto L50_l;
        case 232:
            goto L50_l;
        case 233:
            goto L50_l;
        case 234:
            goto L50_l;
        case 240:
            goto L50_l;
        case 243:
            goto L50_l;
        case 244:
            goto L50_l;
        case 253:
            goto L50_l;
        case 254:
            goto L50_l;
        case 263:
            goto L50_l;
        case 264:
            goto L50_l;
        case 273:
            goto L50_l;
        case 274:
            goto L50_l;
        case 280:
            goto L50_l;
        case 283:
            goto L50_l;
        case 284:
            goto L50_l;
        case 290:
            goto L50_l;
        case 293:
            goto L50_l;
        case 294:
            goto L50_l;
        case 300:
            goto L50_l;
        case 310:
            goto L50_l;
        case 311:
            goto L50_l;
        case 312:
            goto L50_l;
        case 313:
            goto L50_l;
        case 314:
            goto L50_l;
        case 323:
            goto L50_l;
        case 324:
            goto L50_l;
        case 350:
            goto L50_l;
        case 353:
            goto L50_l;
        case 354:
            goto L50_l;
        case 370:
            goto L50_l;
        case 373:
            goto L50_l;
        case 374:
            goto L50_l;
        case 1071:
            goto L50_l;
        case 1106:
            goto L50_l;
        case 1047:
            goto L79_l;
        case 1080:
            goto L79_l;
        case 1113:
            goto L79_l;
        case 1114:
            goto L79_l;
        case 1115:
            goto L79_l;
        case 1116:
            goto L79_l;
        case 1052:
            return 4;
        case 1097:
            return 4;
        case 1098:
            return 4;
        case 1105:
            return 4;
        case 1146:
            return 4;
        case 0:
            goto L241_l;
        case 330:
            goto L241_l;
        case 333:
            goto L241_l;
        case 334:
            goto L241_l;
        case 340:
            goto L241_l;
        case 343:
            goto L241_l;
        case 344:
            goto L241_l;
        case 360:
            goto L241_l;
        case 363:
            goto L241_l;
        case 364:
            goto L241_l;
        case 1020:
            goto L241_l;
        case 1072:
            goto L241_l;
        case 1073:
            goto L241_l;
        case 1107:
            goto L241_l;
        case 1108:
            goto L241_l;
        case 1109:
            goto L241_l;
        case 1110:
            goto L241_l;
        case 1111:
            goto L241_l;
        case 1132:
            goto L241_l;
        case 1133:
            goto L241_l;
        case 1134:
            goto L241_l;
        case 1135:
            goto L241_l;
        case 1136:
            goto L241_l;
        case 1137:
            goto L241_l;
        }
    }
    if (game_settings->language == 3 && short_form == 3) {
        arguments = name_id;
        switch ((s32)arguments) {
        case 6:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 7:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 8:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 9:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 15:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 16:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 17:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 18:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 19:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 26:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 27:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 28:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 29:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 35:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 36:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 37:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 38:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 39:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 45:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 46:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 47:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 48:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 49:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 55:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 56:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 57:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 58:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 59:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 65:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 66:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 67:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 68:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 69:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 75:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 76:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 77:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 78:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 79:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 85:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 86:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 87:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 88:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 89:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 95:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 96:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 97:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 98:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 99:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 105:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 106:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 107:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 108:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 109:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 115:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 116:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 117:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 118:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 119:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 126:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 127:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 128:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 129:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 136:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 137:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 138:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 139:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 145:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 146:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 147:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 148:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 149:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 156:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 157:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 158:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 159:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 165:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 166:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 167:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 168:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 169:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 175:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 176:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 177:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 178:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 179:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 185:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 186:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 187:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 188:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 189:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 195:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 196:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 197:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 198:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 199:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 205:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 206:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 207:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 208:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 209:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 215:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 216:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 217:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 218:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 219:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 225:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 226:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 227:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 228:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 229:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 235:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 236:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 237:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 238:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 239:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 241:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 242:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 245:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 246:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 247:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 248:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 249:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 251:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 252:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 255:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 256:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 257:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 258:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 259:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 261:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 262:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 265:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 266:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 267:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 268:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 269:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 271:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 272:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 275:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 276:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 277:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 278:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 279:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 281:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 282:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 285:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 286:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 287:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 288:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 289:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 291:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 292:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 295:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 296:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 297:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 298:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 299:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 301:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 302:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 303:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 304:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 305:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 306:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 307:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 308:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 309:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 315:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 316:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 317:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 318:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 319:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 321:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 322:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 325:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 326:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 327:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 328:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 329:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 331:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 332:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 335:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 336:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 337:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 338:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 339:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 341:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 342:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 345:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 346:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 347:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 348:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 349:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 351:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 352:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 355:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 356:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 357:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 358:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 359:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 361:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 362:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 365:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 366:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 367:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 368:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 369:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 371:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 372:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 375:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 376:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 377:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 378:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 379:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 380:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 381:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 382:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 383:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 384:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 385:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 386:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 387:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 388:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 389:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 390:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 391:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 392:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 393:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 394:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 395:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 396:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 397:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 398:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 399:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 400:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 401:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 402:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 403:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 404:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 405:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 406:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 407:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 408:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 409:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 410:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 411:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 412:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 413:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 414:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 415:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 416:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 417:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 418:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 419:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 420:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 421:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 422:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 423:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 424:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 425:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 426:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 427:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 428:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 429:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 430:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 431:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 432:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 433:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 434:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 435:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 436:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 437:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 438:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 439:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 440:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 441:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 442:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 443:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 444:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 445:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 446:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 447:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 448:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 449:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 450:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 451:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 452:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 453:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 454:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 455:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 456:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 457:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 458:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 459:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 460:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 461:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 462:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 463:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 464:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 465:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 466:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 467:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 468:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 469:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 470:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 471:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 472:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 473:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 474:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 475:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 476:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 477:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 478:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 479:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 480:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 481:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 482:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 483:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 484:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 485:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 486:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 487:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 488:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 489:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 490:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 491:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 492:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 493:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 494:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 495:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 496:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 497:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 498:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 499:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 500:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 501:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 502:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 503:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 504:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 505:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 506:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 507:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 508:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 509:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 510:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 511:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 512:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 513:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 514:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 515:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 516:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 517:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 518:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 519:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 520:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 521:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 522:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 523:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 524:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 525:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 526:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 527:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 528:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 529:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 530:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 531:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 532:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 533:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 534:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 535:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 536:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 537:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 538:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 539:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 540:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 541:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 542:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 543:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 544:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 545:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 546:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 547:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 548:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 549:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 550:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 551:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 552:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 553:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 554:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 555:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 556:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 557:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 558:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 559:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 560:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 561:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 562:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 563:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 564:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 565:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 566:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 567:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 568:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 569:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 570:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 571:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 572:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 573:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 574:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 575:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 576:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 577:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 578:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 579:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 580:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 581:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 582:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 583:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 584:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 585:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 586:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 587:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 588:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 589:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 590:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 591:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 592:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 593:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 594:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 595:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 596:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 597:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 598:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 599:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 600:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 601:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 602:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 603:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 604:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 605:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 606:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 607:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 608:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 609:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 610:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 611:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 612:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 613:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 614:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 615:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 616:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 617:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 618:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 619:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 620:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 621:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 622:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 623:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 624:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 625:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 626:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 627:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 628:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 629:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 630:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 631:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 632:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 633:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 634:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 635:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 636:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 637:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 638:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 639:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 640:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 641:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 642:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 643:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 644:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 645:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 646:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 647:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 648:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 649:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 650:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 651:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 652:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 653:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 654:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 655:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 656:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 657:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 658:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 659:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 660:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 661:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 662:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 663:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 664:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 665:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 666:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 667:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 668:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 669:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 670:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 671:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 672:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 673:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 674:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 675:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 676:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 677:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 678:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 679:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 680:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 681:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 682:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 683:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 684:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 685:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 686:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 687:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 688:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 689:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 690:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 691:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 692:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 693:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 694:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 695:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 696:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 697:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 698:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 699:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 700:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 701:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 702:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 703:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 704:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 705:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 706:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 707:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 708:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 709:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 710:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 711:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 712:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 713:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 714:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 715:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 716:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 717:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 718:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 719:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 720:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 721:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 722:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 723:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 724:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 725:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 726:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 727:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 728:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 729:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 730:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 731:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 732:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 733:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 734:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 735:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 736:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 737:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 738:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 739:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 740:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 741:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 742:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 743:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 744:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 745:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 746:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 747:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 748:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 749:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 750:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 751:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 752:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 753:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 754:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 755:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 756:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 757:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 758:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 759:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 760:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 761:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 762:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 763:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 764:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 765:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 766:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 767:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 768:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 769:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 770:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 771:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 772:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 773:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 774:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 775:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 776:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 777:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 778:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 779:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 780:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 781:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 782:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 783:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 784:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 785:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 786:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 787:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 788:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 789:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 790:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 791:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 792:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 793:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 794:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 795:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 796:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 797:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 798:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 799:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 800:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 801:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 802:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 803:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 804:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 805:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 806:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 807:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 808:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 809:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 810:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 811:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 812:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 813:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 814:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 815:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 816:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 817:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 818:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 819:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 820:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 821:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 822:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 823:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 824:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 825:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 826:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 827:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 828:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 829:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 830:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 831:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 832:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 833:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 834:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 835:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 836:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 837:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 838:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 839:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 840:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 841:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 842:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 843:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 844:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 845:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 846:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 847:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 848:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 849:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 850:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 851:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 852:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 853:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 854:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 855:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 856:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 857:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 858:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 859:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 860:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 861:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 862:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 863:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 864:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 865:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 866:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 867:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 868:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 869:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 870:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 871:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 872:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 873:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 874:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 875:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 876:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 877:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 878:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 879:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 880:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 881:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 882:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 883:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 884:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 885:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 886:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 887:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 888:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 889:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 890:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 891:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 892:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 893:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 894:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 895:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 896:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 897:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 898:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 899:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 900:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 901:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 902:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 903:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 904:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 905:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 906:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 907:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 908:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 909:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 910:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 911:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 912:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 913:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 914:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 915:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 916:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 917:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 918:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 919:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 920:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 921:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 922:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 923:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 924:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 925:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 926:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 927:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 928:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 929:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 930:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 931:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 932:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 933:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 934:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 935:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 936:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 937:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 938:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 939:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 940:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 941:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 942:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 943:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 944:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 945:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 946:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 947:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 948:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 949:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 950:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 951:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 952:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 953:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 954:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 955:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 956:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 957:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 958:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 959:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 960:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 961:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 962:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 963:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 964:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 965:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 966:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 967:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 968:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 969:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 970:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 971:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 972:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 973:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 974:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 975:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 976:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 977:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 978:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 979:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 980:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 981:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 982:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 983:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 984:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 985:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 986:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 987:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 988:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 989:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 990:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 991:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 992:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 993:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 994:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 995:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 996:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 997:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 998:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 999:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 1052:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        default:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 10:
            goto L18_l;
        case 20:
            goto L18_l;
        case 30:
            goto L18_l;
        case 40:
            goto L18_l;
        case 50:
            goto L18_l;
        case 60:
            goto L18_l;
        case 70:
            goto L18_l;
        case 80:
            goto L18_l;
        case 90:
            goto L18_l;
        case 100:
            goto L18_l;
        case 110:
            goto L18_l;
        case 171:
            goto L18_l;
        case 172:
            goto L18_l;
        case 200:
            goto L18_l;
        case 210:
            goto L18_l;
        case 230:
            goto L18_l;
        case 250:
            goto L18_l;
        case 260:
            goto L18_l;
        case 270:
            goto L18_l;
        case 1000:
            goto L18_l;
        case 1001:
            goto L18_l;
        case 1002:
            goto L18_l;
        case 1003:
            goto L18_l;
        case 1004:
            goto L18_l;
        case 1005:
            goto L18_l;
        case 1006:
            goto L18_l;
        case 1007:
            goto L18_l;
        case 1008:
            goto L18_l;
        case 1009:
            goto L18_l;
        case 1010:
            goto L18_l;
        case 1011:
            goto L18_l;
        case 1012:
            goto L18_l;
        case 1013:
            goto L18_l;
        case 1014:
            goto L18_l;
        case 1015:
            goto L18_l;
        case 1016:
            goto L18_l;
        case 1017:
            goto L18_l;
        case 1018:
            goto L18_l;
        case 1019:
            goto L18_l;
        case 1021:
            goto L18_l;
        case 1022:
            goto L18_l;
        case 1023:
            goto L18_l;
        case 1024:
            goto L18_l;
        case 1025:
            goto L18_l;
        case 1026:
            goto L18_l;
        case 1027:
            goto L18_l;
        case 1028:
            goto L18_l;
        case 1029:
            goto L18_l;
        case 1030:
            goto L18_l;
        case 1031:
            goto L18_l;
        case 1032:
            goto L18_l;
        case 1033:
            goto L18_l;
        case 1034:
            goto L18_l;
        case 1035:
            goto L18_l;
        case 1036:
            goto L18_l;
        case 1037:
            goto L18_l;
        case 1038:
            goto L18_l;
        case 1039:
            goto L18_l;
        case 1040:
            goto L18_l;
        case 1041:
            goto L18_l;
        case 1042:
            goto L18_l;
        case 1043:
            goto L18_l;
        case 1044:
            goto L18_l;
        case 1048:
            goto L18_l;
        case 1049:
            goto L18_l;
        case 1050:
            goto L18_l;
        case 1051:
            goto L18_l;
        case 1053:
            goto L18_l;
        case 1054:
            goto L18_l;
        case 1055:
            goto L18_l;
        case 1056:
            goto L18_l;
        case 1057:
            goto L18_l;
        case 1058:
            goto L18_l;
        case 1059:
            goto L18_l;
        case 1060:
            goto L18_l;
        case 1061:
            goto L18_l;
        case 1062:
            goto L18_l;
        case 1063:
            goto L18_l;
        case 1064:
            goto L18_l;
        case 1065:
            goto L18_l;
        case 1066:
            goto L18_l;
        case 1067:
            goto L18_l;
        case 1068:
            goto L18_l;
        case 1069:
            goto L18_l;
        case 1070:
            goto L18_l;
        case 1074:
            goto L18_l;
        case 1075:
            goto L18_l;
        case 1076:
            goto L18_l;
        case 1077:
            goto L18_l;
        case 1078:
            goto L18_l;
        case 1079:
            goto L18_l;
        case 1081:
            goto L18_l;
        case 1082:
            goto L18_l;
        case 1083:
            goto L18_l;
        case 1084:
            goto L18_l;
        case 1085:
            goto L18_l;
        case 1086:
            goto L18_l;
        case 1087:
            goto L18_l;
        case 1088:
            goto L18_l;
        case 1089:
            goto L18_l;
        case 1090:
            goto L18_l;
        case 1091:
            goto L18_l;
        case 1092:
            goto L18_l;
        case 1093:
            goto L18_l;
        case 1094:
            goto L18_l;
        case 1095:
            goto L18_l;
        case 1096:
            goto L18_l;
        case 1099:
            goto L18_l;
        case 1100:
            goto L18_l;
        case 1101:
            goto L18_l;
        case 1102:
            goto L18_l;
        case 1103:
            goto L18_l;
        case 1104:
            goto L18_l;
        case 1112:
            goto L18_l;
        case 1117:
            goto L18_l;
        case 1118:
            goto L18_l;
        case 1119:
            goto L18_l;
        case 1120:
            goto L18_l;
        case 1121:
            goto L18_l;
        case 1122:
            goto L18_l;
        case 1123:
            goto L18_l;
        case 1124:
            goto L18_l;
        case 1125:
            goto L18_l;
        case 1126:
            goto L18_l;
        case 1127:
            goto L18_l;
        case 1128:
            goto L18_l;
        case 1129:
            goto L18_l;
        case 1130:
            goto L18_l;
        case 1131:
            goto L18_l;
        case 1133:
            goto L18_l;
        case 1134:
            goto L18_l;
        case 1135:
            goto L18_l;
        case 1136:
            goto L18_l;
        case 1137:
            goto L18_l;
        case 1138:
            goto L18_l;
        case 1139:
            goto L18_l;
        case 1140:
            goto L18_l;
        case 1141:
            goto L18_l;
        case 1142:
            goto L18_l;
        case 1143:
            goto L18_l;
        case 1144:
            goto L18_l;
        case 1145:
            goto L18_l;
        case 1147:
            goto L18_l;
        case 1148:
            goto L18_l;
        case 1149:
            goto L18_l;
        case 1150:
            goto L18_l;
        case 1151:
            goto L18_l;
        case 1152:
            goto L18_l;
        case 1153:
            goto L18_l;
        case 1154:
            goto L18_l;
        case 1155:
            goto L18_l;
        case 1:
            goto L50_l;
        case 2:
            goto L50_l;
        case 5:
            goto L50_l;
        case 174:
            goto L50_l;
        case 180:
            goto L50_l;
        case 221:
            goto L50_l;
        case 222:
            goto L50_l;
        case 223:
            goto L50_l;
        case 224:
            goto L50_l;
        case 231:
            goto L50_l;
        case 232:
            goto L50_l;
        case 233:
            goto L50_l;
        case 234:
            goto L50_l;
        case 240:
            goto L50_l;
        case 243:
            goto L50_l;
        case 244:
            goto L50_l;
        case 263:
            goto L50_l;
        case 264:
            goto L50_l;
        case 280:
            goto L50_l;
        case 290:
            goto L50_l;
        case 300:
            goto L50_l;
        case 1071:
            goto L50_l;
        case 1106:
            goto L50_l;
        case 1047:
            goto L79_l;
        case 1080:
            goto L79_l;
        case 1113:
            goto L79_l;
        case 1114:
            goto L79_l;
        case 1115:
            goto L79_l;
        case 1116:
            goto L79_l;
        case 3:
            return 4;
        case 4:
            return 4;
        case 11:
            return 4;
        case 12:
            return 4;
        case 13:
            return 4;
        case 14:
            return 4;
        case 21:
            return 4;
        case 22:
            return 4;
        case 23:
            return 4;
        case 24:
            return 4;
        case 25:
            return 4;
        case 31:
            return 4;
        case 32:
            return 4;
        case 33:
            return 4;
        case 34:
            return 4;
        case 41:
            return 4;
        case 42:
            return 4;
        case 43:
            return 4;
        case 44:
            return 4;
        case 51:
            return 4;
        case 52:
            return 4;
        case 53:
            return 4;
        case 54:
            return 4;
        case 61:
            return 4;
        case 62:
            return 4;
        case 63:
            return 4;
        case 64:
            return 4;
        case 71:
            return 4;
        case 72:
            return 4;
        case 73:
            return 4;
        case 74:
            return 4;
        case 81:
            return 4;
        case 82:
            return 4;
        case 83:
            return 4;
        case 84:
            return 4;
        case 91:
            return 4;
        case 92:
            return 4;
        case 93:
            return 4;
        case 94:
            return 4;
        case 101:
            return 4;
        case 102:
            return 4;
        case 103:
            return 4;
        case 104:
            return 4;
        case 111:
            return 4;
        case 112:
            return 4;
        case 113:
            return 4;
        case 114:
            return 4;
        case 120:
            return 4;
        case 121:
            return 4;
        case 122:
            return 4;
        case 123:
            return 4;
        case 124:
            return 4;
        case 125:
            return 4;
        case 130:
            return 4;
        case 131:
            return 4;
        case 132:
            return 4;
        case 133:
            return 4;
        case 134:
            return 4;
        case 135:
            return 4;
        case 140:
            return 4;
        case 141:
            return 4;
        case 142:
            return 4;
        case 143:
            return 4;
        case 144:
            return 4;
        case 150:
            return 4;
        case 151:
            return 4;
        case 152:
            return 4;
        case 153:
            return 4;
        case 154:
            return 4;
        case 155:
            return 4;
        case 160:
            return 4;
        case 161:
            return 4;
        case 162:
            return 4;
        case 163:
            return 4;
        case 164:
            return 4;
        case 170:
            return 4;
        case 173:
            return 4;
        case 181:
            return 4;
        case 182:
            return 4;
        case 183:
            return 4;
        case 184:
            return 4;
        case 190:
            return 4;
        case 191:
            return 4;
        case 192:
            return 4;
        case 193:
            return 4;
        case 194:
            return 4;
        case 201:
            return 4;
        case 202:
            return 4;
        case 203:
            return 4;
        case 204:
            return 4;
        case 211:
            return 4;
        case 212:
            return 4;
        case 213:
            return 4;
        case 214:
            return 4;
        case 220:
            return 4;
        case 253:
            return 4;
        case 254:
            return 4;
        case 273:
            return 4;
        case 274:
            return 4;
        case 283:
            return 4;
        case 284:
            return 4;
        case 293:
            return 4;
        case 294:
            return 4;
        case 310:
            return 4;
        case 311:
            return 4;
        case 312:
            return 4;
        case 313:
            return 4;
        case 314:
            return 4;
        case 320:
            return 4;
        case 323:
            return 4;
        case 324:
            return 4;
        case 350:
            return 4;
        case 353:
            return 4;
        case 354:
            return 4;
        case 370:
            return 4;
        case 373:
            return 4;
        case 374:
            return 4;
        case 1045:
            return 4;
        case 1046:
            return 4;
        case 1097:
            return 4;
        case 1098:
            return 4;
        case 1105:
            return 4;
        case 1146:
            return 4;
        case 0:
            goto L241_l;
        case 330:
            goto L241_l;
        case 333:
            goto L241_l;
        case 334:
            goto L241_l;
        case 340:
            goto L241_l;
        case 343:
            goto L241_l;
        case 344:
            goto L241_l;
        case 360:
            goto L241_l;
        case 363:
            goto L241_l;
        case 364:
            goto L241_l;
        case 1020:
            goto L241_l;
        case 1072:
            goto L241_l;
        case 1073:
            goto L241_l;
        case 1107:
            goto L241_l;
        case 1108:
            goto L241_l;
        case 1109:
            goto L241_l;
        case 1110:
            goto L241_l;
        case 1111:
            goto L241_l;
        case 1132:
            goto L241_l;
        }
    }
    arguments = game_settings->language;
    if (arguments == 2 && short_form != 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_71 = arguments - 1;
            switch ((s32)value_71) {
            case 0:
            case 1:
            case 3:
            case 4:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
                goto L18_l;
            case 2:
                goto L196_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_70 = arguments - 50;
            switch ((s32)value_70) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
                goto L18_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_69 = arguments - 100;
            switch ((s32)value_69) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 35:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 55:
                goto L18_l;
            case 20:
                goto L50_l;
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_68 = arguments - 160;
            switch ((s32)value_68) {
            case 1:
            case 2:
            case 31:
            case 32:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 80:
            case 83:
            case 84:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 210:
            case 213:
            case 214:
                goto L18_l;
            case 0:
            case 3:
            case 4:
            case 30:
            case 33:
            case 34:
            case 120:
            case 123:
            case 124:
            case 130:
            case 133:
            case 134:
            case 140:
                goto L50_l;
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 90:
            case 93:
            case 94:
            case 100:
            case 103:
            case 104:
            case 110:
            case 113:
            case 114:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_67 = arguments - 1000;
            switch ((s32)value_67) {
            case 0:
                goto L18_l;
            case 1:
                goto L18_l;
            case 2:
                goto L18_l;
            case 3:
                goto L18_l;
            case 4:
                goto L18_l;
            case 5:
                goto L18_l;
            case 6:
                goto L18_l;
            case 7:
                goto L18_l;
            case 8:
                goto L18_l;
            case 9:
                goto L18_l;
            case 10:
                goto L18_l;
            case 11:
                goto L18_l;
            case 12:
                goto L18_l;
            case 13:
                goto L18_l;
            case 14:
                goto L18_l;
            case 15:
                goto L18_l;
            case 16:
                goto L18_l;
            case 17:
                goto L18_l;
            case 18:
                goto L18_l;
            case 19:
                goto L18_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_66 = arguments - 1020;
            switch ((s32)value_66) {
            case 1:
                goto L18_l;
            case 2:
                goto L18_l;
            case 3:
                goto L18_l;
            case 4:
                goto L18_l;
            case 5:
                goto L18_l;
            case 6:
                goto L18_l;
            case 7:
                goto L18_l;
            case 8:
                goto L18_l;
            case 9:
                goto L18_l;
            case 10:
                goto L18_l;
            case 11:
                goto L18_l;
            case 12:
                goto L18_l;
            case 13:
                goto L18_l;
            case 14:
                goto L18_l;
            case 15:
                goto L18_l;
            case 0:
                goto L50_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_65 = arguments - 1036;
            switch ((s32)value_65) {
            case 9:
                goto L50_l;
            case 10:
                goto L50_l;
            case 0:
                goto L79_l;
            case 1:
                goto L79_l;
            case 2:
                goto L79_l;
            case 3:
                goto L79_l;
            case 4:
                goto L79_l;
            case 7:
                goto L79_l;
            case 8:
                goto L79_l;
            case 11:
                goto L79_l;
            default:
                goto L240_l;
            case 5:
                goto L241_l;
            case 6:
                goto L241_l;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_64 = arguments - 1048;
                switch ((s32)value_64) {
                case 0:
                case 1:
                    goto L18_l;
                case 4:
                    goto L50_l;
                case 2:
                case 3:
                case 5:
                case 6:
                    goto L79_l;
                default:
                    goto L240_l;
                }
            } else {
                value_63 = arguments - 1055;
                switch ((s32)value_63) {
                case 0:
                    goto L18_l;
                case 1:
                    goto L18_l;
                case 2:
                    goto L18_l;
                case 3:
                    goto L18_l;
                case 4:
                    goto L18_l;
                case 5:
                    goto L18_l;
                case 6:
                    goto L18_l;
                case 7:
                    goto L18_l;
                case 8:
                    goto L18_l;
                case 9:
                    goto L18_l;
                case 10:
                    goto L18_l;
                case 11:
                    goto L18_l;
                case 12:
                    goto L18_l;
                case 13:
                    goto L18_l;
                case 14:
                    goto L18_l;
                case 15:
                    goto L18_l;
                case 16:
                    goto L18_l;
                case 45:
                    goto L18_l;
                case 46:
                    goto L18_l;
                case 47:
                    goto L18_l;
                case 48:
                    goto L18_l;
                case 49:
                    goto L18_l;
                case 52:
                    goto L18_l;
                case 53:
                    goto L18_l;
                case 54:
                    goto L18_l;
                case 55:
                    goto L18_l;
                case 56:
                    goto L18_l;
                case 62:
                    goto L18_l;
                case 63:
                    goto L18_l;
                case 64:
                    goto L18_l;
                case 65:
                    goto L18_l;
                case 66:
                    goto L18_l;
                case 67:
                    goto L18_l;
                case 68:
                    goto L18_l;
                case 69:
                    goto L18_l;
                case 70:
                    goto L18_l;
                case 71:
                    goto L18_l;
                case 72:
                    goto L18_l;
                case 73:
                    goto L18_l;
                case 74:
                    goto L18_l;
                case 75:
                    goto L18_l;
                case 77:
                    goto L18_l;
                case 78:
                    goto L18_l;
                case 79:
                    goto L18_l;
                case 80:
                    goto L18_l;
                case 81:
                    goto L18_l;
                case 82:
                    goto L18_l;
                case 83:
                    goto L18_l;
                case 84:
                    goto L18_l;
                case 85:
                    goto L18_l;
                case 86:
                    goto L18_l;
                case 87:
                    goto L18_l;
                case 88:
                    goto L18_l;
                case 89:
                    goto L18_l;
                case 90:
                    goto L18_l;
                case 91:
                    goto L18_l;
                case 95:
                    goto L18_l;
                case 96:
                    goto L18_l;
                case 97:
                    goto L18_l;
                case 98:
                    goto L18_l;
                case 99:
                    goto L18_l;
                case 100:
                    goto L18_l;
                case 44:
                    goto L50_l;
                case 51:
                    goto L50_l;
                case 57:
                    goto L50_l;
                case 19:
                    goto L79_l;
                case 20:
                    goto L79_l;
                case 23:
                    goto L79_l;
                case 24:
                    goto L79_l;
                case 26:
                    goto L79_l;
                case 27:
                    goto L79_l;
                case 28:
                    goto L79_l;
                case 29:
                    goto L79_l;
                case 30:
                    goto L79_l;
                case 31:
                    goto L79_l;
                case 32:
                    goto L79_l;
                case 33:
                    goto L79_l;
                case 34:
                    goto L79_l;
                case 35:
                    goto L79_l;
                case 36:
                    goto L79_l;
                case 37:
                    goto L79_l;
                case 38:
                    goto L79_l;
                case 39:
                    goto L79_l;
                case 40:
                    goto L79_l;
                case 41:
                    goto L79_l;
                case 42:
                    goto L79_l;
                case 43:
                    goto L79_l;
                case 50:
                    goto L79_l;
                case 58:
                    goto L79_l;
                case 59:
                    goto L79_l;
                case 60:
                    goto L79_l;
                case 61:
                    goto L79_l;
                case 76:
                    goto L79_l;
                case 92:
                    goto L79_l;
                case 93:
                    goto L79_l;
                case 94:
                    goto L79_l;
                default:
                    goto L240_l;
                case 17:
                    goto L241_l;
                case 18:
                    goto L241_l;
                case 21:
                    goto L241_l;
                case 22:
                    goto L241_l;
                case 25:
                    goto L241_l;
                }
            }
        }
    } else if (arguments == 2 && short_form == 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_62 = arguments - 1;
            switch ((s32)value_62) {
            case 9:
            case 19:
            case 29:
            case 39:
                goto L18_l;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 40:
            case 41:
            case 42:
            case 43:
                goto L50_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_61 = arguments - 50;
            switch ((s32)value_61) {
            case 0:
            case 10:
            case 20:
            case 30:
            case 40:
                goto L18_l;
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
                goto L50_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_60 = arguments - 100;
            switch ((s32)value_60) {
            case 0:
            case 10:
                goto L18_l;
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
                goto L50_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_59 = arguments - 160;
            switch ((s32)value_59) {
            case 40:
            case 50:
            case 60:
            case 70:
            case 80:
            case 83:
            case 84:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 210:
            case 213:
            case 214:
                goto L18_l;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
            case 51:
            case 52:
            case 53:
            case 54:
            case 61:
            case 62:
            case 63:
            case 64:
            case 71:
            case 72:
            case 73:
            case 74:
            case 93:
            case 94:
            case 103:
            case 104:
            case 113:
            case 114:
            case 120:
            case 123:
            case 124:
            case 130:
            case 133:
            case 134:
            case 140:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
                goto L50_l;
            case 90:
            case 100:
            case 110:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_58 = arguments - 1000;
            switch ((s32)value_58) {
            case 0:
                goto L18_l;
            case 1:
                goto L18_l;
            case 2:
                goto L18_l;
            case 3:
                goto L18_l;
            case 4:
                goto L18_l;
            case 5:
                goto L18_l;
            case 6:
                goto L18_l;
            case 7:
                goto L18_l;
            case 8:
                goto L18_l;
            case 9:
                goto L18_l;
            case 10:
                goto L18_l;
            case 11:
                goto L18_l;
            case 12:
                goto L18_l;
            case 13:
                goto L18_l;
            case 14:
                goto L18_l;
            case 15:
                goto L18_l;
            case 16:
                goto L18_l;
            case 17:
                goto L18_l;
            case 18:
                goto L18_l;
            case 19:
                goto L18_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_57 = arguments - 1020;
            switch ((s32)value_57) {
            case 0:
                goto L18_l;
            case 1:
                goto L18_l;
            case 2:
                goto L18_l;
            case 3:
                goto L18_l;
            case 4:
                goto L18_l;
            case 5:
                goto L18_l;
            case 6:
                goto L18_l;
            case 7:
                goto L18_l;
            case 8:
                goto L18_l;
            case 9:
                goto L18_l;
            case 10:
                goto L18_l;
            case 11:
                goto L18_l;
            case 12:
                goto L18_l;
            case 13:
                goto L18_l;
            case 14:
                goto L18_l;
            case 15:
                goto L18_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_56 = arguments - 1036;
            switch ((s32)value_56) {
            case 0:
                goto L18_l;
            case 1:
                goto L18_l;
            case 2:
                goto L18_l;
            case 9:
                goto L50_l;
            case 10:
                goto L50_l;
            case 3:
                goto L79_l;
            case 4:
                goto L79_l;
            case 7:
                goto L79_l;
            case 8:
                goto L79_l;
            case 11:
                goto L79_l;
            default:
                goto L240_l;
            case 5:
                goto L241_l;
            case 6:
                goto L241_l;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_55 = arguments - 1048;
                switch ((s32)value_55) {
                case 0:
                case 1:
                    goto L50_l;
                case 2:
                case 3:
                case 5:
                case 6:
                    goto L79_l;
                default:
                    goto L240_l;
                }
            } else {
                arguments -= 1055;
                switch ((s32)arguments) {
                case 0:
                    goto L18_l;
                case 1:
                    goto L18_l;
                case 2:
                    goto L18_l;
                case 3:
                    goto L18_l;
                case 4:
                    goto L18_l;
                case 5:
                    goto L18_l;
                case 6:
                    goto L18_l;
                case 7:
                    goto L18_l;
                case 8:
                    goto L18_l;
                case 9:
                    goto L18_l;
                case 10:
                    goto L18_l;
                case 11:
                    goto L18_l;
                case 12:
                    goto L18_l;
                case 13:
                    goto L18_l;
                case 14:
                    goto L18_l;
                case 15:
                    goto L18_l;
                case 16:
                    goto L18_l;
                case 68:
                    goto L18_l;
                case 69:
                    goto L18_l;
                case 70:
                    goto L18_l;
                case 71:
                    goto L18_l;
                case 72:
                    goto L18_l;
                case 73:
                    goto L18_l;
                case 74:
                    goto L18_l;
                case 75:
                    goto L18_l;
                case 77:
                    goto L18_l;
                case 83:
                    goto L18_l;
                case 84:
                    goto L18_l;
                case 85:
                    goto L18_l;
                case 86:
                    goto L18_l;
                case 87:
                    goto L18_l;
                case 88:
                    goto L18_l;
                case 89:
                    goto L18_l;
                case 90:
                    goto L18_l;
                case 91:
                    goto L18_l;
                case 95:
                    goto L18_l;
                case 96:
                    goto L18_l;
                case 97:
                    goto L18_l;
                case 98:
                    goto L18_l;
                case 99:
                    goto L18_l;
                case 100:
                    goto L18_l;
                case 19:
                    goto L79_l;
                case 20:
                    goto L79_l;
                case 21:
                    goto L79_l;
                case 22:
                    goto L79_l;
                case 23:
                    goto L79_l;
                case 24:
                    goto L79_l;
                case 26:
                    goto L79_l;
                case 27:
                    goto L79_l;
                case 28:
                    goto L79_l;
                case 29:
                    goto L79_l;
                case 30:
                    goto L79_l;
                case 31:
                    goto L79_l;
                case 32:
                    goto L79_l;
                case 33:
                    goto L79_l;
                case 34:
                    goto L79_l;
                case 35:
                    goto L79_l;
                case 36:
                    goto L79_l;
                case 37:
                    goto L79_l;
                case 38:
                    goto L79_l;
                case 39:
                    goto L79_l;
                case 40:
                    goto L79_l;
                case 41:
                    goto L79_l;
                case 42:
                    goto L79_l;
                case 43:
                    goto L79_l;
                case 44:
                    goto L79_l;
                case 45:
                    goto L79_l;
                case 46:
                    goto L79_l;
                case 47:
                    goto L79_l;
                case 48:
                    goto L79_l;
                case 49:
                    goto L79_l;
                case 50:
                    goto L79_l;
                case 51:
                    goto L79_l;
                case 52:
                    goto L79_l;
                case 53:
                    goto L79_l;
                case 54:
                    goto L79_l;
                case 55:
                    goto L79_l;
                case 56:
                    goto L79_l;
                case 57:
                    goto L79_l;
                case 58:
                    goto L79_l;
                case 59:
                    goto L79_l;
                case 60:
                    goto L79_l;
                case 61:
                    goto L79_l;
                case 62:
                    goto L79_l;
                case 63:
                    goto L79_l;
                case 64:
                    goto L79_l;
                case 65:
                    goto L79_l;
                case 66:
                    goto L79_l;
                case 67:
                    goto L79_l;
                case 76:
                    goto L79_l;
                case 78:
                    goto L79_l;
                case 79:
                    goto L79_l;
                case 80:
                    goto L79_l;
                case 81:
                    goto L79_l;
                case 82:
                    goto L79_l;
                case 92:
                    goto L79_l;
                case 93:
                    goto L79_l;
                case 94:
                    goto L79_l;
                case 17:
                    goto L241_l;
                case 18:
                    goto L241_l;
                case 25:
                    goto L241_l;
                default:
                    goto L241_l;
                }
            }
        }
    }
    if (arguments == 5 && short_form != 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_54 = arguments - 1;
            switch ((s32)value_54) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 39:
            case 41:
            case 42:
            case 43:
                goto L18_l;
            case 4:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_53 = arguments - 50;
            switch ((s32)value_53) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
                goto L18_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_52 = arguments - 100;
            switch ((s32)value_52) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
                goto L18_l;
            case 20:
            case 40:
            case 55:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_51 = arguments - 160;
            switch ((s32)value_51) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 80:
            case 83:
            case 84:
            case 90:
            case 93:
            case 94:
            case 100:
            case 103:
            case 104:
            case 110:
            case 113:
            case 114:
            case 123:
            case 124:
            case 133:
            case 134:
            case 151:
            case 152:
            case 153:
            case 154:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
            case 213:
            case 214:
                goto L18_l;
            case 0:
            case 30:
            case 120:
            case 130:
            case 140:
            case 150:
            case 210:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_50 = arguments - 1000;
            switch ((s32)value_50) {
            case 0:
                goto L79_l;
            case 1:
                goto L79_l;
            case 2:
                goto L79_l;
            case 3:
                goto L79_l;
            case 4:
                goto L79_l;
            case 5:
                goto L79_l;
            case 6:
                goto L79_l;
            case 7:
                goto L79_l;
            case 8:
                goto L79_l;
            case 9:
                goto L79_l;
            case 10:
                goto L79_l;
            case 11:
                goto L79_l;
            case 12:
                goto L79_l;
            case 13:
                goto L79_l;
            case 14:
                goto L79_l;
            case 15:
                goto L79_l;
            case 16:
                goto L79_l;
            case 17:
                goto L79_l;
            case 18:
                goto L79_l;
            case 19:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_49 = arguments - 1020;
            switch ((s32)value_49) {
            case 0:
                goto L50_l;
            case 1:
                goto L79_l;
            case 2:
                goto L79_l;
            case 3:
                goto L79_l;
            case 4:
                goto L79_l;
            case 5:
                goto L79_l;
            case 6:
                goto L79_l;
            case 7:
                goto L79_l;
            case 8:
                goto L79_l;
            case 9:
                goto L79_l;
            case 10:
                goto L79_l;
            case 11:
                goto L79_l;
            case 12:
                goto L79_l;
            case 13:
                goto L79_l;
            case 14:
                goto L79_l;
            case 15:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_48 = arguments - 1036;
            switch ((s32)value_48) {
            case 3:
                goto L18_l;
            case 4:
                goto L18_l;
            case 5:
                goto L18_l;
            case 6:
                goto L18_l;
            case 7:
                goto L18_l;
            case 8:
                goto L18_l;
            case 11:
                goto L18_l;
            case 0:
                goto L79_l;
            case 1:
                goto L79_l;
            case 2:
                goto L79_l;
            case 9:
                goto L79_l;
            case 10:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_47 = arguments - 1048;
                switch ((s32)value_47) {
                case 4:
                    goto L18_l;
                case 5:
                    goto L18_l;
                case 6:
                    goto L18_l;
                case 0:
                    goto L79_l;
                case 1:
                    goto L79_l;
                case 2:
                    goto L79_l;
                case 3:
                    goto L79_l;
                default:
                    goto L240_l;
                }
            } else {
                value_46 = arguments - 1055;
                switch ((s32)value_46) {
                case 17:
                    goto L18_l;
                case 18:
                    goto L18_l;
                case 19:
                    goto L18_l;
                case 20:
                    goto L18_l;
                case 23:
                    goto L18_l;
                case 24:
                    goto L18_l;
                case 25:
                    goto L18_l;
                case 30:
                    goto L18_l;
                case 31:
                    goto L18_l;
                case 32:
                    goto L18_l;
                case 33:
                    goto L18_l;
                case 34:
                    goto L18_l;
                case 35:
                    goto L18_l;
                case 36:
                    goto L18_l;
                case 37:
                    goto L18_l;
                case 38:
                    goto L18_l;
                case 39:
                    goto L18_l;
                case 40:
                    goto L18_l;
                case 41:
                    goto L18_l;
                case 42:
                    goto L18_l;
                case 43:
                    goto L18_l;
                case 50:
                    goto L18_l;
                case 56:
                    goto L18_l;
                case 58:
                    goto L18_l;
                case 59:
                    goto L18_l;
                case 60:
                    goto L18_l;
                case 61:
                    goto L18_l;
                case 77:
                    goto L18_l;
                case 92:
                    goto L18_l;
                case 93:
                    goto L18_l;
                case 94:
                    goto L18_l;
                case 0:
                    goto L79_l;
                case 1:
                    goto L79_l;
                case 2:
                    goto L79_l;
                case 3:
                    goto L79_l;
                case 4:
                    goto L79_l;
                case 5:
                    goto L79_l;
                case 6:
                    goto L79_l;
                case 7:
                    goto L79_l;
                case 8:
                    goto L79_l;
                case 9:
                    goto L79_l;
                case 10:
                    goto L79_l;
                case 11:
                    goto L79_l;
                case 12:
                    goto L79_l;
                case 13:
                    goto L79_l;
                case 14:
                    goto L79_l;
                case 15:
                    goto L79_l;
                case 16:
                    goto L79_l;
                case 21:
                    goto L79_l;
                case 22:
                    goto L79_l;
                case 26:
                    goto L79_l;
                case 27:
                    goto L79_l;
                case 28:
                    goto L79_l;
                case 29:
                    goto L79_l;
                case 44:
                    goto L79_l;
                case 45:
                    goto L79_l;
                case 46:
                    goto L79_l;
                case 47:
                    goto L79_l;
                case 48:
                    goto L79_l;
                case 49:
                    goto L79_l;
                case 51:
                    goto L79_l;
                case 52:
                    goto L79_l;
                case 53:
                    goto L79_l;
                case 54:
                    goto L79_l;
                case 55:
                    goto L79_l;
                case 57:
                    goto L79_l;
                case 62:
                    goto L79_l;
                case 63:
                    goto L79_l;
                case 64:
                    goto L79_l;
                case 65:
                    goto L79_l;
                case 66:
                    goto L79_l;
                case 67:
                    goto L79_l;
                case 68:
                    goto L79_l;
                case 69:
                    goto L79_l;
                case 70:
                    goto L79_l;
                case 71:
                    goto L79_l;
                case 72:
                    goto L79_l;
                case 73:
                    goto L79_l;
                case 74:
                    goto L79_l;
                case 75:
                    goto L79_l;
                case 76:
                    goto L79_l;
                case 78:
                    goto L79_l;
                case 79:
                    goto L79_l;
                case 80:
                    goto L79_l;
                case 81:
                    goto L79_l;
                case 82:
                    goto L79_l;
                case 83:
                    goto L79_l;
                case 84:
                    goto L79_l;
                case 85:
                    goto L79_l;
                case 86:
                    goto L79_l;
                case 87:
                    goto L79_l;
                case 88:
                    goto L79_l;
                case 89:
                    goto L79_l;
                case 90:
                    goto L79_l;
                case 91:
                    goto L79_l;
                case 95:
                    goto L79_l;
                case 96:
                    goto L79_l;
                case 97:
                    goto L79_l;
                case 98:
                    goto L79_l;
                case 99:
                    goto L79_l;
                case 100:
                    goto L79_l;
                default:
                    goto L240_l;
                }
            }
        }
    } else if (arguments == 5 && short_form == 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_45 = arguments - 1;
            switch ((s32)value_45) {
            case 9:
            case 19:
            case 29:
            case 39:
                goto L18_l;
            case 4:
                goto L50_l;
            case 0:
            case 1:
            case 2:
            case 3:
            case 10:
            case 11:
            case 12:
            case 13:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 41:
            case 42:
            case 43:
                return 4;
            default:
                goto L240_l;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_44 = arguments - 50;
            switch ((s32)value_44) {
            case 0:
            case 10:
            case 20:
            case 30:
            case 40:
                goto L18_l;
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
                return 4;
            default:
                goto L240_l;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_43 = arguments - 100;
            switch ((s32)value_43) {
            case 0:
            case 10:
                goto L18_l;
            case 20:
            case 40:
            case 55:
                goto L50_l;
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
                return 4;
            default:
                goto L240_l;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_42 = arguments - 160;
            switch ((s32)value_42) {
            case 40:
            case 50:
            case 60:
            case 70:
            case 80:
            case 90:
            case 100:
            case 110:
            case 151:
            case 152:
            case 153:
            case 154:
            case 213:
            case 214:
                goto L18_l;
            case 0:
            case 30:
            case 93:
            case 94:
            case 103:
            case 104:
            case 113:
            case 114:
            case 123:
            case 124:
            case 133:
            case 134:
                goto L50_l;
            case 120:
            case 130:
            case 140:
            case 150:
            case 210:
                goto L79_l;
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
            case 51:
            case 52:
            case 53:
            case 54:
            case 61:
            case 62:
            case 63:
            case 64:
            case 71:
            case 72:
            case 73:
            case 74:
            case 83:
            case 84:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
                return 4;
            default:
                goto L240_l;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_41 = arguments - 1000;
            switch ((s32)value_41) {
            case 0:
                goto L79_l;
            case 1:
                goto L79_l;
            case 2:
                goto L79_l;
            case 3:
                goto L79_l;
            case 4:
                goto L79_l;
            case 5:
                goto L79_l;
            case 6:
                goto L79_l;
            case 7:
                goto L79_l;
            case 8:
                goto L79_l;
            case 9:
                goto L79_l;
            case 10:
                goto L79_l;
            case 11:
                goto L79_l;
            case 12:
                goto L79_l;
            case 13:
                goto L79_l;
            case 14:
                goto L79_l;
            case 15:
                goto L79_l;
            case 16:
                goto L79_l;
            case 17:
                goto L79_l;
            case 18:
                goto L79_l;
            case 19:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_40 = arguments - 1020;
            switch ((s32)value_40) {
            case 0:
                goto L50_l;
            case 1:
                goto L79_l;
            case 2:
                goto L79_l;
            case 3:
                goto L79_l;
            case 4:
                goto L79_l;
            case 5:
                goto L79_l;
            case 6:
                goto L79_l;
            case 7:
                goto L79_l;
            case 8:
                goto L79_l;
            case 9:
                goto L79_l;
            case 10:
                goto L79_l;
            case 11:
                goto L79_l;
            case 12:
                goto L79_l;
            case 13:
                goto L79_l;
            case 14:
                goto L79_l;
            case 15:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_39 = arguments - 1036;
            switch ((s32)value_39) {
            case 3:
                goto L18_l;
            case 4:
                goto L18_l;
            case 5:
                goto L18_l;
            case 6:
                goto L18_l;
            case 7:
                goto L18_l;
            case 8:
                goto L18_l;
            case 11:
                goto L18_l;
            case 0:
                goto L79_l;
            case 1:
                goto L79_l;
            case 2:
                goto L79_l;
            case 9:
                goto L79_l;
            case 10:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_38 = arguments - 1048;
                switch ((s32)value_38) {
                case 4:
                    goto L18_l;
                case 5:
                    goto L18_l;
                case 6:
                    goto L18_l;
                case 0:
                    goto L79_l;
                case 1:
                    goto L79_l;
                case 2:
                    goto L79_l;
                case 3:
                    goto L79_l;
                default:
                    goto L240_l;
                }
            } else {
                value_37 = arguments - 1055;
                switch ((s32)value_37) {
                case 17:
                    goto L18_l;
                case 18:
                    goto L18_l;
                case 19:
                    goto L18_l;
                case 20:
                    goto L18_l;
                case 23:
                    goto L18_l;
                case 24:
                    goto L18_l;
                case 25:
                    goto L18_l;
                case 30:
                    goto L18_l;
                case 31:
                    goto L18_l;
                case 32:
                    goto L18_l;
                case 33:
                    goto L18_l;
                case 34:
                    goto L18_l;
                case 35:
                    goto L18_l;
                case 36:
                    goto L18_l;
                case 37:
                    goto L18_l;
                case 38:
                    goto L18_l;
                case 39:
                    goto L18_l;
                case 40:
                    goto L18_l;
                case 41:
                    goto L18_l;
                case 42:
                    goto L18_l;
                case 43:
                    goto L18_l;
                case 50:
                    goto L18_l;
                case 56:
                    goto L18_l;
                case 58:
                    goto L18_l;
                case 59:
                    goto L18_l;
                case 60:
                    goto L18_l;
                case 61:
                    goto L18_l;
                case 92:
                    goto L18_l;
                case 93:
                    goto L18_l;
                case 94:
                    goto L18_l;
                case 0:
                    goto L79_l;
                case 1:
                    goto L79_l;
                case 2:
                    goto L79_l;
                case 3:
                    goto L79_l;
                case 4:
                    goto L79_l;
                case 5:
                    goto L79_l;
                case 6:
                    goto L79_l;
                case 7:
                    goto L79_l;
                case 8:
                    goto L79_l;
                case 9:
                    goto L79_l;
                case 10:
                    goto L79_l;
                case 11:
                    goto L79_l;
                case 12:
                    goto L79_l;
                case 13:
                    goto L79_l;
                case 14:
                    goto L79_l;
                case 15:
                    goto L79_l;
                case 16:
                    goto L79_l;
                case 21:
                    goto L79_l;
                case 22:
                    goto L79_l;
                case 26:
                    goto L79_l;
                case 27:
                    goto L79_l;
                case 28:
                    goto L79_l;
                case 29:
                    goto L79_l;
                case 44:
                    goto L79_l;
                case 45:
                    goto L79_l;
                case 46:
                    goto L79_l;
                case 47:
                    goto L79_l;
                case 48:
                    goto L79_l;
                case 49:
                    goto L79_l;
                case 51:
                    goto L79_l;
                case 52:
                    goto L79_l;
                case 53:
                    goto L79_l;
                case 54:
                    goto L79_l;
                case 55:
                    goto L79_l;
                case 57:
                    goto L79_l;
                case 62:
                    goto L79_l;
                case 63:
                    goto L79_l;
                case 64:
                    goto L79_l;
                case 65:
                    goto L79_l;
                case 66:
                    goto L79_l;
                case 67:
                    goto L79_l;
                case 68:
                    goto L79_l;
                case 69:
                    goto L79_l;
                case 70:
                    goto L79_l;
                case 71:
                    goto L79_l;
                case 72:
                    goto L79_l;
                case 73:
                    goto L79_l;
                case 74:
                    goto L79_l;
                case 75:
                    goto L79_l;
                case 76:
                    goto L79_l;
                case 77:
                    goto L79_l;
                case 78:
                    goto L79_l;
                case 79:
                    goto L79_l;
                case 80:
                    goto L79_l;
                case 81:
                    goto L79_l;
                case 82:
                    goto L79_l;
                case 83:
                    goto L79_l;
                case 84:
                    goto L79_l;
                case 85:
                    goto L79_l;
                case 86:
                    goto L79_l;
                case 87:
                    goto L79_l;
                case 88:
                    goto L79_l;
                case 89:
                    goto L79_l;
                case 90:
                    goto L79_l;
                case 91:
                    goto L79_l;
                case 95:
                    goto L79_l;
                case 96:
                    goto L79_l;
                case 97:
                    goto L79_l;
                case 98:
                    goto L79_l;
                case 99:
                    goto L79_l;
                case 100:
                    goto L79_l;
                default:
                    goto L240_l;
                }
            }
        }
    }
    if (arguments == 9 && short_form != 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_36 = arguments - 1;
            switch ((s32)value_36) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
                goto L79_l;
            default:
                goto L240_l;
            case 4:
                goto L241_l;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_35 = arguments - 50;
            switch ((s32)value_35) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
                goto L79_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_34 = arguments - 100;
            switch ((s32)value_34) {
            case 20:
                goto L18_l;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
                goto L79_l;
            default:
                goto L240_l;
            case 35:
            case 40:
                goto L241_l;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_33 = arguments - 160;
            switch ((s32)value_33) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 80:
            case 83:
            case 84:
            case 90:
            case 93:
            case 94:
            case 100:
            case 103:
            case 104:
            case 110:
            case 113:
            case 114:
            case 140:
            case 151:
            case 152:
            case 153:
            case 154:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
            case 213:
            case 214:
                goto L79_l;
            default:
                goto L240_l;
            case 0:
            case 10:
            case 30:
            case 120:
            case 123:
            case 124:
            case 130:
            case 133:
            case 134:
            case 150:
            case 210:
                goto L241_l;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_32 = arguments - 1000;
            switch ((s32)value_32) {
            default:
                goto L240_l;
            case 0:
                goto L241_l;
            case 1:
                goto L241_l;
            case 2:
                goto L241_l;
            case 3:
                goto L241_l;
            case 4:
                goto L241_l;
            case 5:
                goto L241_l;
            case 6:
                goto L241_l;
            case 7:
                goto L241_l;
            case 8:
                goto L241_l;
            case 9:
                goto L241_l;
            case 10:
                goto L241_l;
            case 11:
                goto L241_l;
            case 12:
                goto L241_l;
            case 13:
                goto L241_l;
            case 14:
                goto L241_l;
            case 15:
                goto L241_l;
            case 16:
                goto L241_l;
            case 17:
                goto L241_l;
            case 18:
                goto L241_l;
            case 19:
                goto L241_l;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_31 = arguments - 1020;
            switch ((s32)value_31) {
            case 0:
                goto L50_l;
            default:
                goto L240_l;
            case 1:
                goto L241_l;
            case 2:
                goto L241_l;
            case 3:
                goto L241_l;
            case 4:
                goto L241_l;
            case 5:
                goto L241_l;
            case 6:
                goto L241_l;
            case 7:
                goto L241_l;
            case 8:
                goto L241_l;
            case 9:
                goto L241_l;
            case 10:
                goto L241_l;
            case 11:
                goto L241_l;
            case 12:
                goto L241_l;
            case 13:
                goto L241_l;
            case 14:
                goto L241_l;
            case 15:
                goto L241_l;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_30 = arguments - 1036;
            switch ((s32)value_30) {
            case 0:
                goto L79_l;
            case 1:
                goto L79_l;
            case 2:
                goto L79_l;
            case 3:
                goto L79_l;
            case 4:
                goto L79_l;
            case 7:
                goto L79_l;
            case 8:
                goto L79_l;
            case 11:
                goto L79_l;
            default:
                goto L240_l;
            case 5:
                goto L241_l;
            case 6:
                goto L241_l;
            case 9:
                goto L241_l;
            case 10:
                goto L241_l;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_29 = arguments - 1048;
                switch ((s32)value_29) {
                case 2:
                    goto L79_l;
                case 3:
                    goto L79_l;
                case 4:
                    goto L79_l;
                case 5:
                    goto L79_l;
                case 6:
                    goto L79_l;
                default:
                    goto L240_l;
                case 0:
                    goto L241_l;
                case 1:
                    goto L241_l;
                }
            } else {
                value_28 = arguments - 1055;
                switch ((s32)value_28) {
                case 19:
                    goto L79_l;
                case 20:
                    goto L79_l;
                case 21:
                    goto L79_l;
                case 22:
                    goto L79_l;
                case 23:
                    goto L79_l;
                case 24:
                    goto L79_l;
                case 25:
                    goto L79_l;
                case 30:
                    goto L79_l;
                case 31:
                    goto L79_l;
                case 32:
                    goto L79_l;
                case 33:
                    goto L79_l;
                case 34:
                    goto L79_l;
                case 35:
                    goto L79_l;
                case 36:
                    goto L79_l;
                case 37:
                    goto L79_l;
                case 38:
                    goto L79_l;
                case 39:
                    goto L79_l;
                case 40:
                    goto L79_l;
                case 41:
                    goto L79_l;
                case 42:
                    goto L79_l;
                case 43:
                    goto L79_l;
                case 46:
                    goto L79_l;
                case 47:
                    goto L79_l;
                case 48:
                    goto L79_l;
                case 49:
                    goto L79_l;
                case 50:
                    goto L79_l;
                case 58:
                    goto L79_l;
                case 59:
                    goto L79_l;
                case 60:
                    goto L79_l;
                case 61:
                    goto L79_l;
                case 76:
                    goto L79_l;
                case 92:
                    goto L79_l;
                case 93:
                    goto L79_l;
                case 94:
                    goto L79_l;
                default:
                    goto L240_l;
                case 0:
                    goto L241_l;
                case 1:
                    goto L241_l;
                case 2:
                    goto L241_l;
                case 3:
                    goto L241_l;
                case 4:
                    goto L241_l;
                case 5:
                    goto L241_l;
                case 6:
                    goto L241_l;
                case 7:
                    goto L241_l;
                case 8:
                    goto L241_l;
                case 9:
                    goto L241_l;
                case 10:
                    goto L241_l;
                case 11:
                    goto L241_l;
                case 12:
                    goto L241_l;
                case 13:
                    goto L241_l;
                case 14:
                    goto L241_l;
                case 15:
                    goto L241_l;
                case 16:
                    goto L241_l;
                case 17:
                    goto L241_l;
                case 18:
                    goto L241_l;
                case 26:
                    goto L241_l;
                case 27:
                    goto L241_l;
                case 28:
                    goto L241_l;
                case 29:
                    goto L241_l;
                case 44:
                    goto L241_l;
                case 45:
                    goto L241_l;
                case 51:
                    goto L241_l;
                case 52:
                    goto L241_l;
                case 53:
                    goto L241_l;
                case 54:
                    goto L241_l;
                case 55:
                    goto L241_l;
                case 56:
                    goto L241_l;
                case 57:
                    goto L241_l;
                case 62:
                    goto L241_l;
                case 63:
                    goto L241_l;
                case 64:
                    goto L241_l;
                case 65:
                    goto L241_l;
                case 66:
                    goto L241_l;
                case 67:
                    goto L241_l;
                case 68:
                    goto L241_l;
                case 69:
                    goto L241_l;
                case 70:
                    goto L241_l;
                case 71:
                    goto L241_l;
                case 72:
                    goto L241_l;
                case 73:
                    goto L241_l;
                case 74:
                    goto L241_l;
                case 75:
                    goto L241_l;
                case 77:
                    goto L241_l;
                case 78:
                    goto L241_l;
                case 79:
                    goto L241_l;
                case 80:
                    goto L241_l;
                case 81:
                    goto L241_l;
                case 82:
                    goto L241_l;
                case 83:
                    goto L241_l;
                case 84:
                    goto L241_l;
                case 85:
                    goto L241_l;
                case 86:
                    goto L241_l;
                case 87:
                    goto L241_l;
                case 88:
                    goto L241_l;
                case 89:
                    goto L241_l;
                case 90:
                    goto L241_l;
                case 91:
                    goto L241_l;
                case 95:
                    goto L241_l;
                case 96:
                    goto L241_l;
                case 97:
                    goto L241_l;
                case 98:
                    goto L241_l;
                case 99:
                    goto L241_l;
                case 100:
                    goto L241_l;
                }
            }
        }
    } else if (arguments == 9 && short_form == 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_27 = arguments - 1;
            switch ((s32)value_27) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
                goto L50_l;
            default:
                goto L240_l;
            case 4:
                goto L241_l;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_26 = arguments - 50;
            switch ((s32)value_26) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
                goto L50_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_25 = arguments - 100;
            switch ((s32)value_25) {
            case 20:
            case 35:
                goto L18_l;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
                goto L50_l;
            default:
                goto L240_l;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_24 = arguments - 160;
            switch ((s32)value_24) {
            case 0:
            case 30:
                goto L18_l;
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 80:
            case 83:
            case 84:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
            case 210:
            case 213:
            case 214:
                goto L50_l;
            case 90:
            case 93:
            case 94:
            case 100:
            case 103:
            case 104:
            case 110:
            case 113:
            case 114:
            case 140:
                goto L79_l;
            default:
                goto L240_l;
            case 120:
            case 123:
            case 124:
            case 130:
            case 133:
            case 134:
                goto L241_l;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_23 = arguments - 1000;
            switch ((s32)value_23) {
            default:
                goto L240_l;
            case 0:
                goto L241_l;
            case 1:
                goto L241_l;
            case 2:
                goto L241_l;
            case 3:
                goto L241_l;
            case 4:
                goto L241_l;
            case 5:
                goto L241_l;
            case 6:
                goto L241_l;
            case 7:
                goto L241_l;
            case 8:
                goto L241_l;
            case 9:
                goto L241_l;
            case 10:
                goto L241_l;
            case 11:
                goto L241_l;
            case 12:
                goto L241_l;
            case 13:
                goto L241_l;
            case 14:
                goto L241_l;
            case 15:
                goto L241_l;
            case 16:
                goto L241_l;
            case 17:
                goto L241_l;
            case 18:
                goto L241_l;
            case 19:
                goto L241_l;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_22 = arguments - 1020;
            switch ((s32)value_22) {
            case 0:
                goto L50_l;
            default:
                goto L240_l;
            case 1:
                goto L241_l;
            case 2:
                goto L241_l;
            case 3:
                goto L241_l;
            case 4:
                goto L241_l;
            case 5:
                goto L241_l;
            case 6:
                goto L241_l;
            case 7:
                goto L241_l;
            case 8:
                goto L241_l;
            case 9:
                goto L241_l;
            case 10:
                goto L241_l;
            case 11:
                goto L241_l;
            case 12:
                goto L241_l;
            case 13:
                goto L241_l;
            case 14:
                goto L241_l;
            case 15:
                goto L241_l;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_21 = arguments - 1036;
            switch ((s32)value_21) {
            case 5:
                goto L18_l;
            case 6:
                goto L18_l;
            case 9:
                goto L18_l;
            case 10:
                goto L18_l;
            case 3:
                goto L79_l;
            case 4:
                goto L79_l;
            case 7:
                goto L79_l;
            case 8:
                goto L79_l;
            case 11:
                goto L79_l;
            default:
                goto L240_l;
            case 0:
                goto L241_l;
            case 1:
                goto L241_l;
            case 2:
                goto L241_l;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_20 = arguments - 1048;
                switch ((s32)value_20) {
                case 2:
                case 3:
                case 5:
                case 6:
                    goto L79_l;
                default:
                    goto L240_l;
                case 0:
                case 1:
                    goto L241_l;
                }
            } else {
                value_19 = arguments - 1055;
                switch ((s32)value_19) {
                case 19:
                    goto L79_l;
                case 20:
                    goto L79_l;
                case 21:
                    goto L79_l;
                case 22:
                    goto L79_l;
                case 23:
                    goto L79_l;
                case 24:
                    goto L79_l;
                case 30:
                    goto L79_l;
                case 31:
                    goto L79_l;
                case 32:
                    goto L79_l;
                case 33:
                    goto L79_l;
                case 34:
                    goto L79_l;
                case 35:
                    goto L79_l;
                case 36:
                    goto L79_l;
                case 37:
                    goto L79_l;
                case 38:
                    goto L79_l;
                case 39:
                    goto L79_l;
                case 40:
                    goto L79_l;
                case 41:
                    goto L79_l;
                case 42:
                    goto L79_l;
                case 43:
                    goto L79_l;
                case 44:
                    goto L79_l;
                case 45:
                    goto L79_l;
                case 46:
                    goto L79_l;
                case 47:
                    goto L79_l;
                case 48:
                    goto L79_l;
                case 49:
                    goto L79_l;
                case 50:
                    goto L79_l;
                case 51:
                    goto L79_l;
                case 52:
                    goto L79_l;
                case 53:
                    goto L79_l;
                case 54:
                    goto L79_l;
                case 55:
                    goto L79_l;
                case 56:
                    goto L79_l;
                case 57:
                    goto L79_l;
                case 58:
                    goto L79_l;
                case 59:
                    goto L79_l;
                case 60:
                    goto L79_l;
                case 61:
                    goto L79_l;
                case 62:
                    goto L79_l;
                case 63:
                    goto L79_l;
                case 64:
                    goto L79_l;
                case 65:
                    goto L79_l;
                case 66:
                    goto L79_l;
                case 67:
                    goto L79_l;
                case 76:
                    goto L79_l;
                case 77:
                    goto L79_l;
                case 78:
                    goto L79_l;
                case 79:
                    goto L79_l;
                case 80:
                    goto L79_l;
                case 81:
                    goto L79_l;
                case 82:
                    goto L79_l;
                case 92:
                    goto L79_l;
                case 93:
                    goto L79_l;
                case 94:
                    goto L79_l;
                default:
                    goto L240_l;
                case 0:
                    goto L241_l;
                case 1:
                    goto L241_l;
                case 2:
                    goto L241_l;
                case 3:
                    goto L241_l;
                case 4:
                    goto L241_l;
                case 5:
                    goto L241_l;
                case 6:
                    goto L241_l;
                case 7:
                    goto L241_l;
                case 8:
                    goto L241_l;
                case 9:
                    goto L241_l;
                case 10:
                    goto L241_l;
                case 11:
                    goto L241_l;
                case 12:
                    goto L241_l;
                case 13:
                    goto L241_l;
                case 14:
                    goto L241_l;
                case 15:
                    goto L241_l;
                case 16:
                    goto L241_l;
                case 17:
                    goto L241_l;
                case 18:
                    goto L241_l;
                case 25:
                    goto L241_l;
                case 26:
                    goto L241_l;
                case 27:
                    goto L241_l;
                case 28:
                    goto L241_l;
                case 29:
                    goto L241_l;
                case 68:
                    goto L241_l;
                case 69:
                    goto L241_l;
                case 70:
                    goto L241_l;
                case 71:
                    goto L241_l;
                case 72:
                    goto L241_l;
                case 73:
                    goto L241_l;
                case 74:
                    goto L241_l;
                case 75:
                    goto L241_l;
                case 83:
                    goto L241_l;
                case 84:
                    goto L241_l;
                case 85:
                    goto L241_l;
                case 86:
                    goto L241_l;
                case 87:
                    goto L241_l;
                case 88:
                    goto L241_l;
                case 89:
                    goto L241_l;
                case 90:
                    goto L241_l;
                case 91:
                    goto L241_l;
                case 95:
                    goto L241_l;
                case 96:
                    goto L241_l;
                case 97:
                    goto L241_l;
                case 98:
                    goto L241_l;
                case 99:
                    goto L241_l;
                case 100:
                    goto L241_l;
                }
            }
        }
    }
    if (arguments == 4) {
        if (short_form != 3) {
            if (name_id < 50) {
                arguments = name_id;
                value_18 = arguments - 1;
                switch ((s32)value_18) {
                case 0:
                case 1:
                case 4:
                case 10:
                case 11:
                case 20:
                case 21:
                case 30:
                case 31:
                case 40:
                case 41:
                    goto L50_l;
                case 3:
                case 9:
                case 13:
                case 19:
                case 23:
                case 24:
                case 29:
                case 33:
                case 39:
                case 43:
                    goto L79_l;
                case 2:
                case 12:
                case 22:
                case 32:
                case 42:
                    return 4;
                default:
                    goto L240_l;
                }
            } else if (name_id < 100) {
                arguments = name_id;
                value_17 = arguments - 50;
                switch ((s32)value_17) {
                case 1:
                case 2:
                case 11:
                case 12:
                case 21:
                case 22:
                case 31:
                case 32:
                case 41:
                case 42:
                    goto L50_l;
                case 0:
                case 4:
                case 10:
                case 14:
                case 20:
                case 24:
                case 30:
                case 34:
                case 40:
                case 44:
                    goto L79_l;
                case 3:
                case 13:
                case 23:
                case 33:
                case 43:
                    return 4;
                default:
                    goto L240_l;
                }
            } else if (name_id < 160) {
                arguments = name_id;
                value_16 = arguments - 100;
                switch ((s32)value_16) {
                case 25:
                case 35:
                case 55:
                    goto L18_l;
                case 1:
                case 2:
                case 11:
                case 12:
                case 21:
                case 22:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 40:
                case 41:
                case 42:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                    goto L50_l;
                case 0:
                case 4:
                case 10:
                case 14:
                case 24:
                case 44:
                    goto L79_l;
                case 3:
                case 13:
                case 23:
                case 43:
                    return 4;
                case 20:
                    goto L196_l;
                default:
                    goto L240_l;
                }
            } else if (name_id < 1000) {
                arguments = name_id;
                value_15 = arguments - 160;
                switch ((s32)value_15) {
                case 2:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 31:
                case 32:
                case 41:
                case 42:
                case 51:
                case 52:
                case 61:
                case 62:
                case 71:
                case 72:
                case 80:
                case 83:
                case 84:
                case 150:
                case 151:
                case 152:
                case 160:
                case 163:
                case 164:
                case 170:
                case 173:
                case 174:
                case 180:
                case 183:
                case 184:
                case 190:
                case 193:
                case 194:
                case 200:
                case 203:
                case 204:
                case 210:
                    goto L50_l;
                case 40:
                case 44:
                case 50:
                case 54:
                case 60:
                case 64:
                case 70:
                case 74:
                case 90:
                case 93:
                case 94:
                case 100:
                case 103:
                case 104:
                case 110:
                case 113:
                case 114:
                case 120:
                case 123:
                case 124:
                case 130:
                case 133:
                case 134:
                case 140:
                case 154:
                case 214:
                    goto L79_l;
                case 1:
                case 43:
                case 53:
                case 63:
                case 73:
                case 153:
                case 213:
                    return 4;
                case 0:
                case 3:
                case 4:
                case 30:
                case 33:
                case 34:
                    goto L196_l;
                default:
                    goto L240_l;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                value_14 = arguments - 1000;
                switch ((s32)value_14) {
                case 0:
                    goto L79_l;
                case 1:
                    goto L79_l;
                case 2:
                    goto L79_l;
                case 3:
                    goto L79_l;
                case 4:
                    goto L79_l;
                case 5:
                    goto L79_l;
                case 6:
                    goto L79_l;
                case 7:
                    goto L79_l;
                case 8:
                    goto L79_l;
                case 9:
                    goto L79_l;
                case 10:
                    goto L79_l;
                case 11:
                    goto L79_l;
                case 12:
                    goto L79_l;
                case 13:
                    goto L79_l;
                case 14:
                    goto L79_l;
                case 15:
                    goto L79_l;
                case 16:
                    goto L79_l;
                case 17:
                    goto L79_l;
                case 18:
                    goto L79_l;
                case 19:
                    goto L79_l;
                default:
                    goto L240_l;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                value_13 = arguments - 1020;
                switch ((s32)value_13) {
                case 1:
                    goto L79_l;
                case 2:
                    goto L79_l;
                case 3:
                    goto L79_l;
                case 4:
                    goto L79_l;
                case 5:
                    goto L79_l;
                case 6:
                    goto L79_l;
                case 7:
                    goto L79_l;
                case 8:
                    goto L79_l;
                case 9:
                    goto L79_l;
                case 10:
                    goto L79_l;
                case 11:
                    goto L79_l;
                case 12:
                    goto L79_l;
                case 13:
                    goto L79_l;
                case 14:
                    goto L79_l;
                case 15:
                    goto L79_l;
                case 0:
                    break;
                default:
                    goto L240_l;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                value_12 = arguments - 1036;
                switch ((s32)value_12) {
                case 0:
                    goto L50_l;
                case 1:
                    goto L50_l;
                case 2:
                    goto L50_l;
                case 3:
                    goto L50_l;
                case 4:
                    goto L50_l;
                case 7:
                    goto L50_l;
                case 8:
                    goto L50_l;
                case 11:
                    goto L50_l;
                case 5:
                    goto L79_l;
                case 6:
                    goto L79_l;
                case 9:
                    goto L196_l;
                case 10:
                    goto L196_l;
                default:
                    goto L240_l;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    value_11 = arguments - 1048;
                    switch ((s32)value_11) {
                    case 2:
                    case 3:
                    case 4:
                        goto L50_l;
                    case 5:
                    case 6:
                        goto L79_l;
                    case 0:
                    case 1:
                        goto L196_l;
                    default:
                        goto L240_l;
                    }
                } else {
                    value_10 = arguments - 1055;
                    switch ((s32)value_10) {
                    case 17:
                        goto L50_l;
                    case 18:
                        goto L50_l;
                    case 19:
                        goto L50_l;
                    case 20:
                        goto L50_l;
                    case 23:
                        goto L50_l;
                    case 24:
                        goto L50_l;
                    case 25:
                        goto L50_l;
                    case 92:
                        goto L50_l;
                    case 0:
                        goto L79_l;
                    case 1:
                        goto L79_l;
                    case 2:
                        goto L79_l;
                    case 3:
                        goto L79_l;
                    case 4:
                        goto L79_l;
                    case 5:
                        goto L79_l;
                    case 6:
                        goto L79_l;
                    case 7:
                        goto L79_l;
                    case 8:
                        goto L79_l;
                    case 9:
                        goto L79_l;
                    case 10:
                        goto L79_l;
                    case 11:
                        goto L79_l;
                    case 12:
                        goto L79_l;
                    case 13:
                        goto L79_l;
                    case 14:
                        goto L79_l;
                    case 15:
                        goto L79_l;
                    case 21:
                        goto L79_l;
                    case 22:
                        goto L79_l;
                    case 26:
                        goto L79_l;
                    case 27:
                        goto L79_l;
                    case 28:
                        goto L79_l;
                    case 29:
                        goto L79_l;
                    case 30:
                        goto L79_l;
                    case 31:
                        goto L79_l;
                    case 32:
                        goto L79_l;
                    case 33:
                        goto L79_l;
                    case 34:
                        goto L79_l;
                    case 35:
                        goto L79_l;
                    case 36:
                        goto L79_l;
                    case 37:
                        goto L79_l;
                    case 38:
                        goto L79_l;
                    case 39:
                        goto L79_l;
                    case 40:
                        goto L79_l;
                    case 41:
                        goto L79_l;
                    case 42:
                        goto L79_l;
                    case 43:
                        goto L79_l;
                    case 44:
                        goto L79_l;
                    case 45:
                        goto L79_l;
                    case 46:
                        goto L79_l;
                    case 47:
                        goto L79_l;
                    case 48:
                        goto L79_l;
                    case 49:
                        goto L79_l;
                    case 50:
                        goto L79_l;
                    case 51:
                        goto L79_l;
                    case 52:
                        goto L79_l;
                    case 53:
                        goto L79_l;
                    case 54:
                        goto L79_l;
                    case 55:
                        goto L79_l;
                    case 56:
                        goto L79_l;
                    case 57:
                        goto L79_l;
                    case 58:
                        goto L79_l;
                    case 59:
                        goto L79_l;
                    case 60:
                        goto L79_l;
                    case 61:
                        goto L79_l;
                    case 62:
                        goto L79_l;
                    case 63:
                        goto L79_l;
                    case 64:
                        goto L79_l;
                    case 65:
                        goto L79_l;
                    case 66:
                        goto L79_l;
                    case 67:
                        goto L79_l;
                    case 68:
                        goto L79_l;
                    case 69:
                        goto L79_l;
                    case 70:
                        goto L79_l;
                    case 71:
                        goto L79_l;
                    case 72:
                        goto L79_l;
                    case 73:
                        goto L79_l;
                    case 74:
                        goto L79_l;
                    case 75:
                        goto L79_l;
                    case 76:
                        goto L79_l;
                    case 77:
                        goto L79_l;
                    case 78:
                        goto L79_l;
                    case 79:
                        goto L79_l;
                    case 80:
                        goto L79_l;
                    case 81:
                        goto L79_l;
                    case 82:
                        goto L79_l;
                    case 83:
                        goto L79_l;
                    case 84:
                        goto L79_l;
                    case 85:
                        goto L79_l;
                    case 86:
                        goto L79_l;
                    case 87:
                        goto L79_l;
                    case 88:
                        goto L79_l;
                    case 89:
                        goto L79_l;
                    case 90:
                        goto L79_l;
                    case 91:
                        goto L79_l;
                    case 93:
                        goto L79_l;
                    case 94:
                        goto L79_l;
                    case 95:
                        goto L79_l;
                    case 96:
                        goto L79_l;
                    case 97:
                        goto L79_l;
                    case 98:
                        goto L79_l;
                    case 99:
                        goto L79_l;
                    case 100:
                        goto L79_l;
                    case 16:
                        goto L196_l;
                    default:
                        goto L240_l;
                    }
                }
            }
        } else if (arguments == 4 && short_form == 3) {
            if (name_id < 50) {
                arguments = name_id;
                value_9 = arguments - 1;
                switch ((s32)value_9) {
                case 0:
                case 1:
                case 4:
                    goto L50_l;
                case 2:
                case 3:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                    break;
                default:
                    goto L240_l;
                }
            } else if (name_id < 100) {
                arguments = name_id;
                value_8 = arguments - 50;
                switch ((s32)value_8) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                    break;
                default:
                    goto L240_l;
                }
            } else if (name_id < 160) {
                arguments = name_id;
                value_7 = arguments - 100;
                switch ((s32)value_7) {
                case 40:
                    goto L50_l;
                case 20:
                    goto L196_l;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 41:
                case 42:
                case 43:
                case 44:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                    break;
                default:
                    goto L240_l;
                }
            } else if (name_id < 1000) {
                arguments = name_id;
                value_6 = arguments - 160;
                switch ((s32)value_6) {
                case 80:
                case 83:
                case 84:
                case 150:
                case 210:
                    goto L50_l;
                case 90:
                case 93:
                case 94:
                case 100:
                case 103:
                case 104:
                case 110:
                case 113:
                case 114:
                case 120:
                case 123:
                case 124:
                case 130:
                case 133:
                case 134:
                case 140:
                    goto L79_l;
                case 0:
                case 30:
                    goto L196_l;
                case 1:
                case 2:
                case 3:
                case 4:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 31:
                case 32:
                case 33:
                case 34:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 60:
                case 61:
                case 62:
                case 63:
                case 64:
                case 70:
                case 71:
                case 72:
                case 73:
                case 74:
                case 151:
                case 152:
                case 153:
                case 154:
                case 160:
                case 163:
                case 164:
                case 170:
                case 173:
                case 174:
                case 180:
                case 183:
                case 184:
                case 190:
                case 193:
                case 194:
                case 200:
                case 203:
                case 204:
                case 213:
                case 214:
                    break;
                default:
                    goto L240_l;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                value_5 = arguments - 1000;
                switch ((s32)value_5) {
                case 0:
                    goto L79_l;
                case 1:
                    goto L79_l;
                case 2:
                    goto L79_l;
                case 3:
                    goto L79_l;
                case 4:
                    goto L79_l;
                case 5:
                    goto L79_l;
                case 6:
                    goto L79_l;
                case 7:
                    goto L79_l;
                case 8:
                    goto L79_l;
                case 9:
                    goto L79_l;
                case 10:
                    goto L79_l;
                case 11:
                    goto L79_l;
                case 12:
                    goto L79_l;
                case 13:
                    goto L79_l;
                case 14:
                    goto L79_l;
                case 15:
                    goto L79_l;
                case 16:
                    goto L79_l;
                case 17:
                    goto L79_l;
                case 18:
                    goto L79_l;
                case 19:
                    goto L79_l;
                default:
                    goto L240_l;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                value_4 = arguments - 1020;
                switch ((s32)value_4) {
                case 1:
                    goto L79_l;
                case 2:
                    goto L79_l;
                case 3:
                    goto L79_l;
                case 4:
                    goto L79_l;
                case 5:
                    goto L79_l;
                case 6:
                    goto L79_l;
                case 7:
                    goto L79_l;
                case 8:
                    goto L79_l;
                case 9:
                    goto L79_l;
                case 10:
                    goto L79_l;
                case 11:
                    goto L79_l;
                case 12:
                    goto L79_l;
                case 13:
                    goto L79_l;
                case 14:
                    goto L79_l;
                case 15:
                    goto L79_l;
                case 0:
                    break;
                default:
                    goto L240_l;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                value_3 = arguments - 1036;
                switch ((s32)value_3) {
                case 0:
                    goto L50_l;
                case 1:
                    goto L50_l;
                case 2:
                    goto L50_l;
                case 3:
                    goto L50_l;
                case 4:
                    goto L50_l;
                case 7:
                    goto L50_l;
                case 8:
                    goto L50_l;
                case 11:
                    goto L50_l;
                case 5:
                    goto L79_l;
                case 6:
                    goto L79_l;
                case 9:
                    goto L196_l;
                case 10:
                    goto L196_l;
                default:
                    goto L240_l;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    value_2 = arguments - 1048;
                    switch ((s32)value_2) {
                    case 2:
                    case 3:
                    case 4:
                        goto L50_l;
                    case 5:
                    case 6:
                        goto L79_l;
                    case 0:
                    case 1:
                        goto L196_l;
                    default:
                        goto L240_l;
                    }
                } else {
                    value = arguments - 1055;
                    switch ((s32)value) {
                    case 17:
                        goto L50_l;
                    case 18:
                        goto L50_l;
                    case 19:
                        goto L50_l;
                    case 20:
                        goto L50_l;
                    case 23:
                        goto L50_l;
                    case 24:
                        goto L50_l;
                    case 25:
                        goto L50_l;
                    case 92:
                        goto L50_l;
                    case 0:
                        goto L79_l;
                    case 1:
                        goto L79_l;
                    case 2:
                        goto L79_l;
                    case 3:
                        goto L79_l;
                    case 4:
                        goto L79_l;
                    case 5:
                        goto L79_l;
                    case 6:
                        goto L79_l;
                    case 7:
                        goto L79_l;
                    case 8:
                        goto L79_l;
                    case 9:
                        goto L79_l;
                    case 10:
                        goto L79_l;
                    case 11:
                        goto L79_l;
                    case 12:
                        goto L79_l;
                    case 13:
                        goto L79_l;
                    case 14:
                        goto L79_l;
                    case 15:
                        goto L79_l;
                    case 21:
                        goto L79_l;
                    case 22:
                        goto L79_l;
                    case 26:
                        goto L79_l;
                    case 27:
                        goto L79_l;
                    case 28:
                        goto L79_l;
                    case 29:
                        goto L79_l;
                    case 30:
                        goto L79_l;
                    case 31:
                        goto L79_l;
                    case 32:
                        goto L79_l;
                    case 33:
                        goto L79_l;
                    case 34:
                        goto L79_l;
                    case 35:
                        goto L79_l;
                    case 36:
                        goto L79_l;
                    case 37:
                        goto L79_l;
                    case 38:
                        goto L79_l;
                    case 39:
                        goto L79_l;
                    case 40:
                        goto L79_l;
                    case 41:
                        goto L79_l;
                    case 42:
                        goto L79_l;
                    case 43:
                        goto L79_l;
                    case 44:
                        goto L79_l;
                    case 45:
                        goto L79_l;
                    case 46:
                        goto L79_l;
                    case 47:
                        goto L79_l;
                    case 48:
                        goto L79_l;
                    case 49:
                        goto L79_l;
                    case 50:
                        goto L79_l;
                    case 51:
                        goto L79_l;
                    case 52:
                        goto L79_l;
                    case 53:
                        goto L79_l;
                    case 54:
                        goto L79_l;
                    case 55:
                        goto L79_l;
                    case 56:
                        goto L79_l;
                    case 57:
                        goto L79_l;
                    case 58:
                        goto L79_l;
                    case 59:
                        goto L79_l;
                    case 60:
                        goto L79_l;
                    case 61:
                        goto L79_l;
                    case 62:
                        goto L79_l;
                    case 63:
                        goto L79_l;
                    case 64:
                        goto L79_l;
                    case 65:
                        goto L79_l;
                    case 66:
                        goto L79_l;
                    case 67:
                        goto L79_l;
                    case 68:
                        goto L79_l;
                    case 69:
                        goto L79_l;
                    case 70:
                        goto L79_l;
                    case 71:
                        goto L79_l;
                    case 72:
                        goto L79_l;
                    case 73:
                        goto L79_l;
                    case 74:
                        goto L79_l;
                    case 75:
                        goto L79_l;
                    case 76:
                        goto L79_l;
                    case 77:
                        goto L79_l;
                    case 78:
                        goto L79_l;
                    case 79:
                        goto L79_l;
                    case 80:
                        goto L79_l;
                    case 81:
                        goto L79_l;
                    case 82:
                        goto L79_l;
                    case 83:
                        goto L79_l;
                    case 84:
                        goto L79_l;
                    case 85:
                        goto L79_l;
                    case 86:
                        goto L79_l;
                    case 87:
                        goto L79_l;
                    case 88:
                        goto L79_l;
                    case 89:
                        goto L79_l;
                    case 90:
                        goto L79_l;
                    case 91:
                        goto L79_l;
                    case 93:
                        goto L79_l;
                    case 94:
                        goto L79_l;
                    case 95:
                        goto L79_l;
                    case 96:
                        goto L79_l;
                    case 97:
                        goto L79_l;
                    case 98:
                        goto L79_l;
                    case 99:
                        goto L79_l;
                    case 100:
                        goto L79_l;
                    case 16:
                        goto L196_l;
                    default:
                        goto L240_l;
                    }
                }
            }
        } else {
            goto L241_l;
        }
        return 7;
    }
    goto L241_l;
L196_l:;
    ;
    return 5;
L240_l:;
    ;
    arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
    goto L241_l;
L18_l:;
    ;
    return 2;
L50_l:;
    ;
    return 3;
L79_l:;
    ;
    return 1;
    return 4;
L241_l:;
    ;
    return 0;
}
