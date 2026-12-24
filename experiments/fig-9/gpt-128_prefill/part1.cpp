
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

void main_graph_part1_axi_unpack_arg11(
  ap_int<512> v0[64],
  int8_t v1[4096]
) {	// L3391
  for (int v2 = 0; v2 < 64; v2 += 1) {	// L3392
    ap_int<512> v3 = v0[v2];	// L3393
    for (int v4 = 0; v4 < 8; v4 += 1) {	// L3394
      #pragma HLS pipeline II=1
      int v5 = (v4 * 64);	// L3395
      int32_t v6 = v5;	// L3396
      ap_int<512> v7 = (ap_uint<512>)((uint32_t)v6);	// L3397
      ap_int<512> v8 = ((ap_uint<512>)v3 >> v7);	// L3398
      int64_t v9 = v8;	// L3399
      for (int v10 = 0; v10 < 8; v10 += 1) {	// L3400
        int v11 = ((v4 * 8) + v10);	// L3401
        int v12 = ((v2 * 64) + v11);	// L3402
        int v13 = (v10 * 8);	// L3403
        int32_t v14 = v13;	// L3404
        int64_t v15 = (uint64_t)((uint32_t)v14);	// L3405
        int64_t v16 = ((uint64_t)v9 >> v15);	// L3406
        int8_t v17 = v16;	// L3407
        int v18 = (v12 % 4096);	// L3408
        v1[v18] = v17;	// L3409
      }
    }
  }
  return ;	// L3413
}

void main_graph_part1_axis_rx(
  hls::stream<ap_axiu<512, 0, 0, 0>> &v19,
  int64_t v20[1][128][128]
) {	// L3124
  int64_t v21[1];	// L3126
  #pragma HLS bind_storage variable=v21 type=ram_2p impl=lutram

  for (int v22 = 0; v22 < 16; v22 += 1) {	// L3129
    for (int v23 = 0; v23 < 8; v23 += 1) {	// L3130
      int v24 = ((v22 * 8) + v23);	// L3131
      for (int v25 = 0; v25 < 16; v25 += 1) {	// L3132
        ap_int<512> v26 = v19.read().data;	// L3133
        for (int v27 = 0; v27 < 8; v27 += 1) {	// L3134
          #pragma HLS pipeline II=1
          int v28 = (v27 * 64);	// L3135
          int32_t v29 = v28;	// L3136
          ap_int<512> v30 = (ap_uint<512>)((uint32_t)v29);	// L3137
          ap_int<512> v31 = ((ap_uint<512>)v26 >> v30);	// L3138
          int64_t v32 = v31;	// L3139
          int v33 = ((v25 * 8) + v27);	// L3140
          v21[(int)0] = (int64_t)0;	// L3141
          for (int v34 = 0; v34 < 8; v34 += 1) {	// L3142
            int v35 = ((v33 * 8) + v34);	// L3143
            int v36 = (v34 * 8);	// L3144
            int32_t v37 = v36;	// L3145
            int64_t v38 = (uint64_t)((uint32_t)v37);	// L3146
            int64_t v39 = ((uint64_t)v32 >> v38);	// L3147
            int8_t v40 = v39;	// L3148
            int64_t v41 = (uint64_t)((uint8_t)v40);	// L3149
            int v42 = (v34 * 8);	// L3150
            int32_t v43 = v42;	// L3151
            int64_t v44 = (uint64_t)((uint32_t)v43);	// L3152
            int64_t v45 = v41 << v44;	// L3153
            int64_t v46 = v21[(int)0];	// L3154
            int64_t v47 = v46 | v45;	// L3155
            v21[(int)0] = v47;	// L3156
          }
          int64_t v48 = v21[(int)0];	// L3158
          v20[(int)0][v24][v33] = v48;	// L3159
        }
      }
    }
  }
  return ;	// L3164
}

void main_graph_node8(
  int64_t v49[1][128][128],
  int64_t v50[1][128][128],
  int64_t v51[1][128][128],
  int64_t v52[1][128][128]
) {	// L99
  int64_t v53[1];	// L101
  #pragma HLS bind_storage variable=v53 type=ram_2p impl=lutram

  int64_t v54[1];	// L104
  #pragma HLS bind_storage variable=v54 type=ram_2p impl=lutram

  int64_t v55[1];	// L107
  #pragma HLS bind_storage variable=v55 type=ram_2p impl=lutram

  for (int v56 = 0; v56 < 16; v56 += 1) {	// L111
    for (int v57 = 0; v57 < 8; v57 += 1) {	// L112
      for (int v58 = 0; v58 < 128; v58 += 1) {	// L113
        #pragma HLS pipeline II=1
        int v59 = (v57 + (v56 * 8));	// L114
        int v60 = v58;	// L115
        int64_t v61 = v49[(int)0][v59][v60];	// L116
        int v62 = (v57 + (v56 * 8));	// L117
        int v63 = v58;	// L118
        v55[(int)0] = (int64_t)0;	// L119
        int v64 = (v57 + (v56 * 8));	// L120
        int v65 = v58;	// L121
        v54[(int)0] = (int64_t)0;	// L122
        int v66 = (v57 + (v56 * 8));	// L123
        int v67 = v58;	// L124
        v53[(int)0] = (int64_t)0;	// L125
        for (int v68 = 0; v68 < 8; v68 += 1) {	// L126
          int v69 = (v68 * 8);	// L127
          int32_t v70 = v69;	// L128
          int64_t v71 = (uint64_t)((uint32_t)v70);	// L129
          int64_t v72 = ((uint64_t)v61 >> v71);	// L130
          int8_t v73 = v72;	// L131
          int64_t v74 = (uint64_t)((uint8_t)v73);	// L132
          int v75 = (v68 * 8);	// L133
          int32_t v76 = v75;	// L134
          int64_t v77 = (uint64_t)((uint32_t)v76);	// L135
          int64_t v78 = v74 << v77;	// L136
          int64_t v79 = v55[(int)0];	// L137
          int64_t v80 = v79 | v78;	// L138
          v55[(int)0] = v80;	// L139
          int64_t v81 = (uint64_t)((uint8_t)v73);	// L140
          int v82 = (v68 * 8);	// L141
          int32_t v83 = v82;	// L142
          int64_t v84 = (uint64_t)((uint32_t)v83);	// L143
          int64_t v85 = v81 << v84;	// L144
          int64_t v86 = v54[(int)0];	// L145
          int64_t v87 = v86 | v85;	// L146
          v54[(int)0] = v87;	// L147
          int64_t v88 = (uint64_t)((uint8_t)v73);	// L148
          int v89 = (v68 * 8);	// L149
          int32_t v90 = v89;	// L150
          int64_t v91 = (uint64_t)((uint32_t)v90);	// L151
          int64_t v92 = v88 << v91;	// L152
          int64_t v93 = v53[(int)0];	// L153
          int64_t v94 = v93 | v92;	// L154
          v53[(int)0] = v94;	// L155
        }
        int64_t v95 = v53[(int)0];	// L157
        v52[(int)0][v66][v67] = v95;	// L158
        int64_t v96 = v54[(int)0];	// L159
        v51[(int)0][v64][v65] = v96;	// L160
        int64_t v97 = v55[(int)0];	// L161
        v50[(int)0][v62][v63] = v97;	// L162
      }
    }
  }
  return ;	// L166
}

void main_graph_fused_layernorm_1(
  int64_t v98[1][128][128],
  int64_t v99[1][128][128],
  int64_t v100[1][128][128]
) {	// L1226
  int64_t v101[1];	// L1228
  #pragma HLS bind_storage variable=v101 type=ram_2p impl=lutram

  float v102[8][1024];	// L1242
  #pragma HLS array_partition variable=v102 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v102 type=ram_2p impl=bram

  float v103[8];	// L1243
  #pragma HLS bind_storage variable=v103 type=ram_2p impl=lutram

  float v104[8][8];	// L1244
  #pragma HLS array_partition variable=v104 complete dim=1
  #pragma HLS array_partition variable=v104 complete dim=2
  #pragma HLS bind_storage variable=v104 type=ram_2p impl=lutram

  int8_t v105[8][1024];	// L1253
  #pragma HLS array_partition variable=v105 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v105 type=ram_2p impl=bram

  int8_t v106[8][1024];	// L1254
  #pragma HLS array_partition variable=v106 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v106 type=ram_2p impl=bram

  for (int v107 = 0; v107 < 16; v107 += 1) {	// L1255
    for (int v108 = 0; v108 < 8; v108 += 1) {	// L1256
      int v109 = ((v107 * 8) + v108);	// L1257
      for (int v110 = 0; v110 < 128; v110 += 1) {	// L1258
        #pragma HLS pipeline II=1
        int64_t v111 = v99[(int)0][v109][v110];	// L1259
        int64_t v112 = v98[(int)0][v109][v110];	// L1260
        for (int v113 = 0; v113 < 8; v113 += 1) {	// L1261
          int v114 = ((v110 * 8) + v113);	// L1262
          int v115 = (v113 * 8);	// L1263
          int32_t v116 = v115;	// L1264
          int64_t v117 = (uint64_t)((uint32_t)v116);	// L1265
          int64_t v118 = ((uint64_t)v112 >> v117);	// L1266
          int8_t v119 = v118;	// L1267
          int v120 = (v113 * 8);	// L1268
          int32_t v121 = v120;	// L1269
          int64_t v122 = (uint64_t)((uint32_t)v121);	// L1270
          int64_t v123 = ((uint64_t)v111 >> v122);	// L1271
          int8_t v124 = v123;	// L1272
          v105[v108][v114] = v119;	// L1273
          v106[v108][v114] = v124;	// L1274
        }
      }
    }
    for (int v125 = 0; v125 < 8; v125 += 1) {	// L1278
      #pragma HLS pipeline II=1
      v104[v125][(int)0] = (float)0.000000;	// L1279
      v104[v125][(int)1] = (float)0.000000;	// L1280
      v104[v125][(int)2] = (float)0.000000;	// L1281
      v104[v125][(int)3] = (float)0.000000;	// L1282
      v104[v125][(int)4] = (float)0.000000;	// L1283
      v104[v125][(int)5] = (float)0.000000;	// L1284
      v104[v125][(int)6] = (float)0.000000;	// L1285
      v104[v125][(int)7] = (float)0.000000;	// L1286
    }
    for (int v126 = 0; v126 < 128; v126 += 1) {	// L1288
      for (int v127 = 0; v127 < 8; v127 += 1) {	// L1289
        #pragma HLS pipeline II=1
        for (int v128 = 0; v128 < 8; v128 += 1) {	// L1290
          int v129 = ((v126 * 8) + v128);	// L1291
          int8_t v130 = v105[v127][v129];	// L1292
          int32_t v131 = v130;	// L1293
          float v132 = v131;	// L1294
          float v133 = v132 * (float)0.031250;	// L1295
          float v134 = v104[v127][v128];	// L1296
          float v135 = v134 + v133;	// L1297
          v104[v127][v128] = v135;	// L1298
        }
      }
    }
    for (int v136 = 0; v136 < 8; v136 += 1) {	// L1302
      #pragma HLS pipeline II=1
      float v137 = v104[v136][(int)0];	// L1303
      float v138 = (float)0.000000 + v137;	// L1304
      v104[v136][(int)0] = (float)0.000000;	// L1305
      float v139 = v104[v136][(int)1];	// L1306
      float v140 = v138 + v139;	// L1307
      v104[v136][(int)1] = (float)0.000000;	// L1308
      float v141 = v104[v136][(int)2];	// L1309
      float v142 = v140 + v141;	// L1310
      v104[v136][(int)2] = (float)0.000000;	// L1311
      float v143 = v104[v136][(int)3];	// L1312
      float v144 = v142 + v143;	// L1313
      v104[v136][(int)3] = (float)0.000000;	// L1314
      float v145 = v104[v136][(int)4];	// L1315
      float v146 = v144 + v145;	// L1316
      v104[v136][(int)4] = (float)0.000000;	// L1317
      float v147 = v104[v136][(int)5];	// L1318
      float v148 = v146 + v147;	// L1319
      v104[v136][(int)5] = (float)0.000000;	// L1320
      float v149 = v104[v136][(int)6];	// L1321
      float v150 = v148 + v149;	// L1322
      v104[v136][(int)6] = (float)0.000000;	// L1323
      float v151 = v104[v136][(int)7];	// L1324
      float v152 = v150 + v151;	// L1325
      v104[v136][(int)7] = (float)0.000000;	// L1326
      float v153 = v152 / (float)1024.000000;	// L1327
      v103[v136] = v153;	// L1328
    }
    for (int v154 = 0; v154 < 128; v154 += 1) {	// L1330
      for (int v155 = 0; v155 < 8; v155 += 1) {	// L1331
        #pragma HLS pipeline II=1
        float v156 = v103[v155];	// L1332
        for (int v157 = 0; v157 < 8; v157 += 1) {	// L1333
          int v158 = ((v154 * 8) + v157);	// L1334
          int8_t v159 = v106[v155][v158];	// L1335
          int32_t v160 = v159;	// L1336
          float v161 = v160;	// L1337
          float v162 = v161 * (float)0.031250;	// L1338
          float v163 = v162 - v156;	// L1339
          v102[v155][v158] = v163;	// L1340
          float v164 = v163 * v163;	// L1341
          float v165 = v104[v155][v157];	// L1342
          float v166 = v165 + v164;	// L1343
          v104[v155][v157] = v166;	// L1344
        }
      }
    }
    for (int v167 = 0; v167 < 8; v167 += 1) {	// L1348
      #pragma HLS pipeline II=1
      float v168 = v104[v167][(int)0];	// L1349
      float v169 = (float)0.000000 + v168;	// L1350
      float v170 = v104[v167][(int)1];	// L1351
      float v171 = v169 + v170;	// L1352
      float v172 = v104[v167][(int)2];	// L1353
      float v173 = v171 + v172;	// L1354
      float v174 = v104[v167][(int)3];	// L1355
      float v175 = v173 + v174;	// L1356
      float v176 = v104[v167][(int)4];	// L1357
      float v177 = v175 + v176;	// L1358
      float v178 = v104[v167][(int)5];	// L1359
      float v179 = v177 + v178;	// L1360
      float v180 = v104[v167][(int)6];	// L1361
      float v181 = v179 + v180;	// L1362
      float v182 = v104[v167][(int)7];	// L1363
      float v183 = v181 + v182;	// L1364
      float v184 = v183 / (float)1024.000000;	// L1365
      float v185 = v184 + (float)0.000010;	// L1366
      float v186 = 1.0 / sqrt(v185);	// L1367
      v103[v167] = v186;	// L1368
    }
    for (int v187 = 0; v187 < 8; v187 += 1) {	// L1370
      int v188 = ((v107 * 8) + v187);	// L1371
      float v189 = v103[v187];	// L1372
      for (int v190 = 0; v190 < 128; v190 += 1) {	// L1373
        #pragma HLS pipeline II=1
        v101[(int)0] = (int64_t)0;	// L1374
        for (int v191 = 0; v191 < 8; v191 += 1) {	// L1375
          int v192 = ((v190 * 8) + v191);	// L1376
          float v193 = v102[v187][v192];	// L1377
          float v194 = v193 * v189;	// L1378
          float v195 = v194 * (float)32.000000;	// L1379
          bool v196 = v195 > (float)127.000000;	// L1380
          float v197 = v196 ? (float)127.000000 : v195;	// L1381
          bool v198 = v197 < (float)-128.000000;	// L1382
          float v199 = v198 ? (float)-128.000000 : v197;	// L1383
          bool v200 = v199 >= (float)0.000000;	// L1384
          float v201 = v200 ? (float)0.500000 : (float)-0.500000;	// L1385
          float v202 = v199 + v201;	// L1386
          int32_t v203 = v202;	// L1387
          int8_t v204 = v203;	// L1388
          int64_t v205 = (uint64_t)((uint8_t)v204);	// L1389
          int v206 = (v191 * 8);	// L1390
          int32_t v207 = v206;	// L1391
          int64_t v208 = (uint64_t)((uint32_t)v207);	// L1392
          int64_t v209 = v205 << v208;	// L1393
          int64_t v210 = v101[(int)0];	// L1394
          int64_t v211 = v210 | v209;	// L1395
          v101[(int)0] = v211;	// L1396
        }
        int64_t v212 = v101[(int)0];	// L1398
        v100[(int)0][v188][v190] = v212;	// L1399
      }
    }
  }
  return ;	// L1403
}

void main_graph_node2_bcast_a0_dc0(
  int64_t v213[1][128][128],
  int64_t v214[1][128][128],
  int64_t v215[1][128][128]
) {	// L1405
  int64_t v216[1];	// L1407
  #pragma HLS bind_storage variable=v216 type=ram_2p impl=lutram

  int64_t v217[1];	// L1410
  #pragma HLS bind_storage variable=v217 type=ram_2p impl=lutram

  for (int v218 = 0; v218 < 16384; v218 += 1) {	// L1414
    #pragma HLS pipeline II=1
    int v219 = (v218 / 128);	// L1415
    int v220 = (v218 % 128);	// L1416
    int64_t v221 = v213[(int)0][v219][v220];	// L1417
    v217[(int)0] = (int64_t)0;	// L1418
    v216[(int)0] = (int64_t)0;	// L1419
    for (int v222 = 0; v222 < 8; v222 += 1) {	// L1420
      int v223 = ((v220 * 8) + v222);	// L1421
      int v224 = (v222 * 8);	// L1422
      int32_t v225 = v224;	// L1423
      int64_t v226 = (uint64_t)((uint32_t)v225);	// L1424
      int64_t v227 = ((uint64_t)v221 >> v226);	// L1425
      int8_t v228 = v227;	// L1426
      int64_t v229 = (uint64_t)((uint8_t)v228);	// L1427
      int v230 = (v222 * 8);	// L1428
      int32_t v231 = v230;	// L1429
      int64_t v232 = (uint64_t)((uint32_t)v231);	// L1430
      int64_t v233 = v229 << v232;	// L1431
      int64_t v234 = v217[(int)0];	// L1432
      int64_t v235 = v234 | v233;	// L1433
      v217[(int)0] = v235;	// L1434
      int64_t v236 = (uint64_t)((uint8_t)v228);	// L1435
      int v237 = (v222 * 8);	// L1436
      int32_t v238 = v237;	// L1437
      int64_t v239 = (uint64_t)((uint32_t)v238);	// L1438
      int64_t v240 = v236 << v239;	// L1439
      int64_t v241 = v216[(int)0];	// L1440
      int64_t v242 = v241 | v240;	// L1441
      v216[(int)0] = v242;	// L1442
    }
    int64_t v243 = v216[(int)0];	// L1444
    v215[(int)0][v219][v220] = v243;	// L1445
    int64_t v244 = v217[(int)0];	// L1446
    v214[(int)0][v219][v220] = v244;	// L1447
  }
  return ;	// L1449
}

void main_graph_node2_bcast_a0_dc1(
  int64_t v245[1][128][128],
  int64_t v246[1][128][128],
  int64_t v247[1][128][128]
) {	// L1451
  int64_t v248[1];	// L1453
  #pragma HLS bind_storage variable=v248 type=ram_2p impl=lutram

  int64_t v249[1];	// L1456
  #pragma HLS bind_storage variable=v249 type=ram_2p impl=lutram

  for (int v250 = 0; v250 < 16384; v250 += 1) {	// L1460
    #pragma HLS pipeline II=1
    int v251 = (v250 / 128);	// L1461
    int v252 = (v250 % 128);	// L1462
    int64_t v253 = v245[(int)0][v251][v252];	// L1463
    v249[(int)0] = (int64_t)0;	// L1464
    v248[(int)0] = (int64_t)0;	// L1465
    for (int v254 = 0; v254 < 8; v254 += 1) {	// L1466
      int v255 = ((v252 * 8) + v254);	// L1467
      int v256 = (v254 * 8);	// L1468
      int32_t v257 = v256;	// L1469
      int64_t v258 = (uint64_t)((uint32_t)v257);	// L1470
      int64_t v259 = ((uint64_t)v253 >> v258);	// L1471
      int8_t v260 = v259;	// L1472
      int64_t v261 = (uint64_t)((uint8_t)v260);	// L1473
      int v262 = (v254 * 8);	// L1474
      int32_t v263 = v262;	// L1475
      int64_t v264 = (uint64_t)((uint32_t)v263);	// L1476
      int64_t v265 = v261 << v264;	// L1477
      int64_t v266 = v249[(int)0];	// L1478
      int64_t v267 = v266 | v265;	// L1479
      v249[(int)0] = v267;	// L1480
      int64_t v268 = (uint64_t)((uint8_t)v260);	// L1481
      int v269 = (v254 * 8);	// L1482
      int32_t v270 = v269;	// L1483
      int64_t v271 = (uint64_t)((uint32_t)v270);	// L1484
      int64_t v272 = v268 << v271;	// L1485
      int64_t v273 = v248[(int)0];	// L1486
      int64_t v274 = v273 | v272;	// L1487
      v248[(int)0] = v274;	// L1488
    }
    int64_t v275 = v248[(int)0];	// L1490
    v247[(int)0][v251][v252] = v275;	// L1491
    int64_t v276 = v249[(int)0];	// L1492
    v246[(int)0][v251][v252] = v276;	// L1493
  }
  return ;	// L1495
}

void main_graph_node2_bcast_a0_dc2(
  int64_t v277[1][128][128],
  int64_t v278[1][128][128],
  int64_t v279[1][128][128]
) {	// L1497
  int64_t v280[1];	// L1499
  #pragma HLS bind_storage variable=v280 type=ram_2p impl=lutram

  int64_t v281[1];	// L1502
  #pragma HLS bind_storage variable=v281 type=ram_2p impl=lutram

  for (int v282 = 0; v282 < 16384; v282 += 1) {	// L1506
    #pragma HLS pipeline II=1
    int v283 = (v282 / 128);	// L1507
    int v284 = (v282 % 128);	// L1508
    int64_t v285 = v277[(int)0][v283][v284];	// L1509
    v281[(int)0] = (int64_t)0;	// L1510
    v280[(int)0] = (int64_t)0;	// L1511
    for (int v286 = 0; v286 < 8; v286 += 1) {	// L1512
      int v287 = ((v284 * 8) + v286);	// L1513
      int v288 = (v286 * 8);	// L1514
      int32_t v289 = v288;	// L1515
      int64_t v290 = (uint64_t)((uint32_t)v289);	// L1516
      int64_t v291 = ((uint64_t)v285 >> v290);	// L1517
      int8_t v292 = v291;	// L1518
      int64_t v293 = (uint64_t)((uint8_t)v292);	// L1519
      int v294 = (v286 * 8);	// L1520
      int32_t v295 = v294;	// L1521
      int64_t v296 = (uint64_t)((uint32_t)v295);	// L1522
      int64_t v297 = v293 << v296;	// L1523
      int64_t v298 = v281[(int)0];	// L1524
      int64_t v299 = v298 | v297;	// L1525
      v281[(int)0] = v299;	// L1526
      int64_t v300 = (uint64_t)((uint8_t)v292);	// L1527
      int v301 = (v286 * 8);	// L1528
      int32_t v302 = v301;	// L1529
      int64_t v303 = (uint64_t)((uint32_t)v302);	// L1530
      int64_t v304 = v300 << v303;	// L1531
      int64_t v305 = v280[(int)0];	// L1532
      int64_t v306 = v305 | v304;	// L1533
      v280[(int)0] = v306;	// L1534
    }
    int64_t v307 = v280[(int)0];	// L1536
    v279[(int)0][v283][v284] = v307;	// L1537
    int64_t v308 = v281[(int)0];	// L1538
    v278[(int)0][v283][v284] = v308;	// L1539
  }
  return ;	// L1541
}

void main_graph_node2_demux_a1(
  int8_t v309[4096],
  int8_t v310[1024],
  int8_t v311[1024],
  int8_t v312[1024],
  int8_t v313[1024]
) {	// L1543
  for (int v314 = 0; v314 < 128; v314 += 1) {	// L1544
    #pragma HLS pipeline II=1
    for (int v315 = 0; v315 < 8; v315 += 1) {	// L1545
      int v316 = ((v314 * 8) + v315);	// L1546
      int v317 = (v316 % 1024);	// L1547
      int v318 = v317;	// L1548
      int8_t v319 = v309[v318];	// L1549
      v310[v317] = v319;	// L1550
    }
  }
  for (int v320 = 0; v320 < 128; v320 += 1) {	// L1553
    #pragma HLS pipeline II=1
    for (int v321 = 0; v321 < 8; v321 += 1) {	// L1554
      int v322 = ((v320 * 8) + v321);	// L1555
      int v323 = (v322 % 1024);	// L1556
      int v324 = (v323 + 1024);	// L1557
      int8_t v325 = v309[v324];	// L1558
      v311[v323] = v325;	// L1559
    }
  }
  for (int v326 = 0; v326 < 128; v326 += 1) {	// L1562
    #pragma HLS pipeline II=1
    for (int v327 = 0; v327 < 8; v327 += 1) {	// L1563
      int v328 = ((v326 * 8) + v327);	// L1564
      int v329 = (v328 % 1024);	// L1565
      int v330 = (v329 + 2048);	// L1566
      int8_t v331 = v309[v330];	// L1567
      v312[v329] = v331;	// L1568
    }
  }
  for (int v332 = 0; v332 < 128; v332 += 1) {	// L1571
    #pragma HLS pipeline II=1
    for (int v333 = 0; v333 < 8; v333 += 1) {	// L1572
      int v334 = ((v332 * 8) + v333);	// L1573
      int v335 = (v334 % 1024);	// L1574
      int v336 = (v335 + 3072);	// L1575
      int8_t v337 = v309[v336];	// L1576
      v313[v335] = v337;	// L1577
    }
  }
  return ;	// L1580
}

void main_graph_node2_s0_gemm_burst(
  int64_t v338[1][128][128],
  ap_int<512> v339[8192],
  int64_t v340[1][128][128],
  int8_t v341[1024]
) {	// L1582
  int64_t v342[1];	// L1584
  #pragma HLS bind_storage variable=v342 type=ram_2p impl=lutram

  int8_t v343[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L1587
  #pragma HLS array_partition variable=v343 complete dim=1
  #pragma HLS bind_storage variable=v343 type=ram_1p impl=lutram

  int8_t v344[8][8][128];	// L1589
  #pragma HLS array_partition variable=v344 complete dim=1
  #pragma HLS array_partition variable=v344 complete dim=3
  #pragma HLS bind_storage variable=v344 type=ram_2p impl=lutram

  int32_t v345[8];	// L1590
  #pragma HLS array_partition variable=v345 complete dim=1
  #pragma HLS bind_storage variable=v345 type=ram_2p impl=lutram

  int8_t v346[8][1024];	// L1592
  #pragma HLS array_partition variable=v346 complete dim=1
  #pragma HLS array_partition variable=v346 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v346 type=ram_2p impl=lutram

  for (int v347 = 0; v347 < 16; v347 += 1) {	// L1593
    for (int v348 = 0; v348 < 8; v348 += 1) {	// L1594
      int v349 = ((v347 * 8) + v348);	// L1595
      int v350 = (v349 % 128);	// L1596
      int v351 = 0;	// L1597
      for (int v352 = 0; v352 < 128; v352 += 1) {	// L1598
        #pragma HLS pipeline II=1
        int64_t v353 = v338[(int)0][v350][v352];	// L1599
        for (int v354 = 0; v354 < 8; v354 += 1) {	// L1600
          int v355 = ((v352 * 8) + v354);	// L1601
          int v356 = (v355 / 128);	// L1602
          int v357 = (v355 % 128);	// L1603
          int v358 = (v354 * 8);	// L1604
          int32_t v359 = v358;	// L1605
          int64_t v360 = (uint64_t)((uint32_t)v359);	// L1606
          int64_t v361 = ((uint64_t)v353 >> v360);	// L1607
          int8_t v362 = v361;	// L1608
          v344[v348][v356][v357] = v362;	// L1609
        }
      }
    }
    for (int v363 = 0; v363 < 8192; v363 += 1) {	// L1613
      #pragma HLS pipeline II=1
      int v364 = (v363 / 8);	// L1614
      int v365 = (v363 % 8);	// L1615
      ap_int<512> v366 = v339[v363];	// L1616
      if (v365 == 0) {	// L1617
        for (int v367 = 0; v367 < 8; v367 += 1) {	// L1618
          v345[v367] = (int32_t)0;	// L1619
        }
      }
      for (int v368 = 0; v368 < 128; v368 += 1) {	// L1622
        int v369 = (v368 * 4);	// L1623
        int32_t v370 = v369;	// L1624
        ap_int<512> v371 = (ap_uint<512>)((uint32_t)v370);	// L1625
        ap_int<512> v372 = ((ap_uint<512>)v366 >> v371);	// L1626
        ap_int<4> v373 = v372;	// L1627
        int16_t v374 = v373;	// L1628
        for (int v375 = 0; v375 < 8; v375 += 1) {	// L1629
          int8_t v376 = v344[v375][v365][v368];	// L1630
          int16_t v377 = v376;	// L1631
          int16_t v378 = v377 * v374;	// L1632
          #pragma HLS bind_op variable=v378 op=mul impl=fabric
          int32_t v379 = v378;	// L1633
          int32_t v380 = v345[v375];	// L1634
          int32_t v381 = v380 + v379;	// L1635
          v345[v375] = v381;	// L1636
        }
      }
      if ((v365 - 7) == 0) {	// L1639
        for (int v382 = 0; v382 < 8; v382 += 1) {	// L1640
          int32_t v383 = v345[v382];	// L1641
          int32_t v384 = v383 + (int32_t)64;	// L1644
          int32_t v385 = v384 >> (int32_t)7;	// L1645
          int32_t v386 = min(v385, (int32_t)127);	// L1648
          int32_t v387 = max(v386, (int32_t)-128);	// L1649
          int8_t v388 = v387;	// L1650
          v346[v382][v364] = v388;	// L1651
        }
      }
    }
    for (int v389 = 0; v389 < 8; v389 += 1) {	// L1655
      int v390 = ((v347 * 8) + v389);	// L1656
      int v391 = (v390 % 128);	// L1657
      int v392 = 0;	// L1658
      for (int v393 = 0; v393 < 128; v393 += 1) {	// L1659
        #pragma HLS pipeline II=1
        v342[(int)0] = (int64_t)0;	// L1660
        for (int v394 = 0; v394 < 8; v394 += 1) {	// L1661
          int v395 = ((v393 * 8) + v394);	// L1662
          int8_t v396 = v346[v389][v395];	// L1663
          int32_t v397 = v396;	// L1664
          int8_t v398 = v341[v395];	// L1665
          int32_t v399 = v398;	// L1666
          int32_t v400 = v397 + v399;	// L1667
          int32_t v401 = min(v400, (int32_t)127);	// L1670
          int32_t v402 = max(v401, (int32_t)-128);	// L1671
          int8_t v403 = v402;	// L1672
          int32_t v404 = v403;	// L1673
          int32_t v405 = v404 + (int32_t)128;	// L1675
          int v406 = v405;	// L1676
          int8_t v407 = v343[v406];	// L1677
          int64_t v408 = (uint64_t)((uint8_t)v407);	// L1678
          int v409 = (v394 * 8);	// L1679
          int32_t v410 = v409;	// L1680
          int64_t v411 = (uint64_t)((uint32_t)v410);	// L1681
          int64_t v412 = v408 << v411;	// L1682
          int64_t v413 = v342[(int)0];	// L1683
          int64_t v414 = v413 | v412;	// L1684
          v342[(int)0] = v414;	// L1685
        }
        int64_t v415 = v342[(int)0];	// L1687
        v340[(int)0][v391][v393] = v415;	// L1688
      }
    }
  }
  return ;	// L1692
}

void main_graph_node2_s0(
  int64_t v416[1][128][128],
  int8_t v417[1024],
  ap_int<512> v418[8192],
  int64_t v419[1][128][128]
) {	// L1694
  main_graph_node2_s0_gemm_burst(v416, v418, v419, v417);	// L1696
  return ;	// L1697
}

void main_graph_node2_s1_gemm_burst(
  int64_t v420[1][128][128],
  ap_int<512> v421[8192],
  int64_t v422[1][128][128],
  int8_t v423[1024]
) {	// L1699
  int64_t v424[1];	// L1701
  #pragma HLS bind_storage variable=v424 type=ram_2p impl=lutram

  int8_t v425[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L1704
  #pragma HLS array_partition variable=v425 complete dim=1
  #pragma HLS bind_storage variable=v425 type=ram_1p impl=lutram

  int8_t v426[8][8][128];	// L1706
  #pragma HLS array_partition variable=v426 complete dim=1
  #pragma HLS array_partition variable=v426 complete dim=3
  #pragma HLS bind_storage variable=v426 type=ram_2p impl=lutram

  int32_t v427[8];	// L1707
  #pragma HLS array_partition variable=v427 complete dim=1
  #pragma HLS bind_storage variable=v427 type=ram_2p impl=lutram

  int8_t v428[8][1024];	// L1709
  #pragma HLS array_partition variable=v428 complete dim=1
  #pragma HLS array_partition variable=v428 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v428 type=ram_2p impl=lutram

  for (int v429 = 0; v429 < 16; v429 += 1) {	// L1710
    for (int v430 = 0; v430 < 8; v430 += 1) {	// L1711
      int v431 = ((v429 * 8) + v430);	// L1712
      int v432 = (v431 % 128);	// L1713
      int v433 = 0;	// L1714
      for (int v434 = 0; v434 < 128; v434 += 1) {	// L1715
        #pragma HLS pipeline II=1
        int64_t v435 = v420[(int)0][v432][v434];	// L1716
        for (int v436 = 0; v436 < 8; v436 += 1) {	// L1717
          int v437 = ((v434 * 8) + v436);	// L1718
          int v438 = (v437 / 128);	// L1719
          int v439 = (v437 % 128);	// L1720
          int v440 = (v436 * 8);	// L1721
          int32_t v441 = v440;	// L1722
          int64_t v442 = (uint64_t)((uint32_t)v441);	// L1723
          int64_t v443 = ((uint64_t)v435 >> v442);	// L1724
          int8_t v444 = v443;	// L1725
          v426[v430][v438][v439] = v444;	// L1726
        }
      }
    }
    for (int v445 = 0; v445 < 8192; v445 += 1) {	// L1730
      #pragma HLS pipeline II=1
      int v446 = (v445 / 8);	// L1731
      int v447 = (v445 % 8);	// L1732
      ap_int<512> v448 = v421[v445];	// L1733
      if (v447 == 0) {	// L1734
        for (int v449 = 0; v449 < 8; v449 += 1) {	// L1735
          v427[v449] = (int32_t)0;	// L1736
        }
      }
      for (int v450 = 0; v450 < 128; v450 += 1) {	// L1739
        int v451 = (v450 * 4);	// L1740
        int32_t v452 = v451;	// L1741
        ap_int<512> v453 = (ap_uint<512>)((uint32_t)v452);	// L1742
        ap_int<512> v454 = ((ap_uint<512>)v448 >> v453);	// L1743
        ap_int<4> v455 = v454;	// L1744
        int16_t v456 = v455;	// L1745
        for (int v457 = 0; v457 < 8; v457 += 1) {	// L1746
          int8_t v458 = v426[v457][v447][v450];	// L1747
          int16_t v459 = v458;	// L1748
          int16_t v460 = v459 * v456;	// L1749
          #pragma HLS bind_op variable=v460 op=mul impl=fabric
          int32_t v461 = v460;	// L1750
          int32_t v462 = v427[v457];	// L1751
          int32_t v463 = v462 + v461;	// L1752
          v427[v457] = v463;	// L1753
        }
      }
      if ((v447 - 7) == 0) {	// L1756
        for (int v464 = 0; v464 < 8; v464 += 1) {	// L1757
          int32_t v465 = v427[v464];	// L1758
          int32_t v466 = v465 + (int32_t)64;	// L1761
          int32_t v467 = v466 >> (int32_t)7;	// L1762
          int32_t v468 = min(v467, (int32_t)127);	// L1765
          int32_t v469 = max(v468, (int32_t)-128);	// L1766
          int8_t v470 = v469;	// L1767
          v428[v464][v446] = v470;	// L1768
        }
      }
    }
    for (int v471 = 0; v471 < 8; v471 += 1) {	// L1772
      int v472 = ((v429 * 8) + v471);	// L1773
      int v473 = (v472 % 128);	// L1774
      int v474 = 0;	// L1775
      for (int v475 = 0; v475 < 128; v475 += 1) {	// L1776
        #pragma HLS pipeline II=1
        v424[(int)0] = (int64_t)0;	// L1777
        for (int v476 = 0; v476 < 8; v476 += 1) {	// L1778
          int v477 = ((v475 * 8) + v476);	// L1779
          int8_t v478 = v428[v471][v477];	// L1780
          int32_t v479 = v478;	// L1781
          int8_t v480 = v423[v477];	// L1782
          int32_t v481 = v480;	// L1783
          int32_t v482 = v479 + v481;	// L1784
          int32_t v483 = min(v482, (int32_t)127);	// L1787
          int32_t v484 = max(v483, (int32_t)-128);	// L1788
          int8_t v485 = v484;	// L1789
          int32_t v486 = v485;	// L1790
          int32_t v487 = v486 + (int32_t)128;	// L1792
          int v488 = v487;	// L1793
          int8_t v489 = v425[v488];	// L1794
          int64_t v490 = (uint64_t)((uint8_t)v489);	// L1795
          int v491 = (v476 * 8);	// L1796
          int32_t v492 = v491;	// L1797
          int64_t v493 = (uint64_t)((uint32_t)v492);	// L1798
          int64_t v494 = v490 << v493;	// L1799
          int64_t v495 = v424[(int)0];	// L1800
          int64_t v496 = v495 | v494;	// L1801
          v424[(int)0] = v496;	// L1802
        }
        int64_t v497 = v424[(int)0];	// L1804
        v422[(int)0][v473][v475] = v497;	// L1805
      }
    }
  }
  return ;	// L1809
}

void main_graph_node2_s1(
  int64_t v498[1][128][128],
  int8_t v499[1024],
  ap_int<512> v500[8192],
  int64_t v501[1][128][128]
) {	// L1811
  main_graph_node2_s1_gemm_burst(v498, v500, v501, v499);	// L1813
  return ;	// L1814
}

void main_graph_node2_s2_gemm_burst(
  int64_t v502[1][128][128],
  ap_int<512> v503[8192],
  int64_t v504[1][128][128],
  int8_t v505[1024]
) {	// L1816
  int64_t v506[1];	// L1818
  #pragma HLS bind_storage variable=v506 type=ram_2p impl=lutram

  int8_t v507[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L1821
  #pragma HLS array_partition variable=v507 complete dim=1
  #pragma HLS bind_storage variable=v507 type=ram_1p impl=lutram

  int8_t v508[8][8][128];	// L1823
  #pragma HLS array_partition variable=v508 complete dim=1
  #pragma HLS array_partition variable=v508 complete dim=3
  #pragma HLS bind_storage variable=v508 type=ram_2p impl=lutram

  int32_t v509[8];	// L1824
  #pragma HLS array_partition variable=v509 complete dim=1
  #pragma HLS bind_storage variable=v509 type=ram_2p impl=lutram

  int8_t v510[8][1024];	// L1826
  #pragma HLS array_partition variable=v510 complete dim=1
  #pragma HLS array_partition variable=v510 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v510 type=ram_2p impl=lutram

  for (int v511 = 0; v511 < 16; v511 += 1) {	// L1827
    for (int v512 = 0; v512 < 8; v512 += 1) {	// L1828
      int v513 = ((v511 * 8) + v512);	// L1829
      int v514 = (v513 % 128);	// L1830
      int v515 = 0;	// L1831
      for (int v516 = 0; v516 < 128; v516 += 1) {	// L1832
        #pragma HLS pipeline II=1
        int64_t v517 = v502[(int)0][v514][v516];	// L1833
        for (int v518 = 0; v518 < 8; v518 += 1) {	// L1834
          int v519 = ((v516 * 8) + v518);	// L1835
          int v520 = (v519 / 128);	// L1836
          int v521 = (v519 % 128);	// L1837
          int v522 = (v518 * 8);	// L1838
          int32_t v523 = v522;	// L1839
          int64_t v524 = (uint64_t)((uint32_t)v523);	// L1840
          int64_t v525 = ((uint64_t)v517 >> v524);	// L1841
          int8_t v526 = v525;	// L1842
          v508[v512][v520][v521] = v526;	// L1843
        }
      }
    }
    for (int v527 = 0; v527 < 8192; v527 += 1) {	// L1847
      #pragma HLS pipeline II=1
      int v528 = (v527 / 8);	// L1848
      int v529 = (v527 % 8);	// L1849
      ap_int<512> v530 = v503[v527];	// L1850
      if (v529 == 0) {	// L1851
        for (int v531 = 0; v531 < 8; v531 += 1) {	// L1852
          v509[v531] = (int32_t)0;	// L1853
        }
      }
      for (int v532 = 0; v532 < 128; v532 += 1) {	// L1856
        int v533 = (v532 * 4);	// L1857
        int32_t v534 = v533;	// L1858
        ap_int<512> v535 = (ap_uint<512>)((uint32_t)v534);	// L1859
        ap_int<512> v536 = ((ap_uint<512>)v530 >> v535);	// L1860
        ap_int<4> v537 = v536;	// L1861
        int16_t v538 = v537;	// L1862
        for (int v539 = 0; v539 < 8; v539 += 1) {	// L1863
          int8_t v540 = v508[v539][v529][v532];	// L1864
          int16_t v541 = v540;	// L1865
          int16_t v542 = v541 * v538;	// L1866
          #pragma HLS bind_op variable=v542 op=mul impl=fabric
          int32_t v543 = v542;	// L1867
          int32_t v544 = v509[v539];	// L1868
          int32_t v545 = v544 + v543;	// L1869
          v509[v539] = v545;	// L1870
        }
      }
      if ((v529 - 7) == 0) {	// L1873
        for (int v546 = 0; v546 < 8; v546 += 1) {	// L1874
          int32_t v547 = v509[v546];	// L1875
          int32_t v548 = v547 + (int32_t)64;	// L1878
          int32_t v549 = v548 >> (int32_t)7;	// L1879
          int32_t v550 = min(v549, (int32_t)127);	// L1882
          int32_t v551 = max(v550, (int32_t)-128);	// L1883
          int8_t v552 = v551;	// L1884
          v510[v546][v528] = v552;	// L1885
        }
      }
    }
    for (int v553 = 0; v553 < 8; v553 += 1) {	// L1889
      int v554 = ((v511 * 8) + v553);	// L1890
      int v555 = (v554 % 128);	// L1891
      int v556 = 0;	// L1892
      for (int v557 = 0; v557 < 128; v557 += 1) {	// L1893
        #pragma HLS pipeline II=1
        v506[(int)0] = (int64_t)0;	// L1894
        for (int v558 = 0; v558 < 8; v558 += 1) {	// L1895
          int v559 = ((v557 * 8) + v558);	// L1896
          int8_t v560 = v510[v553][v559];	// L1897
          int32_t v561 = v560;	// L1898
          int8_t v562 = v505[v559];	// L1899
          int32_t v563 = v562;	// L1900
          int32_t v564 = v561 + v563;	// L1901
          int32_t v565 = min(v564, (int32_t)127);	// L1904
          int32_t v566 = max(v565, (int32_t)-128);	// L1905
          int8_t v567 = v566;	// L1906
          int32_t v568 = v567;	// L1907
          int32_t v569 = v568 + (int32_t)128;	// L1909
          int v570 = v569;	// L1910
          int8_t v571 = v507[v570];	// L1911
          int64_t v572 = (uint64_t)((uint8_t)v571);	// L1912
          int v573 = (v558 * 8);	// L1913
          int32_t v574 = v573;	// L1914
          int64_t v575 = (uint64_t)((uint32_t)v574);	// L1915
          int64_t v576 = v572 << v575;	// L1916
          int64_t v577 = v506[(int)0];	// L1917
          int64_t v578 = v577 | v576;	// L1918
          v506[(int)0] = v578;	// L1919
        }
        int64_t v579 = v506[(int)0];	// L1921
        v504[(int)0][v555][v557] = v579;	// L1922
      }
    }
  }
  return ;	// L1926
}

void main_graph_node2_s2(
  int64_t v580[1][128][128],
  int8_t v581[1024],
  ap_int<512> v582[8192],
  int64_t v583[1][128][128]
) {	// L1928
  main_graph_node2_s2_gemm_burst(v580, v582, v583, v581);	// L1930
  return ;	// L1931
}

void main_graph_node2_s3_gemm_burst(
  int64_t v584[1][128][128],
  ap_int<512> v585[8192],
  int64_t v586[1][128][128],
  int8_t v587[1024]
) {	// L1933
  int64_t v588[1];	// L1935
  #pragma HLS bind_storage variable=v588 type=ram_2p impl=lutram

  int8_t v589[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L1938
  #pragma HLS array_partition variable=v589 complete dim=1
  #pragma HLS bind_storage variable=v589 type=ram_1p impl=lutram

  int8_t v590[8][8][128];	// L1940
  #pragma HLS array_partition variable=v590 complete dim=1
  #pragma HLS array_partition variable=v590 complete dim=3
  #pragma HLS bind_storage variable=v590 type=ram_2p impl=lutram

  int32_t v591[8];	// L1941
  #pragma HLS array_partition variable=v591 complete dim=1
  #pragma HLS bind_storage variable=v591 type=ram_2p impl=lutram

  int8_t v592[8][1024];	// L1943
  #pragma HLS array_partition variable=v592 complete dim=1
  #pragma HLS array_partition variable=v592 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v592 type=ram_2p impl=lutram

  for (int v593 = 0; v593 < 16; v593 += 1) {	// L1944
    for (int v594 = 0; v594 < 8; v594 += 1) {	// L1945
      int v595 = ((v593 * 8) + v594);	// L1946
      int v596 = (v595 % 128);	// L1947
      int v597 = 0;	// L1948
      for (int v598 = 0; v598 < 128; v598 += 1) {	// L1949
        #pragma HLS pipeline II=1
        int64_t v599 = v584[(int)0][v596][v598];	// L1950
        for (int v600 = 0; v600 < 8; v600 += 1) {	// L1951
          int v601 = ((v598 * 8) + v600);	// L1952
          int v602 = (v601 / 128);	// L1953
          int v603 = (v601 % 128);	// L1954
          int v604 = (v600 * 8);	// L1955
          int32_t v605 = v604;	// L1956
          int64_t v606 = (uint64_t)((uint32_t)v605);	// L1957
          int64_t v607 = ((uint64_t)v599 >> v606);	// L1958
          int8_t v608 = v607;	// L1959
          v590[v594][v602][v603] = v608;	// L1960
        }
      }
    }
    for (int v609 = 0; v609 < 8192; v609 += 1) {	// L1964
      #pragma HLS pipeline II=1
      int v610 = (v609 / 8);	// L1965
      int v611 = (v609 % 8);	// L1966
      ap_int<512> v612 = v585[v609];	// L1967
      if (v611 == 0) {	// L1968
        for (int v613 = 0; v613 < 8; v613 += 1) {	// L1969
          v591[v613] = (int32_t)0;	// L1970
        }
      }
      for (int v614 = 0; v614 < 128; v614 += 1) {	// L1973
        int v615 = (v614 * 4);	// L1974
        int32_t v616 = v615;	// L1975
        ap_int<512> v617 = (ap_uint<512>)((uint32_t)v616);	// L1976
        ap_int<512> v618 = ((ap_uint<512>)v612 >> v617);	// L1977
        ap_int<4> v619 = v618;	// L1978
        int16_t v620 = v619;	// L1979
        for (int v621 = 0; v621 < 8; v621 += 1) {	// L1980
          int8_t v622 = v590[v621][v611][v614];	// L1981
          int16_t v623 = v622;	// L1982
          int16_t v624 = v623 * v620;	// L1983
          #pragma HLS bind_op variable=v624 op=mul impl=fabric
          int32_t v625 = v624;	// L1984
          int32_t v626 = v591[v621];	// L1985
          int32_t v627 = v626 + v625;	// L1986
          v591[v621] = v627;	// L1987
        }
      }
      if ((v611 - 7) == 0) {	// L1990
        for (int v628 = 0; v628 < 8; v628 += 1) {	// L1991
          int32_t v629 = v591[v628];	// L1992
          int32_t v630 = v629 + (int32_t)64;	// L1995
          int32_t v631 = v630 >> (int32_t)7;	// L1996
          int32_t v632 = min(v631, (int32_t)127);	// L1999
          int32_t v633 = max(v632, (int32_t)-128);	// L2000
          int8_t v634 = v633;	// L2001
          v592[v628][v610] = v634;	// L2002
        }
      }
    }
    for (int v635 = 0; v635 < 8; v635 += 1) {	// L2006
      int v636 = ((v593 * 8) + v635);	// L2007
      int v637 = (v636 % 128);	// L2008
      int v638 = 0;	// L2009
      for (int v639 = 0; v639 < 128; v639 += 1) {	// L2010
        #pragma HLS pipeline II=1
        v588[(int)0] = (int64_t)0;	// L2011
        for (int v640 = 0; v640 < 8; v640 += 1) {	// L2012
          int v641 = ((v639 * 8) + v640);	// L2013
          int8_t v642 = v592[v635][v641];	// L2014
          int32_t v643 = v642;	// L2015
          int8_t v644 = v587[v641];	// L2016
          int32_t v645 = v644;	// L2017
          int32_t v646 = v643 + v645;	// L2018
          int32_t v647 = min(v646, (int32_t)127);	// L2021
          int32_t v648 = max(v647, (int32_t)-128);	// L2022
          int8_t v649 = v648;	// L2023
          int32_t v650 = v649;	// L2024
          int32_t v651 = v650 + (int32_t)128;	// L2026
          int v652 = v651;	// L2027
          int8_t v653 = v589[v652];	// L2028
          int64_t v654 = (uint64_t)((uint8_t)v653);	// L2029
          int v655 = (v640 * 8);	// L2030
          int32_t v656 = v655;	// L2031
          int64_t v657 = (uint64_t)((uint32_t)v656);	// L2032
          int64_t v658 = v654 << v657;	// L2033
          int64_t v659 = v588[(int)0];	// L2034
          int64_t v660 = v659 | v658;	// L2035
          v588[(int)0] = v660;	// L2036
        }
        int64_t v661 = v588[(int)0];	// L2038
        v586[(int)0][v637][v639] = v661;	// L2039
      }
    }
  }
  return ;	// L2043
}

void main_graph_node2_s3(
  int64_t v662[1][128][128],
  int8_t v663[1024],
  ap_int<512> v664[8192],
  int64_t v665[1][128][128]
) {	// L2045
  main_graph_node2_s3_gemm_burst(v662, v664, v665, v663);	// L2047
  return ;	// L2048
}

void main_graph_part1_axis_tx(
  int64_t v666[1][128][128],
  int64_t v667[1][128][128],
  int64_t v668[1][128][128],
  int64_t v669[1][128][128],
  int64_t v670[1][128][128],
  hls::stream<ap_axiu<512, 0, 0, 0>> &v671
) {	// L3166
  ap_int<512> v672[1];	// L3172
  #pragma HLS bind_storage variable=v672 type=ram_2p impl=lutram

  int64_t v673[1];	// L3173
  #pragma HLS bind_storage variable=v673 type=ram_2p impl=lutram

  ap_int<512> v674[1];	// L3177
  #pragma HLS bind_storage variable=v674 type=ram_2p impl=lutram

  int64_t v675[1];	// L3178
  #pragma HLS bind_storage variable=v675 type=ram_2p impl=lutram

  ap_int<512> v676[1];	// L3182
  #pragma HLS bind_storage variable=v676 type=ram_2p impl=lutram

  int64_t v677[1];	// L3183
  #pragma HLS bind_storage variable=v677 type=ram_2p impl=lutram

  ap_int<512> v678[1];	// L3187
  #pragma HLS bind_storage variable=v678 type=ram_2p impl=lutram

  int64_t v679[1];	// L3188
  #pragma HLS bind_storage variable=v679 type=ram_2p impl=lutram

  ap_int<512> v680[1];	// L3192
  #pragma HLS bind_storage variable=v680 type=ram_2p impl=lutram

  int64_t v681[1];	// L3193
  #pragma HLS bind_storage variable=v681 type=ram_2p impl=lutram

  for (int v682 = 0; v682 < 16; v682 += 1) {	// L3197
    for (int v683 = 0; v683 < 8; v683 += 1) {	// L3198
      int v684 = ((v682 * 8) + v683);	// L3199
      for (int v685 = 0; v685 < 16; v685 += 1) {	// L3200
        v680[(int)0] = ap_int<512>("0x0", 16);	// L3201
        for (int v686 = 0; v686 < 8; v686 += 1) {	// L3202
          #pragma HLS pipeline II=1
          v681[(int)0] = (int64_t)0;	// L3203
          int v687 = ((v685 * 8) + v686);	// L3204
          int64_t v688 = v666[(int)0][v684][v687];	// L3205
          for (int v689 = 0; v689 < 8; v689 += 1) {	// L3206
            int v690 = ((v687 * 8) + v689);	// L3207
            int v691 = (v689 * 8);	// L3208
            int32_t v692 = v691;	// L3209
            int64_t v693 = (uint64_t)((uint32_t)v692);	// L3210
            int64_t v694 = ((uint64_t)v688 >> v693);	// L3211
            int8_t v695 = v694;	// L3212
            int64_t v696 = (uint64_t)((uint8_t)v695);	// L3213
            int v697 = (v689 * 8);	// L3214
            int32_t v698 = v697;	// L3215
            int64_t v699 = (uint64_t)((uint32_t)v698);	// L3216
            int64_t v700 = v696 << v699;	// L3217
            int64_t v701 = v681[(int)0];	// L3218
            int64_t v702 = v701 | v700;	// L3219
            v681[(int)0] = v702;	// L3220
          }
          int64_t v703 = v681[(int)0];	// L3222
          ap_int<512> v704 = (ap_uint<512>)((uint64_t)v703);	// L3223
          int v705 = (v686 * 64);	// L3224
          int32_t v706 = v705;	// L3225
          ap_int<512> v707 = (ap_uint<512>)((uint32_t)v706);	// L3226
          ap_int<512> v708 = v704 << v707;	// L3227
          ap_int<512> v709 = v680[(int)0];	// L3228
          ap_int<512> v710 = v709 | v708;	// L3229
          v680[(int)0] = v710;	// L3230
        }
        ap_int<512> v711 = v680[(int)0];	// L3232
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v711; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3233
      }
    }
    for (int v712 = 0; v712 < 8; v712 += 1) {	// L3236
      int v713 = ((v682 * 8) + v712);	// L3237
      for (int v714 = 0; v714 < 16; v714 += 1) {	// L3238
        v678[(int)0] = ap_int<512>("0x0", 16);	// L3239
        for (int v715 = 0; v715 < 8; v715 += 1) {	// L3240
          #pragma HLS pipeline II=1
          v679[(int)0] = (int64_t)0;	// L3241
          int v716 = ((v714 * 8) + v715);	// L3242
          int64_t v717 = v667[(int)0][v713][v716];	// L3243
          for (int v718 = 0; v718 < 8; v718 += 1) {	// L3244
            int v719 = ((v716 * 8) + v718);	// L3245
            int v720 = (v718 * 8);	// L3246
            int32_t v721 = v720;	// L3247
            int64_t v722 = (uint64_t)((uint32_t)v721);	// L3248
            int64_t v723 = ((uint64_t)v717 >> v722);	// L3249
            int8_t v724 = v723;	// L3250
            int64_t v725 = (uint64_t)((uint8_t)v724);	// L3251
            int v726 = (v718 * 8);	// L3252
            int32_t v727 = v726;	// L3253
            int64_t v728 = (uint64_t)((uint32_t)v727);	// L3254
            int64_t v729 = v725 << v728;	// L3255
            int64_t v730 = v679[(int)0];	// L3256
            int64_t v731 = v730 | v729;	// L3257
            v679[(int)0] = v731;	// L3258
          }
          int64_t v732 = v679[(int)0];	// L3260
          ap_int<512> v733 = (ap_uint<512>)((uint64_t)v732);	// L3261
          int v734 = (v715 * 64);	// L3262
          int32_t v735 = v734;	// L3263
          ap_int<512> v736 = (ap_uint<512>)((uint32_t)v735);	// L3264
          ap_int<512> v737 = v733 << v736;	// L3265
          ap_int<512> v738 = v678[(int)0];	// L3266
          ap_int<512> v739 = v738 | v737;	// L3267
          v678[(int)0] = v739;	// L3268
        }
        ap_int<512> v740 = v678[(int)0];	// L3270
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v740; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3271
      }
    }
    for (int v741 = 0; v741 < 8; v741 += 1) {	// L3274
      int v742 = ((v682 * 8) + v741);	// L3275
      for (int v743 = 0; v743 < 16; v743 += 1) {	// L3276
        v676[(int)0] = ap_int<512>("0x0", 16);	// L3277
        for (int v744 = 0; v744 < 8; v744 += 1) {	// L3278
          #pragma HLS pipeline II=1
          v677[(int)0] = (int64_t)0;	// L3279
          int v745 = ((v743 * 8) + v744);	// L3280
          int64_t v746 = v668[(int)0][v742][v745];	// L3281
          for (int v747 = 0; v747 < 8; v747 += 1) {	// L3282
            int v748 = ((v745 * 8) + v747);	// L3283
            int v749 = (v747 * 8);	// L3284
            int32_t v750 = v749;	// L3285
            int64_t v751 = (uint64_t)((uint32_t)v750);	// L3286
            int64_t v752 = ((uint64_t)v746 >> v751);	// L3287
            int8_t v753 = v752;	// L3288
            int64_t v754 = (uint64_t)((uint8_t)v753);	// L3289
            int v755 = (v747 * 8);	// L3290
            int32_t v756 = v755;	// L3291
            int64_t v757 = (uint64_t)((uint32_t)v756);	// L3292
            int64_t v758 = v754 << v757;	// L3293
            int64_t v759 = v677[(int)0];	// L3294
            int64_t v760 = v759 | v758;	// L3295
            v677[(int)0] = v760;	// L3296
          }
          int64_t v761 = v677[(int)0];	// L3298
          ap_int<512> v762 = (ap_uint<512>)((uint64_t)v761);	// L3299
          int v763 = (v744 * 64);	// L3300
          int32_t v764 = v763;	// L3301
          ap_int<512> v765 = (ap_uint<512>)((uint32_t)v764);	// L3302
          ap_int<512> v766 = v762 << v765;	// L3303
          ap_int<512> v767 = v676[(int)0];	// L3304
          ap_int<512> v768 = v767 | v766;	// L3305
          v676[(int)0] = v768;	// L3306
        }
        ap_int<512> v769 = v676[(int)0];	// L3308
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v769; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3309
      }
    }
    for (int v770 = 0; v770 < 8; v770 += 1) {	// L3312
      int v771 = ((v682 * 8) + v770);	// L3313
      for (int v772 = 0; v772 < 16; v772 += 1) {	// L3314
        v674[(int)0] = ap_int<512>("0x0", 16);	// L3315
        for (int v773 = 0; v773 < 8; v773 += 1) {	// L3316
          #pragma HLS pipeline II=1
          v675[(int)0] = (int64_t)0;	// L3317
          int v774 = ((v772 * 8) + v773);	// L3318
          int64_t v775 = v669[(int)0][v771][v774];	// L3319
          for (int v776 = 0; v776 < 8; v776 += 1) {	// L3320
            int v777 = ((v774 * 8) + v776);	// L3321
            int v778 = (v776 * 8);	// L3322
            int32_t v779 = v778;	// L3323
            int64_t v780 = (uint64_t)((uint32_t)v779);	// L3324
            int64_t v781 = ((uint64_t)v775 >> v780);	// L3325
            int8_t v782 = v781;	// L3326
            int64_t v783 = (uint64_t)((uint8_t)v782);	// L3327
            int v784 = (v776 * 8);	// L3328
            int32_t v785 = v784;	// L3329
            int64_t v786 = (uint64_t)((uint32_t)v785);	// L3330
            int64_t v787 = v783 << v786;	// L3331
            int64_t v788 = v675[(int)0];	// L3332
            int64_t v789 = v788 | v787;	// L3333
            v675[(int)0] = v789;	// L3334
          }
          int64_t v790 = v675[(int)0];	// L3336
          ap_int<512> v791 = (ap_uint<512>)((uint64_t)v790);	// L3337
          int v792 = (v773 * 64);	// L3338
          int32_t v793 = v792;	// L3339
          ap_int<512> v794 = (ap_uint<512>)((uint32_t)v793);	// L3340
          ap_int<512> v795 = v791 << v794;	// L3341
          ap_int<512> v796 = v674[(int)0];	// L3342
          ap_int<512> v797 = v796 | v795;	// L3343
          v674[(int)0] = v797;	// L3344
        }
        ap_int<512> v798 = v674[(int)0];	// L3346
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v798; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3347
      }
    }
    for (int v799 = 0; v799 < 8; v799 += 1) {	// L3350
      int v800 = ((v682 * 8) + v799);	// L3351
      for (int v801 = 0; v801 < 16; v801 += 1) {	// L3352
        v672[(int)0] = ap_int<512>("0x0", 16);	// L3353
        for (int v802 = 0; v802 < 8; v802 += 1) {	// L3354
          #pragma HLS pipeline II=1
          v673[(int)0] = (int64_t)0;	// L3355
          int v803 = ((v801 * 8) + v802);	// L3356
          int64_t v804 = v670[(int)0][v800][v803];	// L3357
          for (int v805 = 0; v805 < 8; v805 += 1) {	// L3358
            int v806 = ((v803 * 8) + v805);	// L3359
            int v807 = (v805 * 8);	// L3360
            int32_t v808 = v807;	// L3361
            int64_t v809 = (uint64_t)((uint32_t)v808);	// L3362
            int64_t v810 = ((uint64_t)v804 >> v809);	// L3363
            int8_t v811 = v810;	// L3364
            int64_t v812 = (uint64_t)((uint8_t)v811);	// L3365
            int v813 = (v805 * 8);	// L3366
            int32_t v814 = v813;	// L3367
            int64_t v815 = (uint64_t)((uint32_t)v814);	// L3368
            int64_t v816 = v812 << v815;	// L3369
            int64_t v817 = v673[(int)0];	// L3370
            int64_t v818 = v817 | v816;	// L3371
            v673[(int)0] = v818;	// L3372
          }
          int64_t v819 = v673[(int)0];	// L3374
          ap_int<512> v820 = (ap_uint<512>)((uint64_t)v819);	// L3375
          int v821 = (v802 * 64);	// L3376
          int32_t v822 = v821;	// L3377
          ap_int<512> v823 = (ap_uint<512>)((uint32_t)v822);	// L3378
          ap_int<512> v824 = v820 << v823;	// L3379
          ap_int<512> v825 = v672[(int)0];	// L3380
          ap_int<512> v826 = v825 | v824;	// L3381
          v672[(int)0] = v826;	// L3382
        }
        ap_int<512> v827 = v672[(int)0];	// L3384
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v827; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3385
      }
    }
  }
  return ;	// L3389
}

/// This is top function.
extern "C" {
void main_graph_part1(
  ap_int<512> *arg11,
  ap_int<512> *arg12_s0,
  ap_int<512> *arg12_s1,
  ap_int<512> *arg12_s2,
  ap_int<512> *arg12_s3,
  hls::stream<ap_axiu<512, 0, 0, 0>> &in_p0,
  hls::stream<ap_axiu<512, 0, 0, 0>> &out_p1
) {	// L3415
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return
  #pragma HLS interface m_axi offset=slave port=arg11 bundle=gmem0 depth=64 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg12_s0 bundle=gmem1 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg12_s1 bundle=gmem2 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg12_s2 bundle=gmem3 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg12_s3 bundle=gmem4 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface axis register both port=in_p0
  #pragma HLS interface axis register both port=out_p1
  #pragma HLS dataflow

  int8_t v835[4096];	// L3416
  #pragma HLS array_partition variable=v835 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v835 type=ram_2p impl=lutram

  main_graph_part1_axi_unpack_arg11(arg11, v835);	// L3417
  int64_t v836[1][128][128];	// L3418
  #pragma HLS stream variable=v836 depth=1024 type=fifo

  main_graph_part1_axis_rx(in_p0, v836);	// L3419
  int64_t v837[1][128][128];	// L3420
  #pragma HLS stream variable=v837 depth=16384 type=fifo
  #pragma HLS bind_storage variable=v837 type=fifo impl=bram

  int64_t v838[1][128][128];	// L3421
  #pragma HLS stream variable=v838 depth=256 type=fifo

  int64_t v839[1][128][128];	// L3422
  #pragma HLS stream variable=v839 depth=256 type=fifo

  int64_t v840[1][128][128];	// L3423
  #pragma HLS stream variable=v840 depth=256 type=fifo

  int64_t v841[1][128][128];	// L3424
  #pragma HLS stream variable=v841 depth=256 type=fifo

  int64_t v842[1][128][128];	// L3425
  #pragma HLS stream variable=v842 depth=256 type=fifo

  int64_t v843[1][128][128];	// L3426
  #pragma HLS stream variable=v843 depth=256 type=fifo

  int64_t v844[1][128][128];	// L3427
  #pragma HLS stream variable=v844 depth=256 type=fifo

  int64_t v845[1][128][128];	// L3428
  #pragma HLS stream variable=v845 depth=256 type=fifo

  int64_t v846[1][128][128];	// L3429
  #pragma HLS stream variable=v846 depth=256 type=fifo

  int8_t v847[1024];	// L3430
  #pragma HLS array_partition variable=v847 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v847 type=ram_2p impl=lutram

  int8_t v848[1024];	// L3431
  #pragma HLS array_partition variable=v848 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v848 type=ram_2p impl=lutram

  int8_t v849[1024];	// L3432
  #pragma HLS array_partition variable=v849 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v849 type=ram_2p impl=lutram

  int8_t v850[1024];	// L3433
  #pragma HLS array_partition variable=v850 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v850 type=ram_2p impl=lutram

  int64_t v851[1][128][128];	// L3434
  #pragma HLS stream variable=v851 depth=1024 type=fifo

  int64_t v852[1][128][128];	// L3435
  #pragma HLS stream variable=v852 depth=1024 type=fifo

  int64_t v853[1][128][128];	// L3436
  #pragma HLS stream variable=v853 depth=1024 type=fifo

  int64_t v854[1][128][128];	// L3437
  #pragma HLS stream variable=v854 depth=1024 type=fifo

  main_graph_node8(v836, v837, v838, v839);	// L3438
  main_graph_fused_layernorm_1(v839, v838, v840);	// L3439
  main_graph_node2_bcast_a0_dc0(v840, v841, v842);	// L3440
  main_graph_node2_bcast_a0_dc1(v842, v843, v844);	// L3441
  main_graph_node2_bcast_a0_dc2(v844, v845, v846);	// L3442
  main_graph_node2_demux_a1(v835, v847, v848, v849, v850);	// L3443
  main_graph_node2_s0(v841, v847, arg12_s0, v851);	// L3444
  main_graph_node2_s1(v843, v848, arg12_s1, v852);	// L3445
  main_graph_node2_s2(v845, v849, arg12_s2, v853);	// L3446
  main_graph_node2_s3(v846, v850, arg12_s3, v854);	// L3447
  main_graph_part1_axis_tx(v837, v851, v852, v853, v854, out_p1);	// L3448
  return ;	// L3449
}
} // extern "C"

