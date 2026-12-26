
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
) {	// L2980
  for (int v2 = 0; v2 < 16; v2 += 1) {	// L2981
    ap_int<512> v3 = v0[v2];	// L2982
    for (int v4 = 0; v4 < 8; v4 += 1) {	// L2983
      #pragma HLS pipeline II=1
      int v5 = (v4 * 64);	// L2984
      int32_t v6 = v5;	// L2985
      ap_int<512> v7 = (ap_uint<512>)((uint32_t)v6);	// L2986
      ap_int<512> v8 = ((ap_uint<512>)v3 >> v7);	// L2987
      int64_t v9 = v8;	// L2988
      for (int v10 = 0; v10 < 8; v10 += 1) {	// L2989
        int v11 = ((v4 * 8) + v10);	// L2990
        int v12 = ((v2 * 64) + v11);	// L2991
        int v13 = (v10 * 8);	// L2992
        int32_t v14 = v13;	// L2993
        int64_t v15 = (uint64_t)((uint32_t)v14);	// L2994
        int64_t v16 = ((uint64_t)v9 >> v15);	// L2995
        int8_t v17 = v16;	// L2996
        int v18 = (v12 % 1024);	// L2997
        v1[v18] = v17;	// L2998
      }
    }
  }
  return ;	// L3002
}

void main_graph_part0_axi_unpack_arg5(
  ap_int<512> v19[16],
  int8_t v20[1024]
) {	// L3004
  for (int v21 = 0; v21 < 16; v21 += 1) {	// L3005
    ap_int<512> v22 = v19[v21];	// L3006
    for (int v23 = 0; v23 < 8; v23 += 1) {	// L3007
      #pragma HLS pipeline II=1
      int v24 = (v23 * 64);	// L3008
      int32_t v25 = v24;	// L3009
      ap_int<512> v26 = (ap_uint<512>)((uint32_t)v25);	// L3010
      ap_int<512> v27 = ((ap_uint<512>)v22 >> v26);	// L3011
      int64_t v28 = v27;	// L3012
      for (int v29 = 0; v29 < 8; v29 += 1) {	// L3013
        int v30 = ((v23 * 8) + v29);	// L3014
        int v31 = ((v21 * 64) + v30);	// L3015
        int v32 = (v29 * 8);	// L3016
        int32_t v33 = v32;	// L3017
        int64_t v34 = (uint64_t)((uint32_t)v33);	// L3018
        int64_t v35 = ((uint64_t)v28 >> v34);	// L3019
        int8_t v36 = v35;	// L3020
        int v37 = (v31 % 1024);	// L3021
        v20[v37] = v36;	// L3022
      }
    }
  }
  return ;	// L3026
}

void main_graph_part0_axi_unpack_arg7(
  ap_int<512> v38[16],
  int8_t v39[1024]
) {	// L3028
  for (int v40 = 0; v40 < 16; v40 += 1) {	// L3029
    ap_int<512> v41 = v38[v40];	// L3030
    for (int v42 = 0; v42 < 8; v42 += 1) {	// L3031
      #pragma HLS pipeline II=1
      int v43 = (v42 * 64);	// L3032
      int32_t v44 = v43;	// L3033
      ap_int<512> v45 = (ap_uint<512>)((uint32_t)v44);	// L3034
      ap_int<512> v46 = ((ap_uint<512>)v41 >> v45);	// L3035
      int64_t v47 = v46;	// L3036
      for (int v48 = 0; v48 < 8; v48 += 1) {	// L3037
        int v49 = ((v42 * 8) + v48);	// L3038
        int v50 = ((v40 * 64) + v49);	// L3039
        int v51 = (v48 * 8);	// L3040
        int32_t v52 = v51;	// L3041
        int64_t v53 = (uint64_t)((uint32_t)v52);	// L3042
        int64_t v54 = ((uint64_t)v47 >> v53);	// L3043
        int8_t v55 = v54;	// L3044
        int v56 = (v50 % 1024);	// L3045
        v39[v56] = v55;	// L3046
      }
    }
  }
  return ;	// L3050
}

void main_graph_part0_axi_unpack_arg9(
  ap_int<512> v57[16],
  int8_t v58[1024]
) {	// L3052
  for (int v59 = 0; v59 < 16; v59 += 1) {	// L3053
    ap_int<512> v60 = v57[v59];	// L3054
    for (int v61 = 0; v61 < 8; v61 += 1) {	// L3055
      #pragma HLS pipeline II=1
      int v62 = (v61 * 64);	// L3056
      int32_t v63 = v62;	// L3057
      ap_int<512> v64 = (ap_uint<512>)((uint32_t)v63);	// L3058
      ap_int<512> v65 = ((ap_uint<512>)v60 >> v64);	// L3059
      int64_t v66 = v65;	// L3060
      for (int v67 = 0; v67 < 8; v67 += 1) {	// L3061
        int v68 = ((v61 * 8) + v67);	// L3062
        int v69 = ((v59 * 64) + v68);	// L3063
        int v70 = (v67 * 8);	// L3064
        int32_t v71 = v70;	// L3065
        int64_t v72 = (uint64_t)((uint32_t)v71);	// L3066
        int64_t v73 = ((uint64_t)v66 >> v72);	// L3067
        int8_t v74 = v73;	// L3068
        int v75 = (v69 % 1024);	// L3069
        v58[v75] = v74;	// L3070
      }
    }
  }
  return ;	// L3074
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
) {	// L3076
  main_graph_part0_axi_unpack_arg3(v76, v77);	// L3077
  main_graph_part0_axi_unpack_arg5(v78, v79);	// L3078
  main_graph_part0_axi_unpack_arg7(v80, v81);	// L3079
  main_graph_part0_axi_unpack_arg9(v82, v83);	// L3080
  return ;	// L3081
}

void main_graph_part0_axi_unpack_arg2(
  ap_int<512> v84[2048],
  int64_t v85[1][128][128]
) {	// L2941
  int64_t v86[1];	// L2943
  #pragma HLS bind_storage variable=v86 type=ram_2p impl=lutram

  for (int v87 = 0; v87 < 2048; v87 += 1) {	// L2946
    ap_int<512> v88 = v84[v87];	// L2947
    for (int v89 = 0; v89 < 8; v89 += 1) {	// L2948
      #pragma HLS pipeline II=1
      int v90 = (v89 * 64);	// L2949
      int32_t v91 = v90;	// L2950
      ap_int<512> v92 = (ap_uint<512>)((uint32_t)v91);	// L2951
      ap_int<512> v93 = ((ap_uint<512>)v88 >> v92);	// L2952
      int64_t v94 = v93;	// L2953
      int v95 = ((v87 * 8) + v89);	// L2954
      int v96 = (v95 / 128);	// L2955
      int v97 = (v95 % 128);	// L2956
      v86[(int)0] = (int64_t)0;	// L2957
      for (int v98 = 0; v98 < 8; v98 += 1) {	// L2958
        int v99 = ((v97 * 8) + v98);	// L2959
        int v100 = (v98 * 8);	// L2960
        int32_t v101 = v100;	// L2961
        int64_t v102 = (uint64_t)((uint32_t)v101);	// L2962
        int64_t v103 = ((uint64_t)v94 >> v102);	// L2963
        int8_t v104 = v103;	// L2964
        int64_t v105 = (uint64_t)((uint8_t)v104);	// L2965
        int v106 = (v98 * 8);	// L2966
        int32_t v107 = v106;	// L2967
        int64_t v108 = (uint64_t)((uint32_t)v107);	// L2968
        int64_t v109 = v105 << v108;	// L2969
        int64_t v110 = v86[(int)0];	// L2970
        int64_t v111 = v110 | v109;	// L2971
        v86[(int)0] = v111;	// L2972
      }
      int64_t v112 = v86[(int)0];	// L2974
      v85[(int)0][v96][v97] = v112;	// L2975
    }
  }
  return ;	// L2978
}

void main_graph_part0_axi_unpack_arg1(
  ap_int<512> v113[2048],
  int64_t v114[1][128][128]
) {	// L2902
  int64_t v115[1];	// L2904
  #pragma HLS bind_storage variable=v115 type=ram_2p impl=lutram

  for (int v116 = 0; v116 < 2048; v116 += 1) {	// L2907
    ap_int<512> v117 = v113[v116];	// L2908
    for (int v118 = 0; v118 < 8; v118 += 1) {	// L2909
      #pragma HLS pipeline II=1
      int v119 = (v118 * 64);	// L2910
      int32_t v120 = v119;	// L2911
      ap_int<512> v121 = (ap_uint<512>)((uint32_t)v120);	// L2912
      ap_int<512> v122 = ((ap_uint<512>)v117 >> v121);	// L2913
      int64_t v123 = v122;	// L2914
      int v124 = ((v116 * 8) + v118);	// L2915
      int v125 = (v124 / 128);	// L2916
      int v126 = (v124 % 128);	// L2917
      v115[(int)0] = (int64_t)0;	// L2918
      for (int v127 = 0; v127 < 8; v127 += 1) {	// L2919
        int v128 = ((v126 * 8) + v127);	// L2920
        int v129 = (v127 * 8);	// L2921
        int32_t v130 = v129;	// L2922
        int64_t v131 = (uint64_t)((uint32_t)v130);	// L2923
        int64_t v132 = ((uint64_t)v123 >> v131);	// L2924
        int8_t v133 = v132;	// L2925
        int64_t v134 = (uint64_t)((uint8_t)v133);	// L2926
        int v135 = (v127 * 8);	// L2927
        int32_t v136 = v135;	// L2928
        int64_t v137 = (uint64_t)((uint32_t)v136);	// L2929
        int64_t v138 = v134 << v137;	// L2930
        int64_t v139 = v115[(int)0];	// L2931
        int64_t v140 = v139 | v138;	// L2932
        v115[(int)0] = v140;	// L2933
      }
      int64_t v141 = v115[(int)0];	// L2935
      v114[(int)0][v125][v126] = v141;	// L2936
    }
  }
  return ;	// L2939
}

void main_graph_part0_axi_unpack_arg0(
  ap_int<512> v142[2048],
  int64_t v143[1][128][128]
) {	// L2863
  int64_t v144[1];	// L2865
  #pragma HLS bind_storage variable=v144 type=ram_2p impl=lutram

  for (int v145 = 0; v145 < 2048; v145 += 1) {	// L2868
    ap_int<512> v146 = v142[v145];	// L2869
    for (int v147 = 0; v147 < 8; v147 += 1) {	// L2870
      #pragma HLS pipeline II=1
      int v148 = (v147 * 64);	// L2871
      int32_t v149 = v148;	// L2872
      ap_int<512> v150 = (ap_uint<512>)((uint32_t)v149);	// L2873
      ap_int<512> v151 = ((ap_uint<512>)v146 >> v150);	// L2874
      int64_t v152 = v151;	// L2875
      int v153 = ((v145 * 8) + v147);	// L2876
      int v154 = (v153 / 128);	// L2877
      int v155 = (v153 % 128);	// L2878
      v144[(int)0] = (int64_t)0;	// L2879
      for (int v156 = 0; v156 < 8; v156 += 1) {	// L2880
        int v157 = ((v155 * 8) + v156);	// L2881
        int v158 = (v156 * 8);	// L2882
        int32_t v159 = v158;	// L2883
        int64_t v160 = (uint64_t)((uint32_t)v159);	// L2884
        int64_t v161 = ((uint64_t)v152 >> v160);	// L2885
        int8_t v162 = v161;	// L2886
        int64_t v163 = (uint64_t)((uint8_t)v162);	// L2887
        int v164 = (v156 * 8);	// L2888
        int32_t v165 = v164;	// L2889
        int64_t v166 = (uint64_t)((uint32_t)v165);	// L2890
        int64_t v167 = v163 << v166;	// L2891
        int64_t v168 = v144[(int)0];	// L2892
        int64_t v169 = v168 | v167;	// L2893
        v144[(int)0] = v169;	// L2894
      }
      int64_t v170 = v144[(int)0];	// L2896
      v143[(int)0][v154][v155] = v170;	// L2897
    }
  }
  return ;	// L2900
}

void main_graph_fused_layernorm_0(
  int64_t v171[1][128][128],
  int64_t v172[1][128][128],
  int64_t v173[1][128][128]
) {	// L1047
  int64_t v174[1];	// L1049
  #pragma HLS bind_storage variable=v174 type=ram_2p impl=lutram

  float v175[8][1024];	// L1063
  #pragma HLS array_partition variable=v175 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v175 type=ram_2p impl=bram

  float v176[8];	// L1064
  #pragma HLS bind_storage variable=v176 type=ram_2p impl=lutram

  float v177[8][8];	// L1065
  #pragma HLS array_partition variable=v177 complete dim=1
  #pragma HLS array_partition variable=v177 complete dim=2
  #pragma HLS bind_storage variable=v177 type=ram_2p impl=lutram

  int8_t v178[8][1024];	// L1074
  #pragma HLS array_partition variable=v178 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v178 type=ram_2p impl=bram

  int8_t v179[8][1024];	// L1075
  #pragma HLS array_partition variable=v179 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v179 type=ram_2p impl=bram

  for (int v180 = 0; v180 < 16; v180 += 1) {	// L1076
    for (int v181 = 0; v181 < 8; v181 += 1) {	// L1077
      int v182 = ((v180 * 8) + v181);	// L1078
      for (int v183 = 0; v183 < 128; v183 += 1) {	// L1079
        #pragma HLS pipeline II=1
        int64_t v184 = v172[(int)0][v182][v183];	// L1080
        int64_t v185 = v171[(int)0][v182][v183];	// L1081
        for (int v186 = 0; v186 < 8; v186 += 1) {	// L1082
          int v187 = ((v183 * 8) + v186);	// L1083
          int v188 = (v186 * 8);	// L1084
          int32_t v189 = v188;	// L1085
          int64_t v190 = (uint64_t)((uint32_t)v189);	// L1086
          int64_t v191 = ((uint64_t)v185 >> v190);	// L1087
          int8_t v192 = v191;	// L1088
          int v193 = (v186 * 8);	// L1089
          int32_t v194 = v193;	// L1090
          int64_t v195 = (uint64_t)((uint32_t)v194);	// L1091
          int64_t v196 = ((uint64_t)v184 >> v195);	// L1092
          int8_t v197 = v196;	// L1093
          v178[v181][v187] = v192;	// L1094
          v179[v181][v187] = v197;	// L1095
        }
      }
    }
    for (int v198 = 0; v198 < 8; v198 += 1) {	// L1099
      #pragma HLS pipeline II=1
      v177[v198][(int)0] = (float)0.000000;	// L1100
      v177[v198][(int)1] = (float)0.000000;	// L1101
      v177[v198][(int)2] = (float)0.000000;	// L1102
      v177[v198][(int)3] = (float)0.000000;	// L1103
      v177[v198][(int)4] = (float)0.000000;	// L1104
      v177[v198][(int)5] = (float)0.000000;	// L1105
      v177[v198][(int)6] = (float)0.000000;	// L1106
      v177[v198][(int)7] = (float)0.000000;	// L1107
    }
    for (int v199 = 0; v199 < 128; v199 += 1) {	// L1109
      for (int v200 = 0; v200 < 8; v200 += 1) {	// L1110
        #pragma HLS pipeline II=1
        for (int v201 = 0; v201 < 8; v201 += 1) {	// L1111
          int v202 = ((v199 * 8) + v201);	// L1112
          int8_t v203 = v178[v200][v202];	// L1113
          int32_t v204 = v203;	// L1114
          float v205 = v204;	// L1115
          float v206 = v205 * (float)0.031250;	// L1116
          float v207 = v177[v200][v201];	// L1117
          float v208 = v207 + v206;	// L1118
          v177[v200][v201] = v208;	// L1119
        }
      }
    }
    for (int v209 = 0; v209 < 8; v209 += 1) {	// L1123
      #pragma HLS pipeline II=1
      float v210 = v177[v209][(int)0];	// L1124
      float v211 = (float)0.000000 + v210;	// L1125
      v177[v209][(int)0] = (float)0.000000;	// L1126
      float v212 = v177[v209][(int)1];	// L1127
      float v213 = v211 + v212;	// L1128
      v177[v209][(int)1] = (float)0.000000;	// L1129
      float v214 = v177[v209][(int)2];	// L1130
      float v215 = v213 + v214;	// L1131
      v177[v209][(int)2] = (float)0.000000;	// L1132
      float v216 = v177[v209][(int)3];	// L1133
      float v217 = v215 + v216;	// L1134
      v177[v209][(int)3] = (float)0.000000;	// L1135
      float v218 = v177[v209][(int)4];	// L1136
      float v219 = v217 + v218;	// L1137
      v177[v209][(int)4] = (float)0.000000;	// L1138
      float v220 = v177[v209][(int)5];	// L1139
      float v221 = v219 + v220;	// L1140
      v177[v209][(int)5] = (float)0.000000;	// L1141
      float v222 = v177[v209][(int)6];	// L1142
      float v223 = v221 + v222;	// L1143
      v177[v209][(int)6] = (float)0.000000;	// L1144
      float v224 = v177[v209][(int)7];	// L1145
      float v225 = v223 + v224;	// L1146
      v177[v209][(int)7] = (float)0.000000;	// L1147
      float v226 = v225 / (float)1024.000000;	// L1148
      v176[v209] = v226;	// L1149
    }
    for (int v227 = 0; v227 < 128; v227 += 1) {	// L1151
      for (int v228 = 0; v228 < 8; v228 += 1) {	// L1152
        #pragma HLS pipeline II=1
        float v229 = v176[v228];	// L1153
        for (int v230 = 0; v230 < 8; v230 += 1) {	// L1154
          int v231 = ((v227 * 8) + v230);	// L1155
          int8_t v232 = v179[v228][v231];	// L1156
          int32_t v233 = v232;	// L1157
          float v234 = v233;	// L1158
          float v235 = v234 * (float)0.031250;	// L1159
          float v236 = v235 - v229;	// L1160
          v175[v228][v231] = v236;	// L1161
          float v237 = v236 * v236;	// L1162
          float v238 = v177[v228][v230];	// L1163
          float v239 = v238 + v237;	// L1164
          v177[v228][v230] = v239;	// L1165
        }
      }
    }
    for (int v240 = 0; v240 < 8; v240 += 1) {	// L1169
      #pragma HLS pipeline II=1
      float v241 = v177[v240][(int)0];	// L1170
      float v242 = (float)0.000000 + v241;	// L1171
      float v243 = v177[v240][(int)1];	// L1172
      float v244 = v242 + v243;	// L1173
      float v245 = v177[v240][(int)2];	// L1174
      float v246 = v244 + v245;	// L1175
      float v247 = v177[v240][(int)3];	// L1176
      float v248 = v246 + v247;	// L1177
      float v249 = v177[v240][(int)4];	// L1178
      float v250 = v248 + v249;	// L1179
      float v251 = v177[v240][(int)5];	// L1180
      float v252 = v250 + v251;	// L1181
      float v253 = v177[v240][(int)6];	// L1182
      float v254 = v252 + v253;	// L1183
      float v255 = v177[v240][(int)7];	// L1184
      float v256 = v254 + v255;	// L1185
      float v257 = v256 / (float)1024.000000;	// L1186
      float v258 = v257 + (float)0.000010;	// L1187
      float v259 = 1.0 / sqrt(v258);	// L1188
      v176[v240] = v259;	// L1189
    }
    for (int v260 = 0; v260 < 8; v260 += 1) {	// L1191
      int v261 = ((v180 * 8) + v260);	// L1192
      float v262 = v176[v260];	// L1193
      for (int v263 = 0; v263 < 128; v263 += 1) {	// L1194
        #pragma HLS pipeline II=1
        v174[(int)0] = (int64_t)0;	// L1195
        for (int v264 = 0; v264 < 8; v264 += 1) {	// L1196
          int v265 = ((v263 * 8) + v264);	// L1197
          float v266 = v175[v260][v265];	// L1198
          float v267 = v266 * v262;	// L1199
          float v268 = v267 * (float)32.000000;	// L1200
          bool v269 = v268 > (float)127.000000;	// L1201
          float v270 = v269 ? (float)127.000000 : v268;	// L1202
          bool v271 = v270 < (float)-128.000000;	// L1203
          float v272 = v271 ? (float)-128.000000 : v270;	// L1204
          bool v273 = v272 >= (float)0.000000;	// L1205
          float v274 = v273 ? (float)0.500000 : (float)-0.500000;	// L1206
          float v275 = v272 + v274;	// L1207
          int32_t v276 = v275;	// L1208
          int8_t v277 = v276;	// L1209
          int64_t v278 = (uint64_t)((uint8_t)v277);	// L1210
          int v279 = (v264 * 8);	// L1211
          int32_t v280 = v279;	// L1212
          int64_t v281 = (uint64_t)((uint32_t)v280);	// L1213
          int64_t v282 = v278 << v281;	// L1214
          int64_t v283 = v174[(int)0];	// L1215
          int64_t v284 = v283 | v282;	// L1216
          v174[(int)0] = v284;	// L1217
        }
        int64_t v285 = v174[(int)0];	// L1219
        v173[(int)0][v261][v263] = v285;	// L1220
      }
    }
  }
  return ;	// L1224
}

void main_graph_node23(
  int64_t v286[1][128][128],
  int64_t v287[1][128][128],
  int64_t v288[1][128][128],
  int64_t v289[1][128][128]
) {	// L816
  int64_t v290[1];	// L818
  #pragma HLS bind_storage variable=v290 type=ram_2p impl=lutram

  int64_t v291[1];	// L821
  #pragma HLS bind_storage variable=v291 type=ram_2p impl=lutram

  int64_t v292[1];	// L824
  #pragma HLS bind_storage variable=v292 type=ram_2p impl=lutram

  for (int v293 = 0; v293 < 16; v293 += 1) {	// L828
    for (int v294 = 0; v294 < 8; v294 += 1) {	// L829
      for (int v295 = 0; v295 < 128; v295 += 1) {	// L830
        #pragma HLS pipeline II=1
        int v296 = (v294 + (v293 * 8));	// L831
        int v297 = v295;	// L832
        int64_t v298 = v286[(int)0][v296][v297];	// L833
        int v299 = (v294 + (v293 * 8));	// L834
        int v300 = v295;	// L835
        v292[(int)0] = (int64_t)0;	// L836
        int v301 = (v294 + (v293 * 8));	// L837
        int v302 = v295;	// L838
        v291[(int)0] = (int64_t)0;	// L839
        int v303 = (v294 + (v293 * 8));	// L840
        int v304 = v295;	// L841
        v290[(int)0] = (int64_t)0;	// L842
        for (int v305 = 0; v305 < 8; v305 += 1) {	// L843
          int v306 = (v305 * 8);	// L844
          int32_t v307 = v306;	// L845
          int64_t v308 = (uint64_t)((uint32_t)v307);	// L846
          int64_t v309 = ((uint64_t)v298 >> v308);	// L847
          int8_t v310 = v309;	// L848
          int64_t v311 = (uint64_t)((uint8_t)v310);	// L849
          int v312 = (v305 * 8);	// L850
          int32_t v313 = v312;	// L851
          int64_t v314 = (uint64_t)((uint32_t)v313);	// L852
          int64_t v315 = v311 << v314;	// L853
          int64_t v316 = v292[(int)0];	// L854
          int64_t v317 = v316 | v315;	// L855
          v292[(int)0] = v317;	// L856
          int64_t v318 = (uint64_t)((uint8_t)v310);	// L857
          int v319 = (v305 * 8);	// L858
          int32_t v320 = v319;	// L859
          int64_t v321 = (uint64_t)((uint32_t)v320);	// L860
          int64_t v322 = v318 << v321;	// L861
          int64_t v323 = v291[(int)0];	// L862
          int64_t v324 = v323 | v322;	// L863
          v291[(int)0] = v324;	// L864
          int64_t v325 = (uint64_t)((uint8_t)v310);	// L865
          int v326 = (v305 * 8);	// L866
          int32_t v327 = v326;	// L867
          int64_t v328 = (uint64_t)((uint32_t)v327);	// L868
          int64_t v329 = v325 << v328;	// L869
          int64_t v330 = v290[(int)0];	// L870
          int64_t v331 = v330 | v329;	// L871
          v290[(int)0] = v331;	// L872
        }
        int64_t v332 = v290[(int)0];	// L874
        v289[(int)0][v303][v304] = v332;	// L875
        int64_t v333 = v291[(int)0];	// L876
        v288[(int)0][v301][v302] = v333;	// L877
        int64_t v334 = v292[(int)0];	// L878
        v287[(int)0][v299][v300] = v334;	// L879
      }
    }
  }
  return ;	// L883
}

void main_graph_node22_gemm_burst(
  int64_t v335[1][128][128],
  ap_int<512> v336[8192],
  int8_t v337[1][128][1024],
  int8_t v338[1024]
) {	// L718
  int8_t v339[8][8][128];	// L721
  #pragma HLS array_partition variable=v339 complete dim=1
  #pragma HLS array_partition variable=v339 complete dim=3
  #pragma HLS bind_storage variable=v339 type=ram_2p impl=lutram

  int32_t v340[8];	// L722
  #pragma HLS array_partition variable=v340 complete dim=1
  #pragma HLS bind_storage variable=v340 type=ram_2p impl=lutram

  int8_t v341[8][1024];	// L724
  #pragma HLS array_partition variable=v341 complete dim=1
  #pragma HLS array_partition variable=v341 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v341 type=ram_2p impl=lutram

  for (int v342 = 0; v342 < 16; v342 += 1) {	// L725
    for (int v343 = 0; v343 < 8; v343 += 1) {	// L726
      int v344 = ((v342 * 8) + v343);	// L727
      int v345 = (v344 % 128);	// L728
      int v346 = 0;	// L729
      for (int v347 = 0; v347 < 128; v347 += 1) {	// L730
        #pragma HLS pipeline II=1
        int64_t v348 = v335[(int)0][v345][v347];	// L731
        for (int v349 = 0; v349 < 8; v349 += 1) {	// L732
          int v350 = ((v347 * 8) + v349);	// L733
          int v351 = (v350 / 128);	// L734
          int v352 = (v350 % 128);	// L735
          int v353 = (v349 * 8);	// L736
          int32_t v354 = v353;	// L737
          int64_t v355 = (uint64_t)((uint32_t)v354);	// L738
          int64_t v356 = ((uint64_t)v348 >> v355);	// L739
          int8_t v357 = v356;	// L740
          v339[v343][v351][v352] = v357;	// L741
        }
      }
    }
    for (int v358 = 0; v358 < 8192; v358 += 1) {	// L745
      #pragma HLS pipeline II=1
      int v359 = (v358 / 8);	// L746
      int v360 = (v358 % 8);	// L747
      ap_int<512> v361 = v336[v358];	// L748
      if (v360 == 0) {	// L749
        for (int v362 = 0; v362 < 8; v362 += 1) {	// L750
          v340[v362] = (int32_t)0;	// L751
        }
      }
      for (int v363 = 0; v363 < 128; v363 += 1) {	// L754
        int v364 = (v363 * 4);	// L755
        int32_t v365 = v364;	// L756
        ap_int<512> v366 = (ap_uint<512>)((uint32_t)v365);	// L757
        ap_int<512> v367 = ((ap_uint<512>)v361 >> v366);	// L758
        ap_int<4> v368 = v367;	// L759
        int16_t v369 = v368;	// L760
        for (int v370 = 0; v370 < 8; v370 += 1) {	// L761
          int8_t v371 = v339[v370][v360][v363];	// L762
          int16_t v372 = v371;	// L763
          int16_t v373 = v372 * v369;	// L764
          #pragma HLS bind_op variable=v373 op=mul impl=fabric
          int32_t v374 = v373;	// L765
          int32_t v375 = v340[v370];	// L766
          int32_t v376 = v375 + v374;	// L767
          v340[v370] = v376;	// L768
        }
      }
      if ((v360 - 7) == 0) {	// L771
        for (int v377 = 0; v377 < 8; v377 += 1) {	// L772
          int32_t v378 = v340[v377];	// L773
          int32_t v379 = v378 + (int32_t)64;	// L776
          int32_t v380 = v379 >> (int32_t)7;	// L777
          int32_t v381 = min(v380, (int32_t)127);	// L780
          int32_t v382 = max(v381, (int32_t)-128);	// L781
          int8_t v383 = v382;	// L782
          v341[v377][v359] = v383;	// L783
        }
      }
    }
    for (int v384 = 0; v384 < 8; v384 += 1) {	// L787
      int v385 = ((v342 * 8) + v384);	// L788
      int v386 = (v385 % 128);	// L789
      int v387 = 0;	// L790
      for (int v388 = 0; v388 < 128; v388 += 1) {	// L791
        #pragma HLS pipeline II=1
        for (int v389 = 0; v389 < 8; v389 += 1) {	// L792
          int v390 = ((v388 * 8) + v389);	// L793
          int8_t v391 = v341[v384][v390];	// L794
          int32_t v392 = v391;	// L795
          int8_t v393 = v338[v390];	// L796
          int32_t v394 = v393;	// L797
          int32_t v395 = v392 + v394;	// L798
          int32_t v396 = min(v395, (int32_t)127);	// L801
          int32_t v397 = max(v396, (int32_t)-128);	// L802
          int8_t v398 = v397;	// L803
          v337[v387][v386][v390] = v398;	// L804
        }
      }
    }
  }
  return ;	// L809
}

void main_graph_node22(
  ap_int<512> v399[8192],
  int64_t v400[1][128][128],
  int8_t v401[1024],
  int8_t v402[1][128][1024]
) {	// L811
  main_graph_node22_gemm_burst(v400, v399, v402, v401);	// L813
  return ;	// L814
}

void main_graph_node21_gemm_burst(
  int64_t v403[1][128][128],
  ap_int<512> v404[8192],
  int8_t v405[1][128][1024],
  int8_t v406[1024]
) {	// L620
  int8_t v407[8][8][128];	// L623
  #pragma HLS array_partition variable=v407 complete dim=1
  #pragma HLS array_partition variable=v407 complete dim=3
  #pragma HLS bind_storage variable=v407 type=ram_2p impl=lutram

  int32_t v408[8];	// L624
  #pragma HLS array_partition variable=v408 complete dim=1
  #pragma HLS bind_storage variable=v408 type=ram_2p impl=lutram

  int8_t v409[8][1024];	// L626
  #pragma HLS array_partition variable=v409 complete dim=1
  #pragma HLS array_partition variable=v409 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v409 type=ram_2p impl=lutram

  for (int v410 = 0; v410 < 16; v410 += 1) {	// L627
    for (int v411 = 0; v411 < 8; v411 += 1) {	// L628
      int v412 = ((v410 * 8) + v411);	// L629
      int v413 = (v412 % 128);	// L630
      int v414 = 0;	// L631
      for (int v415 = 0; v415 < 128; v415 += 1) {	// L632
        #pragma HLS pipeline II=1
        int64_t v416 = v403[(int)0][v413][v415];	// L633
        for (int v417 = 0; v417 < 8; v417 += 1) {	// L634
          int v418 = ((v415 * 8) + v417);	// L635
          int v419 = (v418 / 128);	// L636
          int v420 = (v418 % 128);	// L637
          int v421 = (v417 * 8);	// L638
          int32_t v422 = v421;	// L639
          int64_t v423 = (uint64_t)((uint32_t)v422);	// L640
          int64_t v424 = ((uint64_t)v416 >> v423);	// L641
          int8_t v425 = v424;	// L642
          v407[v411][v419][v420] = v425;	// L643
        }
      }
    }
    for (int v426 = 0; v426 < 8192; v426 += 1) {	// L647
      #pragma HLS pipeline II=1
      int v427 = (v426 / 8);	// L648
      int v428 = (v426 % 8);	// L649
      ap_int<512> v429 = v404[v426];	// L650
      if (v428 == 0) {	// L651
        for (int v430 = 0; v430 < 8; v430 += 1) {	// L652
          v408[v430] = (int32_t)0;	// L653
        }
      }
      for (int v431 = 0; v431 < 128; v431 += 1) {	// L656
        int v432 = (v431 * 4);	// L657
        int32_t v433 = v432;	// L658
        ap_int<512> v434 = (ap_uint<512>)((uint32_t)v433);	// L659
        ap_int<512> v435 = ((ap_uint<512>)v429 >> v434);	// L660
        ap_int<4> v436 = v435;	// L661
        int16_t v437 = v436;	// L662
        for (int v438 = 0; v438 < 8; v438 += 1) {	// L663
          int8_t v439 = v407[v438][v428][v431];	// L664
          int16_t v440 = v439;	// L665
          int16_t v441 = v440 * v437;	// L666
          #pragma HLS bind_op variable=v441 op=mul impl=fabric
          int32_t v442 = v441;	// L667
          int32_t v443 = v408[v438];	// L668
          int32_t v444 = v443 + v442;	// L669
          v408[v438] = v444;	// L670
        }
      }
      if ((v428 - 7) == 0) {	// L673
        for (int v445 = 0; v445 < 8; v445 += 1) {	// L674
          int32_t v446 = v408[v445];	// L675
          int32_t v447 = v446 + (int32_t)64;	// L678
          int32_t v448 = v447 >> (int32_t)7;	// L679
          int32_t v449 = min(v448, (int32_t)127);	// L682
          int32_t v450 = max(v449, (int32_t)-128);	// L683
          int8_t v451 = v450;	// L684
          v409[v445][v427] = v451;	// L685
        }
      }
    }
    for (int v452 = 0; v452 < 8; v452 += 1) {	// L689
      int v453 = ((v410 * 8) + v452);	// L690
      int v454 = (v453 % 128);	// L691
      int v455 = 0;	// L692
      for (int v456 = 0; v456 < 128; v456 += 1) {	// L693
        #pragma HLS pipeline II=1
        for (int v457 = 0; v457 < 8; v457 += 1) {	// L694
          int v458 = ((v456 * 8) + v457);	// L695
          int8_t v459 = v409[v452][v458];	// L696
          int32_t v460 = v459;	// L697
          int8_t v461 = v406[v458];	// L698
          int32_t v462 = v461;	// L699
          int32_t v463 = v460 + v462;	// L700
          int32_t v464 = min(v463, (int32_t)127);	// L703
          int32_t v465 = max(v464, (int32_t)-128);	// L704
          int8_t v466 = v465;	// L705
          v405[v455][v454][v458] = v466;	// L706
        }
      }
    }
  }
  return ;	// L711
}

void main_graph_node21(
  ap_int<512> v467[8192],
  int64_t v468[1][128][128],
  int8_t v469[1024],
  int8_t v470[1][128][1024]
) {	// L713
  main_graph_node21_gemm_burst(v468, v467, v470, v469);	// L715
  return ;	// L716
}

void main_graph_node20_gemm_burst(
  int64_t v471[1][128][128],
  ap_int<512> v472[8192],
  int8_t v473[1][128][1024],
  int8_t v474[1024]
) {	// L522
  int8_t v475[8][8][128];	// L525
  #pragma HLS array_partition variable=v475 complete dim=1
  #pragma HLS array_partition variable=v475 complete dim=3
  #pragma HLS bind_storage variable=v475 type=ram_2p impl=lutram

  int32_t v476[8];	// L526
  #pragma HLS array_partition variable=v476 complete dim=1
  #pragma HLS bind_storage variable=v476 type=ram_2p impl=lutram

  int8_t v477[8][1024];	// L528
  #pragma HLS array_partition variable=v477 complete dim=1
  #pragma HLS array_partition variable=v477 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v477 type=ram_2p impl=lutram

  for (int v478 = 0; v478 < 16; v478 += 1) {	// L529
    for (int v479 = 0; v479 < 8; v479 += 1) {	// L530
      int v480 = ((v478 * 8) + v479);	// L531
      int v481 = (v480 % 128);	// L532
      int v482 = 0;	// L533
      for (int v483 = 0; v483 < 128; v483 += 1) {	// L534
        #pragma HLS pipeline II=1
        int64_t v484 = v471[(int)0][v481][v483];	// L535
        for (int v485 = 0; v485 < 8; v485 += 1) {	// L536
          int v486 = ((v483 * 8) + v485);	// L537
          int v487 = (v486 / 128);	// L538
          int v488 = (v486 % 128);	// L539
          int v489 = (v485 * 8);	// L540
          int32_t v490 = v489;	// L541
          int64_t v491 = (uint64_t)((uint32_t)v490);	// L542
          int64_t v492 = ((uint64_t)v484 >> v491);	// L543
          int8_t v493 = v492;	// L544
          v475[v479][v487][v488] = v493;	// L545
        }
      }
    }
    for (int v494 = 0; v494 < 8192; v494 += 1) {	// L549
      #pragma HLS pipeline II=1
      int v495 = (v494 / 8);	// L550
      int v496 = (v494 % 8);	// L551
      ap_int<512> v497 = v472[v494];	// L552
      if (v496 == 0) {	// L553
        for (int v498 = 0; v498 < 8; v498 += 1) {	// L554
          v476[v498] = (int32_t)0;	// L555
        }
      }
      for (int v499 = 0; v499 < 128; v499 += 1) {	// L558
        int v500 = (v499 * 4);	// L559
        int32_t v501 = v500;	// L560
        ap_int<512> v502 = (ap_uint<512>)((uint32_t)v501);	// L561
        ap_int<512> v503 = ((ap_uint<512>)v497 >> v502);	// L562
        ap_int<4> v504 = v503;	// L563
        int16_t v505 = v504;	// L564
        for (int v506 = 0; v506 < 8; v506 += 1) {	// L565
          int8_t v507 = v475[v506][v496][v499];	// L566
          int16_t v508 = v507;	// L567
          int16_t v509 = v508 * v505;	// L568
          #pragma HLS bind_op variable=v509 op=mul impl=fabric
          int32_t v510 = v509;	// L569
          int32_t v511 = v476[v506];	// L570
          int32_t v512 = v511 + v510;	// L571
          v476[v506] = v512;	// L572
        }
      }
      if ((v496 - 7) == 0) {	// L575
        for (int v513 = 0; v513 < 8; v513 += 1) {	// L576
          int32_t v514 = v476[v513];	// L577
          int32_t v515 = v514 + (int32_t)64;	// L580
          int32_t v516 = v515 >> (int32_t)7;	// L581
          int32_t v517 = min(v516, (int32_t)127);	// L584
          int32_t v518 = max(v517, (int32_t)-128);	// L585
          int8_t v519 = v518;	// L586
          v477[v513][v495] = v519;	// L587
        }
      }
    }
    for (int v520 = 0; v520 < 8; v520 += 1) {	// L591
      int v521 = ((v478 * 8) + v520);	// L592
      int v522 = (v521 % 128);	// L593
      int v523 = 0;	// L594
      for (int v524 = 0; v524 < 128; v524 += 1) {	// L595
        #pragma HLS pipeline II=1
        for (int v525 = 0; v525 < 8; v525 += 1) {	// L596
          int v526 = ((v524 * 8) + v525);	// L597
          int8_t v527 = v477[v520][v526];	// L598
          int32_t v528 = v527;	// L599
          int8_t v529 = v474[v526];	// L600
          int32_t v530 = v529;	// L601
          int32_t v531 = v528 + v530;	// L602
          int32_t v532 = min(v531, (int32_t)127);	// L605
          int32_t v533 = max(v532, (int32_t)-128);	// L606
          int8_t v534 = v533;	// L607
          v473[v523][v522][v526] = v534;	// L608
        }
      }
    }
  }
  return ;	// L613
}

void main_graph_node20(
  ap_int<512> v535[8192],
  int8_t v536[1024],
  int64_t v537[1][128][128],
  int8_t v538[1][128][1024]
) {	// L615
  main_graph_node20_gemm_burst(v537, v535, v538, v536);	// L617
  return ;	// L618
}

void main_graph_node18(
  int8_t v539[1][128][1024],
  int8_t v540[1][128][1024],
  float v541[1][4][128][128],
  float v542[1][4][128][128],
  float v543[1][4][128][128],
  float v544[1][4][128][128]
) {	// L426
  float v545[1][8][4][64];	// L428
  #pragma HLS array_partition variable=v545 complete dim=3
  #pragma HLS array_partition variable=v545 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v545 type=ram_2p impl=lutram

  float v546[1][128][4][64];	// L429
  #pragma HLS array_partition variable=v546 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v546 complete dim=3
  #pragma HLS bind_storage variable=v546 type=ram_2p impl=bram

  float v547[1][4][8][128];	// L438
  #pragma HLS array_partition variable=v547 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v547 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v547 type=ram_2p impl=lutram

  for (int v548 = 0; v548 < 1; v548 += 1) {	// L439
    for (int v549 = 0; v549 < 4; v549 += 1) {	// L440
      for (int v550 = 0; v550 < 128; v550 += 1) {	// L442
        for (int v551 = 0; v551 < 4; v551 += 1) {	// L443
          for (int v552 = 0; v552 < 32; v552 += 1) {	// L444
            #pragma HLS pipeline II=1
            for (int v553 = 0; v553 < 2; v553 += 1) {	// L445
              int v554 = ((v552 * 2) + v553);	// L446
              int v555 = (((v549 * 256) + (v551 * 64)) + v554);	// L447
              int8_t v556 = v540[(int)0][v550][v555];	// L448
              int32_t v557 = v556;	// L449
              float v558 = v557;	// L450
              float v559 = v558 * (float)0.031250;	// L451
              v546[(int)0][v550][v551][v554] = v559;	// L452
            }
          }
        }
      }
      for (int v560 = 0; v560 < 16; v560 += 1) {	// L457
        for (int v561 = 0; v561 < 8; v561 += 1) {	// L459
          for (int v562 = 0; v562 < 4; v562 += 1) {	// L460
            for (int v563 = 0; v563 < 8; v563 += 1) {	// L461
              #pragma HLS pipeline II=1
              for (int v564 = 0; v564 < 8; v564 += 1) {	// L462
                int v565 = ((v560 * 8) + v561);	// L463
                int v566 = ((v563 * 8) + v564);	// L464
                int v567 = (((v549 * 256) + (v562 * 64)) + v566);	// L465
                int8_t v568 = v539[(int)0][v565][v567];	// L466
                int32_t v569 = v568;	// L467
                float v570 = v569;	// L468
                float v571 = v570 * (float)0.031250;	// L469
                v545[(int)0][v561][v562][v566] = v571;	// L470
              }
            }
          }
        }
        for (int v572 = 0; v572 < 8; v572 += 1) {	// L475
          for (int v573 = 0; v573 < 16; v573 += 1) {	// L476
            for (int v574 = 0; v574 < 1; v574 += 1) {	// L477
              for (int v575 = 0; v575 < 8; v575 += 1) {	// L478
                for (int v576 = 0; v576 < 8; v576 += 1) {	// L479
                  #pragma HLS pipeline II=1
                  for (int v577 = 0; v577 < 4; v577 += 1) {	// L480
                    for (int v578 = 0; v578 < 8; v578 += 1) {	// L481
                      float v579 = v545[0][v576][v577][((v572 * 8) + v575)];	// L482
                      float v580 = v546[0][(v578 + (v573 * 8))][v577][((v572 * 8) + v575)];	// L483
                      float v581 = v547[(v548 + v574)][v577][v576][(v578 + (v573 * 8))];	// L484
                      int v582 = (v575 + (v572 * 8));	// L486
                      bool v583 = v582 == (int)0;	// L487
                      float v584 = v583 ? (float)0.000000 : v581;	// L488
                      float v585 = v579 * v580;	// L489
                      float v586 = v584 + v585;	// L490
                      v547[(v548 + v574)][v577][v576][(v578 + (v573 * 8))] = v586;	// L491
                    }
                  }
                }
              }
            }
          }
        }
        for (int v587 = 0; v587 < 8; v587 += 1) {	// L504
          for (int v588 = 0; v588 < 128; v588 += 1) {	// L505
            #pragma HLS pipeline II=1
            int v589 = ((v560 * 8) + v587);	// L506
            float v590 = v547[(int)0][(int)0][v587][v588];	// L507
            v541[(int)0][v549][v589][v588] = v590;	// L508
            float v591 = v547[(int)0][(int)1][v587][v588];	// L509
            v542[(int)0][v549][v589][v588] = v591;	// L510
            float v592 = v547[(int)0][(int)2][v587][v588];	// L511
            v543[(int)0][v549][v589][v588] = v592;	// L512
            float v593 = v547[(int)0][(int)3][v587][v588];	// L513
            v544[(int)0][v549][v589][v588] = v593;	// L514
          }
        }
      }
    }
  }
  return ;	// L520
}

void main_graph_fused_softmax_0(
  float v594[1][4][128][128],
  float v595[1][4][128][128],
  float v596[1][4][128][128],
  float v597[1][4][128][128],
  float v598[1][4][128][128],
  float v599[1][4][128][128],
  float v600[1][4][128][128],
  float v601[1][4][128][128]
) {	// L885
  float v602[4][8][128];	// L890
  #pragma HLS array_partition variable=v602 complete dim=1
  #pragma HLS array_partition variable=v602 cyclic factor=4 dim=3
  #pragma HLS bind_storage variable=v602 type=ram_2p impl=lutram

  float v603[4][8];	// L891
  #pragma HLS array_partition variable=v603 complete dim=1
  #pragma HLS bind_storage variable=v603 type=ram_2p impl=lutram

  float v604[4][8];	// L892
  #pragma HLS array_partition variable=v604 complete dim=1
  #pragma HLS bind_storage variable=v604 type=ram_2p impl=lutram

  float v605[4][4];	// L893
  #pragma HLS array_partition variable=v605 complete dim=1
  #pragma HLS array_partition variable=v605 complete dim=2
  #pragma HLS bind_storage variable=v605 type=ram_2p impl=lutram

  float v606[8][4];	// L894
  #pragma HLS array_partition variable=v606 complete dim=1
  #pragma HLS array_partition variable=v606 complete dim=2
  #pragma HLS bind_storage variable=v606 type=ram_2p impl=lutram

  for (int v607 = 0; v607 < 4; v607 += 1) {	// L899
    for (int v608 = 0; v608 < 16; v608 += 1) {	// L900
      for (int v609 = 0; v609 < 8; v609 += 1) {	// L901
        int v610 = ((v608 * 8) + v609);	// L902
        int64_t v611 = v610;	// L903
        v605[(int)0][(int)0] = (float)-INFINITY;	// L904
        v605[(int)0][(int)1] = (float)-INFINITY;	// L905
        v605[(int)0][(int)2] = (float)-INFINITY;	// L906
        v605[(int)0][(int)3] = (float)-INFINITY;	// L907
        v605[(int)1][(int)0] = (float)-INFINITY;	// L908
        v605[(int)1][(int)1] = (float)-INFINITY;	// L909
        v605[(int)1][(int)2] = (float)-INFINITY;	// L910
        v605[(int)1][(int)3] = (float)-INFINITY;	// L911
        v605[(int)2][(int)0] = (float)-INFINITY;	// L912
        v605[(int)2][(int)1] = (float)-INFINITY;	// L913
        v605[(int)2][(int)2] = (float)-INFINITY;	// L914
        v605[(int)2][(int)3] = (float)-INFINITY;	// L915
        v605[(int)3][(int)0] = (float)-INFINITY;	// L916
        v605[(int)3][(int)1] = (float)-INFINITY;	// L917
        v605[(int)3][(int)2] = (float)-INFINITY;	// L918
        v605[(int)3][(int)3] = (float)-INFINITY;	// L919
        for (int v612 = 0; v612 < 128; v612 += 1) {	// L920
          #pragma HLS pipeline II=1
          int v613 = (v612 % 4);	// L921
          int64_t v614 = v612;	// L922
          bool v615 = v614 <= v611;	// L923
          float v616 = v594[(int)0][v607][v610][v612];	// L924
          float v617 = v616 / (float)8.000000;	// L925
          float v618 = v615 ? v617 : (float)-INFINITY;	// L926
          v602[(int)0][v609][v612] = v618;	// L927
          float v619 = v605[(int)0][v613];	// L928
          float v620 = max(v619, v618);	// L929
          v605[(int)0][v613] = v620;	// L930
          float v621 = v595[(int)0][v607][v610][v612];	// L931
          float v622 = v621 / (float)8.000000;	// L932
          float v623 = v615 ? v622 : (float)-INFINITY;	// L933
          v602[(int)1][v609][v612] = v623;	// L934
          float v624 = v605[(int)1][v613];	// L935
          float v625 = max(v624, v623);	// L936
          v605[(int)1][v613] = v625;	// L937
          float v626 = v596[(int)0][v607][v610][v612];	// L938
          float v627 = v626 / (float)8.000000;	// L939
          float v628 = v615 ? v627 : (float)-INFINITY;	// L940
          v602[(int)2][v609][v612] = v628;	// L941
          float v629 = v605[(int)2][v613];	// L942
          float v630 = max(v629, v628);	// L943
          v605[(int)2][v613] = v630;	// L944
          float v631 = v597[(int)0][v607][v610][v612];	// L945
          float v632 = v631 / (float)8.000000;	// L946
          float v633 = v615 ? v632 : (float)-INFINITY;	// L947
          v602[(int)3][v609][v612] = v633;	// L948
          float v634 = v605[(int)3][v613];	// L949
          float v635 = max(v634, v633);	// L950
          v605[(int)3][v613] = v635;	// L951
        }
        float v636 = v605[(int)0][(int)0];	// L953
        float v637 = v605[(int)0][(int)1];	// L954
        float v638 = v605[(int)0][(int)2];	// L955
        float v639 = v605[(int)0][(int)3];	// L956
        float v640 = max(v636, v637);	// L957
        float v641 = max(v638, v639);	// L958
        float v642 = max(v640, v641);	// L959
        v604[(int)0][v609] = v642;	// L960
        float v643 = v605[(int)1][(int)0];	// L961
        float v644 = v605[(int)1][(int)1];	// L962
        float v645 = v605[(int)1][(int)2];	// L963
        float v646 = v605[(int)1][(int)3];	// L964
        float v647 = max(v643, v644);	// L965
        float v648 = max(v645, v646);	// L966
        float v649 = max(v647, v648);	// L967
        v604[(int)1][v609] = v649;	// L968
        float v650 = v605[(int)2][(int)0];	// L969
        float v651 = v605[(int)2][(int)1];	// L970
        float v652 = v605[(int)2][(int)2];	// L971
        float v653 = v605[(int)2][(int)3];	// L972
        float v654 = max(v650, v651);	// L973
        float v655 = max(v652, v653);	// L974
        float v656 = max(v654, v655);	// L975
        v604[(int)2][v609] = v656;	// L976
        float v657 = v605[(int)3][(int)0];	// L977
        float v658 = v605[(int)3][(int)1];	// L978
        float v659 = v605[(int)3][(int)2];	// L979
        float v660 = v605[(int)3][(int)3];	// L980
        float v661 = max(v657, v658);	// L981
        float v662 = max(v659, v660);	// L982
        float v663 = max(v661, v662);	// L983
        v604[(int)3][v609] = v663;	// L984
      }
      for (int v664 = 0; v664 < 4; v664 += 1) {	// L986
        for (int v665 = 0; v665 < 8; v665 += 1) {	// L987
          #pragma HLS pipeline II=1
          v606[v665][(int)0] = (float)0.000000;	// L988
          v606[v665][(int)1] = (float)0.000000;	// L989
          v606[v665][(int)2] = (float)0.000000;	// L990
          v606[v665][(int)3] = (float)0.000000;	// L991
        }
        for (int v666 = 0; v666 < 32; v666 += 1) {	// L993
          for (int v667 = 0; v667 < 8; v667 += 1) {	// L994
            #pragma HLS pipeline II=1
            float v668 = v604[v664][v667];	// L995
            for (int v669 = 0; v669 < 4; v669 += 1) {	// L996
              int v670 = ((v666 * 4) + v669);	// L997
              float v671 = v602[v664][v667][v670];	// L998
              float v672 = v671 - v668;	// L999
              float v673 = exp(v672);	// L1000
              v602[v664][v667][v670] = v673;	// L1001
              float v674 = v606[v667][v669];	// L1002
              float v675 = v674 + v673;	// L1003
              v606[v667][v669] = v675;	// L1004
            }
          }
        }
        for (int v676 = 0; v676 < 8; v676 += 1) {	// L1008
          #pragma HLS pipeline II=1
          float v677 = v606[v676][(int)0];	// L1009
          float v678 = v606[v676][(int)1];	// L1010
          float v679 = v606[v676][(int)2];	// L1011
          float v680 = v606[v676][(int)3];	// L1012
          float v681 = v677 + v678;	// L1013
          float v682 = v679 + v680;	// L1014
          float v683 = v681 + v682;	// L1015
          v603[v664][v676] = v683;	// L1016
        }
      }
      for (int v684 = 0; v684 < 16; v684 += 1) {	// L1019
        for (int v685 = 0; v685 < 8; v685 += 1) {	// L1020
          int v686 = ((v608 * 8) + v685);	// L1021
          float v687 = v603[(int)0][v685];	// L1022
          float v688 = v603[(int)1][v685];	// L1023
          float v689 = v603[(int)2][v685];	// L1024
          float v690 = v603[(int)3][v685];	// L1025
          for (int v691 = 0; v691 < 8; v691 += 1) {	// L1026
            #pragma HLS pipeline II=1
            int v692 = ((v684 * 8) + v691);	// L1027
            float v693 = v602[(int)0][v685][v692];	// L1028
            float v694 = v693 / v687;	// L1029
            v598[(int)0][v607][v686][v692] = v694;	// L1030
            float v695 = v602[(int)1][v685][v692];	// L1031
            float v696 = v695 / v688;	// L1032
            v599[(int)0][v607][v686][v692] = v696;	// L1033
            float v697 = v602[(int)2][v685][v692];	// L1034
            float v698 = v697 / v689;	// L1035
            v600[(int)0][v607][v686][v692] = v698;	// L1036
            float v699 = v602[(int)3][v685][v692];	// L1037
            float v700 = v699 / v690;	// L1038
            v601[(int)0][v607][v686][v692] = v700;	// L1039
          }
        }
      }
    }
  }
  return ;	// L1045
}

void main_graph_node10(
  int8_t v701[1][128][1024],
  float v702[1][4][128][128],
  int8_t v703[1][16][128][64],
  float v704[1][4][128][128],
  float v705[1][4][128][128],
  float v706[1][4][128][128]
) {	// L316
  float v707[1][128][4][64];	// L318
  #pragma HLS array_partition variable=v707 complete dim=3
  #pragma HLS array_partition variable=v707 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v707 type=ram_2p impl=bram

  float v708[1][4][8][8];	// L327
  #pragma HLS array_partition variable=v708 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v708 type=ram_2p impl=bram

  float v709[1][4][8][64];	// L328
  #pragma HLS array_partition variable=v709 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v709 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v709 type=ram_2p impl=lutram

  for (int v710 = 0; v710 < 1; v710 += 1) {	// L329
    for (int v711 = 0; v711 < 4; v711 += 1) {	// L330
      for (int v712 = 0; v712 < 128; v712 += 1) {	// L332
        for (int v713 = 0; v713 < 4; v713 += 1) {	// L333
          for (int v714 = 0; v714 < 8; v714 += 1) {	// L334
            #pragma HLS pipeline II=1
            for (int v715 = 0; v715 < 8; v715 += 1) {	// L335
              int v716 = ((v714 * 8) + v715);	// L336
              int v717 = (((v711 * 256) + (v713 * 64)) + v716);	// L337
              int8_t v718 = v701[(int)0][v712][v717];	// L338
              int32_t v719 = v718;	// L339
              float v720 = v719;	// L340
              float v721 = v720 * (float)0.031250;	// L341
              v707[(int)0][v712][v713][v716] = v721;	// L342
            }
          }
        }
      }
      for (int v722 = 0; v722 < 16; v722 += 1) {	// L347
        for (int v723 = 0; v723 < 16; v723 += 1) {	// L348
          for (int v724 = 0; v724 < 8; v724 += 1) {	// L354
            for (int v725 = 0; v725 < 8; v725 += 1) {	// L355
              #pragma HLS pipeline II=1
              int v726 = ((v722 * 8) + v724);	// L356
              int v727 = ((v723 * 8) + v725);	// L357
              float v728 = v702[(int)0][v711][v726][v727];	// L358
              v708[(int)0][(int)0][v724][v725] = v728;	// L359
              float v729 = v704[(int)0][v711][v726][v727];	// L360
              v708[(int)0][(int)1][v724][v725] = v729;	// L361
              float v730 = v705[(int)0][v711][v726][v727];	// L362
              v708[(int)0][(int)2][v724][v725] = v730;	// L363
              float v731 = v706[(int)0][v711][v726][v727];	// L364
              v708[(int)0][(int)3][v724][v725] = v731;	// L365
            }
          }
          for (int v732 = 0; v732 < 8; v732 += 1) {	// L368
            for (int v733 = 0; v733 < 1; v733 += 1) {	// L369
              for (int v734 = 0; v734 < 8; v734 += 1) {	// L370
                for (int v735 = 0; v735 < 8; v735 += 1) {	// L371
                  #pragma HLS pipeline II=1
                  for (int v736 = 0; v736 < 4; v736 += 1) {	// L372
                    for (int v737 = 0; v737 < 8; v737 += 1) {	// L373
                      float v738 = v708[0][v736][v735][v734];	// L374
                      float v739 = v707[0][((v723 * 8) + v734)][v736][(v737 + (v732 * 8))];	// L375
                      float v740 = v709[(v710 + v733)][v736][v735][(v737 + (v732 * 8))];	// L376
                      int v741 = (v734 + (v723 * 8));	// L378
                      bool v742 = v741 == (int)0;	// L379
                      float v743 = v742 ? (float)0.000000 : v740;	// L380
                      float v744 = v738 * v739;	// L381
                      float v745 = v743 + v744;	// L382
                      v709[(v710 + v733)][v736][v735][(v737 + (v732 * 8))] = v745;	// L383
                    }
                  }
                }
              }
            }
          }
        }
        for (int v746 = 0; v746 < 4; v746 += 1) {	// L398
          for (int v747 = 0; v747 < 8; v747 += 1) {	// L399
            for (int v748 = 0; v748 < 8; v748 += 1) {	// L400
              #pragma HLS pipeline II=1
              for (int v749 = 0; v749 < 8; v749 += 1) {	// L401
                int v750 = ((v711 * 4) + v746);	// L402
                int v751 = ((v722 * 8) + v747);	// L403
                int v752 = ((v748 * 8) + v749);	// L404
                float v753 = v709[(int)0][v746][v747][v752];	// L405
                float v754 = v753 * (float)32.000000;	// L406
                bool v755 = v754 > (float)127.000000;	// L407
                float v756 = v755 ? (float)127.000000 : v754;	// L408
                bool v757 = v756 < (float)-128.000000;	// L409
                float v758 = v757 ? (float)-128.000000 : v756;	// L410
                bool v759 = v758 >= (float)0.000000;	// L411
                float v760 = v759 ? (float)0.500000 : (float)-0.500000;	// L412
                float v761 = v758 + v760;	// L413
                int32_t v762 = v761;	// L414
                int8_t v763 = v762;	// L415
                v703[(int)0][v750][v751][v752] = v763;	// L416
              }
            }
          }
        }
      }
    }
  }
  return ;	// L424
}

void main_graph_node9_gemm_burst(
  int8_t v764[1][128][1024],
  ap_int<512> v765[8192],
  int64_t v766[1][128][128],
  int8_t v767[1024],
  int64_t v768[1][128][128]
) {	// L168
  int64_t v769[1];	// L170
  #pragma HLS bind_storage variable=v769 type=ram_2p impl=lutram

  int8_t v770[8][8][128];	// L174
  #pragma HLS array_partition variable=v770 complete dim=1
  #pragma HLS array_partition variable=v770 complete dim=3
  #pragma HLS bind_storage variable=v770 type=ram_2p impl=lutram

  int32_t v771[8];	// L175
  #pragma HLS array_partition variable=v771 complete dim=1
  #pragma HLS bind_storage variable=v771 type=ram_2p impl=lutram

  int8_t v772[8][1024];	// L177
  #pragma HLS array_partition variable=v772 complete dim=1
  #pragma HLS array_partition variable=v772 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v772 type=ram_2p impl=lutram

  for (int v773 = 0; v773 < 16; v773 += 1) {	// L178
    for (int v774 = 0; v774 < 8; v774 += 1) {	// L179
      int v775 = ((v773 * 8) + v774);	// L180
      int v776 = (v775 % 128);	// L181
      int v777 = 0;	// L182
      for (int v778 = 0; v778 < 128; v778 += 1) {	// L183
        #pragma HLS pipeline II=1
        for (int v779 = 0; v779 < 8; v779 += 1) {	// L184
          int v780 = ((v778 * 8) + v779);	// L185
          int v781 = (v780 / 128);	// L186
          int v782 = (v780 % 128);	// L187
          int8_t v783 = v764[v777][v776][v780];	// L188
          v770[v774][v781][v782] = v783;	// L189
        }
      }
    }
    for (int v784 = 0; v784 < 8192; v784 += 1) {	// L193
      #pragma HLS pipeline II=1
      int v785 = (v784 / 8);	// L194
      int v786 = (v784 % 8);	// L195
      ap_int<512> v787 = v765[v784];	// L196
      if (v786 == 0) {	// L197
        for (int v788 = 0; v788 < 8; v788 += 1) {	// L198
          v771[v788] = (int32_t)0;	// L199
        }
      }
      for (int v789 = 0; v789 < 128; v789 += 1) {	// L202
        int v790 = (v789 * 4);	// L203
        int32_t v791 = v790;	// L204
        ap_int<512> v792 = (ap_uint<512>)((uint32_t)v791);	// L205
        ap_int<512> v793 = ((ap_uint<512>)v787 >> v792);	// L206
        ap_int<4> v794 = v793;	// L207
        int16_t v795 = v794;	// L208
        for (int v796 = 0; v796 < 8; v796 += 1) {	// L209
          int8_t v797 = v770[v796][v786][v789];	// L210
          int16_t v798 = v797;	// L211
          int16_t v799 = v798 * v795;	// L212
          #pragma HLS bind_op variable=v799 op=mul impl=fabric
          int32_t v800 = v799;	// L213
          int32_t v801 = v771[v796];	// L214
          int32_t v802 = v801 + v800;	// L215
          v771[v796] = v802;	// L216
        }
      }
      if ((v786 - 7) == 0) {	// L219
        for (int v803 = 0; v803 < 8; v803 += 1) {	// L220
          int32_t v804 = v771[v803];	// L221
          int32_t v805 = v804 + (int32_t)64;	// L224
          int32_t v806 = v805 >> (int32_t)7;	// L225
          int32_t v807 = min(v806, (int32_t)127);	// L228
          int32_t v808 = max(v807, (int32_t)-128);	// L229
          int8_t v809 = v808;	// L230
          v772[v803][v785] = v809;	// L231
        }
      }
    }
    for (int v810 = 0; v810 < 8; v810 += 1) {	// L235
      int v811 = ((v773 * 8) + v810);	// L236
      int v812 = (v811 % 128);	// L237
      int v813 = 0;	// L238
      for (int v814 = 0; v814 < 128; v814 += 1) {	// L239
        #pragma HLS pipeline II=1
        int64_t v815 = v768[(int)0][v812][v814];	// L240
        v769[(int)0] = (int64_t)0;	// L241
        for (int v816 = 0; v816 < 8; v816 += 1) {	// L242
          int v817 = ((v814 * 8) + v816);	// L243
          int8_t v818 = v772[v810][v817];	// L244
          int32_t v819 = v818;	// L245
          int8_t v820 = v767[v817];	// L246
          int32_t v821 = v820;	// L247
          int32_t v822 = v819 + v821;	// L248
          int v823 = (v816 * 8);	// L249
          int32_t v824 = v823;	// L250
          int64_t v825 = (uint64_t)((uint32_t)v824);	// L251
          int64_t v826 = ((uint64_t)v815 >> v825);	// L252
          int8_t v827 = v826;	// L253
          int32_t v828 = v827;	// L254
          int32_t v829 = v828 + v822;	// L255
          int32_t v830 = min(v829, (int32_t)127);	// L258
          int32_t v831 = max(v830, (int32_t)-128);	// L259
          int8_t v832 = v831;	// L260
          int64_t v833 = (uint64_t)((uint8_t)v832);	// L261
          int v834 = (v816 * 8);	// L262
          int32_t v835 = v834;	// L263
          int64_t v836 = (uint64_t)((uint32_t)v835);	// L264
          int64_t v837 = v833 << v836;	// L265
          int64_t v838 = v769[(int)0];	// L266
          int64_t v839 = v838 | v837;	// L267
          v769[(int)0] = v839;	// L268
        }
        int64_t v840 = v769[(int)0];	// L270
        v766[(int)0][v812][v814] = v840;	// L271
      }
    }
  }
  return ;	// L275
}

void main_graph_node9(
  int64_t v841[1][128][128],
  int8_t v842[1][16][128][64],
  int8_t v843[1024],
  ap_int<512> v844[8192],
  int64_t v845[1][128][128]
) {	// L277
  #pragma HLS dataflow

  int8_t v846[1][128][16][64];	// L279
  #pragma HLS array_partition variable=v846 cyclic factor=4 dim=3
  #pragma HLS array_partition variable=v846 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v846 type=ram_2p impl=bram

  for (int v847 = 0; v847 < 1; v847 += 1) {	// L280
    for (int v848 = 0; v848 < 4; v848 += 1) {	// L281
      for (int v849 = 0; v849 < 16; v849 += 1) {	// L282
        for (int v850 = 0; v850 < 8; v850 += 1) {	// L283
          for (int v851 = 0; v851 < 1; v851 += 1) {	// L284
            for (int v852 = 0; v852 < 4; v852 += 1) {	// L285
              for (int v853 = 0; v853 < 8; v853 += 1) {	// L286
                #pragma HLS pipeline II=1
                for (int v854 = 0; v854 < 8; v854 += 1) {	// L287
                  int8_t v855 = v842[(v847 + v851)][(v852 + (v848 * 4))][(v853 + (v849 * 8))][(v854 + (v850 * 8))];	// L288
                  v846[(v847 + v851)][(v853 + (v849 * 8))][(v852 + (v848 * 4))][(v854 + (v850 * 8))] = v855;	// L289
                }
              }
            }
          }
        }
      }
    }
  }
  int8_t v856[1][128][1024];	// L298
  #pragma HLS array_partition variable=v856 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v856 type=ram_t2p impl=bram

  for (int v857 = 0; v857 < 1; v857 += 1) {	// L299
    for (int v858 = 0; v858 < 16; v858 += 1) {	// L300
      for (int v859 = 0; v859 < 128; v859 += 1) {	// L301
        for (int v860 = 0; v860 < 1; v860 += 1) {	// L302
          for (int v861 = 0; v861 < 8; v861 += 1) {	// L303
            #pragma HLS pipeline II=1
            for (int v862 = 0; v862 < 8; v862 += 1) {	// L304
              int8_t v863 = v846[0][(v861 + (v858 * 8))][(v859 / 8)][((v862 + (v859 * 8)) % 64)];	// L305
              v856[(v857 + v860)][(v861 + (v858 * 8))][(v862 + (v859 * 8))] = v863;	// L306
            }
          }
        }
      }
    }
  }
  main_graph_node9_gemm_burst(v856, v844, v845, v843, v841);	// L313
  return ;	// L314
}

void main_graph_part0_axis_tx(
  int64_t v864[1][128][128],
  hls::stream<ap_axiu<512, 0, 0, 0>> &v865
) {	// L2814
  ap_int<512> v866[1];	// L2816
  #pragma HLS bind_storage variable=v866 type=ram_2p impl=lutram

  int64_t v867[1];	// L2817
  #pragma HLS bind_storage variable=v867 type=ram_2p impl=lutram

  for (int v868 = 0; v868 < 16; v868 += 1) {	// L2821
    for (int v869 = 0; v869 < 8; v869 += 1) {	// L2822
      int v870 = ((v868 * 8) + v869);	// L2823
      for (int v871 = 0; v871 < 16; v871 += 1) {	// L2824
        v866[(int)0] = ap_int<512>("0x0", 16);	// L2825
        for (int v872 = 0; v872 < 8; v872 += 1) {	// L2826
          #pragma HLS pipeline II=1
          v867[(int)0] = (int64_t)0;	// L2827
          int v873 = ((v871 * 8) + v872);	// L2828
          int64_t v874 = v864[(int)0][v870][v873];	// L2829
          for (int v875 = 0; v875 < 8; v875 += 1) {	// L2830
            int v876 = ((v873 * 8) + v875);	// L2831
            int v877 = (v875 * 8);	// L2832
            int32_t v878 = v877;	// L2833
            int64_t v879 = (uint64_t)((uint32_t)v878);	// L2834
            int64_t v880 = ((uint64_t)v874 >> v879);	// L2835
            int8_t v881 = v880;	// L2836
            int64_t v882 = (uint64_t)((uint8_t)v881);	// L2837
            int v883 = (v875 * 8);	// L2838
            int32_t v884 = v883;	// L2839
            int64_t v885 = (uint64_t)((uint32_t)v884);	// L2840
            int64_t v886 = v882 << v885;	// L2841
            int64_t v887 = v867[(int)0];	// L2842
            int64_t v888 = v887 | v886;	// L2843
            v867[(int)0] = v888;	// L2844
          }
          int64_t v889 = v867[(int)0];	// L2846
          ap_int<512> v890 = (ap_uint<512>)((uint64_t)v889);	// L2847
          int v891 = (v872 * 64);	// L2848
          int32_t v892 = v891;	// L2849
          ap_int<512> v893 = (ap_uint<512>)((uint32_t)v892);	// L2850
          ap_int<512> v894 = v890 << v893;	// L2851
          ap_int<512> v895 = v866[(int)0];	// L2852
          ap_int<512> v896 = v895 | v894;	// L2853
          v866[(int)0] = v896;	// L2854
        }
        ap_int<512> v897 = v866[(int)0];	// L2856
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v897; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v865.write(_codo_pkt); }	// L2857
      }
    }
  }
  return ;	// L2861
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
  ap_int<512> *arg2,
  ap_int<512> *arg9,
  ap_int<512> *arg10,
  hls::stream<ap_axiu<512, 0, 0, 0>> &out_p0
) {	// L3083
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return
  #pragma HLS interface m_axi offset=slave port=arg0 bundle=gmem0 depth=2048 max_read_burst_length=32 num_read_outstanding=8
  #pragma HLS interface m_axi offset=slave port=arg1 bundle=gmem1 depth=2048 max_read_burst_length=32 num_read_outstanding=8
  #pragma HLS interface m_axi offset=slave port=arg4 bundle=gmem2 depth=8192 max_read_burst_length=32 num_read_outstanding=8
  #pragma HLS interface m_axi offset=slave port=arg3 bundle=gmem_small depth=16 max_read_burst_length=16 num_read_outstanding=2
  #pragma HLS interface m_axi offset=slave port=arg6 bundle=gmem3 depth=8192 max_read_burst_length=32 num_read_outstanding=8
  #pragma HLS interface m_axi offset=slave port=arg5 bundle=gmem_small depth=16 max_read_burst_length=16 num_read_outstanding=2
  #pragma HLS interface m_axi offset=slave port=arg8 bundle=gmem4 depth=8192 max_read_burst_length=32 num_read_outstanding=8
  #pragma HLS interface m_axi offset=slave port=arg7 bundle=gmem_small depth=16 max_read_burst_length=16 num_read_outstanding=2
  #pragma HLS interface m_axi offset=slave port=arg2 bundle=gmem5 depth=2048 max_read_burst_length=32 num_read_outstanding=8
  #pragma HLS interface m_axi offset=slave port=arg9 bundle=gmem_small depth=16 max_read_burst_length=16 num_read_outstanding=2
  #pragma HLS interface m_axi offset=slave port=arg10 bundle=gmem6 depth=8192 max_read_burst_length=32 num_read_outstanding=8
  #pragma HLS interface axis register both port=out_p0
  #pragma HLS dataflow

  int8_t v910[1024];	// L3084
  #pragma HLS array_partition variable=v910 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v910 type=ram_2p impl=lutram

  int8_t v911[1024];	// L3085
  #pragma HLS array_partition variable=v911 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v911 type=ram_2p impl=lutram

  int8_t v912[1024];	// L3086
  #pragma HLS array_partition variable=v912 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v912 type=ram_2p impl=lutram

  int8_t v913[1024];	// L3087
  #pragma HLS array_partition variable=v913 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v913 type=ram_2p impl=lutram

  main_graph_part0_axi_unpack_small(arg3, v910, arg5, v911, arg7, v912, arg9, v913);	// L3088
  int64_t v914[1][128][128];	// L3089
  #pragma HLS stream variable=v914 depth=256 type=fifo
  #pragma HLS bind_storage variable=v914 type=fifo impl=lutram

  main_graph_part0_axi_unpack_arg2(arg2, v914);	// L3090
  int64_t v915[1][128][128];	// L3091
  #pragma HLS stream variable=v915 depth=256 type=fifo
  #pragma HLS bind_storage variable=v915 type=fifo impl=lutram

  main_graph_part0_axi_unpack_arg1(arg1, v915);	// L3092
  int64_t v916[1][128][128];	// L3093
  #pragma HLS stream variable=v916 depth=256 type=fifo
  #pragma HLS bind_storage variable=v916 type=fifo impl=lutram

  main_graph_part0_axi_unpack_arg0(arg0, v916);	// L3094
  int64_t v917[1][128][128];	// L3095
  #pragma HLS stream variable=v917 depth=256 type=fifo
  #pragma HLS bind_storage variable=v917 type=fifo impl=lutram

  int64_t v918[1][128][128];	// L3096
  #pragma HLS stream variable=v918 depth=1024 type=fifo
  #pragma HLS bind_storage variable=v918 type=fifo impl=lutram

  int64_t v919[1][128][128];	// L3097
  #pragma HLS stream variable=v919 depth=1024 type=fifo
  #pragma HLS bind_storage variable=v919 type=fifo impl=lutram

  int64_t v920[1][128][128];	// L3098
  #pragma HLS stream variable=v920 depth=1024 type=fifo
  #pragma HLS bind_storage variable=v920 type=fifo impl=lutram

  int8_t v921[1][128][1024];	// L3099
  #pragma HLS array_partition variable=v921 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v921 type=ram_2p impl=bram

  int8_t v922[1][128][1024];	// L3100
  #pragma HLS array_partition variable=v922 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v922 type=ram_2p impl=bram

  int8_t v923[1][128][1024];	// L3101
  #pragma HLS array_partition variable=v923 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v923 type=ram_2p impl=bram

  float v924[1][4][128][128];	// L3102
  #pragma HLS stream variable=v924 depth=64 type=fifo
  #pragma HLS bind_storage variable=v924 type=fifo impl=lutram

  float v925[1][4][128][128];	// L3103
  #pragma HLS stream variable=v925 depth=64 type=fifo
  #pragma HLS bind_storage variable=v925 type=fifo impl=lutram

  float v926[1][4][128][128];	// L3104
  #pragma HLS stream variable=v926 depth=64 type=fifo
  #pragma HLS bind_storage variable=v926 type=fifo impl=lutram

  float v927[1][4][128][128];	// L3105
  #pragma HLS stream variable=v927 depth=64 type=fifo
  #pragma HLS bind_storage variable=v927 type=fifo impl=lutram

  float v928[1][4][128][128];	// L3106
  #pragma HLS stream variable=v928 depth=64 type=fifo
  #pragma HLS bind_storage variable=v928 type=fifo impl=lutram

  float v929[1][4][128][128];	// L3107
  #pragma HLS stream variable=v929 depth=64 type=fifo
  #pragma HLS bind_storage variable=v929 type=fifo impl=lutram

  float v930[1][4][128][128];	// L3108
  #pragma HLS stream variable=v930 depth=64 type=fifo
  #pragma HLS bind_storage variable=v930 type=fifo impl=lutram

  float v931[1][4][128][128];	// L3109
  #pragma HLS stream variable=v931 depth=64 type=fifo
  #pragma HLS bind_storage variable=v931 type=fifo impl=lutram

  int8_t v932[1][16][128][64];	// L3110
  #pragma HLS array_partition variable=v932 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v932 type=ram_2p impl=bram

  int64_t v933[1][128][128];	// L3111
  #pragma HLS stream variable=v933 depth=1024 type=fifo
  #pragma HLS bind_storage variable=v933 type=fifo impl=lutram

  main_graph_fused_layernorm_0(v916, v915, v917);	// L3112
  main_graph_node23(v917, v918, v919, v920);	// L3113
  main_graph_node22(arg4, v920, v910, v921);	// L3114
  main_graph_node21(arg6, v919, v911, v922);	// L3115
  main_graph_node20(arg8, v912, v918, v923);	// L3116
  main_graph_node18(v921, v922, v924, v926, v928, v930);	// L3117
  main_graph_fused_softmax_0(v924, v926, v928, v930, v925, v927, v929, v931);	// L3118
  main_graph_node10(v923, v925, v932, v927, v929, v931);	// L3119
  main_graph_node9(v914, v932, v913, arg10, v933);	// L3120
  main_graph_part0_axis_tx(v933, out_p0);	// L3121
  return ;	// L3122
}
} // extern "C"

