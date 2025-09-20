
#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

#define TEST_TEXT_APPEND_1 "Hello"
#define TEST_TEXT_APPEND_2 "World"
#define TEST_TEXT_APPEND_3 "!"

#define TEST_TEXT_APPEND_4 "Hello"
#define TEST_TEXT_APPEND_5 "World"
#define TEST_TEXT_APPEND_6 "!"

#define TEST_TEXT_APPEND_7 "Hello"
#define TEST_TEXT_APPEND_8 "World"
#define TEST_TEXT_APPEND_9 "!"

#define TEST_TEXT_APPEND_10 "Hello"
#define TEST_TEXT_APPEND_11 "World"
#define TEST_TEXT_APPEND_12 "!"

#define TEST_TEXT_APPEND_13 "Hello"
#define TEST_TEXT_APPEND_14 "World"
#define TEST_TEXT_APPEND_15 "!"

#define TEST_TEXT_APPEND_16 "Hello"
#define TEST_TEXT_APPEND_17 "World"
#define TEST_TEXT_APPEND_18 "!"

#define TEST_TEXT_APPEND_19 "Hello"
#define TEST_TEXT_APPEND_20 "World"
#define TEST_TEXT_APPEND_21 "!"

#define TEST_TEXT_APPEND_22 "Hello"
#define TEST_TEXT_APPEND_23 "World"
#define TEST_TEXT_APPEND_24 "!"

#define TEST_TEXT_APPEND_25 "Hello"
#define TEST_TEXT_APPEND_26 "World"
#define TEST_TEXT_APPEND_27 "!"

#define TEST_TEXT_APPEND_28 "Hello"
#define TEST_TEXT_APPEND_29 "World"
#define TEST_TEXT_APPEND_30 "!"

#define TEST_TEXT_APPEND_31 "Hello"
#define TEST_TEXT_APPEND_32 "World"
#define TEST_TEXT_APPEND_33 "!"

#define TEST_TEXT_APPEND_34 "Hello"
#define TEST_TEXT_APPEND_35 "World"
#define TEST_TEXT_APPEND_36 "!"

#define TEST_TEXT_APPEND_37 "Hello"
#define TEST_TEXT_APPEND_38 "World"
#define TEST_TEXT_APPEND_39 "!"

#define TEST_TEXT_APPEND_40 "Hello"
#define TEST_TEXT_APPEND_41 "World"
#define TEST_TEXT_APPEND_42 "!"

#define TEST_TEXT_APPEND_43 "Hello"
#define TEST_TEXT_APPEND_44 "World"
#define TEST_TEXT_APPEND_45 "!"

#define TEST_TEXT_APPEND_46 "Hello"
#define TEST_TEXT_APPEND_47 "World"
#define TEST_TEXT_APPEND_48 "!"

#define TEST_TEXT_APPEND_49 "Hello"
#define TEST_TEXT_APPEND_50 "World"
#define TEST_TEXT_APPEND_51 "!"

#define TEST_TEXT_APPEND_52 "Hello"
#define TEST_TEXT_APPEND_53 "World"
#define TEST_TEXT_APPEND_54 "!"

#define TEST_TEXT_APPEND_55 "Hello"
#define TEST_TEXT_APPEND_56 "World"
#define TEST_TEXT_APPEND_57 "!"

#define TEST_TEXT_APPEND_58 "Hello"
#define TEST_TEXT_APPEND_59 "World"
#define TEST_TEXT_APPEND_60 "!"

#define TEST_TEXT_APPEND_61 "Hello"
#define TEST_TEXT_APPEND_62 "World"
#define TEST_TEXT_APPEND_63 "!"

#define TEST_TEXT_APPEND_64 "Hello"
#define TEST_TEXT_APPEND_65 "World"
#define TEST_TEXT_APPEND_66 "!"

#define TEST_TEXT_APPEND_67 "Hello"
#define TEST_TEXT_APPEND_68 "World"
#define TEST_TEXT_APPEND_69 "!"

#define TEST_TEXT_APPEND_70 "Hello"
#define TEST_TEXT_APPEND_71 "World"
#define TEST_TEXT_APPEND_72 "!"

#define TEST_TEXT_APPEND_73 "Hello"
#define TEST_TEXT_APPEND_74 "World"
#define TEST_TEXT_APPEND_75 "!"

#define TEST_TEXT_APPEND_76 "Hello"
#define TEST_TEXT_APPEND_77 "World"
#define TEST_TEXT_APPEND_78 "!"

#define TEST_TEXT_APPEND_79 "Hello"
#define TEST_TEXT_APPEND_80 "World"
#define TEST_TEXT_APPEND_81 "!"

#define TEST_TEXT_APPEND_82 "Hello"
#define TEST_TEXT_APPEND_83 "World"
#define TEST_TEXT_APPEND_84 "!"

#define TEST_TEXT_APPEND_85 "Hello"
#define TEST_TEXT_APPEND_86 "World"
#define TEST_TEXT_APPEND_87 "!"

#define TEST_TEXT_APPEND_88 "Hello"
#define TEST_TEXT_APPEND_89 "World"
#define TEST_TEXT_APPEND_90 "!"

#define TEST_TEXT_APPEND_91 "Hello"
#define TEST_TEXT_APPEND_92 "World"
#define TEST_TEXT_APPEND_93 "!"

#define TEST_TEXT_APPEND_94 "Hello"
#define TEST_TEXT_APPEND_95 "World"
#define TEST_TEXT_APPEND_96 "!"

#define TEST_TEXT_APPEND_97 "Hello"
#define TEST_TEXT_APPEND_98 "World"
#define TEST_TEXT_APPEND_99 "!"

#define TEST_TEXT_APPEND_100 "Hello"
#define TEST_TEXT_APPEND_101 "World"
#define TEST_TEXT_APPEND_102 "!"

#define TEST_TEXT_APPEND_103 "Hello"
#define TEST_TEXT_APPEND_104 "World"
#define TEST_TEXT_APPEND_105 "!"

#define TEST_TEXT_APPEND_106 "Hello"
#define TEST_TEXT_APPEND_107 "World"
#define TEST_TEXT_APPEND_108 "!"

#define TEST_TEXT_APPEND_109 "Hello"
#define TEST_TEXT_APPEND_110 "World"
#define TEST_TEXT_APPEND_111 "!"

#define TEST_TEXT_APPEND_112 "Hello"
#define TEST_TEXT_APPEND_113 "World"
#define TEST_TEXT_APPEND_114 "!"

#define TEST_TEXT_APPEND_115 "Hello"
#define TEST_TEXT_APPEND_116 "World"
#define TEST_TEXT_APPEND_117 "!"

#define TEST_TEXT_APPEND_118 "Hello"
#define TEST_TEXT_APPEND_119 "World"
#define TEST_TEXT_APPEND_120 "!"

#define TEST_TEXT_APPEND_121 "Hello"
#define TEST_TEXT_APPEND_122 "World"
#define TEST_TEXT_APPEND_123 "!"

#define TEST_TEXT_APPEND_124 "Hello"
#define TEST_TEXT_APPEND_125 "World"
#define TEST_TEXT_APPEND_126 "!"

#define TEST_TEXT_APPEND_127 "Hello"
#define TEST_TEXT_APPEND_128 "World"
#define TEST_TEXT_APPEND_129 "!"

#define TEST_TEXT_APPEND_130 "Hello"
#define TEST_TEXT_APPEND_131 "World"
#define TEST_TEXT_APPEND_132 "!"

#define TEST_TEXT_APPEND_133 "Hello"
#define TEST_TEXT_APPEND_134 "World"
#define TEST_TEXT_APPEND_135 "!"

#define TEST_TEXT_APPEND_136 "Hello"
#define TEST_TEXT_APPEND_137 "World"
#define TEST_TEXT_APPEND_138 "!"

#define TEST_TEXT_APPEND_139 "Hello"
#define TEST_TEXT_APPEND_140 "World"
#define TEST_TEXT_APPEND_141 "!"

#define TEST_TEXT_APPEND_142 "Hello"
#define TEST_TEXT_APPEND_143 "World"
#define TEST_TEXT_APPEND_144 "!"

#define TEST_TEXT_APPEND_145 "Hello"
#define TEST_TEXT_APPEND_146 "World"
#define TEST_TEXT_APPEND_147 "!"

#define TEST_TEXT_APPEND_148 "Hello"
#define TEST_TEXT_APPEND_149 "World"
#define TEST_TEXT_APPEND_150 "!"

#define TEST_TEXT_APPEND_151 "Hello"
#define TEST_TEXT_APPEND_152 "World"
#define TEST_TEXT_APPEND_153 "!"

#define TEST_TEXT_APPEND_154 "Hello"
#define TEST_TEXT_APPEND_155 "World"
#define TEST_TEXT_APPEND_156 "!"

#define TEST_TEXT_APPEND_157 "Hello"
#define TEST_TEXT_APPEND_158 "World"
#define TEST_TEXT_APPEND_159 "!"

#define TEST_TEXT_APPEND_160 "Hello"
#define TEST_TEXT_APPEND_161 "World"
#define TEST_TEXT_APPEND_162 "!"

#define TEST_TEXT_APPEND_163 "Hello"
#define TEST_TEXT_APPEND_164 "World"
#define TEST_TEXT_APPEND_165 "!"

#define TEST_TEXT_APPEND_166 "Hello"
#define TEST_TEXT_APPEND_167 "World"
#define TEST_TEXT_APPEND_168 "!"

#define TEST_TEXT_APPEND_169 "Hello"
#define TEST_TEXT_APPEND_170 "World"
#define TEST_TEXT_APPEND_171 "!"

#define TEST_TEXT_APPEND_172 "Hello"
#define TEST_TEXT_APPEND_173 "World"
#define TEST_TEXT_APPEND_174 "!"

#define TEST_TEXT_APPEND_175 "Hello"
#define TEST_TEXT_APPEND_176 "World"
#define TEST_TEXT_APPEND_177 "!"

#define TEST_TEXT_APPEND_178 "Hello"
#define TEST_TEXT_APPEND_179 "World"
#define TEST_TEXT_APPEND_180 "!"

#define TEST_TEXT_APPEND_181 "Hello"
#define TEST_TEXT_APPEND_182 "World"
#define TEST_TEXT_APPEND_183 "!"

#define TEST_TEXT_APPEND_184 "Hello"
#define TEST_TEXT_APPEND_185 "World"
#define TEST_TEXT_APPEND_186 "!"

#define TEST_TEXT_APPEND_187 "Hello"
#define TEST_TEXT_APPEND_188 "World"
#define TEST_TEXT_APPEND_189 "!"

#define TEST_TEXT_APPEND_190 "Hello"
#define TEST_TEXT_APPEND_191 "World"
#define TEST_TEXT_APPEND_192 "!"

#define TEST_TEXT_APPEND_193 "Hello"
#define TEST_TEXT_APPEND_194 "World"
#define TEST_TEXT_APPEND_195 "!"

#define TEST_TEXT_APPEND_196 "Hello"
#define TEST_TEXT_APPEND_197 "World"
#define TEST_TEXT_APPEND_198 "!"

#define TEST_TEXT_APPEND_199 "Hello"
#define TEST_TEXT_APPEND_200 "World"
#define TEST_TEXT_APPEND_201 "!"

#define TEST_TEXT_APPEND_202 "Hello"
#define TEST_TEXT_APPEND_203 "World"
#define TEST_TEXT_APPEND_204 "!"

#define TEST_TEXT_APPEND_205 "Hello"
#define TEST_TEXT_APPEND_206 "World"
#define TEST_TEXT_APPEND_207 "!"

#define TEST_TEXT_APPEND_208 "Hello"
#define TEST_TEXT_APPEND_209 "World"
#define TEST_TEXT_APPEND_210 "!"

#define TEST_TEXT_APPEND_211 "Hello"
#define TEST_TEXT_APPEND_212 "World"
#define TEST_TEXT_APPEND_213 "!"

#define TEST_TEXT_APPEND_214 "Hello"
#define TEST_TEXT_APPEND_215 "World"
#define TEST_TEXT_APPEND_216 "!"

#define TEST_TEXT_APPEND_217 "Hello"
#define TEST_TEXT_APPEND_218 "World"
#define TEST_TEXT_APPEND_219 "!"

#define TEST_TEXT_APPEND_220 "Hello"
#define TEST_TEXT_APPEND_221 "World"
#define TEST_TEXT_APPEND_222 "!"

#define TEST_TEXT_APPEND_223 "Hello"
#define TEST_TEXT_APPEND_224 "World"
#define TEST_TEXT_APPEND_225 "!"

#define TEST_TEXT_APPEND_226 "Hello"
#define TEST_TEXT_APPEND_227 "World"
#define TEST_TEXT_APPEND