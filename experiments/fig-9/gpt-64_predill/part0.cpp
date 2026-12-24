
//===------------------------------------------------------------*- C++ -*-===//
//
// Automatically generated file for High-level Synthesis (HLS).
//
//===----------------------------------------------------------------------===//

#include <algorithm>
#include <ap_axi_sdata.h>
#include <ap_fixed.h>
#include <ap_int.h>
#include <hls_math.h>
#include <hls_stream.h>
#include <hls_vector.h>
#include <math.h>
#include <stdint.h>
#include <string.h>

using namespace std;

static inline int32_t codo_f32_to_i32(float x) {
  union { float f; int32_t i; } u;
  u.f = x;
  return u.i;
}
static inline float codo_i32_to_f32(int32_t x) {
  union { int32_t i; float f; } u;
  u.i = x;
  return u.f;
}
static inline int64_t codo_f64_to_i64(double x) {
  union { double d; int64_t i; } u;
  u.d = x;
  return u.i;
}
static inline double codo_i64_to_f64(int64_t x) {
  union { int64_t i; double d; } u;
  u.i = x;
  return u.d;
}

void main_graph_part0_axi_unpack_arg3(
  ap_int<512> v0[16],
  int8_t v1[1024]
) {	// L2985
  for (int v2 = 0; v2 < 16; v2 += 1) {	// L2986
    ap_int<512> v3 = v0[v2];	// L2987
    for (int v4 = 0; v4 < 8; v4 += 1) {	// L2988
      #pragma HLS pipeline II=1
      int v5 = (v4 * 64);	// L2989
      int32_t v6 = v5;	// L2990
      ap_int<512> v7 = (ap_uint<512>)((uint32_t)v6);	// L2991
      ap_int<512> v8 = ((ap_uint<512>)v3 >> v7);	// L2992
      int64_t v9 = v8;	// L2993
      for (int v10 = 0; v10 < 8; v10 += 1) {	// L2994
        int v11 = ((v4 * 8) + v10);	// L2995
        int v12 = ((v2 * 64) + v11);	// L2996
        int v13 = (v10 * 8);	// L2997
        int32_t v14 = v13;	// L2998
        int64_t v15 = (uint64_t)((uint32_t)v14);	// L2999
        int64_t v16 = ((uint64_t)v9 >> v15);	// L3000
        int8_t v17 = v16;	// L3001
        int v18 = (v12 % 1024);	// L3002
        v1[v18] = v17;	// L3003
      }
    }
  }
  return ;	// L3007
}

void main_graph_part0_axi_unpack_arg5(
  ap_int<512> v19[16],
  int8_t v20[1024]
) {	// L3009
  for (int v21 = 0; v21 < 16; v21 += 1) {	// L3010
    ap_int<512> v22 = v19[v21];	// L3011
    for (int v23 = 0; v23 < 8; v23 += 1) {	// L3012
      #pragma HLS pipeline II=1
      int v24 = (v23 * 64);	// L3013
      int32_t v25 = v24;	// L3014
      ap_int<512> v26 = (ap_uint<512>)((uint32_t)v25);	// L3015
      ap_int<512> v27 = ((ap_uint<512>)v22 >> v26);	// L3016
      int64_t v28 = v27;	// L3017
      for (int v29 = 0; v29 < 8; v29 += 1) {	// L3018
        int v30 = ((v23 * 8) + v29);	// L3019
        int v31 = ((v21 * 64) + v30);	// L3020
        int v32 = (v29 * 8);	// L3021
        int32_t v33 = v32;	// L3022
        int64_t v34 = (uint64_t)((uint32_t)v33);	// L3023
        int64_t v35 = ((uint64_t)v28 >> v34);	// L3024
        int8_t v36 = v35;	// L3025
        int v37 = (v31 % 1024);	// L3026
        v20[v37] = v36;	// L3027
      }
    }
  }
  return ;	// L3031
}

void main_graph_part0_axi_unpack_arg7(
  ap_int<512> v38[16],
  int8_t v39[1024]
) {	// L3033
  for (int v40 = 0; v40 < 16; v40 += 1) {	// L3034
    ap_int<512> v41 = v38[v40];	// L3035
    for (int v42 = 0; v42 < 8; v42 += 1) {	// L3036
      #pragma HLS pipeline II=1
      int v43 = (v42 * 64);	// L3037
      int32_t v44 = v43;	// L3038
      ap_int<512> v45 = (ap_uint<512>)((uint32_t)v44);	// L3039
      ap_int<512> v46 = ((ap_uint<512>)v41 >> v45);	// L3040
      int64_t v47 = v46;	// L3041
      for (int v48 = 0; v48 < 8; v48 += 1) {	// L3042
        int v49 = ((v42 * 8) + v48);	// L3043
        int v50 = ((v40 * 64) + v49);	// L3044
        int v51 = (v48 * 8);	// L3045
        int32_t v52 = v51;	// L3046
        int64_t v53 = (uint64_t)((uint32_t)v52);	// L3047
        int64_t v54 = ((uint64_t)v47 >> v53);	// L3048
        int8_t v55 = v54;	// L3049
        int v56 = (v50 % 1024);	// L3050
        v39[v56] = v55;	// L3051
      }
    }
  }
  return ;	// L3055
}

void main_graph_part0_axi_unpack_arg9(
  ap_int<512> v57[16],
  int8_t v58[1024]
) {	// L3057
  for (int v59 = 0; v59 < 16; v59 += 1) {	// L3058
    ap_int<512> v60 = v57[v59];	// L3059
    for (int v61 = 0; v61 < 8; v61 += 1) {	// L3060
      #pragma HLS pipeline II=1
      int v62 = (v61 * 64);	// L3061
      int32_t v63 = v62;	// L3062
      ap_int<512> v64 = (ap_uint<512>)((uint32_t)v63);	// L3063
      ap_int<512> v65 = ((ap_uint<512>)v60 >> v64);	// L3064
      int64_t v66 = v65;	// L3065
      for (int v67 = 0; v67 < 8; v67 += 1) {	// L3066
        int v68 = ((v61 * 8) + v67);	// L3067
        int v69 = ((v59 * 64) + v68);	// L3068
        int v70 = (v67 * 8);	// L3069
        int32_t v71 = v70;	// L3070
        int64_t v72 = (uint64_t)((uint32_t)v71);	// L3071
        int64_t v73 = ((uint64_t)v66 >> v72);	// L3072
        int8_t v74 = v73;	// L3073
        int v75 = (v69 % 1024);	// L3074
        v58[v75] = v74;	// L3075
      }
    }
  }
  return ;	// L3079
}

void main_graph_part0_axi_unpack_small(
  ap_int<512> v76[16],
  int8_t v77[1024],
  ap_int<512> v78[16],
  int8_t v79[1024],
  ap_int<512> v80[16],
  int8_t v81[1024],
  ap_int<512> v82[16],
  int8_t v83[1024]
) {	// L3081
  main_graph_part0_axi_unpack_arg3(v76, v77);	// L3082
  main_graph_part0_axi_unpack_arg5(v78, v79);	// L3083
  main_graph_part0_axi_unpack_arg7(v80, v81);	// L3084
  main_graph_part0_axi_unpack_arg9(v82, v83);	// L3085
  return ;	// L3086
}

void main_graph_part0_axi_unpack_arg2(
  ap_int<512> v84[1024],
  int64_t v85[1][64][128]
) {	// L2946
  int64_t v86[1];	// L2948
  #pragma HLS bind_storage variable=v86 type=ram_2p impl=lutram

  for (int v87 = 0; v87 < 1024; v87 += 1) {	// L2951
    ap_int<512> v88 = v84[v87];	// L2952
    for (int v89 = 0; v89 < 8; v89 += 1) {	// L2953
      #pragma HLS pipeline II=1
      int v90 = (v89 * 64);	// L2954
      int32_t v91 = v90;	// L2955
      ap_int<512> v92 = (ap_uint<512>)((uint32_t)v91);	// L2956
      ap_int<512> v93 = ((ap_uint<512>)v88 >> v92);	// L2957
      int64_t v94 = v93;	// L2958
      int v95 = ((v87 * 8) + v89);	// L2959
      int v96 = (v95 / 128);	// L2960
      int v97 = (v95 % 128);	// L2961
      v86[(int)0] = (int64_t)0;	// L2962
      for (int v98 = 0; v98 < 8; v98 += 1) {	// L2963
        int v99 = ((v97 * 8) + v98);	// L2964
        int v100 = (v98 * 8);	// L2965
        int32_t v101 = v100;	// L2966
        int64_t v102 = (uint64_t)((uint32_t)v101);	// L2967
        int64_t v103 = ((uint64_t)v94 >> v102);	// L2968
        int8_t v104 = v103;	// L2969
        int64_t v105 = (uint64_t)((uint8_t)v104);	// L2970
        int v106 = (v98 * 8);	// L2971
        int32_t v107 = v106;	// L2972
        int64_t v108 = (uint64_t)((uint32_t)v107);	// L2973
        int64_t v109 = v105 << v108;	// L2974
        int64_t v110 = v86[(int)0];	// L2975
        int64_t v111 = v110 | v109;	// L2976
        v86[(int)0] = v111;	// L2977
      }
      int64_t v112 = v86[(int)0];	// L2979
      v85[(int)0][v96][v97] = v112;	// L2980
    }
  }
  return ;	// L2983
}

void main_graph_part0_axi_unpack_arg1(
  ap_int<512> v113[1024],
  int64_t v114[1][64][128]
) {	// L2907
  int64_t v115[1];	// L2909
  #pragma HLS bind_storage variable=v115 type=ram_2p impl=lutram

  for (int v116 = 0; v116 < 1024; v116 += 1) {	// L2912
    ap_int<512> v117 = v113[v116];	// L2913
    for (int v118 = 0; v118 < 8; v118 += 1) {	// L2914
      #pragma HLS pipeline II=1
      int v119 = (v118 * 64);	// L2915
      int32_t v120 = v119;	// L2916
      ap_int<512> v121 = (ap_uint<512>)((uint32_t)v120);	// L2917
      ap_int<512> v122 = ((ap_uint<512>)v117 >> v121);	// L2918
      int64_t v123 = v122;	// L2919
      int v124 = ((v116 * 8) + v118);	// L2920
      int v125 = (v124 / 128);	// L2921
      int v126 = (v124 % 128);	// L2922
      v115[(int)0] = (int64_t)0;	// L2923
      for (int v127 = 0; v127 < 8; v127 += 1) {	// L2924
        int v128 = ((v126 * 8) + v127);	// L2925
        int v129 = (v127 * 8);	// L2926
        int32_t v130 = v129;	// L2927
        int64_t v131 = (uint64_t)((uint32_t)v130);	// L2928
        int64_t v132 = ((uint64_t)v123 >> v131);	// L2929
        int8_t v133 = v132;	// L2930
        int64_t v134 = (uint64_t)((uint8_t)v133);	// L2931
        int v135 = (v127 * 8);	// L2932
        int32_t v136 = v135;	// L2933
        int64_t v137 = (uint64_t)((uint32_t)v136);	// L2934
        int64_t v138 = v134 << v137;	// L2935
        int64_t v139 = v115[(int)0];	// L2936
        int64_t v140 = v139 | v138;	// L2937
        v115[(int)0] = v140;	// L2938
      }
      int64_t v141 = v115[(int)0];	// L2940
      v114[(int)0][v125][v126] = v141;	// L2941
    }
  }
  return ;	// L2944
}

void main_graph_part0_axi_unpack_arg0(
  ap_int<512> v142[1024],
  int64_t v143[1][64][128]
) {	// L2868
  int64_t v144[1];	// L2870
  #pragma HLS bind_storage variable=v144 type=ram_2p impl=lutram

  for (int v145 = 0; v145 < 1024; v145 += 1) {	// L2873
    ap_int<512> v146 = v142[v145];	// L2874
    for (int v147 = 0; v147 < 8; v147 += 1) {	// L2875
      #pragma HLS pipeline II=1
      int v148 = (v147 * 64);	// L2876
      int32_t v149 = v148;	// L2877
      ap_int<512> v150 = (ap_uint<512>)((uint32_t)v149);	// L2878
      ap_int<512> v151 = ((ap_uint<512>)v146 >> v150);	// L2879
      int64_t v152 = v151;	// L2880
      int v153 = ((v145 * 8) + v147);	// L2881
      int v154 = (v153 / 128);	// L2882
      int v155 = (v153 % 128);	// L2883
      v144[(int)0] = (int64_t)0;	// L2884
      for (int v156 = 0; v156 < 8; v156 += 1) {	// L2885
        int v157 = ((v155 * 8) + v156);	// L2886
        int v158 = (v156 * 8);	// L2887
        int32_t v159 = v158;	// L2888
        int64_t v160 = (uint64_t)((uint32_t)v159);	// L2889
        int64_t v161 = ((uint64_t)v152 >> v160);	// L2890
        int8_t v162 = v161;	// L2891
        int64_t v163 = (uint64_t)((uint8_t)v162);	// L2892
        int v164 = (v156 * 8);	// L2893
        int32_t v165 = v164;	// L2894
        int64_t v166 = (uint64_t)((uint32_t)v165);	// L2895
        int64_t v167 = v163 << v166;	// L2896
        int64_t v168 = v144[(int)0];	// L2897
        int64_t v169 = v168 | v167;	// L2898
        v144[(int)0] = v169;	// L2899
      }
      int64_t v170 = v144[(int)0];	// L2901
      v143[(int)0][v154][v155] = v170;	// L2902
    }
  }
  return ;	// L2905
}

void main_graph_fused_layernorm_0(
  int64_t v171[1][64][128],
  int64_t v172[1][64][128],
  int64_t v173[1][64][128]
) {	// L1052
  int64_t v174[1];	// L1054
  #pragma HLS bind_storage variable=v174 type=ram_2p impl=lutram

  float v175[8][1024];	// L1068
  #pragma HLS array_partition variable=v175 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v175 type=ram_2p impl=bram

  float v176[8];	// L1069
  #pragma HLS bind_storage variable=v176 type=ram_2p impl=lutram

  float v177[8][8];	// L1070
  #pragma HLS array_partition variable=v177 complete dim=1
  #pragma HLS array_partition variable=v177 complete dim=2
  #pragma HLS bind_storage variable=v177 type=ram_2p impl=lutram

  int8_t v178[8][1024];	// L1079
  #pragma HLS array_partition variable=v178 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v178 type=ram_2p impl=bram

  int8_t v179[8][1024];	// L1080
  #pragma HLS array_partition variable=v179 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v179 type=ram_2p impl=bram

  for (int v180 = 0; v180 < 8; v180 += 1) {	// L1081
    for (int v181 = 0; v181 < 8; v181 += 1) {	// L1082
      int v182 = ((v180 * 8) + v181);	// L1083
      for (int v183 = 0; v183 < 128; v183 += 1) {	// L1084
        #pragma HLS pipeline II=1
        int64_t v184 = v172[(int)0][v182][v183];	// L1085
        int64_t v185 = v171[(int)0][v182][v183];	// L1086
        for (int v186 = 0; v186 < 8; v186 += 1) {	// L1087
          int v187 = ((v183 * 8) + v186);	// L1088
          int v188 = (v186 * 8);	// L1089
          int32_t v189 = v188;	// L1090
          int64_t v190 = (uint64_t)((uint32_t)v189);	// L1091
          int64_t v191 = ((uint64_t)v185 >> v190);	// L1092
          int8_t v192 = v191;	// L1093
          int v193 = (v186 * 8);	// L1094
          int32_t v194 = v193;	// L1095
          int64_t v195 = (uint64_t)((uint32_t)v194);	// L1096
          int64_t v196 = ((uint64_t)v184 >> v195);	// L1097
          int8_t v197 = v196;	// L1098
          v178[v181][v187] = v192;	// L1099
          v179[v181][v187] = v197;	// L1100
        }
      }
    }
    for (int v198 = 0; v198 < 8; v198 += 1) {	// L1104
      #pragma HLS pipeline II=1
      v177[v198][(int)0] = (float)0.000000;	// L1105
      v177[v198][(int)1] = (float)0.000000;	// L1106
      v177[v198][(int)2] = (float)0.000000;	// L1107
      v177[v198][(int)3] = (float)0.000000;	// L1108
      v177[v198][(int)4] = (float)0.000000;	// L1109
      v177[v198][(int)5] = (float)0.000000;	// L1110
      v177[v198][(int)6] = (float)0.000000;	// L1111
      v177[v198][(int)7] = (float)0.000000;	// L1112
    }
    for (int v199 = 0; v199 < 128; v199 += 1) {	// L1114
      for (int v200 = 0; v200 < 8; v200 += 1) {	// L1115
        #pragma HLS pipeline II=1
        for (int v201 = 0; v201 < 8; v201 += 1) {	// L1116
          int v202 = ((v199 * 8) + v201);	// L1117
          int8_t v203 = v178[v200][v202];	// L1118
          int32_t v204 = v203;	// L1119
          float v205 = v204;	// L1120
          float v206 = v205 * (float)0.031250;	// L1121
          float v207 = v177[v200][v201];	// L1122
          float v208 = v207 + v206;	// L1123
          v177[v200][v201] = v208;	// L1124
        }
      }
    }
    for (int v209 = 0; v209 < 8; v209 += 1) {	// L1128
      #pragma HLS pipeline II=1
      float v210 = v177[v209][(int)0];	// L1129
      float v211 = (float)0.000000 + v210;	// L1130
      v177[v209][(int)0] = (float)0.000000;	// L1131
      float v212 = v177[v209][(int)1];	// L1132
      float v213 = v211 + v212;	// L1133
      v177[v209][(int)1] = (float)0.000000;	// L1134
      float v214 = v177[v209][(int)2];	// L1135
      float v215 = v213 + v214;	// L1136
      v177[v209][(int)2] = (float)0.000000;	// L1137
      float v216 = v177[v209][(int)3];	// L1138
      float v217 = v215 + v216;	// L1139
      v177[v209][(int)3] = (float)0.000000;	// L1140
      float v218 = v177[v209][(int)4];	// L1141
      float v219 = v217 + v218;	// L1142
      v177[v209][(int)4] = (float)0.000000;	// L1143
      float v220 = v177[v209][(int)5];	// L1144
      float v221 = v219 + v220;	// L1145
      v177[v209][(int)5] = (float)0.000000;	// L1146
      float v222 = v177[v209][(int)6];	// L1147
      float v223 = v221 + v222;	// L1148
      v177[v209][(int)6] = (float)0.000000;	// L1149
      float v224 = v177[v209][(int)7];	// L1150
      float v225 = v223 + v224;	// L1151
      v177[v209][(int)7] = (float)0.000000;	// L1152
      float v226 = v225 / (float)1024.000000;	// L1153
      v176[v209] = v226;	// L1154
    }
    for (int v227 = 0; v227 < 128; v227 += 1) {	// L1156
      for (int v228 = 0; v228 < 8; v228 += 1) {	// L1157
        #pragma HLS pipeline II=1
        float v229 = v176[v228];	// L1158
        for (int v230 = 0; v230 < 8; v230 += 1) {	// L1159
          int v231 = ((v227 * 8) + v230);	// L1160
          int8_t v232 = v179[v228][v231];	// L1161
          int32_t v233 = v232;	// L1162
          float v234 = v233;	// L1163
          float v235 = v234 * (float)0.031250;	// L1164
          float v236 = v235 - v229;	// L1165
          v175[v228][v231] = v236;	// L1166
          float v237 = v236 * v236;	// L1167
          float v238 = v177[v228][v230];	// L1168
          float v239 = v238 + v237;	// L1169
          v177[v228][v230] = v239;	// L1170
        }
      }
    }
    for (int v240 = 0; v240 < 8; v240 += 1) {	// L1174
      #pragma HLS pipeline II=1
      float v241 = v177[v240][(int)0];	// L1175
      float v242 = (float)0.000000 + v241;	// L1176
      float v243 = v177[v240][(int)1];	// L1177
      float v244 = v242 + v243;	// L1178
      float v245 = v177[v240][(int)2];	// L1179
      float v246 = v244 + v245;	// L1180
      float v247 = v177[v240][(int)3];	// L1181
      float v248 = v246 + v247;	// L1182
      float v249 = v177[v240][(int)4];	// L1183
      float v250 = v248 + v249;	// L1184
      float v251 = v177[v240][(int)5];	// L1185
      float v252 = v250 + v251;	// L1186
      float v253 = v177[v240][(int)6];	// L1187
      float v254 = v252 + v253;	// L1188
      float v255 = v177[v240][(int)7];	// L1189
      float v256 = v254 + v255;	// L1190
      float v257 = v256 / (float)1024.000000;	// L1191
      float v258 = v257 + (float)0.000010;	// L1192
      float v259 = 1.0 / sqrt(v258);	// L1193
      v176[v240] = v259;	// L1194
    }
    for (int v260 = 0; v260 < 8; v260 += 1) {	// L1196
      int v261 = ((v180 * 8) + v260);	// L1197
      float v262 = v176[v260];	// L1198
      for (int v263 = 0; v263 < 128; v263 += 1) {	// L1199
        #pragma HLS pipeline II=1
        v174[(int)0] = (int64_t)0;	// L1200
        for (int v264 = 0; v264 < 8; v264 += 1) {	// L1201
          int v265 = ((v263 * 8) + v264);	// L1202
          float v266 = v175[v260][v265];	// L1203
          float v267 = v266 * v262;	// L1204
          float v268 = v267 * (float)32.000000;	// L1205
          bool v269 = v268 > (float)127.000000;	// L1206
          float v270 = v269 ? (float)127.000000 : v268;	// L1207
          bool v271 = v270 < (float)-128.000000;	// L1208
          float v272 = v271 ? (float)-128.000000 : v270;	// L1209
          bool v273 = v272 >= (float)0.000000;	// L1210
          float v274 = v273 ? (float)0.500000 : (float)-0.500000;	// L1211
          float v275 = v272 + v274;	// L1212
          int32_t v276 = v275;	// L1213
          int8_t v277 = v276;	// L1214
          int64_t v278 = (uint64_t)((uint8_t)v277);	// L1215
          int v279 = (v264 * 8);	// L1216
          int32_t v280 = v279;	// L1217
          int64_t v281 = (uint64_t)((uint32_t)v280);	// L1218
          int64_t v282 = v278 << v281;	// L1219
          int64_t v283 = v174[(int)0];	// L1220
          int64_t v284 = v283 | v282;	// L1221
          v174[(int)0] = v284;	// L1222
        }
        int64_t v285 = v174[(int)0];	// L1224
        v173[(int)0][v261][v263] = v285;	// L1225
      }
    }
  }
  return ;	// L1229
}

void main_graph_node23(
  int64_t v286[1][64][128],
  int64_t v287[1][64][128],
  int64_t v288[1][64][128],
  int64_t v289[1][64][128]
) {	// L821
  int64_t v290[1];	// L823
  #pragma HLS bind_storage variable=v290 type=ram_2p impl=lutram

  int64_t v291[1];	// L826
  #pragma HLS bind_storage variable=v291 type=ram_2p impl=lutram

  int64_t v292[1];	// L829
  #pragma HLS bind_storage variable=v292 type=ram_2p impl=lutram

  for (int v293 = 0; v293 < 8; v293 += 1) {	// L833
    for (int v294 = 0; v294 < 8; v294 += 1) {	// L834
      for (int v295 = 0; v295 < 128; v295 += 1) {	// L835
        #pragma HLS pipeline II=1
        int v296 = (v294 + (v293 * 8));	// L836
        int v297 = v295;	// L837
        int64_t v298 = v286[(int)0][v296][v297];	// L838
        int v299 = (v294 + (v293 * 8));	// L839
        int v300 = v295;	// L840
        v292[(int)0] = (int64_t)0;	// L841
        int v301 = (v294 + (v293 * 8));	// L842
        int v302 = v295;	// L843
        v291[(int)0] = (int64_t)0;	// L844
        int v303 = (v294 + (v293 * 8));	// L845
        int v304 = v295;	// L846
        v290[(int)0] = (int64_t)0;	// L847
        for (int v305 = 0; v305 < 8; v305 += 1) {	// L848
          int v306 = (v305 * 8);	// L849
          int32_t v307 = v306;	// L850
          int64_t v308 = (uint64_t)((uint32_t)v307);	// L851
          int64_t v309 = ((uint64_t)v298 >> v308);	// L852
          int8_t v310 = v309;	// L853
          int64_t v311 = (uint64_t)((uint8_t)v310);	// L854
          int v312 = (v305 * 8);	// L855
          int32_t v313 = v312;	// L856
          int64_t v314 = (uint64_t)((uint32_t)v313);	// L857
          int64_t v315 = v311 << v314;	// L858
          int64_t v316 = v292[(int)0];	// L859
          int64_t v317 = v316 | v315;	// L860
          v292[(int)0] = v317;	// L861
          int64_t v318 = (uint64_t)((uint8_t)v310);	// L862
          int v319 = (v305 * 8);	// L863
          int32_t v320 = v319;	// L864
          int64_t v321 = (uint64_t)((uint32_t)v320);	// L865
          int64_t v322 = v318 << v321;	// L866
          int64_t v323 = v291[(int)0];	// L867
          int64_t v324 = v323 | v322;	// L868
          v291[(int)0] = v324;	// L869
          int64_t v325 = (uint64_t)((uint8_t)v310);	// L870
          int v326 = (v305 * 8);	// L871
          int32_t v327 = v326;	// L872
          int64_t v328 = (uint64_t)((uint32_t)v327);	// L873
          int64_t v329 = v325 << v328;	// L874
          int64_t v330 = v290[(int)0];	// L875
          int64_t v331 = v330 | v329;	// L876
          v290[(int)0] = v331;	// L877
        }
        int64_t v332 = v290[(int)0];	// L879
        v289[(int)0][v303][v304] = v332;	// L880
        int64_t v333 = v291[(int)0];	// L881
        v288[(int)0][v301][v302] = v333;	// L882
        int64_t v334 = v292[(int)0];	// L883
        v287[(int)0][v299][v300] = v334;	// L884
      }
    }
  }
  return ;	// L888
}

void main_graph_node22_gemm_burst(
  int64_t v335[1][64][128],
  ap_int<512> v336[8192],
  int8_t v337[1][64][1024],
  int8_t v338[1024]
) {	// L723
  int8_t v339[8][8][128];	// L726
  #pragma HLS array_partition variable=v339 complete dim=1
  #pragma HLS array_partition variable=v339 complete dim=3
  #pragma HLS bind_storage variable=v339 type=ram_2p impl=lutram

  int32_t v340[8];	// L727
  #pragma HLS array_partition variable=v340 complete dim=1
  #pragma HLS bind_storage variable=v340 type=ram_2p impl=lutram

  int8_t v341[8][1024];	// L729
  #pragma HLS array_partition variable=v341 complete dim=1
  #pragma HLS array_partition variable=v341 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v341 type=ram_2p impl=lutram

  for (int v342 = 0; v342 < 8; v342 += 1) {	// L730
    for (int v343 = 0; v343 < 8; v343 += 1) {	// L731
      int v344 = ((v342 * 8) + v343);	// L732
      int v345 = (v344 % 64);	// L733
      int v346 = 0;	// L734
      for (int v347 = 0; v347 < 128; v347 += 1) {	// L735
        #pragma HLS pipeline II=1
        int64_t v348 = v335[(int)0][v345][v347];	// L736
        for (int v349 = 0; v349 < 8; v349 += 1) {	// L737
          int v350 = ((v347 * 8) + v349);	// L738
          int v351 = (v350 / 128);	// L739
          int v352 = (v350 % 128);	// L740
          int v353 = (v349 * 8);	// L741
          int32_t v354 = v353;	// L742
          int64_t v355 = (uint64_t)((uint32_t)v354);	// L743
          int64_t v356 = ((uint64_t)v348 >> v355);	// L744
          int8_t v357 = v356;	// L745
          v339[v343][v351][v352] = v357;	// L746
        }
      }
    }
    for (int v358 = 0; v358 < 8192; v358 += 1) {	// L750
      #pragma HLS pipeline II=1
      int v359 = (v358 / 8);	// L751
      int v360 = (v358 % 8);	// L752
      ap_int<512> v361 = v336[v358];	// L753
      if (v360 == 0) {	// L754
        for (int v362 = 0; v362 < 8; v362 += 1) {	// L755
          v340[v362] = (int32_t)0;	// L756
        }
      }
      for (int v363 = 0; v363 < 128; v363 += 1) {	// L759
        int v364 = (v363 * 4);	// L760
        int32_t v365 = v364;	// L761
        ap_int<512> v366 = (ap_uint<512>)((uint32_t)v365);	// L762
        ap_int<512> v367 = ((ap_uint<512>)v361 >> v366);	// L763
        ap_int<4> v368 = v367;	// L764
        int16_t v369 = v368;	// L765
        for (int v370 = 0; v370 < 8; v370 += 1) {	// L766
          int8_t v371 = v339[v370][v360][v363];	// L767
          int16_t v372 = v371;	// L768
          int16_t v373 = v372 * v369;	// L769
          #pragma HLS bind_op variable=v373 op=mul impl=fabric
          int32_t v374 = v373;	// L770
          int32_t v375 = v340[v370];	// L771
          int32_t v376 = v375 + v374;	// L772
          v340[v370] = v376;	// L773
        }
      }
      if ((v360 - 7) == 0) {	// L776
        for (int v377 = 0; v377 < 8; v377 += 1) {	// L777
          int32_t v378 = v340[v377];	// L778
          int32_t v379 = v378 + (int32_t)64;	// L781
          int32_t v380 = v379 >> (int32_t)7;	// L782
          int32_t v381 = min(v380, (int32_t)127);	// L785
          int32_t v382 = max(v381, (int32_t)-128);	// L786
          int8_t v383 = v382;	// L787
          v341[v377][v359] = v383;	// L788
        }
      }
    }
    for (int v384 = 0; v384 < 8; v384 += 1) {	// L792
      int v385 = ((v342 * 8) + v384);	// L793
      int v386 = (v385 % 64);	// L794
      int v387 = 0;	// L795
      for (int v388 = 0; v388 < 128; v388 += 1) {	// L796
        #pragma HLS pipeline II=1
        for (int v389 = 0; v389 < 8; v389 += 1) {	// L797
          int v390 = ((v388 * 8) + v389);	// L798
          int8_t v391 = v341[v384][v390];	// L799
          int32_t v392 = v391;	// L800
          int8_t v393 = v338[v390];	// L801
          int32_t v394 = v393;	// L802
          int32_t v395 = v392 + v394;	// L803
          int32_t v396 = min(v395, (int32_t)127);	// L806
          int32_t v397 = max(v396, (int32_t)-128);	// L807
          int8_t v398 = v397;	// L808
          v337[v387][v386][v390] = v398;	// L809
        }
      }
    }
  }
  return ;	// L814
}

void main_graph_node22(
  int64_t v399[1][64][128],
  ap_int<512> v400[8192],
  int8_t v401[1024],
  int8_t v402[1][64][1024]
) {	// L816
  main_graph_node22_gemm_burst(v399, v400, v402, v401);	// L818
  return ;	// L819
}

void main_graph_node21_gemm_burst(
  int64_t v403[1][64][128],
  ap_int<512> v404[8192],
  int8_t v405[1][64][1024],
  int8_t v406[1024]
) {	// L625
  int8_t v407[8][8][128];	// L628
  #pragma HLS array_partition variable=v407 complete dim=1
  #pragma HLS array_partition variable=v407 complete dim=3
  #pragma HLS bind_storage variable=v407 type=ram_2p impl=lutram

  int32_t v408[8];	// L629
  #pragma HLS array_partition variable=v408 complete dim=1
  #pragma HLS bind_storage variable=v408 type=ram_2p impl=lutram

  int8_t v409[8][1024];	// L631
  #pragma HLS array_partition variable=v409 complete dim=1
  #pragma HLS array_partition variable=v409 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v409 type=ram_2p impl=lutram

  for (int v410 = 0; v410 < 8; v410 += 1) {	// L632
    for (int v411 = 0; v411 < 8; v411 += 1) {	// L633
      int v412 = ((v410 * 8) + v411);	// L634
      int v413 = (v412 % 64);	// L635
      int v414 = 0;	// L636
      for (int v415 = 0; v415 < 128; v415 += 1) {	// L637
        #pragma HLS pipeline II=1
        int64_t v416 = v403[(int)0][v413][v415];	// L638
        for (int v417 = 0; v417 < 8; v417 += 1) {	// L639
          int v418 = ((v415 * 8) + v417);	// L640
          int v419 = (v418 / 128);	// L641
          int v420 = (v418 % 128);	// L642
          int v421 = (v417 * 8);	// L643
          int32_t v422 = v421;	// L644
          int64_t v423 = (uint64_t)((uint32_t)v422);	// L645
          int64_t v424 = ((uint64_t)v416 >> v423);	// L646
          int8_t v425 = v424;	// L647
          v407[v411][v419][v420] = v425;	// L648
        }
      }
    }
    for (int v426 = 0; v426 < 8192; v426 += 1) {	// L652
      #pragma HLS pipeline II=1
      int v427 = (v426 / 8);	// L653
      int v428 = (v426 % 8);	// L654
      ap_int<512> v429 = v404[v426];	// L655
      if (v428 == 0) {	// L656
        for (int v430 = 0; v430 < 8; v430 += 1) {	// L657
          v408[v430] = (int32_t)0;	// L658
        }
      }
      for (int v431 = 0; v431 < 128; v431 += 1) {	// L661
        int v432 = (v431 * 4);	// L662
        int32_t v433 = v432;	// L663
        ap_int<512> v434 = (ap_uint<512>)((uint32_t)v433);	// L664
        ap_int<512> v435 = ((ap_uint<512>)v429 >> v434);	// L665
        ap_int<4> v436 = v435;	// L666
        int16_t v437 = v436;	// L667
        for (int v438 = 0; v438 < 8; v438 += 1) {	// L668
          int8_t v439 = v407[v438][v428][v431];	// L669
          int16_t v440 = v439;	// L670
          int16_t v441 = v440 * v437;	// L671
          #pragma HLS bind_op variable=v441 op=mul impl=fabric
          int32_t v442 = v441;	// L672
          int32_t v443 = v408[v438];	// L673
          int32_t v444 = v443 + v442;	// L674
          v408[v438] = v444;	// L675
        }
      }
      if ((v428 - 7) == 0) {	// L678
        for (int v445 = 0; v445 < 8; v445 += 1) {	// L679
          int32_t v446 = v408[v445];	// L680
          int32_t v447 = v446 + (int32_t)64;	// L683
          int32_t v448 = v447 >> (int32_t)7;	// L684
          int32_t v449 = min(v448, (int32_t)127);	// L687
          int32_t v450 = max(v449, (int32_t)-128);	// L688
          int8_t v451 = v450;	// L689
          v409[v445][v427] = v451;	// L690
        }
      }
    }
    for (int v452 = 0; v452 < 8; v452 += 1) {	// L694
      int v453 = ((v410 * 8) + v452);	// L695
      int v454 = (v453 % 64);	// L696
      int v455 = 0;	// L697
      for (int v456 = 0; v456 < 128; v456 += 1) {	// L698
        #pragma HLS pipeline II=1
        for (int v457 = 0; v457 < 8; v457 += 1) {	// L699
          int v458 = ((v456 * 8) + v457);	// L700
          int8_t v459 = v409[v452][v458];	// L701
          int32_t v460 = v459;	// L702
          int8_t v461 = v406[v458];	// L703
          int32_t v462 = v461;	// L704
          int32_t v463 = v460 + v462;	// L705
          int32_t v464 = min(v463, (int32_t)127);	// L708
          int32_t v465 = max(v464, (int32_t)-128);	// L709
          int8_t v466 = v465;	// L710
          v405[v455][v454][v458] = v466;	// L711
        }
      }
    }
  }
  return ;	// L716
}

void main_graph_node21(
  ap_int<512> v467[8192],
  int8_t v468[1024],
  int64_t v469[1][64][128],
  int8_t v470[1][64][1024]
) {	// L718
  main_graph_node21_gemm_burst(v469, v467, v470, v468);	// L720
  return ;	// L721
}

void main_graph_node20_gemm_burst(
  int64_t v471[1][64][128],
  ap_int<512> v472[8192],
  int8_t v473[1][64][1024],
  int8_t v474[1024]
) {	// L527
  int8_t v475[8][8][128];	// L530
  #pragma HLS array_partition variable=v475 complete dim=1
  #pragma HLS array_partition variable=v475 complete dim=3
  #pragma HLS bind_storage variable=v475 type=ram_2p impl=lutram

  int32_t v476[8];	// L531
  #pragma HLS array_partition variable=v476 complete dim=1
  #pragma HLS bind_storage variable=v476 type=ram_2p impl=lutram

  int8_t v477[8][1024];	// L533
  #pragma HLS array_partition variable=v477 complete dim=1
  #pragma HLS array_partition variable=v477 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v477 type=ram_2p impl=lutram

  for (int v478 = 0; v478 < 8; v478 += 1) {	// L534
    for (int v479 = 0; v479 < 8; v479 += 1) {	// L535
      int v480 = ((v478 * 8) + v479);	// L536
      int v481 = (v480 % 64);	// L537
      int v482 = 0;	// L538
      for (int v483 = 0; v483 < 128; v483 += 1) {	// L539
        #pragma HLS pipeline II=1
        int64_t v484 = v471[(int)0][v481][v483];	// L540
        for (int v485 = 0; v485 < 8; v485 += 1) {	// L541
          int v486 = ((v483 * 8) + v485);	// L542
          int v487 = (v486 / 128);	// L543
          int v488 = (v486 % 128);	// L544
          int v489 = (v485 * 8);	// L545
          int32_t v490 = v489;	// L546
          int64_t v491 = (uint64_t)((uint32_t)v490);	// L547
          int64_t v492 = ((uint64_t)v484 >> v491);	// L548
          int8_t v493 = v492;	// L549
          v475[v479][v487][v488] = v493;	// L550
        }
      }
    }
    for (int v494 = 0; v494 < 8192; v494 += 1) {	// L554
      #pragma HLS pipeline II=1
      int v495 = (v494 / 8);	// L555
      int v496 = (v494 % 8);	// L556
      ap_int<512> v497 = v472[v494];	// L557
      if (v496 == 0) {	// L558
        for (int v498 = 0; v498 < 8; v498 += 1) {	// L559
          v476[v498] = (int32_t)0;	// L560
        }
      }
      for (int v499 = 0; v499 < 128; v499 += 1) {	// L563
        int v500 = (v499 * 4);	// L564
        int32_t v501 = v500;	// L565
        ap_int<512> v502 = (ap_uint<512>)((uint32_t)v501);	// L566
        ap_int<512> v503 = ((ap_uint<512>)v497 >> v502);	// L567
        ap_int<4> v504 = v503;	// L568
        int16_t v505 = v504;	// L569
        for (int v506 = 0; v506 < 8; v506 += 1) {	// L570
          int8_t v507 = v475[v506][v496][v499];	// L571
          int16_t v508 = v507;	// L572
          int16_t v509 = v508 * v505;	// L573
          #pragma HLS bind_op variable=v509 op=mul impl=fabric
          int32_t v510 = v509;	// L574
          int32_t v511 = v476[v506];	// L575
          int32_t v512 = v511 + v510;	// L576
          v476[v506] = v512;	// L577
        }
      }
      if ((v496 - 7) == 0) {	// L580
        for (int v513 = 0; v513 < 8; v513 += 1) {	// L581
          int32_t v514 = v476[v513];	// L582
          int32_t v515 = v514 + (int32_t)64;	// L585
          int32_t v516 = v515 >> (int32_t)7;	// L586
          int32_t v517 = min(v516, (int32_t)127);	// L589
          int32_t v518 = max(v517, (int32_t)-128);	// L590
          int8_t v519 = v518;	// L591
          v477[v513][v495] = v519;	// L592
        }
      }
    }
    for (int v520 = 0; v520 < 8; v520 += 1) {	// L596
      int v521 = ((v478 * 8) + v520);	// L597
      int v522 = (v521 % 64);	// L598
      int v523 = 0;	// L599
      for (int v524 = 0; v524 < 128; v524 += 1) {	// L600
        #pragma HLS pipeline II=1
        for (int v525 = 0; v525 < 8; v525 += 1) {	// L601
          int v526 = ((v524 * 8) + v525);	// L602
          int8_t v527 = v477[v520][v526];	// L603
          int32_t v528 = v527;	// L604
          int8_t v529 = v474[v526];	// L605
          int32_t v530 = v529;	// L606
          int32_t v531 = v528 + v530;	// L607
          int32_t v532 = min(v531, (int32_t)127);	// L610
          int32_t v533 = max(v532, (int32_t)-128);	// L611
          int8_t v534 = v533;	// L612
          v473[v523][v522][v526] = v534;	// L613
        }
      }
    }
  }
  return ;	// L618
}

void main_graph_node20(
  ap_int<512> v535[8192],
  int64_t v536[1][64][128],
  int8_t v537[1024],
  int8_t v538[1][64][1024]
) {	// L620
  main_graph_node20_gemm_burst(v536, v535, v538, v537);	// L622
  return ;	// L623
}

void main_graph_node18(
  int8_t v539[1][64][1024],
  int8_t v540[1][64][1024],
  float v541[1][4][64][64],
  float v542[1][4][64][64],
  float v543[1][4][64][64],
  float v544[1][4][64][64]
) {	// L429
  float v545[1][8][4][64];	// L431
  #pragma HLS array_partition variable=v545 complete dim=3
  #pragma HLS array_partition variable=v545 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v545 type=ram_2p impl=lutram

  float v546[1][64][4][64];	// L432
  #pragma HLS array_partition variable=v546 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v546 complete dim=3
  #pragma HLS bind_storage variable=v546 type=ram_2p impl=bram

  float v547[1][4][8][64];	// L441
  #pragma HLS array_partition variable=v547 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v547 cyclic factor=16 dim=4
  #pragma HLS bind_storage variable=v547 type=ram_2p impl=lutram

  for (int v548 = 0; v548 < 1; v548 += 1) {	// L442
    for (int v549 = 0; v549 < 4; v549 += 1) {	// L443
      for (int v550 = 0; v550 < 64; v550 += 1) {	// L445
        for (int v551 = 0; v551 < 4; v551 += 1) {	// L446
          for (int v552 = 0; v552 < 32; v552 += 1) {	// L447
            #pragma HLS pipeline II=1
            for (int v553 = 0; v553 < 2; v553 += 1) {	// L448
              int v554 = ((v552 * 2) + v553);	// L449
              int v555 = (((v549 * 256) + (v551 * 64)) + v554);	// L450
              int8_t v556 = v539[(int)0][v550][v555];	// L451
              int32_t v557 = v556;	// L452
              float v558 = v557;	// L453
              float v559 = v558 * (float)0.031250;	// L454
              v546[(int)0][v550][v551][v554] = v559;	// L455
            }
          }
        }
      }
      for (int v560 = 0; v560 < 8; v560 += 1) {	// L460
        for (int v561 = 0; v561 < 8; v561 += 1) {	// L462
          for (int v562 = 0; v562 < 4; v562 += 1) {	// L463
            for (int v563 = 0; v563 < 8; v563 += 1) {	// L464
              #pragma HLS pipeline II=1
              for (int v564 = 0; v564 < 8; v564 += 1) {	// L465
                int v565 = ((v560 * 8) + v561);	// L466
                int v566 = ((v563 * 8) + v564);	// L467
                int v567 = (((v549 * 256) + (v562 * 64)) + v566);	// L468
                int8_t v568 = v540[(int)0][v565][v567];	// L469
                int32_t v569 = v568;	// L470
                float v570 = v569;	// L471
                float v571 = v570 * (float)0.031250;	// L472
                v545[(int)0][v561][v562][v566] = v571;	// L473
              }
            }
          }
        }
        for (int v572 = 0; v572 < 8; v572 += 1) {	// L478
          for (int v573 = 0; v573 < 4; v573 += 1) {	// L479
            for (int v574 = 0; v574 < 1; v574 += 1) {	// L480
              for (int v575 = 0; v575 < 8; v575 += 1) {	// L481
                for (int v576 = 0; v576 < 8; v576 += 1) {	// L482
                  #pragma HLS pipeline II=1
                  for (int v577 = 0; v577 < 4; v577 += 1) {	// L483
                    for (int v578 = 0; v578 < 2; v578 += 1) {	// L484
                      for (int v579 = 0; v579 < 8; v579 += 1) {	// L485
                        float v580 = v545[0][v576][v577][((v572 * 8) + v575)];	// L486
                        float v581 = v546[0][(v579 + (((v573 * 2) + v578) * 8))][v577][((v572 * 8) + v575)];	// L487
                        float v582 = v547[(v548 + v574)][v577][v576][(v579 + (((v573 * 2) + v578) * 8))];	// L488
                        int v583 = (v575 + (v572 * 8));	// L490
                        bool v584 = v583 == (int)0;	// L491
                        float v585 = v584 ? (float)0.000000 : v582;	// L492
                        float v586 = v580 * v581;	// L493
                        float v587 = v585 + v586;	// L494
                        v547[(v548 + v574)][v577][v576][(v579 + (((v573 * 2) + v578) * 8))] = v587;	// L495
                      }
                    }
                  }
                }
              }
            }
          }
        }
        for (int v588 = 0; v588 < 8; v588 += 1) {	// L509
          for (int v589 = 0; v589 < 64; v589 += 1) {	// L510
            #pragma HLS pipeline II=1
            int v590 = ((v560 * 8) + v588);	// L511
            float v591 = v547[(int)0][(int)0][v588][v589];	// L512
            v541[(int)0][v549][v590][v589] = v591;	// L513
            float v592 = v547[(int)0][(int)1][v588][v589];	// L514
            v542[(int)0][v549][v590][v589] = v592;	// L515
            float v593 = v547[(int)0][(int)2][v588][v589];	// L516
            v543[(int)0][v549][v590][v589] = v593;	// L517
            float v594 = v547[(int)0][(int)3][v588][v589];	// L518
            v544[(int)0][v549][v590][v589] = v594;	// L519
          }
        }
      }
    }
  }
  return ;	// L525
}

void main_graph_fused_softmax_0(
  float v595[1][4][64][64],
  float v596[1][4][64][64],
  float v597[1][4][64][64],
  float v598[1][4][64][64],
  float v599[1][4][64][64],
  float v600[1][4][64][64],
  float v601[1][4][64][64],
  float v602[1][4][64][64]
) {	// L890
  float v603[4][8][64];	// L895
  #pragma HLS array_partition variable=v603 complete dim=1
  #pragma HLS array_partition variable=v603 cyclic factor=4 dim=3
  #pragma HLS bind_storage variable=v603 type=ram_2p impl=lutram

  float v604[4][8];	// L896
  #pragma HLS array_partition variable=v604 complete dim=1
  #pragma HLS bind_storage variable=v604 type=ram_2p impl=lutram

  float v605[4][8];	// L897
  #pragma HLS array_partition variable=v605 complete dim=1
  #pragma HLS bind_storage variable=v605 type=ram_2p impl=lutram

  float v606[4][4];	// L898
  #pragma HLS array_partition variable=v606 complete dim=1
  #pragma HLS array_partition variable=v606 complete dim=2
  #pragma HLS bind_storage variable=v606 type=ram_2p impl=lutram

  float v607[8][4];	// L899
  #pragma HLS array_partition variable=v607 complete dim=1
  #pragma HLS array_partition variable=v607 complete dim=2
  #pragma HLS bind_storage variable=v607 type=ram_2p impl=lutram

  for (int v608 = 0; v608 < 4; v608 += 1) {	// L904
    for (int v609 = 0; v609 < 8; v609 += 1) {	// L905
      for (int v610 = 0; v610 < 8; v610 += 1) {	// L906
        int v611 = ((v609 * 8) + v610);	// L907
        int64_t v612 = v611;	// L908
        v606[(int)0][(int)0] = (float)-INFINITY;	// L909
        v606[(int)0][(int)1] = (float)-INFINITY;	// L910
        v606[(int)0][(int)2] = (float)-INFINITY;	// L911
        v606[(int)0][(int)3] = (float)-INFINITY;	// L912
        v606[(int)1][(int)0] = (float)-INFINITY;	// L913
        v606[(int)1][(int)1] = (float)-INFINITY;	// L914
        v606[(int)1][(int)2] = (float)-INFINITY;	// L915
        v606[(int)1][(int)3] = (float)-INFINITY;	// L916
        v606[(int)2][(int)0] = (float)-INFINITY;	// L917
        v606[(int)2][(int)1] = (float)-INFINITY;	// L918
        v606[(int)2][(int)2] = (float)-INFINITY;	// L919
        v606[(int)2][(int)3] = (float)-INFINITY;	// L920
        v606[(int)3][(int)0] = (float)-INFINITY;	// L921
        v606[(int)3][(int)1] = (float)-INFINITY;	// L922
        v606[(int)3][(int)2] = (float)-INFINITY;	// L923
        v606[(int)3][(int)3] = (float)-INFINITY;	// L924
        for (int v613 = 0; v613 < 64; v613 += 1) {	// L925
          #pragma HLS pipeline II=1
          int v614 = (v613 % 4);	// L926
          int64_t v615 = v613;	// L927
          bool v616 = v615 <= v612;	// L928
          float v617 = v595[(int)0][v608][v611][v613];	// L929
          float v618 = v617 / (float)8.000000;	// L930
          float v619 = v616 ? v618 : (float)-INFINITY;	// L931
          v603[(int)0][v610][v613] = v619;	// L932
          float v620 = v606[(int)0][v614];	// L933
          float v621 = max(v620, v619);	// L934
          v606[(int)0][v614] = v621;	// L935
          float v622 = v596[(int)0][v608][v611][v613];	// L936
          float v623 = v622 / (float)8.000000;	// L937
          float v624 = v616 ? v623 : (float)-INFINITY;	// L938
          v603[(int)1][v610][v613] = v624;	// L939
          float v625 = v606[(int)1][v614];	// L940
          float v626 = max(v625, v624);	// L941
          v606[(int)1][v614] = v626;	// L942
          float v627 = v597[(int)0][v608][v611][v613];	// L943
          float v628 = v627 / (float)8.000000;	// L944
          float v629 = v616 ? v628 : (float)-INFINITY;	// L945
          v603[(int)2][v610][v613] = v629;	// L946
          float v630 = v606[(int)2][v614];	// L947
          float v631 = max(v630, v629);	// L948
          v606[(int)2][v614] = v631;	// L949
          float v632 = v598[(int)0][v608][v611][v613];	// L950
          float v633 = v632 / (float)8.000000;	// L951
          float v634 = v616 ? v633 : (float)-INFINITY;	// L952
          v603[(int)3][v610][v613] = v634;	// L953
          float v635 = v606[(int)3][v614];	// L954
          float v636 = max(v635, v634);	// L955
          v606[(int)3][v614] = v636;	// L956
        }
        float v637 = v606[(int)0][(int)0];	// L958
        float v638 = v606[(int)0][(int)1];	// L959
        float v639 = v606[(int)0][(int)2];	// L960
        float v640 = v606[(int)0][(int)3];	// L961
        float v641 = max(v637, v638);	// L962
        float v642 = max(v639, v640);	// L963
        float v643 = max(v641, v642);	// L964
        v605[(int)0][v610] = v643;	// L965
        float v644 = v606[(int)1][(int)0];	// L966
        float v645 = v606[(int)1][(int)1];	// L967
        float v646 = v606[(int)1][(int)2];	// L968
        float v647 = v606[(int)1][(int)3];	// L969
        float v648 = max(v644, v645);	// L970
        float v649 = max(v646, v647);	// L971
        float v650 = max(v648, v649);	// L972
        v605[(int)1][v610] = v650;	// L973
        float v651 = v606[(int)2][(int)0];	// L974
        float v652 = v606[(int)2][(int)1];	// L975
        float v653 = v606[(int)2][(int)2];	// L976
        float v654 = v606[(int)2][(int)3];	// L977
        float v655 = max(v651, v652);	// L978
        float v656 = max(v653, v654);	// L979
        float v657 = max(v655, v656);	// L980
        v605[(int)2][v610] = v657;	// L981
        float v658 = v606[(int)3][(int)0];	// L982
        float v659 = v606[(int)3][(int)1];	// L983
        float v660 = v606[(int)3][(int)2];	// L984
        float v661 = v606[(int)3][(int)3];	// L985
        float v662 = max(v658, v659);	// L986
        float v663 = max(v660, v661);	// L987
        float v664 = max(v662, v663);	// L988
        v605[(int)3][v610] = v664;	// L989
      }
      for (int v665 = 0; v665 < 4; v665 += 1) {	// L991
        for (int v666 = 0; v666 < 8; v666 += 1) {	// L992
          #pragma HLS pipeline II=1
          v607[v666][(int)0] = (float)0.000000;	// L993
          v607[v666][(int)1] = (float)0.000000;	// L994
          v607[v666][(int)2] = (float)0.000000;	// L995
          v607[v666][(int)3] = (float)0.000000;	// L996
        }
        for (int v667 = 0; v667 < 16; v667 += 1) {	// L998
          for (int v668 = 0; v668 < 8; v668 += 1) {	// L999
            #pragma HLS pipeline II=1
            float v669 = v605[v665][v668];	// L1000
            for (int v670 = 0; v670 < 4; v670 += 1) {	// L1001
              int v671 = ((v667 * 4) + v670);	// L1002
              float v672 = v603[v665][v668][v671];	// L1003
              float v673 = v672 - v669;	// L1004
              float v674 = exp(v673);	// L1005
              v603[v665][v668][v671] = v674;	// L1006
              float v675 = v607[v668][v670];	// L1007
              float v676 = v675 + v674;	// L1008
              v607[v668][v670] = v676;	// L1009
            }
          }
        }
        for (int v677 = 0; v677 < 8; v677 += 1) {	// L1013
          #pragma HLS pipeline II=1
          float v678 = v607[v677][(int)0];	// L1014
          float v679 = v607[v677][(int)1];	// L1015
          float v680 = v607[v677][(int)2];	// L1016
          float v681 = v607[v677][(int)3];	// L1017
          float v682 = v678 + v679;	// L1018
          float v683 = v680 + v681;	// L1019
          float v684 = v682 + v683;	// L1020
          v604[v665][v677] = v684;	// L1021
        }
      }
      for (int v685 = 0; v685 < 8; v685 += 1) {	// L1024
        for (int v686 = 0; v686 < 8; v686 += 1) {	// L1025
          int v687 = ((v609 * 8) + v686);	// L1026
          float v688 = v604[(int)0][v686];	// L1027
          float v689 = v604[(int)1][v686];	// L1028
          float v690 = v604[(int)2][v686];	// L1029
          float v691 = v604[(int)3][v686];	// L1030
          for (int v692 = 0; v692 < 8; v692 += 1) {	// L1031
            #pragma HLS pipeline II=1
            int v693 = ((v685 * 8) + v692);	// L1032
            float v694 = v603[(int)0][v686][v693];	// L1033
            float v695 = v694 / v688;	// L1034
            v599[(int)0][v608][v687][v693] = v695;	// L1035
            float v696 = v603[(int)1][v686][v693];	// L1036
            float v697 = v696 / v689;	// L1037
            v600[(int)0][v608][v687][v693] = v697;	// L1038
            float v698 = v603[(int)2][v686][v693];	// L1039
            float v699 = v698 / v690;	// L1040
            v601[(int)0][v608][v687][v693] = v699;	// L1041
            float v700 = v603[(int)3][v686][v693];	// L1042
            float v701 = v700 / v691;	// L1043
            v602[(int)0][v608][v687][v693] = v701;	// L1044
          }
        }
      }
    }
  }
  return ;	// L1050
}

void main_graph_node10(
  float v702[1][4][64][64],
  int8_t v703[1][64][1024],
  int8_t v704[1][16][64][64],
  float v705[1][4][64][64],
  float v706[1][4][64][64],
  float v707[1][4][64][64]
) {	// L317
  float v708[1][64][4][64];	// L319
  #pragma HLS array_partition variable=v708 complete dim=3
  #pragma HLS array_partition variable=v708 cyclic factor=16 dim=4
  #pragma HLS bind_storage variable=v708 type=ram_2p impl=bram

  float v709[1][4][8][8];	// L328
  #pragma HLS array_partition variable=v709 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v709 type=ram_2p impl=lutram

  float v710[1][4][8][64];	// L329
  #pragma HLS array_partition variable=v710 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v710 cyclic factor=16 dim=4
  #pragma HLS bind_storage variable=v710 type=ram_2p impl=lutram

  for (int v711 = 0; v711 < 1; v711 += 1) {	// L330
    for (int v712 = 0; v712 < 4; v712 += 1) {	// L331
      for (int v713 = 0; v713 < 64; v713 += 1) {	// L333
        for (int v714 = 0; v714 < 4; v714 += 1) {	// L334
          for (int v715 = 0; v715 < 8; v715 += 1) {	// L335
            #pragma HLS pipeline II=1
            for (int v716 = 0; v716 < 8; v716 += 1) {	// L336
              int v717 = ((v715 * 8) + v716);	// L337
              int v718 = (((v712 * 256) + (v714 * 64)) + v717);	// L338
              int8_t v719 = v703[(int)0][v713][v718];	// L339
              int32_t v720 = v719;	// L340
              float v721 = v720;	// L341
              float v722 = v721 * (float)0.031250;	// L342
              v708[(int)0][v713][v714][v717] = v722;	// L343
            }
          }
        }
      }
      for (int v723 = 0; v723 < 8; v723 += 1) {	// L348
        for (int v724 = 0; v724 < 8; v724 += 1) {	// L349
          for (int v725 = 0; v725 < 8; v725 += 1) {	// L355
            for (int v726 = 0; v726 < 8; v726 += 1) {	// L356
              #pragma HLS pipeline II=1
              int v727 = ((v723 * 8) + v725);	// L357
              int v728 = ((v724 * 8) + v726);	// L358
              float v729 = v702[(int)0][v712][v727][v728];	// L359
              v709[(int)0][(int)0][v725][v726] = v729;	// L360
              float v730 = v705[(int)0][v712][v727][v728];	// L361
              v709[(int)0][(int)1][v725][v726] = v730;	// L362
              float v731 = v706[(int)0][v712][v727][v728];	// L363
              v709[(int)0][(int)2][v725][v726] = v731;	// L364
              float v732 = v707[(int)0][v712][v727][v728];	// L365
              v709[(int)0][(int)3][v725][v726] = v732;	// L366
            }
          }
          for (int v733 = 0; v733 < 4; v733 += 1) {	// L369
            for (int v734 = 0; v734 < 1; v734 += 1) {	// L370
              for (int v735 = 0; v735 < 8; v735 += 1) {	// L371
                for (int v736 = 0; v736 < 8; v736 += 1) {	// L372
                  #pragma HLS pipeline II=1
                  for (int v737 = 0; v737 < 4; v737 += 1) {	// L373
                    for (int v738 = 0; v738 < 2; v738 += 1) {	// L374
                      for (int v739 = 0; v739 < 8; v739 += 1) {	// L375
                        float v740 = v709[0][v737][v736][v735];	// L376
                        float v741 = v708[0][((v724 * 8) + v735)][v737][(v739 + (((v733 * 2) + v738) * 8))];	// L377
                        float v742 = v710[(v711 + v734)][v737][v736][(v739 + (((v733 * 2) + v738) * 8))];	// L378
                        int v743 = (v735 + (v724 * 8));	// L380
                        bool v744 = v743 == (int)0;	// L381
                        float v745 = v744 ? (float)0.000000 : v742;	// L382
                        float v746 = v740 * v741;	// L383
                        float v747 = v745 + v746;	// L384
                        v710[(v711 + v734)][v737][v736][(v739 + (((v733 * 2) + v738) * 8))] = v747;	// L385
                      }
                    }
                  }
                }
              }
            }
          }
        }
        for (int v748 = 0; v748 < 4; v748 += 1) {	// L401
          for (int v749 = 0; v749 < 8; v749 += 1) {	// L402
            for (int v750 = 0; v750 < 8; v750 += 1) {	// L403
              #pragma HLS pipeline II=1
              for (int v751 = 0; v751 < 8; v751 += 1) {	// L404
                int v752 = ((v712 * 4) + v748);	// L405
                int v753 = ((v723 * 8) + v749);	// L406
                int v754 = ((v750 * 8) + v751);	// L407
                float v755 = v710[(int)0][v748][v749][v754];	// L408
                float v756 = v755 * (float)32.000000;	// L409
                bool v757 = v756 > (float)127.000000;	// L410
                float v758 = v757 ? (float)127.000000 : v756;	// L411
                bool v759 = v758 < (float)-128.000000;	// L412
                float v760 = v759 ? (float)-128.000000 : v758;	// L413
                bool v761 = v760 >= (float)0.000000;	// L414
                float v762 = v761 ? (float)0.500000 : (float)-0.500000;	// L415
                float v763 = v760 + v762;	// L416
                int32_t v764 = v763;	// L417
                int8_t v765 = v764;	// L418
                v704[(int)0][v752][v753][v754] = v765;	// L419
              }
            }
          }
        }
      }
    }
  }
  return ;	// L427
}

void main_graph_node9_gemm_burst(
  int8_t v766[1][64][1024],
  ap_int<512> v767[8192],
  int64_t v768[1][64][128],
  int8_t v769[1024],
  int64_t v770[1][64][128]
) {	// L169
  int64_t v771[1];	// L171
  #pragma HLS bind_storage variable=v771 type=ram_2p impl=lutram

  int8_t v772[8][8][128];	// L175
  #pragma HLS array_partition variable=v772 complete dim=1
  #pragma HLS array_partition variable=v772 complete dim=3
  #pragma HLS bind_storage variable=v772 type=ram_2p impl=lutram

  int32_t v773[8];	// L176
  #pragma HLS array_partition variable=v773 complete dim=1
  #pragma HLS bind_storage variable=v773 type=ram_2p impl=lutram

  int8_t v774[8][1024];	// L178
  #pragma HLS array_partition variable=v774 complete dim=1
  #pragma HLS array_partition variable=v774 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v774 type=ram_2p impl=lutram

  for (int v775 = 0; v775 < 8; v775 += 1) {	// L179
    for (int v776 = 0; v776 < 8; v776 += 1) {	// L180
      int v777 = ((v775 * 8) + v776);	// L181
      int v778 = (v777 % 64);	// L182
      int v779 = 0;	// L183
      for (int v780 = 0; v780 < 128; v780 += 1) {	// L184
        #pragma HLS pipeline II=1
        for (int v781 = 0; v781 < 8; v781 += 1) {	// L185
          int v782 = ((v780 * 8) + v781);	// L186
          int v783 = (v782 / 128);	// L187
          int v784 = (v782 % 128);	// L188
          int8_t v785 = v766[v779][v778][v782];	// L189
          v772[v776][v783][v784] = v785;	// L190
        }
      }
    }
    for (int v786 = 0; v786 < 8192; v786 += 1) {	// L194
      #pragma HLS pipeline II=1
      int v787 = (v786 / 8);	// L195
      int v788 = (v786 % 8);	// L196
      ap_int<512> v789 = v767[v786];	// L197
      if (v788 == 0) {	// L198
        for (int v790 = 0; v790 < 8; v790 += 1) {	// L199
          v773[v790] = (int32_t)0;	// L200
        }
      }
      for (int v791 = 0; v791 < 128; v791 += 1) {	// L203
        int v792 = (v791 * 4);	// L204
        int32_t v793 = v792;	// L205
        ap_int<512> v794 = (ap_uint<512>)((uint32_t)v793);	// L206
        ap_int<512> v795 = ((ap_uint<512>)v789 >> v794);	// L207
        ap_int<4> v796 = v795;	// L208
        int16_t v797 = v796;	// L209
        for (int v798 = 0; v798 < 8; v798 += 1) {	// L210
          int8_t v799 = v772[v798][v788][v791];	// L211
          int16_t v800 = v799;	// L212
          int16_t v801 = v800 * v797;	// L213
          #pragma HLS bind_op variable=v801 op=mul impl=fabric
          int32_t v802 = v801;	// L214
          int32_t v803 = v773[v798];	// L215
          int32_t v804 = v803 + v802;	// L216
          v773[v798] = v804;	// L217
        }
      }
      if ((v788 - 7) == 0) {	// L220
        for (int v805 = 0; v805 < 8; v805 += 1) {	// L221
          int32_t v806 = v773[v805];	// L222
          int32_t v807 = v806 + (int32_t)64;	// L225
          int32_t v808 = v807 >> (int32_t)7;	// L226
          int32_t v809 = min(v808, (int32_t)127);	// L229
          int32_t v810 = max(v809, (int32_t)-128);	// L230
          int8_t v811 = v810;	// L231
          v774[v805][v787] = v811;	// L232
        }
      }
    }
    for (int v812 = 0; v812 < 8; v812 += 1) {	// L236
      int v813 = ((v775 * 8) + v812);	// L237
      int v814 = (v813 % 64);	// L238
      int v815 = 0;	// L239
      for (int v816 = 0; v816 < 128; v816 += 1) {	// L240
        #pragma HLS pipeline II=1
        int64_t v817 = v770[(int)0][v814][v816];	// L241
        v771[(int)0] = (int64_t)0;	// L242
        for (int v818 = 0; v818 < 8; v818 += 1) {	// L243
          int v819 = ((v816 * 8) + v818);	// L244
          int8_t v820 = v774[v812][v819];	// L245
          int32_t v821 = v820;	// L246
          int8_t v822 = v769[v819];	// L247
          int32_t v823 = v822;	// L248
          int32_t v824 = v821 + v823;	// L249
          int v825 = (v818 * 8);	// L250
          int32_t v826 = v825;	// L251
          int64_t v827 = (uint64_t)((uint32_t)v826);	// L252
          int64_t v828 = ((uint64_t)v817 >> v827);	// L253
          int8_t v829 = v828;	// L254
          int32_t v830 = v829;	// L255
          int32_t v831 = v830 + v824;	// L256
          int32_t v832 = min(v831, (int32_t)127);	// L259
          int32_t v833 = max(v832, (int32_t)-128);	// L260
          int8_t v834 = v833;	// L261
          int64_t v835 = (uint64_t)((uint8_t)v834);	// L262
          int v836 = (v818 * 8);	// L263
          int32_t v837 = v836;	// L264
          int64_t v838 = (uint64_t)((uint32_t)v837);	// L265
          int64_t v839 = v835 << v838;	// L266
          int64_t v840 = v771[(int)0];	// L267
          int64_t v841 = v840 | v839;	// L268
          v771[(int)0] = v841;	// L269
        }
        int64_t v842 = v771[(int)0];	// L271
        v768[(int)0][v814][v816] = v842;	// L272
      }
    }
  }
  return ;	// L276
}

void main_graph_node9(
  int8_t v843[1024],
  ap_int<512> v844[8192],
  int8_t v845[1][16][64][64],
  int64_t v846[1][64][128],
  int64_t v847[1][64][128]
) {	// L278
  #pragma HLS dataflow

  int8_t v848[1][64][16][64];	// L280
  #pragma HLS array_partition variable=v848 cyclic factor=4 dim=3
  #pragma HLS array_partition variable=v848 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v848 type=ram_2p impl=bram

  for (int v849 = 0; v849 < 1; v849 += 1) {	// L281
    for (int v850 = 0; v850 < 4; v850 += 1) {	// L282
      for (int v851 = 0; v851 < 8; v851 += 1) {	// L283
        for (int v852 = 0; v852 < 8; v852 += 1) {	// L284
          for (int v853 = 0; v853 < 1; v853 += 1) {	// L285
            for (int v854 = 0; v854 < 4; v854 += 1) {	// L286
              for (int v855 = 0; v855 < 8; v855 += 1) {	// L287
                #pragma HLS pipeline II=1
                for (int v856 = 0; v856 < 8; v856 += 1) {	// L288
                  int8_t v857 = v845[(v849 + v853)][(v854 + (v850 * 4))][(v855 + (v851 * 8))][(v856 + (v852 * 8))];	// L289
                  v848[(v849 + v853)][(v855 + (v851 * 8))][(v854 + (v850 * 4))][(v856 + (v852 * 8))] = v857;	// L290
                }
              }
            }
          }
        }
      }
    }
  }
  int8_t v858[1][64][1024];	// L299
  #pragma HLS array_partition variable=v858 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v858 type=ram_t2p impl=bram

  for (int v859 = 0; v859 < 1; v859 += 1) {	// L300
    for (int v860 = 0; v860 < 8; v860 += 1) {	// L301
      for (int v861 = 0; v861 < 128; v861 += 1) {	// L302
        for (int v862 = 0; v862 < 1; v862 += 1) {	// L303
          for (int v863 = 0; v863 < 8; v863 += 1) {	// L304
            #pragma HLS pipeline II=1
            for (int v864 = 0; v864 < 8; v864 += 1) {	// L305
              int8_t v865 = v848[0][(v863 + (v860 * 8))][(v861 / 8)][((v864 + (v861 * 8)) % 64)];	// L306
              v858[(v859 + v862)][(v863 + (v860 * 8))][(v864 + (v861 * 8))] = v865;	// L307
            }
          }
        }
      }
    }
  }
  main_graph_node9_gemm_burst(v858, v844, v847, v843, v846);	// L314
  return ;	// L315
}

void main_graph_part0_axis_tx(
  int64_t v866[1][64][128],
  hls::stream<ap_axiu<512, 0, 0, 0>> &v867
) {	// L2819
  ap_int<512> v868[1];	// L2821
  #pragma HLS bind_storage variable=v868 type=ram_2p impl=lutram

  int64_t v869[1];	// L2822
  #pragma HLS bind_storage variable=v869 type=ram_2p impl=lutram

  for (int v870 = 0; v870 < 8; v870 += 1) {	// L2826
    for (int v871 = 0; v871 < 8; v871 += 1) {	// L2827
      int v872 = ((v870 * 8) + v871);	// L2828
      for (int v873 = 0; v873 < 16; v873 += 1) {	// L2829
        v868[(int)0] = ap_int<512>("0x0", 16);	// L2830
        for (int v874 = 0; v874 < 8; v874 += 1) {	// L2831
          #pragma HLS pipeline II=1
          v869[(int)0] = (int64_t)0;	// L2832
          int v875 = ((v873 * 8) + v874);	// L2833
          int64_t v876 = v866[(int)0][v872][v875];	// L2834
          for (int v877 = 0; v877 < 8; v877 += 1) {	// L2835
            int v878 = ((v875 * 8) + v877);	// L2836
            int v879 = (v877 * 8);	// L2837
            int32_t v880 = v879;	// L2838
            int64_t v881 = (uint64_t)((uint32_t)v880);	// L2839
            int64_t v882 = ((uint64_t)v876 >> v881);	// L2840
            int8_t v883 = v882;	// L2841
            int64_t v884 = (uint64_t)((uint8_t)v883);	// L2842
            int v885 = (v877 * 8);	// L2843
            int32_t v886 = v885;	// L2844
            int64_t v887 = (uint64_t)((uint32_t)v886);	// L2845
            int64_t v888 = v884 << v887;	// L2846
            int64_t v889 = v869[(int)0];	// L2847
            int64_t v890 = v889 | v888;	// L2848
            v869[(int)0] = v890;	// L2849
          }
          int64_t v891 = v869[(int)0];	// L2851
          ap_int<512> v892 = (ap_uint<512>)((uint64_t)v891);	// L2852
          int v893 = (v874 * 64);	// L2853
          int32_t v894 = v893;	// L2854
          ap_int<512> v895 = (ap_uint<512>)((uint32_t)v894);	// L2855
          ap_int<512> v896 = v892 << v895;	// L2856
          ap_int<512> v897 = v868[(int)0];	// L2857
          ap_int<512> v898 = v897 | v896;	// L2858
          v868[(int)0] = v898;	// L2859
        }
        ap_int<512> v899 = v868[(int)0];	// L2861
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v899; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v867.write(_codo_pkt); }	// L2862
      }
    }
  }
  return ;	// L2866
}

/// This is top function.
extern "C" {
void main_graph_part0(
  ap_int<512> *arg0,
  ap_int<512> *arg1,
  ap_int<512> *arg4,
  ap_int<512> *arg3,
  ap_int<512> *arg6,
  ap_int<512> *arg5,
  ap_int<512> *arg8,
  ap_int<512> *arg7,
  ap_int<512> *arg9,
  ap_int<512> *arg10,
  ap_int<512> *arg2,
  hls::stream<ap_axiu<512, 0, 0, 0>> &out_p0
) {	// L3088
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return
  #pragma HLS interface m_axi offset=slave port=arg0 bundle=gmem0 depth=1024 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg1 bundle=gmem1 depth=1024 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg4 bundle=gmem2 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg3 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg6 bundle=gmem3 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg5 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg8 bundle=gmem4 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg7 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg9 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg10 bundle=gmem5 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg2 bundle=gmem6 depth=1024 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface axis register both port=out_p0
  #pragma HLS dataflow

  int8_t v912[1024];	// L3089
  #pragma HLS array_partition variable=v912 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v912 type=ram_2p impl=lutram

  int8_t v913[1024];	// L3090
  #pragma HLS array_partition variable=v913 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v913 type=ram_2p impl=lutram

  int8_t v914[1024];	// L3091
  #pragma HLS array_partition variable=v914 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v914 type=ram_2p impl=lutram

  int8_t v915[1024];	// L3092
  #pragma HLS array_partition variable=v915 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v915 type=ram_2p impl=lutram

  main_graph_part0_axi_unpack_small(arg3, v912, arg5, v913, arg7, v914, arg9, v915);	// L3093
  int64_t v916[1][64][128];	// L3094
  #pragma HLS stream variable=v916 depth=256 type=fifo

  main_graph_part0_axi_unpack_arg2(arg2, v916);	// L3095
  int64_t v917[1][64][128];	// L3096
  #pragma HLS stream variable=v917 depth=256 type=fifo

  main_graph_part0_axi_unpack_arg1(arg1, v917);	// L3097
  int64_t v918[1][64][128];	// L3098
  #pragma HLS stream variable=v918 depth=256 type=fifo

  main_graph_part0_axi_unpack_arg0(arg0, v918);	// L3099
  int64_t v919[1][64][128];	// L3100
  #pragma HLS stream variable=v919 depth=256 type=fifo

  int64_t v920[1][64][128];	// L3101
  #pragma HLS stream variable=v920 depth=1024 type=fifo

  int64_t v921[1][64][128];	// L3102
  #pragma HLS stream variable=v921 depth=1024 type=fifo

  int64_t v922[1][64][128];	// L3103
  #pragma HLS stream variable=v922 depth=1024 type=fifo

  int8_t v923[1][64][1024];	// L3104
  #pragma HLS array_partition variable=v923 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v923 type=ram_2p impl=bram

  int8_t v924[1][64][1024];	// L3105
  #pragma HLS array_partition variable=v924 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v924 type=ram_2p impl=bram

  int8_t v925[1][64][1024];	// L3106
  #pragma HLS array_partition variable=v925 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v925 type=ram_2p impl=bram

  float v926[1][4][64][64];	// L3107
  #pragma HLS stream variable=v926 depth=64 type=fifo

  float v927[1][4][64][64];	// L3108
  #pragma HLS stream variable=v927 depth=64 type=fifo

  float v928[1][4][64][64];	// L3109
  #pragma HLS stream variable=v928 depth=64 type=fifo

  float v929[1][4][64][64];	// L3110
  #pragma HLS stream variable=v929 depth=64 type=fifo

  float v930[1][4][64][64];	// L3111
  #pragma HLS stream variable=v930 depth=64 type=fifo

  float v931[1][4][64][64];	// L3112
  #pragma HLS stream variable=v931 depth=64 type=fifo

  float v932[1][4][64][64];	// L3113
  #pragma HLS stream variable=v932 depth=64 type=fifo

  float v933[1][4][64][64];	// L3114
  #pragma HLS stream variable=v933 depth=64 type=fifo

  int8_t v934[1][16][64][64];	// L3115
  #pragma HLS array_partition variable=v934 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v934 type=ram_2p impl=bram

  int64_t v935[1][64][128];	// L3116
  #pragma HLS stream variable=v935 depth=1024 type=fifo

  main_graph_fused_layernorm_0(v918, v917, v919);	// L3117
  main_graph_node23(v919, v920, v921, v922);	// L3118
  main_graph_node22(v922, arg4, v912, v923);	// L3119
  main_graph_node21(arg6, v913, v921, v924);	// L3120
  main_graph_node20(arg8, v920, v914, v925);	// L3121
  main_graph_node18(v924, v923, v926, v928, v930, v932);	// L3122
  main_graph_fused_softmax_0(v926, v928, v930, v932, v927, v929, v931, v933);	// L3123
  main_graph_node10(v927, v925, v934, v929, v931, v933);	// L3124
  main_graph_node9(v915, arg10, v934, v916, v935);	// L3125
  main_graph_part0_axis_tx(v935, out_p0);	// L3126
  return ;	// L3127
}
} // extern "C"

