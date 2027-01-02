/* Everything the game's functions share. */
#ifndef GAME_H
#define GAME_H
#include "match.h"
#include "records.h"
#include "functions.h"
#include "globals.h"
/* The game's error report: a box with the version, the source file and the line. */
#define REPORT_ERROR(file, line)                                                                                      \
    {                                                                                                                 \
        char file_name[256];                                                                                          \
        char file_type[256];                                                                                          \
        split_path((char *)file, 0, 0, file_name, file_type);                                                        \
        print_to_text(message_text, error_format, version_text(), file_name, file_type, line);                               \
        show_message(error_title, message_text, 0);                                                                       \
        left_button_down = 0;                                                                                               \
    }

#define SLOTS_1 virtual void v0();
#define SLOTS_2 SLOTS_1 virtual void v1();
#define SLOTS_3 SLOTS_2 virtual void v2();
#define SLOTS_4 SLOTS_3 virtual void v3();
#define SLOTS_5 SLOTS_4 virtual void v4();
#define SLOTS_6 SLOTS_5 virtual void v5();
#define SLOTS_7 SLOTS_6 virtual void v6();
#define SLOTS_8 SLOTS_7 virtual void v7();
#define SLOTS_9 SLOTS_8 virtual void v8();
#define SLOTS_10 SLOTS_9 virtual void v9();
#define SLOTS_11 SLOTS_10 virtual void v10();
#define SLOTS_12 SLOTS_11 virtual void v11();
#define SLOTS_13 SLOTS_12 virtual void v12();
#define SLOTS_14 SLOTS_13 virtual void v13();
#define SLOTS_15 SLOTS_14 virtual void v14();
#define SLOTS_16 SLOTS_15 virtual void v15();
#define SLOTS_17 SLOTS_16 virtual void v16();
#define SLOTS_18 SLOTS_17 virtual void v17();
#define SLOTS_19 SLOTS_18 virtual void v18();
#define SLOTS_20 SLOTS_19 virtual void v19();
#define SLOTS_21 SLOTS_20 virtual void v20();
#define SLOTS_22 SLOTS_21 virtual void v21();
#define SLOTS_23 SLOTS_22 virtual void v22();
#define SLOTS_24 SLOTS_23 virtual void v23();
#define SLOTS_25 SLOTS_24 virtual void v24();
#define SLOTS_26 SLOTS_25 virtual void v25();
#define SLOTS_27 SLOTS_26 virtual void v26();
#define SLOTS_28 SLOTS_27 virtual void v27();
#define SLOTS_29 SLOTS_28 virtual void v28();
#define SLOTS_30 SLOTS_29 virtual void v29();
#define SLOTS_31 SLOTS_30 virtual void v30();
#define SLOTS_32 SLOTS_31 virtual void v31();
#define SLOTS_33 SLOTS_32 virtual void v32();
#define SLOTS_34 SLOTS_33 virtual void v33();
#define SLOTS_35 SLOTS_34 virtual void v34();
#define SLOTS_36 SLOTS_35 virtual void v35();
#define SLOTS_37 SLOTS_36 virtual void v36();
#define SLOTS_38 SLOTS_37 virtual void v37();
#define SLOTS_39 SLOTS_38 virtual void v38();
#define SLOTS_40 SLOTS_39 virtual void v39();
#define SLOTS_41 SLOTS_40 virtual void v40();
#define SLOTS_42 SLOTS_41 virtual void v41();
#define SLOTS_43 SLOTS_42 virtual void v42();
#define SLOTS_44 SLOTS_43 virtual void v43();
#define SLOTS_45 SLOTS_44 virtual void v44();
#define SLOTS_46 SLOTS_45 virtual void v45();
#define SLOTS_47 SLOTS_46 virtual void v46();
#define SLOTS_48 SLOTS_47 virtual void v47();
#define SLOTS_49 SLOTS_48 virtual void v48();
#define SLOTS_50 SLOTS_49 virtual void v49();
#define SLOTS_51 SLOTS_50 virtual void v50();
#define SLOTS_52 SLOTS_51 virtual void v51();
#define SLOTS_53 SLOTS_52 virtual void v52();
#define SLOTS_54 SLOTS_53 virtual void v53();
#define SLOTS_55 SLOTS_54 virtual void v54();
#define SLOTS_56 SLOTS_55 virtual void v55();
#define SLOTS_57 SLOTS_56 virtual void v56();
#define SLOTS_58 SLOTS_57 virtual void v57();
#define SLOTS_59 SLOTS_58 virtual void v58();
#define SLOTS_60 SLOTS_59 virtual void v59();
#define SLOTS_61 SLOTS_60 virtual void v60();
#define SLOTS_62 SLOTS_61 virtual void v61();
#define SLOTS_63 SLOTS_62 virtual void v62();
#define SLOTS_64 SLOTS_63 virtual void v63();
#define SLOTS_65 SLOTS_64 virtual void v64();
#define SLOTS_66 SLOTS_65 virtual void v65();
#define SLOTS_67 SLOTS_66 virtual void v66();
#define SLOTS_68 SLOTS_67 virtual void v67();
#define SLOTS_69 SLOTS_68 virtual void v68();
#define SLOTS_70 SLOTS_69 virtual void v69();
#define SLOTS_71 SLOTS_70 virtual void v70();
#define SLOTS_72 SLOTS_71 virtual void v71();
#define SLOTS_73 SLOTS_72 virtual void v72();
#define SLOTS_74 SLOTS_73 virtual void v73();
#define SLOTS_75 SLOTS_74 virtual void v74();
#define SLOTS_76 SLOTS_75 virtual void v75();
#define SLOTS_77 SLOTS_76 virtual void v76();
#define SLOTS_78 SLOTS_77 virtual void v77();
#define SLOTS_79 SLOTS_78 virtual void v78();
#define SLOTS_80 SLOTS_79 virtual void v79();
#define SLOTS_81 SLOTS_80 virtual void v80();
#define SLOTS_82 SLOTS_81 virtual void v81();
#define SLOTS_83 SLOTS_82 virtual void v82();
#define SLOTS_84 SLOTS_83 virtual void v83();
#define SLOTS_85 SLOTS_84 virtual void v84();
#define SLOTS_86 SLOTS_85 virtual void v85();
#define SLOTS_87 SLOTS_86 virtual void v86();
#define SLOTS_88 SLOTS_87 virtual void v87();
#define SLOTS_89 SLOTS_88 virtual void v88();
#define SLOTS_90 SLOTS_89 virtual void v89();
#define SLOTS_91 SLOTS_90 virtual void v90();
#define SLOTS_92 SLOTS_91 virtual void v91();
#define SLOTS_93 SLOTS_92 virtual void v92();
#define SLOTS_94 SLOTS_93 virtual void v93();
#define SLOTS_95 SLOTS_94 virtual void v94();
#define SLOTS_96 SLOTS_95 virtual void v95();
#define SLOTS_97 SLOTS_96 virtual void v96();
#define SLOTS_98 SLOTS_97 virtual void v97();
#define SLOTS_99 SLOTS_98 virtual void v98();
#define SLOTS_100 SLOTS_99 virtual void v99();
#define SLOTS_101 SLOTS_100 virtual void v100();
#define SLOTS_102 SLOTS_101 virtual void v101();
#define SLOTS_103 SLOTS_102 virtual void v102();
#define SLOTS_104 SLOTS_103 virtual void v103();
#define SLOTS_105 SLOTS_104 virtual void v104();
#define SLOTS_106 SLOTS_105 virtual void v105();
#define SLOTS_107 SLOTS_106 virtual void v106();
#define SLOTS_108 SLOTS_107 virtual void v107();
#define SLOTS_109 SLOTS_108 virtual void v108();
#define SLOTS_110 SLOTS_109 virtual void v109();
#define SLOTS_111 SLOTS_110 virtual void v110();
#define SLOTS_112 SLOTS_111 virtual void v111();
#define SLOTS_113 SLOTS_112 virtual void v112();
#define SLOTS_114 SLOTS_113 virtual void v113();
#define SLOTS_115 SLOTS_114 virtual void v114();
#define SLOTS_116 SLOTS_115 virtual void v115();
#define SLOTS_117 SLOTS_116 virtual void v116();
#define SLOTS_118 SLOTS_117 virtual void v117();
#define SLOTS_119 SLOTS_118 virtual void v118();
#define SLOTS_120 SLOTS_119 virtual void v119();
#define SLOTS_121 SLOTS_120 virtual void v120();
#define SLOTS_122 SLOTS_121 virtual void v121();
#define SLOTS_123 SLOTS_122 virtual void v122();
#define SLOTS_124 SLOTS_123 virtual void v123();
#define SLOTS_125 SLOTS_124 virtual void v124();
#define SLOTS_126 SLOTS_125 virtual void v125();
#define SLOTS_127 SLOTS_126 virtual void v126();
#define SLOTS_128 SLOTS_127 virtual void v127();
#define SLOTS_129 SLOTS_128 virtual void v128();
#define SLOTS_130 SLOTS_129 virtual void v129();
#define SLOTS_131 SLOTS_130 virtual void v130();
#define SLOTS_132 SLOTS_131 virtual void v131();
#define SLOTS_133 SLOTS_132 virtual void v132();
#define SLOTS_134 SLOTS_133 virtual void v133();
#define SLOTS_135 SLOTS_134 virtual void v134();
#define SLOTS_136 SLOTS_135 virtual void v135();
#define SLOTS_137 SLOTS_136 virtual void v136();
#define SLOTS_138 SLOTS_137 virtual void v137();
#define SLOTS_139 SLOTS_138 virtual void v138();
#define SLOTS_140 SLOTS_139 virtual void v139();
#define SLOTS_141 SLOTS_140 virtual void v140();
#define SLOTS_142 SLOTS_141 virtual void v141();
#define SLOTS_143 SLOTS_142 virtual void v142();
#define SLOTS_144 SLOTS_143 virtual void v143();
#define SLOTS_145 SLOTS_144 virtual void v144();
#define SLOTS_146 SLOTS_145 virtual void v145();
#define SLOTS_147 SLOTS_146 virtual void v146();
#define SLOTS_148 SLOTS_147 virtual void v147();
#define SLOTS_149 SLOTS_148 virtual void v148();
#define SLOTS_150 SLOTS_149 virtual void v149();
#define SLOTS_151 SLOTS_150 virtual void v150();
#define SLOTS_152 SLOTS_151 virtual void v151();
#define SLOTS_153 SLOTS_152 virtual void v152();
#define SLOTS_154 SLOTS_153 virtual void v153();
#define SLOTS_155 SLOTS_154 virtual void v154();
#define SLOTS_156 SLOTS_155 virtual void v155();
#define SLOTS_157 SLOTS_156 virtual void v156();
#define SLOTS_158 SLOTS_157 virtual void v157();
#define SLOTS_159 SLOTS_158 virtual void v158();
/* `SLOT(N, name, result, (parameters))`: a class of which only its N-th virtual function is known. */
#define SLOT(n, name, result, parameters) struct name { SLOTS_##n virtual result call parameters; }

/* The club of a person, or 0: an inline function of the game. It keeps the entry it found in a global. The second form gives 0
   as well when the low six bits at +0x35 are 5, the third only says whether they are. */
struct Entries {
    s32 find_contract(Person *);
};
#define FOUND (*(s32 *)&found_contract)
#define CLUB (clubs + *(s32 *)(FOUND + 4))
inline Club *club_of(Person *person) {
    return (FOUND = (*(Entries **)&contract_manager_2)->find_contract(person)) != 0 ? CLUB : 0;
}
inline Club *club_unless_5(Person *person) {
    return (FOUND = (*(Entries **)&contract_manager_2)->find_contract(person)) != 0 && (*(u8 *)(FOUND + 0x35) & 0x3f) != 5 ? CLUB : 0;
}
inline s32 club_is_5(Person *person) {
    return (FOUND = (*(Entries **)&contract_manager_2)->find_contract(person)) != 0 ? (*(u8 *)(FOUND + 0x35) & 0x3f) == 5 : 0;
}
#undef FOUND
#undef CLUB
#endif
