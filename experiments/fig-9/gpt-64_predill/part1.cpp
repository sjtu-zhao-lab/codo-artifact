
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
) {	// L3396
  for (int v2 = 0; v2 < 64; v2 += 1) {	// L3397
    ap_int<512> v3 = v0[v2];	// L3398
    for (int v4 = 0; v4 < 8; v4 += 1) {	// L3399
      #pragma HLS pipeline II=1
      int v5 = (v4 * 64);	// L3400
      int32_t v6 = v5;	// L3401
      ap_int<512> v7 = (ap_uint<512>)((uint32_t)v6);	// L3402
      ap_int<512> v8 = ((ap_uint<512>)v3 >> v7);	// L3403
      int64_t v9 = v8;	// L3404
      for (int v10 = 0; v10 < 8; v10 += 1) {	// L3405
        int v11 = ((v4 * 8) + v10);	// L3406
        int v12 = ((v2 * 64) + v11);	// L3407
        int v13 = (v10 * 8);	// L3408
        int32_t v14 = v13;	// L3409
        int64_t v15 = (uint64_t)((uint32_t)v14);	// L3410
        int64_t v16 = ((uint64_t)v9 >> v15);	// L3411
        int8_t v17 = v16;	// L3412
        int v18 = (v12 % 4096);	// L3413
        v1[v18] = v17;	// L3414
      }
    }
  }
  return ;	// L3418
}

void main_graph_part1_axis_rx(
  hls::stream<ap_axiu<512, 0, 0, 0>> &v19,
  int64_t v20[1][64][128]
) {	// L3129
  int64_t v21[1];	// L3131
  #pragma HLS bind_storage variable=v21 type=ram_2p impl=lutram

  for (int v22 = 0; v22 < 8; v22 += 1) {	// L3134
    for (int v23 = 0; v23 < 8; v23 += 1) {	// L3135
      int v24 = ((v22 * 8) + v23);	// L3136
      for (int v25 = 0; v25 < 16; v25 += 1) {	// L3137
        ap_int<512> v26 = v19.read().data;	// L3138
        for (int v27 = 0; v27 < 8; v27 += 1) {	// L3139
          #pragma HLS pipeline II=1
          int v28 = (v27 * 64);	// L3140
          int32_t v29 = v28;	// L3141
          ap_int<512> v30 = (ap_uint<512>)((uint32_t)v29);	// L3142
          ap_int<512> v31 = ((ap_uint<512>)v26 >> v30);	// L3143
          int64_t v32 = v31;	// L3144
          int v33 = ((v25 * 8) + v27);	// L3145
          v21[(int)0] = (int64_t)0;	// L3146
          for (int v34 = 0; v34 < 8; v34 += 1) {	// L3147
            int v35 = ((v33 * 8) + v34);	// L3148
            int v36 = (v34 * 8);	// L3149
            int32_t v37 = v36;	// L3150
            int64_t v38 = (uint64_t)((uint32_t)v37);	// L3151
            int64_t v39 = ((uint64_t)v32 >> v38);	// L3152
            int8_t v40 = v39;	// L3153
            int64_t v41 = (uint64_t)((uint8_t)v40);	// L3154
            int v42 = (v34 * 8);	// L3155
            int32_t v43 = v42;	// L3156
            int64_t v44 = (uint64_t)((uint32_t)v43);	// L3157
            int64_t v45 = v41 << v44;	// L3158
            int64_t v46 = v21[(int)0];	// L3159
            int64_t v47 = v46 | v45;	// L3160
            v21[(int)0] = v47;	// L3161
          }
          int64_t v48 = v21[(int)0];	// L3163
          v20[(int)0][v24][v33] = v48;	// L3164
        }
      }
    }
  }
  return ;	// L3169
}

void main_graph_node8(
  int64_t v49[1][64][128],
  int64_t v50[1][64][128],
  int64_t v51[1][64][128],
  int64_t v52[1][64][128]
) {	// L100
  int64_t v53[1];	// L102
  #pragma HLS bind_storage variable=v53 type=ram_2p impl=lutram

  int64_t v54[1];	// L105
  #pragma HLS bind_storage variable=v54 type=ram_2p impl=lutram

  int64_t v55[1];	// L108
  #pragma HLS bind_storage variable=v55 type=ram_2p impl=lutram

  for (int v56 = 0; v56 < 8; v56 += 1) {	// L112
    for (int v57 = 0; v57 < 8; v57 += 1) {	// L113
      for (int v58 = 0; v58 < 128; v58 += 1) {	// L114
        #pragma HLS pipeline II=1
        int v59 = (v57 + (v56 * 8));	// L115
        int v60 = v58;	// L116
        int64_t v61 = v49[(int)0][v59][v60];	// L117
        int v62 = (v57 + (v56 * 8));	// L118
        int v63 = v58;	// L119
        v55[(int)0] = (int64_t)0;	// L120
        int v64 = (v57 + (v56 * 8));	// L121
        int v65 = v58;	// L122
        v54[(int)0] = (int64_t)0;	// L123
        int v66 = (v57 + (v56 * 8));	// L124
        int v67 = v58;	// L125
        v53[(int)0] = (int64_t)0;	// L126
        for (int v68 = 0; v68 < 8; v68 += 1) {	// L127
          int v69 = (v68 * 8);	// L128
          int32_t v70 = v69;	// L129
          int64_t v71 = (uint64_t)((uint32_t)v70);	// L130
          int64_t v72 = ((uint64_t)v61 >> v71);	// L131
          int8_t v73 = v72;	// L132
          int64_t v74 = (uint64_t)((uint8_t)v73);	// L133
          int v75 = (v68 * 8);	// L134
          int32_t v76 = v75;	// L135
          int64_t v77 = (uint64_t)((uint32_t)v76);	// L136
          int64_t v78 = v74 << v77;	// L137
          int64_t v79 = v55[(int)0];	// L138
          int64_t v80 = v79 | v78;	// L139
          v55[(int)0] = v80;	// L140
          int64_t v81 = (uint64_t)((uint8_t)v73);	// L141
          int v82 = (v68 * 8);	// L142
          int32_t v83 = v82;	// L143
          int64_t v84 = (uint64_t)((uint32_t)v83);	// L144
          int64_t v85 = v81 << v84;	// L145
          int64_t v86 = v54[(int)0];	// L146
          int64_t v87 = v86 | v85;	// L147
          v54[(int)0] = v87;	// L148
          int64_t v88 = (uint64_t)((uint8_t)v73);	// L149
          int v89 = (v68 * 8);	// L150
          int32_t v90 = v89;	// L151
          int64_t v91 = (uint64_t)((uint32_t)v90);	// L152
          int64_t v92 = v88 << v91;	// L153
          int64_t v93 = v53[(int)0];	// L154
          int64_t v94 = v93 | v92;	// L155
          v53[(int)0] = v94;	// L156
        }
        int64_t v95 = v53[(int)0];	// L158
        v52[(int)0][v66][v67] = v95;	// L159
        int64_t v96 = v54[(int)0];	// L160
        v51[(int)0][v64][v65] = v96;	// L161
        int64_t v97 = v55[(int)0];	// L162
        v50[(int)0][v62][v63] = v97;	// L163
      }
    }
  }
  return ;	// L167
}

void main_graph_fused_layernorm_1(
  int64_t v98[1][64][128],
  int64_t v99[1][64][128],
  int64_t v100[1][64][128]
) {	// L1231
  int64_t v101[1];	// L1233
  #pragma HLS bind_storage variable=v101 type=ram_2p impl=lutram

  float v102[8][1024];	// L1247
  #pragma HLS array_partition variable=v102 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v102 type=ram_2p impl=bram

  float v103[8];	// L1248
  #pragma HLS bind_storage variable=v103 type=ram_2p impl=lutram

  float v104[8][8];	// L1249
  #pragma HLS array_partition variable=v104 complete dim=1
  #pragma HLS array_partition variable=v104 complete dim=2
  #pragma HLS bind_storage variable=v104 type=ram_2p impl=lutram

  int8_t v105[8][1024];	// L1258
  #pragma HLS array_partition variable=v105 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v105 type=ram_2p impl=bram

  int8_t v106[8][1024];	// L1259
  #pragma HLS array_partition variable=v106 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v106 type=ram_2p impl=bram

  for (int v107 = 0; v107 < 8; v107 += 1) {	// L1260
    for (int v108 = 0; v108 < 8; v108 += 1) {	// L1261
      int v109 = ((v107 * 8) + v108);	// L1262
      for (int v110 = 0; v110 < 128; v110 += 1) {	// L1263
        #pragma HLS pipeline II=1
        int64_t v111 = v99[(int)0][v109][v110];	// L1264
        int64_t v112 = v98[(int)0][v109][v110];	// L1265
        for (int v113 = 0; v113 < 8; v113 += 1) {	// L1266
          int v114 = ((v110 * 8) + v113);	// L1267
          int v115 = (v113 * 8);	// L1268
          int32_t v116 = v115;	// L1269
          int64_t v117 = (uint64_t)((uint32_t)v116);	// L1270
          int64_t v118 = ((uint64_t)v112 >> v117);	// L1271
          int8_t v119 = v118;	// L1272
          int v120 = (v113 * 8);	// L1273
          int32_t v121 = v120;	// L1274
          int64_t v122 = (uint64_t)((uint32_t)v121);	// L1275
          int64_t v123 = ((uint64_t)v111 >> v122);	// L1276
          int8_t v124 = v123;	// L1277
          v105[v108][v114] = v119;	// L1278
          v106[v108][v114] = v124;	// L1279
        }
      }
    }
    for (int v125 = 0; v125 < 8; v125 += 1) {	// L1283
      #pragma HLS pipeline II=1
      v104[v125][(int)0] = (float)0.000000;	// L1284
      v104[v125][(int)1] = (float)0.000000;	// L1285
      v104[v125][(int)2] = (float)0.000000;	// L1286
      v104[v125][(int)3] = (float)0.000000;	// L1287
      v104[v125][(int)4] = (float)0.000000;	// L1288
      v104[v125][(int)5] = (float)0.000000;	// L1289
      v104[v125][(int)6] = (float)0.000000;	// L1290
      v104[v125][(int)7] = (float)0.000000;	// L1291
    }
    for (int v126 = 0; v126 < 128; v126 += 1) {	// L1293
      for (int v127 = 0; v127 < 8; v127 += 1) {	// L1294
        #pragma HLS pipeline II=1
        for (int v128 = 0; v128 < 8; v128 += 1) {	// L1295
          int v129 = ((v126 * 8) + v128);	// L1296
          int8_t v130 = v105[v127][v129];	// L1297
          int32_t v131 = v130;	// L1298
          float v132 = v131;	// L1299
          float v133 = v132 * (float)0.031250;	// L1300
          float v134 = v104[v127][v128];	// L1301
          float v135 = v134 + v133;	// L1302
          v104[v127][v128] = v135;	// L1303
        }
      }
    }
    for (int v136 = 0; v136 < 8; v136 += 1) {	// L1307
      #pragma HLS pipeline II=1
      float v137 = v104[v136][(int)0];	// L1308
      float v138 = (float)0.000000 + v137;	// L1309
      v104[v136][(int)0] = (float)0.000000;	// L1310
      float v139 = v104[v136][(int)1];	// L1311
      float v140 = v138 + v139;	// L1312
      v104[v136][(int)1] = (float)0.000000;	// L1313
      float v141 = v104[v136][(int)2];	// L1314
      float v142 = v140 + v141;	// L1315
      v104[v136][(int)2] = (float)0.000000;	// L1316
      float v143 = v104[v136][(int)3];	// L1317
      float v144 = v142 + v143;	// L1318
      v104[v136][(int)3] = (float)0.000000;	// L1319
      float v145 = v104[v136][(int)4];	// L1320
      float v146 = v144 + v145;	// L1321
      v104[v136][(int)4] = (float)0.000000;	// L1322
      float v147 = v104[v136][(int)5];	// L1323
      float v148 = v146 + v147;	// L1324
      v104[v136][(int)5] = (float)0.000000;	// L1325
      float v149 = v104[v136][(int)6];	// L1326
      float v150 = v148 + v149;	// L1327
      v104[v136][(int)6] = (float)0.000000;	// L1328
      float v151 = v104[v136][(int)7];	// L1329
      float v152 = v150 + v151;	// L1330
      v104[v136][(int)7] = (float)0.000000;	// L1331
      float v153 = v152 / (float)1024.000000;	// L1332
      v103[v136] = v153;	// L1333
    }
    for (int v154 = 0; v154 < 128; v154 += 1) {	// L1335
      for (int v155 = 0; v155 < 8; v155 += 1) {	// L1336
        #pragma HLS pipeline II=1
        float v156 = v103[v155];	// L1337
        for (int v157 = 0; v157 < 8; v157 += 1) {	// L1338
          int v158 = ((v154 * 8) + v157);	// L1339
          int8_t v159 = v106[v155][v158];	// L1340
          int32_t v160 = v159;	// L1341
          float v161 = v160;	// L1342
          float v162 = v161 * (float)0.031250;	// L1343
          float v163 = v162 - v156;	// L1344
          v102[v155][v158] = v163;	// L1345
          float v164 = v163 * v163;	// L1346
          float v165 = v104[v155][v157];	// L1347
          float v166 = v165 + v164;	// L1348
          v104[v155][v157] = v166;	// L1349
        }
      }
    }
    for (int v167 = 0; v167 < 8; v167 += 1) {	// L1353
      #pragma HLS pipeline II=1
      float v168 = v104[v167][(int)0];	// L1354
      float v169 = (float)0.000000 + v168;	// L1355
      float v170 = v104[v167][(int)1];	// L1356
      float v171 = v169 + v170;	// L1357
      float v172 = v104[v167][(int)2];	// L1358
      float v173 = v171 + v172;	// L1359
      float v174 = v104[v167][(int)3];	// L1360
      float v175 = v173 + v174;	// L1361
      float v176 = v104[v167][(int)4];	// L1362
      float v177 = v175 + v176;	// L1363
      float v178 = v104[v167][(int)5];	// L1364
      float v179 = v177 + v178;	// L1365
      float v180 = v104[v167][(int)6];	// L1366
      float v181 = v179 + v180;	// L1367
      float v182 = v104[v167][(int)7];	// L1368
      float v183 = v181 + v182;	// L1369
      float v184 = v183 / (float)1024.000000;	// L1370
      float v185 = v184 + (float)0.000010;	// L1371
      float v186 = 1.0 / sqrt(v185);	// L1372
      v103[v167] = v186;	// L1373
    }
    for (int v187 = 0; v187 < 8; v187 += 1) {	// L1375
      int v188 = ((v107 * 8) + v187);	// L1376
      float v189 = v103[v187];	// L1377
      for (int v190 = 0; v190 < 128; v190 += 1) {	// L1378
        #pragma HLS pipeline II=1
        v101[(int)0] = (int64_t)0;	// L1379
        for (int v191 = 0; v191 < 8; v191 += 1) {	// L1380
          int v192 = ((v190 * 8) + v191);	// L1381
          float v193 = v102[v187][v192];	// L1382
          float v194 = v193 * v189;	// L1383
          float v195 = v194 * (float)32.000000;	// L1384
          bool v196 = v195 > (float)127.000000;	// L1385
          float v197 = v196 ? (float)127.000000 : v195;	// L1386
          bool v198 = v197 < (float)-128.000000;	// L1387
          float v199 = v198 ? (float)-128.000000 : v197;	// L1388
          bool v200 = v199 >= (float)0.000000;	// L1389
          float v201 = v200 ? (float)0.500000 : (float)-0.500000;	// L1390
          float v202 = v199 + v201;	// L1391
          int32_t v203 = v202;	// L1392
          int8_t v204 = v203;	// L1393
          int64_t v205 = (uint64_t)((uint8_t)v204);	// L1394
          int v206 = (v191 * 8);	// L1395
          int32_t v207 = v206;	// L1396
          int64_t v208 = (uint64_t)((uint32_t)v207);	// L1397
          int64_t v209 = v205 << v208;	// L1398
          int64_t v210 = v101[(int)0];	// L1399
          int64_t v211 = v210 | v209;	// L1400
          v101[(int)0] = v211;	// L1401
        }
        int64_t v212 = v101[(int)0];	// L1403
        v100[(int)0][v188][v190] = v212;	// L1404
      }
    }
  }
  return ;	// L1408
}

void main_graph_node2_demux_a1(
  int8_t v213[4096],
  int8_t v214[1024],
  int8_t v215[1024],
  int8_t v216[1024],
  int8_t v217[1024]
) {	// L1410
  for (int v218 = 0; v218 < 128; v218 += 1) {	// L1411
    #pragma HLS pipeline II=1
    for (int v219 = 0; v219 < 8; v219 += 1) {	// L1412
      int v220 = ((v218 * 8) + v219);	// L1413
      int v221 = (v220 % 1024);	// L1414
      int v222 = v221;	// L1415
      int8_t v223 = v213[v222];	// L1416
      v214[v221] = v223;	// L1417
    }
  }
  for (int v224 = 0; v224 < 128; v224 += 1) {	// L1420
    #pragma HLS pipeline II=1
    for (int v225 = 0; v225 < 8; v225 += 1) {	// L1421
      int v226 = ((v224 * 8) + v225);	// L1422
      int v227 = (v226 % 1024);	// L1423
      int v228 = (v227 + 1024);	// L1424
      int8_t v229 = v213[v228];	// L1425
      v215[v227] = v229;	// L1426
    }
  }
  for (int v230 = 0; v230 < 128; v230 += 1) {	// L1429
    #pragma HLS pipeline II=1
    for (int v231 = 0; v231 < 8; v231 += 1) {	// L1430
      int v232 = ((v230 * 8) + v231);	// L1431
      int v233 = (v232 % 1024);	// L1432
      int v234 = (v233 + 2048);	// L1433
      int8_t v235 = v213[v234];	// L1434
      v216[v233] = v235;	// L1435
    }
  }
  for (int v236 = 0; v236 < 128; v236 += 1) {	// L1438
    #pragma HLS pipeline II=1
    for (int v237 = 0; v237 < 8; v237 += 1) {	// L1439
      int v238 = ((v236 * 8) + v237);	// L1440
      int v239 = (v238 % 1024);	// L1441
      int v240 = (v239 + 3072);	// L1442
      int8_t v241 = v213[v240];	// L1443
      v217[v239] = v241;	// L1444
    }
  }
  return ;	// L1447
}

void main_graph_node2_bcast_a2_dc0(
  int64_t v242[1][64][128],
  int64_t v243[1][64][128],
  int64_t v244[1][64][128]
) {	// L1449
  int64_t v245[1];	// L1451
  #pragma HLS bind_storage variable=v245 type=ram_2p impl=lutram

  int64_t v246[1];	// L1454
  #pragma HLS bind_storage variable=v246 type=ram_2p impl=lutram

  for (int v247 = 0; v247 < 8192; v247 += 1) {	// L1458
    #pragma HLS pipeline II=1
    int v248 = (v247 / 128);	// L1459
    int v249 = (v247 % 128);	// L1460
    int64_t v250 = v242[(int)0][v248][v249];	// L1461
    v246[(int)0] = (int64_t)0;	// L1462
    v245[(int)0] = (int64_t)0;	// L1463
    for (int v251 = 0; v251 < 8; v251 += 1) {	// L1464
      int v252 = ((v249 * 8) + v251);	// L1465
      int v253 = (v251 * 8);	// L1466
      int32_t v254 = v253;	// L1467
      int64_t v255 = (uint64_t)((uint32_t)v254);	// L1468
      int64_t v256 = ((uint64_t)v250 >> v255);	// L1469
      int8_t v257 = v256;	// L1470
      int64_t v258 = (uint64_t)((uint8_t)v257);	// L1471
      int v259 = (v251 * 8);	// L1472
      int32_t v260 = v259;	// L1473
      int64_t v261 = (uint64_t)((uint32_t)v260);	// L1474
      int64_t v262 = v258 << v261;	// L1475
      int64_t v263 = v246[(int)0];	// L1476
      int64_t v264 = v263 | v262;	// L1477
      v246[(int)0] = v264;	// L1478
      int64_t v265 = (uint64_t)((uint8_t)v257);	// L1479
      int v266 = (v251 * 8);	// L1480
      int32_t v267 = v266;	// L1481
      int64_t v268 = (uint64_t)((uint32_t)v267);	// L1482
      int64_t v269 = v265 << v268;	// L1483
      int64_t v270 = v245[(int)0];	// L1484
      int64_t v271 = v270 | v269;	// L1485
      v245[(int)0] = v271;	// L1486
    }
    int64_t v272 = v245[(int)0];	// L1488
    v244[(int)0][v248][v249] = v272;	// L1489
    int64_t v273 = v246[(int)0];	// L1490
    v243[(int)0][v248][v249] = v273;	// L1491
  }
  return ;	// L1493
}

void main_graph_node2_bcast_a2_dc1(
  int64_t v274[1][64][128],
  int64_t v275[1][64][128],
  int64_t v276[1][64][128]
) {	// L1495
  int64_t v277[1];	// L1497
  #pragma HLS bind_storage variable=v277 type=ram_2p impl=lutram

  int64_t v278[1];	// L1500
  #pragma HLS bind_storage variable=v278 type=ram_2p impl=lutram

  for (int v279 = 0; v279 < 8192; v279 += 1) {	// L1504
    #pragma HLS pipeline II=1
    int v280 = (v279 / 128);	// L1505
    int v281 = (v279 % 128);	// L1506
    int64_t v282 = v274[(int)0][v280][v281];	// L1507
    v278[(int)0] = (int64_t)0;	// L1508
    v277[(int)0] = (int64_t)0;	// L1509
    for (int v283 = 0; v283 < 8; v283 += 1) {	// L1510
      int v284 = ((v281 * 8) + v283);	// L1511
      int v285 = (v283 * 8);	// L1512
      int32_t v286 = v285;	// L1513
      int64_t v287 = (uint64_t)((uint32_t)v286);	// L1514
      int64_t v288 = ((uint64_t)v282 >> v287);	// L1515
      int8_t v289 = v288;	// L1516
      int64_t v290 = (uint64_t)((uint8_t)v289);	// L1517
      int v291 = (v283 * 8);	// L1518
      int32_t v292 = v291;	// L1519
      int64_t v293 = (uint64_t)((uint32_t)v292);	// L1520
      int64_t v294 = v290 << v293;	// L1521
      int64_t v295 = v278[(int)0];	// L1522
      int64_t v296 = v295 | v294;	// L1523
      v278[(int)0] = v296;	// L1524
      int64_t v297 = (uint64_t)((uint8_t)v289);	// L1525
      int v298 = (v283 * 8);	// L1526
      int32_t v299 = v298;	// L1527
      int64_t v300 = (uint64_t)((uint32_t)v299);	// L1528
      int64_t v301 = v297 << v300;	// L1529
      int64_t v302 = v277[(int)0];	// L1530
      int64_t v303 = v302 | v301;	// L1531
      v277[(int)0] = v303;	// L1532
    }
    int64_t v304 = v277[(int)0];	// L1534
    v276[(int)0][v280][v281] = v304;	// L1535
    int64_t v305 = v278[(int)0];	// L1536
    v275[(int)0][v280][v281] = v305;	// L1537
  }
  return ;	// L1539
}

void main_graph_node2_bcast_a2_dc2(
  int64_t v306[1][64][128],
  int64_t v307[1][64][128],
  int64_t v308[1][64][128]
) {	// L1541
  int64_t v309[1];	// L1543
  #pragma HLS bind_storage variable=v309 type=ram_2p impl=lutram

  int64_t v310[1];	// L1546
  #pragma HLS bind_storage variable=v310 type=ram_2p impl=lutram

  for (int v311 = 0; v311 < 8192; v311 += 1) {	// L1550
    #pragma HLS pipeline II=1
    int v312 = (v311 / 128);	// L1551
    int v313 = (v311 % 128);	// L1552
    int64_t v314 = v306[(int)0][v312][v313];	// L1553
    v310[(int)0] = (int64_t)0;	// L1554
    v309[(int)0] = (int64_t)0;	// L1555
    for (int v315 = 0; v315 < 8; v315 += 1) {	// L1556
      int v316 = ((v313 * 8) + v315);	// L1557
      int v317 = (v315 * 8);	// L1558
      int32_t v318 = v317;	// L1559
      int64_t v319 = (uint64_t)((uint32_t)v318);	// L1560
      int64_t v320 = ((uint64_t)v314 >> v319);	// L1561
      int8_t v321 = v320;	// L1562
      int64_t v322 = (uint64_t)((uint8_t)v321);	// L1563
      int v323 = (v315 * 8);	// L1564
      int32_t v324 = v323;	// L1565
      int64_t v325 = (uint64_t)((uint32_t)v324);	// L1566
      int64_t v326 = v322 << v325;	// L1567
      int64_t v327 = v310[(int)0];	// L1568
      int64_t v328 = v327 | v326;	// L1569
      v310[(int)0] = v328;	// L1570
      int64_t v329 = (uint64_t)((uint8_t)v321);	// L1571
      int v330 = (v315 * 8);	// L1572
      int32_t v331 = v330;	// L1573
      int64_t v332 = (uint64_t)((uint32_t)v331);	// L1574
      int64_t v333 = v329 << v332;	// L1575
      int64_t v334 = v309[(int)0];	// L1576
      int64_t v335 = v334 | v333;	// L1577
      v309[(int)0] = v335;	// L1578
    }
    int64_t v336 = v309[(int)0];	// L1580
    v308[(int)0][v312][v313] = v336;	// L1581
    int64_t v337 = v310[(int)0];	// L1582
    v307[(int)0][v312][v313] = v337;	// L1583
  }
  return ;	// L1585
}

void main_graph_node2_s0_gemm_burst(
  int64_t v338[1][64][128],
  ap_int<512> v339[8192],
  int64_t v340[1][64][128],
  int8_t v341[1024]
) {	// L1587
  int64_t v342[1];	// L1589
  #pragma HLS bind_storage variable=v342 type=ram_2p impl=lutram

  int8_t v343[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L1592
  #pragma HLS array_partition variable=v343 complete dim=1
  #pragma HLS bind_storage variable=v343 type=ram_1p impl=lutram

  int8_t v344[8][8][128];	// L1594
  #pragma HLS array_partition variable=v344 complete dim=1
  #pragma HLS array_partition variable=v344 complete dim=3
  #pragma HLS bind_storage variable=v344 type=ram_2p impl=lutram

  int32_t v345[8];	// L1595
  #pragma HLS array_partition variable=v345 complete dim=1
  #pragma HLS bind_storage variable=v345 type=ram_2p impl=lutram

  int8_t v346[8][1024];	// L1597
  #pragma HLS array_partition variable=v346 complete dim=1
  #pragma HLS array_partition variable=v346 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v346 type=ram_2p impl=lutram

  for (int v347 = 0; v347 < 8; v347 += 1) {	// L1598
    for (int v348 = 0; v348 < 8; v348 += 1) {	// L1599
      int v349 = ((v347 * 8) + v348);	// L1600
      int v350 = (v349 % 64);	// L1601
      int v351 = 0;	// L1602
      for (int v352 = 0; v352 < 128; v352 += 1) {	// L1603
        #pragma HLS pipeline II=1
        int64_t v353 = v338[(int)0][v350][v352];	// L1604
        for (int v354 = 0; v354 < 8; v354 += 1) {	// L1605
          int v355 = ((v352 * 8) + v354);	// L1606
          int v356 = (v355 / 128);	// L1607
          int v357 = (v355 % 128);	// L1608
          int v358 = (v354 * 8);	// L1609
          int32_t v359 = v358;	// L1610
          int64_t v360 = (uint64_t)((uint32_t)v359);	// L1611
          int64_t v361 = ((uint64_t)v353 >> v360);	// L1612
          int8_t v362 = v361;	// L1613
          v344[v348][v356][v357] = v362;	// L1614
        }
      }
    }
    for (int v363 = 0; v363 < 8192; v363 += 1) {	// L1618
      #pragma HLS pipeline II=1
      int v364 = (v363 / 8);	// L1619
      int v365 = (v363 % 8);	// L1620
      ap_int<512> v366 = v339[v363];	// L1621
      if (v365 == 0) {	// L1622
        for (int v367 = 0; v367 < 8; v367 += 1) {	// L1623
          v345[v367] = (int32_t)0;	// L1624
        }
      }
      for (int v368 = 0; v368 < 128; v368 += 1) {	// L1627
        int v369 = (v368 * 4);	// L1628
        int32_t v370 = v369;	// L1629
        ap_int<512> v371 = (ap_uint<512>)((uint32_t)v370);	// L1630
        ap_int<512> v372 = ((ap_uint<512>)v366 >> v371);	// L1631
        ap_int<4> v373 = v372;	// L1632
        int16_t v374 = v373;	// L1633
        for (int v375 = 0; v375 < 8; v375 += 1) {	// L1634
          int8_t v376 = v344[v375][v365][v368];	// L1635
          int16_t v377 = v376;	// L1636
          int16_t v378 = v377 * v374;	// L1637
          #pragma HLS bind_op variable=v378 op=mul impl=fabric
          int32_t v379 = v378;	// L1638
          int32_t v380 = v345[v375];	// L1639
          int32_t v381 = v380 + v379;	// L1640
          v345[v375] = v381;	// L1641
        }
      }
      if ((v365 - 7) == 0) {	// L1644
        for (int v382 = 0; v382 < 8; v382 += 1) {	// L1645
          int32_t v383 = v345[v382];	// L1646
          int32_t v384 = v383 + (int32_t)64;	// L1649
          int32_t v385 = v384 >> (int32_t)7;	// L1650
          int32_t v386 = min(v385, (int32_t)127);	// L1653
          int32_t v387 = max(v386, (int32_t)-128);	// L1654
          int8_t v388 = v387;	// L1655
          v346[v382][v364] = v388;	// L1656
        }
      }
    }
    for (int v389 = 0; v389 < 8; v389 += 1) {	// L1660
      int v390 = ((v347 * 8) + v389);	// L1661
      int v391 = (v390 % 64);	// L1662
      int v392 = 0;	// L1663
      for (int v393 = 0; v393 < 128; v393 += 1) {	// L1664
        #pragma HLS pipeline II=1
        v342[(int)0] = (int64_t)0;	// L1665
        for (int v394 = 0; v394 < 8; v394 += 1) {	// L1666
          int v395 = ((v393 * 8) + v394);	// L1667
          int8_t v396 = v346[v389][v395];	// L1668
          int32_t v397 = v396;	// L1669
          int8_t v398 = v341[v395];	// L1670
          int32_t v399 = v398;	// L1671
          int32_t v400 = v397 + v399;	// L1672
          int32_t v401 = min(v400, (int32_t)127);	// L1675
          int32_t v402 = max(v401, (int32_t)-128);	// L1676
          int8_t v403 = v402;	// L1677
          int32_t v404 = v403;	// L1678
          int32_t v405 = v404 + (int32_t)128;	// L1680
          int v406 = v405;	// L1681
          int8_t v407 = v343[v406];	// L1682
          int64_t v408 = (uint64_t)((uint8_t)v407);	// L1683
          int v409 = (v394 * 8);	// L1684
          int32_t v410 = v409;	// L1685
          int64_t v411 = (uint64_t)((uint32_t)v410);	// L1686
          int64_t v412 = v408 << v411;	// L1687
          int64_t v413 = v342[(int)0];	// L1688
          int64_t v414 = v413 | v412;	// L1689
          v342[(int)0] = v414;	// L1690
        }
        int64_t v415 = v342[(int)0];	// L1692
        v340[(int)0][v391][v393] = v415;	// L1693
      }
    }
  }
  return ;	// L1697
}

void main_graph_node2_s0(
  ap_int<512> v416[8192],
  int8_t v417[1024],
  int64_t v418[1][64][128],
  int64_t v419[1][64][128]
) {	// L1699
  main_graph_node2_s0_gemm_burst(v418, v416, v419, v417);	// L1701
  return ;	// L1702
}

void main_graph_node2_s1_gemm_burst(
  int64_t v420[1][64][128],
  ap_int<512> v421[8192],
  int64_t v422[1][64][128],
  int8_t v423[1024]
) {	// L1704
  int64_t v424[1];	// L1706
  #pragma HLS bind_storage variable=v424 type=ram_2p impl=lutram

  int8_t v425[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L1709
  #pragma HLS array_partition variable=v425 complete dim=1
  #pragma HLS bind_storage variable=v425 type=ram_1p impl=lutram

  int8_t v426[8][8][128];	// L1711
  #pragma HLS array_partition variable=v426 complete dim=1
  #pragma HLS array_partition variable=v426 complete dim=3
  #pragma HLS bind_storage variable=v426 type=ram_2p impl=lutram

  int32_t v427[8];	// L1712
  #pragma HLS array_partition variable=v427 complete dim=1
  #pragma HLS bind_storage variable=v427 type=ram_2p impl=lutram

  int8_t v428[8][1024];	// L1714
  #pragma HLS array_partition variable=v428 complete dim=1
  #pragma HLS array_partition variable=v428 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v428 type=ram_2p impl=lutram

  for (int v429 = 0; v429 < 8; v429 += 1) {	// L1715
    for (int v430 = 0; v430 < 8; v430 += 1) {	// L1716
      int v431 = ((v429 * 8) + v430);	// L1717
      int v432 = (v431 % 64);	// L1718
      int v433 = 0;	// L1719
      for (int v434 = 0; v434 < 128; v434 += 1) {	// L1720
        #pragma HLS pipeline II=1
        int64_t v435 = v420[(int)0][v432][v434];	// L1721
        for (int v436 = 0; v436 < 8; v436 += 1) {	// L1722
          int v437 = ((v434 * 8) + v436);	// L1723
          int v438 = (v437 / 128);	// L1724
          int v439 = (v437 % 128);	// L1725
          int v440 = (v436 * 8);	// L1726
          int32_t v441 = v440;	// L1727
          int64_t v442 = (uint64_t)((uint32_t)v441);	// L1728
          int64_t v443 = ((uint64_t)v435 >> v442);	// L1729
          int8_t v444 = v443;	// L1730
          v426[v430][v438][v439] = v444;	// L1731
        }
      }
    }
    for (int v445 = 0; v445 < 8192; v445 += 1) {	// L1735
      #pragma HLS pipeline II=1
      int v446 = (v445 / 8);	// L1736
      int v447 = (v445 % 8);	// L1737
      ap_int<512> v448 = v421[v445];	// L1738
      if (v447 == 0) {	// L1739
        for (int v449 = 0; v449 < 8; v449 += 1) {	// L1740
          v427[v449] = (int32_t)0;	// L1741
        }
      }
      for (int v450 = 0; v450 < 128; v450 += 1) {	// L1744
        int v451 = (v450 * 4);	// L1745
        int32_t v452 = v451;	// L1746
        ap_int<512> v453 = (ap_uint<512>)((uint32_t)v452);	// L1747
        ap_int<512> v454 = ((ap_uint<512>)v448 >> v453);	// L1748
        ap_int<4> v455 = v454;	// L1749
        int16_t v456 = v455;	// L1750
        for (int v457 = 0; v457 < 8; v457 += 1) {	// L1751
          int8_t v458 = v426[v457][v447][v450];	// L1752
          int16_t v459 = v458;	// L1753
          int16_t v460 = v459 * v456;	// L1754
          #pragma HLS bind_op variable=v460 op=mul impl=fabric
          int32_t v461 = v460;	// L1755
          int32_t v462 = v427[v457];	// L1756
          int32_t v463 = v462 + v461;	// L1757
          v427[v457] = v463;	// L1758
        }
      }
      if ((v447 - 7) == 0) {	// L1761
        for (int v464 = 0; v464 < 8; v464 += 1) {	// L1762
          int32_t v465 = v427[v464];	// L1763
          int32_t v466 = v465 + (int32_t)64;	// L1766
          int32_t v467 = v466 >> (int32_t)7;	// L1767
          int32_t v468 = min(v467, (int32_t)127);	// L1770
          int32_t v469 = max(v468, (int32_t)-128);	// L1771
          int8_t v470 = v469;	// L1772
          v428[v464][v446] = v470;	// L1773
        }
      }
    }
    for (int v471 = 0; v471 < 8; v471 += 1) {	// L1777
      int v472 = ((v429 * 8) + v471);	// L1778
      int v473 = (v472 % 64);	// L1779
      int v474 = 0;	// L1780
      for (int v475 = 0; v475 < 128; v475 += 1) {	// L1781
        #pragma HLS pipeline II=1
        v424[(int)0] = (int64_t)0;	// L1782
        for (int v476 = 0; v476 < 8; v476 += 1) {	// L1783
          int v477 = ((v475 * 8) + v476);	// L1784
          int8_t v478 = v428[v471][v477];	// L1785
          int32_t v479 = v478;	// L1786
          int8_t v480 = v423[v477];	// L1787
          int32_t v481 = v480;	// L1788
          int32_t v482 = v479 + v481;	// L1789
          int32_t v483 = min(v482, (int32_t)127);	// L1792
          int32_t v484 = max(v483, (int32_t)-128);	// L1793
          int8_t v485 = v484;	// L1794
          int32_t v486 = v485;	// L1795
          int32_t v487 = v486 + (int32_t)128;	// L1797
          int v488 = v487;	// L1798
          int8_t v489 = v425[v488];	// L1799
          int64_t v490 = (uint64_t)((uint8_t)v489);	// L1800
          int v491 = (v476 * 8);	// L1801
          int32_t v492 = v491;	// L1802
          int64_t v493 = (uint64_t)((uint32_t)v492);	// L1803
          int64_t v494 = v490 << v493;	// L1804
          int64_t v495 = v424[(int)0];	// L1805
          int64_t v496 = v495 | v494;	// L1806
          v424[(int)0] = v496;	// L1807
        }
        int64_t v497 = v424[(int)0];	// L1809
        v422[(int)0][v473][v475] = v497;	// L1810
      }
    }
  }
  return ;	// L1814
}

void main_graph_node2_s1(
  ap_int<512> v498[8192],
  int8_t v499[1024],
  int64_t v500[1][64][128],
  int64_t v501[1][64][128]
) {	// L1816
  main_graph_node2_s1_gemm_burst(v500, v498, v501, v499);	// L1818
  return ;	// L1819
}

void main_graph_node2_s2_gemm_burst(
  int64_t v502[1][64][128],
  ap_int<512> v503[8192],
  int64_t v504[1][64][128],
  int8_t v505[1024]
) {	// L1821
  int64_t v506[1];	// L1823
  #pragma HLS bind_storage variable=v506 type=ram_2p impl=lutram

  int8_t v507[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L1826
  #pragma HLS array_partition variable=v507 complete dim=1
  #pragma HLS bind_storage variable=v507 type=ram_1p impl=lutram

  int8_t v508[8][8][128];	// L1828
  #pragma HLS array_partition variable=v508 complete dim=1
  #pragma HLS array_partition variable=v508 complete dim=3
  #pragma HLS bind_storage variable=v508 type=ram_2p impl=lutram

  int32_t v509[8];	// L1829
  #pragma HLS array_partition variable=v509 complete dim=1
  #pragma HLS bind_storage variable=v509 type=ram_2p impl=lutram

  int8_t v510[8][1024];	// L1831
  #pragma HLS array_partition variable=v510 complete dim=1
  #pragma HLS array_partition variable=v510 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v510 type=ram_2p impl=lutram

  for (int v511 = 0; v511 < 8; v511 += 1) {	// L1832
    for (int v512 = 0; v512 < 8; v512 += 1) {	// L1833
      int v513 = ((v511 * 8) + v512);	// L1834
      int v514 = (v513 % 64);	// L1835
      int v515 = 0;	// L1836
      for (int v516 = 0; v516 < 128; v516 += 1) {	// L1837
        #pragma HLS pipeline II=1
        int64_t v517 = v502[(int)0][v514][v516];	// L1838
        for (int v518 = 0; v518 < 8; v518 += 1) {	// L1839
          int v519 = ((v516 * 8) + v518);	// L1840
          int v520 = (v519 / 128);	// L1841
          int v521 = (v519 % 128);	// L1842
          int v522 = (v518 * 8);	// L1843
          int32_t v523 = v522;	// L1844
          int64_t v524 = (uint64_t)((uint32_t)v523);	// L1845
          int64_t v525 = ((uint64_t)v517 >> v524);	// L1846
          int8_t v526 = v525;	// L1847
          v508[v512][v520][v521] = v526;	// L1848
        }
      }
    }
    for (int v527 = 0; v527 < 8192; v527 += 1) {	// L1852
      #pragma HLS pipeline II=1
      int v528 = (v527 / 8);	// L1853
      int v529 = (v527 % 8);	// L1854
      ap_int<512> v530 = v503[v527];	// L1855
      if (v529 == 0) {	// L1856
        for (int v531 = 0; v531 < 8; v531 += 1) {	// L1857
          v509[v531] = (int32_t)0;	// L1858
        }
      }
      for (int v532 = 0; v532 < 128; v532 += 1) {	// L1861
        int v533 = (v532 * 4);	// L1862
        int32_t v534 = v533;	// L1863
        ap_int<512> v535 = (ap_uint<512>)((uint32_t)v534);	// L1864
        ap_int<512> v536 = ((ap_uint<512>)v530 >> v535);	// L1865
        ap_int<4> v537 = v536;	// L1866
        int16_t v538 = v537;	// L1867
        for (int v539 = 0; v539 < 8; v539 += 1) {	// L1868
          int8_t v540 = v508[v539][v529][v532];	// L1869
          int16_t v541 = v540;	// L1870
          int16_t v542 = v541 * v538;	// L1871
          #pragma HLS bind_op variable=v542 op=mul impl=fabric
          int32_t v543 = v542;	// L1872
          int32_t v544 = v509[v539];	// L1873
          int32_t v545 = v544 + v543;	// L1874
          v509[v539] = v545;	// L1875
        }
      }
      if ((v529 - 7) == 0) {	// L1878
        for (int v546 = 0; v546 < 8; v546 += 1) {	// L1879
          int32_t v547 = v509[v546];	// L1880
          int32_t v548 = v547 + (int32_t)64;	// L1883
          int32_t v549 = v548 >> (int32_t)7;	// L1884
          int32_t v550 = min(v549, (int32_t)127);	// L1887
          int32_t v551 = max(v550, (int32_t)-128);	// L1888
          int8_t v552 = v551;	// L1889
          v510[v546][v528] = v552;	// L1890
        }
      }
    }
    for (int v553 = 0; v553 < 8; v553 += 1) {	// L1894
      int v554 = ((v511 * 8) + v553);	// L1895
      int v555 = (v554 % 64);	// L1896
      int v556 = 0;	// L1897
      for (int v557 = 0; v557 < 128; v557 += 1) {	// L1898
        #pragma HLS pipeline II=1
        v506[(int)0] = (int64_t)0;	// L1899
        for (int v558 = 0; v558 < 8; v558 += 1) {	// L1900
          int v559 = ((v557 * 8) + v558);	// L1901
          int8_t v560 = v510[v553][v559];	// L1902
          int32_t v561 = v560;	// L1903
          int8_t v562 = v505[v559];	// L1904
          int32_t v563 = v562;	// L1905
          int32_t v564 = v561 + v563;	// L1906
          int32_t v565 = min(v564, (int32_t)127);	// L1909
          int32_t v566 = max(v565, (int32_t)-128);	// L1910
          int8_t v567 = v566;	// L1911
          int32_t v568 = v567;	// L1912
          int32_t v569 = v568 + (int32_t)128;	// L1914
          int v570 = v569;	// L1915
          int8_t v571 = v507[v570];	// L1916
          int64_t v572 = (uint64_t)((uint8_t)v571);	// L1917
          int v573 = (v558 * 8);	// L1918
          int32_t v574 = v573;	// L1919
          int64_t v575 = (uint64_t)((uint32_t)v574);	// L1920
          int64_t v576 = v572 << v575;	// L1921
          int64_t v577 = v506[(int)0];	// L1922
          int64_t v578 = v577 | v576;	// L1923
          v506[(int)0] = v578;	// L1924
        }
        int64_t v579 = v506[(int)0];	// L1926
        v504[(int)0][v555][v557] = v579;	// L1927
      }
    }
  }
  return ;	// L1931
}

void main_graph_node2_s2(
  ap_int<512> v580[8192],
  int8_t v581[1024],
  int64_t v582[1][64][128],
  int64_t v583[1][64][128]
) {	// L1933
  main_graph_node2_s2_gemm_burst(v582, v580, v583, v581);	// L1935
  return ;	// L1936
}

void main_graph_node2_s3_gemm_burst(
  int64_t v584[1][64][128],
  ap_int<512> v585[8192],
  int64_t v586[1][64][128],
  int8_t v587[1024]
) {	// L1938
  int64_t v588[1];	// L1940
  #pragma HLS bind_storage variable=v588 type=ram_2p impl=lutram

  int8_t v589[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L1943
  #pragma HLS array_partition variable=v589 complete dim=1
  #pragma HLS bind_storage variable=v589 type=ram_1p impl=lutram

  int8_t v590[8][8][128];	// L1945
  #pragma HLS array_partition variable=v590 complete dim=1
  #pragma HLS array_partition variable=v590 complete dim=3
  #pragma HLS bind_storage variable=v590 type=ram_2p impl=lutram

  int32_t v591[8];	// L1946
  #pragma HLS array_partition variable=v591 complete dim=1
  #pragma HLS bind_storage variable=v591 type=ram_2p impl=lutram

  int8_t v592[8][1024];	// L1948
  #pragma HLS array_partition variable=v592 complete dim=1
  #pragma HLS array_partition variable=v592 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v592 type=ram_2p impl=lutram

  for (int v593 = 0; v593 < 8; v593 += 1) {	// L1949
    for (int v594 = 0; v594 < 8; v594 += 1) {	// L1950
      int v595 = ((v593 * 8) + v594);	// L1951
      int v596 = (v595 % 64);	// L1952
      int v597 = 0;	// L1953
      for (int v598 = 0; v598 < 128; v598 += 1) {	// L1954
        #pragma HLS pipeline II=1
        int64_t v599 = v584[(int)0][v596][v598];	// L1955
        for (int v600 = 0; v600 < 8; v600 += 1) {	// L1956
          int v601 = ((v598 * 8) + v600);	// L1957
          int v602 = (v601 / 128);	// L1958
          int v603 = (v601 % 128);	// L1959
          int v604 = (v600 * 8);	// L1960
          int32_t v605 = v604;	// L1961
          int64_t v606 = (uint64_t)((uint32_t)v605);	// L1962
          int64_t v607 = ((uint64_t)v599 >> v606);	// L1963
          int8_t v608 = v607;	// L1964
          v590[v594][v602][v603] = v608;	// L1965
        }
      }
    }
    for (int v609 = 0; v609 < 8192; v609 += 1) {	// L1969
      #pragma HLS pipeline II=1
      int v610 = (v609 / 8);	// L1970
      int v611 = (v609 % 8);	// L1971
      ap_int<512> v612 = v585[v609];	// L1972
      if (v611 == 0) {	// L1973
        for (int v613 = 0; v613 < 8; v613 += 1) {	// L1974
          v591[v613] = (int32_t)0;	// L1975
        }
      }
      for (int v614 = 0; v614 < 128; v614 += 1) {	// L1978
        int v615 = (v614 * 4);	// L1979
        int32_t v616 = v615;	// L1980
        ap_int<512> v617 = (ap_uint<512>)((uint32_t)v616);	// L1981
        ap_int<512> v618 = ((ap_uint<512>)v612 >> v617);	// L1982
        ap_int<4> v619 = v618;	// L1983
        int16_t v620 = v619;	// L1984
        for (int v621 = 0; v621 < 8; v621 += 1) {	// L1985
          int8_t v622 = v590[v621][v611][v614];	// L1986
          int16_t v623 = v622;	// L1987
          int16_t v624 = v623 * v620;	// L1988
          #pragma HLS bind_op variable=v624 op=mul impl=fabric
          int32_t v625 = v624;	// L1989
          int32_t v626 = v591[v621];	// L1990
          int32_t v627 = v626 + v625;	// L1991
          v591[v621] = v627;	// L1992
        }
      }
      if ((v611 - 7) == 0) {	// L1995
        for (int v628 = 0; v628 < 8; v628 += 1) {	// L1996
          int32_t v629 = v591[v628];	// L1997
          int32_t v630 = v629 + (int32_t)64;	// L2000
          int32_t v631 = v630 >> (int32_t)7;	// L2001
          int32_t v632 = min(v631, (int32_t)127);	// L2004
          int32_t v633 = max(v632, (int32_t)-128);	// L2005
          int8_t v634 = v633;	// L2006
          v592[v628][v610] = v634;	// L2007
        }
      }
    }
    for (int v635 = 0; v635 < 8; v635 += 1) {	// L2011
      int v636 = ((v593 * 8) + v635);	// L2012
      int v637 = (v636 % 64);	// L2013
      int v638 = 0;	// L2014
      for (int v639 = 0; v639 < 128; v639 += 1) {	// L2015
        #pragma HLS pipeline II=1
        v588[(int)0] = (int64_t)0;	// L2016
        for (int v640 = 0; v640 < 8; v640 += 1) {	// L2017
          int v641 = ((v639 * 8) + v640);	// L2018
          int8_t v642 = v592[v635][v641];	// L2019
          int32_t v643 = v642;	// L2020
          int8_t v644 = v587[v641];	// L2021
          int32_t v645 = v644;	// L2022
          int32_t v646 = v643 + v645;	// L2023
          int32_t v647 = min(v646, (int32_t)127);	// L2026
          int32_t v648 = max(v647, (int32_t)-128);	// L2027
          int8_t v649 = v648;	// L2028
          int32_t v650 = v649;	// L2029
          int32_t v651 = v650 + (int32_t)128;	// L2031
          int v652 = v651;	// L2032
          int8_t v653 = v589[v652];	// L2033
          int64_t v654 = (uint64_t)((uint8_t)v653);	// L2034
          int v655 = (v640 * 8);	// L2035
          int32_t v656 = v655;	// L2036
          int64_t v657 = (uint64_t)((uint32_t)v656);	// L2037
          int64_t v658 = v654 << v657;	// L2038
          int64_t v659 = v588[(int)0];	// L2039
          int64_t v660 = v659 | v658;	// L2040
          v588[(int)0] = v660;	// L2041
        }
        int64_t v661 = v588[(int)0];	// L2043
        v586[(int)0][v637][v639] = v661;	// L2044
      }
    }
  }
  return ;	// L2048
}

void main_graph_node2_s3(
  ap_int<512> v662[8192],
  int8_t v663[1024],
  int64_t v664[1][64][128],
  int64_t v665[1][64][128]
) {	// L2050
  main_graph_node2_s3_gemm_burst(v664, v662, v665, v663);	// L2052
  return ;	// L2053
}

void main_graph_part1_axis_tx(
  int64_t v666[1][64][128],
  int64_t v667[1][64][128],
  int64_t v668[1][64][128],
  int64_t v669[1][64][128],
  int64_t v670[1][64][128],
  hls::stream<ap_axiu<512, 0, 0, 0>> &v671
) {	// L3171
  ap_int<512> v672[1];	// L3177
  #pragma HLS bind_storage variable=v672 type=ram_2p impl=lutram

  int64_t v673[1];	// L3178
  #pragma HLS bind_storage variable=v673 type=ram_2p impl=lutram

  ap_int<512> v674[1];	// L3182
  #pragma HLS bind_storage variable=v674 type=ram_2p impl=lutram

  int64_t v675[1];	// L3183
  #pragma HLS bind_storage variable=v675 type=ram_2p impl=lutram

  ap_int<512> v676[1];	// L3187
  #pragma HLS bind_storage variable=v676 type=ram_2p impl=lutram

  int64_t v677[1];	// L3188
  #pragma HLS bind_storage variable=v677 type=ram_2p impl=lutram

  ap_int<512> v678[1];	// L3192
  #pragma HLS bind_storage variable=v678 type=ram_2p impl=lutram

  int64_t v679[1];	// L3193
  #pragma HLS bind_storage variable=v679 type=ram_2p impl=lutram

  ap_int<512> v680[1];	// L3197
  #pragma HLS bind_storage variable=v680 type=ram_2p impl=lutram

  int64_t v681[1];	// L3198
  #pragma HLS bind_storage variable=v681 type=ram_2p impl=lutram

  for (int v682 = 0; v682 < 8; v682 += 1) {	// L3202
    for (int v683 = 0; v683 < 8; v683 += 1) {	// L3203
      int v684 = ((v682 * 8) + v683);	// L3204
      for (int v685 = 0; v685 < 16; v685 += 1) {	// L3205
        v680[(int)0] = ap_int<512>("0x0", 16);	// L3206
        for (int v686 = 0; v686 < 8; v686 += 1) {	// L3207
          #pragma HLS pipeline II=1
          v681[(int)0] = (int64_t)0;	// L3208
          int v687 = ((v685 * 8) + v686);	// L3209
          int64_t v688 = v666[(int)0][v684][v687];	// L3210
          for (int v689 = 0; v689 < 8; v689 += 1) {	// L3211
            int v690 = ((v687 * 8) + v689);	// L3212
            int v691 = (v689 * 8);	// L3213
            int32_t v692 = v691;	// L3214
            int64_t v693 = (uint64_t)((uint32_t)v692);	// L3215
            int64_t v694 = ((uint64_t)v688 >> v693);	// L3216
            int8_t v695 = v694;	// L3217
            int64_t v696 = (uint64_t)((uint8_t)v695);	// L3218
            int v697 = (v689 * 8);	// L3219
            int32_t v698 = v697;	// L3220
            int64_t v699 = (uint64_t)((uint32_t)v698);	// L3221
            int64_t v700 = v696 << v699;	// L3222
            int64_t v701 = v681[(int)0];	// L3223
            int64_t v702 = v701 | v700;	// L3224
            v681[(int)0] = v702;	// L3225
          }
          int64_t v703 = v681[(int)0];	// L3227
          ap_int<512> v704 = (ap_uint<512>)((uint64_t)v703);	// L3228
          int v705 = (v686 * 64);	// L3229
          int32_t v706 = v705;	// L3230
          ap_int<512> v707 = (ap_uint<512>)((uint32_t)v706);	// L3231
          ap_int<512> v708 = v704 << v707;	// L3232
          ap_int<512> v709 = v680[(int)0];	// L3233
          ap_int<512> v710 = v709 | v708;	// L3234
          v680[(int)0] = v710;	// L3235
        }
        ap_int<512> v711 = v680[(int)0];	// L3237
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v711; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3238
      }
    }
    for (int v712 = 0; v712 < 8; v712 += 1) {	// L3241
      int v713 = ((v682 * 8) + v712);	// L3242
      for (int v714 = 0; v714 < 16; v714 += 1) {	// L3243
        v678[(int)0] = ap_int<512>("0x0", 16);	// L3244
        for (int v715 = 0; v715 < 8; v715 += 1) {	// L3245
          #pragma HLS pipeline II=1
          v679[(int)0] = (int64_t)0;	// L3246
          int v716 = ((v714 * 8) + v715);	// L3247
          int64_t v717 = v667[(int)0][v713][v716];	// L3248
          for (int v718 = 0; v718 < 8; v718 += 1) {	// L3249
            int v719 = ((v716 * 8) + v718);	// L3250
            int v720 = (v718 * 8);	// L3251
            int32_t v721 = v720;	// L3252
            int64_t v722 = (uint64_t)((uint32_t)v721);	// L3253
            int64_t v723 = ((uint64_t)v717 >> v722);	// L3254
            int8_t v724 = v723;	// L3255
            int64_t v725 = (uint64_t)((uint8_t)v724);	// L3256
            int v726 = (v718 * 8);	// L3257
            int32_t v727 = v726;	// L3258
            int64_t v728 = (uint64_t)((uint32_t)v727);	// L3259
            int64_t v729 = v725 << v728;	// L3260
            int64_t v730 = v679[(int)0];	// L3261
            int64_t v731 = v730 | v729;	// L3262
            v679[(int)0] = v731;	// L3263
          }
          int64_t v732 = v679[(int)0];	// L3265
          ap_int<512> v733 = (ap_uint<512>)((uint64_t)v732);	// L3266
          int v734 = (v715 * 64);	// L3267
          int32_t v735 = v734;	// L3268
          ap_int<512> v736 = (ap_uint<512>)((uint32_t)v735);	// L3269
          ap_int<512> v737 = v733 << v736;	// L3270
          ap_int<512> v738 = v678[(int)0];	// L3271
          ap_int<512> v739 = v738 | v737;	// L3272
          v678[(int)0] = v739;	// L3273
        }
        ap_int<512> v740 = v678[(int)0];	// L3275
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v740; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3276
      }
    }
    for (int v741 = 0; v741 < 8; v741 += 1) {	// L3279
      int v742 = ((v682 * 8) + v741);	// L3280
      for (int v743 = 0; v743 < 16; v743 += 1) {	// L3281
        v676[(int)0] = ap_int<512>("0x0", 16);	// L3282
        for (int v744 = 0; v744 < 8; v744 += 1) {	// L3283
          #pragma HLS pipeline II=1
          v677[(int)0] = (int64_t)0;	// L3284
          int v745 = ((v743 * 8) + v744);	// L3285
          int64_t v746 = v668[(int)0][v742][v745];	// L3286
          for (int v747 = 0; v747 < 8; v747 += 1) {	// L3287
            int v748 = ((v745 * 8) + v747);	// L3288
            int v749 = (v747 * 8);	// L3289
            int32_t v750 = v749;	// L3290
            int64_t v751 = (uint64_t)((uint32_t)v750);	// L3291
            int64_t v752 = ((uint64_t)v746 >> v751);	// L3292
            int8_t v753 = v752;	// L3293
            int64_t v754 = (uint64_t)((uint8_t)v753);	// L3294
            int v755 = (v747 * 8);	// L3295
            int32_t v756 = v755;	// L3296
            int64_t v757 = (uint64_t)((uint32_t)v756);	// L3297
            int64_t v758 = v754 << v757;	// L3298
            int64_t v759 = v677[(int)0];	// L3299
            int64_t v760 = v759 | v758;	// L3300
            v677[(int)0] = v760;	// L3301
          }
          int64_t v761 = v677[(int)0];	// L3303
          ap_int<512> v762 = (ap_uint<512>)((uint64_t)v761);	// L3304
          int v763 = (v744 * 64);	// L3305
          int32_t v764 = v763;	// L3306
          ap_int<512> v765 = (ap_uint<512>)((uint32_t)v764);	// L3307
          ap_int<512> v766 = v762 << v765;	// L3308
          ap_int<512> v767 = v676[(int)0];	// L3309
          ap_int<512> v768 = v767 | v766;	// L3310
          v676[(int)0] = v768;	// L3311
        }
        ap_int<512> v769 = v676[(int)0];	// L3313
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v769; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3314
      }
    }
    for (int v770 = 0; v770 < 8; v770 += 1) {	// L3317
      int v771 = ((v682 * 8) + v770);	// L3318
      for (int v772 = 0; v772 < 16; v772 += 1) {	// L3319
        v674[(int)0] = ap_int<512>("0x0", 16);	// L3320
        for (int v773 = 0; v773 < 8; v773 += 1) {	// L3321
          #pragma HLS pipeline II=1
          v675[(int)0] = (int64_t)0;	// L3322
          int v774 = ((v772 * 8) + v773);	// L3323
          int64_t v775 = v669[(int)0][v771][v774];	// L3324
          for (int v776 = 0; v776 < 8; v776 += 1) {	// L3325
            int v777 = ((v774 * 8) + v776);	// L3326
            int v778 = (v776 * 8);	// L3327
            int32_t v779 = v778;	// L3328
            int64_t v780 = (uint64_t)((uint32_t)v779);	// L3329
            int64_t v781 = ((uint64_t)v775 >> v780);	// L3330
            int8_t v782 = v781;	// L3331
            int64_t v783 = (uint64_t)((uint8_t)v782);	// L3332
            int v784 = (v776 * 8);	// L3333
            int32_t v785 = v784;	// L3334
            int64_t v786 = (uint64_t)((uint32_t)v785);	// L3335
            int64_t v787 = v783 << v786;	// L3336
            int64_t v788 = v675[(int)0];	// L3337
            int64_t v789 = v788 | v787;	// L3338
            v675[(int)0] = v789;	// L3339
          }
          int64_t v790 = v675[(int)0];	// L3341
          ap_int<512> v791 = (ap_uint<512>)((uint64_t)v790);	// L3342
          int v792 = (v773 * 64);	// L3343
          int32_t v793 = v792;	// L3344
          ap_int<512> v794 = (ap_uint<512>)((uint32_t)v793);	// L3345
          ap_int<512> v795 = v791 << v794;	// L3346
          ap_int<512> v796 = v674[(int)0];	// L3347
          ap_int<512> v797 = v796 | v795;	// L3348
          v674[(int)0] = v797;	// L3349
        }
        ap_int<512> v798 = v674[(int)0];	// L3351
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v798; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3352
      }
    }
    for (int v799 = 0; v799 < 8; v799 += 1) {	// L3355
      int v800 = ((v682 * 8) + v799);	// L3356
      for (int v801 = 0; v801 < 16; v801 += 1) {	// L3357
        v672[(int)0] = ap_int<512>("0x0", 16);	// L3358
        for (int v802 = 0; v802 < 8; v802 += 1) {	// L3359
          #pragma HLS pipeline II=1
          v673[(int)0] = (int64_t)0;	// L3360
          int v803 = ((v801 * 8) + v802);	// L3361
          int64_t v804 = v670[(int)0][v800][v803];	// L3362
          for (int v805 = 0; v805 < 8; v805 += 1) {	// L3363
            int v806 = ((v803 * 8) + v805);	// L3364
            int v807 = (v805 * 8);	// L3365
            int32_t v808 = v807;	// L3366
            int64_t v809 = (uint64_t)((uint32_t)v808);	// L3367
            int64_t v810 = ((uint64_t)v804 >> v809);	// L3368
            int8_t v811 = v810;	// L3369
            int64_t v812 = (uint64_t)((uint8_t)v811);	// L3370
            int v813 = (v805 * 8);	// L3371
            int32_t v814 = v813;	// L3372
            int64_t v815 = (uint64_t)((uint32_t)v814);	// L3373
            int64_t v816 = v812 << v815;	// L3374
            int64_t v817 = v673[(int)0];	// L3375
            int64_t v818 = v817 | v816;	// L3376
            v673[(int)0] = v818;	// L3377
          }
          int64_t v819 = v673[(int)0];	// L3379
          ap_int<512> v820 = (ap_uint<512>)((uint64_t)v819);	// L3380
          int v821 = (v802 * 64);	// L3381
          int32_t v822 = v821;	// L3382
          ap_int<512> v823 = (ap_uint<512>)((uint32_t)v822);	// L3383
          ap_int<512> v824 = v820 << v823;	// L3384
          ap_int<512> v825 = v672[(int)0];	// L3385
          ap_int<512> v826 = v825 | v824;	// L3386
          v672[(int)0] = v826;	// L3387
        }
        ap_int<512> v827 = v672[(int)0];	// L3389
        { ap_axiu<512, 0, 0, 0> _codo_pkt; _codo_pkt.data = v827; _codo_pkt.keep = -1; _codo_pkt.strb = -1; _codo_pkt.last = 0; v671.write(_codo_pkt); }	// L3390
      }
    }
  }
  return ;	// L3394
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
) {	// L3420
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

  int8_t v835[4096];	// L3421
  #pragma HLS array_partition variable=v835 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v835 type=ram_2p impl=lutram

  main_graph_part1_axi_unpack_arg11(arg11, v835);	// L3422
  int64_t v836[1][64][128];	// L3423
  #pragma HLS stream variable=v836 depth=1024 type=fifo

  main_graph_part1_axis_rx(in_p0, v836);	// L3424
  int64_t v837[1][64][128];	// L3425
  #pragma HLS stream variable=v837 depth=8192 type=fifo
  #pragma HLS bind_storage variable=v837 type=fifo impl=bram

  int64_t v838[1][64][128];	// L3426
  #pragma HLS stream variable=v838 depth=256 type=fifo

  int64_t v839[1][64][128];	// L3427
  #pragma HLS stream variable=v839 depth=256 type=fifo

  int64_t v840[1][64][128];	// L3428
  #pragma HLS stream variable=v840 depth=256 type=fifo

  int8_t v841[1024];	// L3429
  #pragma HLS array_partition variable=v841 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v841 type=ram_2p impl=lutram

  int8_t v842[1024];	// L3430
  #pragma HLS array_partition variable=v842 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v842 type=ram_2p impl=lutram

  int8_t v843[1024];	// L3431
  #pragma HLS array_partition variable=v843 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v843 type=ram_2p impl=lutram

  int8_t v844[1024];	// L3432
  #pragma HLS array_partition variable=v844 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v844 type=ram_2p impl=lutram

  int64_t v845[1][64][128];	// L3433
  #pragma HLS stream variable=v845 depth=256 type=fifo

  int64_t v846[1][64][128];	// L3434
  #pragma HLS stream variable=v846 depth=256 type=fifo

  int64_t v847[1][64][128];	// L3435
  #pragma HLS stream variable=v847 depth=256 type=fifo

  int64_t v848[1][64][128];	// L3436
  #pragma HLS stream variable=v848 depth=256 type=fifo

  int64_t v849[1][64][128];	// L3437
  #pragma HLS stream variable=v849 depth=256 type=fifo

  int64_t v850[1][64][128];	// L3438
  #pragma HLS stream variable=v850 depth=256 type=fifo

  int64_t v851[1][64][128];	// L3439
  #pragma HLS stream variable=v851 depth=1024 type=fifo

  int64_t v852[1][64][128];	// L3440
  #pragma HLS stream variable=v852 depth=1024 type=fifo

  int64_t v853[1][64][128];	// L3441
  #pragma HLS stream variable=v853 depth=1024 type=fifo

  int64_t v854[1][64][128];	// L3442
  #pragma HLS stream variable=v854 depth=1024 type=fifo

  main_graph_node8(v836, v837, v838, v839);	// L3443
  main_graph_fused_layernorm_1(v839, v838, v840);	// L3444
  main_graph_node2_demux_a1(v835, v841, v842, v843, v844);	// L3445
  main_graph_node2_bcast_a2_dc0(v840, v845, v846);	// L3446
  main_graph_node2_bcast_a2_dc1(v846, v847, v848);	// L3447
  main_graph_node2_bcast_a2_dc2(v848, v849, v850);	// L3448
  main_graph_node2_s0(arg12_s0, v841, v845, v851);	// L3449
  main_graph_node2_s1(arg12_s1, v842, v847, v852);	// L3450
  main_graph_node2_s2(arg12_s2, v843, v849, v853);	// L3451
  main_graph_node2_s3(arg12_s3, v844, v850, v854);	// L3452
  main_graph_part1_axis_tx(v837, v851, v852, v853, v854, out_p1);	// L3453
  return ;	// L3454
}
} // extern "C"

