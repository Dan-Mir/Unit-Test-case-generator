
#include "rbtree_free.h"
#include "CUnit/Basic.h"
#include "CUnit/CUnit.h"
#include "CUnit/Automated.h"
#include "CUnit/Console.h"
#include "CUnit/TestDB.h"
#include "CUnit/TestRun.h"
#include "CUnit/Util.h"
#include "CUnit/CUnitCI.h"

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#define TEST_SUCCESS 0
#define TEST_FAILURE 1

#define TEST_NAME "rbtree_free"

#define TEST_FILE_NAME "rbtree_free.c"

#define TEST_FUNCTION_NAME "rb_tree_free"

#define TEST_CASE_NAME "test_rbtree_free"

#define TEST_CASE_NAME_1 "test_rbtree_free_1"

#define TEST_CASE_NAME_2 "test_rbtree_free_2"

#define TEST_CASE_NAME_3 "test_rbtree_free_3"

#define TEST_CASE_NAME_4 "test_rbtree_free_4"

#define TEST_CASE_NAME_5 "test_rbtree_free_5"

#define TEST_CASE_NAME_6 "test_rbtree_free_6"

#define TEST_CASE_NAME_7 "test_rbtree_free_7"

#define TEST_CASE_NAME_8 "test_rbtree_free_8"

#define TEST_CASE_NAME_9 "test_rbtree_free_9"

#define TEST_CASE_NAME_10 "test_rbtree_free_10"

#define TEST_CASE_NAME_11 "test_rbtree_free_11"

#define TEST_CASE_NAME_12 "test_rbtree_free_12"

#define TEST_CASE_NAME_13 "test_rbtree_free_13"

#define TEST_CASE_NAME_14 "test_rbtree_free_14"

#define TEST_CASE_NAME_15 "test_rbtree_free_15"

#define TEST_CASE_NAME_16 "test_rbtree_free_16"

#define TEST_CASE_NAME_17 "test_rbtree_free_17"

#define TEST_CASE_NAME_18 "test_rbtree_free_18"

#define TEST_CASE_NAME_19 "test_rbtree_free_19"

#define TEST_CASE_NAME_20 "test_rbtree_free_20"

#define TEST_CASE_NAME_21 "test_rbtree_free_21"

#define TEST_CASE_NAME_22 "test_rbtree_free_22"

#define TEST_CASE_NAME_23 "test_rbtree_free_23"

#define TEST_CASE_NAME_24 "test_rbtree_free_24"

#define TEST_CASE_NAME_25 "test_rbtree_free_25"

#define TEST_CASE_NAME_26 "test_rbtree_free_26"

#define TEST_CASE_NAME_27 "test_rbtree_free_27"

#define TEST_CASE_NAME_28 "test_rbtree_free_28"

#define TEST_CASE_NAME_29 "test_rbtree_free_29"

#define TEST_CASE_NAME_30 "test_rbtree_free_30"

#define TEST_CASE_NAME_31 "test_rbtree_free_31"

#define TEST_CASE_NAME_32 "test_rbtree_free_32"

#define TEST_CASE_NAME_33 "test_rbtree_free_33"

#define TEST_CASE_NAME_34 "test_rbtree_free_34"

#define TEST_CASE_NAME_35 "test_rbtree_free_35"

#define TEST_CASE_NAME_36 "test_rbtree_free_36"

#define TEST_CASE_NAME_37 "test_rbtree_free_37"

#define TEST_CASE_NAME_38 "test_rbtree_free_38"

#define TEST_CASE_NAME_39 "test_rbtree_free_39"

#define TEST_CASE_NAME_40 "test_rbtree_free_40"

#define TEST_CASE_NAME_41 "test_rbtree_free_41"

#define TEST_CASE_NAME_42 "test_rbtree_free_42"

#define TEST_CASE_NAME_43 "test_rbtree_free_43"

#define TEST_CASE_NAME_44 "test_rbtree_free_44"

#define TEST_CASE_NAME_45 "test_rbtree_free_45"

#define TEST_CASE_NAME_46 "test_rbtree_free_46"

#define TEST_CASE_NAME_47 "test_rbtree_free_47"

#define TEST_CASE_NAME_48 "test_rbtree_free_48"

#define TEST_CASE_NAME_49 "test_rbtree_free_49"

#define TEST_CASE_NAME_50 "test_rbtree_free_50"

#define TEST_CASE_NAME_51 "test_rbtree_free_51"

#define TEST_CASE_NAME_52 "test_rbtree_free_52"

#define TEST_CASE_NAME_53 "test_rbtree_free_53"

#define TEST_CASE_NAME_54 "test_rbtree_free_54"

#define TEST_CASE_NAME_55 "test_rbtree_free_55"

#define TEST_CASE_NAME_56 "test_rbtree_free_56"

#define TEST_CASE_NAME_57 "test_rbtree_free_57"

#define TEST_CASE_NAME_58 "test_rbtree_free_58"

#define TEST_CASE_NAME_59 "test_rbtree_free_59"

#define TEST_CASE_NAME_60 "test_rbtree_free_60"

#define TEST_CASE_NAME_61 "test_rbtree_free_61"

#define TEST_CASE_NAME_62 "test_rbtree_free_62"

#define TEST_CASE_NAME_63 "test_rbtree_free_63"

#define TEST_CASE_NAME_64 "test_rbtree_free_64"

#define TEST_CASE_NAME_65 "test_rbtree_free_65"

#define TEST_CASE_NAME_66 "test_rbtree_free_66"

#define TEST_CASE_NAME_67 "test_rbtree_free_67"

#define TEST_CASE_NAME_68 "test_rbtree_free_68"

#define TEST_CASE_NAME_69 "test_rbtree_free_69"

#define TEST_CASE_NAME_70 "test_rbtree_free_70"

#define TEST_CASE_NAME_71 "test_rbtree_free_71"

#define TEST_CASE_NAME_72 "test_rbtree_free_72"

#define TEST_CASE_NAME_73 "test_rbtree_free_73"

#define TEST_CASE_NAME_74 "test_rbtree_free_74"

#define TEST_CASE_NAME_75 "test_rbtree_free_75"

#define TEST_CASE_NAME_76 "test_rbtree_free_76"

#define TEST_CASE_NAME_77 "test_rbtree_free_77"

#define TEST_CASE_NAME_78 "test_rbtree_free_78"

#define TEST_CASE_NAME_79 "test_rbtree_free_79"

#define TEST_CASE_NAME_80 "test_rbtree_free_80"

#define TEST_CASE_NAME_81 "test_rbtree_free_81"

#define TEST_CASE_NAME_82 "test_rbtree_free_82"

#define TEST_CASE_NAME_83 "test_rbtree_free_83"

#define TEST_CASE_NAME_84 "test_rbtree_free_84"

#define TEST_CASE_NAME_85 "test_rbtree_free_85"

#define TEST_CASE_NAME_86 "test_rbtree_free_86"

#define TEST_CASE_NAME_87 "test_rbtree_free_87"

#define TEST_CASE_NAME_88 "test_rbtree_free_88"

#define TEST_CASE_NAME_89 "test_rbtree_free_89"

#define TEST_CASE_NAME_90 "test_rbtree_free_90"

#define TEST_CASE_NAME_91 "test_rbtree_free_91"

#define TEST_CASE_NAME_92 "test_rbtree_free_92"

#define TEST_CASE_NAME_93 "test_rbtree_free_93"

#define TEST_CASE_NAME_94 "test_rbtree_free_94"

#define TEST_CASE_NAME_95 "test_rbtree_free_95"

#define TEST_CASE_NAME_96 "test_rbtree_free_96"

#define TEST_CASE_NAME_97 "test_rbtree_free_97"

#define TEST_CASE_NAME_98 "test_rbtree_free_98"

#define TEST_CASE_NAME_99 "test_rbtree_free_99"

#define TEST_CASE_NAME_100 "test_rbtree_free_100"

#define TEST_CASE_NAME_101 "test_rbtree_free_101"

#define TEST_CASE_NAME_102 "test_rbtree_free_102"

#define TEST_CASE_NAME_103 "test_rbtree_free_103"

#define TEST_CASE_NAME_104 "test_rbtree_free_104"

#define TEST_CASE_NAME_105 "test_rbtree_free_105"

#define TEST_CASE_NAME_106 "test_rbtree_free_106"

#define TEST_CASE_NAME_107 "test_rbtree_free_107"

#define TEST_CASE_NAME_108 "test_rbtree_free_108"

#define TEST_CASE_NAME_109 "test_rbtree_free_109"

#define TEST_CASE_NAME_110 "test_rbtree_free_110"

#define TEST_CASE_NAME_111 "test_rbtree_free_111"

#define TEST_CASE_NAME_112 "test_rbtree_free_112"

#define TEST_CASE_NAME_113 "test_rbtree_free_113"

#define TEST_CASE_NAME_114 "test_rbtree_free_114"

#define TEST_CASE_NAME_115 "test_rbtree_free_115"

#define TEST_CASE_NAME_116 "test_rbtree_free_116"

#define TEST_CASE_NAME_117 "test_rbtree_free_117"

#define TEST_CASE_NAME_118 "test_rbtree_free_118"

#define TEST_CASE_NAME_119 "test_rbtree_free_119"

#define TEST_CASE_NAME_120 "test_rbtree_free_120"

#define TEST_CASE_NAME_121 "test_rbtree_free_121"

#define TEST_CASE_NAME_122 "test_rbtree_free_122"

#define TEST_CASE_NAME_123 "test_rbtree_free_123"

#define TEST_CASE_NAME_124 "test_rbtree