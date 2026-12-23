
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

void main_graph_node0(
  int8_t v0[1][1][1024],
  int8_t v1[1][1][1024],
  int8_t v2[1024],
  int8_t v3[1][1][1024]
) {	// L35
  #pragma HLS dataflow

  for (int v4 = 0; v4 < 1; v4 += 1) {	// L36
    for (int v5 = 0; v5 < 1; v5 += 1) {	// L37
      for (int v6 = 0; v6 < 128; v6 += 1) {	// L38
        #pragma HLS pipeline II=1
        for (int v7 = 0; v7 < 1; v7 += 1) {	// L39
          for (int v8 = 0; v8 < 1; v8 += 1) {	// L40
            for (int v9 = 0; v9 < 8; v9 += 1) {	// L41
              int8_t v10 = v0[0][(v5 + v8)][(v9 + (v6 * 8))];	// L42
              int32_t v11 = v10;	// L43
              int8_t v12 = v1[0][(v5 + v8)][(v9 + (v6 * 8))];	// L44
              int32_t v13 = v12;	// L45
              int8_t v14 = v2[(v9 + (v6 * 8))];	// L46
              int32_t v15 = v14;	// L47
              int32_t v16 = v13 + v15;	// L48
              int32_t v17 = v11 + v16;	// L49
              int32_t v18 = min(v17, (int32_t)127);	// L52
              int32_t v19 = max(v18, (int32_t)-128);	// L53
              int8_t v20 = v19;	// L54
              v3[(v4 + v7)][(v5 + v8)][(v9 + (v6 * 8))] = v20;	// L55
            }
          }
        }
      }
    }
  }
  return ;	// L62
}

void main_graph_node10(
  float v21[1][16][1][1],
  int8_t v22[1][1][1024],
  float v23[1][16][1][1],
  int8_t v24[1][16][1][64]
) {	// L64
  float v25[1][16][1][1];	// L73
  #pragma HLS bind_storage variable=v25 type=ram_2p impl=lutram

  float v26[1][16][1][1];	// L74
  #pragma HLS bind_storage variable=v26 type=ram_2p impl=lutram

  float v27[1][16][1][64];	// L75
  #pragma HLS bind_storage variable=v27 type=ram_2p impl=lutram

  for (int v28 = 0; v28 < 1; v28 += 1) {	// L76
    for (int v29 = 0; v29 < 4; v29 += 1) {	// L77
      for (int v30 = 0; v30 < 1; v30 += 1) {	// L78
        for (int v31 = 0; v31 < 8; v31 += 1) {	// L79
          for (int v32 = 0; v32 < 1; v32 += 1) {	// L80
            for (int v33 = 0; v33 < 1; v33 += 1) {	// L81
              for (int v34 = 0; v34 < 8; v34 += 1) {	// L83
                for (int v35 = 0; v35 < 4; v35 += 1) {	// L84
                  #pragma HLS pipeline II=1
                  if ((v34 + (v31 * 8)) == 0) {	// L85
                    float v36 = v21[0][(v35 + (v29 * 4))][(v30 + (int)0)][(v32 + (int)0)];	// L86
                    v26[0][(v35 + (v29 * 4))][(v30 + (int)0)][(v32 + (int)0)] = v36;	// L87
                  }
                  float v37 = v26[0][(v35 + (v29 * 4))][(v30 + (int)0)][(v32 + (int)0)];	// L89
                  if ((v34 + (v31 * 8)) == 0) {	// L90
                    float v38 = v23[0][(v35 + (v29 * 4))][(v30 + (int)0)][0];	// L91
                    v25[0][(v35 + (v29 * 4))][(v30 + (int)0)][0] = v38;	// L92
                  }
                  float v39 = v25[0][(v35 + (v29 * 4))][(v30 + (int)0)][0];	// L94
                  int8_t v40 = v22[0][(v32 + (int)0)][((((v35 * 64) + (v29 * 256)) + v34) + (v31 * 8))];	// L95
                  int32_t v41 = v40;	// L96
                  float v42 = v41;	// L97
                  float v43 = v42 * (float)0.031250;	// L98
                  if ((v32 + (int)0) == 0) {	// L99
                    v27[(v28 + v33)][(v35 + (v29 * 4))][(v30 + (int)0)][(v34 + (v31 * 8))] = (float)0.000000;	// L100
                  }
                  float v44 = v27[(v28 + v33)][(v35 + (v29 * 4))][(v30 + (int)0)][(v34 + (v31 * 8))];	// L102
                  float v45 = v37 / v39;	// L103
                  float v46 = v45 * v43;	// L104
                  float v47 = v44 + v46;	// L105
                  v27[(v28 + v33)][(v35 + (v29 * 4))][(v30 + (int)0)][(v34 + (v31 * 8))] = v47;	// L106
                  if ((v32 + (int)0) == 0) {	// L107
                    float v48 = v27[(v28 + v33)][(v35 + (v29 * 4))][(v30 + (int)0)][(v34 + (v31 * 8))];	// L108
                    float v49 = v48 * (float)32.000000;	// L109
                    bool v50 = v49 > (float)127.000000;	// L110
                    float v51 = v50 ? (float)127.000000 : v49;	// L111
                    bool v52 = v51 < (float)-128.000000;	// L112
                    float v53 = v52 ? (float)-128.000000 : v51;	// L113
                    bool v54 = v53 >= (float)0.000000;	// L114
                    float v55 = v54 ? (float)0.500000 : (float)-0.500000;	// L115
                    float v56 = v53 + v55;	// L116
                    int32_t v57 = v56;	// L117
                    int8_t v58 = v57;	// L118
                    v24[(v28 + v33)][(v35 + (v29 * 4))][(v30 + (int)0)][(v34 + (v31 * 8))] = v58;	// L119
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return ;	// L129
}

void main_graph_node12(
  float v59[1][16][1][1],
  float v60[1][16][1][1]
) {	// L131
  #pragma HLS dataflow

  float v61[1][16][1][1];	// L133
  #pragma HLS stream variable=v61 depth=10 type=fifo

  #pragma HLS array_partition variable=v61 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v61 type=ram_2p impl=lutram

  float v62[1][16][1][1];	// L134
  #pragma HLS array_partition variable=v62 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v62 type=ram_2p impl=lutram

  for (int v63 = 0; v63 < 1; v63 += 1) {	// L135
    for (int v64 = 0; v64 < 4; v64 += 1) {	// L136
      for (int v65 = 0; v65 < 1; v65 += 1) {	// L137
        for (int v66 = 0; v66 < 1; v66 += 1) {	// L138
          #pragma HLS pipeline II=1
          for (int v67 = 0; v67 < 1; v67 += 1) {	// L139
            for (int v68 = 0; v68 < 4; v68 += 1) {	// L140
              for (int v69 = 0; v69 < 1; v69 += 1) {	// L141
                for (int v70 = 0; v70 < 1; v70 += 1) {	// L142
                  v61[(v63 + v67)][(v68 + (v64 * 4))][(v65 + v69)][(v66 + v70)] = (float)0.000000;	// L143
                }
              }
            }
          }
        }
      }
    }
  }
  for (int v71 = 0; v71 < 1; v71 += 1) {	// L152
    for (int v72 = 0; v72 < 4; v72 += 1) {	// L153
      for (int v73 = 0; v73 < 1; v73 += 1) {	// L154
        for (int v74 = 0; v74 < 1; v74 += 1) {	// L155
          #pragma HLS pipeline II=1
          for (int v75 = 0; v75 < 1; v75 += 1) {	// L156
            for (int v76 = 0; v76 < 4; v76 += 1) {	// L157
              for (int v77 = 0; v77 < 1; v77 += 1) {	// L158
                for (int v78 = 0; v78 < 1; v78 += 1) {	// L159
                  float v79 = v59[(v71 + v75)][(v76 + (v72 * 4))][(v73 + v77)][(v74 + v78)];	// L160
                  if ((v74 + v78) == 0) {	// L161
                    float v80 = v61[(v71 + v75)][(v76 + (v72 * 4))][(v73 + v77)][0];	// L162
                    v62[(v71 + v75)][(v76 + (v72 * 4))][(v73 + v77)][0] = v80;	// L163
                  }
                  float v81 = v62[(v71 + v75)][(v76 + (v72 * 4))][(v73 + v77)][0];	// L165
                  float v82 = v79 + v81;	// L166
                  v62[(v71 + v75)][(v76 + (v72 * 4))][(v73 + v77)][0] = v82;	// L167
                  if ((v74 + v78) == 0) {	// L168
                    float v83 = v62[(v71 + v75)][(v76 + (v72 * 4))][(v73 + v77)][0];	// L169
                    v60[(v71 + v75)][(v76 + (v72 * 4))][(v73 + v77)][0] = v83;	// L170
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return ;	// L180
}

void main_graph_node13(
  float v84[1][16][1][1],
  float v85[1][16][1][1],
  float v86[1][16][1][1]
) {	// L182
  #pragma HLS dataflow

  for (int v87 = 0; v87 < 1; v87 += 1) {	// L183
    for (int v88 = 0; v88 < 4; v88 += 1) {	// L184
      for (int v89 = 0; v89 < 1; v89 += 1) {	// L185
        for (int v90 = 0; v90 < 1; v90 += 1) {	// L186
          #pragma HLS pipeline II=1
          for (int v91 = 0; v91 < 1; v91 += 1) {	// L187
            for (int v92 = 0; v92 < 4; v92 += 1) {	// L188
              for (int v93 = 0; v93 < 1; v93 += 1) {	// L189
                for (int v94 = 0; v94 < 1; v94 += 1) {	// L190
                  float v95 = v84[(v87 + v91)][(v92 + (v88 * 4))][(v89 + v93)][(v90 + v94)];	// L191
                  v85[(v87 + v91)][(v92 + (v88 * 4))][(v89 + v93)][(v90 + v94)] = v95;	// L192
                  v86[(v87 + v91)][(v92 + (v88 * 4))][(v89 + v93)][(v90 + v94)] = v95;	// L193
                }
              }
            }
          }
        }
      }
    }
  }
  return ;	// L202
}

void main_graph_node14(
  float v96[1][16][1][1],
  float v97[1][16][1][1],
  float v98[1][16][1][1]
) {	// L204
  #pragma HLS dataflow

  for (int v99 = 0; v99 < 1; v99 += 1) {	// L205
    for (int v100 = 0; v100 < 4; v100 += 1) {	// L206
      for (int v101 = 0; v101 < 1; v101 += 1) {	// L207
        for (int v102 = 0; v102 < 1; v102 += 1) {	// L208
          #pragma HLS pipeline II=1
          for (int v103 = 0; v103 < 1; v103 += 1) {	// L209
            for (int v104 = 0; v104 < 4; v104 += 1) {	// L210
              for (int v105 = 0; v105 < 1; v105 += 1) {	// L211
                for (int v106 = 0; v106 < 1; v106 += 1) {	// L212
                  float v107 = v96[0][(v104 + (v100 * 4))][(v101 + v105)][(v102 + v106)];	// L213
                  float v108 = v97[0][(v104 + (v100 * 4))][(v101 + v105)][0];	// L214
                  float v109 = v107 - v108;	// L215
                  float v110 = exp(v109);	// L216
                  v98[(v99 + v103)][(v104 + (v100 * 4))][(v101 + v105)][(v102 + v106)] = v110;	// L217
                }
              }
            }
          }
        }
      }
    }
  }
  return ;	// L226
}

void main_graph_node15(
  float v111[1][16][1][1],
  float v112[1][16][1][1]
) {	// L228
  #pragma HLS dataflow

  float v113[1][16][1][1];	// L230
  #pragma HLS stream variable=v113 depth=10 type=fifo

  #pragma HLS array_partition variable=v113 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v113 type=ram_2p impl=lutram

  float v114[1][16][1][1];	// L231
  #pragma HLS array_partition variable=v114 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v114 type=ram_2p impl=lutram

  for (int v115 = 0; v115 < 1; v115 += 1) {	// L232
    for (int v116 = 0; v116 < 4; v116 += 1) {	// L233
      for (int v117 = 0; v117 < 1; v117 += 1) {	// L234
        for (int v118 = 0; v118 < 1; v118 += 1) {	// L235
          #pragma HLS pipeline II=1
          for (int v119 = 0; v119 < 1; v119 += 1) {	// L236
            for (int v120 = 0; v120 < 4; v120 += 1) {	// L237
              for (int v121 = 0; v121 < 1; v121 += 1) {	// L238
                for (int v122 = 0; v122 < 1; v122 += 1) {	// L239
                  v113[(v115 + v119)][(v120 + (v116 * 4))][(v117 + v121)][(v118 + v122)] = (float)-INFINITY;	// L240
                }
              }
            }
          }
        }
      }
    }
  }
  for (int v123 = 0; v123 < 1; v123 += 1) {	// L249
    for (int v124 = 0; v124 < 4; v124 += 1) {	// L250
      for (int v125 = 0; v125 < 1; v125 += 1) {	// L251
        for (int v126 = 0; v126 < 1; v126 += 1) {	// L252
          #pragma HLS pipeline II=1
          for (int v127 = 0; v127 < 1; v127 += 1) {	// L253
            for (int v128 = 0; v128 < 4; v128 += 1) {	// L254
              for (int v129 = 0; v129 < 1; v129 += 1) {	// L255
                for (int v130 = 0; v130 < 1; v130 += 1) {	// L256
                  float v131 = v111[(v123 + v127)][(v128 + (v124 * 4))][(v125 + v129)][(v126 + v130)];	// L257
                  if ((v126 + v130) == 0) {	// L258
                    float v132 = v113[(v123 + v127)][(v128 + (v124 * 4))][(v125 + v129)][0];	// L259
                    v114[(v123 + v127)][(v128 + (v124 * 4))][(v125 + v129)][0] = v132;	// L260
                  }
                  float v133 = v114[(v123 + v127)][(v128 + (v124 * 4))][(v125 + v129)][0];	// L262
                  float v134 = max(v131, v133);	// L263
                  v114[(v123 + v127)][(v128 + (v124 * 4))][(v125 + v129)][0] = v134;	// L264
                  if ((v126 + v130) == 0) {	// L265
                    float v135 = v114[(v123 + v127)][(v128 + (v124 * 4))][(v125 + v129)][0];	// L266
                    v112[(v123 + v127)][(v128 + (v124 * 4))][(v125 + v129)][0] = v135;	// L267
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return ;	// L277
}

void main_graph_node16(
  float v136[1][16][1][1],
  float v137[1][16][1][1],
  float v138[1][16][1][1]
) {	// L279
  #pragma HLS dataflow

  for (int v139 = 0; v139 < 1; v139 += 1) {	// L280
    for (int v140 = 0; v140 < 4; v140 += 1) {	// L281
      for (int v141 = 0; v141 < 1; v141 += 1) {	// L282
        for (int v142 = 0; v142 < 1; v142 += 1) {	// L283
          #pragma HLS pipeline II=1
          for (int v143 = 0; v143 < 1; v143 += 1) {	// L284
            for (int v144 = 0; v144 < 4; v144 += 1) {	// L285
              for (int v145 = 0; v145 < 1; v145 += 1) {	// L286
                for (int v146 = 0; v146 < 1; v146 += 1) {	// L287
                  float v147 = v136[(v139 + v143)][(v144 + (v140 * 4))][(v141 + v145)][(v142 + v146)];	// L288
                  v137[(v139 + v143)][(v144 + (v140 * 4))][(v141 + v145)][(v142 + v146)] = v147;	// L289
                  v138[(v139 + v143)][(v144 + (v140 * 4))][(v141 + v145)][(v142 + v146)] = v147;	// L290
                }
              }
            }
          }
        }
      }
    }
  }
  return ;	// L299
}

void main_graph_node17(
  float v148[1][16][1][1],
  float v149[1][16][1][1]
) {	// L301
  #pragma HLS dataflow

  for (int v150 = 0; v150 < 1; v150 += 1) {	// L306
    for (int v151 = 0; v151 < 4; v151 += 1) {	// L307
      for (int v152 = 0; v152 < 1; v152 += 1) {	// L308
        for (int v153 = 0; v153 < 1; v153 += 1) {	// L309
          #pragma HLS pipeline II=1
          for (int v154 = 0; v154 < 1; v154 += 1) {	// L310
            for (int v155 = 0; v155 < 4; v155 += 1) {	// L311
              for (int v156 = 0; v156 < 1; v156 += 1) {	// L312
                int v157 = (v152 + v156);	// L313
                for (int v158 = 0; v158 < 1; v158 += 1) {	// L314
                  int v159 = (v153 + v158);	// L315
                  float v160 = v148[0][(v155 + (v151 * 4))][(v152 + v156)][(v153 + v158)];	// L316
                  float v161 = v160 / (float)8.000000;	// L317
                  int64_t v162 = v157;	// L318
                  int64_t v163 = v159;	// L319
                  bool v164 = v163 <= v162;	// L320
                  float v165 = v164 ? (float)1.000000 : (float)0.000000;	// L321
                  bool v166 = v165 == (float)0.000000;	// L322
                  float v167 = v166 ? (float)-INFINITY : v161;	// L323
                  v149[(v150 + v154)][(v155 + (v151 * 4))][(v152 + v156)][(v153 + v158)] = v167;	// L324
                }
              }
            }
          }
        }
      }
    }
  }
  return ;	// L333
}

void main_graph_node18(
  int8_t v168[1][1][1024],
  int8_t v169[1][1][1024],
  float v170[1][16][1][1]
) {	// L335
  float v171[1][16][1][1];	// L344
  #pragma HLS bind_storage variable=v171 type=ram_2p impl=lutram

  for (int v172 = 0; v172 < 1; v172 += 1) {	// L345
    for (int v173 = 0; v173 < 4; v173 += 1) {	// L346
      for (int v174 = 0; v174 < 1; v174 += 1) {	// L347
        for (int v175 = 0; v175 < 8; v175 += 1) {	// L348
          for (int v176 = 0; v176 < 1; v176 += 1) {	// L349
            for (int v177 = 0; v177 < 1; v177 += 1) {	// L350
              for (int v178 = 0; v178 < 8; v178 += 1) {	// L352
                for (int v179 = 0; v179 < 4; v179 += 1) {	// L353
                  #pragma HLS pipeline II=1
                  int8_t v180 = v169[0][(v174 + (int)0)][((((v179 * 64) + (v173 * 256)) + v178) + (v175 * 8))];	// L354
                  int32_t v181 = v180;	// L355
                  float v182 = v181;	// L356
                  float v183 = v182 * (float)0.031250;	// L357
                  int8_t v184 = v168[0][(v176 + (int)0)][((((v179 * 64) + (v173 * 256)) + v178) + (v175 * 8))];	// L358
                  int32_t v185 = v184;	// L359
                  float v186 = v185;	// L360
                  float v187 = v186 * (float)0.031250;	// L361
                  if ((v178 + (v175 * 8)) == 0) {	// L362
                    v171[(v172 + v177)][(v179 + (v173 * 4))][(v174 + (int)0)][(v176 + (int)0)] = (float)0.000000;	// L363
                  }
                  float v188 = v171[(v172 + v177)][(v179 + (v173 * 4))][(v174 + (int)0)][(v176 + (int)0)];	// L365
                  float v189 = v183 * v187;	// L366
                  float v190 = v188 + v189;	// L367
                  v171[(v172 + v177)][(v179 + (v173 * 4))][(v174 + (int)0)][(v176 + (int)0)] = v190;	// L368
                  if (((v178 + (v175 * 8)) - 63) == 0) {	// L369
                    float v191 = v171[(v172 + v177)][(v179 + (v173 * 4))][(v174 + (int)0)][(v176 + (int)0)];	// L370
                    v170[(v172 + v177)][(v179 + (v173 * 4))][(v174 + (int)0)][(v176 + (int)0)] = v191;	// L371
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return ;	// L381
}

void main_graph_fused_layernorm_0(
  int8_t v192[1][1][1024],
  int8_t v193[1][1][1024],
  int8_t v194[1][1][1024]
) {	// L383
  float v195[1][1024];	// L394
  #pragma HLS array_partition variable=v195 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v195 type=ram_2p impl=lutram

  float v196[1];	// L395
  #pragma HLS bind_storage variable=v196 type=ram_2p impl=lutram

  float v197[1][8];	// L396
  #pragma HLS array_partition variable=v197 complete dim=2
  #pragma HLS bind_storage variable=v197 type=ram_2p impl=lutram

  for (int v198 = 0; v198 < 1; v198 += 1) {	// L405
    for (int v199 = 0; v199 < 1; v199 += 1) {	// L406
      v197[v199][(int)0] = (float)0.000000;	// L407
      v197[v199][(int)1] = (float)0.000000;	// L408
      v197[v199][(int)2] = (float)0.000000;	// L409
      v197[v199][(int)3] = (float)0.000000;	// L410
      v197[v199][(int)4] = (float)0.000000;	// L411
      v197[v199][(int)5] = (float)0.000000;	// L412
      v197[v199][(int)6] = (float)0.000000;	// L413
      v197[v199][(int)7] = (float)0.000000;	// L414
    }
    for (int v200 = 0; v200 < 128; v200 += 1) {	// L416
      #pragma HLS pipeline II=1
      for (int v201 = 0; v201 < 1; v201 += 1) {	// L417
        int v202 = (v198 + v201);	// L418
        for (int v203 = 0; v203 < 8; v203 += 1) {	// L419
          int v204 = ((v200 * 8) + v203);	// L420
          int8_t v205 = v192[(int)0][v202][v204];	// L421
          int32_t v206 = v205;	// L422
          float v207 = v206;	// L423
          float v208 = v207 * (float)0.031250;	// L424
          float v209 = v197[v201][v203];	// L425
          float v210 = v209 + v208;	// L426
          v197[v201][v203] = v210;	// L427
        }
      }
    }
    for (int v211 = 0; v211 < 1; v211 += 1) {	// L431
      float v212 = v197[v211][(int)0];	// L432
      float v213 = (float)0.000000 + v212;	// L433
      v197[v211][(int)0] = (float)0.000000;	// L434
      float v214 = v197[v211][(int)1];	// L435
      float v215 = v213 + v214;	// L436
      v197[v211][(int)1] = (float)0.000000;	// L437
      float v216 = v197[v211][(int)2];	// L438
      float v217 = v215 + v216;	// L439
      v197[v211][(int)2] = (float)0.000000;	// L440
      float v218 = v197[v211][(int)3];	// L441
      float v219 = v217 + v218;	// L442
      v197[v211][(int)3] = (float)0.000000;	// L443
      float v220 = v197[v211][(int)4];	// L444
      float v221 = v219 + v220;	// L445
      v197[v211][(int)4] = (float)0.000000;	// L446
      float v222 = v197[v211][(int)5];	// L447
      float v223 = v221 + v222;	// L448
      v197[v211][(int)5] = (float)0.000000;	// L449
      float v224 = v197[v211][(int)6];	// L450
      float v225 = v223 + v224;	// L451
      v197[v211][(int)6] = (float)0.000000;	// L452
      float v226 = v197[v211][(int)7];	// L453
      float v227 = v225 + v226;	// L454
      v197[v211][(int)7] = (float)0.000000;	// L455
      float v228 = v227 / (float)1024.000000;	// L456
      v196[v211] = v228;	// L457
    }
    for (int v229 = 0; v229 < 128; v229 += 1) {	// L459
      #pragma HLS pipeline II=1
      for (int v230 = 0; v230 < 1; v230 += 1) {	// L460
        int v231 = (v198 + v230);	// L461
        float v232 = v196[v230];	// L462
        for (int v233 = 0; v233 < 8; v233 += 1) {	// L463
          int v234 = ((v229 * 8) + v233);	// L464
          int8_t v235 = v193[(int)0][v231][v234];	// L465
          int32_t v236 = v235;	// L466
          float v237 = v236;	// L467
          float v238 = v237 * (float)0.031250;	// L468
          float v239 = v238 - v232;	// L469
          v195[v230][v234] = v239;	// L470
          float v240 = v239 * v239;	// L471
          float v241 = v197[v230][v233];	// L472
          float v242 = v241 + v240;	// L473
          v197[v230][v233] = v242;	// L474
        }
      }
    }
    for (int v243 = 0; v243 < 1; v243 += 1) {	// L478
      float v244 = v197[v243][(int)0];	// L479
      float v245 = (float)0.000000 + v244;	// L480
      float v246 = v197[v243][(int)1];	// L481
      float v247 = v245 + v246;	// L482
      float v248 = v197[v243][(int)2];	// L483
      float v249 = v247 + v248;	// L484
      float v250 = v197[v243][(int)3];	// L485
      float v251 = v249 + v250;	// L486
      float v252 = v197[v243][(int)4];	// L487
      float v253 = v251 + v252;	// L488
      float v254 = v197[v243][(int)5];	// L489
      float v255 = v253 + v254;	// L490
      float v256 = v197[v243][(int)6];	// L491
      float v257 = v255 + v256;	// L492
      float v258 = v197[v243][(int)7];	// L493
      float v259 = v257 + v258;	// L494
      float v260 = v259 / (float)1024.000000;	// L495
      float v261 = v260 + (float)0.000010;	// L496
      float v262 = 1.0 / sqrt(v261);	// L497
      v196[v243] = v262;	// L498
    }
    for (int v263 = 0; v263 < 1; v263 += 1) {	// L500
      int v264 = (v198 + v263);	// L501
      float v265 = v196[v263];	// L502
      for (int v266 = 0; v266 < 128; v266 += 1) {	// L503
        #pragma HLS pipeline II=1
        for (int v267 = 0; v267 < 8; v267 += 1) {	// L504
          int v268 = ((v266 * 8) + v267);	// L505
          float v269 = v195[v263][v268];	// L506
          float v270 = v269 * v265;	// L507
          float v271 = v270 * (float)32.000000;	// L508
          bool v272 = v271 > (float)127.000000;	// L509
          float v273 = v272 ? (float)127.000000 : v271;	// L510
          bool v274 = v273 < (float)-128.000000;	// L511
          float v275 = v274 ? (float)-128.000000 : v273;	// L512
          bool v276 = v275 >= (float)0.000000;	// L513
          float v277 = v276 ? (float)0.500000 : (float)-0.500000;	// L514
          float v278 = v275 + v277;	// L515
          int32_t v279 = v278;	// L516
          int8_t v280 = v279;	// L517
          v194[(int)0][v264][v268] = v280;	// L518
        }
      }
    }
  }
  return ;	// L523
}

void main_graph_fused_layernorm_1(
  int8_t v281[1][1][1024],
  int8_t v282[1][1][1024],
  int8_t v283[1][1][1024]
) {	// L525
  float v284[1][1024];	// L536
  #pragma HLS array_partition variable=v284 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v284 type=ram_2p impl=lutram

  float v285[1];	// L537
  #pragma HLS bind_storage variable=v285 type=ram_2p impl=lutram

  float v286[1][8];	// L538
  #pragma HLS array_partition variable=v286 complete dim=2
  #pragma HLS bind_storage variable=v286 type=ram_2p impl=lutram

  for (int v287 = 0; v287 < 1; v287 += 1) {	// L547
    for (int v288 = 0; v288 < 1; v288 += 1) {	// L548
      v286[v288][(int)0] = (float)0.000000;	// L549
      v286[v288][(int)1] = (float)0.000000;	// L550
      v286[v288][(int)2] = (float)0.000000;	// L551
      v286[v288][(int)3] = (float)0.000000;	// L552
      v286[v288][(int)4] = (float)0.000000;	// L553
      v286[v288][(int)5] = (float)0.000000;	// L554
      v286[v288][(int)6] = (float)0.000000;	// L555
      v286[v288][(int)7] = (float)0.000000;	// L556
    }
    for (int v289 = 0; v289 < 128; v289 += 1) {	// L558
      #pragma HLS pipeline II=1
      for (int v290 = 0; v290 < 1; v290 += 1) {	// L559
        int v291 = (v287 + v290);	// L560
        for (int v292 = 0; v292 < 8; v292 += 1) {	// L561
          int v293 = ((v289 * 8) + v292);	// L562
          int8_t v294 = v281[(int)0][v291][v293];	// L563
          int32_t v295 = v294;	// L564
          float v296 = v295;	// L565
          float v297 = v296 * (float)0.031250;	// L566
          float v298 = v286[v290][v292];	// L567
          float v299 = v298 + v297;	// L568
          v286[v290][v292] = v299;	// L569
        }
      }
    }
    for (int v300 = 0; v300 < 1; v300 += 1) {	// L573
      float v301 = v286[v300][(int)0];	// L574
      float v302 = (float)0.000000 + v301;	// L575
      v286[v300][(int)0] = (float)0.000000;	// L576
      float v303 = v286[v300][(int)1];	// L577
      float v304 = v302 + v303;	// L578
      v286[v300][(int)1] = (float)0.000000;	// L579
      float v305 = v286[v300][(int)2];	// L580
      float v306 = v304 + v305;	// L581
      v286[v300][(int)2] = (float)0.000000;	// L582
      float v307 = v286[v300][(int)3];	// L583
      float v308 = v306 + v307;	// L584
      v286[v300][(int)3] = (float)0.000000;	// L585
      float v309 = v286[v300][(int)4];	// L586
      float v310 = v308 + v309;	// L587
      v286[v300][(int)4] = (float)0.000000;	// L588
      float v311 = v286[v300][(int)5];	// L589
      float v312 = v310 + v311;	// L590
      v286[v300][(int)5] = (float)0.000000;	// L591
      float v313 = v286[v300][(int)6];	// L592
      float v314 = v312 + v313;	// L593
      v286[v300][(int)6] = (float)0.000000;	// L594
      float v315 = v286[v300][(int)7];	// L595
      float v316 = v314 + v315;	// L596
      v286[v300][(int)7] = (float)0.000000;	// L597
      float v317 = v316 / (float)1024.000000;	// L598
      v285[v300] = v317;	// L599
    }
    for (int v318 = 0; v318 < 128; v318 += 1) {	// L601
      #pragma HLS pipeline II=1
      for (int v319 = 0; v319 < 1; v319 += 1) {	// L602
        int v320 = (v287 + v319);	// L603
        float v321 = v285[v319];	// L604
        for (int v322 = 0; v322 < 8; v322 += 1) {	// L605
          int v323 = ((v318 * 8) + v322);	// L606
          int8_t v324 = v282[(int)0][v320][v323];	// L607
          int32_t v325 = v324;	// L608
          float v326 = v325;	// L609
          float v327 = v326 * (float)0.031250;	// L610
          float v328 = v327 - v321;	// L611
          v284[v319][v323] = v328;	// L612
          float v329 = v328 * v328;	// L613
          float v330 = v286[v319][v322];	// L614
          float v331 = v330 + v329;	// L615
          v286[v319][v322] = v331;	// L616
        }
      }
    }
    for (int v332 = 0; v332 < 1; v332 += 1) {	// L620
      float v333 = v286[v332][(int)0];	// L621
      float v334 = (float)0.000000 + v333;	// L622
      float v335 = v286[v332][(int)1];	// L623
      float v336 = v334 + v335;	// L624
      float v337 = v286[v332][(int)2];	// L625
      float v338 = v336 + v337;	// L626
      float v339 = v286[v332][(int)3];	// L627
      float v340 = v338 + v339;	// L628
      float v341 = v286[v332][(int)4];	// L629
      float v342 = v340 + v341;	// L630
      float v343 = v286[v332][(int)5];	// L631
      float v344 = v342 + v343;	// L632
      float v345 = v286[v332][(int)6];	// L633
      float v346 = v344 + v345;	// L634
      float v347 = v286[v332][(int)7];	// L635
      float v348 = v346 + v347;	// L636
      float v349 = v348 / (float)1024.000000;	// L637
      float v350 = v349 + (float)0.000010;	// L638
      float v351 = 1.0 / sqrt(v350);	// L639
      v285[v332] = v351;	// L640
    }
    for (int v352 = 0; v352 < 1; v352 += 1) {	// L642
      int v353 = (v287 + v352);	// L643
      float v354 = v285[v352];	// L644
      for (int v355 = 0; v355 < 128; v355 += 1) {	// L645
        #pragma HLS pipeline II=1
        for (int v356 = 0; v356 < 8; v356 += 1) {	// L646
          int v357 = ((v355 * 8) + v356);	// L647
          float v358 = v284[v352][v357];	// L648
          float v359 = v358 * v354;	// L649
          float v360 = v359 * (float)32.000000;	// L650
          bool v361 = v360 > (float)127.000000;	// L651
          float v362 = v361 ? (float)127.000000 : v360;	// L652
          bool v363 = v362 < (float)-128.000000;	// L653
          float v364 = v363 ? (float)-128.000000 : v362;	// L654
          bool v365 = v364 >= (float)0.000000;	// L655
          float v366 = v365 ? (float)0.500000 : (float)-0.500000;	// L656
          float v367 = v364 + v366;	// L657
          int32_t v368 = v367;	// L658
          int8_t v369 = v368;	// L659
          v283[(int)0][v353][v357] = v369;	// L660
        }
      }
    }
  }
  return ;	// L665
}

void main_graph_node2_demux_a0(
  int8_t v370[4096],
  int8_t v371[1024],
  int8_t v372[1024],
  int8_t v373[1024],
  int8_t v374[1024]
) {	// L667
  for (int v375 = 0; v375 < 128; v375 += 1) {	// L668
    #pragma HLS pipeline II=1
    for (int v376 = 0; v376 < 8; v376 += 1) {	// L669
      int v377 = ((v375 * 8) + v376);	// L670
      int v378 = (v377 % 1024);	// L671
      int v379 = v378;	// L672
      int8_t v380 = v370[v379];	// L673
      v371[v378] = v380;	// L674
    }
  }
  for (int v381 = 0; v381 < 128; v381 += 1) {	// L677
    #pragma HLS pipeline II=1
    for (int v382 = 0; v382 < 8; v382 += 1) {	// L678
      int v383 = ((v381 * 8) + v382);	// L679
      int v384 = (v383 % 1024);	// L680
      int v385 = (v384 + 1024);	// L681
      int8_t v386 = v370[v385];	// L682
      v372[v384] = v386;	// L683
    }
  }
  for (int v387 = 0; v387 < 128; v387 += 1) {	// L686
    #pragma HLS pipeline II=1
    for (int v388 = 0; v388 < 8; v388 += 1) {	// L687
      int v389 = ((v387 * 8) + v388);	// L688
      int v390 = (v389 % 1024);	// L689
      int v391 = (v390 + 2048);	// L690
      int8_t v392 = v370[v391];	// L691
      v373[v390] = v392;	// L692
    }
  }
  for (int v393 = 0; v393 < 128; v393 += 1) {	// L695
    #pragma HLS pipeline II=1
    for (int v394 = 0; v394 < 8; v394 += 1) {	// L696
      int v395 = ((v393 * 8) + v394);	// L697
      int v396 = (v395 % 1024);	// L698
      int v397 = (v396 + 3072);	// L699
      int8_t v398 = v370[v397];	// L700
      v374[v396] = v398;	// L701
    }
  }
  return ;	// L704
}

void main_graph_node2_bcast_a1_dc0(
  int8_t v399[1][1][1024],
  int8_t v400[1][1][1024],
  int8_t v401[1][1][1024]
) {	// L706
  for (int v402 = 0; v402 < 128; v402 += 1) {	// L708
    #pragma HLS pipeline II=1
    int v403 = (v402 / 128);	// L709
    int v404 = (v402 % 128);	// L710
    for (int v405 = 0; v405 < 8; v405 += 1) {	// L711
      int v406 = ((v404 * 8) + v405);	// L712
      int8_t v407 = v399[(int)0][v403][v406];	// L713
      v400[(int)0][v403][v406] = v407;	// L714
      v401[(int)0][v403][v406] = v407;	// L715
    }
  }
  return ;	// L718
}

void main_graph_node2_bcast_a1_dc1(
  int8_t v408[1][1][1024],
  int8_t v409[1][1][1024],
  int8_t v410[1][1][1024]
) {	// L720
  for (int v411 = 0; v411 < 128; v411 += 1) {	// L722
    #pragma HLS pipeline II=1
    int v412 = (v411 / 128);	// L723
    int v413 = (v411 % 128);	// L724
    for (int v414 = 0; v414 < 8; v414 += 1) {	// L725
      int v415 = ((v413 * 8) + v414);	// L726
      int8_t v416 = v408[(int)0][v412][v415];	// L727
      v409[(int)0][v412][v415] = v416;	// L728
      v410[(int)0][v412][v415] = v416;	// L729
    }
  }
  return ;	// L732
}

void main_graph_node2_bcast_a1_dc2(
  int8_t v417[1][1][1024],
  int8_t v418[1][1][1024],
  int8_t v419[1][1][1024]
) {	// L734
  for (int v420 = 0; v420 < 128; v420 += 1) {	// L736
    #pragma HLS pipeline II=1
    int v421 = (v420 / 128);	// L737
    int v422 = (v420 % 128);	// L738
    for (int v423 = 0; v423 < 8; v423 += 1) {	// L739
      int v424 = ((v422 * 8) + v423);	// L740
      int8_t v425 = v417[(int)0][v421][v424];	// L741
      v418[(int)0][v421][v424] = v425;	// L742
      v419[(int)0][v421][v424] = v425;	// L743
    }
  }
  return ;	// L746
}

void main_graph_node2_s0_gemm_burst(
  int8_t v426[1][1][1024],
  ap_int<512> v427[8192],
  int8_t v428[1][1][1024],
  int8_t v429[1024]
) {	// L748
  int8_t v430[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L749
  #pragma HLS array_partition variable=v430 complete dim=1
  #pragma HLS bind_storage variable=v430 type=ram_1p impl=lutram

  int8_t v431[8][128];	// L751
  #pragma HLS array_partition variable=v431 complete dim=2
  #pragma HLS bind_storage variable=v431 type=ram_2p impl=lutram

  int32_t v432[1];	// L752
  #pragma HLS bind_storage variable=v432 type=ram_2p impl=lutram

  int v433 = 0;	// L755
  int v434 = 0;	// L756
  for (int v435 = 0; v435 < 128; v435 += 1) {	// L757
    #pragma HLS pipeline II=1
    for (int v436 = 0; v436 < 8; v436 += 1) {	// L758
      int v437 = ((v435 * 8) + v436);	// L759
      int v438 = (v437 / 128);	// L760
      int v439 = (v437 % 128);	// L761
      int8_t v440 = v426[v434][v433][v437];	// L762
      v431[v438][v439] = v440;	// L763
    }
  }
  int v441 = 0;	// L766
  int v442 = 0;	// L767
  for (int v443 = 0; v443 < 8192; v443 += 1) {	// L768
    #pragma HLS pipeline II=1
    int v444 = (v443 / 8);	// L769
    int v445 = (v443 % 8);	// L770
    ap_int<512> v446 = v427[v443];	// L771
    if (v445 == 0) {	// L772
      v432[(int)0] = (int32_t)0;	// L773
    }
    for (int v447 = 0; v447 < 128; v447 += 1) {	// L775
      int v448 = (v447 * 4);	// L776
      int32_t v449 = v448;	// L777
      ap_int<512> v450 = (ap_uint<512>)((uint32_t)v449);	// L778
      ap_int<512> v451 = ((ap_uint<512>)v446 >> v450);	// L779
      ap_int<4> v452 = v451;	// L780
      int16_t v453 = v452;	// L781
      int8_t v454 = v431[v445][v447];	// L782
      int16_t v455 = v454;	// L783
      int16_t v456 = v455 * v453;	// L784
      int32_t v457 = v456;	// L785
      int32_t v458 = v432[(int)0];	// L786
      int32_t v459 = v458 + v457;	// L787
      v432[(int)0] = v459;	// L788
    }
    if ((v445 - 7) == 0) {	// L790
      int32_t v460 = v432[(int)0];	// L791
      int32_t v461 = v460 + (int32_t)64;	// L794
      int32_t v462 = v461 >> (int32_t)7;	// L795
      int32_t v463 = min(v462, (int32_t)127);	// L798
      int32_t v464 = max(v463, (int32_t)-128);	// L799
      int8_t v465 = v464;	// L800
      int32_t v466 = v465;	// L801
      int8_t v467 = v429[v444];	// L802
      int32_t v468 = v467;	// L803
      int32_t v469 = v466 + v468;	// L804
      int32_t v470 = min(v469, (int32_t)127);	// L807
      int32_t v471 = max(v470, (int32_t)-128);	// L808
      int8_t v472 = v471;	// L809
      int32_t v473 = v472;	// L810
      int32_t v474 = v473 + (int32_t)128;	// L812
      int v475 = v474;	// L813
      int8_t v476 = v430[v475];	// L814
      v428[v442][v441][v444] = v476;	// L815
    }
  }
  return ;	// L818
}

void main_graph_node2_s0(
  int8_t v477[1024],
  int8_t v478[1][1][1024],
  ap_int<512> v479[8192],
  int8_t v480[1][1][1024]
) {	// L820
  main_graph_node2_s0_gemm_burst(v478, v479, v480, v477);	// L822
  return ;	// L823
}

void main_graph_node2_s1_gemm_burst(
  int8_t v481[1][1][1024],
  ap_int<512> v482[8192],
  int8_t v483[1][1][1024],
  int8_t v484[1024]
) {	// L825
  int8_t v485[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L826
  #pragma HLS array_partition variable=v485 complete dim=1
  #pragma HLS bind_storage variable=v485 type=ram_1p impl=lutram

  int8_t v486[8][128];	// L828
  #pragma HLS array_partition variable=v486 complete dim=2
  #pragma HLS bind_storage variable=v486 type=ram_2p impl=lutram

  int32_t v487[1];	// L829
  #pragma HLS bind_storage variable=v487 type=ram_2p impl=lutram

  int v488 = 0;	// L832
  int v489 = 0;	// L833
  for (int v490 = 0; v490 < 128; v490 += 1) {	// L834
    #pragma HLS pipeline II=1
    for (int v491 = 0; v491 < 8; v491 += 1) {	// L835
      int v492 = ((v490 * 8) + v491);	// L836
      int v493 = (v492 / 128);	// L837
      int v494 = (v492 % 128);	// L838
      int8_t v495 = v481[v489][v488][v492];	// L839
      v486[v493][v494] = v495;	// L840
    }
  }
  int v496 = 0;	// L843
  int v497 = 0;	// L844
  for (int v498 = 0; v498 < 8192; v498 += 1) {	// L845
    #pragma HLS pipeline II=1
    int v499 = (v498 / 8);	// L846
    int v500 = (v498 % 8);	// L847
    ap_int<512> v501 = v482[v498];	// L848
    if (v500 == 0) {	// L849
      v487[(int)0] = (int32_t)0;	// L850
    }
    for (int v502 = 0; v502 < 128; v502 += 1) {	// L852
      int v503 = (v502 * 4);	// L853
      int32_t v504 = v503;	// L854
      ap_int<512> v505 = (ap_uint<512>)((uint32_t)v504);	// L855
      ap_int<512> v506 = ((ap_uint<512>)v501 >> v505);	// L856
      ap_int<4> v507 = v506;	// L857
      int16_t v508 = v507;	// L858
      int8_t v509 = v486[v500][v502];	// L859
      int16_t v510 = v509;	// L860
      int16_t v511 = v510 * v508;	// L861
      int32_t v512 = v511;	// L862
      int32_t v513 = v487[(int)0];	// L863
      int32_t v514 = v513 + v512;	// L864
      v487[(int)0] = v514;	// L865
    }
    if ((v500 - 7) == 0) {	// L867
      int32_t v515 = v487[(int)0];	// L868
      int32_t v516 = v515 + (int32_t)64;	// L871
      int32_t v517 = v516 >> (int32_t)7;	// L872
      int32_t v518 = min(v517, (int32_t)127);	// L875
      int32_t v519 = max(v518, (int32_t)-128);	// L876
      int8_t v520 = v519;	// L877
      int32_t v521 = v520;	// L878
      int8_t v522 = v484[v499];	// L879
      int32_t v523 = v522;	// L880
      int32_t v524 = v521 + v523;	// L881
      int32_t v525 = min(v524, (int32_t)127);	// L884
      int32_t v526 = max(v525, (int32_t)-128);	// L885
      int8_t v527 = v526;	// L886
      int32_t v528 = v527;	// L887
      int32_t v529 = v528 + (int32_t)128;	// L889
      int v530 = v529;	// L890
      int8_t v531 = v485[v530];	// L891
      v483[v497][v496][v499] = v531;	// L892
    }
  }
  return ;	// L895
}

void main_graph_node2_s1(
  int8_t v532[1024],
  int8_t v533[1][1][1024],
  ap_int<512> v534[8192],
  int8_t v535[1][1][1024]
) {	// L897
  main_graph_node2_s1_gemm_burst(v533, v534, v535, v532);	// L899
  return ;	// L900
}

void main_graph_node2_s2_gemm_burst(
  int8_t v536[1][1][1024],
  ap_int<512> v537[8192],
  int8_t v538[1][1][1024],
  int8_t v539[1024]
) {	// L902
  int8_t v540[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L903
  #pragma HLS array_partition variable=v540 complete dim=1
  #pragma HLS bind_storage variable=v540 type=ram_1p impl=lutram

  int8_t v541[8][128];	// L905
  #pragma HLS array_partition variable=v541 complete dim=2
  #pragma HLS bind_storage variable=v541 type=ram_2p impl=lutram

  int32_t v542[1];	// L906
  #pragma HLS bind_storage variable=v542 type=ram_2p impl=lutram

  int v543 = 0;	// L909
  int v544 = 0;	// L910
  for (int v545 = 0; v545 < 128; v545 += 1) {	// L911
    #pragma HLS pipeline II=1
    for (int v546 = 0; v546 < 8; v546 += 1) {	// L912
      int v547 = ((v545 * 8) + v546);	// L913
      int v548 = (v547 / 128);	// L914
      int v549 = (v547 % 128);	// L915
      int8_t v550 = v536[v544][v543][v547];	// L916
      v541[v548][v549] = v550;	// L917
    }
  }
  int v551 = 0;	// L920
  int v552 = 0;	// L921
  for (int v553 = 0; v553 < 8192; v553 += 1) {	// L922
    #pragma HLS pipeline II=1
    int v554 = (v553 / 8);	// L923
    int v555 = (v553 % 8);	// L924
    ap_int<512> v556 = v537[v553];	// L925
    if (v555 == 0) {	// L926
      v542[(int)0] = (int32_t)0;	// L927
    }
    for (int v557 = 0; v557 < 128; v557 += 1) {	// L929
      int v558 = (v557 * 4);	// L930
      int32_t v559 = v558;	// L931
      ap_int<512> v560 = (ap_uint<512>)((uint32_t)v559);	// L932
      ap_int<512> v561 = ((ap_uint<512>)v556 >> v560);	// L933
      ap_int<4> v562 = v561;	// L934
      int16_t v563 = v562;	// L935
      int8_t v564 = v541[v555][v557];	// L936
      int16_t v565 = v564;	// L937
      int16_t v566 = v565 * v563;	// L938
      int32_t v567 = v566;	// L939
      int32_t v568 = v542[(int)0];	// L940
      int32_t v569 = v568 + v567;	// L941
      v542[(int)0] = v569;	// L942
    }
    if ((v555 - 7) == 0) {	// L944
      int32_t v570 = v542[(int)0];	// L945
      int32_t v571 = v570 + (int32_t)64;	// L948
      int32_t v572 = v571 >> (int32_t)7;	// L949
      int32_t v573 = min(v572, (int32_t)127);	// L952
      int32_t v574 = max(v573, (int32_t)-128);	// L953
      int8_t v575 = v574;	// L954
      int32_t v576 = v575;	// L955
      int8_t v577 = v539[v554];	// L956
      int32_t v578 = v577;	// L957
      int32_t v579 = v576 + v578;	// L958
      int32_t v580 = min(v579, (int32_t)127);	// L961
      int32_t v581 = max(v580, (int32_t)-128);	// L962
      int8_t v582 = v581;	// L963
      int32_t v583 = v582;	// L964
      int32_t v584 = v583 + (int32_t)128;	// L966
      int v585 = v584;	// L967
      int8_t v586 = v540[v585];	// L968
      v538[v552][v551][v554] = v586;	// L969
    }
  }
  return ;	// L972
}

void main_graph_node2_s2(
  int8_t v587[1024],
  int8_t v588[1][1][1024],
  ap_int<512> v589[8192],
  int8_t v590[1][1][1024]
) {	// L974
  main_graph_node2_s2_gemm_burst(v588, v589, v590, v587);	// L976
  return ;	// L977
}

void main_graph_node2_s3_gemm_burst(
  int8_t v591[1][1][1024],
  ap_int<512> v592[8192],
  int8_t v593[1][1][1024],
  int8_t v594[1024]
) {	// L979
  int8_t v595[256] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -2, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -3, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -4, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -5, -4, -4, -4, -4, -4, -4, -3, -3, -3, -3, -3, -3, -3, -2, -2, -2, -2, -2, -2, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 12, 13, 13, 14, 15, 16, 17, 18, 19, 19, 20, 21, 22, 23, 24, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127};	// L980
  #pragma HLS array_partition variable=v595 complete dim=1
  #pragma HLS bind_storage variable=v595 type=ram_1p impl=lutram

  int8_t v596[8][128];	// L982
  #pragma HLS array_partition variable=v596 complete dim=2
  #pragma HLS bind_storage variable=v596 type=ram_2p impl=lutram

  int32_t v597[1];	// L983
  #pragma HLS bind_storage variable=v597 type=ram_2p impl=lutram

  int v598 = 0;	// L986
  int v599 = 0;	// L987
  for (int v600 = 0; v600 < 128; v600 += 1) {	// L988
    #pragma HLS pipeline II=1
    for (int v601 = 0; v601 < 8; v601 += 1) {	// L989
      int v602 = ((v600 * 8) + v601);	// L990
      int v603 = (v602 / 128);	// L991
      int v604 = (v602 % 128);	// L992
      int8_t v605 = v591[v599][v598][v602];	// L993
      v596[v603][v604] = v605;	// L994
    }
  }
  int v606 = 0;	// L997
  int v607 = 0;	// L998
  for (int v608 = 0; v608 < 8192; v608 += 1) {	// L999
    #pragma HLS pipeline II=1
    int v609 = (v608 / 8);	// L1000
    int v610 = (v608 % 8);	// L1001
    ap_int<512> v611 = v592[v608];	// L1002
    if (v610 == 0) {	// L1003
      v597[(int)0] = (int32_t)0;	// L1004
    }
    for (int v612 = 0; v612 < 128; v612 += 1) {	// L1006
      int v613 = (v612 * 4);	// L1007
      int32_t v614 = v613;	// L1008
      ap_int<512> v615 = (ap_uint<512>)((uint32_t)v614);	// L1009
      ap_int<512> v616 = ((ap_uint<512>)v611 >> v615);	// L1010
      ap_int<4> v617 = v616;	// L1011
      int16_t v618 = v617;	// L1012
      int8_t v619 = v596[v610][v612];	// L1013
      int16_t v620 = v619;	// L1014
      int16_t v621 = v620 * v618;	// L1015
      int32_t v622 = v621;	// L1016
      int32_t v623 = v597[(int)0];	// L1017
      int32_t v624 = v623 + v622;	// L1018
      v597[(int)0] = v624;	// L1019
    }
    if ((v610 - 7) == 0) {	// L1021
      int32_t v625 = v597[(int)0];	// L1022
      int32_t v626 = v625 + (int32_t)64;	// L1025
      int32_t v627 = v626 >> (int32_t)7;	// L1026
      int32_t v628 = min(v627, (int32_t)127);	// L1029
      int32_t v629 = max(v628, (int32_t)-128);	// L1030
      int8_t v630 = v629;	// L1031
      int32_t v631 = v630;	// L1032
      int8_t v632 = v594[v609];	// L1033
      int32_t v633 = v632;	// L1034
      int32_t v634 = v631 + v633;	// L1035
      int32_t v635 = min(v634, (int32_t)127);	// L1038
      int32_t v636 = max(v635, (int32_t)-128);	// L1039
      int8_t v637 = v636;	// L1040
      int32_t v638 = v637;	// L1041
      int32_t v639 = v638 + (int32_t)128;	// L1043
      int v640 = v639;	// L1044
      int8_t v641 = v595[v640];	// L1045
      v593[v607][v606][v609] = v641;	// L1046
    }
  }
  return ;	// L1049
}

void main_graph_node2_s3(
  int8_t v642[1024],
  int8_t v643[1][1][1024],
  ap_int<512> v644[8192],
  int8_t v645[1][1][1024]
) {	// L1051
  main_graph_node2_s3_gemm_burst(v643, v644, v645, v642);	// L1053
  return ;	// L1054
}

void main_graph_node2_merge(
  int8_t v646[1][1][1024],
  int8_t v647[1][1][1024],
  int8_t v648[1][1][1024],
  int8_t v649[1][1][1024],
  int8_t v650[1][1][4096]
) {	// L1056
  for (int v651 = 0; v651 < 128; v651 += 1) {	// L1057
    #pragma HLS pipeline II=1
    for (int v652 = 0; v652 < 8; v652 += 1) {	// L1058
      int v653 = ((v651 * 8) + v652);	// L1059
      int v654 = (v653 % 1024);	// L1060
      int v655 = 0;	// L1061
      int v656 = 0;	// L1062
      int v657 = v654;	// L1063
      int8_t v658 = v646[v656][v655][v654];	// L1064
      v650[v656][v655][v657] = v658;	// L1065
    }
  }
  for (int v659 = 0; v659 < 128; v659 += 1) {	// L1068
    #pragma HLS pipeline II=1
    for (int v660 = 0; v660 < 8; v660 += 1) {	// L1069
      int v661 = ((v659 * 8) + v660);	// L1070
      int v662 = (v661 % 1024);	// L1071
      int v663 = 0;	// L1072
      int v664 = 0;	// L1073
      int v665 = (v662 + 1024);	// L1074
      int8_t v666 = v647[v664][v663][v662];	// L1075
      v650[v664][v663][v665] = v666;	// L1076
    }
  }
  for (int v667 = 0; v667 < 128; v667 += 1) {	// L1079
    #pragma HLS pipeline II=1
    for (int v668 = 0; v668 < 8; v668 += 1) {	// L1080
      int v669 = ((v667 * 8) + v668);	// L1081
      int v670 = (v669 % 1024);	// L1082
      int v671 = 0;	// L1083
      int v672 = 0;	// L1084
      int v673 = (v670 + 2048);	// L1085
      int8_t v674 = v648[v672][v671][v670];	// L1086
      v650[v672][v671][v673] = v674;	// L1087
    }
  }
  for (int v675 = 0; v675 < 128; v675 += 1) {	// L1090
    #pragma HLS pipeline II=1
    for (int v676 = 0; v676 < 8; v676 += 1) {	// L1091
      int v677 = ((v675 * 8) + v676);	// L1092
      int v678 = (v677 % 1024);	// L1093
      int v679 = 0;	// L1094
      int v680 = 0;	// L1095
      int v681 = (v678 + 3072);	// L1096
      int8_t v682 = v649[v680][v679][v678];	// L1097
      v650[v680][v679][v681] = v682;	// L1098
    }
  }
  return ;	// L1101
}

void main_graph_node1_bcast_a1_dc0(
  int8_t v683[1][1][4096],
  int8_t v684[1][1][4096],
  int8_t v685[1][1][4096]
) {	// L1103
  for (int v686 = 0; v686 < 512; v686 += 1) {	// L1105
    #pragma HLS pipeline II=1
    int v687 = (v686 / 512);	// L1106
    int v688 = (v686 % 512);	// L1107
    for (int v689 = 0; v689 < 8; v689 += 1) {	// L1108
      int v690 = ((v688 * 8) + v689);	// L1109
      int8_t v691 = v683[(int)0][v687][v690];	// L1110
      v684[(int)0][v687][v690] = v691;	// L1111
      v685[(int)0][v687][v690] = v691;	// L1112
    }
  }
  return ;	// L1115
}

void main_graph_node1_bcast_a1_dc1(
  int8_t v692[1][1][4096],
  int8_t v693[1][1][4096],
  int8_t v694[1][1][4096]
) {	// L1117
  for (int v695 = 0; v695 < 512; v695 += 1) {	// L1119
    #pragma HLS pipeline II=1
    int v696 = (v695 / 512);	// L1120
    int v697 = (v695 % 512);	// L1121
    for (int v698 = 0; v698 < 8; v698 += 1) {	// L1122
      int v699 = ((v697 * 8) + v698);	// L1123
      int8_t v700 = v692[(int)0][v696][v699];	// L1124
      v693[(int)0][v696][v699] = v700;	// L1125
      v694[(int)0][v696][v699] = v700;	// L1126
    }
  }
  return ;	// L1129
}

void main_graph_node1_bcast_a1_dc2(
  int8_t v701[1][1][4096],
  int8_t v702[1][1][4096],
  int8_t v703[1][1][4096]
) {	// L1131
  for (int v704 = 0; v704 < 512; v704 += 1) {	// L1133
    #pragma HLS pipeline II=1
    int v705 = (v704 / 512);	// L1134
    int v706 = (v704 % 512);	// L1135
    for (int v707 = 0; v707 < 8; v707 += 1) {	// L1136
      int v708 = ((v706 * 8) + v707);	// L1137
      int8_t v709 = v701[(int)0][v705][v708];	// L1138
      v702[(int)0][v705][v708] = v709;	// L1139
      v703[(int)0][v705][v708] = v709;	// L1140
    }
  }
  return ;	// L1143
}

void main_graph_node1_s0_gemm_burst(
  int8_t v710[1][1][4096],
  ap_int<512> v711[8192],
  int8_t v712[1][1][256]
) {	// L1145
  int8_t v713[32][128];	// L1147
  #pragma HLS array_partition variable=v713 complete dim=2
  #pragma HLS bind_storage variable=v713 type=ram_2p impl=lutram

  int32_t v714[1];	// L1148
  #pragma HLS bind_storage variable=v714 type=ram_2p impl=lutram

  int v715 = 0;	// L1151
  int v716 = 0;	// L1152
  for (int v717 = 0; v717 < 512; v717 += 1) {	// L1153
    #pragma HLS pipeline II=1
    for (int v718 = 0; v718 < 8; v718 += 1) {	// L1154
      int v719 = ((v717 * 8) + v718);	// L1155
      int v720 = (v719 / 128);	// L1156
      int v721 = (v719 % 128);	// L1157
      int8_t v722 = v710[v716][v715][v719];	// L1158
      v713[v720][v721] = v722;	// L1159
    }
  }
  int v723 = 0;	// L1162
  int v724 = 0;	// L1163
  for (int v725 = 0; v725 < 8192; v725 += 1) {	// L1164
    #pragma HLS pipeline II=1
    int v726 = (v725 / 32);	// L1165
    int v727 = (v725 % 32);	// L1166
    ap_int<512> v728 = v711[v725];	// L1167
    if (v727 == 0) {	// L1168
      v714[(int)0] = (int32_t)0;	// L1169
    }
    for (int v729 = 0; v729 < 128; v729 += 1) {	// L1171
      int v730 = (v729 * 4);	// L1172
      int32_t v731 = v730;	// L1173
      ap_int<512> v732 = (ap_uint<512>)((uint32_t)v731);	// L1174
      ap_int<512> v733 = ((ap_uint<512>)v728 >> v732);	// L1175
      ap_int<4> v734 = v733;	// L1176
      int16_t v735 = v734;	// L1177
      int8_t v736 = v713[v727][v729];	// L1178
      int16_t v737 = v736;	// L1179
      int16_t v738 = v737 * v735;	// L1180
      int32_t v739 = v738;	// L1181
      int32_t v740 = v714[(int)0];	// L1182
      int32_t v741 = v740 + v739;	// L1183
      v714[(int)0] = v741;	// L1184
    }
    if ((v727 - 31) == 0) {	// L1186
      int32_t v742 = v714[(int)0];	// L1187
      int32_t v743 = v742 + (int32_t)128;	// L1190
      int32_t v744 = v743 >> (int32_t)8;	// L1191
      int32_t v745 = min(v744, (int32_t)127);	// L1194
      int32_t v746 = max(v745, (int32_t)-128);	// L1195
      int8_t v747 = v746;	// L1196
      v712[v724][v723][v726] = v747;	// L1197
    }
  }
  return ;	// L1200
}

void main_graph_node1_s0(
  ap_int<512> v748[8192],
  int8_t v749[1][1][4096],
  int8_t v750[1][1][256]
) {	// L1202
  main_graph_node1_s0_gemm_burst(v749, v748, v750);	// L1204
  return ;	// L1205
}

void main_graph_node1_s1_gemm_burst(
  int8_t v751[1][1][4096],
  ap_int<512> v752[8192],
  int8_t v753[1][1][256]
) {	// L1207
  int8_t v754[32][128];	// L1209
  #pragma HLS array_partition variable=v754 complete dim=2
  #pragma HLS bind_storage variable=v754 type=ram_2p impl=lutram

  int32_t v755[1];	// L1210
  #pragma HLS bind_storage variable=v755 type=ram_2p impl=lutram

  int v756 = 0;	// L1213
  int v757 = 0;	// L1214
  for (int v758 = 0; v758 < 512; v758 += 1) {	// L1215
    #pragma HLS pipeline II=1
    for (int v759 = 0; v759 < 8; v759 += 1) {	// L1216
      int v760 = ((v758 * 8) + v759);	// L1217
      int v761 = (v760 / 128);	// L1218
      int v762 = (v760 % 128);	// L1219
      int8_t v763 = v751[v757][v756][v760];	// L1220
      v754[v761][v762] = v763;	// L1221
    }
  }
  int v764 = 0;	// L1224
  int v765 = 0;	// L1225
  for (int v766 = 0; v766 < 8192; v766 += 1) {	// L1226
    #pragma HLS pipeline II=1
    int v767 = (v766 / 32);	// L1227
    int v768 = (v766 % 32);	// L1228
    ap_int<512> v769 = v752[v766];	// L1229
    if (v768 == 0) {	// L1230
      v755[(int)0] = (int32_t)0;	// L1231
    }
    for (int v770 = 0; v770 < 128; v770 += 1) {	// L1233
      int v771 = (v770 * 4);	// L1234
      int32_t v772 = v771;	// L1235
      ap_int<512> v773 = (ap_uint<512>)((uint32_t)v772);	// L1236
      ap_int<512> v774 = ((ap_uint<512>)v769 >> v773);	// L1237
      ap_int<4> v775 = v774;	// L1238
      int16_t v776 = v775;	// L1239
      int8_t v777 = v754[v768][v770];	// L1240
      int16_t v778 = v777;	// L1241
      int16_t v779 = v778 * v776;	// L1242
      int32_t v780 = v779;	// L1243
      int32_t v781 = v755[(int)0];	// L1244
      int32_t v782 = v781 + v780;	// L1245
      v755[(int)0] = v782;	// L1246
    }
    if ((v768 - 31) == 0) {	// L1248
      int32_t v783 = v755[(int)0];	// L1249
      int32_t v784 = v783 + (int32_t)128;	// L1252
      int32_t v785 = v784 >> (int32_t)8;	// L1253
      int32_t v786 = min(v785, (int32_t)127);	// L1256
      int32_t v787 = max(v786, (int32_t)-128);	// L1257
      int8_t v788 = v787;	// L1258
      v753[v765][v764][v767] = v788;	// L1259
    }
  }
  return ;	// L1262
}

void main_graph_node1_s1(
  ap_int<512> v789[8192],
  int8_t v790[1][1][4096],
  int8_t v791[1][1][256]
) {	// L1264
  main_graph_node1_s1_gemm_burst(v790, v789, v791);	// L1266
  return ;	// L1267
}

void main_graph_node1_s2_gemm_burst(
  int8_t v792[1][1][4096],
  ap_int<512> v793[8192],
  int8_t v794[1][1][256]
) {	// L1269
  int8_t v795[32][128];	// L1271
  #pragma HLS array_partition variable=v795 complete dim=2
  #pragma HLS bind_storage variable=v795 type=ram_2p impl=lutram

  int32_t v796[1];	// L1272
  #pragma HLS bind_storage variable=v796 type=ram_2p impl=lutram

  int v797 = 0;	// L1275
  int v798 = 0;	// L1276
  for (int v799 = 0; v799 < 512; v799 += 1) {	// L1277
    #pragma HLS pipeline II=1
    for (int v800 = 0; v800 < 8; v800 += 1) {	// L1278
      int v801 = ((v799 * 8) + v800);	// L1279
      int v802 = (v801 / 128);	// L1280
      int v803 = (v801 % 128);	// L1281
      int8_t v804 = v792[v798][v797][v801];	// L1282
      v795[v802][v803] = v804;	// L1283
    }
  }
  int v805 = 0;	// L1286
  int v806 = 0;	// L1287
  for (int v807 = 0; v807 < 8192; v807 += 1) {	// L1288
    #pragma HLS pipeline II=1
    int v808 = (v807 / 32);	// L1289
    int v809 = (v807 % 32);	// L1290
    ap_int<512> v810 = v793[v807];	// L1291
    if (v809 == 0) {	// L1292
      v796[(int)0] = (int32_t)0;	// L1293
    }
    for (int v811 = 0; v811 < 128; v811 += 1) {	// L1295
      int v812 = (v811 * 4);	// L1296
      int32_t v813 = v812;	// L1297
      ap_int<512> v814 = (ap_uint<512>)((uint32_t)v813);	// L1298
      ap_int<512> v815 = ((ap_uint<512>)v810 >> v814);	// L1299
      ap_int<4> v816 = v815;	// L1300
      int16_t v817 = v816;	// L1301
      int8_t v818 = v795[v809][v811];	// L1302
      int16_t v819 = v818;	// L1303
      int16_t v820 = v819 * v817;	// L1304
      int32_t v821 = v820;	// L1305
      int32_t v822 = v796[(int)0];	// L1306
      int32_t v823 = v822 + v821;	// L1307
      v796[(int)0] = v823;	// L1308
    }
    if ((v809 - 31) == 0) {	// L1310
      int32_t v824 = v796[(int)0];	// L1311
      int32_t v825 = v824 + (int32_t)128;	// L1314
      int32_t v826 = v825 >> (int32_t)8;	// L1315
      int32_t v827 = min(v826, (int32_t)127);	// L1318
      int32_t v828 = max(v827, (int32_t)-128);	// L1319
      int8_t v829 = v828;	// L1320
      v794[v806][v805][v808] = v829;	// L1321
    }
  }
  return ;	// L1324
}

void main_graph_node1_s2(
  ap_int<512> v830[8192],
  int8_t v831[1][1][4096],
  int8_t v832[1][1][256]
) {	// L1326
  main_graph_node1_s2_gemm_burst(v831, v830, v832);	// L1328
  return ;	// L1329
}

void main_graph_node1_s3_gemm_burst(
  int8_t v833[1][1][4096],
  ap_int<512> v834[8192],
  int8_t v835[1][1][256]
) {	// L1331
  int8_t v836[32][128];	// L1333
  #pragma HLS array_partition variable=v836 complete dim=2
  #pragma HLS bind_storage variable=v836 type=ram_2p impl=lutram

  int32_t v837[1];	// L1334
  #pragma HLS bind_storage variable=v837 type=ram_2p impl=lutram

  int v838 = 0;	// L1337
  int v839 = 0;	// L1338
  for (int v840 = 0; v840 < 512; v840 += 1) {	// L1339
    #pragma HLS pipeline II=1
    for (int v841 = 0; v841 < 8; v841 += 1) {	// L1340
      int v842 = ((v840 * 8) + v841);	// L1341
      int v843 = (v842 / 128);	// L1342
      int v844 = (v842 % 128);	// L1343
      int8_t v845 = v833[v839][v838][v842];	// L1344
      v836[v843][v844] = v845;	// L1345
    }
  }
  int v846 = 0;	// L1348
  int v847 = 0;	// L1349
  for (int v848 = 0; v848 < 8192; v848 += 1) {	// L1350
    #pragma HLS pipeline II=1
    int v849 = (v848 / 32);	// L1351
    int v850 = (v848 % 32);	// L1352
    ap_int<512> v851 = v834[v848];	// L1353
    if (v850 == 0) {	// L1354
      v837[(int)0] = (int32_t)0;	// L1355
    }
    for (int v852 = 0; v852 < 128; v852 += 1) {	// L1357
      int v853 = (v852 * 4);	// L1358
      int32_t v854 = v853;	// L1359
      ap_int<512> v855 = (ap_uint<512>)((uint32_t)v854);	// L1360
      ap_int<512> v856 = ((ap_uint<512>)v851 >> v855);	// L1361
      ap_int<4> v857 = v856;	// L1362
      int16_t v858 = v857;	// L1363
      int8_t v859 = v836[v850][v852];	// L1364
      int16_t v860 = v859;	// L1365
      int16_t v861 = v860 * v858;	// L1366
      int32_t v862 = v861;	// L1367
      int32_t v863 = v837[(int)0];	// L1368
      int32_t v864 = v863 + v862;	// L1369
      v837[(int)0] = v864;	// L1370
    }
    if ((v850 - 31) == 0) {	// L1372
      int32_t v865 = v837[(int)0];	// L1373
      int32_t v866 = v865 + (int32_t)128;	// L1376
      int32_t v867 = v866 >> (int32_t)8;	// L1377
      int32_t v868 = min(v867, (int32_t)127);	// L1380
      int32_t v869 = max(v868, (int32_t)-128);	// L1381
      int8_t v870 = v869;	// L1382
      v835[v847][v846][v849] = v870;	// L1383
    }
  }
  return ;	// L1386
}

void main_graph_node1_s3(
  ap_int<512> v871[8192],
  int8_t v872[1][1][4096],
  int8_t v873[1][1][256]
) {	// L1388
  main_graph_node1_s3_gemm_burst(v872, v871, v873);	// L1390
  return ;	// L1391
}

void main_graph_node1_merge(
  int8_t v874[1][1][256],
  int8_t v875[1][1][256],
  int8_t v876[1][1][256],
  int8_t v877[1][1][256],
  int8_t v878[1][1][1024]
) {	// L1393
  for (int v879 = 0; v879 < 32; v879 += 1) {	// L1394
    #pragma HLS pipeline II=1
    for (int v880 = 0; v880 < 8; v880 += 1) {	// L1395
      int v881 = ((v879 * 8) + v880);	// L1396
      int v882 = (v881 % 256);	// L1397
      int v883 = 0;	// L1398
      int v884 = 0;	// L1399
      int v885 = v882;	// L1400
      int8_t v886 = v874[v884][v883][v882];	// L1401
      v878[v884][v883][v885] = v886;	// L1402
    }
  }
  for (int v887 = 0; v887 < 32; v887 += 1) {	// L1405
    #pragma HLS pipeline II=1
    for (int v888 = 0; v888 < 8; v888 += 1) {	// L1406
      int v889 = ((v887 * 8) + v888);	// L1407
      int v890 = (v889 % 256);	// L1408
      int v891 = 0;	// L1409
      int v892 = 0;	// L1410
      int v893 = (v890 + 256);	// L1411
      int8_t v894 = v875[v892][v891][v890];	// L1412
      v878[v892][v891][v893] = v894;	// L1413
    }
  }
  for (int v895 = 0; v895 < 32; v895 += 1) {	// L1416
    #pragma HLS pipeline II=1
    for (int v896 = 0; v896 < 8; v896 += 1) {	// L1417
      int v897 = ((v895 * 8) + v896);	// L1418
      int v898 = (v897 % 256);	// L1419
      int v899 = 0;	// L1420
      int v900 = 0;	// L1421
      int v901 = (v898 + 512);	// L1422
      int8_t v902 = v876[v900][v899][v898];	// L1423
      v878[v900][v899][v901] = v902;	// L1424
    }
  }
  for (int v903 = 0; v903 < 32; v903 += 1) {	// L1427
    #pragma HLS pipeline II=1
    for (int v904 = 0; v904 < 8; v904 += 1) {	// L1428
      int v905 = ((v903 * 8) + v904);	// L1429
      int v906 = (v905 % 256);	// L1430
      int v907 = 0;	// L1431
      int v908 = 0;	// L1432
      int v909 = (v906 + 768);	// L1433
      int8_t v910 = v877[v908][v907][v906];	// L1434
      v878[v908][v907][v909] = v910;	// L1435
    }
  }
  return ;	// L1438
}

void main_graph_node22_demux_a0(
  int8_t v911[1024],
  int8_t v912[512],
  int8_t v913[512]
) {	// L1440
  for (int v914 = 0; v914 < 64; v914 += 1) {	// L1441
    #pragma HLS pipeline II=1
    for (int v915 = 0; v915 < 8; v915 += 1) {	// L1442
      int v916 = ((v914 * 8) + v915);	// L1443
      int v917 = (v916 % 512);	// L1444
      int v918 = v917;	// L1445
      int8_t v919 = v911[v918];	// L1446
      v912[v917] = v919;	// L1447
    }
  }
  for (int v920 = 0; v920 < 64; v920 += 1) {	// L1450
    #pragma HLS pipeline II=1
    for (int v921 = 0; v921 < 8; v921 += 1) {	// L1451
      int v922 = ((v920 * 8) + v921);	// L1452
      int v923 = (v922 % 512);	// L1453
      int v924 = (v923 + 512);	// L1454
      int8_t v925 = v911[v924];	// L1455
      v913[v923] = v925;	// L1456
    }
  }
  return ;	// L1459
}

void main_graph_node22_bcast_a1_dc0(
  int8_t v926[1][1][1024],
  int8_t v927[1][1][1024],
  int8_t v928[1][1][1024]
) {	// L1461
  for (int v929 = 0; v929 < 128; v929 += 1) {	// L1463
    #pragma HLS pipeline II=1
    int v930 = (v929 / 128);	// L1464
    int v931 = (v929 % 128);	// L1465
    for (int v932 = 0; v932 < 8; v932 += 1) {	// L1466
      int v933 = ((v931 * 8) + v932);	// L1467
      int8_t v934 = v926[(int)0][v930][v933];	// L1468
      v927[(int)0][v930][v933] = v934;	// L1469
      v928[(int)0][v930][v933] = v934;	// L1470
    }
  }
  return ;	// L1473
}

void main_graph_node22_s0_gemm_burst(
  int8_t v935[1][1][1024],
  ap_int<512> v936[4096],
  int8_t v937[1][1][512],
  int8_t v938[512]
) {	// L1475
  int8_t v939[8][128];	// L1477
  #pragma HLS array_partition variable=v939 complete dim=2
  #pragma HLS bind_storage variable=v939 type=ram_2p impl=lutram

  int32_t v940[1];	// L1478
  #pragma HLS bind_storage variable=v940 type=ram_2p impl=lutram

  int v941 = 0;	// L1481
  int v942 = 0;	// L1482
  for (int v943 = 0; v943 < 128; v943 += 1) {	// L1483
    #pragma HLS pipeline II=1
    for (int v944 = 0; v944 < 8; v944 += 1) {	// L1484
      int v945 = ((v943 * 8) + v944);	// L1485
      int v946 = (v945 / 128);	// L1486
      int v947 = (v945 % 128);	// L1487
      int8_t v948 = v935[v942][v941][v945];	// L1488
      v939[v946][v947] = v948;	// L1489
    }
  }
  int v949 = 0;	// L1492
  int v950 = 0;	// L1493
  for (int v951 = 0; v951 < 4096; v951 += 1) {	// L1494
    #pragma HLS pipeline II=1
    int v952 = (v951 / 8);	// L1495
    int v953 = (v951 % 8);	// L1496
    ap_int<512> v954 = v936[v951];	// L1497
    if (v953 == 0) {	// L1498
      v940[(int)0] = (int32_t)0;	// L1499
    }
    for (int v955 = 0; v955 < 128; v955 += 1) {	// L1501
      int v956 = (v955 * 4);	// L1502
      int32_t v957 = v956;	// L1503
      ap_int<512> v958 = (ap_uint<512>)((uint32_t)v957);	// L1504
      ap_int<512> v959 = ((ap_uint<512>)v954 >> v958);	// L1505
      ap_int<4> v960 = v959;	// L1506
      int16_t v961 = v960;	// L1507
      int8_t v962 = v939[v953][v955];	// L1508
      int16_t v963 = v962;	// L1509
      int16_t v964 = v963 * v961;	// L1510
      int32_t v965 = v964;	// L1511
      int32_t v966 = v940[(int)0];	// L1512
      int32_t v967 = v966 + v965;	// L1513
      v940[(int)0] = v967;	// L1514
    }
    if ((v953 - 7) == 0) {	// L1516
      int32_t v968 = v940[(int)0];	// L1517
      int32_t v969 = v968 + (int32_t)64;	// L1520
      int32_t v970 = v969 >> (int32_t)7;	// L1521
      int32_t v971 = min(v970, (int32_t)127);	// L1524
      int32_t v972 = max(v971, (int32_t)-128);	// L1525
      int8_t v973 = v972;	// L1526
      int32_t v974 = v973;	// L1527
      int8_t v975 = v938[v952];	// L1528
      int32_t v976 = v975;	// L1529
      int32_t v977 = v974 + v976;	// L1530
      int32_t v978 = min(v977, (int32_t)127);	// L1533
      int32_t v979 = max(v978, (int32_t)-128);	// L1534
      int8_t v980 = v979;	// L1535
      v937[v950][v949][v952] = v980;	// L1536
    }
  }
  return ;	// L1539
}

void main_graph_node22_s0(
  int8_t v981[512],
  int8_t v982[1][1][1024],
  ap_int<512> v983[4096],
  int8_t v984[1][1][512]
) {	// L1541
  main_graph_node22_s0_gemm_burst(v982, v983, v984, v981);	// L1543
  return ;	// L1544
}

void main_graph_node22_s1_gemm_burst(
  int8_t v985[1][1][1024],
  ap_int<512> v986[4096],
  int8_t v987[1][1][512],
  int8_t v988[512]
) {	// L1546
  int8_t v989[8][128];	// L1548
  #pragma HLS array_partition variable=v989 complete dim=2
  #pragma HLS bind_storage variable=v989 type=ram_2p impl=lutram

  int32_t v990[1];	// L1549
  #pragma HLS bind_storage variable=v990 type=ram_2p impl=lutram

  int v991 = 0;	// L1552
  int v992 = 0;	// L1553
  for (int v993 = 0; v993 < 128; v993 += 1) {	// L1554
    #pragma HLS pipeline II=1
    for (int v994 = 0; v994 < 8; v994 += 1) {	// L1555
      int v995 = ((v993 * 8) + v994);	// L1556
      int v996 = (v995 / 128);	// L1557
      int v997 = (v995 % 128);	// L1558
      int8_t v998 = v985[v992][v991][v995];	// L1559
      v989[v996][v997] = v998;	// L1560
    }
  }
  int v999 = 0;	// L1563
  int v1000 = 0;	// L1564
  for (int v1001 = 0; v1001 < 4096; v1001 += 1) {	// L1565
    #pragma HLS pipeline II=1
    int v1002 = (v1001 / 8);	// L1566
    int v1003 = (v1001 % 8);	// L1567
    ap_int<512> v1004 = v986[v1001];	// L1568
    if (v1003 == 0) {	// L1569
      v990[(int)0] = (int32_t)0;	// L1570
    }
    for (int v1005 = 0; v1005 < 128; v1005 += 1) {	// L1572
      int v1006 = (v1005 * 4);	// L1573
      int32_t v1007 = v1006;	// L1574
      ap_int<512> v1008 = (ap_uint<512>)((uint32_t)v1007);	// L1575
      ap_int<512> v1009 = ((ap_uint<512>)v1004 >> v1008);	// L1576
      ap_int<4> v1010 = v1009;	// L1577
      int16_t v1011 = v1010;	// L1578
      int8_t v1012 = v989[v1003][v1005];	// L1579
      int16_t v1013 = v1012;	// L1580
      int16_t v1014 = v1013 * v1011;	// L1581
      int32_t v1015 = v1014;	// L1582
      int32_t v1016 = v990[(int)0];	// L1583
      int32_t v1017 = v1016 + v1015;	// L1584
      v990[(int)0] = v1017;	// L1585
    }
    if ((v1003 - 7) == 0) {	// L1587
      int32_t v1018 = v990[(int)0];	// L1588
      int32_t v1019 = v1018 + (int32_t)64;	// L1591
      int32_t v1020 = v1019 >> (int32_t)7;	// L1592
      int32_t v1021 = min(v1020, (int32_t)127);	// L1595
      int32_t v1022 = max(v1021, (int32_t)-128);	// L1596
      int8_t v1023 = v1022;	// L1597
      int32_t v1024 = v1023;	// L1598
      int8_t v1025 = v988[v1002];	// L1599
      int32_t v1026 = v1025;	// L1600
      int32_t v1027 = v1024 + v1026;	// L1601
      int32_t v1028 = min(v1027, (int32_t)127);	// L1604
      int32_t v1029 = max(v1028, (int32_t)-128);	// L1605
      int8_t v1030 = v1029;	// L1606
      v987[v1000][v999][v1002] = v1030;	// L1607
    }
  }
  return ;	// L1610
}

void main_graph_node22_s1(
  int8_t v1031[512],
  int8_t v1032[1][1][1024],
  ap_int<512> v1033[4096],
  int8_t v1034[1][1][512]
) {	// L1612
  main_graph_node22_s1_gemm_burst(v1032, v1033, v1034, v1031);	// L1614
  return ;	// L1615
}

void main_graph_node22_merge(
  int8_t v1035[1][1][512],
  int8_t v1036[1][1][512],
  int8_t v1037[1][1][1024]
) {	// L1617
  for (int v1038 = 0; v1038 < 64; v1038 += 1) {	// L1618
    #pragma HLS pipeline II=1
    for (int v1039 = 0; v1039 < 8; v1039 += 1) {	// L1619
      int v1040 = ((v1038 * 8) + v1039);	// L1620
      int v1041 = (v1040 % 512);	// L1621
      int v1042 = 0;	// L1622
      int v1043 = 0;	// L1623
      int v1044 = v1041;	// L1624
      int8_t v1045 = v1035[v1043][v1042][v1041];	// L1625
      v1037[v1043][v1042][v1044] = v1045;	// L1626
    }
  }
  for (int v1046 = 0; v1046 < 64; v1046 += 1) {	// L1629
    #pragma HLS pipeline II=1
    for (int v1047 = 0; v1047 < 8; v1047 += 1) {	// L1630
      int v1048 = ((v1046 * 8) + v1047);	// L1631
      int v1049 = (v1048 % 512);	// L1632
      int v1050 = 0;	// L1633
      int v1051 = 0;	// L1634
      int v1052 = (v1049 + 512);	// L1635
      int8_t v1053 = v1036[v1051][v1050][v1049];	// L1636
      v1037[v1051][v1050][v1052] = v1053;	// L1637
    }
  }
  return ;	// L1640
}

void main_graph_node21_demux_a0(
  int8_t v1054[1024],
  int8_t v1055[512],
  int8_t v1056[512]
) {	// L1642
  for (int v1057 = 0; v1057 < 64; v1057 += 1) {	// L1643
    #pragma HLS pipeline II=1
    for (int v1058 = 0; v1058 < 8; v1058 += 1) {	// L1644
      int v1059 = ((v1057 * 8) + v1058);	// L1645
      int v1060 = (v1059 % 512);	// L1646
      int v1061 = v1060;	// L1647
      int8_t v1062 = v1054[v1061];	// L1648
      v1055[v1060] = v1062;	// L1649
    }
  }
  for (int v1063 = 0; v1063 < 64; v1063 += 1) {	// L1652
    #pragma HLS pipeline II=1
    for (int v1064 = 0; v1064 < 8; v1064 += 1) {	// L1653
      int v1065 = ((v1063 * 8) + v1064);	// L1654
      int v1066 = (v1065 % 512);	// L1655
      int v1067 = (v1066 + 512);	// L1656
      int8_t v1068 = v1054[v1067];	// L1657
      v1056[v1066] = v1068;	// L1658
    }
  }
  return ;	// L1661
}

void main_graph_node21_bcast_a1_dc0(
  int8_t v1069[1][1][1024],
  int8_t v1070[1][1][1024],
  int8_t v1071[1][1][1024]
) {	// L1663
  for (int v1072 = 0; v1072 < 128; v1072 += 1) {	// L1665
    #pragma HLS pipeline II=1
    int v1073 = (v1072 / 128);	// L1666
    int v1074 = (v1072 % 128);	// L1667
    for (int v1075 = 0; v1075 < 8; v1075 += 1) {	// L1668
      int v1076 = ((v1074 * 8) + v1075);	// L1669
      int8_t v1077 = v1069[(int)0][v1073][v1076];	// L1670
      v1070[(int)0][v1073][v1076] = v1077;	// L1671
      v1071[(int)0][v1073][v1076] = v1077;	// L1672
    }
  }
  return ;	// L1675
}

void main_graph_node21_s0_gemm_burst(
  int8_t v1078[1][1][1024],
  ap_int<512> v1079[4096],
  int8_t v1080[1][1][512],
  int8_t v1081[512]
) {	// L1677
  int8_t v1082[8][128];	// L1679
  #pragma HLS array_partition variable=v1082 complete dim=2
  #pragma HLS bind_storage variable=v1082 type=ram_2p impl=lutram

  int32_t v1083[1];	// L1680
  #pragma HLS bind_storage variable=v1083 type=ram_2p impl=lutram

  int v1084 = 0;	// L1683
  int v1085 = 0;	// L1684
  for (int v1086 = 0; v1086 < 128; v1086 += 1) {	// L1685
    #pragma HLS pipeline II=1
    for (int v1087 = 0; v1087 < 8; v1087 += 1) {	// L1686
      int v1088 = ((v1086 * 8) + v1087);	// L1687
      int v1089 = (v1088 / 128);	// L1688
      int v1090 = (v1088 % 128);	// L1689
      int8_t v1091 = v1078[v1085][v1084][v1088];	// L1690
      v1082[v1089][v1090] = v1091;	// L1691
    }
  }
  int v1092 = 0;	// L1694
  int v1093 = 0;	// L1695
  for (int v1094 = 0; v1094 < 4096; v1094 += 1) {	// L1696
    #pragma HLS pipeline II=1
    int v1095 = (v1094 / 8);	// L1697
    int v1096 = (v1094 % 8);	// L1698
    ap_int<512> v1097 = v1079[v1094];	// L1699
    if (v1096 == 0) {	// L1700
      v1083[(int)0] = (int32_t)0;	// L1701
    }
    for (int v1098 = 0; v1098 < 128; v1098 += 1) {	// L1703
      int v1099 = (v1098 * 4);	// L1704
      int32_t v1100 = v1099;	// L1705
      ap_int<512> v1101 = (ap_uint<512>)((uint32_t)v1100);	// L1706
      ap_int<512> v1102 = ((ap_uint<512>)v1097 >> v1101);	// L1707
      ap_int<4> v1103 = v1102;	// L1708
      int16_t v1104 = v1103;	// L1709
      int8_t v1105 = v1082[v1096][v1098];	// L1710
      int16_t v1106 = v1105;	// L1711
      int16_t v1107 = v1106 * v1104;	// L1712
      int32_t v1108 = v1107;	// L1713
      int32_t v1109 = v1083[(int)0];	// L1714
      int32_t v1110 = v1109 + v1108;	// L1715
      v1083[(int)0] = v1110;	// L1716
    }
    if ((v1096 - 7) == 0) {	// L1718
      int32_t v1111 = v1083[(int)0];	// L1719
      int32_t v1112 = v1111 + (int32_t)64;	// L1722
      int32_t v1113 = v1112 >> (int32_t)7;	// L1723
      int32_t v1114 = min(v1113, (int32_t)127);	// L1726
      int32_t v1115 = max(v1114, (int32_t)-128);	// L1727
      int8_t v1116 = v1115;	// L1728
      int32_t v1117 = v1116;	// L1729
      int8_t v1118 = v1081[v1095];	// L1730
      int32_t v1119 = v1118;	// L1731
      int32_t v1120 = v1117 + v1119;	// L1732
      int32_t v1121 = min(v1120, (int32_t)127);	// L1735
      int32_t v1122 = max(v1121, (int32_t)-128);	// L1736
      int8_t v1123 = v1122;	// L1737
      v1080[v1093][v1092][v1095] = v1123;	// L1738
    }
  }
  return ;	// L1741
}

void main_graph_node21_s0(
  int8_t v1124[512],
  int8_t v1125[1][1][1024],
  ap_int<512> v1126[4096],
  int8_t v1127[1][1][512]
) {	// L1743
  main_graph_node21_s0_gemm_burst(v1125, v1126, v1127, v1124);	// L1745
  return ;	// L1746
}

void main_graph_node21_s1_gemm_burst(
  int8_t v1128[1][1][1024],
  ap_int<512> v1129[4096],
  int8_t v1130[1][1][512],
  int8_t v1131[512]
) {	// L1748
  int8_t v1132[8][128];	// L1750
  #pragma HLS array_partition variable=v1132 complete dim=2
  #pragma HLS bind_storage variable=v1132 type=ram_2p impl=lutram

  int32_t v1133[1];	// L1751
  #pragma HLS bind_storage variable=v1133 type=ram_2p impl=lutram

  int v1134 = 0;	// L1754
  int v1135 = 0;	// L1755
  for (int v1136 = 0; v1136 < 128; v1136 += 1) {	// L1756
    #pragma HLS pipeline II=1
    for (int v1137 = 0; v1137 < 8; v1137 += 1) {	// L1757
      int v1138 = ((v1136 * 8) + v1137);	// L1758
      int v1139 = (v1138 / 128);	// L1759
      int v1140 = (v1138 % 128);	// L1760
      int8_t v1141 = v1128[v1135][v1134][v1138];	// L1761
      v1132[v1139][v1140] = v1141;	// L1762
    }
  }
  int v1142 = 0;	// L1765
  int v1143 = 0;	// L1766
  for (int v1144 = 0; v1144 < 4096; v1144 += 1) {	// L1767
    #pragma HLS pipeline II=1
    int v1145 = (v1144 / 8);	// L1768
    int v1146 = (v1144 % 8);	// L1769
    ap_int<512> v1147 = v1129[v1144];	// L1770
    if (v1146 == 0) {	// L1771
      v1133[(int)0] = (int32_t)0;	// L1772
    }
    for (int v1148 = 0; v1148 < 128; v1148 += 1) {	// L1774
      int v1149 = (v1148 * 4);	// L1775
      int32_t v1150 = v1149;	// L1776
      ap_int<512> v1151 = (ap_uint<512>)((uint32_t)v1150);	// L1777
      ap_int<512> v1152 = ((ap_uint<512>)v1147 >> v1151);	// L1778
      ap_int<4> v1153 = v1152;	// L1779
      int16_t v1154 = v1153;	// L1780
      int8_t v1155 = v1132[v1146][v1148];	// L1781
      int16_t v1156 = v1155;	// L1782
      int16_t v1157 = v1156 * v1154;	// L1783
      int32_t v1158 = v1157;	// L1784
      int32_t v1159 = v1133[(int)0];	// L1785
      int32_t v1160 = v1159 + v1158;	// L1786
      v1133[(int)0] = v1160;	// L1787
    }
    if ((v1146 - 7) == 0) {	// L1789
      int32_t v1161 = v1133[(int)0];	// L1790
      int32_t v1162 = v1161 + (int32_t)64;	// L1793
      int32_t v1163 = v1162 >> (int32_t)7;	// L1794
      int32_t v1164 = min(v1163, (int32_t)127);	// L1797
      int32_t v1165 = max(v1164, (int32_t)-128);	// L1798
      int8_t v1166 = v1165;	// L1799
      int32_t v1167 = v1166;	// L1800
      int8_t v1168 = v1131[v1145];	// L1801
      int32_t v1169 = v1168;	// L1802
      int32_t v1170 = v1167 + v1169;	// L1803
      int32_t v1171 = min(v1170, (int32_t)127);	// L1806
      int32_t v1172 = max(v1171, (int32_t)-128);	// L1807
      int8_t v1173 = v1172;	// L1808
      v1130[v1143][v1142][v1145] = v1173;	// L1809
    }
  }
  return ;	// L1812
}

void main_graph_node21_s1(
  int8_t v1174[512],
  int8_t v1175[1][1][1024],
  ap_int<512> v1176[4096],
  int8_t v1177[1][1][512]
) {	// L1814
  main_graph_node21_s1_gemm_burst(v1175, v1176, v1177, v1174);	// L1816
  return ;	// L1817
}

void main_graph_node21_merge(
  int8_t v1178[1][1][512],
  int8_t v1179[1][1][512],
  int8_t v1180[1][1][1024]
) {	// L1819
  for (int v1181 = 0; v1181 < 64; v1181 += 1) {	// L1820
    #pragma HLS pipeline II=1
    for (int v1182 = 0; v1182 < 8; v1182 += 1) {	// L1821
      int v1183 = ((v1181 * 8) + v1182);	// L1822
      int v1184 = (v1183 % 512);	// L1823
      int v1185 = 0;	// L1824
      int v1186 = 0;	// L1825
      int v1187 = v1184;	// L1826
      int8_t v1188 = v1178[v1186][v1185][v1184];	// L1827
      v1180[v1186][v1185][v1187] = v1188;	// L1828
    }
  }
  for (int v1189 = 0; v1189 < 64; v1189 += 1) {	// L1831
    #pragma HLS pipeline II=1
    for (int v1190 = 0; v1190 < 8; v1190 += 1) {	// L1832
      int v1191 = ((v1189 * 8) + v1190);	// L1833
      int v1192 = (v1191 % 512);	// L1834
      int v1193 = 0;	// L1835
      int v1194 = 0;	// L1836
      int v1195 = (v1192 + 512);	// L1837
      int8_t v1196 = v1179[v1194][v1193][v1192];	// L1838
      v1180[v1194][v1193][v1195] = v1196;	// L1839
    }
  }
  return ;	// L1842
}

void main_graph_node20_demux_a0(
  int8_t v1197[1024],
  int8_t v1198[512],
  int8_t v1199[512]
) {	// L1844
  for (int v1200 = 0; v1200 < 64; v1200 += 1) {	// L1845
    #pragma HLS pipeline II=1
    for (int v1201 = 0; v1201 < 8; v1201 += 1) {	// L1846
      int v1202 = ((v1200 * 8) + v1201);	// L1847
      int v1203 = (v1202 % 512);	// L1848
      int v1204 = v1203;	// L1849
      int8_t v1205 = v1197[v1204];	// L1850
      v1198[v1203] = v1205;	// L1851
    }
  }
  for (int v1206 = 0; v1206 < 64; v1206 += 1) {	// L1854
    #pragma HLS pipeline II=1
    for (int v1207 = 0; v1207 < 8; v1207 += 1) {	// L1855
      int v1208 = ((v1206 * 8) + v1207);	// L1856
      int v1209 = (v1208 % 512);	// L1857
      int v1210 = (v1209 + 512);	// L1858
      int8_t v1211 = v1197[v1210];	// L1859
      v1199[v1209] = v1211;	// L1860
    }
  }
  return ;	// L1863
}

void main_graph_node20_bcast_a1_dc0(
  int8_t v1212[1][1][1024],
  int8_t v1213[1][1][1024],
  int8_t v1214[1][1][1024]
) {	// L1865
  for (int v1215 = 0; v1215 < 128; v1215 += 1) {	// L1867
    #pragma HLS pipeline II=1
    int v1216 = (v1215 / 128);	// L1868
    int v1217 = (v1215 % 128);	// L1869
    for (int v1218 = 0; v1218 < 8; v1218 += 1) {	// L1870
      int v1219 = ((v1217 * 8) + v1218);	// L1871
      int8_t v1220 = v1212[(int)0][v1216][v1219];	// L1872
      v1213[(int)0][v1216][v1219] = v1220;	// L1873
      v1214[(int)0][v1216][v1219] = v1220;	// L1874
    }
  }
  return ;	// L1877
}

void main_graph_node20_s0_gemm_burst(
  int8_t v1221[1][1][1024],
  ap_int<512> v1222[4096],
  int8_t v1223[1][1][512],
  int8_t v1224[512]
) {	// L1879
  int8_t v1225[8][128];	// L1881
  #pragma HLS array_partition variable=v1225 complete dim=2
  #pragma HLS bind_storage variable=v1225 type=ram_2p impl=lutram

  int32_t v1226[1];	// L1882
  #pragma HLS bind_storage variable=v1226 type=ram_2p impl=lutram

  int v1227 = 0;	// L1885
  int v1228 = 0;	// L1886
  for (int v1229 = 0; v1229 < 128; v1229 += 1) {	// L1887
    #pragma HLS pipeline II=1
    for (int v1230 = 0; v1230 < 8; v1230 += 1) {	// L1888
      int v1231 = ((v1229 * 8) + v1230);	// L1889
      int v1232 = (v1231 / 128);	// L1890
      int v1233 = (v1231 % 128);	// L1891
      int8_t v1234 = v1221[v1228][v1227][v1231];	// L1892
      v1225[v1232][v1233] = v1234;	// L1893
    }
  }
  int v1235 = 0;	// L1896
  int v1236 = 0;	// L1897
  for (int v1237 = 0; v1237 < 4096; v1237 += 1) {	// L1898
    #pragma HLS pipeline II=1
    int v1238 = (v1237 / 8);	// L1899
    int v1239 = (v1237 % 8);	// L1900
    ap_int<512> v1240 = v1222[v1237];	// L1901
    if (v1239 == 0) {	// L1902
      v1226[(int)0] = (int32_t)0;	// L1903
    }
    for (int v1241 = 0; v1241 < 128; v1241 += 1) {	// L1905
      int v1242 = (v1241 * 4);	// L1906
      int32_t v1243 = v1242;	// L1907
      ap_int<512> v1244 = (ap_uint<512>)((uint32_t)v1243);	// L1908
      ap_int<512> v1245 = ((ap_uint<512>)v1240 >> v1244);	// L1909
      ap_int<4> v1246 = v1245;	// L1910
      int16_t v1247 = v1246;	// L1911
      int8_t v1248 = v1225[v1239][v1241];	// L1912
      int16_t v1249 = v1248;	// L1913
      int16_t v1250 = v1249 * v1247;	// L1914
      int32_t v1251 = v1250;	// L1915
      int32_t v1252 = v1226[(int)0];	// L1916
      int32_t v1253 = v1252 + v1251;	// L1917
      v1226[(int)0] = v1253;	// L1918
    }
    if ((v1239 - 7) == 0) {	// L1920
      int32_t v1254 = v1226[(int)0];	// L1921
      int32_t v1255 = v1254 + (int32_t)64;	// L1924
      int32_t v1256 = v1255 >> (int32_t)7;	// L1925
      int32_t v1257 = min(v1256, (int32_t)127);	// L1928
      int32_t v1258 = max(v1257, (int32_t)-128);	// L1929
      int8_t v1259 = v1258;	// L1930
      int32_t v1260 = v1259;	// L1931
      int8_t v1261 = v1224[v1238];	// L1932
      int32_t v1262 = v1261;	// L1933
      int32_t v1263 = v1260 + v1262;	// L1934
      int32_t v1264 = min(v1263, (int32_t)127);	// L1937
      int32_t v1265 = max(v1264, (int32_t)-128);	// L1938
      int8_t v1266 = v1265;	// L1939
      v1223[v1236][v1235][v1238] = v1266;	// L1940
    }
  }
  return ;	// L1943
}

void main_graph_node20_s0(
  int8_t v1267[512],
  int8_t v1268[1][1][1024],
  ap_int<512> v1269[4096],
  int8_t v1270[1][1][512]
) {	// L1945
  main_graph_node20_s0_gemm_burst(v1268, v1269, v1270, v1267);	// L1947
  return ;	// L1948
}

void main_graph_node20_s1_gemm_burst(
  int8_t v1271[1][1][1024],
  ap_int<512> v1272[4096],
  int8_t v1273[1][1][512],
  int8_t v1274[512]
) {	// L1950
  int8_t v1275[8][128];	// L1952
  #pragma HLS array_partition variable=v1275 complete dim=2
  #pragma HLS bind_storage variable=v1275 type=ram_2p impl=lutram

  int32_t v1276[1];	// L1953
  #pragma HLS bind_storage variable=v1276 type=ram_2p impl=lutram

  int v1277 = 0;	// L1956
  int v1278 = 0;	// L1957
  for (int v1279 = 0; v1279 < 128; v1279 += 1) {	// L1958
    #pragma HLS pipeline II=1
    for (int v1280 = 0; v1280 < 8; v1280 += 1) {	// L1959
      int v1281 = ((v1279 * 8) + v1280);	// L1960
      int v1282 = (v1281 / 128);	// L1961
      int v1283 = (v1281 % 128);	// L1962
      int8_t v1284 = v1271[v1278][v1277][v1281];	// L1963
      v1275[v1282][v1283] = v1284;	// L1964
    }
  }
  int v1285 = 0;	// L1967
  int v1286 = 0;	// L1968
  for (int v1287 = 0; v1287 < 4096; v1287 += 1) {	// L1969
    #pragma HLS pipeline II=1
    int v1288 = (v1287 / 8);	// L1970
    int v1289 = (v1287 % 8);	// L1971
    ap_int<512> v1290 = v1272[v1287];	// L1972
    if (v1289 == 0) {	// L1973
      v1276[(int)0] = (int32_t)0;	// L1974
    }
    for (int v1291 = 0; v1291 < 128; v1291 += 1) {	// L1976
      int v1292 = (v1291 * 4);	// L1977
      int32_t v1293 = v1292;	// L1978
      ap_int<512> v1294 = (ap_uint<512>)((uint32_t)v1293);	// L1979
      ap_int<512> v1295 = ((ap_uint<512>)v1290 >> v1294);	// L1980
      ap_int<4> v1296 = v1295;	// L1981
      int16_t v1297 = v1296;	// L1982
      int8_t v1298 = v1275[v1289][v1291];	// L1983
      int16_t v1299 = v1298;	// L1984
      int16_t v1300 = v1299 * v1297;	// L1985
      int32_t v1301 = v1300;	// L1986
      int32_t v1302 = v1276[(int)0];	// L1987
      int32_t v1303 = v1302 + v1301;	// L1988
      v1276[(int)0] = v1303;	// L1989
    }
    if ((v1289 - 7) == 0) {	// L1991
      int32_t v1304 = v1276[(int)0];	// L1992
      int32_t v1305 = v1304 + (int32_t)64;	// L1995
      int32_t v1306 = v1305 >> (int32_t)7;	// L1996
      int32_t v1307 = min(v1306, (int32_t)127);	// L1999
      int32_t v1308 = max(v1307, (int32_t)-128);	// L2000
      int8_t v1309 = v1308;	// L2001
      int32_t v1310 = v1309;	// L2002
      int8_t v1311 = v1274[v1288];	// L2003
      int32_t v1312 = v1311;	// L2004
      int32_t v1313 = v1310 + v1312;	// L2005
      int32_t v1314 = min(v1313, (int32_t)127);	// L2008
      int32_t v1315 = max(v1314, (int32_t)-128);	// L2009
      int8_t v1316 = v1315;	// L2010
      v1273[v1286][v1285][v1288] = v1316;	// L2011
    }
  }
  return ;	// L2014
}

void main_graph_node20_s1(
  int8_t v1317[512],
  int8_t v1318[1][1][1024],
  ap_int<512> v1319[4096],
  int8_t v1320[1][1][512]
) {	// L2016
  main_graph_node20_s1_gemm_burst(v1318, v1319, v1320, v1317);	// L2018
  return ;	// L2019
}

void main_graph_node20_merge(
  int8_t v1321[1][1][512],
  int8_t v1322[1][1][512],
  int8_t v1323[1][1][1024]
) {	// L2021
  for (int v1324 = 0; v1324 < 64; v1324 += 1) {	// L2022
    #pragma HLS pipeline II=1
    for (int v1325 = 0; v1325 < 8; v1325 += 1) {	// L2023
      int v1326 = ((v1324 * 8) + v1325);	// L2024
      int v1327 = (v1326 % 512);	// L2025
      int v1328 = 0;	// L2026
      int v1329 = 0;	// L2027
      int v1330 = v1327;	// L2028
      int8_t v1331 = v1321[v1329][v1328][v1327];	// L2029
      v1323[v1329][v1328][v1330] = v1331;	// L2030
    }
  }
  for (int v1332 = 0; v1332 < 64; v1332 += 1) {	// L2033
    #pragma HLS pipeline II=1
    for (int v1333 = 0; v1333 < 8; v1333 += 1) {	// L2034
      int v1334 = ((v1332 * 8) + v1333);	// L2035
      int v1335 = (v1334 % 512);	// L2036
      int v1336 = 0;	// L2037
      int v1337 = 0;	// L2038
      int v1338 = (v1335 + 512);	// L2039
      int8_t v1339 = v1322[v1337][v1336][v1335];	// L2040
      v1323[v1337][v1336][v1338] = v1339;	// L2041
    }
  }
  return ;	// L2044
}

void main_graph_node9_bcast_a0_dc0(
  int8_t v1340[1][16][1][64],
  int8_t v1341[1][16][1][64],
  int8_t v1342[1][16][1][64]
) {	// L2046
  for (int v1343 = 0; v1343 < 128; v1343 += 1) {	// L2047
    #pragma HLS pipeline II=1
    for (int v1344 = 0; v1344 < 8; v1344 += 1) {	// L2048
      int v1345 = ((v1343 * 8) + v1344);	// L2049
      int v1346 = (v1345 % 64);	// L2050
      int v1347 = 0;	// L2051
      int v1348 = ((v1345 / 64) % 16);	// L2052
      int v1349 = 0;	// L2053
      int8_t v1350 = v1340[v1349][v1348][v1347][v1346];	// L2054
      v1341[v1349][v1348][v1347][v1346] = v1350;	// L2055
      v1342[v1349][v1348][v1347][v1346] = v1350;	// L2056
    }
  }
  return ;	// L2059
}

void main_graph_node9_bcast_a0_dc1(
  int8_t v1351[1][16][1][64],
  int8_t v1352[1][16][1][64],
  int8_t v1353[1][16][1][64]
) {	// L2061
  for (int v1354 = 0; v1354 < 128; v1354 += 1) {	// L2062
    #pragma HLS pipeline II=1
    for (int v1355 = 0; v1355 < 8; v1355 += 1) {	// L2063
      int v1356 = ((v1354 * 8) + v1355);	// L2064
      int v1357 = (v1356 % 64);	// L2065
      int v1358 = 0;	// L2066
      int v1359 = ((v1356 / 64) % 16);	// L2067
      int v1360 = 0;	// L2068
      int8_t v1361 = v1351[v1360][v1359][v1358][v1357];	// L2069
      v1352[v1360][v1359][v1358][v1357] = v1361;	// L2070
      v1353[v1360][v1359][v1358][v1357] = v1361;	// L2071
    }
  }
  return ;	// L2074
}

void main_graph_node9_bcast_a0_dc2(
  int8_t v1362[1][16][1][64],
  int8_t v1363[1][16][1][64],
  int8_t v1364[1][16][1][64]
) {	// L2076
  for (int v1365 = 0; v1365 < 128; v1365 += 1) {	// L2077
    #pragma HLS pipeline II=1
    for (int v1366 = 0; v1366 < 8; v1366 += 1) {	// L2078
      int v1367 = ((v1365 * 8) + v1366);	// L2079
      int v1368 = (v1367 % 64);	// L2080
      int v1369 = 0;	// L2081
      int v1370 = ((v1367 / 64) % 16);	// L2082
      int v1371 = 0;	// L2083
      int8_t v1372 = v1362[v1371][v1370][v1369][v1368];	// L2084
      v1363[v1371][v1370][v1369][v1368] = v1372;	// L2085
      v1364[v1371][v1370][v1369][v1368] = v1372;	// L2086
    }
  }
  return ;	// L2089
}

void main_graph_node9_demux_a1(
  int8_t v1373[1024],
  int8_t v1374[256],
  int8_t v1375[256],
  int8_t v1376[256],
  int8_t v1377[256]
) {	// L2091
  for (int v1378 = 0; v1378 < 32; v1378 += 1) {	// L2092
    #pragma HLS pipeline II=1
    for (int v1379 = 0; v1379 < 8; v1379 += 1) {	// L2093
      int v1380 = ((v1378 * 8) + v1379);	// L2094
      int v1381 = (v1380 % 256);	// L2095
      int v1382 = v1381;	// L2096
      int8_t v1383 = v1373[v1382];	// L2097
      v1374[v1381] = v1383;	// L2098
    }
  }
  for (int v1384 = 0; v1384 < 32; v1384 += 1) {	// L2101
    #pragma HLS pipeline II=1
    for (int v1385 = 0; v1385 < 8; v1385 += 1) {	// L2102
      int v1386 = ((v1384 * 8) + v1385);	// L2103
      int v1387 = (v1386 % 256);	// L2104
      int v1388 = (v1387 + 256);	// L2105
      int8_t v1389 = v1373[v1388];	// L2106
      v1375[v1387] = v1389;	// L2107
    }
  }
  for (int v1390 = 0; v1390 < 32; v1390 += 1) {	// L2110
    #pragma HLS pipeline II=1
    for (int v1391 = 0; v1391 < 8; v1391 += 1) {	// L2111
      int v1392 = ((v1390 * 8) + v1391);	// L2112
      int v1393 = (v1392 % 256);	// L2113
      int v1394 = (v1393 + 512);	// L2114
      int8_t v1395 = v1373[v1394];	// L2115
      v1376[v1393] = v1395;	// L2116
    }
  }
  for (int v1396 = 0; v1396 < 32; v1396 += 1) {	// L2119
    #pragma HLS pipeline II=1
    for (int v1397 = 0; v1397 < 8; v1397 += 1) {	// L2120
      int v1398 = ((v1396 * 8) + v1397);	// L2121
      int v1399 = (v1398 % 256);	// L2122
      int v1400 = (v1399 + 768);	// L2123
      int8_t v1401 = v1373[v1400];	// L2124
      v1377[v1399] = v1401;	// L2125
    }
  }
  return ;	// L2128
}

void main_graph_node9_demux_a3(
  int8_t v1402[1][1][1024],
  int8_t v1403[1][1][256],
  int8_t v1404[1][1][256],
  int8_t v1405[1][1][256],
  int8_t v1406[1][1][256]
) {	// L2130
  for (int v1407 = 0; v1407 < 32; v1407 += 1) {	// L2131
    #pragma HLS pipeline II=1
    for (int v1408 = 0; v1408 < 8; v1408 += 1) {	// L2132
      int v1409 = ((v1407 * 8) + v1408);	// L2133
      int v1410 = (v1409 % 256);	// L2134
      int v1411 = 0;	// L2135
      int v1412 = 0;	// L2136
      int v1413 = v1410;	// L2137
      int8_t v1414 = v1402[v1412][v1411][v1413];	// L2138
      v1403[v1412][v1411][v1410] = v1414;	// L2139
    }
  }
  for (int v1415 = 0; v1415 < 32; v1415 += 1) {	// L2142
    #pragma HLS pipeline II=1
    for (int v1416 = 0; v1416 < 8; v1416 += 1) {	// L2143
      int v1417 = ((v1415 * 8) + v1416);	// L2144
      int v1418 = (v1417 % 256);	// L2145
      int v1419 = 0;	// L2146
      int v1420 = 0;	// L2147
      int v1421 = (v1418 + 256);	// L2148
      int8_t v1422 = v1402[v1420][v1419][v1421];	// L2149
      v1404[v1420][v1419][v1418] = v1422;	// L2150
    }
  }
  for (int v1423 = 0; v1423 < 32; v1423 += 1) {	// L2153
    #pragma HLS pipeline II=1
    for (int v1424 = 0; v1424 < 8; v1424 += 1) {	// L2154
      int v1425 = ((v1423 * 8) + v1424);	// L2155
      int v1426 = (v1425 % 256);	// L2156
      int v1427 = 0;	// L2157
      int v1428 = 0;	// L2158
      int v1429 = (v1426 + 512);	// L2159
      int8_t v1430 = v1402[v1428][v1427][v1429];	// L2160
      v1405[v1428][v1427][v1426] = v1430;	// L2161
    }
  }
  for (int v1431 = 0; v1431 < 32; v1431 += 1) {	// L2164
    #pragma HLS pipeline II=1
    for (int v1432 = 0; v1432 < 8; v1432 += 1) {	// L2165
      int v1433 = ((v1431 * 8) + v1432);	// L2166
      int v1434 = (v1433 % 256);	// L2167
      int v1435 = 0;	// L2168
      int v1436 = 0;	// L2169
      int v1437 = (v1434 + 768);	// L2170
      int8_t v1438 = v1402[v1436][v1435][v1437];	// L2171
      v1406[v1436][v1435][v1434] = v1438;	// L2172
    }
  }
  return ;	// L2175
}

void main_graph_node9_s0_gemm_burst(
  int8_t v1439[1][1][1024],
  ap_int<512> v1440[2048],
  int8_t v1441[1][1][256],
  int8_t v1442[256],
  int8_t v1443[1][1][256]
) {	// L2177
  int8_t v1444[8][128];	// L2179
  #pragma HLS array_partition variable=v1444 complete dim=2
  #pragma HLS bind_storage variable=v1444 type=ram_2p impl=lutram

  int32_t v1445[1];	// L2180
  #pragma HLS bind_storage variable=v1445 type=ram_2p impl=lutram

  int v1446 = 0;	// L2183
  int v1447 = 0;	// L2184
  for (int v1448 = 0; v1448 < 128; v1448 += 1) {	// L2185
    #pragma HLS pipeline II=1
    for (int v1449 = 0; v1449 < 8; v1449 += 1) {	// L2186
      int v1450 = ((v1448 * 8) + v1449);	// L2187
      int v1451 = (v1450 / 128);	// L2188
      int v1452 = (v1450 % 128);	// L2189
      int8_t v1453 = v1439[v1447][v1446][v1450];	// L2190
      v1444[v1451][v1452] = v1453;	// L2191
    }
  }
  int v1454 = 0;	// L2194
  int v1455 = 0;	// L2195
  for (int v1456 = 0; v1456 < 2048; v1456 += 1) {	// L2196
    #pragma HLS pipeline II=1
    int v1457 = (v1456 / 8);	// L2197
    int v1458 = (v1456 % 8);	// L2198
    ap_int<512> v1459 = v1440[v1456];	// L2199
    if (v1458 == 0) {	// L2200
      v1445[(int)0] = (int32_t)0;	// L2201
    }
    for (int v1460 = 0; v1460 < 128; v1460 += 1) {	// L2203
      int v1461 = (v1460 * 4);	// L2204
      int32_t v1462 = v1461;	// L2205
      ap_int<512> v1463 = (ap_uint<512>)((uint32_t)v1462);	// L2206
      ap_int<512> v1464 = ((ap_uint<512>)v1459 >> v1463);	// L2207
      ap_int<4> v1465 = v1464;	// L2208
      int16_t v1466 = v1465;	// L2209
      int8_t v1467 = v1444[v1458][v1460];	// L2210
      int16_t v1468 = v1467;	// L2211
      int16_t v1469 = v1468 * v1466;	// L2212
      int32_t v1470 = v1469;	// L2213
      int32_t v1471 = v1445[(int)0];	// L2214
      int32_t v1472 = v1471 + v1470;	// L2215
      v1445[(int)0] = v1472;	// L2216
    }
    if ((v1458 - 7) == 0) {	// L2218
      int32_t v1473 = v1445[(int)0];	// L2219
      int32_t v1474 = v1473 + (int32_t)64;	// L2222
      int32_t v1475 = v1474 >> (int32_t)7;	// L2223
      int32_t v1476 = min(v1475, (int32_t)127);	// L2226
      int32_t v1477 = max(v1476, (int32_t)-128);	// L2227
      int8_t v1478 = v1477;	// L2228
      int32_t v1479 = v1478;	// L2229
      int8_t v1480 = v1442[v1457];	// L2230
      int32_t v1481 = v1480;	// L2231
      int32_t v1482 = v1479 + v1481;	// L2232
      int8_t v1483 = v1443[v1455][v1454][v1457];	// L2233
      int32_t v1484 = v1483;	// L2234
      int32_t v1485 = v1484 + v1482;	// L2235
      int32_t v1486 = min(v1485, (int32_t)127);	// L2238
      int32_t v1487 = max(v1486, (int32_t)-128);	// L2239
      int8_t v1488 = v1487;	// L2240
      v1441[v1455][v1454][v1457] = v1488;	// L2241
    }
  }
  return ;	// L2244
}

void main_graph_node9_s0(
  int8_t v1489[1][16][1][64],
  int8_t v1490[256],
  ap_int<512> v1491[2048],
  int8_t v1492[1][1][256],
  int8_t v1493[1][1][256]
) {	// L2246
  #pragma HLS dataflow

  int8_t v1494[1][1][16][64];	// L2248
  #pragma HLS array_partition variable=v1494 cyclic factor=4 dim=3
  #pragma HLS array_partition variable=v1494 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v1494 type=ram_2p impl=lutram

  for (int v1495 = 0; v1495 < 1; v1495 += 1) {	// L2249
    for (int v1496 = 0; v1496 < 4; v1496 += 1) {	// L2250
      for (int v1497 = 0; v1497 < 1; v1497 += 1) {	// L2251
        for (int v1498 = 0; v1498 < 8; v1498 += 1) {	// L2252
          for (int v1499 = 0; v1499 < 1; v1499 += 1) {	// L2253
            for (int v1500 = 0; v1500 < 4; v1500 += 1) {	// L2254
              #pragma HLS pipeline II=1
              for (int v1501 = 0; v1501 < 1; v1501 += 1) {	// L2255
                for (int v1502 = 0; v1502 < 8; v1502 += 1) {	// L2256
                  int8_t v1503 = v1489[(v1495 + v1499)][(v1500 + (v1496 * 4))][(v1497 + v1501)][(v1502 + (v1498 * 8))];	// L2257
                  v1494[(v1495 + v1499)][(v1497 + v1501)][(v1500 + (v1496 * 4))][(v1502 + (v1498 * 8))] = v1503;	// L2258
                }
              }
            }
          }
        }
      }
    }
  }
  int8_t v1504[1][1][1024];	// L2267
  #pragma HLS array_partition variable=v1504 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v1504 type=ram_2p impl=lutram

  for (int v1505 = 0; v1505 < 1; v1505 += 1) {	// L2268
    for (int v1506 = 0; v1506 < 1; v1506 += 1) {	// L2269
      for (int v1507 = 0; v1507 < 128; v1507 += 1) {	// L2270
        #pragma HLS pipeline II=1
        for (int v1508 = 0; v1508 < 1; v1508 += 1) {	// L2271
          for (int v1509 = 0; v1509 < 1; v1509 += 1) {	// L2272
            for (int v1510 = 0; v1510 < 8; v1510 += 1) {	// L2273
              int8_t v1511 = v1494[0][(v1506 + v1509)][(v1507 / 8)][((v1510 + (v1507 * 8)) % 64)];	// L2274
              v1504[(v1505 + v1508)][(v1506 + v1509)][(v1510 + (v1507 * 8))] = v1511;	// L2275
            }
          }
        }
      }
    }
  }
  main_graph_node9_s0_gemm_burst(v1504, v1491, v1493, v1490, v1492);	// L2282
  return ;	// L2283
}

void main_graph_node9_s1_gemm_burst(
  int8_t v1512[1][1][1024],
  ap_int<512> v1513[2048],
  int8_t v1514[1][1][256],
  int8_t v1515[256],
  int8_t v1516[1][1][256]
) {	// L2285
  int8_t v1517[8][128];	// L2287
  #pragma HLS array_partition variable=v1517 complete dim=2
  #pragma HLS bind_storage variable=v1517 type=ram_2p impl=lutram

  int32_t v1518[1];	// L2288
  #pragma HLS bind_storage variable=v1518 type=ram_2p impl=lutram

  int v1519 = 0;	// L2291
  int v1520 = 0;	// L2292
  for (int v1521 = 0; v1521 < 128; v1521 += 1) {	// L2293
    #pragma HLS pipeline II=1
    for (int v1522 = 0; v1522 < 8; v1522 += 1) {	// L2294
      int v1523 = ((v1521 * 8) + v1522);	// L2295
      int v1524 = (v1523 / 128);	// L2296
      int v1525 = (v1523 % 128);	// L2297
      int8_t v1526 = v1512[v1520][v1519][v1523];	// L2298
      v1517[v1524][v1525] = v1526;	// L2299
    }
  }
  int v1527 = 0;	// L2302
  int v1528 = 0;	// L2303
  for (int v1529 = 0; v1529 < 2048; v1529 += 1) {	// L2304
    #pragma HLS pipeline II=1
    int v1530 = (v1529 / 8);	// L2305
    int v1531 = (v1529 % 8);	// L2306
    ap_int<512> v1532 = v1513[v1529];	// L2307
    if (v1531 == 0) {	// L2308
      v1518[(int)0] = (int32_t)0;	// L2309
    }
    for (int v1533 = 0; v1533 < 128; v1533 += 1) {	// L2311
      int v1534 = (v1533 * 4);	// L2312
      int32_t v1535 = v1534;	// L2313
      ap_int<512> v1536 = (ap_uint<512>)((uint32_t)v1535);	// L2314
      ap_int<512> v1537 = ((ap_uint<512>)v1532 >> v1536);	// L2315
      ap_int<4> v1538 = v1537;	// L2316
      int16_t v1539 = v1538;	// L2317
      int8_t v1540 = v1517[v1531][v1533];	// L2318
      int16_t v1541 = v1540;	// L2319
      int16_t v1542 = v1541 * v1539;	// L2320
      int32_t v1543 = v1542;	// L2321
      int32_t v1544 = v1518[(int)0];	// L2322
      int32_t v1545 = v1544 + v1543;	// L2323
      v1518[(int)0] = v1545;	// L2324
    }
    if ((v1531 - 7) == 0) {	// L2326
      int32_t v1546 = v1518[(int)0];	// L2327
      int32_t v1547 = v1546 + (int32_t)64;	// L2330
      int32_t v1548 = v1547 >> (int32_t)7;	// L2331
      int32_t v1549 = min(v1548, (int32_t)127);	// L2334
      int32_t v1550 = max(v1549, (int32_t)-128);	// L2335
      int8_t v1551 = v1550;	// L2336
      int32_t v1552 = v1551;	// L2337
      int8_t v1553 = v1515[v1530];	// L2338
      int32_t v1554 = v1553;	// L2339
      int32_t v1555 = v1552 + v1554;	// L2340
      int8_t v1556 = v1516[v1528][v1527][v1530];	// L2341
      int32_t v1557 = v1556;	// L2342
      int32_t v1558 = v1557 + v1555;	// L2343
      int32_t v1559 = min(v1558, (int32_t)127);	// L2346
      int32_t v1560 = max(v1559, (int32_t)-128);	// L2347
      int8_t v1561 = v1560;	// L2348
      v1514[v1528][v1527][v1530] = v1561;	// L2349
    }
  }
  return ;	// L2352
}

void main_graph_node9_s1(
  int8_t v1562[1][16][1][64],
  int8_t v1563[256],
  ap_int<512> v1564[2048],
  int8_t v1565[1][1][256],
  int8_t v1566[1][1][256]
) {	// L2354
  #pragma HLS dataflow

  int8_t v1567[1][1][16][64];	// L2356
  #pragma HLS array_partition variable=v1567 cyclic factor=4 dim=3
  #pragma HLS array_partition variable=v1567 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v1567 type=ram_2p impl=lutram

  for (int v1568 = 0; v1568 < 1; v1568 += 1) {	// L2357
    for (int v1569 = 0; v1569 < 4; v1569 += 1) {	// L2358
      for (int v1570 = 0; v1570 < 1; v1570 += 1) {	// L2359
        for (int v1571 = 0; v1571 < 8; v1571 += 1) {	// L2360
          for (int v1572 = 0; v1572 < 1; v1572 += 1) {	// L2361
            for (int v1573 = 0; v1573 < 4; v1573 += 1) {	// L2362
              #pragma HLS pipeline II=1
              for (int v1574 = 0; v1574 < 1; v1574 += 1) {	// L2363
                for (int v1575 = 0; v1575 < 8; v1575 += 1) {	// L2364
                  int8_t v1576 = v1562[(v1568 + v1572)][(v1573 + (v1569 * 4))][(v1570 + v1574)][(v1575 + (v1571 * 8))];	// L2365
                  v1567[(v1568 + v1572)][(v1570 + v1574)][(v1573 + (v1569 * 4))][(v1575 + (v1571 * 8))] = v1576;	// L2366
                }
              }
            }
          }
        }
      }
    }
  }
  int8_t v1577[1][1][1024];	// L2375
  #pragma HLS array_partition variable=v1577 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v1577 type=ram_2p impl=lutram

  for (int v1578 = 0; v1578 < 1; v1578 += 1) {	// L2376
    for (int v1579 = 0; v1579 < 1; v1579 += 1) {	// L2377
      for (int v1580 = 0; v1580 < 128; v1580 += 1) {	// L2378
        #pragma HLS pipeline II=1
        for (int v1581 = 0; v1581 < 1; v1581 += 1) {	// L2379
          for (int v1582 = 0; v1582 < 1; v1582 += 1) {	// L2380
            for (int v1583 = 0; v1583 < 8; v1583 += 1) {	// L2381
              int8_t v1584 = v1567[0][(v1579 + v1582)][(v1580 / 8)][((v1583 + (v1580 * 8)) % 64)];	// L2382
              v1577[(v1578 + v1581)][(v1579 + v1582)][(v1583 + (v1580 * 8))] = v1584;	// L2383
            }
          }
        }
      }
    }
  }
  main_graph_node9_s1_gemm_burst(v1577, v1564, v1566, v1563, v1565);	// L2390
  return ;	// L2391
}

void main_graph_node9_s2_gemm_burst(
  int8_t v1585[1][1][1024],
  ap_int<512> v1586[2048],
  int8_t v1587[1][1][256],
  int8_t v1588[256],
  int8_t v1589[1][1][256]
) {	// L2393
  int8_t v1590[8][128];	// L2395
  #pragma HLS array_partition variable=v1590 complete dim=2
  #pragma HLS bind_storage variable=v1590 type=ram_2p impl=lutram

  int32_t v1591[1];	// L2396
  #pragma HLS bind_storage variable=v1591 type=ram_2p impl=lutram

  int v1592 = 0;	// L2399
  int v1593 = 0;	// L2400
  for (int v1594 = 0; v1594 < 128; v1594 += 1) {	// L2401
    #pragma HLS pipeline II=1
    for (int v1595 = 0; v1595 < 8; v1595 += 1) {	// L2402
      int v1596 = ((v1594 * 8) + v1595);	// L2403
      int v1597 = (v1596 / 128);	// L2404
      int v1598 = (v1596 % 128);	// L2405
      int8_t v1599 = v1585[v1593][v1592][v1596];	// L2406
      v1590[v1597][v1598] = v1599;	// L2407
    }
  }
  int v1600 = 0;	// L2410
  int v1601 = 0;	// L2411
  for (int v1602 = 0; v1602 < 2048; v1602 += 1) {	// L2412
    #pragma HLS pipeline II=1
    int v1603 = (v1602 / 8);	// L2413
    int v1604 = (v1602 % 8);	// L2414
    ap_int<512> v1605 = v1586[v1602];	// L2415
    if (v1604 == 0) {	// L2416
      v1591[(int)0] = (int32_t)0;	// L2417
    }
    for (int v1606 = 0; v1606 < 128; v1606 += 1) {	// L2419
      int v1607 = (v1606 * 4);	// L2420
      int32_t v1608 = v1607;	// L2421
      ap_int<512> v1609 = (ap_uint<512>)((uint32_t)v1608);	// L2422
      ap_int<512> v1610 = ((ap_uint<512>)v1605 >> v1609);	// L2423
      ap_int<4> v1611 = v1610;	// L2424
      int16_t v1612 = v1611;	// L2425
      int8_t v1613 = v1590[v1604][v1606];	// L2426
      int16_t v1614 = v1613;	// L2427
      int16_t v1615 = v1614 * v1612;	// L2428
      int32_t v1616 = v1615;	// L2429
      int32_t v1617 = v1591[(int)0];	// L2430
      int32_t v1618 = v1617 + v1616;	// L2431
      v1591[(int)0] = v1618;	// L2432
    }
    if ((v1604 - 7) == 0) {	// L2434
      int32_t v1619 = v1591[(int)0];	// L2435
      int32_t v1620 = v1619 + (int32_t)64;	// L2438
      int32_t v1621 = v1620 >> (int32_t)7;	// L2439
      int32_t v1622 = min(v1621, (int32_t)127);	// L2442
      int32_t v1623 = max(v1622, (int32_t)-128);	// L2443
      int8_t v1624 = v1623;	// L2444
      int32_t v1625 = v1624;	// L2445
      int8_t v1626 = v1588[v1603];	// L2446
      int32_t v1627 = v1626;	// L2447
      int32_t v1628 = v1625 + v1627;	// L2448
      int8_t v1629 = v1589[v1601][v1600][v1603];	// L2449
      int32_t v1630 = v1629;	// L2450
      int32_t v1631 = v1630 + v1628;	// L2451
      int32_t v1632 = min(v1631, (int32_t)127);	// L2454
      int32_t v1633 = max(v1632, (int32_t)-128);	// L2455
      int8_t v1634 = v1633;	// L2456
      v1587[v1601][v1600][v1603] = v1634;	// L2457
    }
  }
  return ;	// L2460
}

void main_graph_node9_s2(
  int8_t v1635[1][16][1][64],
  int8_t v1636[256],
  ap_int<512> v1637[2048],
  int8_t v1638[1][1][256],
  int8_t v1639[1][1][256]
) {	// L2462
  #pragma HLS dataflow

  int8_t v1640[1][1][16][64];	// L2464
  #pragma HLS array_partition variable=v1640 cyclic factor=4 dim=3
  #pragma HLS array_partition variable=v1640 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v1640 type=ram_2p impl=lutram

  for (int v1641 = 0; v1641 < 1; v1641 += 1) {	// L2465
    for (int v1642 = 0; v1642 < 4; v1642 += 1) {	// L2466
      for (int v1643 = 0; v1643 < 1; v1643 += 1) {	// L2467
        for (int v1644 = 0; v1644 < 8; v1644 += 1) {	// L2468
          for (int v1645 = 0; v1645 < 1; v1645 += 1) {	// L2469
            for (int v1646 = 0; v1646 < 4; v1646 += 1) {	// L2470
              #pragma HLS pipeline II=1
              for (int v1647 = 0; v1647 < 1; v1647 += 1) {	// L2471
                for (int v1648 = 0; v1648 < 8; v1648 += 1) {	// L2472
                  int8_t v1649 = v1635[(v1641 + v1645)][(v1646 + (v1642 * 4))][(v1643 + v1647)][(v1648 + (v1644 * 8))];	// L2473
                  v1640[(v1641 + v1645)][(v1643 + v1647)][(v1646 + (v1642 * 4))][(v1648 + (v1644 * 8))] = v1649;	// L2474
                }
              }
            }
          }
        }
      }
    }
  }
  int8_t v1650[1][1][1024];	// L2483
  #pragma HLS array_partition variable=v1650 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v1650 type=ram_2p impl=lutram

  for (int v1651 = 0; v1651 < 1; v1651 += 1) {	// L2484
    for (int v1652 = 0; v1652 < 1; v1652 += 1) {	// L2485
      for (int v1653 = 0; v1653 < 128; v1653 += 1) {	// L2486
        #pragma HLS pipeline II=1
        for (int v1654 = 0; v1654 < 1; v1654 += 1) {	// L2487
          for (int v1655 = 0; v1655 < 1; v1655 += 1) {	// L2488
            for (int v1656 = 0; v1656 < 8; v1656 += 1) {	// L2489
              int8_t v1657 = v1640[0][(v1652 + v1655)][(v1653 / 8)][((v1656 + (v1653 * 8)) % 64)];	// L2490
              v1650[(v1651 + v1654)][(v1652 + v1655)][(v1656 + (v1653 * 8))] = v1657;	// L2491
            }
          }
        }
      }
    }
  }
  main_graph_node9_s2_gemm_burst(v1650, v1637, v1639, v1636, v1638);	// L2498
  return ;	// L2499
}

void main_graph_node9_s3_gemm_burst(
  int8_t v1658[1][1][1024],
  ap_int<512> v1659[2048],
  int8_t v1660[1][1][256],
  int8_t v1661[256],
  int8_t v1662[1][1][256]
) {	// L2501
  int8_t v1663[8][128];	// L2503
  #pragma HLS array_partition variable=v1663 complete dim=2
  #pragma HLS bind_storage variable=v1663 type=ram_2p impl=lutram

  int32_t v1664[1];	// L2504
  #pragma HLS bind_storage variable=v1664 type=ram_2p impl=lutram

  int v1665 = 0;	// L2507
  int v1666 = 0;	// L2508
  for (int v1667 = 0; v1667 < 128; v1667 += 1) {	// L2509
    #pragma HLS pipeline II=1
    for (int v1668 = 0; v1668 < 8; v1668 += 1) {	// L2510
      int v1669 = ((v1667 * 8) + v1668);	// L2511
      int v1670 = (v1669 / 128);	// L2512
      int v1671 = (v1669 % 128);	// L2513
      int8_t v1672 = v1658[v1666][v1665][v1669];	// L2514
      v1663[v1670][v1671] = v1672;	// L2515
    }
  }
  int v1673 = 0;	// L2518
  int v1674 = 0;	// L2519
  for (int v1675 = 0; v1675 < 2048; v1675 += 1) {	// L2520
    #pragma HLS pipeline II=1
    int v1676 = (v1675 / 8);	// L2521
    int v1677 = (v1675 % 8);	// L2522
    ap_int<512> v1678 = v1659[v1675];	// L2523
    if (v1677 == 0) {	// L2524
      v1664[(int)0] = (int32_t)0;	// L2525
    }
    for (int v1679 = 0; v1679 < 128; v1679 += 1) {	// L2527
      int v1680 = (v1679 * 4);	// L2528
      int32_t v1681 = v1680;	// L2529
      ap_int<512> v1682 = (ap_uint<512>)((uint32_t)v1681);	// L2530
      ap_int<512> v1683 = ((ap_uint<512>)v1678 >> v1682);	// L2531
      ap_int<4> v1684 = v1683;	// L2532
      int16_t v1685 = v1684;	// L2533
      int8_t v1686 = v1663[v1677][v1679];	// L2534
      int16_t v1687 = v1686;	// L2535
      int16_t v1688 = v1687 * v1685;	// L2536
      int32_t v1689 = v1688;	// L2537
      int32_t v1690 = v1664[(int)0];	// L2538
      int32_t v1691 = v1690 + v1689;	// L2539
      v1664[(int)0] = v1691;	// L2540
    }
    if ((v1677 - 7) == 0) {	// L2542
      int32_t v1692 = v1664[(int)0];	// L2543
      int32_t v1693 = v1692 + (int32_t)64;	// L2546
      int32_t v1694 = v1693 >> (int32_t)7;	// L2547
      int32_t v1695 = min(v1694, (int32_t)127);	// L2550
      int32_t v1696 = max(v1695, (int32_t)-128);	// L2551
      int8_t v1697 = v1696;	// L2552
      int32_t v1698 = v1697;	// L2553
      int8_t v1699 = v1661[v1676];	// L2554
      int32_t v1700 = v1699;	// L2555
      int32_t v1701 = v1698 + v1700;	// L2556
      int8_t v1702 = v1662[v1674][v1673][v1676];	// L2557
      int32_t v1703 = v1702;	// L2558
      int32_t v1704 = v1703 + v1701;	// L2559
      int32_t v1705 = min(v1704, (int32_t)127);	// L2562
      int32_t v1706 = max(v1705, (int32_t)-128);	// L2563
      int8_t v1707 = v1706;	// L2564
      v1660[v1674][v1673][v1676] = v1707;	// L2565
    }
  }
  return ;	// L2568
}

void main_graph_node9_s3(
  int8_t v1708[1][16][1][64],
  int8_t v1709[256],
  ap_int<512> v1710[2048],
  int8_t v1711[1][1][256],
  int8_t v1712[1][1][256]
) {	// L2570
  #pragma HLS dataflow

  int8_t v1713[1][1][16][64];	// L2572
  #pragma HLS array_partition variable=v1713 cyclic factor=4 dim=3
  #pragma HLS array_partition variable=v1713 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v1713 type=ram_2p impl=lutram

  for (int v1714 = 0; v1714 < 1; v1714 += 1) {	// L2573
    for (int v1715 = 0; v1715 < 4; v1715 += 1) {	// L2574
      for (int v1716 = 0; v1716 < 1; v1716 += 1) {	// L2575
        for (int v1717 = 0; v1717 < 8; v1717 += 1) {	// L2576
          for (int v1718 = 0; v1718 < 1; v1718 += 1) {	// L2577
            for (int v1719 = 0; v1719 < 4; v1719 += 1) {	// L2578
              #pragma HLS pipeline II=1
              for (int v1720 = 0; v1720 < 1; v1720 += 1) {	// L2579
                for (int v1721 = 0; v1721 < 8; v1721 += 1) {	// L2580
                  int8_t v1722 = v1708[(v1714 + v1718)][(v1719 + (v1715 * 4))][(v1716 + v1720)][(v1721 + (v1717 * 8))];	// L2581
                  v1713[(v1714 + v1718)][(v1716 + v1720)][(v1719 + (v1715 * 4))][(v1721 + (v1717 * 8))] = v1722;	// L2582
                }
              }
            }
          }
        }
      }
    }
  }
  int8_t v1723[1][1][1024];	// L2591
  #pragma HLS array_partition variable=v1723 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v1723 type=ram_2p impl=lutram

  for (int v1724 = 0; v1724 < 1; v1724 += 1) {	// L2592
    for (int v1725 = 0; v1725 < 1; v1725 += 1) {	// L2593
      for (int v1726 = 0; v1726 < 128; v1726 += 1) {	// L2594
        #pragma HLS pipeline II=1
        for (int v1727 = 0; v1727 < 1; v1727 += 1) {	// L2595
          for (int v1728 = 0; v1728 < 1; v1728 += 1) {	// L2596
            for (int v1729 = 0; v1729 < 8; v1729 += 1) {	// L2597
              int8_t v1730 = v1713[0][(v1725 + v1728)][(v1726 / 8)][((v1729 + (v1726 * 8)) % 64)];	// L2598
              v1723[(v1724 + v1727)][(v1725 + v1728)][(v1729 + (v1726 * 8))] = v1730;	// L2599
            }
          }
        }
      }
    }
  }
  main_graph_node9_s3_gemm_burst(v1723, v1710, v1712, v1709, v1711);	// L2606
  return ;	// L2607
}

void main_graph_node9_merge(
  int8_t v1731[1][1][256],
  int8_t v1732[1][1][256],
  int8_t v1733[1][1][256],
  int8_t v1734[1][1][256],
  int8_t v1735[1][1][1024]
) {	// L2609
  for (int v1736 = 0; v1736 < 32; v1736 += 1) {	// L2610
    #pragma HLS pipeline II=1
    for (int v1737 = 0; v1737 < 8; v1737 += 1) {	// L2611
      int v1738 = ((v1736 * 8) + v1737);	// L2612
      int v1739 = (v1738 % 256);	// L2613
      int v1740 = 0;	// L2614
      int v1741 = 0;	// L2615
      int v1742 = v1739;	// L2616
      int8_t v1743 = v1731[v1741][v1740][v1739];	// L2617
      v1735[v1741][v1740][v1742] = v1743;	// L2618
    }
  }
  for (int v1744 = 0; v1744 < 32; v1744 += 1) {	// L2621
    #pragma HLS pipeline II=1
    for (int v1745 = 0; v1745 < 8; v1745 += 1) {	// L2622
      int v1746 = ((v1744 * 8) + v1745);	// L2623
      int v1747 = (v1746 % 256);	// L2624
      int v1748 = 0;	// L2625
      int v1749 = 0;	// L2626
      int v1750 = (v1747 + 256);	// L2627
      int8_t v1751 = v1732[v1749][v1748][v1747];	// L2628
      v1735[v1749][v1748][v1750] = v1751;	// L2629
    }
  }
  for (int v1752 = 0; v1752 < 32; v1752 += 1) {	// L2632
    #pragma HLS pipeline II=1
    for (int v1753 = 0; v1753 < 8; v1753 += 1) {	// L2633
      int v1754 = ((v1752 * 8) + v1753);	// L2634
      int v1755 = (v1754 % 256);	// L2635
      int v1756 = 0;	// L2636
      int v1757 = 0;	// L2637
      int v1758 = (v1755 + 512);	// L2638
      int8_t v1759 = v1733[v1757][v1756][v1755];	// L2639
      v1735[v1757][v1756][v1758] = v1759;	// L2640
    }
  }
  for (int v1760 = 0; v1760 < 32; v1760 += 1) {	// L2643
    #pragma HLS pipeline II=1
    for (int v1761 = 0; v1761 < 8; v1761 += 1) {	// L2644
      int v1762 = ((v1760 * 8) + v1761);	// L2645
      int v1763 = (v1762 % 256);	// L2646
      int v1764 = 0;	// L2647
      int v1765 = 0;	// L2648
      int v1766 = (v1763 + 768);	// L2649
      int8_t v1767 = v1734[v1765][v1764][v1763];	// L2650
      v1735[v1765][v1764][v1766] = v1767;	// L2651
    }
  }
  return ;	// L2654
}

void main_graph_node23_dc0(
  int8_t v1768[1][1][1024],
  int8_t v1769[1][1][1024],
  int8_t v1770[1][1][1024]
) {	// L2656
  for (int v1771 = 0; v1771 < 128; v1771 += 1) {	// L2658
    #pragma HLS pipeline II=1
    int v1772 = (v1771 / 128);	// L2659
    int v1773 = (v1771 % 128);	// L2660
    for (int v1774 = 0; v1774 < 8; v1774 += 1) {	// L2661
      int v1775 = ((v1773 * 8) + v1774);	// L2662
      int8_t v1776 = v1768[(int)0][v1772][v1775];	// L2663
      v1769[(int)0][v1772][v1775] = v1776;	// L2664
      v1770[(int)0][v1772][v1775] = v1776;	// L2665
    }
  }
  return ;	// L2668
}

void main_graph_node23_dc1(
  int8_t v1777[1][1][1024],
  int8_t v1778[1][1][1024],
  int8_t v1779[1][1][1024]
) {	// L2670
  for (int v1780 = 0; v1780 < 128; v1780 += 1) {	// L2672
    #pragma HLS pipeline II=1
    int v1781 = (v1780 / 128);	// L2673
    int v1782 = (v1780 % 128);	// L2674
    for (int v1783 = 0; v1783 < 8; v1783 += 1) {	// L2675
      int v1784 = ((v1782 * 8) + v1783);	// L2676
      int8_t v1785 = v1777[(int)0][v1781][v1784];	// L2677
      v1778[(int)0][v1781][v1784] = v1785;	// L2678
      v1779[(int)0][v1781][v1784] = v1785;	// L2679
    }
  }
  return ;	// L2682
}

void main_graph_node8_dc0(
  int8_t v1786[1][1][1024],
  int8_t v1787[1][1][1024],
  int8_t v1788[1][1][1024]
) {	// L2684
  for (int v1789 = 0; v1789 < 128; v1789 += 1) {	// L2686
    #pragma HLS pipeline II=1
    int v1790 = (v1789 / 128);	// L2687
    int v1791 = (v1789 % 128);	// L2688
    for (int v1792 = 0; v1792 < 8; v1792 += 1) {	// L2689
      int v1793 = ((v1791 * 8) + v1792);	// L2690
      int8_t v1794 = v1786[(int)0][v1790][v1793];	// L2691
      v1787[(int)0][v1790][v1793] = v1794;	// L2692
      v1788[(int)0][v1790][v1793] = v1794;	// L2693
    }
  }
  return ;	// L2696
}

void main_graph_node8_dc1(
  int8_t v1795[1][1][1024],
  int8_t v1796[1][1][1024],
  int8_t v1797[1][1][1024]
) {	// L2698
  for (int v1798 = 0; v1798 < 128; v1798 += 1) {	// L2700
    #pragma HLS pipeline II=1
    int v1799 = (v1798 / 128);	// L2701
    int v1800 = (v1798 % 128);	// L2702
    for (int v1801 = 0; v1801 < 8; v1801 += 1) {	// L2703
      int v1802 = ((v1800 * 8) + v1801);	// L2704
      int8_t v1803 = v1795[(int)0][v1799][v1802];	// L2705
      v1796[(int)0][v1799][v1802] = v1803;	// L2706
      v1797[(int)0][v1799][v1802] = v1803;	// L2707
    }
  }
  return ;	// L2710
}

void main_graph_axi_unpack_arg0(
  ap_int<512> v1804[16],
  int8_t v1805[1][1][1024]
) {	// L2712
  for (int v1806 = 0; v1806 < 16; v1806 += 1) {	// L2714
    ap_int<512> v1807 = v1804[v1806];	// L2715
    for (int v1808 = 0; v1808 < 8; v1808 += 1) {	// L2716
      #pragma HLS pipeline II=1
      int v1809 = (v1808 * 64);	// L2717
      int32_t v1810 = v1809;	// L2718
      ap_int<512> v1811 = (ap_uint<512>)((uint32_t)v1810);	// L2719
      ap_int<512> v1812 = ((ap_uint<512>)v1807 >> v1811);	// L2720
      int64_t v1813 = v1812;	// L2721
      int v1814 = ((v1806 * 8) + v1808);	// L2722
      int v1815 = (v1814 / 128);	// L2723
      int v1816 = (v1814 % 128);	// L2724
      for (int v1817 = 0; v1817 < 8; v1817 += 1) {	// L2725
        int v1818 = ((v1816 * 8) + v1817);	// L2726
        int v1819 = (v1817 * 8);	// L2727
        int32_t v1820 = v1819;	// L2728
        int64_t v1821 = (uint64_t)((uint32_t)v1820);	// L2729
        int64_t v1822 = ((uint64_t)v1813 >> v1821);	// L2730
        int8_t v1823 = v1822;	// L2731
        v1805[(int)0][v1815][v1818] = v1823;	// L2732
      }
    }
  }
  return ;	// L2736
}

void main_graph_axi_unpack_arg1(
  ap_int<512> v1824[16],
  int8_t v1825[1][1][1024]
) {	// L2738
  for (int v1826 = 0; v1826 < 16; v1826 += 1) {	// L2740
    ap_int<512> v1827 = v1824[v1826];	// L2741
    for (int v1828 = 0; v1828 < 8; v1828 += 1) {	// L2742
      #pragma HLS pipeline II=1
      int v1829 = (v1828 * 64);	// L2743
      int32_t v1830 = v1829;	// L2744
      ap_int<512> v1831 = (ap_uint<512>)((uint32_t)v1830);	// L2745
      ap_int<512> v1832 = ((ap_uint<512>)v1827 >> v1831);	// L2746
      int64_t v1833 = v1832;	// L2747
      int v1834 = ((v1826 * 8) + v1828);	// L2748
      int v1835 = (v1834 / 128);	// L2749
      int v1836 = (v1834 % 128);	// L2750
      for (int v1837 = 0; v1837 < 8; v1837 += 1) {	// L2751
        int v1838 = ((v1836 * 8) + v1837);	// L2752
        int v1839 = (v1837 * 8);	// L2753
        int32_t v1840 = v1839;	// L2754
        int64_t v1841 = (uint64_t)((uint32_t)v1840);	// L2755
        int64_t v1842 = ((uint64_t)v1833 >> v1841);	// L2756
        int8_t v1843 = v1842;	// L2757
        v1825[(int)0][v1835][v1838] = v1843;	// L2758
      }
    }
  }
  return ;	// L2762
}

void main_graph_axi_unpack_arg2(
  ap_int<512> v1844[16],
  int8_t v1845[1][1][1024]
) {	// L2764
  for (int v1846 = 0; v1846 < 16; v1846 += 1) {	// L2766
    ap_int<512> v1847 = v1844[v1846];	// L2767
    for (int v1848 = 0; v1848 < 8; v1848 += 1) {	// L2768
      #pragma HLS pipeline II=1
      int v1849 = (v1848 * 64);	// L2769
      int32_t v1850 = v1849;	// L2770
      ap_int<512> v1851 = (ap_uint<512>)((uint32_t)v1850);	// L2771
      ap_int<512> v1852 = ((ap_uint<512>)v1847 >> v1851);	// L2772
      int64_t v1853 = v1852;	// L2773
      int v1854 = ((v1846 * 8) + v1848);	// L2774
      int v1855 = (v1854 / 128);	// L2775
      int v1856 = (v1854 % 128);	// L2776
      for (int v1857 = 0; v1857 < 8; v1857 += 1) {	// L2777
        int v1858 = ((v1856 * 8) + v1857);	// L2778
        int v1859 = (v1857 * 8);	// L2779
        int32_t v1860 = v1859;	// L2780
        int64_t v1861 = (uint64_t)((uint32_t)v1860);	// L2781
        int64_t v1862 = ((uint64_t)v1853 >> v1861);	// L2782
        int8_t v1863 = v1862;	// L2783
        v1845[(int)0][v1855][v1858] = v1863;	// L2784
      }
    }
  }
  return ;	// L2788
}

void main_graph_axi_unpack_arg3(
  ap_int<512> v1864[16],
  int8_t v1865[1024]
) {	// L2790
  for (int v1866 = 0; v1866 < 16; v1866 += 1) {	// L2791
    ap_int<512> v1867 = v1864[v1866];	// L2792
    for (int v1868 = 0; v1868 < 8; v1868 += 1) {	// L2793
      #pragma HLS pipeline II=1
      int v1869 = (v1868 * 64);	// L2794
      int32_t v1870 = v1869;	// L2795
      ap_int<512> v1871 = (ap_uint<512>)((uint32_t)v1870);	// L2796
      ap_int<512> v1872 = ((ap_uint<512>)v1867 >> v1871);	// L2797
      int64_t v1873 = v1872;	// L2798
      for (int v1874 = 0; v1874 < 8; v1874 += 1) {	// L2799
        int v1875 = ((v1868 * 8) + v1874);	// L2800
        int v1876 = ((v1866 * 64) + v1875);	// L2801
        int v1877 = (v1874 * 8);	// L2802
        int32_t v1878 = v1877;	// L2803
        int64_t v1879 = (uint64_t)((uint32_t)v1878);	// L2804
        int64_t v1880 = ((uint64_t)v1873 >> v1879);	// L2805
        int8_t v1881 = v1880;	// L2806
        int v1882 = (v1876 % 1024);	// L2807
        v1865[v1882] = v1881;	// L2808
      }
    }
  }
  return ;	// L2812
}

void main_graph_axi_unpack_arg5(
  ap_int<512> v1883[16],
  int8_t v1884[1024]
) {	// L2814
  for (int v1885 = 0; v1885 < 16; v1885 += 1) {	// L2815
    ap_int<512> v1886 = v1883[v1885];	// L2816
    for (int v1887 = 0; v1887 < 8; v1887 += 1) {	// L2817
      #pragma HLS pipeline II=1
      int v1888 = (v1887 * 64);	// L2818
      int32_t v1889 = v1888;	// L2819
      ap_int<512> v1890 = (ap_uint<512>)((uint32_t)v1889);	// L2820
      ap_int<512> v1891 = ((ap_uint<512>)v1886 >> v1890);	// L2821
      int64_t v1892 = v1891;	// L2822
      for (int v1893 = 0; v1893 < 8; v1893 += 1) {	// L2823
        int v1894 = ((v1887 * 8) + v1893);	// L2824
        int v1895 = ((v1885 * 64) + v1894);	// L2825
        int v1896 = (v1893 * 8);	// L2826
        int32_t v1897 = v1896;	// L2827
        int64_t v1898 = (uint64_t)((uint32_t)v1897);	// L2828
        int64_t v1899 = ((uint64_t)v1892 >> v1898);	// L2829
        int8_t v1900 = v1899;	// L2830
        int v1901 = (v1895 % 1024);	// L2831
        v1884[v1901] = v1900;	// L2832
      }
    }
  }
  return ;	// L2836
}

void main_graph_axi_unpack_arg7(
  ap_int<512> v1902[16],
  int8_t v1903[1024]
) {	// L2838
  for (int v1904 = 0; v1904 < 16; v1904 += 1) {	// L2839
    ap_int<512> v1905 = v1902[v1904];	// L2840
    for (int v1906 = 0; v1906 < 8; v1906 += 1) {	// L2841
      #pragma HLS pipeline II=1
      int v1907 = (v1906 * 64);	// L2842
      int32_t v1908 = v1907;	// L2843
      ap_int<512> v1909 = (ap_uint<512>)((uint32_t)v1908);	// L2844
      ap_int<512> v1910 = ((ap_uint<512>)v1905 >> v1909);	// L2845
      int64_t v1911 = v1910;	// L2846
      for (int v1912 = 0; v1912 < 8; v1912 += 1) {	// L2847
        int v1913 = ((v1906 * 8) + v1912);	// L2848
        int v1914 = ((v1904 * 64) + v1913);	// L2849
        int v1915 = (v1912 * 8);	// L2850
        int32_t v1916 = v1915;	// L2851
        int64_t v1917 = (uint64_t)((uint32_t)v1916);	// L2852
        int64_t v1918 = ((uint64_t)v1911 >> v1917);	// L2853
        int8_t v1919 = v1918;	// L2854
        int v1920 = (v1914 % 1024);	// L2855
        v1903[v1920] = v1919;	// L2856
      }
    }
  }
  return ;	// L2860
}

void main_graph_axi_unpack_arg9(
  ap_int<512> v1921[16],
  int8_t v1922[1024]
) {	// L2862
  for (int v1923 = 0; v1923 < 16; v1923 += 1) {	// L2863
    ap_int<512> v1924 = v1921[v1923];	// L2864
    for (int v1925 = 0; v1925 < 8; v1925 += 1) {	// L2865
      #pragma HLS pipeline II=1
      int v1926 = (v1925 * 64);	// L2866
      int32_t v1927 = v1926;	// L2867
      ap_int<512> v1928 = (ap_uint<512>)((uint32_t)v1927);	// L2868
      ap_int<512> v1929 = ((ap_uint<512>)v1924 >> v1928);	// L2869
      int64_t v1930 = v1929;	// L2870
      for (int v1931 = 0; v1931 < 8; v1931 += 1) {	// L2871
        int v1932 = ((v1925 * 8) + v1931);	// L2872
        int v1933 = ((v1923 * 64) + v1932);	// L2873
        int v1934 = (v1931 * 8);	// L2874
        int32_t v1935 = v1934;	// L2875
        int64_t v1936 = (uint64_t)((uint32_t)v1935);	// L2876
        int64_t v1937 = ((uint64_t)v1930 >> v1936);	// L2877
        int8_t v1938 = v1937;	// L2878
        int v1939 = (v1933 % 1024);	// L2879
        v1922[v1939] = v1938;	// L2880
      }
    }
  }
  return ;	// L2884
}

void main_graph_axi_unpack_arg11(
  ap_int<512> v1940[64],
  int8_t v1941[4096]
) {	// L2886
  for (int v1942 = 0; v1942 < 64; v1942 += 1) {	// L2887
    ap_int<512> v1943 = v1940[v1942];	// L2888
    for (int v1944 = 0; v1944 < 8; v1944 += 1) {	// L2889
      #pragma HLS pipeline II=1
      int v1945 = (v1944 * 64);	// L2890
      int32_t v1946 = v1945;	// L2891
      ap_int<512> v1947 = (ap_uint<512>)((uint32_t)v1946);	// L2892
      ap_int<512> v1948 = ((ap_uint<512>)v1943 >> v1947);	// L2893
      int64_t v1949 = v1948;	// L2894
      for (int v1950 = 0; v1950 < 8; v1950 += 1) {	// L2895
        int v1951 = ((v1944 * 8) + v1950);	// L2896
        int v1952 = ((v1942 * 64) + v1951);	// L2897
        int v1953 = (v1950 * 8);	// L2898
        int32_t v1954 = v1953;	// L2899
        int64_t v1955 = (uint64_t)((uint32_t)v1954);	// L2900
        int64_t v1956 = ((uint64_t)v1949 >> v1955);	// L2901
        int8_t v1957 = v1956;	// L2902
        int v1958 = (v1952 % 4096);	// L2903
        v1941[v1958] = v1957;	// L2904
      }
    }
  }
  return ;	// L2908
}

void main_graph_axi_unpack_arg13(
  ap_int<512> v1959[16],
  int8_t v1960[1024]
) {	// L2910
  for (int v1961 = 0; v1961 < 16; v1961 += 1) {	// L2911
    ap_int<512> v1962 = v1959[v1961];	// L2912
    for (int v1963 = 0; v1963 < 8; v1963 += 1) {	// L2913
      #pragma HLS pipeline II=1
      int v1964 = (v1963 * 64);	// L2914
      int32_t v1965 = v1964;	// L2915
      ap_int<512> v1966 = (ap_uint<512>)((uint32_t)v1965);	// L2916
      ap_int<512> v1967 = ((ap_uint<512>)v1962 >> v1966);	// L2917
      int64_t v1968 = v1967;	// L2918
      for (int v1969 = 0; v1969 < 8; v1969 += 1) {	// L2919
        int v1970 = ((v1963 * 8) + v1969);	// L2920
        int v1971 = ((v1961 * 64) + v1970);	// L2921
        int v1972 = (v1969 * 8);	// L2922
        int32_t v1973 = v1972;	// L2923
        int64_t v1974 = (uint64_t)((uint32_t)v1973);	// L2924
        int64_t v1975 = ((uint64_t)v1968 >> v1974);	// L2925
        int8_t v1976 = v1975;	// L2926
        int v1977 = (v1971 % 1024);	// L2927
        v1960[v1977] = v1976;	// L2928
      }
    }
  }
  return ;	// L2932
}

void main_graph_axi_unpack_small(
  ap_int<512> v1978[16],
  int8_t v1979[1][1][1024],
  ap_int<512> v1980[16],
  int8_t v1981[1][1][1024],
  ap_int<512> v1982[16],
  int8_t v1983[1][1][1024],
  ap_int<512> v1984[16],
  int8_t v1985[1024],
  ap_int<512> v1986[16],
  int8_t v1987[1024],
  ap_int<512> v1988[16],
  int8_t v1989[1024],
  ap_int<512> v1990[16],
  int8_t v1991[1024],
  ap_int<512> v1992[64],
  int8_t v1993[4096],
  ap_int<512> v1994[16],
  int8_t v1995[1024]
) {	// L2934
  main_graph_axi_unpack_arg0(v1978, v1979);	// L2935
  main_graph_axi_unpack_arg1(v1980, v1981);	// L2936
  main_graph_axi_unpack_arg2(v1982, v1983);	// L2937
  main_graph_axi_unpack_arg3(v1984, v1985);	// L2938
  main_graph_axi_unpack_arg5(v1986, v1987);	// L2939
  main_graph_axi_unpack_arg7(v1988, v1989);	// L2940
  main_graph_axi_unpack_arg9(v1990, v1991);	// L2941
  main_graph_axi_unpack_arg11(v1992, v1993);	// L2942
  main_graph_axi_unpack_arg13(v1994, v1995);	// L2943
  return ;	// L2944
}

void main_graph_axi_pack_out0(
  int8_t v1996[1][1][1024],
  ap_int<512> v1997[16]
) {	// L2946
  int64_t v1998[1];	// L2947
  #pragma HLS bind_storage variable=v1998 type=ram_2p impl=lutram

  ap_int<512> v1999[1];	// L2949
  #pragma HLS bind_storage variable=v1999 type=ram_2p impl=lutram

  for (int v2000 = 0; v2000 < 16; v2000 += 1) {	// L2952
    v1999[(int)0] = ap_int<512>("0x0", 16);	// L2953
    for (int v2001 = 0; v2001 < 8; v2001 += 1) {	// L2954
      #pragma HLS pipeline II=1
      v1998[(int)0] = (int64_t)0;	// L2955
      int v2002 = ((v2000 * 8) + v2001);	// L2956
      int v2003 = (v2002 / 128);	// L2957
      int v2004 = (v2002 % 128);	// L2958
      for (int v2005 = 0; v2005 < 8; v2005 += 1) {	// L2959
        int v2006 = ((v2004 * 8) + v2005);	// L2960
        int8_t v2007 = v1996[(int)0][v2003][v2006];	// L2961
        int64_t v2008 = (uint64_t)((uint8_t)v2007);	// L2962
        int v2009 = (v2005 * 8);	// L2963
        int32_t v2010 = v2009;	// L2964
        int64_t v2011 = (uint64_t)((uint32_t)v2010);	// L2965
        int64_t v2012 = v2008 << v2011;	// L2966
        int64_t v2013 = v1998[(int)0];	// L2967
        int64_t v2014 = v2013 | v2012;	// L2968
        v1998[(int)0] = v2014;	// L2969
      }
      int64_t v2015 = v1998[(int)0];	// L2971
      ap_int<512> v2016 = (ap_uint<512>)((uint64_t)v2015);	// L2972
      int v2017 = (v2001 * 64);	// L2973
      int32_t v2018 = v2017;	// L2974
      ap_int<512> v2019 = (ap_uint<512>)((uint32_t)v2018);	// L2975
      ap_int<512> v2020 = v2016 << v2019;	// L2976
      ap_int<512> v2021 = v1999[(int)0];	// L2977
      ap_int<512> v2022 = v2021 | v2020;	// L2978
      v1999[(int)0] = v2022;	// L2979
    }
    ap_int<512> v2023 = v1999[(int)0];	// L2981
    v1997[v2000] = v2023;	// L2982
  }
  return ;	// L2984
}

/// This is top function.
extern "C" {
void main_graph(
  ap_int<512> *arg0,
  ap_int<512> *arg1,
  ap_int<512> *arg2,
  ap_int<512> *arg3,
  ap_int<512> *arg4_s0,
  ap_int<512> *arg5,
  ap_int<512> *arg6_s0,
  ap_int<512> *arg7,
  ap_int<512> *arg8_s0,
  ap_int<512> *arg9,
  ap_int<512> *arg10_s0,
  ap_int<512> *arg11,
  ap_int<512> *arg12_s0,
  ap_int<512> *arg13,
  ap_int<512> *arg14_s0,
  ap_int<512> *arg12_s1,
  ap_int<512> *arg12_s2,
  ap_int<512> *arg12_s3,
  ap_int<512> *arg14_s1,
  ap_int<512> *arg14_s2,
  ap_int<512> *arg14_s3,
  ap_int<512> *arg4_s1,
  ap_int<512> *arg6_s1,
  ap_int<512> *arg8_s1,
  ap_int<512> *arg10_s1,
  ap_int<512> *arg10_s2,
  ap_int<512> *arg10_s3,
  ap_int<512> *out0
) {	// L2986
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return
  #pragma HLS interface m_axi offset=slave port=arg0 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg1 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg2 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg3 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg4_s0 bundle=gmem0 depth=4096 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg5 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg6_s0 bundle=gmem1 depth=4096 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg7 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg8_s0 bundle=gmem2 depth=4096 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg9 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg10_s0 bundle=gmem3 depth=2048 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg11 bundle=gmem_small depth=64 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg12_s0 bundle=gmem4 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg13 bundle=gmem_small depth=16 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg14_s0 bundle=gmem5 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg12_s1 bundle=gmem6 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg12_s2 bundle=gmem7 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg12_s3 bundle=gmem8 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg14_s1 bundle=gmem9 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg14_s2 bundle=gmem10 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg14_s3 bundle=gmem11 depth=8192 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg4_s1 bundle=gmem12 depth=4096 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg6_s1 bundle=gmem13 depth=4096 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg8_s1 bundle=gmem14 depth=4096 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg10_s1 bundle=gmem15 depth=2048 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg10_s2 bundle=gmem16 depth=2048 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=arg10_s3 bundle=gmem17 depth=2048 max_read_burst_length=64 num_read_outstanding=16
  #pragma HLS interface m_axi offset=slave port=out0 bundle=gmem18 depth=16 max_write_burst_length=64 num_write_outstanding=8
  #pragma HLS dataflow

  int8_t v2052[1][1][1024];	// L2987
  #pragma HLS array_partition variable=v2052 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2052 type=ram_2p impl=lutram

  int8_t v2053[1][1][1024];	// L2988
  #pragma HLS array_partition variable=v2053 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2053 type=ram_2p impl=lutram

  int8_t v2054[1][1][1024];	// L2989
  #pragma HLS array_partition variable=v2054 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2054 type=ram_2p impl=lutram

  int8_t v2055[1024];	// L2990
  #pragma HLS array_partition variable=v2055 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2055 type=ram_2p impl=lutram

  int8_t v2056[1024];	// L2991
  #pragma HLS array_partition variable=v2056 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2056 type=ram_2p impl=lutram

  int8_t v2057[1024];	// L2992
  #pragma HLS array_partition variable=v2057 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2057 type=ram_2p impl=lutram

  int8_t v2058[1024];	// L2993
  #pragma HLS array_partition variable=v2058 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2058 type=ram_2p impl=lutram

  int8_t v2059[4096];	// L2994
  #pragma HLS array_partition variable=v2059 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2059 type=ram_2p impl=lutram

  int8_t v2060[1024];	// L2995
  #pragma HLS array_partition variable=v2060 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2060 type=ram_2p impl=lutram

  main_graph_axi_unpack_small(arg0, v2052, arg1, v2053, arg2, v2054, arg3, v2055, arg5, v2056, arg7, v2057, arg9, v2058, arg11, v2059, arg13, v2060);	// L2996
  int8_t v2061[1][1][1024];	// L2997
  #pragma HLS array_partition variable=v2061 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2061 type=ram_2p impl=lutram

  int8_t v2062[1][1][1024];	// L2998
  #pragma HLS array_partition variable=v2062 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2062 type=ram_2p impl=lutram

  main_graph_fused_layernorm_0(v2052, v2053, v2062);	// L2999
  int8_t v2063[1][1][1024];	// L3000
  #pragma HLS stream variable=v2063 depth=10 type=fifo

  #pragma HLS array_partition variable=v2063 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2063 type=ram_2p impl=lutram

  int8_t v2064[1][1][1024];	// L3001
  #pragma HLS stream variable=v2064 depth=10 type=fifo

  #pragma HLS array_partition variable=v2064 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2064 type=ram_2p impl=lutram

  int8_t v2065[1][1][1024];	// L3002
  #pragma HLS stream variable=v2065 depth=10 type=fifo

  #pragma HLS array_partition variable=v2065 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2065 type=ram_2p impl=lutram

  int8_t v2066[1][1][1024];	// L3003
  #pragma HLS array_partition variable=v2066 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2066 type=ram_2p impl=lutram

  main_graph_node23_dc0(v2062, v2063, v2066);	// L3004
  main_graph_node23_dc1(v2066, v2064, v2065);	// L3005
  int8_t v2067[1][1][1024];	// L3006
  #pragma HLS array_partition variable=v2067 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2067 type=ram_2p impl=lutram

  int8_t v2068[512];	// L3007
  #pragma HLS array_partition variable=v2068 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2068 type=ram_2p impl=lutram

  int8_t v2069[512];	// L3008
  #pragma HLS array_partition variable=v2069 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2069 type=ram_2p impl=lutram

  main_graph_node22_demux_a0(v2055, v2068, v2069);	// L3009
  int8_t v2070[1][1][1024];	// L3010
  #pragma HLS array_partition variable=v2070 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2070 type=ram_2p impl=lutram

  int8_t v2071[1][1][1024];	// L3011
  #pragma HLS array_partition variable=v2071 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2071 type=ram_2p impl=lutram

  main_graph_node22_bcast_a1_dc0(v2065, v2070, v2071);	// L3012
  int8_t v2072[1][1][512];	// L3013
  #pragma HLS array_partition variable=v2072 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2072 type=ram_2p impl=lutram

  int8_t v2073[1][1][512];	// L3014
  #pragma HLS array_partition variable=v2073 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2073 type=ram_2p impl=lutram

  main_graph_node22_s0(v2068, v2070, arg4_s0, v2072);	// L3015
  main_graph_node22_s1(v2069, v2071, arg4_s1, v2073);	// L3016
  main_graph_node22_merge(v2072, v2073, v2067);	// L3017
  int8_t v2074[1][1][1024];	// L3018
  #pragma HLS array_partition variable=v2074 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2074 type=ram_2p impl=lutram

  int8_t v2075[512];	// L3019
  #pragma HLS array_partition variable=v2075 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2075 type=ram_2p impl=lutram

  int8_t v2076[512];	// L3020
  #pragma HLS array_partition variable=v2076 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2076 type=ram_2p impl=lutram

  main_graph_node21_demux_a0(v2056, v2075, v2076);	// L3021
  int8_t v2077[1][1][1024];	// L3022
  #pragma HLS array_partition variable=v2077 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2077 type=ram_2p impl=lutram

  int8_t v2078[1][1][1024];	// L3023
  #pragma HLS array_partition variable=v2078 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2078 type=ram_2p impl=lutram

  main_graph_node21_bcast_a1_dc0(v2064, v2077, v2078);	// L3024
  int8_t v2079[1][1][512];	// L3025
  #pragma HLS array_partition variable=v2079 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2079 type=ram_2p impl=lutram

  int8_t v2080[1][1][512];	// L3026
  #pragma HLS array_partition variable=v2080 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2080 type=ram_2p impl=lutram

  main_graph_node21_s0(v2075, v2077, arg6_s0, v2079);	// L3027
  main_graph_node21_s1(v2076, v2078, arg6_s1, v2080);	// L3028
  main_graph_node21_merge(v2079, v2080, v2074);	// L3029
  int8_t v2081[1][1][1024];	// L3030
  #pragma HLS array_partition variable=v2081 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2081 type=ram_2p impl=lutram

  int8_t v2082[512];	// L3031
  #pragma HLS array_partition variable=v2082 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2082 type=ram_2p impl=lutram

  int8_t v2083[512];	// L3032
  #pragma HLS array_partition variable=v2083 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2083 type=ram_2p impl=lutram

  main_graph_node20_demux_a0(v2057, v2082, v2083);	// L3033
  int8_t v2084[1][1][1024];	// L3034
  #pragma HLS array_partition variable=v2084 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2084 type=ram_2p impl=lutram

  int8_t v2085[1][1][1024];	// L3035
  #pragma HLS array_partition variable=v2085 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2085 type=ram_2p impl=lutram

  main_graph_node20_bcast_a1_dc0(v2063, v2084, v2085);	// L3036
  int8_t v2086[1][1][512];	// L3037
  #pragma HLS array_partition variable=v2086 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2086 type=ram_2p impl=lutram

  int8_t v2087[1][1][512];	// L3038
  #pragma HLS array_partition variable=v2087 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2087 type=ram_2p impl=lutram

  main_graph_node20_s0(v2082, v2084, arg8_s0, v2086);	// L3039
  main_graph_node20_s1(v2083, v2085, arg8_s1, v2087);	// L3040
  main_graph_node20_merge(v2086, v2087, v2081);	// L3041
  float v2088[1][16][1][1];	// L3042
  #pragma HLS stream variable=v2088 depth=10 type=fifo

  #pragma HLS array_partition variable=v2088 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v2088 type=ram_2p impl=lutram

  main_graph_node18(v2074, v2067, v2088);	// L3043
  float v2089[1][16][1][1];	// L3044
  #pragma HLS stream variable=v2089 depth=10 type=fifo

  #pragma HLS array_partition variable=v2089 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v2089 type=ram_2p impl=lutram

  main_graph_node17(v2088, v2089);	// L3045
  float v2090[1][16][1][1];	// L3046
  #pragma HLS array_partition variable=v2090 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v2090 type=ram_2p impl=lutram

  float v2091[1][16][1][1];	// L3047
  #pragma HLS array_partition variable=v2091 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v2091 type=ram_2p impl=lutram

  main_graph_node16(v2089, v2090, v2091);	// L3048
  float v2092[1][16][1][1];	// L3049
  #pragma HLS array_partition variable=v2092 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v2092 type=ram_2p impl=lutram

  main_graph_node15(v2091, v2092);	// L3050
  float v2093[1][16][1][1];	// L3051
  #pragma HLS stream variable=v2093 depth=10 type=fifo

  #pragma HLS array_partition variable=v2093 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v2093 type=ram_2p impl=lutram

  main_graph_node14(v2090, v2092, v2093);	// L3052
  float v2094[1][16][1][1];	// L3053
  #pragma HLS array_partition variable=v2094 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v2094 type=ram_2p impl=lutram

  float v2095[1][16][1][1];	// L3054
  #pragma HLS array_partition variable=v2095 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v2095 type=ram_2p impl=lutram

  main_graph_node13(v2093, v2094, v2095);	// L3055
  float v2096[1][16][1][1];	// L3056
  #pragma HLS array_partition variable=v2096 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v2096 type=ram_2p impl=lutram

  main_graph_node12(v2095, v2096);	// L3057
  int8_t v2097[1][16][1][64];	// L3058
  #pragma HLS array_partition variable=v2097 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v2097 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v2097 type=ram_2p impl=lutram

  main_graph_node10(v2094, v2081, v2096, v2097);	// L3059
  int8_t v2098[1][1][1024];	// L3060
  #pragma HLS array_partition variable=v2098 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2098 type=ram_2p impl=lutram

  int8_t v2099[1][16][1][64];	// L3061
  #pragma HLS array_partition variable=v2099 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v2099 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v2099 type=ram_2p impl=lutram

  int8_t v2100[1][16][1][64];	// L3062
  #pragma HLS array_partition variable=v2100 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v2100 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v2100 type=ram_2p impl=lutram

  main_graph_node9_bcast_a0_dc0(v2097, v2099, v2100);	// L3063
  int8_t v2101[1][16][1][64];	// L3064
  #pragma HLS array_partition variable=v2101 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v2101 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v2101 type=ram_2p impl=lutram

  int8_t v2102[1][16][1][64];	// L3065
  #pragma HLS array_partition variable=v2102 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v2102 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v2102 type=ram_2p impl=lutram

  main_graph_node9_bcast_a0_dc1(v2100, v2101, v2102);	// L3066
  int8_t v2103[1][16][1][64];	// L3067
  #pragma HLS array_partition variable=v2103 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v2103 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v2103 type=ram_2p impl=lutram

  int8_t v2104[1][16][1][64];	// L3068
  #pragma HLS array_partition variable=v2104 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v2104 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v2104 type=ram_2p impl=lutram

  main_graph_node9_bcast_a0_dc2(v2102, v2103, v2104);	// L3069
  int8_t v2105[256];	// L3070
  #pragma HLS array_partition variable=v2105 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2105 type=ram_2p impl=lutram

  int8_t v2106[256];	// L3071
  #pragma HLS array_partition variable=v2106 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2106 type=ram_2p impl=lutram

  int8_t v2107[256];	// L3072
  #pragma HLS array_partition variable=v2107 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2107 type=ram_2p impl=lutram

  int8_t v2108[256];	// L3073
  #pragma HLS array_partition variable=v2108 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2108 type=ram_2p impl=lutram

  main_graph_node9_demux_a1(v2058, v2105, v2106, v2107, v2108);	// L3074
  int8_t v2109[1][1][256];	// L3075
  #pragma HLS array_partition variable=v2109 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2109 type=ram_2p impl=lutram

  int8_t v2110[1][1][256];	// L3076
  #pragma HLS array_partition variable=v2110 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2110 type=ram_2p impl=lutram

  int8_t v2111[1][1][256];	// L3077
  #pragma HLS array_partition variable=v2111 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2111 type=ram_2p impl=lutram

  int8_t v2112[1][1][256];	// L3078
  #pragma HLS array_partition variable=v2112 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2112 type=ram_2p impl=lutram

  main_graph_node9_demux_a3(v2054, v2109, v2110, v2111, v2112);	// L3079
  int8_t v2113[1][1][256];	// L3080
  #pragma HLS array_partition variable=v2113 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2113 type=ram_2p impl=lutram

  int8_t v2114[1][1][256];	// L3081
  #pragma HLS array_partition variable=v2114 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2114 type=ram_2p impl=lutram

  int8_t v2115[1][1][256];	// L3082
  #pragma HLS array_partition variable=v2115 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2115 type=ram_2p impl=lutram

  int8_t v2116[1][1][256];	// L3083
  #pragma HLS array_partition variable=v2116 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2116 type=ram_2p impl=lutram

  main_graph_node9_s0(v2099, v2105, arg10_s0, v2109, v2113);	// L3084
  main_graph_node9_s1(v2101, v2106, arg10_s1, v2110, v2114);	// L3085
  main_graph_node9_s2(v2103, v2107, arg10_s2, v2111, v2115);	// L3086
  main_graph_node9_s3(v2104, v2108, arg10_s3, v2112, v2116);	// L3087
  main_graph_node9_merge(v2113, v2114, v2115, v2116, v2098);	// L3088
  int8_t v2117[1][1][1024];	// L3089
  #pragma HLS array_partition variable=v2117 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2117 type=ram_2p impl=lutram

  int8_t v2118[1][1][1024];	// L3090
  #pragma HLS array_partition variable=v2118 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2118 type=ram_2p impl=lutram

  int8_t v2119[1][1][1024];	// L3091
  #pragma HLS array_partition variable=v2119 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2119 type=ram_2p impl=lutram

  int8_t v2120[1][1][1024];	// L3092
  #pragma HLS array_partition variable=v2120 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2120 type=ram_2p impl=lutram

  main_graph_node8_dc0(v2098, v2117, v2120);	// L3093
  main_graph_node8_dc1(v2120, v2118, v2119);	// L3094
  int8_t v2121[1][1][1024];	// L3095
  #pragma HLS array_partition variable=v2121 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2121 type=ram_2p impl=lutram

  main_graph_fused_layernorm_1(v2119, v2118, v2121);	// L3096
  int8_t v2122[1][1][4096];	// L3097
  #pragma HLS array_partition variable=v2122 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2122 type=ram_2p impl=lutram

  int8_t v2123[1024];	// L3098
  #pragma HLS array_partition variable=v2123 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2123 type=ram_2p impl=lutram

  int8_t v2124[1024];	// L3099
  #pragma HLS array_partition variable=v2124 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2124 type=ram_2p impl=lutram

  int8_t v2125[1024];	// L3100
  #pragma HLS array_partition variable=v2125 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2125 type=ram_2p impl=lutram

  int8_t v2126[1024];	// L3101
  #pragma HLS array_partition variable=v2126 cyclic factor=8 dim=1
  #pragma HLS bind_storage variable=v2126 type=ram_2p impl=lutram

  main_graph_node2_demux_a0(v2059, v2123, v2124, v2125, v2126);	// L3102
  int8_t v2127[1][1][1024];	// L3103
  #pragma HLS array_partition variable=v2127 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2127 type=ram_2p impl=lutram

  int8_t v2128[1][1][1024];	// L3104
  #pragma HLS array_partition variable=v2128 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2128 type=ram_2p impl=lutram

  main_graph_node2_bcast_a1_dc0(v2121, v2127, v2128);	// L3105
  int8_t v2129[1][1][1024];	// L3106
  #pragma HLS array_partition variable=v2129 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2129 type=ram_2p impl=lutram

  int8_t v2130[1][1][1024];	// L3107
  #pragma HLS array_partition variable=v2130 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2130 type=ram_2p impl=lutram

  main_graph_node2_bcast_a1_dc1(v2128, v2129, v2130);	// L3108
  int8_t v2131[1][1][1024];	// L3109
  #pragma HLS array_partition variable=v2131 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2131 type=ram_2p impl=lutram

  int8_t v2132[1][1][1024];	// L3110
  #pragma HLS array_partition variable=v2132 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2132 type=ram_2p impl=lutram

  main_graph_node2_bcast_a1_dc2(v2130, v2131, v2132);	// L3111
  int8_t v2133[1][1][1024];	// L3112
  #pragma HLS array_partition variable=v2133 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2133 type=ram_2p impl=lutram

  int8_t v2134[1][1][1024];	// L3113
  #pragma HLS array_partition variable=v2134 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2134 type=ram_2p impl=lutram

  int8_t v2135[1][1][1024];	// L3114
  #pragma HLS array_partition variable=v2135 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2135 type=ram_2p impl=lutram

  int8_t v2136[1][1][1024];	// L3115
  #pragma HLS array_partition variable=v2136 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2136 type=ram_2p impl=lutram

  main_graph_node2_s0(v2123, v2127, arg12_s0, v2133);	// L3116
  main_graph_node2_s1(v2124, v2129, arg12_s1, v2134);	// L3117
  main_graph_node2_s2(v2125, v2131, arg12_s2, v2135);	// L3118
  main_graph_node2_s3(v2126, v2132, arg12_s3, v2136);	// L3119
  main_graph_node2_merge(v2133, v2134, v2135, v2136, v2122);	// L3120
  int8_t v2137[1][1][1024];	// L3121
  #pragma HLS array_partition variable=v2137 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2137 type=ram_2p impl=lutram

  int8_t v2138[1][1][4096];	// L3122
  #pragma HLS array_partition variable=v2138 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2138 type=ram_2p impl=lutram

  int8_t v2139[1][1][4096];	// L3123
  #pragma HLS array_partition variable=v2139 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2139 type=ram_2p impl=lutram

  main_graph_node1_bcast_a1_dc0(v2122, v2138, v2139);	// L3124
  int8_t v2140[1][1][4096];	// L3125
  #pragma HLS array_partition variable=v2140 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2140 type=ram_2p impl=lutram

  int8_t v2141[1][1][4096];	// L3126
  #pragma HLS array_partition variable=v2141 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2141 type=ram_2p impl=lutram

  main_graph_node1_bcast_a1_dc1(v2139, v2140, v2141);	// L3127
  int8_t v2142[1][1][4096];	// L3128
  #pragma HLS array_partition variable=v2142 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2142 type=ram_2p impl=lutram

  int8_t v2143[1][1][4096];	// L3129
  #pragma HLS array_partition variable=v2143 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2143 type=ram_2p impl=lutram

  main_graph_node1_bcast_a1_dc2(v2141, v2142, v2143);	// L3130
  int8_t v2144[1][1][256];	// L3131
  #pragma HLS array_partition variable=v2144 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2144 type=ram_2p impl=lutram

  int8_t v2145[1][1][256];	// L3132
  #pragma HLS array_partition variable=v2145 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2145 type=ram_2p impl=lutram

  int8_t v2146[1][1][256];	// L3133
  #pragma HLS array_partition variable=v2146 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2146 type=ram_2p impl=lutram

  int8_t v2147[1][1][256];	// L3134
  #pragma HLS array_partition variable=v2147 cyclic factor=8 dim=3
  #pragma HLS bind_storage variable=v2147 type=ram_2p impl=lutram

  main_graph_node1_s0(arg14_s0, v2138, v2144);	// L3135
  main_graph_node1_s1(arg14_s1, v2140, v2145);	// L3136
  main_graph_node1_s2(arg14_s2, v2142, v2146);	// L3137
  main_graph_node1_s3(arg14_s3, v2143, v2147);	// L3138
  main_graph_node1_merge(v2144, v2145, v2146, v2147, v2137);	// L3139
  main_graph_node0(v2117, v2137, v2060, v2061);	// L3140
  main_graph_axi_pack_out0(v2061, out0);	// L3142
  return ;	// L3143
}
} // extern "C"

