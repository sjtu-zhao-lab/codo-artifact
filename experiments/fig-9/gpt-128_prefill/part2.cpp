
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

void main_graph_part2_axi_unpack_arg13(
  ap_int<512> v0[16],
  int8_t v1[1024]
) {	// L3641
  for (int v2 = 0; v2 < 16; v2 += 1) {	// L3642
    ap_int<512> v3 = v0[v2];	// L3643
    for (int v4 = 0; v4 < 8; v4 += 1) {	// L3644
      #pragma HLS pipeline II=1
      int v5 = (v4 * 64);	// L3645
      int32_t v6 = v5;	// L3646
      ap_int<512> v7 = (ap_uint<512>)((uint32_t)v6);	// L3647
      ap_int<512> v8 = ((ap_uint<512>)v3 >> v7);	// L3648
      int64_t v9 = v8;	// L3649
      for (int v10 = 0; v10 < 8; v10 += 1) {	// L3650
        int v11 = ((v4 * 8) + v10);	// L3651
        int v12 = ((v2 * 64) + v11);	// L3652
        int v13 = (v10 * 8);	// L3653
        int32_t v14 = v13;	// L3654
        int64_t v15 = (uint64_t)((uint32_t)v14);	// L3655
        int64_t v16 = ((uint64_t)v9 >> v15);	// L3656
        int8_t v17 = v16;	// L3657
        int v18 = (v12 % 1024);	// L3658
        v1[v18] = v17;	// L3659
      }
    }
  }
  return ;	// L3663
}

void main_graph_part2_axis_rx(
  hls::stream<ap_axiu<512, 0, 0, 0>> &v19,
  int64_t v20[1][128][128],
  int64_t v21[1][128][128],
  int64_t v22[1][128][128],
  int64_t v23[1][128][128],
  int64_t v24[1][128][128]
) {	// L3451
  int64_t v25[1];	// L3453
  #pragma HLS bind_storage variable=v25 type=ram_2p impl=lutram

  int64_t v26[1];	// L3456
  #pragma HLS bind_storage variable=v26 type=ram_2p impl=lutram

  int64_t v27[1];	// L3459
  #pragma HLS bind_storage variable=v27 type=ram_2p impl=lutram

  int64_t v28[1];	// L3462
  #pragma HLS bind_storage variable=v28 type=ram_2p impl=lutram

  int64_t v29[1];	// L3465
  #pragma HLS bind_storage variable=v29 type=ram_2p impl=lutram

  for (int v30 = 0; v30 < 16; v30 += 1) {	// L3472
    for (int v31 = 0; v31 < 8; v31 += 1) {	// L3473
      int v32 = ((v30 * 8) + v31);	// L3474
      for (int v33 = 0; v33 < 16; v33 += 1) {	// L3475
        ap_int<512> v34 = v19.read().data;	// L3476
        for (int v35 = 0; v35 < 8; v35 += 1) {	// L3477
          #pragma HLS pipeline II=1
          int v36 = (v35 * 64);	// L3478
          int32_t v37 = v36;	// L3479
          ap_int<512> v38 = (ap_uint<512>)((uint32_t)v37);	// L3480
          ap_int<512> v39 = ((ap_uint<512>)v34 >> v38);	// L3481
          int64_t v40 = v39;	// L3482
          int v41 = ((v33 * 8) + v35);	// L3483
          v29[(int)0] = (int64_t)0;	// L3484
          for (int v42 = 0; v42 < 8; v42 += 1) {	// L3485
            int v43 = ((v41 * 8) + v42);	// L3486
            int v44 = (v42 * 8);	// L3487
            int32_t v45 = v44;	// L3488
            int64_t v46 = (uint64_t)((uint32_t)v45);	// L3489
            int64_t v47 = ((uint64_t)v40 >> v46);	// L3490
            int8_t v48 = v47;	// L3491
            int64_t v49 = (uint64_t)((uint8_t)v48);	// L3492
            int v50 = (v42 * 8);	// L3493
            int32_t v51 = v50;	// L3494
            int64_t v52 = (uint64_t)((uint32_t)v51);	// L3495
            int64_t v53 = v49 << v52;	// L3496
            int64_t v54 = v29[(int)0];	// L3497
            int64_t v55 = v54 | v53;	// L3498
            v29[(int)0] = v55;	// L3499
          }
          int64_t v56 = v29[(int)0];	// L3501
          v20[(int)0][v32][v41] = v56;	// L3502
        }
      }
    }
    for (int v57 = 0; v57 < 8; v57 += 1) {	// L3506
      int v58 = ((v30 * 8) + v57);	// L3507
      for (int v59 = 0; v59 < 16; v59 += 1) {	// L3508
        ap_int<512> v60 = v19.read().data;	// L3509
        for (int v61 = 0; v61 < 8; v61 += 1) {	// L3510
          #pragma HLS pipeline II=1
          int v62 = (v61 * 64);	// L3511
          int32_t v63 = v62;	// L3512
          ap_int<512> v64 = (ap_uint<512>)((uint32_t)v63);	// L3513
          ap_int<512> v65 = ((ap_uint<512>)v60 >> v64);	// L3514
          int64_t v66 = v65;	// L3515
          int v67 = ((v59 * 8) + v61);	// L3516
          v28[(int)0] = (int64_t)0;	// L3517
          for (int v68 = 0; v68 < 8; v68 += 1) {	// L3518
            int v69 = ((v67 * 8) + v68);	// L3519
            int v70 = (v68 * 8);	// L3520
            int32_t v71 = v70;	// L3521
            int64_t v72 = (uint64_t)((uint32_t)v71);	// L3522
            int64_t v73 = ((uint64_t)v66 >> v72);	// L3523
            int8_t v74 = v73;	// L3524
            int64_t v75 = (uint64_t)((uint8_t)v74);	// L3525
            int v76 = (v68 * 8);	// L3526
            int32_t v77 = v76;	// L3527
            int64_t v78 = (uint64_t)((uint32_t)v77);	// L3528
            int64_t v79 = v75 << v78;	// L3529
            int64_t v80 = v28[(int)0];	// L3530
            int64_t v81 = v80 | v79;	// L3531
            v28[(int)0] = v81;	// L3532
          }
          int64_t v82 = v28[(int)0];	// L3534
          v21[(int)0][v58][v67] = v82;	// L3535
        }
      }
    }
    for (int v83 = 0; v83 < 8; v83 += 1) {	// L3539
      int v84 = ((v30 * 8) + v83);	// L3540
      for (int v85 = 0; v85 < 16; v85 += 1) {	// L3541
        ap_int<512> v86 = v19.read().data;	// L3542
        for (int v87 = 0; v87 < 8; v87 += 1) {	// L3543
          #pragma HLS pipeline II=1
          int v88 = (v87 * 64);	// L3544
          int32_t v89 = v88;	// L3545
          ap_int<512> v90 = (ap_uint<512>)((uint32_t)v89);	// L3546
          ap_int<512> v91 = ((ap_uint<512>)v86 >> v90);	// L3547
          int64_t v92 = v91;	// L3548
          int v93 = ((v85 * 8) + v87);	// L3549
          v27[(int)0] = (int64_t)0;	// L3550
          for (int v94 = 0; v94 < 8; v94 += 1) {	// L3551
            int v95 = ((v93 * 8) + v94);	// L3552
            int v96 = (v94 * 8);	// L3553
            int32_t v97 = v96;	// L3554
            int64_t v98 = (uint64_t)((uint32_t)v97);	// L3555
            int64_t v99 = ((uint64_t)v92 >> v98);	// L3556
            int8_t v100 = v99;	// L3557
            int64_t v101 = (uint64_t)((uint8_t)v100);	// L3558
            int v102 = (v94 * 8);	// L3559
            int32_t v103 = v102;	// L3560
            int64_t v104 = (uint64_t)((uint32_t)v103);	// L3561
            int64_t v105 = v101 << v104;	// L3562
            int64_t v106 = v27[(int)0];	// L3563
            int64_t v107 = v106 | v105;	// L3564
            v27[(int)0] = v107;	// L3565
          }
          int64_t v108 = v27[(int)0];	// L3567
          v22[(int)0][v84][v93] = v108;	// L3568
        }
      }
    }
    for (int v109 = 0; v109 < 8; v109 += 1) {	// L3572
      int v110 = ((v30 * 8) + v109);	// L3573
      for (int v111 = 0; v111 < 16; v111 += 1) {	// L3574
        ap_int<512> v112 = v19.read().data;	// L3575
        for (int v113 = 0; v113 < 8; v113 += 1) {	// L3576
          #pragma HLS pipeline II=1
          int v114 = (v113 * 64);	// L3577
          int32_t v115 = v114;	// L3578
          ap_int<512> v116 = (ap_uint<512>)((uint32_t)v115);	// L3579
          ap_int<512> v117 = ((ap_uint<512>)v112 >> v116);	// L3580
          int64_t v118 = v117;	// L3581
          int v119 = ((v111 * 8) + v113);	// L3582
          v26[(int)0] = (int64_t)0;	// L3583
          for (int v120 = 0; v120 < 8; v120 += 1) {	// L3584
            int v121 = ((v119 * 8) + v120);	// L3585
            int v122 = (v120 * 8);	// L3586
            int32_t v123 = v122;	// L3587
            int64_t v124 = (uint64_t)((uint32_t)v123);	// L3588
            int64_t v125 = ((uint64_t)v118 >> v124);	// L3589
            int8_t v126 = v125;	// L3590
            int64_t v127 = (uint64_t)((uint8_t)v126);	// L3591
            int v128 = (v120 * 8);	// L3592
            int32_t v129 = v128;	// L3593
            int64_t v130 = (uint64_t)((uint32_t)v129);	// L3594
            int64_t v131 = v127 << v130;	// L3595
            int64_t v132 = v26[(int)0];	// L3596
            int64_t v133 = v132 | v131;	// L3597
            v26[(int)0] = v133;	// L3598
          }
          int64_t v134 = v26[(int)0];	// L3600
          v23[(int)0][v110][v119] = v134;	// L3601
        }
      }
    }
    for (int v135 = 0; v135 < 8; v135 += 1) {	// L3605
      int v136 = ((v30 * 8) + v135);	// L3606
      for (int v137 = 0; v137 < 16; v137 += 1) {	// L3607
        ap_int<512> v138 = v19.read().data;	// L3608
        for (int v139 = 0; v139 < 8; v139 += 1) {	// L3609
          #pragma HLS pipeline II=1
          int v140 = (v139 * 64);	// L3610
          int32_t v141 = v140;	// L3611
          ap_int<512> v142 = (ap_uint<512>)((uint32_t)v141);	// L3612
          ap_int<512> v143 = ((ap_uint<512>)v138 >> v142);	// L3613
          int64_t v144 = v143;	// L3614
          int v145 = ((v137 * 8) + v139);	// L3615
          v25[(int)0] = (int64_t)0;	// L3616
          for (int v146 = 0; v146 < 8; v146 += 1) {	// L3617
            int v147 = ((v145 * 8) + v146);	// L3618
            int v148 = (v146 * 8);	// L3619
            int32_t v149 = v148;	// L3620
            int64_t v150 = (uint64_t)((uint32_t)v149);	// L3621
            int64_t v151 = ((uint64_t)v144 >> v150);	// L3622
            int8_t v152 = v151;	// L3623
            int64_t v153 = (uint64_t)((uint8_t)v152);	// L3624
            int v154 = (v146 * 8);	// L3625
            int32_t v155 = v154;	// L3626
            int64_t v156 = (uint64_t)((uint32_t)v155);	// L3627
            int64_t v157 = v153 << v156;	// L3628
            int64_t v158 = v25[(int)0];	// L3629
            int64_t v159 = v158 | v157;	// L3630
            v25[(int)0] = v159;	// L3631
          }
          int64_t v160 = v25[(int)0];	// L3633
          v24[(int)0][v136][v145] = v160;	// L3634
        }
      }
    }
  }
  return ;	// L3639
}

void main_graph_node2_merge(
  int64_t v161[1][128][128],
  int64_t v162[1][128][128],
  int64_t v163[1][128][128],
  int64_t v164[1][128][128],
  int64_t v165[1][128][512]
) {	// L2050
  int64_t v166[1];	// L2052
  #pragma HLS bind_storage variable=v166 type=ram_2p impl=lutram

  for (int v167 = 0; v167 < 128; v167 += 1) {	// L2059
    for (int v168 = 0; v168 < 128; v168 += 1) {	// L2060
      #pragma HLS pipeline II=1
      int v169 = v168;	// L2061
      int64_t v170 = v161[(int)0][v167][v168];	// L2062
      v166[(int)0] = (int64_t)0;	// L2063
      for (int v171 = 0; v171 < 8; v171 += 1) {	// L2064
        int v172 = ((v168 * 8) + v171);	// L2065
        int v173 = ((v169 * 8) + v171);	// L2066
        int v174 = (v171 * 8);	// L2067
        int32_t v175 = v174;	// L2068
        int64_t v176 = (uint64_t)((uint32_t)v175);	// L2069
        int64_t v177 = ((uint64_t)v170 >> v176);	// L2070
        int8_t v178 = v177;	// L2071
        int64_t v179 = (uint64_t)((uint8_t)v178);	// L2072
        int v180 = (v171 * 8);	// L2073
        int32_t v181 = v180;	// L2074
        int64_t v182 = (uint64_t)((uint32_t)v181);	// L2075
        int64_t v183 = v179 << v182;	// L2076
        int64_t v184 = v166[(int)0];	// L2077
        int64_t v185 = v184 | v183;	// L2078
        v166[(int)0] = v185;	// L2079
      }
      int64_t v186 = v166[(int)0];	// L2081
      v165[(int)0][v167][v169] = v186;	// L2082
    }
    for (int v187 = 0; v187 < 128; v187 += 1) {	// L2084
      #pragma HLS pipeline II=1
      int v188 = (v187 + 128);	// L2085
      int64_t v189 = v162[(int)0][v167][v187];	// L2086
      v166[(int)0] = (int64_t)0;	// L2087
      for (int v190 = 0; v190 < 8; v190 += 1) {	// L2088
        int v191 = ((v187 * 8) + v190);	// L2089
        int v192 = ((v188 * 8) + v190);	// L2090
        int v193 = (v190 * 8);	// L2091
        int32_t v194 = v193;	// L2092
        int64_t v195 = (uint64_t)((uint32_t)v194);	// L2093
        int64_t v196 = ((uint64_t)v189 >> v195);	// L2094
        int8_t v197 = v196;	// L2095
        int64_t v198 = (uint64_t)((uint8_t)v197);	// L2096
        int v199 = (v190 * 8);	// L2097
        int32_t v200 = v199;	// L2098
        int64_t v201 = (uint64_t)((uint32_t)v200);	// L2099
        int64_t v202 = v198 << v201;	// L2100
        int64_t v203 = v166[(int)0];	// L2101
        int64_t v204 = v203 | v202;	// L2102
        v166[(int)0] = v204;	// L2103
      }
      int64_t v205 = v166[(int)0];	// L2105
      v165[(int)0][v167][v188] = v205;	// L2106
    }
    for (int v206 = 0; v206 < 128; v206 += 1) {	// L2108
      #pragma HLS pipeline II=1
      int v207 = (v206 + 256);	// L2109
      int64_t v208 = v163[(int)0][v167][v206];	// L2110
      v166[(int)0] = (int64_t)0;	// L2111
      for (int v209 = 0; v209 < 8; v209 += 1) {	// L2112
        int v210 = ((v206 * 8) + v209);	// L2113
        int v211 = ((v207 * 8) + v209);	// L2114
        int v212 = (v209 * 8);	// L2115
        int32_t v213 = v212;	// L2116
        int64_t v214 = (uint64_t)((uint32_t)v213);	// L2117
        int64_t v215 = ((uint64_t)v208 >> v214);	// L2118
        int8_t v216 = v215;	// L2119
        int64_t v217 = (uint64_t)((uint8_t)v216);	// L2120
        int v218 = (v209 * 8);	// L2121
        int32_t v219 = v218;	// L2122
        int64_t v220 = (uint64_t)((uint32_t)v219);	// L2123
        int64_t v221 = v217 << v220;	// L2124
        int64_t v222 = v166[(int)0];	// L2125
        int64_t v223 = v222 | v221;	// L2126
        v166[(int)0] = v223;	// L2127
      }
      int64_t v224 = v166[(int)0];	// L2129
      v165[(int)0][v167][v207] = v224;	// L2130
    }
    for (int v225 = 0; v225 < 128; v225 += 1) {	// L2132
      #pragma HLS pipeline II=1
      int v226 = (v225 + 384);	// L2133
      int64_t v227 = v164[(int)0][v167][v225];	// L2134
      v166[(int)0] = (int64_t)0;	// L2135
      for (int v228 = 0; v228 < 8; v228 += 1) {	// L2136
        int v229 = ((v225 * 8) + v228);	// L2137
        int v230 = ((v226 * 8) + v228);	// L2138
        int v231 = (v228 * 8);	// L2139
        int32_t v232 = v231;	// L2140
        int64_t v233 = (uint64_t)((uint32_t)v232);	// L2141
        int64_t v234 = ((uint64_t)v227 >> v233);	// L2142
        int8_t v235 = v234;	// L2143
        int64_t v236 = (uint64_t)((uint8_t)v235);	// L2144
        int v237 = (v228 * 8);	// L2145
        int32_t v238 = v237;	// L2146
        int64_t v239 = (uint64_t)((uint32_t)v238);	// L2147
        int64_t v240 = v236 << v239;	// L2148
        int64_t v241 = v166[(int)0];	// L2149
        int64_t v242 = v241 | v240;	// L2150
        v166[(int)0] = v242;	// L2151
      }
      int64_t v243 = v166[(int)0];	// L2153
      v165[(int)0][v167][v226] = v243;	// L2154
    }
  }
  return ;	// L2157
}

void main_graph_node1_bcast_a0_dc0(
  int64_t v244[1][128][512],
  int64_t v245[1][128][512],
  int64_t v246[1][128][512]
) {	// L2159
  int64_t v247[1];	// L2161
  #pragma HLS bind_storage variable=v247 type=ram_2p impl=lutram

  int64_t v248[1];	// L2164
  #pragma HLS bind_storage variable=v248 type=ram_2p impl=lutram

  for (int v249 = 0; v249 < 65536; v249 += 1) {	// L2168
    #pragma HLS pipeline II=1
    int v250 = (v249 / 512);	// L2169
    int v251 = (v249 % 512);	// L2170
    int64_t v252 = v244[(int)0][v250][v251];	// L2171
    v248[(int)0] = (int64_t)0;	// L2172
    v247[(int)0] = (int64_t)0;	// L2173
    for (int v253 = 0; v253 < 8; v253 += 1) {	// L2174
      int v254 = ((v251 * 8) + v253);	// L2175
      int v255 = (v253 * 8);	// L2176
      int32_t v256 = v255;	// L2177
      int64_t v257 = (uint64_t)((uint32_t)v256);	// L2178
      int64_t v258 = ((uint64_t)v252 >> v257);	// L2179
      int8_t v259 = v258;	// L2180
      int64_t v260 = (uint64_t)((uint8_t)v259);	// L2181
      int v261 = (v253 * 8);	// L2182
      int32_t v262 = v261;	// L2183
      int64_t v263 = (uint64_t)((uint32_t)v262);	// L2184
      int64_t v264 = v260 << v263;	// L2185
      int64_t v265 = v248[(int)0];	// L2186
      int64_t v266 = v265 | v264;	// L2187
      v248[(int)0] = v266;	// L2188
      int64_t v267 = (uint64_t)((uint8_t)v259);	// L2189
      int v268 = (v253 * 8);	// L2190
      int32_t v269 = v268;	// L2191
      int64_t v270 = (uint64_t)((uint32_t)v269);	// L2192
      int64_t v271 = v267 << v270;	// L2193
      int64_t v272 = v247[(int)0];	// L2194
      int64_t v273 = v272 | v271;	// L2195
      v247[(int)0] = v273;	// L2196
    }
    int64_t v274 = v247[(int)0];	// L2198
    v246[(int)0][v250][v251] = v274;	// L2199
    int64_t v275 = v248[(int)0];	// L2200
    v245[(int)0][v250][v251] = v275;	// L2201
  }
  return ;	// L2203
}

void main_graph_node1_bcast_a0_dc1(
  int64_t v276[1][128][512],
  int64_t v277[1][128][512],
  int64_t v278[1][128][512]
) {	// L2205
  int64_t v279[1];	// L2207
  #pragma HLS bind_storage variable=v279 type=ram_2p impl=lutram

  int64_t v280[1];	// L2210
  #pragma HLS bind_storage variable=v280 type=ram_2p impl=lutram

  for (int v281 = 0; v281 < 65536; v281 += 1) {	// L2214
    #pragma HLS pipeline II=1
    int v282 = (v281 / 512);	// L2215
    int v283 = (v281 % 512);	// L2216
    int64_t v284 = v276[(int)0][v282][v283];	// L2217
    v280[(int)0] = (int64_t)0;	// L2218
    v279[(int)0] = (int64_t)0;	// L2219
    for (int v285 = 0; v285 < 8; v285 += 1) {	// L2220
      int v286 = ((v283 * 8) + v285);	// L2221
      int v287 = (v285 * 8);	// L2222
      int32_t v288 = v287;	// L2223
      int64_t v289 = (uint64_t)((uint32_t)v288);	// L2224
      int64_t v290 = ((uint64_t)v284 >> v289);	// L2225
      int8_t v291 = v290;	// L2226
      int64_t v292 = (uint64_t)((uint8_t)v291);	// L2227
      int v293 = (v285 * 8);	// L2228
      int32_t v294 = v293;	// L2229
      int64_t v295 = (uint64_t)((uint32_t)v294);	// L2230
      int64_t v296 = v292 << v295;	// L2231
      int64_t v297 = v280[(int)0];	// L2232
      int64_t v298 = v297 | v296;	// L2233
      v280[(int)0] = v298;	// L2234
      int64_t v299 = (uint64_t)((uint8_t)v291);	// L2235
      int v300 = (v285 * 8);	// L2236
      int32_t v301 = v300;	// L2237
      int64_t v302 = (uint64_t)((uint32_t)v301);	// L2238
      int64_t v303 = v299 << v302;	// L2239
      int64_t v304 = v279[(int)0];	// L2240
      int64_t v305 = v304 | v303;	// L2241
      v279[(int)0] = v305;	// L2242
    }
    int64_t v306 = v279[(int)0];	// L2244
    v278[(int)0][v282][v283] = v306;	// L2245
    int64_t v307 = v280[(int)0];	// L2246
    v277[(int)0][v282][v283] = v307;	// L2247
  }
  return ;	// L2249
}

void main_graph_node1_bcast_a0_dc2(
  int64_t v308[1][128][512],
  int64_t v309[1][128][512],
  int64_t v310[1][128][512]
) {	// L2251
  int64_t v311[1];	// L2253
  #pragma HLS bind_storage variable=v311 type=ram_2p impl=lutram

  int64_t v312[1];	// L2256
  #pragma HLS bind_storage variable=v312 type=ram_2p impl=lutram

  for (int v313 = 0; v313 < 65536; v313 += 1) {	// L2260
    #pragma HLS pipeline II=1
    int v314 = (v313 / 512);	// L2261
    int v315 = (v313 % 512);	// L2262
    int64_t v316 = v308[(int)0][v314][v315];	// L2263
    v312[(int)0] = (int64_t)0;	// L2264
    v311[(int)0] = (int64_t)0;	// L2265
    for (int v317 = 0; v317 < 8; v317 += 1) {	// L2266
      int v318 = ((v315 * 8) + v317);	// L2267
      int v319 = (v317 * 8);	// L2268
      int32_t v320 = v319;	// L2269
      int64_t v321 = (uint64_t)((uint32_t)v320);	// L2270
      int64_t v322 = ((uint64_t)v316 >> v321);	// L2271
      int8_t v323 = v322;	// L2272
      int64_t v324 = (uint64_t)((uint8_t)v323);	// L2273
      int v325 = (v317 * 8);	// L2274
      int32_t v326 = v325;	// L2275
      int64_t v327 = (uint64_t)((uint32_t)v326);	// L2276
      int64_t v328 = v324 << v327;	// L2277
      int64_t v329 = v312[(int)0];	// L2278
      int64_t v330 = v329 | v328;	// L2279
      v312[(int)0] = v330;	// L2280
      int64_t v331 = (uint64_t)((uint8_t)v323);	// L2281
      int v332 = (v317 * 8);	// L2282
      int32_t v333 = v332;	// L2283
      int64_t v334 = (uint64_t)((uint32_t)v333);	// L2284
      int64_t v335 = v331 << v334;	// L2285
      int64_t v336 = v311[(int)0];	// L2286
      int64_t v337 = v336 | v335;	// L2287
      v311[(int)0] = v337;	// L2288
    }
    int64_t v338 = v311[(int)0];	// L2290
    v310[(int)0][v314][v315] = v338;	// L2291
    int64_t v339 = v312[(int)0];	// L2292
    v309[(int)0][v314][v315] = v339;	// L2293
  }
  return ;	// L2295
}

void main_graph_node1_s0_gemm_burst(
  int64_t v340[1][128][512],
  ap_int<512> v341[8192],
  int64_t v342[1][128][32]
) {	// L2297
  int64_t v343[1];	// L2299
  #pragma HLS bind_storage variable=v343 type=ram_2p impl=lutram

  int8_t v344[8][32][128];	// L2303
  #pragma HLS array_partition variable=v344 complete dim=1
  #pragma HLS array_partition variable=v344 complete dim=3
  #pragma HLS bind_storage variable=v344 type=ram_2p impl=lutram

  int32_t v345[8];	// L2304
  #pragma HLS array_partition variable=v345 complete dim=1
  #pragma HLS bind_storage variable=v345 type=ram_2p impl=lutram

  int8_t v346[8][256];	// L2306
  #pragma HLS array_partition variable=v346 complete dim=1
  #pragma HLS array_partition variable=v346 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v346 type=ram_2p impl=lutram

  for (int v347 = 0; v347 < 16; v347 += 1) {	// L2307
    for (int v348 = 0; v348 < 8; v348 += 1) {	// L2308
      int v349 = ((v347 * 8) + v348);	// L2309
      int v350 = (v349 % 128);	// L2310
      int v351 = 0;	// L2311
      for (int v352 = 0; v352 < 512; v352 += 1) {	// L2312
        #pragma HLS pipeline II=1
        int64_t v353 = v340[(int)0][v350][v352];	// L2313
        for (int v354 = 0; v354 < 8; v354 += 1) {	// L2314
          int v355 = ((v352 * 8) + v354);	// L2315
          int v356 = (v355 / 128);	// L2316
          int v357 = (v355 % 128);	// L2317
          int v358 = (v354 * 8);	// L2318
          int32_t v359 = v358;	// L2319
          int64_t v360 = (uint64_t)((uint32_t)v359);	// L2320
          int64_t v361 = ((uint64_t)v353 >> v360);	// L2321
          int8_t v362 = v361;	// L2322
          v344[v348][v356][v357] = v362;	// L2323
        }
      }
    }
    for (int v363 = 0; v363 < 8192; v363 += 1) {	// L2327
      #pragma HLS pipeline II=1
      int v364 = (v363 / 32);	// L2328
      int v365 = (v363 % 32);	// L2329
      ap_int<512> v366 = v341[v363];	// L2330
      if (v365 == 0) {	// L2331
        for (int v367 = 0; v367 < 8; v367 += 1) {	// L2332
          v345[v367] = (int32_t)0;	// L2333
        }
      }
      for (int v368 = 0; v368 < 128; v368 += 1) {	// L2336
        int v369 = (v368 * 4);	// L2337
        int32_t v370 = v369;	// L2338
        ap_int<512> v371 = (ap_uint<512>)((uint32_t)v370);	// L2339
        ap_int<512> v372 = ((ap_uint<512>)v366 >> v371);	// L2340
        ap_int<4> v373 = v372;	// L2341
        int16_t v374 = v373;	// L2342
        for (int v375 = 0; v375 < 8; v375 += 1) {	// L2343
          int8_t v376 = v344[v375][v365][v368];	// L2344
          int16_t v377 = v376;	// L2345
          int16_t v378 = v377 * v374;	// L2346
          #pragma HLS bind_op variable=v378 op=mul impl=fabric
          int32_t v379 = v378;	// L2347
          int32_t v380 = v345[v375];	// L2348
          int32_t v381 = v380 + v379;	// L2349
          v345[v375] = v381;	// L2350
        }
      }
      if ((v365 - 31) == 0) {	// L2353
        for (int v382 = 0; v382 < 8; v382 += 1) {	// L2354
          int32_t v383 = v345[v382];	// L2355
          int32_t v384 = v383 + (int32_t)128;	// L2358
          int32_t v385 = v384 >> (int32_t)8;	// L2359
          int32_t v386 = min(v385, (int32_t)127);	// L2362
          int32_t v387 = max(v386, (int32_t)-128);	// L2363
          int8_t v388 = v387;	// L2364
          v346[v382][v364] = v388;	// L2365
        }
      }
    }
    for (int v389 = 0; v389 < 8; v389 += 1) {	// L2369
      int v390 = ((v347 * 8) + v389);	// L2370
      int v391 = (v390 % 128);	// L2371
      int v392 = 0;	// L2372
      for (int v393 = 0; v393 < 32; v393 += 1) {	// L2373
        #pragma HLS pipeline II=1
        v343[(int)0] = (int64_t)0;	// L2374
        for (int v394 = 0; v394 < 8; v394 += 1) {	// L2375
          int v395 = ((v393 * 8) + v394);	// L2376
          int8_t v396 = v346[v389][v395];	// L2377
          int64_t v397 = (uint64_t)((uint8_t)v396);	// L2378
          int v398 = (v394 * 8);	// L2379
          int32_t v399 = v398;	// L2380
          int64_t v400 = (uint64_t)((uint32_t)v399);	// L2381
          int64_t v401 = v397 << v400;	// L2382
          int64_t v402 = v343[(int)0];	// L2383
          int64_t v403 = v402 | v401;	// L2384
          v343[(int)0] = v403;	// L2385
        }
        int64_t v404 = v343[(int)0];	// L2387
        v342[(int)0][v391][v393] = v404;	// L2388
      }
    }
  }
  return ;	// L2392
}

void main_graph_node1_s0(
  int64_t v405[1][128][512],
  ap_int<512> v406[8192],
  int64_t v407[1][128][32]
) {	// L2394
  main_graph_node1_s0_gemm_burst(v405, v406, v407);	// L2396
  return ;	// L2397
}

void main_graph_node1_s1_gemm_burst(
  int64_t v408[1][128][512],
  ap_int<512> v409[8192],
  int64_t v410[1][128][32]
) {	// L2399
  int64_t v411[1];	// L2401
  #pragma HLS bind_storage variable=v411 type=ram_2p impl=lutram

  int8_t v412[8][32][128];	// L2405
  #pragma HLS array_partition variable=v412 complete dim=1
  #pragma HLS array_partition variable=v412 complete dim=3
  #pragma HLS bind_storage variable=v412 type=ram_2p impl=lutram

  int32_t v413[8];	// L2406
  #pragma HLS array_partition variable=v413 complete dim=1
  #pragma HLS bind_storage variable=v413 type=ram_2p impl=lutram

  int8_t v414[8][256];	// L2408
  #pragma HLS array_partition variable=v414 complete dim=1
  #pragma HLS array_partition variable=v414 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v414 type=ram_2p impl=lutram

  for (int v415 = 0; v415 < 16; v415 += 1) {	// L2409
    for (int v416 = 0; v416 < 8; v416 += 1) {	// L2410
      int v417 = ((v415 * 8) + v416);	// L2411
      int v418 = (v417 % 128);	// L2412
      int v419 = 0;	// L2413
      for (int v420 = 0; v420 < 512; v420 += 1) {	// L2414
        #pragma HLS pipeline II=1
        int64_t v421 = v408[(int)0][v418][v420];	// L2415
        for (int v422 = 0; v422 < 8; v422 += 1) {	// L2416
          int v423 = ((v420 * 8) + v422);	// L2417
          int v424 = (v423 / 128);	// L2418
          int v425 = (v423 % 128);	// L2419
          int v426 = (v422 * 8);	// L2420
          int32_t v427 = v426;	// L2421
          int64_t v428 = (uint64_t)((uint32_t)v427);	// L2422
          int64_t v429 = ((uint64_t)v421 >> v428);	// L2423
          int8_t v430 = v429;	// L2424
          v412[v416][v424][v425] = v430;	// L2425
        }
      }
    }
    for (int v431 = 0; v431 < 8192; v431 += 1) {	// L2429
      #pragma HLS pipeline II=1
      int v432 = (v431 / 32);	// L2430
      int v433 = (v431 % 32);	// L2431
      ap_int<512> v434 = v409[v431];	// L2432
      if (v433 == 0) {	// L2433
        for (int v435 = 0; v435 < 8; v435 += 1) {	// L2434
          v413[v435] = (int32_t)0;	// L2435
        }
      }
      for (int v436 = 0; v436 < 128; v436 += 1) {	// L2438
        int v437 = (v436 * 4);	// L2439
        int32_t v438 = v437;	// L2440
        ap_int<512> v439 = (ap_uint<512>)((uint32_t)v438);	// L2441
        ap_int<512> v440 = ((ap_uint<512>)v434 >> v439);	// L2442
        ap_int<4> v441 = v440;	// L2443
        int16_t v442 = v441;	// L2444
        for (int v443 = 0; v443 < 8; v443 += 1) {	// L2445
          int8_t v444 = v412[v443][v433][v436];	// L2446
          int16_t v445 = v444;	// L2447
          int16_t v446 = v445 * v442;	// L2448
          #pragma HLS bind_op variable=v446 op=mul impl=fabric
          int32_t v447 = v446;	// L2449
          int32_t v448 = v413[v443];	// L2450
          int32_t v449 = v448 + v447;	// L2451
          v413[v443] = v449;	// L2452
        }
      }
      if ((v433 - 31) == 0) {	// L2455
        for (int v450 = 0; v450 < 8; v450 += 1) {	// L2456
          int32_t v451 = v413[v450];	// L2457
          int32_t v452 = v451 + (int32_t)128;	// L2460
          int32_t v453 = v452 >> (int32_t)8;	// L2461
          int32_t v454 = min(v453, (int32_t)127);	// L2464
          int32_t v455 = max(v454, (int32_t)-128);	// L2465
          int8_t v456 = v455;	// L2466
          v414[v450][v432] = v456;	// L2467
        }
      }
    }
    for (int v457 = 0; v457 < 8; v457 += 1) {	// L2471
      int v458 = ((v415 * 8) + v457);	// L2472
      int v459 = (v458 % 128);	// L2473
      int v460 = 0;	// L2474
      for (int v461 = 0; v461 < 32; v461 += 1) {	// L2475
        #pragma HLS pipeline II=1
        v411[(int)0] = (int64_t)0;	// L2476
        for (int v462 = 0; v462 < 8; v462 += 1) {	// L2477
          int v463 = ((v461 * 8) + v462);	// L2478
          int8_t v464 = v414[v457][v463];	// L2479
          int64_t v465 = (uint64_t)((uint8_t)v464);	// L2480
          int v466 = (v462 * 8);	// L2481
          int32_t v467 = v466;	// L2482
          int64_t v468 = (uint64_t)((uint32_t)v467);	// L2483
          int64_t v469 = v465 << v468;	// L2484
          int64_t v470 = v411[(int)0];	// L2485
          int64_t v471 = v470 | v469;	// L2486
          v411[(int)0] = v471;	// L2487
        }
        int64_t v472 = v411[(int)0];	// L2489
        v410[(int)0][v459][v461] = v472;	// L2490
      }
    }
  }
  return ;	// L2494
}

void main_graph_node1_s1(
  int64_t v473[1][128][512],
  ap_int<512> v474[8192],
  int64_t v475[1][128][32]
) {	// L2496
  main_graph_node1_s1_gemm_burst(v473, v474, v475);	// L2498
  return ;	// L2499
}

void main_graph_node1_s2_gemm_burst(
  int64_t v476[1][128][512],
  ap_int<512> v477[8192],
  int64_t v478[1][128][32]
) {	// L2501
  int64_t v479[1];	// L2503
  #pragma HLS bind_storage variable=v479 type=ram_2p impl=lutram

  int8_t v480[8][32][128];	// L2507
  #pragma HLS array_partition variable=v480 complete dim=1
  #pragma HLS array_partition variable=v480 complete dim=3
  #pragma HLS bind_storage variable=v480 type=ram_2p impl=lutram

  int32_t v481[8];	// L2508
  #pragma HLS array_partition variable=v481 complete dim=1
  #pragma HLS bind_storage variable=v481 type=ram_2p impl=lutram

  int8_t v482[8][256];	// L2510
  #pragma HLS array_partition variable=v482 complete dim=1
  #pragma HLS array_partition variable=v482 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v482 type=ram_2p impl=lutram

  for (int v483 = 0; v483 < 16; v483 += 1) {	// L2511
    for (int v484 = 0; v484 < 8; v484 += 1) {	// L2512
      int v485 = ((v483 * 8) + v484);	// L2513
      int v486 = (v485 % 128);	// L2514
      int v487 = 0;	// L2515
      for (int v488 = 0; v488 < 512; v488 += 1) {	// L2516
        #pragma HLS pipeline II=1
        int64_t v489 = v476[(int)0][v486][v488];	// L2517
        for (int v490 = 0; v490 < 8; v490 += 1) {	// L2518
          int v491 = ((v488 * 8) + v490);	// L2519
          int v492 = (v491 / 128);	// L2520
          int v493 = (v491 % 128);	// L2521
          int v494 = (v490 * 8);	// L2522
          int32_t v495 = v494;	// L2523
          int64_t v496 = (uint64_t)((uint32_t)v495);	// L2524
          int64_t v497 = ((uint64_t)v489 >> v496);	// L2525
          int8_t v498 = v497;	// L2526
          v480[v484][v492][v493] = v498;	// L2527
        }
      }
    }
    for (int v499 = 0; v499 < 8192; v499 += 1) {	// L2531
      #pragma HLS pipeline II=1
      int v500 = (v499 / 32);	// L2532
      int v501 = (v499 % 32);	// L2533
      ap_int<512> v502 = v477[v499];	// L2534
      if (v501 == 0) {	// L2535
        for (int v503 = 0; v503 < 8; v503 += 1) {	// L2536
          v481[v503] = (int32_t)0;	// L2537
        }
      }
      for (int v504 = 0; v504 < 128; v504 += 1) {	// L2540
        int v505 = (v504 * 4);	// L2541
        int32_t v506 = v505;	// L2542
        ap_int<512> v507 = (ap_uint<512>)((uint32_t)v506);	// L2543
        ap_int<512> v508 = ((ap_uint<512>)v502 >> v507);	// L2544
        ap_int<4> v509 = v508;	// L2545
        int16_t v510 = v509;	// L2546
        for (int v511 = 0; v511 < 8; v511 += 1) {	// L2547
          int8_t v512 = v480[v511][v501][v504];	// L2548
          int16_t v513 = v512;	// L2549
          int16_t v514 = v513 * v510;	// L2550
          #pragma HLS bind_op variable=v514 op=mul impl=fabric
          int32_t v515 = v514;	// L2551
          int32_t v516 = v481[v511];	// L2552
          int32_t v517 = v516 + v515;	// L2553
          v481[v511] = v517;	// L2554
        }
      }
      if ((v501 - 31) == 0) {	// L2557
        for (int v518 = 0; v518 < 8; v518 += 1) {	// L2558
          int32_t v519 = v481[v518];	// L2559
          int32_t v520 = v519 + (int32_t)128;	// L2562
          int32_t v521 = v520 >> (int32_t)8;	// L2563
          int32_t v522 = min(v521, (int32_t)127);	// L2566
          int32_t v523 = max(v522, (int32_t)-128);	// L2567
          int8_t v524 = v523;	// L2568
          v482[v518][v500] = v524;	// L2569
        }
      }
    }
    for (int v525 = 0; v525 < 8; v525 += 1) {	// L2573
      int v526 = ((v483 * 8) + v525);	// L2574
      int v527 = (v526 % 128);	// L2575
      int v528 = 0;	// L2576
      for (int v529 = 0; v529 < 32; v529 += 1) {	// L2577
        #pragma HLS pipeline II=1
        v479[(int)0] = (int64_t)0;	// L2578
        for (int v530 = 0; v530 < 8; v530 += 1) {	// L2579
          int v531 = ((v529 * 8) + v530);	// L2580
          int8_t v532 = v482[v525][v531];	// L2581
          int64_t v533 = (uint64_t)((uint8_t)v532);	// L2582
          int v534 = (v530 * 8);	// L2583
          int32_t v535 = v534;	// L2584
          int64_t v536 = (uint64_t)((uint32_t)v535);	// L2585
          int64_t v537 = v533 << v536;	// L2586
          int64_t v538 = v479[(int)0];	// L2587
          int64_t v539 = v538 | v537;	// L2588
          v479[(int)0] = v539;	// L2589
        }
        int64_t v540 = v479[(int)0];	// L2591
        v478[(int)0][v527][v529] = v540;	// L2592
      }
    }
  }
  return ;	// L2596
}

void main_graph_node1_s2(
  int64_t v541[1][128][512],
  ap_int<512> v542[8192],
  int64_t v543[1][128][32]
) {	// L2598
  main_graph_node1_s2_gemm_burst(v541, v542, v543);	// L2600
  return ;	// L2601
}

void main_graph_node1_s3_gemm_burst(
  int64_t v544[1][128][512],
  ap_int<512> v545[8192],
  int64_t v546[1][128][32]
) {	// L2603
  int64_t v547[1];	// L2605
  #pragma HLS bind_storage variable=v547 type=ram_2p impl=lutram

  int8_t v548[8][32][128];	// L2609
  #pragma HLS array_partition variable=v548 complete dim=1
  #pragma HLS array_partition variable=v548 complete dim=3
  #pragma HLS bind_storage variable=v548 type=ram_2p impl=lutram

  int32_t v549[8];	// L2610
  #pragma HLS array_partition variable=v549 complete dim=1
  #pragma HLS bind_storage variable=v549 type=ram_2p impl=lutram

  int8_t v550[8][256];	// L2612
  #pragma HLS array_partition variable=v550 complete dim=1
  #pragma HLS array_partition variable=v550 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v550 type=ram_2p impl=lutram

  for (int v551 = 0; v551 < 16; v551 += 1) {	// L2613
    for (int v552 = 0; v552 < 8; v552 += 1) {	// L2614
      int v553 = ((v551 * 8) + v552);	// L2615
      int v554 = (v553 % 128);	// L2616
      int v555 = 0;	// L2617
      for (int v556 = 0; v556 < 512; v556 += 1) {	// L2618
        #pragma HLS pipeline II=1
        int64_t v557 = v544[(int)0][v554][v556];	// L2619
        for (int v558 = 0; v558 < 8; v558 += 1) {	// L2620
          int v559 = ((v556 * 8) + v558);	// L2621
          int v560 = (v559 / 128);	// L2622
          int v561 = (v559 % 128);	// L2623
          int v562 = (v558 * 8);	// L2624
          int32_t v563 = v562;	// L2625
          int64_t v564 = (uint64_t)((uint32_t)v563);	// L2626
          int64_t v565 = ((uint64_t)v557 >> v564);	// L2627
          int8_t v566 = v565;	// L2628
          v548[v552][v560][v561] = v566;	// L2629
        }
      }
    }
    for (int v567 = 0; v567 < 8192; v567 += 1) {	// L2633
      #pragma HLS pipeline II=1
      int v568 = (v567 / 32);	// L2634
      int v569 = (v567 % 32);	// L2635
      ap_int<512> v570 = v545[v567];	// L2636
      if (v569 == 0) {	// L2637
        for (int v571 = 0; v571 < 8; v571 += 1) {	// L2638
          v549[v571] = (int32_t)0;	// L2639
        }
      }
      for (int v572 = 0; v572 < 128; v572 += 1) {	// L2642
        int v573 = (v572 * 4);	// L2643
        int32_t v574 = v573;	// L2644
        ap_int<512> v575 = (ap_uint<512>)((uint32_t)v574);	// L2645
        ap_int<512> v576 = ((ap_uint<512>)v570 >> v575);	// L2646
        ap_int<4> v577 = v576;	// L2647
        int16_t v578 = v577;	// L2648
        for (int v579 = 0; v579 < 8; v579 += 1) {	// L2649
          int8_t v580 = v548[v579][v569][v572];	// L2650
          int16_t v581 = v580;	// L2651
          int16_t v582 = v581 * v578;	// L2652
          #pragma HLS bind_op variable=v582 op=mul impl=fabric
          int32_t v583 = v582;	// L2653
          int32_t v584 = v549[v579];	// L2654
          int32_t v585 = v584 + v583;	// L2655
          v549[v579] = v585;	// L2656
        }
      }
      if ((v569 - 31) == 0) {	// L2659
        for (int v586 = 0; v586 < 8; v586 += 1) {	// L2660
          int32_t v587 = v549[v586];	// L2661
          int32_t v588 = v587 + (int32_t)128;	// L2664
          int32_t v589 = v588 >> (int32_t)8;	// L2665
          int32_t v590 = min(v589, (int32_t)127);	// L2668
          int32_t v591 = max(v590, (int32_t)-128);	// L2669
          int8_t v592 = v591;	// L2670
          v550[v586][v568] = v592;	// L2671
        }
      }
    }
    for (int v593 = 0; v593 < 8; v593 += 1) {	// L2675
      int v594 = ((v551 * 8) + v593);	// L2676
      int v595 = (v594 % 128);	// L2677
      int v596 = 0;	// L2678
      for (int v597 = 0; v597 < 32; v597 += 1) {	// L2679
        #pragma HLS pipeline II=1
        v547[(int)0] = (int64_t)0;	// L2680
        for (int v598 = 0; v598 < 8; v598 += 1) {	// L2681
          int v599 = ((v597 * 8) + v598);	// L2682
          int8_t v600 = v550[v593][v599];	// L2683
          int64_t v601 = (uint64_t)((uint8_t)v600);	// L2684
          int v602 = (v598 * 8);	// L2685
          int32_t v603 = v602;	// L2686
          int64_t v604 = (uint64_t)((uint32_t)v603);	// L2687
          int64_t v605 = v601 << v604;	// L2688
          int64_t v606 = v547[(int)0];	// L2689
          int64_t v607 = v606 | v605;	// L2690
          v547[(int)0] = v607;	// L2691
        }
        int64_t v608 = v547[(int)0];	// L2693
        v546[(int)0][v595][v597] = v608;	// L2694
      }
    }
  }
  return ;	// L2698
}

void main_graph_node1_s3(
  int64_t v609[1][128][512],
  ap_int<512> v610[8192],
  int64_t v611[1][128][32]
) {	// L2700
  main_graph_node1_s3_gemm_burst(v609, v610, v611);	// L2702
  return ;	// L2703
}

void main_graph_node1_merge(
  int64_t v612[1][128][32],
  int64_t v613[1][128][32],
  int64_t v614[1][128][32],
  int64_t v615[1][128][32],
  int64_t v616[1][128][128]
) {	// L2705
  int64_t v617[1];	// L2711
  #pragma HLS bind_storage variable=v617 type=ram_2p impl=lutram

  for (int v618 = 0; v618 < 128; v618 += 1) {	// L2714
    for (int v619 = 0; v619 < 32; v619 += 1) {	// L2715
      #pragma HLS pipeline II=1
      int v620 = v619;	// L2716
      v617[(int)0] = (int64_t)0;	// L2717
      int64_t v621 = v612[(int)0][v618][v619];	// L2718
      for (int v622 = 0; v622 < 8; v622 += 1) {	// L2719
        int v623 = ((v619 * 8) + v622);	// L2720
        int v624 = ((v620 * 8) + v622);	// L2721
        int v625 = (v622 * 8);	// L2722
        int32_t v626 = v625;	// L2723
        int64_t v627 = (uint64_t)((uint32_t)v626);	// L2724
        int64_t v628 = ((uint64_t)v621 >> v627);	// L2725
        int8_t v629 = v628;	// L2726
        int64_t v630 = (uint64_t)((uint8_t)v629);	// L2727
        int v631 = (v622 * 8);	// L2728
        int32_t v632 = v631;	// L2729
        int64_t v633 = (uint64_t)((uint32_t)v632);	// L2730
        int64_t v634 = v630 << v633;	// L2731
        int64_t v635 = v617[(int)0];	// L2732
        int64_t v636 = v635 | v634;	// L2733
        v617[(int)0] = v636;	// L2734
      }
      int64_t v637 = v617[(int)0];	// L2736
      v616[(int)0][v618][v620] = v637;	// L2737
    }
    for (int v638 = 0; v638 < 32; v638 += 1) {	// L2739
      #pragma HLS pipeline II=1
      int v639 = (v638 + 32);	// L2740
      v617[(int)0] = (int64_t)0;	// L2741
      int64_t v640 = v613[(int)0][v618][v638];	// L2742
      for (int v641 = 0; v641 < 8; v641 += 1) {	// L2743
        int v642 = ((v638 * 8) + v641);	// L2744
        int v643 = ((v639 * 8) + v641);	// L2745
        int v644 = (v641 * 8);	// L2746
        int32_t v645 = v644;	// L2747
        int64_t v646 = (uint64_t)((uint32_t)v645);	// L2748
        int64_t v647 = ((uint64_t)v640 >> v646);	// L2749
        int8_t v648 = v647;	// L2750
        int64_t v649 = (uint64_t)((uint8_t)v648);	// L2751
        int v650 = (v641 * 8);	// L2752
        int32_t v651 = v650;	// L2753
        int64_t v652 = (uint64_t)((uint32_t)v651);	// L2754
        int64_t v653 = v649 << v652;	// L2755
        int64_t v654 = v617[(int)0];	// L2756
        int64_t v655 = v654 | v653;	// L2757
        v617[(int)0] = v655;	// L2758
      }
      int64_t v656 = v617[(int)0];	// L2760
      v616[(int)0][v618][v639] = v656;	// L2761
    }
    for (int v657 = 0; v657 < 32; v657 += 1) {	// L2763
      #pragma HLS pipeline II=1
      int v658 = (v657 + 64);	// L2764
      v617[(int)0] = (int64_t)0;	// L2765
      int64_t v659 = v614[(int)0][v618][v657];	// L2766
      for (int v660 = 0; v660 < 8; v660 += 1) {	// L2767
        int v661 = ((v657 * 8) + v660);	// L2768
        int v662 = ((v658 * 8) + v660);	// L2769
        int v663 = (v660 * 8);	// L2770
        int32_t v664 = v663;	// L2771
        int64_t v665 = (uint64_t)((uint32_t)v664);	// L2772
        int64_t v666 = ((uint64_t)v659 >> v665);	// L2773
        int8_t v667 = v666;	// L2774
        int64_t v668 = (uint64_t)((uint8_t)v667);	// L2775
        int v669 = (v660 * 8);	// L2776
        int32_t v670 = v669;	// L2777
        int64_t v671 = (uint64_t)((uint32_t)v670);	// L2778
        int64_t v672 = v668 << v671;	// L2779
        int64_t v673 = v617[(int)0];	// L2780
        int64_t v674 = v673 | v672;	// L2781
        v617[(int)0] = v674;	// L2782
      }
      int64_t v675 = v617[(int)0];	// L2784
      v616[(int)0][v618][v658] = v675;	// L2785
    }
    for (int v676 = 0; v676 < 32; v676 += 1) {	// L2787
      #pragma HLS pipeline II=1
      int v677 = (v676 + 96);	// L2788
      v617[(int)0] = (int64_t)0;	// L2789
      int64_t v678 = v615[(int)0][v618][v676];	// L2790
      for (int v679 = 0; v679 < 8; v679 += 1) {	// L2791
        int v680 = ((v676 * 8) + v679);	// L2792
        int v681 = ((v677 * 8) + v679);	// L2793
        int v682 = (v679 * 8);	// L2794
        int32_t v683 = v682;	// L2795
        int64_t v684 = (uint64_t)((uint32_t)v683);	// L2796
        int64_t v685 = ((uint64_t)v678 >> v684);	// L2797
        int8_t v686 = v685;	// L2798
        int64_t v687 = (uint64_t)((uint8_t)v686);	// L2799
        int v688 = (v679 * 8);	// L2800
        int32_t v689 = v688;	// L2801
        int64_t v690 = (uint64_t)((uint32_t)v689);	// L2802
        int64_t v691 = v687 << v690;	// L2803
        int64_t v692 = v617[(int)0];	// L2804
        int64_t v693 = v692 | v691;	// L2805
        v617[(int)0] = v693;	// L2806
      }
      int64_t v694 = v617[(int)0];	// L2808
      v616[(int)0][v618][v677] = v694;	// L2809
    }
  }
  return ;	// L2812
}

void main_graph_node0(
  int64_t v695[1][128][128],
  int64_t v696[1][128][128],
  int8_t v697[1024],
  int64_t v698[1][128][128]
) {	// L37
  int64_t v699[1];	// L40
  #pragma HLS bind_storage variable=v699 type=ram_2p impl=lutram

  int8_t v700[1024];	// L43
  #pragma HLS array_partition variable=v700 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v700 type=ram_2p impl=lutram

  for (int v701 = 0; v701 < 16; v701 += 1) {	// L45
    for (int v702 = 0; v702 < 8; v702 += 1) {	// L46
      for (int v703 = 0; v703 < 128; v703 += 1) {	// L47
        #pragma HLS pipeline II=1
        int v704 = (v702 + (v701 * 8));	// L48
        int v705 = v703;	// L49
        int64_t v706 = v695[(int)0][v704][v705];	// L50
        int v707 = (v702 + (v701 * 8));	// L51
        int v708 = v703;	// L52
        v699[(int)0] = (int64_t)0;	// L53
        int v709 = (v702 + (v701 * 8));	// L54
        int v710 = v703;	// L55
        int64_t v711 = v696[(int)0][v709][v710];	// L56
        for (int v712 = 0; v712 < 8; v712 += 1) {	// L57
          int v713 = (v712 * 8);	// L58
          int32_t v714 = v713;	// L59
          int64_t v715 = (uint64_t)((uint32_t)v714);	// L60
          int64_t v716 = ((uint64_t)v706 >> v715);	// L61
          int8_t v717 = v716;	// L62
          int32_t v718 = v717;	// L63
          int v719 = (v712 * 8);	// L64
          int32_t v720 = v719;	// L65
          int64_t v721 = (uint64_t)((uint32_t)v720);	// L66
          int64_t v722 = ((uint64_t)v711 >> v721);	// L67
          int8_t v723 = v722;	// L68
          int32_t v724 = v723;	// L69
          if ((v702 + (v701 * 8)) == 0) {	// L70
            int8_t v725 = v697[(v712 + (v703 * 8))];	// L71
            v700[(v712 + (v703 * 8))] = v725;	// L72
          }
          int8_t v726 = v700[(v712 + (v703 * 8))];	// L74
          int32_t v727 = v726;	// L75
          int32_t v728 = v724 + v727;	// L76
          int32_t v729 = v718 + v728;	// L77
          int32_t v730 = min(v729, (int32_t)127);	// L80
          int32_t v731 = max(v730, (int32_t)-128);	// L81
          int8_t v732 = v731;	// L82
          int64_t v733 = (uint64_t)((uint8_t)v732);	// L83
          int v734 = (v712 * 8);	// L84
          int32_t v735 = v734;	// L85
          int64_t v736 = (uint64_t)((uint32_t)v735);	// L86
          int64_t v737 = v733 << v736;	// L87
          int64_t v738 = v699[(int)0];	// L88
          int64_t v739 = v738 | v737;	// L89
          v699[(int)0] = v739;	// L90
        }
        int64_t v740 = v699[(int)0];	// L92
        v698[(int)0][v707][v708] = v740;	// L93
      }
    }
  }
  return ;	// L97
}

void main_graph_part2_axi_pack_out0(
  int64_t v741[1][128][128],
  ap_int<512> v742[2048]
) {	// L3665
  int64_t v743[1];	// L3667
  #pragma HLS bind_storage variable=v743 type=ram_2p impl=lutram

  ap_int<512> v744[1];	// L3669
  #pragma HLS bind_storage variable=v744 type=ram_2p impl=lutram

  for (int v745 = 0; v745 < 2048; v745 += 1) {	// L3672
    v744[(int)0] = ap_int<512>("0x0", 16);	// L3673
    for (int v746 = 0; v746 < 8; v746 += 1) {	// L3674
      #pragma HLS pipeline II=1
      v743[(int)0] = (int64_t)0;	// L3675
      int v747 = ((v745 * 8) + v746);	// L3676
      int v748 = (v747 / 128);	// L3677
      int v749 = (v747 % 128);	// L3678
      int64_t v750 = v741[(int)0][v748][v749];	// L3679
      for (int v751 = 0; v751 < 8; v751 += 1) {	// L3680
        int v752 = ((v749 * 8) + v751);	// L3681
        int v753 = (v751 * 8);	// L3682
        int32_t v754 = v753;	// L3683
        int64_t v755 = (uint64_t)((uint32_t)v754);	// L3684
        int64_t v756 = ((uint64_t)v750 >> v755);	// L3685
        int8_t v757 = v756;	// L3686
        int64_t v758 = (uint64_t)((uint8_t)v757);	// L3687
        int v759 = (v751 * 8);	// L3688
        int32_t v760 = v759;	// L3689
        int64_t v761 = (uint64_t)((uint32_t)v760);	// L3690
        int64_t v762 = v758 << v761;	// L3691
        int64_t v763 = v743[(int)0];	// L3692
        int64_t v764 = v763 | v762;	// L3693
        v743[(int)0] = v764;	// L3694
      }
      int64_t v765 = v743[(int)0];	// L3696
      ap_int<512> v766 = (ap_uint<512>)((uint64_t)v765);	// L3697
      int v767 = (v746 * 64);	// L3698
      int32_t v768 = v767;	// L3699
      ap_int<512> v769 = (ap_uint<512>)((uint32_t)v768);	// L3700
      ap_int<512> v770 = v766 << v769;	// L3701
      ap_int<512> v771 = v744[(int)0];	// L3702
      ap_int<512> v772 = v771 | v770;	// L3703
      v744[(int)0] = v772;	// L3704
    }
    ap_int<512> v773 = v744[(int)0];	// L3706
    v742[v745] = v773;	// L3707
  }
  return ;	// L3709
}

/// This is top function.
extern "C" {
void main_graph_part2(
  ap_int<512> *arg14_s0,
  ap_int<512> *arg14_s1,
  ap_int<512> *arg14_s2,
  ap_int<512> *arg14_s3,
  ap_int<512> *arg13,
  ap_int<512> *out0,
  hls::stream<ap_axiu<512, 0, 0, 0>> &in_p1
) {	// L3711
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return
  #pragma HLS interface m_axi offset=slave port=arg14_s0 bundle=gmem0 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg14_s1 bundle=gmem1 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg14_s2 bundle=gmem2 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg14_s3 bundle=gmem3 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg13 bundle=gmem4 depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=out0 bundle=gmem5 depth=2048 max_write_burst_length=64 num_write_outstanding=8
  #pragma HLS interface axis register both port=in_p1
  #pragma HLS dataflow

  int8_t v781[1024];	// L3712
  #pragma HLS array_partition variable=v781 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v781 type=ram_2p impl=lutram

  main_graph_part2_axi_unpack_arg13(arg13, v781);	// L3713
  int64_t v782[1][128][128];	// L3714
  #pragma HLS stream variable=v782 depth=16384 type=fifo
  #pragma HLS bind_storage variable=v782 type=fifo impl=bram

  int64_t v783[1][128][128];	// L3715
  #pragma HLS stream variable=v783 depth=1024 type=fifo

  int64_t v784[1][128][128];	// L3716
  #pragma HLS stream variable=v784 depth=1024 type=fifo

  int64_t v785[1][128][128];	// L3717
  #pragma HLS stream variable=v785 depth=1024 type=fifo

  int64_t v786[1][128][128];	// L3718
  #pragma HLS stream variable=v786 depth=1024 type=fifo

  main_graph_part2_axis_rx(in_p1, v782, v783, v784, v785, v786);	// L3719
  int64_t v787[1][128][128];	// L3720
  #pragma HLS stream variable=v787 depth=256 type=fifo

  int64_t v788[1][128][512];	// L3721
  #pragma HLS stream variable=v788 depth=256 type=fifo

  int64_t v789[1][128][128];	// L3722
  #pragma HLS stream variable=v789 depth=256 type=fifo

  int64_t v790[1][128][512];	// L3723
  #pragma HLS stream variable=v790 depth=256 type=fifo

  int64_t v791[1][128][512];	// L3724
  #pragma HLS stream variable=v791 depth=256 type=fifo

  int64_t v792[1][128][512];	// L3725
  #pragma HLS stream variable=v792 depth=256 type=fifo

  int64_t v793[1][128][512];	// L3726
  #pragma HLS stream variable=v793 depth=256 type=fifo

  int64_t v794[1][128][512];	// L3727
  #pragma HLS stream variable=v794 depth=256 type=fifo

  int64_t v795[1][128][512];	// L3728
  #pragma HLS stream variable=v795 depth=256 type=fifo

  int64_t v796[1][128][32];	// L3729
  #pragma HLS stream variable=v796 depth=256 type=fifo

  int64_t v797[1][128][32];	// L3730
  #pragma HLS stream variable=v797 depth=256 type=fifo

  int64_t v798[1][128][32];	// L3731
  #pragma HLS stream variable=v798 depth=256 type=fifo

  int64_t v799[1][128][32];	// L3732
  #pragma HLS stream variable=v799 depth=256 type=fifo

  main_graph_node2_merge(v783, v784, v785, v786, v788);	// L3733
  main_graph_node1_bcast_a0_dc0(v788, v790, v791);	// L3734
  main_graph_node1_bcast_a0_dc1(v791, v792, v793);	// L3735
  main_graph_node1_bcast_a0_dc2(v793, v794, v795);	// L3736
  main_graph_node1_s0(v790, arg14_s0, v796);	// L3737
  main_graph_node1_s1(v792, arg14_s1, v797);	// L3738
  main_graph_node1_s2(v794, arg14_s2, v798);	// L3739
  main_graph_node1_s3(v795, arg14_s3, v799);	// L3740
  main_graph_node1_merge(v796, v797, v798, v799, v789);	// L3741
  main_graph_node0(v782, v789, v781, v787);	// L3742
  main_graph_part2_axi_pack_out0(v787, out0);	// L3744
  return ;	// L3745
}
} // extern "C"

