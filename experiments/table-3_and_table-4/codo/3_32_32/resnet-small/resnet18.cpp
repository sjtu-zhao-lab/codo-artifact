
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

void main_graph_node0(
  int8_t v0[1][10],
  int8_t v1[10],
  int8_t v2[1][10]
) {	// L14
  #pragma HLS dataflow

  for (int v3 = 0; v3 < 1; v3 += 1) {	// L15
    for (int v4 = 0; v4 < 10; v4 += 1) {	// L16
      int8_t v5 = v0[0][v4];	// L17
      int8_t v6 = v1[v4];	// L18
      int8_t v7 = v5 + v6;	// L19
      v2[v3][v4] = v7;	// L20
    }
  }
  return ;	// L23
}

void main_graph_node1(
  int8_t v8[1][512][1][1],
  int8_t v9[512][10],
  int8_t v10[1][10]
) {	// L25
  for (int v11 = 0; v11 < 1; v11 += 1) {	// L27
    for (int v12 = 0; v12 < 10; v12 += 1) {	// L28
      v10[v11][v12] = (int8_t)0;	// L29
    }
  }
  for (int v13 = 0; v13 < 1; v13 += 1) {	// L32
    for (int v14 = 0; v14 < 10; v14 += 1) {	// L33
      for (int v15 = 0; v15 < 512; v15 += 1) {	// L34
        int8_t v16 = v8[v13][v15][0][0];	// L35
        int8_t v17 = v9[v15][v14];	// L36
        int8_t v18 = v10[v13][v14];	// L37
        int8_t v19 = v16 * v17;	// L38
        int8_t v20 = v18 + v19;	// L39
        v10[v13][v14] = v20;	// L40
      }
    }
  }
  return ;	// L44
}

void main_graph_node2(
  int8_t v21[1][512][1][1],
  int8_t v22[1][1],
  int8_t v23[1][512][1][1]
) {	// L46
  #pragma HLS dataflow

  for (int v24 = 0; v24 < 1; v24 += 1) {	// L47
    for (int v25 = 0; v25 < 512; v25 += 1) {	// L48
      for (int v26 = 0; v26 < 1; v26 += 1) {	// L49
        for (int v27 = 0; v27 < 1; v27 += 1) {	// L50
          int8_t v28 = v21[v24][v25][v26][v27];	// L51
          v23[v24][v25][v26][v27] = v28;	// L52
          int8_t v29 = v22[v26][v27];	// L53
          int8_t v30 = v23[v24][v25][v26][v27];	// L54
          int8_t v31 = v30 / v29;	// L55
          v23[v24][v25][v26][v27] = v31;	// L56
        }
      }
    }
  }
  return ;	// L61
}

void main_graph_node3(
  int8_t v32[1][512][5][5],
  int8_t v33[1][512][1][1],
  int8_t v34[1][1]
) {	// L63
  for (int v35 = 0; v35 < 1; v35 += 1) {	// L67
    for (int v36 = 0; v36 < 512; v36 += 1) {	// L68
      for (int v37 = 0; v37 < 1; v37 += 1) {	// L69
        for (int v38 = 0; v38 < 1; v38 += 1) {	// L70
          v33[v35][v36][v37][v38] = (int8_t)0;	// L71
        }
      }
    }
  }
  for (int v39 = 0; v39 < 1; v39 += 1) {	// L76
    for (int v40 = 0; v40 < 512; v40 += 1) {	// L77
      for (int v41 = 0; v41 < 1; v41 += 1) {	// L78
        for (int v42 = 0; v42 < 1; v42 += 1) {	// L79
          for (int v43 = 0; v43 < 4; v43 += 1) {	// L80
            for (int v44 = 0; v44 < 4; v44 += 1) {	// L81
              int8_t v45 = v33[v39][v40][v41][v42];	// L82
              int v46 = v41 * (int)4;	// L83
              int v47 = v41 + (int)1;	// L84
              int v48 = v47 * (int)4;	// L85
              int v49 = v42 * (int)4;	// L86
              int v50 = v42 + (int)1;	// L87
              int v51 = v50 * (int)4;	// L88
              int v52 = v46 + v43;	// L89
              int v53 = v49 + v44;	// L90
              int8_t v54 = v32[v39][v40][v52][v53];	// L91
              bool v55 = v52 < v48;	// L92
              int8_t v56 = v55 ? v54 : (int8_t)0;	// L93
              bool v57 = v53 < v51;	// L94
              int8_t v58 = v57 ? v56 : (int8_t)0;	// L95
              int8_t v59 = v58 + v45;	// L96
              int v60 = v48 - v46;	// L97
              int v61 = v51 - v49;	// L98
              int v62 = v60 * v61;	// L99
              int64_t v63 = v62;	// L100
              int8_t v64 = v63;	// L101
              v33[v39][v40][v41][v42] = v59;	// L102
              v34[v39][v40] = v64;	// L103
            }
          }
        }
      }
    }
  }
  return ;	// L110
}

void main_graph_node4(
  int8_t v65[1][512][4][4],
  int8_t v66[1][512][5][5]
) {	// L112
  #pragma HLS dataflow

  for (int v67 = 0; v67 < 1; v67 += 1) {	// L114
    for (int v68 = 0; v68 < 512; v68 += 1) {	// L115
      for (int v69 = 0; v69 < 5; v69 += 1) {	// L116
        for (int v70 = 0; v70 < 5; v70 += 1) {	// L117
          int8_t v71;	// L118
          v71 = (int8_t)0;	// L119
          if (((-v69) + 3) >= 0 && ((-v70) + 3) >= 0) {	// L120
            int8_t v72 = v65[v67][v68][v69][v70];	// L121
            v71 = v72;	// L122
          }
          int8_t v73 = v71;	// L124
          v66[v67][v68][v69][v70] = v73;	// L125
        }
      }
    }
  }
  return ;	// L130
}

void main_graph_node5(
  int8_t v74[1][512][4][4],
  int8_t v75[1][512][4][4],
  int8_t v76[1][512][4][4]
) {	// L132
  #pragma HLS dataflow

  for (int v77 = 0; v77 < 1; v77 += 1) {	// L134
    for (int v78 = 0; v78 < 4; v78 += 1) {	// L135
      for (int v79 = 0; v79 < 4; v79 += 1) {	// L136
        for (int v80 = 0; v80 < 512; v80 += 1) {	// L137
          int8_t v81 = v74[0][v80][v78][v79];	// L138
          int8_t v82 = v75[0][v80][v78][v79];	// L139
          int8_t v83 = v81 + v82;	// L140
          bool v84 = v83 > (int8_t)0;	// L141
          int8_t v85 = v84 ? v83 : (int8_t)0;	// L142
          v76[v77][v80][v78][v79] = v85;	// L143
        }
      }
    }
  }
  return ;	// L148
}

void main_graph_node6(
  int8_t v86[1][512][4][4],
  int8_t v87[512][512][3][3],
  int8_t v88[1][512][4][4]
) {	// L150
  #pragma HLS dataflow

  int8_t v89[1][512][6][6];	// L152
  #pragma HLS stream variable=v89 depth=10 type=fifo

  #pragma HLS bind_storage variable=v89 type=ram_t2p impl=bram

  for (int v90 = 0; v90 < 1; v90 += 1) {	// L153
    for (int v91 = 0; v91 < 6; v91 += 1) {	// L154
      for (int v92 = 0; v92 < 6; v92 += 1) {	// L155
        for (int v93 = 0; v93 < 512; v93 += 1) {	// L156
          int8_t v94;	// L157
          v94 = (int8_t)0;	// L158
          if (((-v91) + 3) >= 0 && ((-v92) + 3) >= 0) {	// L159
            int8_t v95 = v86[v90][v93][v91][v92];	// L160
            v94 = v95;	// L161
          }
          int8_t v96 = v94;	// L163
          v89[v90][v93][v91][v92] = v96;	// L164
        }
      }
    }
  }
  int8_t v97[1][512][3][6];	// L169
  #pragma HLS array_partition variable=v97 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v97 type=ram_2p impl=bram

  int8_t v98[1][512][3][3];	// L170
  #pragma HLS array_partition variable=v98 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v98 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v98 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v98 type=ram_2p impl=lutram

  for (int v99 = 0; v99 < 1; v99 += 1) {	// L171
    for (int v100 = 0; v100 < 6; v100 += 1) {	// L172
      for (int v101 = 0; v101 < 6; v101 += 1) {	// L173
        for (int v102 = 0; v102 < 512; v102 += 1) {	// L174
          int8_t v103 = v97[v99][v102][1][v101];	// L175
          v97[v99][v102][0][v101] = v103;	// L176
          int8_t v104 = v97[v99][v102][2][v101];	// L177
          v97[v99][v102][1][v101] = v104;	// L178
          int8_t v105 = v89[v99][v102][v100][v101];	// L179
          v97[v99][v102][2][v101] = v105;	// L180
        }
        if ((v100 - 2) >= 0) {	// L182
          for (int v106 = 0; v106 < 512; v106 += 1) {	// L183
            for (int v107 = 0; v107 < 3; v107 += 1) {	// L184
              int8_t v108 = v98[v99][v106][v107][1];	// L185
              v98[v99][v106][v107][0] = v108;	// L186
              int8_t v109 = v98[v99][v106][v107][2];	// L187
              v98[v99][v106][v107][1] = v109;	// L188
              int8_t v110 = v97[v99][v106][v107][v101];	// L189
              v98[v99][v106][v107][2] = v110;	// L190
            }
          }
          if ((v101 - 2) >= 0) {	// L193
            int8_t v111[512];	// L194
            #pragma HLS bind_storage variable=v111 type=ram_2p impl=bram

            for (int v112 = 0; v112 < 512; v112 += 1) {	// L195
              v111[v112] = (int8_t)0;	// L196
              for (int v113 = 0; v113 < 16; v113 += 1) {	// L197
                #pragma HLS pipeline II=1
                for (int v114 = 0; v114 < 32; v114 += 1) {	// L198
                  for (int v115 = 0; v115 < 3; v115 += 1) {	// L199
                    for (int v116 = 0; v116 < 3; v116 += 1) {	// L200
                      int8_t v117 = v98[v99][(v114 + (v113 * 32))][v115][v116];	// L201
                      int8_t v118 = v87[v112][(v114 + (v113 * 32))][v115][v116];	// L202
                      int8_t v119 = v117 * v118;	// L203
                      int8_t v120 = v111[v112];	// L204
                      int8_t v121 = v120 + v119;	// L205
                      v111[v112] = v121;	// L206
                    }
                  }
                }
              }
              int8_t v122 = v111[v112];	// L211
              v88[v99][v112][(v100 - 2)][(v101 - 2)] = v122;	// L212
            }
          }
        }
      }
    }
  }
  return ;	// L219
}

void main_graph_node7(
  int8_t v123[1][512][4][4],
  int8_t v124[512][512][3][3],
  int8_t v125[1][512][4][4]
) {	// L221
  #pragma HLS dataflow

  int8_t v126[1][512][6][6];	// L223
  #pragma HLS stream variable=v126 depth=10 type=fifo

  #pragma HLS bind_storage variable=v126 type=ram_t2p impl=bram

  for (int v127 = 0; v127 < 1; v127 += 1) {	// L224
    for (int v128 = 0; v128 < 6; v128 += 1) {	// L225
      for (int v129 = 0; v129 < 6; v129 += 1) {	// L226
        for (int v130 = 0; v130 < 512; v130 += 1) {	// L227
          int8_t v131;	// L228
          v131 = (int8_t)0;	// L229
          if (((-v128) + 3) >= 0 && ((-v129) + 3) >= 0) {	// L230
            int8_t v132 = v123[v127][v130][v128][v129];	// L231
            v131 = v132;	// L232
          }
          int8_t v133 = v131;	// L234
          v126[v127][v130][v128][v129] = v133;	// L235
        }
      }
    }
  }
  int8_t v134[1][512][4][4];	// L240
  #pragma HLS stream variable=v134 depth=10 type=fifo

  #pragma HLS bind_storage variable=v134 type=ram_t2p impl=bram

  int8_t v135[1][512][3][6];	// L241
  #pragma HLS array_partition variable=v135 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v135 type=ram_2p impl=bram

  int8_t v136[1][512][3][3];	// L242
  #pragma HLS array_partition variable=v136 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v136 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v136 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v136 type=ram_2p impl=lutram

  for (int v137 = 0; v137 < 1; v137 += 1) {	// L243
    for (int v138 = 0; v138 < 6; v138 += 1) {	// L244
      for (int v139 = 0; v139 < 6; v139 += 1) {	// L245
        for (int v140 = 0; v140 < 512; v140 += 1) {	// L246
          int8_t v141 = v135[v137][v140][1][v139];	// L247
          v135[v137][v140][0][v139] = v141;	// L248
          int8_t v142 = v135[v137][v140][2][v139];	// L249
          v135[v137][v140][1][v139] = v142;	// L250
          int8_t v143 = v126[v137][v140][v138][v139];	// L251
          v135[v137][v140][2][v139] = v143;	// L252
        }
        if ((v138 - 2) >= 0) {	// L254
          for (int v144 = 0; v144 < 512; v144 += 1) {	// L255
            for (int v145 = 0; v145 < 3; v145 += 1) {	// L256
              int8_t v146 = v136[v137][v144][v145][1];	// L257
              v136[v137][v144][v145][0] = v146;	// L258
              int8_t v147 = v136[v137][v144][v145][2];	// L259
              v136[v137][v144][v145][1] = v147;	// L260
              int8_t v148 = v135[v137][v144][v145][v139];	// L261
              v136[v137][v144][v145][2] = v148;	// L262
            }
          }
          if ((v139 - 2) >= 0) {	// L265
            int8_t v149[512];	// L266
            #pragma HLS bind_storage variable=v149 type=ram_2p impl=bram

            for (int v150 = 0; v150 < 512; v150 += 1) {	// L267
              v149[v150] = (int8_t)0;	// L268
              for (int v151 = 0; v151 < 16; v151 += 1) {	// L269
                #pragma HLS pipeline II=1
                for (int v152 = 0; v152 < 32; v152 += 1) {	// L270
                  for (int v153 = 0; v153 < 3; v153 += 1) {	// L271
                    for (int v154 = 0; v154 < 3; v154 += 1) {	// L272
                      int8_t v155 = v136[v137][(v152 + (v151 * 32))][v153][v154];	// L273
                      int8_t v156 = v124[v150][(v152 + (v151 * 32))][v153][v154];	// L274
                      int8_t v157 = v155 * v156;	// L275
                      int8_t v158 = v149[v150];	// L276
                      int8_t v159 = v158 + v157;	// L277
                      v149[v150] = v159;	// L278
                    }
                  }
                }
              }
              int8_t v160 = v149[v150];	// L283
              v134[v137][v150][(v138 - 2)][(v139 - 2)] = v160;	// L284
            }
          }
        }
      }
    }
  }
  for (int v161 = 0; v161 < 1; v161 += 1) {	// L291
    for (int v162 = 0; v162 < 4; v162 += 1) {	// L292
      for (int v163 = 0; v163 < 4; v163 += 1) {	// L293
        for (int v164 = 0; v164 < 512; v164 += 1) {	// L294
          int8_t v165 = v134[0][v164][v162][v163];	// L295
          bool v166 = v165 > (int8_t)0;	// L296
          int8_t v167 = v166 ? v165 : (int8_t)0;	// L297
          v125[v161][v164][v162][v163] = v167;	// L298
        }
      }
    }
  }
  return ;	// L303
}

void main_graph_node8(
  int8_t v168[1][512][4][4],
  int8_t v169[1][512][4][4],
  int8_t v170[1][512][4][4]
) {	// L305
  #pragma HLS dataflow

  for (int v171 = 0; v171 < 1; v171 += 1) {	// L306
    for (int v172 = 0; v172 < 4; v172 += 1) {	// L307
      for (int v173 = 0; v173 < 4; v173 += 1) {	// L308
        for (int v174 = 0; v174 < 512; v174 += 1) {	// L309
          #pragma HLS pipeline II=1
          int8_t v175 = v168[v171][v174][v172][v173];	// L310
          v169[v171][v174][v172][v173] = v175;	// L311
          int8_t v176 = v168[v171][v174][v172][v173];	// L312
          v170[v171][v174][v172][v173] = v176;	// L313
        }
      }
    }
  }
  return ;	// L318
}

void main_graph_node9(
  int8_t v177[1][512][4][4],
  int8_t v178[1][512][4][4],
  int8_t v179[1][512][4][4]
) {	// L320
  #pragma HLS dataflow

  for (int v180 = 0; v180 < 1; v180 += 1) {	// L322
    for (int v181 = 0; v181 < 4; v181 += 1) {	// L323
      for (int v182 = 0; v182 < 4; v182 += 1) {	// L324
        for (int v183 = 0; v183 < 512; v183 += 1) {	// L325
          int8_t v184 = v177[0][v183][v181][v182];	// L326
          int8_t v185 = v178[0][v183][v181][v182];	// L327
          int8_t v186 = v184 + v185;	// L328
          bool v187 = v186 > (int8_t)0;	// L329
          int8_t v188 = v187 ? v186 : (int8_t)0;	// L330
          v179[v180][v183][v181][v182] = v188;	// L331
        }
      }
    }
  }
  return ;	// L336
}

void main_graph_node10(
  int8_t v189[512][256][1][1],
  int8_t v190[1][256][8][8],
  int8_t v191[1][512][4][4]
) {	// L338
  #pragma HLS dataflow

  int8_t v192[1][256][1][8];	// L340
  #pragma HLS bind_storage variable=v192 type=ram_2p impl=bram

  int8_t v193[1][256][1][1];	// L341
  #pragma HLS array_partition variable=v193 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v193 type=ram_2p impl=lutram

  for (int v194 = 0; v194 < 1; v194 += 1) {	// L342
    for (int v195 = 0; v195 < 8; v195 += 1) {	// L343
      for (int v196 = 0; v196 < 8; v196 += 1) {	// L344
        for (int v197 = 0; v197 < 256; v197 += 1) {	// L345
          #pragma HLS pipeline II=1
          int8_t v198 = v190[v194][v197][v195][v196];	// L346
          v192[v194][v197][0][v196] = v198;	// L347
        }
        if ((v195 - 4) >= 0) {	// L349
          for (int v199 = 0; v199 < 256; v199 += 1) {	// L350
            for (int v200 = 0; v200 < 1; v200 += 1) {	// L351
              #pragma HLS pipeline II=1
              int8_t v201 = v192[v194][v199][v200][v196];	// L352
              v193[v194][v199][v200][0] = v201;	// L353
            }
          }
          if ((v196 - 4) >= 0) {	// L356
            int8_t v202[512];	// L357
            #pragma HLS bind_storage variable=v202 type=ram_2p impl=bram

            for (int v203 = 0; v203 < 512; v203 += 1) {	// L358
              v202[v203] = (int8_t)0;	// L359
              for (int v204 = 0; v204 < 8; v204 += 1) {	// L360
                #pragma HLS pipeline II=1
                for (int v205 = 0; v205 < 32; v205 += 1) {	// L361
                  for (int v206 = 0; v206 < 1; v206 += 1) {	// L362
                    for (int v207 = 0; v207 < 1; v207 += 1) {	// L363
                      int8_t v208 = v193[v194][(v205 + (v204 * 32))][v206][v207];	// L364
                      int8_t v209 = v189[v203][(v205 + (v204 * 32))][v206][v207];	// L365
                      int8_t v210 = v208 * v209;	// L366
                      int8_t v211 = v202[v203];	// L367
                      int8_t v212 = v211 + v210;	// L368
                      v202[v203] = v212;	// L369
                    }
                  }
                }
              }
              int8_t v213 = v202[v203];	// L374
              v191[v194][v203][(v195 - 4)][(v196 - 4)] = v213;	// L375
            }
          }
        }
      }
    }
  }
  return ;	// L382
}

void main_graph_node11(
  int8_t v214[1][512][4][4],
  int8_t v215[512][512][3][3],
  int8_t v216[1][512][4][4]
) {	// L384
  #pragma HLS dataflow

  int8_t v217[1][512][6][6];	// L386
  #pragma HLS stream variable=v217 depth=10 type=fifo

  #pragma HLS bind_storage variable=v217 type=ram_t2p impl=bram

  for (int v218 = 0; v218 < 1; v218 += 1) {	// L387
    for (int v219 = 0; v219 < 6; v219 += 1) {	// L388
      for (int v220 = 0; v220 < 6; v220 += 1) {	// L389
        for (int v221 = 0; v221 < 512; v221 += 1) {	// L390
          int8_t v222;	// L391
          v222 = (int8_t)0;	// L392
          if (((-v219) + 3) >= 0 && ((-v220) + 3) >= 0) {	// L393
            int8_t v223 = v214[v218][v221][v219][v220];	// L394
            v222 = v223;	// L395
          }
          int8_t v224 = v222;	// L397
          v217[v218][v221][v219][v220] = v224;	// L398
        }
      }
    }
  }
  int8_t v225[1][512][3][6];	// L403
  #pragma HLS array_partition variable=v225 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v225 type=ram_2p impl=bram

  int8_t v226[1][512][3][3];	// L404
  #pragma HLS array_partition variable=v226 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v226 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v226 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v226 type=ram_2p impl=lutram

  for (int v227 = 0; v227 < 1; v227 += 1) {	// L405
    for (int v228 = 0; v228 < 6; v228 += 1) {	// L406
      for (int v229 = 0; v229 < 6; v229 += 1) {	// L407
        for (int v230 = 0; v230 < 512; v230 += 1) {	// L408
          int8_t v231 = v225[v227][v230][1][v229];	// L409
          v225[v227][v230][0][v229] = v231;	// L410
          int8_t v232 = v225[v227][v230][2][v229];	// L411
          v225[v227][v230][1][v229] = v232;	// L412
          int8_t v233 = v217[v227][v230][v228][v229];	// L413
          v225[v227][v230][2][v229] = v233;	// L414
        }
        if ((v228 - 2) >= 0) {	// L416
          for (int v234 = 0; v234 < 512; v234 += 1) {	// L417
            for (int v235 = 0; v235 < 3; v235 += 1) {	// L418
              int8_t v236 = v226[v227][v234][v235][1];	// L419
              v226[v227][v234][v235][0] = v236;	// L420
              int8_t v237 = v226[v227][v234][v235][2];	// L421
              v226[v227][v234][v235][1] = v237;	// L422
              int8_t v238 = v225[v227][v234][v235][v229];	// L423
              v226[v227][v234][v235][2] = v238;	// L424
            }
          }
          if ((v229 - 2) >= 0) {	// L427
            int8_t v239[512];	// L428
            #pragma HLS bind_storage variable=v239 type=ram_2p impl=bram

            for (int v240 = 0; v240 < 512; v240 += 1) {	// L429
              v239[v240] = (int8_t)0;	// L430
              for (int v241 = 0; v241 < 16; v241 += 1) {	// L431
                #pragma HLS pipeline II=1
                for (int v242 = 0; v242 < 32; v242 += 1) {	// L432
                  for (int v243 = 0; v243 < 3; v243 += 1) {	// L433
                    for (int v244 = 0; v244 < 3; v244 += 1) {	// L434
                      int8_t v245 = v226[v227][(v242 + (v241 * 32))][v243][v244];	// L435
                      int8_t v246 = v215[v240][(v242 + (v241 * 32))][v243][v244];	// L436
                      int8_t v247 = v245 * v246;	// L437
                      int8_t v248 = v239[v240];	// L438
                      int8_t v249 = v248 + v247;	// L439
                      v239[v240] = v249;	// L440
                    }
                  }
                }
              }
              int8_t v250 = v239[v240];	// L445
              v216[v227][v240][(v228 - 2)][(v229 - 2)] = v250;	// L446
            }
          }
        }
      }
    }
  }
  return ;	// L453
}

void main_graph_node12(
  int8_t v251[512][256][3][3],
  int8_t v252[1][256][8][8],
  int8_t v253[1][512][4][4]
) {	// L455
  #pragma HLS dataflow

  int8_t v254[1][256][10][10];	// L457
  #pragma HLS stream variable=v254 depth=10 type=fifo

  #pragma HLS bind_storage variable=v254 type=ram_t2p impl=bram

  for (int v255 = 0; v255 < 1; v255 += 1) {	// L458
    for (int v256 = 0; v256 < 10; v256 += 1) {	// L459
      for (int v257 = 0; v257 < 10; v257 += 1) {	// L460
        for (int v258 = 0; v258 < 256; v258 += 1) {	// L461
          int8_t v259;	// L462
          v259 = (int8_t)0;	// L463
          if (((-v256) + 7) >= 0 && ((-v257) + 7) >= 0) {	// L464
            int8_t v260 = v252[v255][v258][v256][v257];	// L465
            v259 = v260;	// L466
          }
          int8_t v261 = v259;	// L468
          v254[v255][v258][v256][v257] = v261;	// L469
        }
      }
    }
  }
  int8_t v262[1][512][4][4];	// L474
  #pragma HLS stream variable=v262 depth=10 type=fifo

  #pragma HLS bind_storage variable=v262 type=ram_t2p impl=bram

  int8_t v263[1][256][3][10];	// L475
  #pragma HLS array_partition variable=v263 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v263 type=ram_2p impl=bram

  int8_t v264[1][256][3][3];	// L476
  #pragma HLS array_partition variable=v264 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v264 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v264 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v264 type=ram_2p impl=lutram

  for (int v265 = 0; v265 < 1; v265 += 1) {	// L477
    for (int v266 = 0; v266 < 10; v266 += 1) {	// L478
      for (int v267 = 0; v267 < 10; v267 += 1) {	// L479
        for (int v268 = 0; v268 < 256; v268 += 1) {	// L480
          int8_t v269 = v263[v265][v268][1][v267];	// L481
          v263[v265][v268][0][v267] = v269;	// L482
          int8_t v270 = v263[v265][v268][2][v267];	// L483
          v263[v265][v268][1][v267] = v270;	// L484
          int8_t v271 = v254[v265][v268][v266][v267];	// L485
          v263[v265][v268][2][v267] = v271;	// L486
        }
        if ((v266 - 6) >= 0) {	// L488
          for (int v272 = 0; v272 < 256; v272 += 1) {	// L489
            for (int v273 = 0; v273 < 3; v273 += 1) {	// L490
              int8_t v274 = v264[v265][v272][v273][1];	// L491
              v264[v265][v272][v273][0] = v274;	// L492
              int8_t v275 = v264[v265][v272][v273][2];	// L493
              v264[v265][v272][v273][1] = v275;	// L494
              int8_t v276 = v263[v265][v272][v273][v267];	// L495
              v264[v265][v272][v273][2] = v276;	// L496
            }
          }
          if ((v267 - 6) >= 0) {	// L499
            int8_t v277[512];	// L500
            #pragma HLS bind_storage variable=v277 type=ram_2p impl=bram

            for (int v278 = 0; v278 < 512; v278 += 1) {	// L501
              v277[v278] = (int8_t)0;	// L502
              for (int v279 = 0; v279 < 8; v279 += 1) {	// L503
                #pragma HLS pipeline II=1
                for (int v280 = 0; v280 < 32; v280 += 1) {	// L504
                  for (int v281 = 0; v281 < 3; v281 += 1) {	// L505
                    for (int v282 = 0; v282 < 3; v282 += 1) {	// L506
                      int8_t v283 = v264[v265][(v280 + (v279 * 32))][v281][v282];	// L507
                      int8_t v284 = v251[v278][(v280 + (v279 * 32))][v281][v282];	// L508
                      int8_t v285 = v283 * v284;	// L509
                      int8_t v286 = v277[v278];	// L510
                      int8_t v287 = v286 + v285;	// L511
                      v277[v278] = v287;	// L512
                    }
                  }
                }
              }
              int8_t v288 = v277[v278];	// L517
              v262[v265][v278][(v266 - 6)][(v267 - 6)] = v288;	// L518
            }
          }
        }
      }
    }
  }
  for (int v289 = 0; v289 < 1; v289 += 1) {	// L525
    for (int v290 = 0; v290 < 4; v290 += 1) {	// L526
      for (int v291 = 0; v291 < 4; v291 += 1) {	// L527
        for (int v292 = 0; v292 < 512; v292 += 1) {	// L528
          int8_t v293 = v262[0][v292][v290][v291];	// L529
          bool v294 = v293 > (int8_t)0;	// L530
          int8_t v295 = v294 ? v293 : (int8_t)0;	// L531
          v253[v289][v292][v290][v291] = v295;	// L532
        }
      }
    }
  }
  return ;	// L537
}

void main_graph_node13(
  int8_t v296[1][256][8][8],
  int8_t v297[1][256][8][8],
  int8_t v298[1][256][8][8]
) {	// L539
  #pragma HLS dataflow

  for (int v299 = 0; v299 < 1; v299 += 1) {	// L540
    for (int v300 = 0; v300 < 8; v300 += 1) {	// L541
      for (int v301 = 0; v301 < 8; v301 += 1) {	// L542
        for (int v302 = 0; v302 < 256; v302 += 1) {	// L543
          #pragma HLS pipeline II=1
          int8_t v303 = v296[v299][v302][v300][v301];	// L544
          v297[v299][v302][v300][v301] = v303;	// L545
          int8_t v304 = v296[v299][v302][v300][v301];	// L546
          v298[v299][v302][v300][v301] = v304;	// L547
        }
      }
    }
  }
  return ;	// L552
}

void main_graph_node14(
  int8_t v305[1][256][8][8],
  int8_t v306[1][256][8][8],
  int8_t v307[1][256][8][8]
) {	// L554
  #pragma HLS dataflow

  for (int v308 = 0; v308 < 1; v308 += 1) {	// L556
    for (int v309 = 0; v309 < 8; v309 += 1) {	// L557
      for (int v310 = 0; v310 < 8; v310 += 1) {	// L558
        for (int v311 = 0; v311 < 256; v311 += 1) {	// L559
          int8_t v312 = v305[0][v311][v309][v310];	// L560
          int8_t v313 = v306[0][v311][v309][v310];	// L561
          int8_t v314 = v312 + v313;	// L562
          bool v315 = v314 > (int8_t)0;	// L563
          int8_t v316 = v315 ? v314 : (int8_t)0;	// L564
          v307[v308][v311][v309][v310] = v316;	// L565
        }
      }
    }
  }
  return ;	// L570
}

void main_graph_node15(
  int8_t v317[256][256][3][3],
  int8_t v318[1][256][8][8],
  int8_t v319[1][256][8][8]
) {	// L572
  #pragma HLS dataflow

  int8_t v320[1][256][10][10];	// L574
  #pragma HLS stream variable=v320 depth=10 type=fifo

  #pragma HLS bind_storage variable=v320 type=ram_t2p impl=bram

  for (int v321 = 0; v321 < 1; v321 += 1) {	// L575
    for (int v322 = 0; v322 < 10; v322 += 1) {	// L576
      for (int v323 = 0; v323 < 10; v323 += 1) {	// L577
        for (int v324 = 0; v324 < 256; v324 += 1) {	// L578
          int8_t v325;	// L579
          v325 = (int8_t)0;	// L580
          if (((-v322) + 7) >= 0 && ((-v323) + 7) >= 0) {	// L581
            int8_t v326 = v318[v321][v324][v322][v323];	// L582
            v325 = v326;	// L583
          }
          int8_t v327 = v325;	// L585
          v320[v321][v324][v322][v323] = v327;	// L586
        }
      }
    }
  }
  int8_t v328[1][256][3][10];	// L591
  #pragma HLS array_partition variable=v328 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v328 type=ram_2p impl=bram

  int8_t v329[1][256][3][3];	// L592
  #pragma HLS array_partition variable=v329 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v329 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v329 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v329 type=ram_2p impl=lutram

  for (int v330 = 0; v330 < 1; v330 += 1) {	// L593
    for (int v331 = 0; v331 < 10; v331 += 1) {	// L594
      for (int v332 = 0; v332 < 10; v332 += 1) {	// L595
        for (int v333 = 0; v333 < 256; v333 += 1) {	// L596
          int8_t v334 = v328[v330][v333][1][v332];	// L597
          v328[v330][v333][0][v332] = v334;	// L598
          int8_t v335 = v328[v330][v333][2][v332];	// L599
          v328[v330][v333][1][v332] = v335;	// L600
          int8_t v336 = v320[v330][v333][v331][v332];	// L601
          v328[v330][v333][2][v332] = v336;	// L602
        }
        if ((v331 - 2) >= 0) {	// L604
          for (int v337 = 0; v337 < 256; v337 += 1) {	// L605
            for (int v338 = 0; v338 < 3; v338 += 1) {	// L606
              int8_t v339 = v329[v330][v337][v338][1];	// L607
              v329[v330][v337][v338][0] = v339;	// L608
              int8_t v340 = v329[v330][v337][v338][2];	// L609
              v329[v330][v337][v338][1] = v340;	// L610
              int8_t v341 = v328[v330][v337][v338][v332];	// L611
              v329[v330][v337][v338][2] = v341;	// L612
            }
          }
          if ((v332 - 2) >= 0) {	// L615
            int8_t v342[256];	// L616
            #pragma HLS bind_storage variable=v342 type=ram_2p impl=bram

            for (int v343 = 0; v343 < 256; v343 += 1) {	// L617
              v342[v343] = (int8_t)0;	// L618
              for (int v344 = 0; v344 < 16; v344 += 1) {	// L619
                #pragma HLS pipeline II=1
                for (int v345 = 0; v345 < 16; v345 += 1) {	// L620
                  for (int v346 = 0; v346 < 3; v346 += 1) {	// L621
                    for (int v347 = 0; v347 < 3; v347 += 1) {	// L622
                      int8_t v348 = v329[v330][(v345 + (v344 * 16))][v346][v347];	// L623
                      int8_t v349 = v317[v343][(v345 + (v344 * 16))][v346][v347];	// L624
                      int8_t v350 = v348 * v349;	// L625
                      int8_t v351 = v342[v343];	// L626
                      int8_t v352 = v351 + v350;	// L627
                      v342[v343] = v352;	// L628
                    }
                  }
                }
              }
              int8_t v353 = v342[v343];	// L633
              v319[v330][v343][(v331 - 2)][(v332 - 2)] = v353;	// L634
            }
          }
        }
      }
    }
  }
  return ;	// L641
}

void main_graph_node16(
  int8_t v354[256][256][3][3],
  int8_t v355[1][256][8][8],
  int8_t v356[1][256][8][8]
) {	// L643
  #pragma HLS dataflow

  int8_t v357[1][256][10][10];	// L645
  #pragma HLS stream variable=v357 depth=10 type=fifo

  #pragma HLS bind_storage variable=v357 type=ram_t2p impl=bram

  for (int v358 = 0; v358 < 1; v358 += 1) {	// L646
    for (int v359 = 0; v359 < 10; v359 += 1) {	// L647
      for (int v360 = 0; v360 < 10; v360 += 1) {	// L648
        for (int v361 = 0; v361 < 256; v361 += 1) {	// L649
          int8_t v362;	// L650
          v362 = (int8_t)0;	// L651
          if (((-v359) + 7) >= 0 && ((-v360) + 7) >= 0) {	// L652
            int8_t v363 = v355[v358][v361][v359][v360];	// L653
            v362 = v363;	// L654
          }
          int8_t v364 = v362;	// L656
          v357[v358][v361][v359][v360] = v364;	// L657
        }
      }
    }
  }
  int8_t v365[1][256][8][8];	// L662
  #pragma HLS stream variable=v365 depth=10 type=fifo

  #pragma HLS bind_storage variable=v365 type=ram_t2p impl=bram

  int8_t v366[1][256][3][10];	// L663
  #pragma HLS array_partition variable=v366 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v366 type=ram_2p impl=bram

  int8_t v367[1][256][3][3];	// L664
  #pragma HLS array_partition variable=v367 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v367 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v367 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v367 type=ram_2p impl=lutram

  for (int v368 = 0; v368 < 1; v368 += 1) {	// L665
    for (int v369 = 0; v369 < 10; v369 += 1) {	// L666
      for (int v370 = 0; v370 < 10; v370 += 1) {	// L667
        for (int v371 = 0; v371 < 256; v371 += 1) {	// L668
          int8_t v372 = v366[v368][v371][1][v370];	// L669
          v366[v368][v371][0][v370] = v372;	// L670
          int8_t v373 = v366[v368][v371][2][v370];	// L671
          v366[v368][v371][1][v370] = v373;	// L672
          int8_t v374 = v357[v368][v371][v369][v370];	// L673
          v366[v368][v371][2][v370] = v374;	// L674
        }
        if ((v369 - 2) >= 0) {	// L676
          for (int v375 = 0; v375 < 256; v375 += 1) {	// L677
            for (int v376 = 0; v376 < 3; v376 += 1) {	// L678
              int8_t v377 = v367[v368][v375][v376][1];	// L679
              v367[v368][v375][v376][0] = v377;	// L680
              int8_t v378 = v367[v368][v375][v376][2];	// L681
              v367[v368][v375][v376][1] = v378;	// L682
              int8_t v379 = v366[v368][v375][v376][v370];	// L683
              v367[v368][v375][v376][2] = v379;	// L684
            }
          }
          if ((v370 - 2) >= 0) {	// L687
            int8_t v380[256];	// L688
            #pragma HLS bind_storage variable=v380 type=ram_2p impl=bram

            for (int v381 = 0; v381 < 256; v381 += 1) {	// L689
              v380[v381] = (int8_t)0;	// L690
              for (int v382 = 0; v382 < 16; v382 += 1) {	// L691
                #pragma HLS pipeline II=1
                for (int v383 = 0; v383 < 16; v383 += 1) {	// L692
                  for (int v384 = 0; v384 < 3; v384 += 1) {	// L693
                    for (int v385 = 0; v385 < 3; v385 += 1) {	// L694
                      int8_t v386 = v367[v368][(v383 + (v382 * 16))][v384][v385];	// L695
                      int8_t v387 = v354[v381][(v383 + (v382 * 16))][v384][v385];	// L696
                      int8_t v388 = v386 * v387;	// L697
                      int8_t v389 = v380[v381];	// L698
                      int8_t v390 = v389 + v388;	// L699
                      v380[v381] = v390;	// L700
                    }
                  }
                }
              }
              int8_t v391 = v380[v381];	// L705
              v365[v368][v381][(v369 - 2)][(v370 - 2)] = v391;	// L706
            }
          }
        }
      }
    }
  }
  for (int v392 = 0; v392 < 1; v392 += 1) {	// L713
    for (int v393 = 0; v393 < 8; v393 += 1) {	// L714
      for (int v394 = 0; v394 < 8; v394 += 1) {	// L715
        for (int v395 = 0; v395 < 256; v395 += 1) {	// L716
          int8_t v396 = v365[0][v395][v393][v394];	// L717
          bool v397 = v396 > (int8_t)0;	// L718
          int8_t v398 = v397 ? v396 : (int8_t)0;	// L719
          v356[v392][v395][v393][v394] = v398;	// L720
        }
      }
    }
  }
  return ;	// L725
}

void main_graph_node17(
  int8_t v399[1][256][8][8],
  int8_t v400[1][256][8][8],
  int8_t v401[1][256][8][8]
) {	// L727
  #pragma HLS dataflow

  for (int v402 = 0; v402 < 1; v402 += 1) {	// L728
    for (int v403 = 0; v403 < 8; v403 += 1) {	// L729
      for (int v404 = 0; v404 < 8; v404 += 1) {	// L730
        for (int v405 = 0; v405 < 256; v405 += 1) {	// L731
          #pragma HLS pipeline II=1
          int8_t v406 = v399[v402][v405][v403][v404];	// L732
          v400[v402][v405][v403][v404] = v406;	// L733
          int8_t v407 = v399[v402][v405][v403][v404];	// L734
          v401[v402][v405][v403][v404] = v407;	// L735
        }
      }
    }
  }
  return ;	// L740
}

void main_graph_node18(
  int8_t v408[1][256][8][8],
  int8_t v409[1][256][8][8],
  int8_t v410[1][256][8][8]
) {	// L742
  #pragma HLS dataflow

  for (int v411 = 0; v411 < 1; v411 += 1) {	// L744
    for (int v412 = 0; v412 < 8; v412 += 1) {	// L745
      for (int v413 = 0; v413 < 8; v413 += 1) {	// L746
        for (int v414 = 0; v414 < 256; v414 += 1) {	// L747
          int8_t v415 = v408[0][v414][v412][v413];	// L748
          int8_t v416 = v409[0][v414][v412][v413];	// L749
          int8_t v417 = v415 + v416;	// L750
          bool v418 = v417 > (int8_t)0;	// L751
          int8_t v419 = v418 ? v417 : (int8_t)0;	// L752
          v410[v411][v414][v412][v413] = v419;	// L753
        }
      }
    }
  }
  return ;	// L758
}

void main_graph_node19(
  int8_t v420[256][128][1][1],
  int8_t v421[1][128][16][16],
  int8_t v422[1][256][8][8]
) {	// L760
  #pragma HLS dataflow

  int8_t v423[1][128][1][16];	// L762
  #pragma HLS bind_storage variable=v423 type=ram_2p impl=bram

  int8_t v424[1][128][1][1];	// L763
  #pragma HLS array_partition variable=v424 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v424 type=ram_2p impl=lutram

  for (int v425 = 0; v425 < 1; v425 += 1) {	// L764
    for (int v426 = 0; v426 < 16; v426 += 1) {	// L765
      for (int v427 = 0; v427 < 16; v427 += 1) {	// L766
        for (int v428 = 0; v428 < 128; v428 += 1) {	// L767
          #pragma HLS pipeline II=1
          int8_t v429 = v421[v425][v428][v426][v427];	// L768
          v423[v425][v428][0][v427] = v429;	// L769
        }
        if ((v426 - 8) >= 0) {	// L771
          for (int v430 = 0; v430 < 128; v430 += 1) {	// L772
            for (int v431 = 0; v431 < 1; v431 += 1) {	// L773
              #pragma HLS pipeline II=1
              int8_t v432 = v423[v425][v430][v431][v427];	// L774
              v424[v425][v430][v431][0] = v432;	// L775
            }
          }
          if ((v427 - 8) >= 0) {	// L778
            int8_t v433[256];	// L779
            #pragma HLS bind_storage variable=v433 type=ram_2p impl=bram

            for (int v434 = 0; v434 < 256; v434 += 1) {	// L780
              v433[v434] = (int8_t)0;	// L781
              for (int v435 = 0; v435 < 4; v435 += 1) {	// L782
                #pragma HLS pipeline II=1
                for (int v436 = 0; v436 < 32; v436 += 1) {	// L783
                  for (int v437 = 0; v437 < 1; v437 += 1) {	// L784
                    for (int v438 = 0; v438 < 1; v438 += 1) {	// L785
                      int8_t v439 = v424[v425][(v436 + (v435 * 32))][v437][v438];	// L786
                      int8_t v440 = v420[v434][(v436 + (v435 * 32))][v437][v438];	// L787
                      int8_t v441 = v439 * v440;	// L788
                      int8_t v442 = v433[v434];	// L789
                      int8_t v443 = v442 + v441;	// L790
                      v433[v434] = v443;	// L791
                    }
                  }
                }
              }
              int8_t v444 = v433[v434];	// L796
              v422[v425][v434][(v426 - 8)][(v427 - 8)] = v444;	// L797
            }
          }
        }
      }
    }
  }
  return ;	// L804
}

void main_graph_node20(
  int8_t v445[1][256][8][8],
  int8_t v446[256][256][3][3],
  int8_t v447[1][256][8][8]
) {	// L806
  #pragma HLS dataflow

  int8_t v448[1][256][10][10];	// L808
  #pragma HLS stream variable=v448 depth=10 type=fifo

  #pragma HLS bind_storage variable=v448 type=ram_t2p impl=bram

  for (int v449 = 0; v449 < 1; v449 += 1) {	// L809
    for (int v450 = 0; v450 < 10; v450 += 1) {	// L810
      for (int v451 = 0; v451 < 10; v451 += 1) {	// L811
        for (int v452 = 0; v452 < 256; v452 += 1) {	// L812
          int8_t v453;	// L813
          v453 = (int8_t)0;	// L814
          if (((-v450) + 7) >= 0 && ((-v451) + 7) >= 0) {	// L815
            int8_t v454 = v445[v449][v452][v450][v451];	// L816
            v453 = v454;	// L817
          }
          int8_t v455 = v453;	// L819
          v448[v449][v452][v450][v451] = v455;	// L820
        }
      }
    }
  }
  int8_t v456[1][256][3][10];	// L825
  #pragma HLS array_partition variable=v456 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v456 type=ram_2p impl=bram

  int8_t v457[1][256][3][3];	// L826
  #pragma HLS array_partition variable=v457 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v457 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v457 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v457 type=ram_2p impl=lutram

  for (int v458 = 0; v458 < 1; v458 += 1) {	// L827
    for (int v459 = 0; v459 < 10; v459 += 1) {	// L828
      for (int v460 = 0; v460 < 10; v460 += 1) {	// L829
        for (int v461 = 0; v461 < 256; v461 += 1) {	// L830
          int8_t v462 = v456[v458][v461][1][v460];	// L831
          v456[v458][v461][0][v460] = v462;	// L832
          int8_t v463 = v456[v458][v461][2][v460];	// L833
          v456[v458][v461][1][v460] = v463;	// L834
          int8_t v464 = v448[v458][v461][v459][v460];	// L835
          v456[v458][v461][2][v460] = v464;	// L836
        }
        if ((v459 - 2) >= 0) {	// L838
          for (int v465 = 0; v465 < 256; v465 += 1) {	// L839
            for (int v466 = 0; v466 < 3; v466 += 1) {	// L840
              int8_t v467 = v457[v458][v465][v466][1];	// L841
              v457[v458][v465][v466][0] = v467;	// L842
              int8_t v468 = v457[v458][v465][v466][2];	// L843
              v457[v458][v465][v466][1] = v468;	// L844
              int8_t v469 = v456[v458][v465][v466][v460];	// L845
              v457[v458][v465][v466][2] = v469;	// L846
            }
          }
          if ((v460 - 2) >= 0) {	// L849
            int8_t v470[256];	// L850
            #pragma HLS bind_storage variable=v470 type=ram_2p impl=bram

            for (int v471 = 0; v471 < 256; v471 += 1) {	// L851
              v470[v471] = (int8_t)0;	// L852
              for (int v472 = 0; v472 < 16; v472 += 1) {	// L853
                #pragma HLS pipeline II=1
                for (int v473 = 0; v473 < 16; v473 += 1) {	// L854
                  for (int v474 = 0; v474 < 3; v474 += 1) {	// L855
                    for (int v475 = 0; v475 < 3; v475 += 1) {	// L856
                      int8_t v476 = v457[v458][(v473 + (v472 * 16))][v474][v475];	// L857
                      int8_t v477 = v446[v471][(v473 + (v472 * 16))][v474][v475];	// L858
                      int8_t v478 = v476 * v477;	// L859
                      int8_t v479 = v470[v471];	// L860
                      int8_t v480 = v479 + v478;	// L861
                      v470[v471] = v480;	// L862
                    }
                  }
                }
              }
              int8_t v481 = v470[v471];	// L867
              v447[v458][v471][(v459 - 2)][(v460 - 2)] = v481;	// L868
            }
          }
        }
      }
    }
  }
  return ;	// L875
}

void main_graph_node21(
  int8_t v482[256][128][3][3],
  int8_t v483[1][128][16][16],
  int8_t v484[1][256][8][8]
) {	// L877
  #pragma HLS dataflow

  int8_t v485[1][128][18][18];	// L879
  #pragma HLS stream variable=v485 depth=10 type=fifo

  #pragma HLS bind_storage variable=v485 type=ram_t2p impl=bram

  for (int v486 = 0; v486 < 1; v486 += 1) {	// L880
    for (int v487 = 0; v487 < 18; v487 += 1) {	// L881
      for (int v488 = 0; v488 < 18; v488 += 1) {	// L882
        for (int v489 = 0; v489 < 128; v489 += 1) {	// L883
          int8_t v490;	// L884
          v490 = (int8_t)0;	// L885
          if (((-v487) + 15) >= 0 && ((-v488) + 15) >= 0) {	// L886
            int8_t v491 = v483[v486][v489][v487][v488];	// L887
            v490 = v491;	// L888
          }
          int8_t v492 = v490;	// L890
          v485[v486][v489][v487][v488] = v492;	// L891
        }
      }
    }
  }
  int8_t v493[1][256][8][8];	// L896
  #pragma HLS stream variable=v493 depth=10 type=fifo

  #pragma HLS bind_storage variable=v493 type=ram_t2p impl=bram

  int8_t v494[1][128][3][18];	// L897
  #pragma HLS array_partition variable=v494 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v494 type=ram_2p impl=bram

  int8_t v495[1][128][3][3];	// L898
  #pragma HLS array_partition variable=v495 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v495 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v495 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v495 type=ram_2p impl=lutram

  for (int v496 = 0; v496 < 1; v496 += 1) {	// L899
    for (int v497 = 0; v497 < 18; v497 += 1) {	// L900
      for (int v498 = 0; v498 < 18; v498 += 1) {	// L901
        for (int v499 = 0; v499 < 128; v499 += 1) {	// L902
          int8_t v500 = v494[v496][v499][1][v498];	// L903
          v494[v496][v499][0][v498] = v500;	// L904
          int8_t v501 = v494[v496][v499][2][v498];	// L905
          v494[v496][v499][1][v498] = v501;	// L906
          int8_t v502 = v485[v496][v499][v497][v498];	// L907
          v494[v496][v499][2][v498] = v502;	// L908
        }
        if ((v497 - 10) >= 0) {	// L910
          for (int v503 = 0; v503 < 128; v503 += 1) {	// L911
            for (int v504 = 0; v504 < 3; v504 += 1) {	// L912
              int8_t v505 = v495[v496][v503][v504][1];	// L913
              v495[v496][v503][v504][0] = v505;	// L914
              int8_t v506 = v495[v496][v503][v504][2];	// L915
              v495[v496][v503][v504][1] = v506;	// L916
              int8_t v507 = v494[v496][v503][v504][v498];	// L917
              v495[v496][v503][v504][2] = v507;	// L918
            }
          }
          if ((v498 - 10) >= 0) {	// L921
            int8_t v508[256];	// L922
            #pragma HLS bind_storage variable=v508 type=ram_2p impl=bram

            for (int v509 = 0; v509 < 256; v509 += 1) {	// L923
              v508[v509] = (int8_t)0;	// L924
              for (int v510 = 0; v510 < 4; v510 += 1) {	// L925
                #pragma HLS pipeline II=1
                for (int v511 = 0; v511 < 32; v511 += 1) {	// L926
                  for (int v512 = 0; v512 < 3; v512 += 1) {	// L927
                    for (int v513 = 0; v513 < 3; v513 += 1) {	// L928
                      int8_t v514 = v495[v496][(v511 + (v510 * 32))][v512][v513];	// L929
                      int8_t v515 = v482[v509][(v511 + (v510 * 32))][v512][v513];	// L930
                      int8_t v516 = v514 * v515;	// L931
                      int8_t v517 = v508[v509];	// L932
                      int8_t v518 = v517 + v516;	// L933
                      v508[v509] = v518;	// L934
                    }
                  }
                }
              }
              int8_t v519 = v508[v509];	// L939
              v493[v496][v509][(v497 - 10)][(v498 - 10)] = v519;	// L940
            }
          }
        }
      }
    }
  }
  for (int v520 = 0; v520 < 1; v520 += 1) {	// L947
    for (int v521 = 0; v521 < 8; v521 += 1) {	// L948
      for (int v522 = 0; v522 < 8; v522 += 1) {	// L949
        for (int v523 = 0; v523 < 256; v523 += 1) {	// L950
          int8_t v524 = v493[0][v523][v521][v522];	// L951
          bool v525 = v524 > (int8_t)0;	// L952
          int8_t v526 = v525 ? v524 : (int8_t)0;	// L953
          v484[v520][v523][v521][v522] = v526;	// L954
        }
      }
    }
  }
  return ;	// L959
}

void main_graph_node22(
  int8_t v527[1][128][16][16],
  int8_t v528[1][128][16][16],
  int8_t v529[1][128][16][16]
) {	// L961
  #pragma HLS dataflow

  for (int v530 = 0; v530 < 1; v530 += 1) {	// L962
    for (int v531 = 0; v531 < 16; v531 += 1) {	// L963
      for (int v532 = 0; v532 < 16; v532 += 1) {	// L964
        for (int v533 = 0; v533 < 128; v533 += 1) {	// L965
          #pragma HLS pipeline II=1
          int8_t v534 = v527[v530][v533][v531][v532];	// L966
          v528[v530][v533][v531][v532] = v534;	// L967
          int8_t v535 = v527[v530][v533][v531][v532];	// L968
          v529[v530][v533][v531][v532] = v535;	// L969
        }
      }
    }
  }
  return ;	// L974
}

void main_graph_node23(
  int8_t v536[1][128][16][16],
  int8_t v537[1][128][16][16],
  int8_t v538[1][128][16][16]
) {	// L976
  #pragma HLS dataflow

  for (int v539 = 0; v539 < 1; v539 += 1) {	// L978
    for (int v540 = 0; v540 < 16; v540 += 1) {	// L979
      for (int v541 = 0; v541 < 16; v541 += 1) {	// L980
        for (int v542 = 0; v542 < 128; v542 += 1) {	// L981
          int8_t v543 = v536[0][v542][v540][v541];	// L982
          int8_t v544 = v537[0][v542][v540][v541];	// L983
          int8_t v545 = v543 + v544;	// L984
          bool v546 = v545 > (int8_t)0;	// L985
          int8_t v547 = v546 ? v545 : (int8_t)0;	// L986
          v538[v539][v542][v540][v541] = v547;	// L987
        }
      }
    }
  }
  return ;	// L992
}

void main_graph_node24(
  int8_t v548[128][128][3][3],
  int8_t v549[1][128][16][16],
  int8_t v550[1][128][16][16]
) {	// L994
  #pragma HLS dataflow

  int8_t v551[1][128][18][18];	// L996
  #pragma HLS stream variable=v551 depth=10 type=fifo

  #pragma HLS bind_storage variable=v551 type=ram_t2p impl=bram

  for (int v552 = 0; v552 < 1; v552 += 1) {	// L997
    for (int v553 = 0; v553 < 18; v553 += 1) {	// L998
      for (int v554 = 0; v554 < 18; v554 += 1) {	// L999
        for (int v555 = 0; v555 < 128; v555 += 1) {	// L1000
          int8_t v556;	// L1001
          v556 = (int8_t)0;	// L1002
          if (((-v553) + 15) >= 0 && ((-v554) + 15) >= 0) {	// L1003
            int8_t v557 = v549[v552][v555][v553][v554];	// L1004
            v556 = v557;	// L1005
          }
          int8_t v558 = v556;	// L1007
          v551[v552][v555][v553][v554] = v558;	// L1008
        }
      }
    }
  }
  int8_t v559[1][128][3][18];	// L1013
  #pragma HLS array_partition variable=v559 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v559 type=ram_2p impl=bram

  int8_t v560[1][128][3][3];	// L1014
  #pragma HLS array_partition variable=v560 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v560 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v560 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v560 type=ram_2p impl=lutram

  for (int v561 = 0; v561 < 1; v561 += 1) {	// L1015
    for (int v562 = 0; v562 < 18; v562 += 1) {	// L1016
      for (int v563 = 0; v563 < 18; v563 += 1) {	// L1017
        for (int v564 = 0; v564 < 128; v564 += 1) {	// L1018
          int8_t v565 = v559[v561][v564][1][v563];	// L1019
          v559[v561][v564][0][v563] = v565;	// L1020
          int8_t v566 = v559[v561][v564][2][v563];	// L1021
          v559[v561][v564][1][v563] = v566;	// L1022
          int8_t v567 = v551[v561][v564][v562][v563];	// L1023
          v559[v561][v564][2][v563] = v567;	// L1024
        }
        if ((v562 - 2) >= 0) {	// L1026
          for (int v568 = 0; v568 < 128; v568 += 1) {	// L1027
            for (int v569 = 0; v569 < 3; v569 += 1) {	// L1028
              int8_t v570 = v560[v561][v568][v569][1];	// L1029
              v560[v561][v568][v569][0] = v570;	// L1030
              int8_t v571 = v560[v561][v568][v569][2];	// L1031
              v560[v561][v568][v569][1] = v571;	// L1032
              int8_t v572 = v559[v561][v568][v569][v563];	// L1033
              v560[v561][v568][v569][2] = v572;	// L1034
            }
          }
          if ((v563 - 2) >= 0) {	// L1037
            int8_t v573[128];	// L1038
            #pragma HLS bind_storage variable=v573 type=ram_2p impl=bram

            for (int v574 = 0; v574 < 128; v574 += 1) {	// L1039
              v573[v574] = (int8_t)0;	// L1040
              for (int v575 = 0; v575 < 8; v575 += 1) {	// L1041
                #pragma HLS pipeline II=1
                for (int v576 = 0; v576 < 16; v576 += 1) {	// L1042
                  for (int v577 = 0; v577 < 3; v577 += 1) {	// L1043
                    for (int v578 = 0; v578 < 3; v578 += 1) {	// L1044
                      int8_t v579 = v560[v561][(v576 + (v575 * 16))][v577][v578];	// L1045
                      int8_t v580 = v548[v574][(v576 + (v575 * 16))][v577][v578];	// L1046
                      int8_t v581 = v579 * v580;	// L1047
                      int8_t v582 = v573[v574];	// L1048
                      int8_t v583 = v582 + v581;	// L1049
                      v573[v574] = v583;	// L1050
                    }
                  }
                }
              }
              int8_t v584 = v573[v574];	// L1055
              v550[v561][v574][(v562 - 2)][(v563 - 2)] = v584;	// L1056
            }
          }
        }
      }
    }
  }
  return ;	// L1063
}

void main_graph_node25(
  int8_t v585[1][128][16][16],
  int8_t v586[128][128][3][3],
  int8_t v587[1][128][16][16]
) {	// L1065
  #pragma HLS dataflow

  int8_t v588[1][128][18][18];	// L1067
  #pragma HLS stream variable=v588 depth=10 type=fifo

  #pragma HLS bind_storage variable=v588 type=ram_t2p impl=bram

  for (int v589 = 0; v589 < 1; v589 += 1) {	// L1068
    for (int v590 = 0; v590 < 18; v590 += 1) {	// L1069
      for (int v591 = 0; v591 < 18; v591 += 1) {	// L1070
        for (int v592 = 0; v592 < 128; v592 += 1) {	// L1071
          int8_t v593;	// L1072
          v593 = (int8_t)0;	// L1073
          if (((-v590) + 15) >= 0 && ((-v591) + 15) >= 0) {	// L1074
            int8_t v594 = v585[v589][v592][v590][v591];	// L1075
            v593 = v594;	// L1076
          }
          int8_t v595 = v593;	// L1078
          v588[v589][v592][v590][v591] = v595;	// L1079
        }
      }
    }
  }
  int8_t v596[1][128][16][16];	// L1084
  #pragma HLS stream variable=v596 depth=10 type=fifo

  #pragma HLS bind_storage variable=v596 type=ram_t2p impl=bram

  int8_t v597[1][128][3][18];	// L1085
  #pragma HLS array_partition variable=v597 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v597 type=ram_2p impl=bram

  int8_t v598[1][128][3][3];	// L1086
  #pragma HLS array_partition variable=v598 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v598 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v598 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v598 type=ram_2p impl=lutram

  for (int v599 = 0; v599 < 1; v599 += 1) {	// L1087
    for (int v600 = 0; v600 < 18; v600 += 1) {	// L1088
      for (int v601 = 0; v601 < 18; v601 += 1) {	// L1089
        for (int v602 = 0; v602 < 128; v602 += 1) {	// L1090
          int8_t v603 = v597[v599][v602][1][v601];	// L1091
          v597[v599][v602][0][v601] = v603;	// L1092
          int8_t v604 = v597[v599][v602][2][v601];	// L1093
          v597[v599][v602][1][v601] = v604;	// L1094
          int8_t v605 = v588[v599][v602][v600][v601];	// L1095
          v597[v599][v602][2][v601] = v605;	// L1096
        }
        if ((v600 - 2) >= 0) {	// L1098
          for (int v606 = 0; v606 < 128; v606 += 1) {	// L1099
            for (int v607 = 0; v607 < 3; v607 += 1) {	// L1100
              int8_t v608 = v598[v599][v606][v607][1];	// L1101
              v598[v599][v606][v607][0] = v608;	// L1102
              int8_t v609 = v598[v599][v606][v607][2];	// L1103
              v598[v599][v606][v607][1] = v609;	// L1104
              int8_t v610 = v597[v599][v606][v607][v601];	// L1105
              v598[v599][v606][v607][2] = v610;	// L1106
            }
          }
          if ((v601 - 2) >= 0) {	// L1109
            int8_t v611[128];	// L1110
            #pragma HLS bind_storage variable=v611 type=ram_2p impl=bram

            for (int v612 = 0; v612 < 128; v612 += 1) {	// L1111
              v611[v612] = (int8_t)0;	// L1112
              for (int v613 = 0; v613 < 8; v613 += 1) {	// L1113
                #pragma HLS pipeline II=1
                for (int v614 = 0; v614 < 16; v614 += 1) {	// L1114
                  for (int v615 = 0; v615 < 3; v615 += 1) {	// L1115
                    for (int v616 = 0; v616 < 3; v616 += 1) {	// L1116
                      int8_t v617 = v598[v599][(v614 + (v613 * 16))][v615][v616];	// L1117
                      int8_t v618 = v586[v612][(v614 + (v613 * 16))][v615][v616];	// L1118
                      int8_t v619 = v617 * v618;	// L1119
                      int8_t v620 = v611[v612];	// L1120
                      int8_t v621 = v620 + v619;	// L1121
                      v611[v612] = v621;	// L1122
                    }
                  }
                }
              }
              int8_t v622 = v611[v612];	// L1127
              v596[v599][v612][(v600 - 2)][(v601 - 2)] = v622;	// L1128
            }
          }
        }
      }
    }
  }
  for (int v623 = 0; v623 < 1; v623 += 1) {	// L1135
    for (int v624 = 0; v624 < 16; v624 += 1) {	// L1136
      for (int v625 = 0; v625 < 16; v625 += 1) {	// L1137
        for (int v626 = 0; v626 < 128; v626 += 1) {	// L1138
          int8_t v627 = v596[0][v626][v624][v625];	// L1139
          bool v628 = v627 > (int8_t)0;	// L1140
          int8_t v629 = v628 ? v627 : (int8_t)0;	// L1141
          v587[v623][v626][v624][v625] = v629;	// L1142
        }
      }
    }
  }
  return ;	// L1147
}

void main_graph_node26(
  int8_t v630[1][128][16][16],
  int8_t v631[1][128][16][16],
  int8_t v632[1][128][16][16]
) {	// L1149
  #pragma HLS dataflow

  for (int v633 = 0; v633 < 1; v633 += 1) {	// L1150
    for (int v634 = 0; v634 < 16; v634 += 1) {	// L1151
      for (int v635 = 0; v635 < 16; v635 += 1) {	// L1152
        for (int v636 = 0; v636 < 128; v636 += 1) {	// L1153
          #pragma HLS pipeline II=1
          int8_t v637 = v630[v633][v636][v634][v635];	// L1154
          v631[v633][v636][v634][v635] = v637;	// L1155
          int8_t v638 = v630[v633][v636][v634][v635];	// L1156
          v632[v633][v636][v634][v635] = v638;	// L1157
        }
      }
    }
  }
  return ;	// L1162
}

void main_graph_node27(
  int8_t v639[1][128][16][16],
  int8_t v640[1][128][16][16],
  int8_t v641[1][128][16][16]
) {	// L1164
  #pragma HLS dataflow

  for (int v642 = 0; v642 < 1; v642 += 1) {	// L1166
    for (int v643 = 0; v643 < 16; v643 += 1) {	// L1167
      for (int v644 = 0; v644 < 16; v644 += 1) {	// L1168
        for (int v645 = 0; v645 < 128; v645 += 1) {	// L1169
          int8_t v646 = v639[0][v645][v643][v644];	// L1170
          int8_t v647 = v640[0][v645][v643][v644];	// L1171
          int8_t v648 = v646 + v647;	// L1172
          bool v649 = v648 > (int8_t)0;	// L1173
          int8_t v650 = v649 ? v648 : (int8_t)0;	// L1174
          v641[v642][v645][v643][v644] = v650;	// L1175
        }
      }
    }
  }
  return ;	// L1180
}

void main_graph_node28(
  int8_t v651[1][64][32][32],
  int8_t v652[128][64][1][1],
  int8_t v653[1][128][16][16]
) {	// L1182
  #pragma HLS dataflow

  int8_t v654[1][64][1][32];	// L1184
  #pragma HLS bind_storage variable=v654 type=ram_2p impl=bram

  int8_t v655[1][64][1][1];	// L1185
  #pragma HLS array_partition variable=v655 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v655 type=ram_2p impl=lutram

  for (int v656 = 0; v656 < 1; v656 += 1) {	// L1186
    for (int v657 = 0; v657 < 32; v657 += 1) {	// L1187
      for (int v658 = 0; v658 < 32; v658 += 1) {	// L1188
        for (int v659 = 0; v659 < 64; v659 += 1) {	// L1189
          #pragma HLS pipeline II=1
          int8_t v660 = v651[v656][v659][v657][v658];	// L1190
          v654[v656][v659][0][v658] = v660;	// L1191
        }
        if ((v657 - 16) >= 0) {	// L1193
          for (int v661 = 0; v661 < 64; v661 += 1) {	// L1194
            for (int v662 = 0; v662 < 1; v662 += 1) {	// L1195
              #pragma HLS pipeline II=1
              int8_t v663 = v654[v656][v661][v662][v658];	// L1196
              v655[v656][v661][v662][0] = v663;	// L1197
            }
          }
          if ((v658 - 16) >= 0) {	// L1200
            int8_t v664[128];	// L1201
            #pragma HLS bind_storage variable=v664 type=ram_2p impl=bram

            for (int v665 = 0; v665 < 128; v665 += 1) {	// L1202
              v664[v665] = (int8_t)0;	// L1203
              for (int v666 = 0; v666 < 2; v666 += 1) {	// L1204
                #pragma HLS pipeline II=1
                for (int v667 = 0; v667 < 32; v667 += 1) {	// L1205
                  for (int v668 = 0; v668 < 1; v668 += 1) {	// L1206
                    for (int v669 = 0; v669 < 1; v669 += 1) {	// L1207
                      int8_t v670 = v655[v656][(v667 + (v666 * 32))][v668][v669];	// L1208
                      int8_t v671 = v652[v665][(v667 + (v666 * 32))][v668][v669];	// L1209
                      int8_t v672 = v670 * v671;	// L1210
                      int8_t v673 = v664[v665];	// L1211
                      int8_t v674 = v673 + v672;	// L1212
                      v664[v665] = v674;	// L1213
                    }
                  }
                }
              }
              int8_t v675 = v664[v665];	// L1218
              v653[v656][v665][(v657 - 16)][(v658 - 16)] = v675;	// L1219
            }
          }
        }
      }
    }
  }
  return ;	// L1226
}

void main_graph_node29(
  int8_t v676[1][128][16][16],
  int8_t v677[128][128][3][3],
  int8_t v678[1][128][16][16]
) {	// L1228
  #pragma HLS dataflow

  int8_t v679[1][128][18][18];	// L1230
  #pragma HLS stream variable=v679 depth=10 type=fifo

  #pragma HLS bind_storage variable=v679 type=ram_t2p impl=bram

  for (int v680 = 0; v680 < 1; v680 += 1) {	// L1231
    for (int v681 = 0; v681 < 18; v681 += 1) {	// L1232
      for (int v682 = 0; v682 < 18; v682 += 1) {	// L1233
        for (int v683 = 0; v683 < 128; v683 += 1) {	// L1234
          int8_t v684;	// L1235
          v684 = (int8_t)0;	// L1236
          if (((-v681) + 15) >= 0 && ((-v682) + 15) >= 0) {	// L1237
            int8_t v685 = v676[v680][v683][v681][v682];	// L1238
            v684 = v685;	// L1239
          }
          int8_t v686 = v684;	// L1241
          v679[v680][v683][v681][v682] = v686;	// L1242
        }
      }
    }
  }
  int8_t v687[1][128][3][18];	// L1247
  #pragma HLS array_partition variable=v687 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v687 type=ram_2p impl=bram

  int8_t v688[1][128][3][3];	// L1248
  #pragma HLS array_partition variable=v688 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v688 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v688 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v688 type=ram_2p impl=lutram

  for (int v689 = 0; v689 < 1; v689 += 1) {	// L1249
    for (int v690 = 0; v690 < 18; v690 += 1) {	// L1250
      for (int v691 = 0; v691 < 18; v691 += 1) {	// L1251
        for (int v692 = 0; v692 < 128; v692 += 1) {	// L1252
          int8_t v693 = v687[v689][v692][1][v691];	// L1253
          v687[v689][v692][0][v691] = v693;	// L1254
          int8_t v694 = v687[v689][v692][2][v691];	// L1255
          v687[v689][v692][1][v691] = v694;	// L1256
          int8_t v695 = v679[v689][v692][v690][v691];	// L1257
          v687[v689][v692][2][v691] = v695;	// L1258
        }
        if ((v690 - 2) >= 0) {	// L1260
          for (int v696 = 0; v696 < 128; v696 += 1) {	// L1261
            for (int v697 = 0; v697 < 3; v697 += 1) {	// L1262
              int8_t v698 = v688[v689][v696][v697][1];	// L1263
              v688[v689][v696][v697][0] = v698;	// L1264
              int8_t v699 = v688[v689][v696][v697][2];	// L1265
              v688[v689][v696][v697][1] = v699;	// L1266
              int8_t v700 = v687[v689][v696][v697][v691];	// L1267
              v688[v689][v696][v697][2] = v700;	// L1268
            }
          }
          if ((v691 - 2) >= 0) {	// L1271
            int8_t v701[128];	// L1272
            #pragma HLS bind_storage variable=v701 type=ram_2p impl=bram

            for (int v702 = 0; v702 < 128; v702 += 1) {	// L1273
              v701[v702] = (int8_t)0;	// L1274
              for (int v703 = 0; v703 < 8; v703 += 1) {	// L1275
                #pragma HLS pipeline II=1
                for (int v704 = 0; v704 < 16; v704 += 1) {	// L1276
                  for (int v705 = 0; v705 < 3; v705 += 1) {	// L1277
                    for (int v706 = 0; v706 < 3; v706 += 1) {	// L1278
                      int8_t v707 = v688[v689][(v704 + (v703 * 16))][v705][v706];	// L1279
                      int8_t v708 = v677[v702][(v704 + (v703 * 16))][v705][v706];	// L1280
                      int8_t v709 = v707 * v708;	// L1281
                      int8_t v710 = v701[v702];	// L1282
                      int8_t v711 = v710 + v709;	// L1283
                      v701[v702] = v711;	// L1284
                    }
                  }
                }
              }
              int8_t v712 = v701[v702];	// L1289
              v678[v689][v702][(v690 - 2)][(v691 - 2)] = v712;	// L1290
            }
          }
        }
      }
    }
  }
  return ;	// L1297
}

void main_graph_node30(
  int8_t v713[128][64][3][3],
  int8_t v714[1][64][32][32],
  int8_t v715[1][128][16][16]
) {	// L1299
  #pragma HLS dataflow

  int8_t v716[1][64][34][34];	// L1301
  #pragma HLS stream variable=v716 depth=10 type=fifo

  #pragma HLS bind_storage variable=v716 type=ram_t2p impl=bram

  for (int v717 = 0; v717 < 1; v717 += 1) {	// L1302
    for (int v718 = 0; v718 < 34; v718 += 1) {	// L1303
      for (int v719 = 0; v719 < 34; v719 += 1) {	// L1304
        for (int v720 = 0; v720 < 64; v720 += 1) {	// L1305
          int8_t v721;	// L1306
          v721 = (int8_t)0;	// L1307
          if (((-v718) + 31) >= 0 && ((-v719) + 31) >= 0) {	// L1308
            int8_t v722 = v714[v717][v720][v718][v719];	// L1309
            v721 = v722;	// L1310
          }
          int8_t v723 = v721;	// L1312
          v716[v717][v720][v718][v719] = v723;	// L1313
        }
      }
    }
  }
  int8_t v724[1][128][16][16];	// L1318
  #pragma HLS stream variable=v724 depth=10 type=fifo

  #pragma HLS bind_storage variable=v724 type=ram_t2p impl=bram

  int8_t v725[1][64][3][34];	// L1319
  #pragma HLS array_partition variable=v725 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v725 type=ram_2p impl=bram

  int8_t v726[1][64][3][3];	// L1320
  #pragma HLS array_partition variable=v726 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v726 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v726 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v726 type=ram_2p impl=lutram

  for (int v727 = 0; v727 < 1; v727 += 1) {	// L1321
    for (int v728 = 0; v728 < 34; v728 += 1) {	// L1322
      for (int v729 = 0; v729 < 34; v729 += 1) {	// L1323
        for (int v730 = 0; v730 < 64; v730 += 1) {	// L1324
          int8_t v731 = v725[v727][v730][1][v729];	// L1325
          v725[v727][v730][0][v729] = v731;	// L1326
          int8_t v732 = v725[v727][v730][2][v729];	// L1327
          v725[v727][v730][1][v729] = v732;	// L1328
          int8_t v733 = v716[v727][v730][v728][v729];	// L1329
          v725[v727][v730][2][v729] = v733;	// L1330
        }
        if ((v728 - 18) >= 0) {	// L1332
          for (int v734 = 0; v734 < 64; v734 += 1) {	// L1333
            for (int v735 = 0; v735 < 3; v735 += 1) {	// L1334
              int8_t v736 = v726[v727][v734][v735][1];	// L1335
              v726[v727][v734][v735][0] = v736;	// L1336
              int8_t v737 = v726[v727][v734][v735][2];	// L1337
              v726[v727][v734][v735][1] = v737;	// L1338
              int8_t v738 = v725[v727][v734][v735][v729];	// L1339
              v726[v727][v734][v735][2] = v738;	// L1340
            }
          }
          if ((v729 - 18) >= 0) {	// L1343
            int8_t v739[128];	// L1344
            #pragma HLS bind_storage variable=v739 type=ram_2p impl=bram

            for (int v740 = 0; v740 < 128; v740 += 1) {	// L1345
              v739[v740] = (int8_t)0;	// L1346
              for (int v741 = 0; v741 < 2; v741 += 1) {	// L1347
                #pragma HLS pipeline II=1
                for (int v742 = 0; v742 < 32; v742 += 1) {	// L1348
                  for (int v743 = 0; v743 < 3; v743 += 1) {	// L1349
                    for (int v744 = 0; v744 < 3; v744 += 1) {	// L1350
                      int8_t v745 = v726[v727][(v742 + (v741 * 32))][v743][v744];	// L1351
                      int8_t v746 = v713[v740][(v742 + (v741 * 32))][v743][v744];	// L1352
                      int8_t v747 = v745 * v746;	// L1353
                      int8_t v748 = v739[v740];	// L1354
                      int8_t v749 = v748 + v747;	// L1355
                      v739[v740] = v749;	// L1356
                    }
                  }
                }
              }
              int8_t v750 = v739[v740];	// L1361
              v724[v727][v740][(v728 - 18)][(v729 - 18)] = v750;	// L1362
            }
          }
        }
      }
    }
  }
  for (int v751 = 0; v751 < 1; v751 += 1) {	// L1369
    for (int v752 = 0; v752 < 16; v752 += 1) {	// L1370
      for (int v753 = 0; v753 < 16; v753 += 1) {	// L1371
        for (int v754 = 0; v754 < 128; v754 += 1) {	// L1372
          int8_t v755 = v724[0][v754][v752][v753];	// L1373
          bool v756 = v755 > (int8_t)0;	// L1374
          int8_t v757 = v756 ? v755 : (int8_t)0;	// L1375
          v715[v751][v754][v752][v753] = v757;	// L1376
        }
      }
    }
  }
  return ;	// L1381
}

void main_graph_node31(
  int8_t v758[1][64][32][32],
  int8_t v759[1][64][32][32],
  int8_t v760[1][64][32][32]
) {	// L1383
  #pragma HLS dataflow

  for (int v761 = 0; v761 < 1; v761 += 1) {	// L1384
    for (int v762 = 0; v762 < 32; v762 += 1) {	// L1385
      for (int v763 = 0; v763 < 32; v763 += 1) {	// L1386
        for (int v764 = 0; v764 < 64; v764 += 1) {	// L1387
          #pragma HLS pipeline II=1
          int8_t v765 = v758[v761][v764][v762][v763];	// L1388
          v759[v761][v764][v762][v763] = v765;	// L1389
          int8_t v766 = v758[v761][v764][v762][v763];	// L1390
          v760[v761][v764][v762][v763] = v766;	// L1391
        }
      }
    }
  }
  return ;	// L1396
}

void main_graph_node32(
  int8_t v767[1][64][32][32],
  int8_t v768[1][64][32][32],
  int8_t v769[1][64][32][32]
) {	// L1398
  #pragma HLS dataflow

  for (int v770 = 0; v770 < 1; v770 += 1) {	// L1400
    for (int v771 = 0; v771 < 32; v771 += 1) {	// L1401
      for (int v772 = 0; v772 < 32; v772 += 1) {	// L1402
        for (int v773 = 0; v773 < 64; v773 += 1) {	// L1403
          int8_t v774 = v767[0][v773][v771][v772];	// L1404
          int8_t v775 = v768[0][v773][v771][v772];	// L1405
          int8_t v776 = v774 + v775;	// L1406
          bool v777 = v776 > (int8_t)0;	// L1407
          int8_t v778 = v777 ? v776 : (int8_t)0;	// L1408
          v769[v770][v773][v771][v772] = v778;	// L1409
        }
      }
    }
  }
  return ;	// L1414
}

void main_graph_node33(
  int8_t v779[64][64][3][3],
  int8_t v780[1][64][32][32],
  int8_t v781[1][64][32][32]
) {	// L1416
  #pragma HLS dataflow

  int8_t v782[1][64][34][34];	// L1418
  #pragma HLS stream variable=v782 depth=10 type=fifo

  #pragma HLS bind_storage variable=v782 type=ram_t2p impl=bram

  for (int v783 = 0; v783 < 1; v783 += 1) {	// L1419
    for (int v784 = 0; v784 < 34; v784 += 1) {	// L1420
      for (int v785 = 0; v785 < 34; v785 += 1) {	// L1421
        for (int v786 = 0; v786 < 64; v786 += 1) {	// L1422
          int8_t v787;	// L1423
          v787 = (int8_t)0;	// L1424
          if (((-v784) + 31) >= 0 && ((-v785) + 31) >= 0) {	// L1425
            int8_t v788 = v780[v783][v786][v784][v785];	// L1426
            v787 = v788;	// L1427
          }
          int8_t v789 = v787;	// L1429
          v782[v783][v786][v784][v785] = v789;	// L1430
        }
      }
    }
  }
  int8_t v790[1][64][3][34];	// L1435
  #pragma HLS array_partition variable=v790 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v790 type=ram_2p impl=bram

  int8_t v791[1][64][3][3];	// L1436
  #pragma HLS array_partition variable=v791 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v791 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v791 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v791 type=ram_2p impl=lutram

  for (int v792 = 0; v792 < 1; v792 += 1) {	// L1437
    for (int v793 = 0; v793 < 34; v793 += 1) {	// L1438
      for (int v794 = 0; v794 < 34; v794 += 1) {	// L1439
        for (int v795 = 0; v795 < 64; v795 += 1) {	// L1440
          int8_t v796 = v790[v792][v795][1][v794];	// L1441
          v790[v792][v795][0][v794] = v796;	// L1442
          int8_t v797 = v790[v792][v795][2][v794];	// L1443
          v790[v792][v795][1][v794] = v797;	// L1444
          int8_t v798 = v782[v792][v795][v793][v794];	// L1445
          v790[v792][v795][2][v794] = v798;	// L1446
        }
        if ((v793 - 2) >= 0) {	// L1448
          for (int v799 = 0; v799 < 64; v799 += 1) {	// L1449
            for (int v800 = 0; v800 < 3; v800 += 1) {	// L1450
              int8_t v801 = v791[v792][v799][v800][1];	// L1451
              v791[v792][v799][v800][0] = v801;	// L1452
              int8_t v802 = v791[v792][v799][v800][2];	// L1453
              v791[v792][v799][v800][1] = v802;	// L1454
              int8_t v803 = v790[v792][v799][v800][v794];	// L1455
              v791[v792][v799][v800][2] = v803;	// L1456
            }
          }
          if ((v794 - 2) >= 0) {	// L1459
            int8_t v804[64];	// L1460
            #pragma HLS bind_storage variable=v804 type=ram_2p impl=bram

            for (int v805 = 0; v805 < 64; v805 += 1) {	// L1461
              v804[v805] = (int8_t)0;	// L1462
              for (int v806 = 0; v806 < 2; v806 += 1) {	// L1463
                #pragma HLS pipeline II=1
                for (int v807 = 0; v807 < 32; v807 += 1) {	// L1464
                  for (int v808 = 0; v808 < 3; v808 += 1) {	// L1465
                    for (int v809 = 0; v809 < 3; v809 += 1) {	// L1466
                      int8_t v810 = v791[v792][(v807 + (v806 * 32))][v808][v809];	// L1467
                      int8_t v811 = v779[v805][(v807 + (v806 * 32))][v808][v809];	// L1468
                      int8_t v812 = v810 * v811;	// L1469
                      int8_t v813 = v804[v805];	// L1470
                      int8_t v814 = v813 + v812;	// L1471
                      v804[v805] = v814;	// L1472
                    }
                  }
                }
              }
              int8_t v815 = v804[v805];	// L1477
              v781[v792][v805][(v793 - 2)][(v794 - 2)] = v815;	// L1478
            }
          }
        }
      }
    }
  }
  return ;	// L1485
}

void main_graph_node34(
  int8_t v816[64][64][3][3],
  int8_t v817[1][64][32][32],
  int8_t v818[1][64][32][32]
) {	// L1487
  #pragma HLS dataflow

  int8_t v819[1][64][34][34];	// L1489
  #pragma HLS stream variable=v819 depth=10 type=fifo

  #pragma HLS bind_storage variable=v819 type=ram_t2p impl=bram

  for (int v820 = 0; v820 < 1; v820 += 1) {	// L1490
    for (int v821 = 0; v821 < 34; v821 += 1) {	// L1491
      for (int v822 = 0; v822 < 34; v822 += 1) {	// L1492
        for (int v823 = 0; v823 < 64; v823 += 1) {	// L1493
          int8_t v824;	// L1494
          v824 = (int8_t)0;	// L1495
          if (((-v821) + 31) >= 0 && ((-v822) + 31) >= 0) {	// L1496
            int8_t v825 = v817[v820][v823][v821][v822];	// L1497
            v824 = v825;	// L1498
          }
          int8_t v826 = v824;	// L1500
          v819[v820][v823][v821][v822] = v826;	// L1501
        }
      }
    }
  }
  int8_t v827[1][64][32][32];	// L1506
  #pragma HLS stream variable=v827 depth=10 type=fifo

  #pragma HLS bind_storage variable=v827 type=ram_t2p impl=bram

  int8_t v828[1][64][3][34];	// L1507
  #pragma HLS array_partition variable=v828 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v828 type=ram_2p impl=bram

  int8_t v829[1][64][3][3];	// L1508
  #pragma HLS array_partition variable=v829 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v829 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v829 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v829 type=ram_2p impl=lutram

  for (int v830 = 0; v830 < 1; v830 += 1) {	// L1509
    for (int v831 = 0; v831 < 34; v831 += 1) {	// L1510
      for (int v832 = 0; v832 < 34; v832 += 1) {	// L1511
        for (int v833 = 0; v833 < 64; v833 += 1) {	// L1512
          int8_t v834 = v828[v830][v833][1][v832];	// L1513
          v828[v830][v833][0][v832] = v834;	// L1514
          int8_t v835 = v828[v830][v833][2][v832];	// L1515
          v828[v830][v833][1][v832] = v835;	// L1516
          int8_t v836 = v819[v830][v833][v831][v832];	// L1517
          v828[v830][v833][2][v832] = v836;	// L1518
        }
        if ((v831 - 2) >= 0) {	// L1520
          for (int v837 = 0; v837 < 64; v837 += 1) {	// L1521
            for (int v838 = 0; v838 < 3; v838 += 1) {	// L1522
              int8_t v839 = v829[v830][v837][v838][1];	// L1523
              v829[v830][v837][v838][0] = v839;	// L1524
              int8_t v840 = v829[v830][v837][v838][2];	// L1525
              v829[v830][v837][v838][1] = v840;	// L1526
              int8_t v841 = v828[v830][v837][v838][v832];	// L1527
              v829[v830][v837][v838][2] = v841;	// L1528
            }
          }
          if ((v832 - 2) >= 0) {	// L1531
            int8_t v842[64];	// L1532
            #pragma HLS bind_storage variable=v842 type=ram_2p impl=bram

            for (int v843 = 0; v843 < 64; v843 += 1) {	// L1533
              v842[v843] = (int8_t)0;	// L1534
              for (int v844 = 0; v844 < 2; v844 += 1) {	// L1535
                #pragma HLS pipeline II=1
                for (int v845 = 0; v845 < 32; v845 += 1) {	// L1536
                  for (int v846 = 0; v846 < 3; v846 += 1) {	// L1537
                    for (int v847 = 0; v847 < 3; v847 += 1) {	// L1538
                      int8_t v848 = v829[v830][(v845 + (v844 * 32))][v846][v847];	// L1539
                      int8_t v849 = v816[v843][(v845 + (v844 * 32))][v846][v847];	// L1540
                      int8_t v850 = v848 * v849;	// L1541
                      int8_t v851 = v842[v843];	// L1542
                      int8_t v852 = v851 + v850;	// L1543
                      v842[v843] = v852;	// L1544
                    }
                  }
                }
              }
              int8_t v853 = v842[v843];	// L1549
              v827[v830][v843][(v831 - 2)][(v832 - 2)] = v853;	// L1550
            }
          }
        }
      }
    }
  }
  for (int v854 = 0; v854 < 1; v854 += 1) {	// L1557
    for (int v855 = 0; v855 < 32; v855 += 1) {	// L1558
      for (int v856 = 0; v856 < 32; v856 += 1) {	// L1559
        for (int v857 = 0; v857 < 64; v857 += 1) {	// L1560
          int8_t v858 = v827[0][v857][v855][v856];	// L1561
          bool v859 = v858 > (int8_t)0;	// L1562
          int8_t v860 = v859 ? v858 : (int8_t)0;	// L1563
          v818[v854][v857][v855][v856] = v860;	// L1564
        }
      }
    }
  }
  return ;	// L1569
}

void main_graph_node35(
  int8_t v861[1][64][32][32],
  int8_t v862[1][64][32][32],
  int8_t v863[1][64][32][32]
) {	// L1571
  #pragma HLS dataflow

  for (int v864 = 0; v864 < 1; v864 += 1) {	// L1572
    for (int v865 = 0; v865 < 32; v865 += 1) {	// L1573
      for (int v866 = 0; v866 < 32; v866 += 1) {	// L1574
        for (int v867 = 0; v867 < 64; v867 += 1) {	// L1575
          #pragma HLS pipeline II=1
          int8_t v868 = v861[v864][v867][v865][v866];	// L1576
          v862[v864][v867][v865][v866] = v868;	// L1577
          int8_t v869 = v861[v864][v867][v865][v866];	// L1578
          v863[v864][v867][v865][v866] = v869;	// L1579
        }
      }
    }
  }
  return ;	// L1584
}

void main_graph_node36(
  int8_t v870[1][64][32][32],
  int8_t v871[1][64][32][32],
  int8_t v872[1][64][32][32]
) {	// L1586
  #pragma HLS dataflow

  for (int v873 = 0; v873 < 1; v873 += 1) {	// L1588
    for (int v874 = 0; v874 < 32; v874 += 1) {	// L1589
      for (int v875 = 0; v875 < 32; v875 += 1) {	// L1590
        for (int v876 = 0; v876 < 64; v876 += 1) {	// L1591
          int8_t v877 = v870[0][v876][v874][v875];	// L1592
          int8_t v878 = v871[0][v876][v874][v875];	// L1593
          int8_t v879 = v877 + v878;	// L1594
          bool v880 = v879 > (int8_t)0;	// L1595
          int8_t v881 = v880 ? v879 : (int8_t)0;	// L1596
          v872[v873][v876][v874][v875] = v881;	// L1597
        }
      }
    }
  }
  return ;	// L1602
}

void main_graph_node37(
  int8_t v882[1][64][32][32],
  int8_t v883[64][64][3][3],
  int8_t v884[1][64][32][32]
) {	// L1604
  #pragma HLS dataflow

  int8_t v885[1][64][34][34];	// L1606
  #pragma HLS stream variable=v885 depth=10 type=fifo

  #pragma HLS bind_storage variable=v885 type=ram_t2p impl=bram

  for (int v886 = 0; v886 < 1; v886 += 1) {	// L1607
    for (int v887 = 0; v887 < 34; v887 += 1) {	// L1608
      for (int v888 = 0; v888 < 34; v888 += 1) {	// L1609
        for (int v889 = 0; v889 < 64; v889 += 1) {	// L1610
          int8_t v890;	// L1611
          v890 = (int8_t)0;	// L1612
          if (((-v887) + 31) >= 0 && ((-v888) + 31) >= 0) {	// L1613
            int8_t v891 = v882[v886][v889][v887][v888];	// L1614
            v890 = v891;	// L1615
          }
          int8_t v892 = v890;	// L1617
          v885[v886][v889][v887][v888] = v892;	// L1618
        }
      }
    }
  }
  int8_t v893[1][64][3][34];	// L1623
  #pragma HLS array_partition variable=v893 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v893 type=ram_2p impl=bram

  int8_t v894[1][64][3][3];	// L1624
  #pragma HLS array_partition variable=v894 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v894 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v894 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v894 type=ram_2p impl=lutram

  for (int v895 = 0; v895 < 1; v895 += 1) {	// L1625
    for (int v896 = 0; v896 < 34; v896 += 1) {	// L1626
      for (int v897 = 0; v897 < 34; v897 += 1) {	// L1627
        for (int v898 = 0; v898 < 64; v898 += 1) {	// L1628
          int8_t v899 = v893[v895][v898][1][v897];	// L1629
          v893[v895][v898][0][v897] = v899;	// L1630
          int8_t v900 = v893[v895][v898][2][v897];	// L1631
          v893[v895][v898][1][v897] = v900;	// L1632
          int8_t v901 = v885[v895][v898][v896][v897];	// L1633
          v893[v895][v898][2][v897] = v901;	// L1634
        }
        if ((v896 - 2) >= 0) {	// L1636
          for (int v902 = 0; v902 < 64; v902 += 1) {	// L1637
            for (int v903 = 0; v903 < 3; v903 += 1) {	// L1638
              int8_t v904 = v894[v895][v902][v903][1];	// L1639
              v894[v895][v902][v903][0] = v904;	// L1640
              int8_t v905 = v894[v895][v902][v903][2];	// L1641
              v894[v895][v902][v903][1] = v905;	// L1642
              int8_t v906 = v893[v895][v902][v903][v897];	// L1643
              v894[v895][v902][v903][2] = v906;	// L1644
            }
          }
          if ((v897 - 2) >= 0) {	// L1647
            int8_t v907[64];	// L1648
            #pragma HLS bind_storage variable=v907 type=ram_2p impl=bram

            for (int v908 = 0; v908 < 64; v908 += 1) {	// L1649
              v907[v908] = (int8_t)0;	// L1650
              for (int v909 = 0; v909 < 2; v909 += 1) {	// L1651
                #pragma HLS pipeline II=1
                for (int v910 = 0; v910 < 32; v910 += 1) {	// L1652
                  for (int v911 = 0; v911 < 3; v911 += 1) {	// L1653
                    for (int v912 = 0; v912 < 3; v912 += 1) {	// L1654
                      int8_t v913 = v894[v895][(v910 + (v909 * 32))][v911][v912];	// L1655
                      int8_t v914 = v883[v908][(v910 + (v909 * 32))][v911][v912];	// L1656
                      int8_t v915 = v913 * v914;	// L1657
                      int8_t v916 = v907[v908];	// L1658
                      int8_t v917 = v916 + v915;	// L1659
                      v907[v908] = v917;	// L1660
                    }
                  }
                }
              }
              int8_t v918 = v907[v908];	// L1665
              v884[v895][v908][(v896 - 2)][(v897 - 2)] = v918;	// L1666
            }
          }
        }
      }
    }
  }
  return ;	// L1673
}

void main_graph_node38(
  int8_t v919[1][64][32][32],
  int8_t v920[64][64][3][3],
  int8_t v921[1][64][32][32]
) {	// L1675
  #pragma HLS dataflow

  int8_t v922[1][64][34][34];	// L1677
  #pragma HLS stream variable=v922 depth=10 type=fifo

  #pragma HLS bind_storage variable=v922 type=ram_t2p impl=bram

  for (int v923 = 0; v923 < 1; v923 += 1) {	// L1678
    for (int v924 = 0; v924 < 34; v924 += 1) {	// L1679
      for (int v925 = 0; v925 < 34; v925 += 1) {	// L1680
        for (int v926 = 0; v926 < 64; v926 += 1) {	// L1681
          int8_t v927;	// L1682
          v927 = (int8_t)0;	// L1683
          if (((-v924) + 31) >= 0 && ((-v925) + 31) >= 0) {	// L1684
            int8_t v928 = v919[v923][v926][v924][v925];	// L1685
            v927 = v928;	// L1686
          }
          int8_t v929 = v927;	// L1688
          v922[v923][v926][v924][v925] = v929;	// L1689
        }
      }
    }
  }
  int8_t v930[1][64][32][32];	// L1694
  #pragma HLS stream variable=v930 depth=10 type=fifo

  #pragma HLS bind_storage variable=v930 type=ram_t2p impl=bram

  int8_t v931[1][64][3][34];	// L1695
  #pragma HLS array_partition variable=v931 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v931 type=ram_2p impl=bram

  int8_t v932[1][64][3][3];	// L1696
  #pragma HLS array_partition variable=v932 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v932 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v932 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v932 type=ram_2p impl=lutram

  for (int v933 = 0; v933 < 1; v933 += 1) {	// L1697
    for (int v934 = 0; v934 < 34; v934 += 1) {	// L1698
      for (int v935 = 0; v935 < 34; v935 += 1) {	// L1699
        for (int v936 = 0; v936 < 64; v936 += 1) {	// L1700
          int8_t v937 = v931[v933][v936][1][v935];	// L1701
          v931[v933][v936][0][v935] = v937;	// L1702
          int8_t v938 = v931[v933][v936][2][v935];	// L1703
          v931[v933][v936][1][v935] = v938;	// L1704
          int8_t v939 = v922[v933][v936][v934][v935];	// L1705
          v931[v933][v936][2][v935] = v939;	// L1706
        }
        if ((v934 - 2) >= 0) {	// L1708
          for (int v940 = 0; v940 < 64; v940 += 1) {	// L1709
            for (int v941 = 0; v941 < 3; v941 += 1) {	// L1710
              int8_t v942 = v932[v933][v940][v941][1];	// L1711
              v932[v933][v940][v941][0] = v942;	// L1712
              int8_t v943 = v932[v933][v940][v941][2];	// L1713
              v932[v933][v940][v941][1] = v943;	// L1714
              int8_t v944 = v931[v933][v940][v941][v935];	// L1715
              v932[v933][v940][v941][2] = v944;	// L1716
            }
          }
          if ((v935 - 2) >= 0) {	// L1719
            int8_t v945[64];	// L1720
            #pragma HLS bind_storage variable=v945 type=ram_2p impl=bram

            for (int v946 = 0; v946 < 64; v946 += 1) {	// L1721
              v945[v946] = (int8_t)0;	// L1722
              for (int v947 = 0; v947 < 2; v947 += 1) {	// L1723
                #pragma HLS pipeline II=1
                for (int v948 = 0; v948 < 32; v948 += 1) {	// L1724
                  for (int v949 = 0; v949 < 3; v949 += 1) {	// L1725
                    for (int v950 = 0; v950 < 3; v950 += 1) {	// L1726
                      int8_t v951 = v932[v933][(v948 + (v947 * 32))][v949][v950];	// L1727
                      int8_t v952 = v920[v946][(v948 + (v947 * 32))][v949][v950];	// L1728
                      int8_t v953 = v951 * v952;	// L1729
                      int8_t v954 = v945[v946];	// L1730
                      int8_t v955 = v954 + v953;	// L1731
                      v945[v946] = v955;	// L1732
                    }
                  }
                }
              }
              int8_t v956 = v945[v946];	// L1737
              v930[v933][v946][(v934 - 2)][(v935 - 2)] = v956;	// L1738
            }
          }
        }
      }
    }
  }
  for (int v957 = 0; v957 < 1; v957 += 1) {	// L1745
    for (int v958 = 0; v958 < 32; v958 += 1) {	// L1746
      for (int v959 = 0; v959 < 32; v959 += 1) {	// L1747
        for (int v960 = 0; v960 < 64; v960 += 1) {	// L1748
          int8_t v961 = v930[0][v960][v958][v959];	// L1749
          bool v962 = v961 > (int8_t)0;	// L1750
          int8_t v963 = v962 ? v961 : (int8_t)0;	// L1751
          v921[v957][v960][v958][v959] = v963;	// L1752
        }
      }
    }
  }
  return ;	// L1757
}

void main_graph_node39(
  int8_t v964[1][64][32][32],
  int8_t v965[1][64][32][32],
  int8_t v966[1][64][32][32]
) {	// L1759
  #pragma HLS dataflow

  for (int v967 = 0; v967 < 1; v967 += 1) {	// L1760
    for (int v968 = 0; v968 < 32; v968 += 1) {	// L1761
      for (int v969 = 0; v969 < 32; v969 += 1) {	// L1762
        for (int v970 = 0; v970 < 64; v970 += 1) {	// L1763
          #pragma HLS pipeline II=1
          int8_t v971 = v964[v967][v970][v968][v969];	// L1764
          v965[v967][v970][v968][v969] = v971;	// L1765
          int8_t v972 = v964[v967][v970][v968][v969];	// L1766
          v966[v967][v970][v968][v969] = v972;	// L1767
        }
      }
    }
  }
  return ;	// L1772
}

void main_graph_node40(
  int8_t v973[64][3][3][3],
  int8_t v974[1][3][32][32],
  int8_t v975[1][64][32][32]
) {	// L1774
  #pragma HLS dataflow

  int8_t v976[1][3][34][34];	// L1776
  #pragma HLS stream variable=v976 depth=10 type=fifo

  #pragma HLS bind_storage variable=v976 type=ram_t2p impl=bram

  for (int v977 = 0; v977 < 1; v977 += 1) {	// L1777
    for (int v978 = 0; v978 < 34; v978 += 1) {	// L1778
      for (int v979 = 0; v979 < 34; v979 += 1) {	// L1779
        for (int v980 = 0; v980 < 3; v980 += 1) {	// L1780
          int8_t v981;	// L1781
          v981 = (int8_t)0;	// L1782
          if (((-v978) + 31) >= 0 && ((-v979) + 31) >= 0) {	// L1783
            int8_t v982 = v974[v977][v980][v978][v979];	// L1784
            v981 = v982;	// L1785
          }
          int8_t v983 = v981;	// L1787
          v976[v977][v980][v978][v979] = v983;	// L1788
        }
      }
    }
  }
  int8_t v984[1][64][32][32];	// L1793
  #pragma HLS stream variable=v984 depth=10 type=fifo

  #pragma HLS bind_storage variable=v984 type=ram_t2p impl=bram

  int8_t v985[1][3][3][34];	// L1794
  #pragma HLS array_partition variable=v985 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v985 type=ram_2p impl=lutram

  int8_t v986[1][3][3][3];	// L1795
  #pragma HLS array_partition variable=v986 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v986 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v986 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v986 type=ram_2p impl=lutram

  for (int v987 = 0; v987 < 1; v987 += 1) {	// L1796
    for (int v988 = 0; v988 < 34; v988 += 1) {	// L1797
      for (int v989 = 0; v989 < 34; v989 += 1) {	// L1798
        for (int v990 = 0; v990 < 3; v990 += 1) {	// L1799
          int8_t v991 = v985[v987][v990][1][v989];	// L1800
          v985[v987][v990][0][v989] = v991;	// L1801
          int8_t v992 = v985[v987][v990][2][v989];	// L1802
          v985[v987][v990][1][v989] = v992;	// L1803
          int8_t v993 = v976[v987][v990][v988][v989];	// L1804
          v985[v987][v990][2][v989] = v993;	// L1805
        }
        if ((v988 - 2) >= 0) {	// L1807
          for (int v994 = 0; v994 < 3; v994 += 1) {	// L1808
            for (int v995 = 0; v995 < 3; v995 += 1) {	// L1809
              int8_t v996 = v986[v987][v994][v995][1];	// L1810
              v986[v987][v994][v995][0] = v996;	// L1811
              int8_t v997 = v986[v987][v994][v995][2];	// L1812
              v986[v987][v994][v995][1] = v997;	// L1813
              int8_t v998 = v985[v987][v994][v995][v989];	// L1814
              v986[v987][v994][v995][2] = v998;	// L1815
            }
          }
          if ((v989 - 2) >= 0) {	// L1818
            int8_t v999[64];	// L1819
            #pragma HLS bind_storage variable=v999 type=ram_2p impl=bram

            for (int v1000 = 0; v1000 < 64; v1000 += 1) {	// L1820
              #pragma HLS pipeline II=1
              for (int v1001 = 0; v1001 < 1; v1001 += 1) {	// L1821
                v999[(v1000 + v1001)] = (int8_t)0;	// L1822
                for (int v1002 = 0; v1002 < 3; v1002 += 1) {	// L1823
                  for (int v1003 = 0; v1003 < 3; v1003 += 1) {	// L1824
                    for (int v1004 = 0; v1004 < 3; v1004 += 1) {	// L1825
                      int8_t v1005 = v986[v987][v1002][v1003][v1004];	// L1826
                      int8_t v1006 = v973[(v1000 + v1001)][v1002][v1003][v1004];	// L1827
                      int8_t v1007 = v1005 * v1006;	// L1828
                      int8_t v1008 = v999[(v1000 + v1001)];	// L1829
                      int8_t v1009 = v1008 + v1007;	// L1830
                      v999[(v1000 + v1001)] = v1009;	// L1831
                    }
                  }
                }
                int8_t v1010 = v999[(v1000 + v1001)];	// L1835
                v984[v987][(v1000 + v1001)][(v988 - 2)][(v989 - 2)] = v1010;	// L1836
              }
            }
          }
        }
      }
    }
  }
  for (int v1011 = 0; v1011 < 1; v1011 += 1) {	// L1844
    for (int v1012 = 0; v1012 < 32; v1012 += 1) {	// L1845
      for (int v1013 = 0; v1013 < 32; v1013 += 1) {	// L1846
        for (int v1014 = 0; v1014 < 64; v1014 += 1) {	// L1847
          int8_t v1015 = v984[0][v1014][v1012][v1013];	// L1848
          bool v1016 = v1015 > (int8_t)0;	// L1849
          int8_t v1017 = v1016 ? v1015 : (int8_t)0;	// L1850
          v975[v1011][v1014][v1012][v1013] = v1017;	// L1851
        }
      }
    }
  }
  return ;	// L1856
}

/// This is top function.
void main_graph(
  int8_t v1018[1][3][32][32],
  int8_t v1019[10],
  int8_t v1020[512][512][3][3],
  int8_t v1021[512][512][3][3],
  int8_t v1022[512][256][1][1],
  int8_t v1023[512][512][3][3],
  int8_t v1024[512][256][3][3],
  int8_t v1025[256][256][3][3],
  int8_t v1026[256][256][3][3],
  int8_t v1027[256][128][1][1],
  int8_t v1028[256][256][3][3],
  int8_t v1029[256][128][3][3],
  int8_t v1030[128][128][3][3],
  int8_t v1031[128][128][3][3],
  int8_t v1032[128][64][1][1],
  int8_t v1033[128][128][3][3],
  int8_t v1034[128][64][3][3],
  int8_t v1035[64][64][3][3],
  int8_t v1036[64][64][3][3],
  int8_t v1037[64][64][3][3],
  int8_t v1038[64][64][3][3],
  int8_t v1039[64][3][3][3],
  int8_t v1040[512][10],
  int8_t v1041[1][10]
) {	// L1858
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return bundle=ctrl
  #pragma HLS interface bram port=v1018 bundle=gmem1
  #pragma HLS bind_storage variable=v1018 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1019 bundle=gmem2
  #pragma HLS bind_storage variable=v1019 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1020 bundle=gmem3
  #pragma HLS array_partition variable=v1020 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1020 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1020 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1020 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1021 bundle=gmem4
  #pragma HLS array_partition variable=v1021 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1021 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1021 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1021 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1022 bundle=gmem5
  #pragma HLS array_partition variable=v1022 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1022 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1023 bundle=gmem6
  #pragma HLS array_partition variable=v1023 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1023 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1023 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1023 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1024 bundle=gmem7
  #pragma HLS array_partition variable=v1024 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1024 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1024 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1024 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1025 bundle=gmem8
  #pragma HLS array_partition variable=v1025 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1025 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1025 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1025 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1026 bundle=gmem9
  #pragma HLS array_partition variable=v1026 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1026 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1026 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1026 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1027 bundle=gmem10
  #pragma HLS array_partition variable=v1027 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1027 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1028 bundle=gmem11
  #pragma HLS array_partition variable=v1028 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1028 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1028 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1028 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1029 bundle=gmem12
  #pragma HLS array_partition variable=v1029 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1029 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1029 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1029 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1030 bundle=gmem13
  #pragma HLS array_partition variable=v1030 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1030 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1030 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1030 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1031 bundle=gmem14
  #pragma HLS array_partition variable=v1031 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1031 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1031 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1031 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1032 bundle=gmem15
  #pragma HLS array_partition variable=v1032 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1032 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1033 bundle=gmem16
  #pragma HLS array_partition variable=v1033 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1033 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1033 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1033 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1034 bundle=gmem17
  #pragma HLS array_partition variable=v1034 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1034 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1034 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1034 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1035 bundle=gmem18
  #pragma HLS array_partition variable=v1035 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1035 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1035 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1035 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1036 bundle=gmem19
  #pragma HLS array_partition variable=v1036 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1036 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1036 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1036 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1037 bundle=gmem20
  #pragma HLS array_partition variable=v1037 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1037 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1037 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1037 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1038 bundle=gmem21
  #pragma HLS array_partition variable=v1038 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1038 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1038 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1038 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1039 bundle=gmem22
  #pragma HLS array_partition variable=v1039 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1039 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1039 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1039 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1040 bundle=gmem23
  #pragma HLS bind_storage variable=v1040 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1041 bundle=gmem24
  #pragma HLS bind_storage variable=v1041 type=ram_t2p impl=bram

  #pragma HLS dataflow

  int8_t v1042[1][64][32][32];	// L1860
  #pragma HLS stream variable=v1042 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1042 type=ram_t2p impl=bram

  main_graph_node40(v1039, v1018, v1042);	// L1861
  int8_t v1043[1][64][32][32];	// L1862
  #pragma HLS bind_storage variable=v1043 type=ram_t2p impl=bram

  int8_t v1044[1][64][32][32];	// L1863
  #pragma HLS stream variable=v1044 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1044 type=ram_t2p impl=bram

  main_graph_node39(v1042, v1043, v1044);	// L1864
  int8_t v1045[1][64][32][32];	// L1865
  #pragma HLS stream variable=v1045 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1045 type=ram_t2p impl=bram

  main_graph_node38(v1044, v1038, v1045);	// L1866
  int8_t v1046[1][64][32][32];	// L1867
  #pragma HLS stream variable=v1046 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1046 type=ram_t2p impl=bram

  main_graph_node37(v1045, v1037, v1046);	// L1868
  int8_t v1047[1][64][32][32];	// L1869
  #pragma HLS bind_storage variable=v1047 type=ram_t2p impl=bram

  main_graph_node36(v1046, v1043, v1047);	// L1870
  int8_t v1048[1][64][32][32];	// L1871
  #pragma HLS bind_storage variable=v1048 type=ram_t2p impl=bram

  int8_t v1049[1][64][32][32];	// L1872
  #pragma HLS stream variable=v1049 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1049 type=ram_t2p impl=bram

  main_graph_node35(v1047, v1048, v1049);	// L1873
  int8_t v1050[1][64][32][32];	// L1874
  #pragma HLS stream variable=v1050 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1050 type=ram_t2p impl=bram

  main_graph_node34(v1036, v1049, v1050);	// L1875
  int8_t v1051[1][64][32][32];	// L1876
  #pragma HLS stream variable=v1051 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1051 type=ram_t2p impl=bram

  main_graph_node33(v1035, v1050, v1051);	// L1877
  int8_t v1052[1][64][32][32];	// L1878
  #pragma HLS bind_storage variable=v1052 type=ram_t2p impl=bram

  main_graph_node32(v1051, v1048, v1052);	// L1879
  int8_t v1053[1][64][32][32];	// L1880
  #pragma HLS stream variable=v1053 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1053 type=ram_t2p impl=bram

  int8_t v1054[1][64][32][32];	// L1881
  #pragma HLS stream variable=v1054 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1054 type=ram_t2p impl=bram

  main_graph_node31(v1052, v1053, v1054);	// L1882
  int8_t v1055[1][128][16][16];	// L1883
  #pragma HLS stream variable=v1055 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1055 type=ram_t2p impl=bram

  main_graph_node30(v1034, v1054, v1055);	// L1884
  int8_t v1056[1][128][16][16];	// L1885
  #pragma HLS stream variable=v1056 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1056 type=ram_t2p impl=bram

  main_graph_node29(v1055, v1033, v1056);	// L1886
  int8_t v1057[1][128][16][16];	// L1887
  #pragma HLS stream variable=v1057 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1057 type=ram_t2p impl=bram

  main_graph_node28(v1053, v1032, v1057);	// L1888
  int8_t v1058[1][128][16][16];	// L1889
  #pragma HLS bind_storage variable=v1058 type=ram_t2p impl=bram

  main_graph_node27(v1056, v1057, v1058);	// L1890
  int8_t v1059[1][128][16][16];	// L1891
  #pragma HLS bind_storage variable=v1059 type=ram_t2p impl=bram

  int8_t v1060[1][128][16][16];	// L1892
  #pragma HLS stream variable=v1060 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1060 type=ram_t2p impl=bram

  main_graph_node26(v1058, v1059, v1060);	// L1893
  int8_t v1061[1][128][16][16];	// L1894
  #pragma HLS stream variable=v1061 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1061 type=ram_t2p impl=bram

  main_graph_node25(v1060, v1031, v1061);	// L1895
  int8_t v1062[1][128][16][16];	// L1896
  #pragma HLS stream variable=v1062 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1062 type=ram_t2p impl=bram

  main_graph_node24(v1030, v1061, v1062);	// L1897
  int8_t v1063[1][128][16][16];	// L1898
  #pragma HLS bind_storage variable=v1063 type=ram_t2p impl=bram

  main_graph_node23(v1062, v1059, v1063);	// L1899
  int8_t v1064[1][128][16][16];	// L1900
  #pragma HLS stream variable=v1064 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1064 type=ram_t2p impl=bram

  int8_t v1065[1][128][16][16];	// L1901
  #pragma HLS stream variable=v1065 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1065 type=ram_t2p impl=bram

  main_graph_node22(v1063, v1064, v1065);	// L1902
  int8_t v1066[1][256][8][8];	// L1903
  #pragma HLS stream variable=v1066 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1066 type=ram_t2p impl=bram

  main_graph_node21(v1029, v1065, v1066);	// L1904
  int8_t v1067[1][256][8][8];	// L1905
  #pragma HLS stream variable=v1067 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1067 type=ram_t2p impl=bram

  main_graph_node20(v1066, v1028, v1067);	// L1906
  int8_t v1068[1][256][8][8];	// L1907
  #pragma HLS stream variable=v1068 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1068 type=ram_t2p impl=bram

  main_graph_node19(v1027, v1064, v1068);	// L1908
  int8_t v1069[1][256][8][8];	// L1909
  #pragma HLS bind_storage variable=v1069 type=ram_t2p impl=bram

  main_graph_node18(v1067, v1068, v1069);	// L1910
  int8_t v1070[1][256][8][8];	// L1911
  #pragma HLS bind_storage variable=v1070 type=ram_t2p impl=bram

  int8_t v1071[1][256][8][8];	// L1912
  #pragma HLS stream variable=v1071 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1071 type=ram_t2p impl=bram

  main_graph_node17(v1069, v1070, v1071);	// L1913
  int8_t v1072[1][256][8][8];	// L1914
  #pragma HLS stream variable=v1072 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1072 type=ram_t2p impl=bram

  main_graph_node16(v1026, v1071, v1072);	// L1915
  int8_t v1073[1][256][8][8];	// L1916
  #pragma HLS stream variable=v1073 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1073 type=ram_t2p impl=bram

  main_graph_node15(v1025, v1072, v1073);	// L1917
  int8_t v1074[1][256][8][8];	// L1918
  #pragma HLS bind_storage variable=v1074 type=ram_t2p impl=bram

  main_graph_node14(v1073, v1070, v1074);	// L1919
  int8_t v1075[1][256][8][8];	// L1920
  #pragma HLS stream variable=v1075 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1075 type=ram_t2p impl=bram

  int8_t v1076[1][256][8][8];	// L1921
  #pragma HLS stream variable=v1076 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1076 type=ram_t2p impl=bram

  main_graph_node13(v1074, v1075, v1076);	// L1922
  int8_t v1077[1][512][4][4];	// L1923
  #pragma HLS stream variable=v1077 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1077 type=ram_t2p impl=bram

  main_graph_node12(v1024, v1076, v1077);	// L1924
  int8_t v1078[1][512][4][4];	// L1925
  #pragma HLS stream variable=v1078 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1078 type=ram_t2p impl=bram

  main_graph_node11(v1077, v1023, v1078);	// L1926
  int8_t v1079[1][512][4][4];	// L1927
  #pragma HLS stream variable=v1079 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1079 type=ram_t2p impl=bram

  main_graph_node10(v1022, v1075, v1079);	// L1928
  int8_t v1080[1][512][4][4];	// L1929
  #pragma HLS bind_storage variable=v1080 type=ram_t2p impl=bram

  main_graph_node9(v1078, v1079, v1080);	// L1930
  int8_t v1081[1][512][4][4];	// L1931
  #pragma HLS bind_storage variable=v1081 type=ram_t2p impl=bram

  int8_t v1082[1][512][4][4];	// L1932
  #pragma HLS stream variable=v1082 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1082 type=ram_t2p impl=bram

  main_graph_node8(v1080, v1081, v1082);	// L1933
  int8_t v1083[1][512][4][4];	// L1934
  #pragma HLS stream variable=v1083 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1083 type=ram_t2p impl=bram

  main_graph_node7(v1082, v1021, v1083);	// L1935
  int8_t v1084[1][512][4][4];	// L1936
  #pragma HLS stream variable=v1084 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1084 type=ram_t2p impl=bram

  main_graph_node6(v1083, v1020, v1084);	// L1937
  int8_t v1085[1][512][4][4];	// L1938
  #pragma HLS bind_storage variable=v1085 type=ram_t2p impl=bram

  main_graph_node5(v1084, v1081, v1085);	// L1939
  int8_t v1086[1][512][5][5];	// L1940
  #pragma HLS bind_storage variable=v1086 type=ram_t2p impl=bram

  main_graph_node4(v1085, v1086);	// L1941
  int8_t v1087[1][1];	// L1942
  #pragma HLS bind_storage variable=v1087 type=ram_t2p impl=bram

  int8_t v1088[1][512][1][1];	// L1943
  #pragma HLS bind_storage variable=v1088 type=ram_t2p impl=bram

  main_graph_node3(v1086, v1088, v1087);	// L1944
  int8_t v1089[1][512][1][1];	// L1945
  #pragma HLS bind_storage variable=v1089 type=ram_t2p impl=bram

  main_graph_node2(v1088, v1087, v1089);	// L1946
  int8_t v1090[1][10];	// L1947
  #pragma HLS bind_storage variable=v1090 type=ram_t2p impl=bram

  main_graph_node1(v1089, v1040, v1090);	// L1948
  main_graph_node0(v1090, v1019, v1041);	// L1949
  return ;	// L1950
}

